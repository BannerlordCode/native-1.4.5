/* Subsystem: container — grouped by name-prefix + call-graph affinity. */

/* construct_static_array_0370 @ 0x18002d260 */

void construct_static_array_0370(void)

{
  _eh_vector_constructor_iterator_(&DAT_180da0370,0x20,9,functor_set_invoker,config_field_invoke_deleter_b);
  atexit((_func_5014 *)&LAB_180a26fb0);
  return;
}



/* construct_static_array_0490 @ 0x18002d2a0 */

void construct_static_array_0490(void)

{
  _eh_vector_constructor_iterator_(&DAT_180da0490,0x20,9,functor_set_guard,config_field_invoke_deleter_b);
  atexit((_func_5014 *)&LAB_180a26fd0);
  return;
}



/* init_list_head @ 0x18003ec90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_list_head(void)

{
  _DAT_180d05718 = 3;
  _DAT_180d056f0 = &DAT_180d056f0;
  _DAT_180d056f8 = &DAT_180d056f0;
  DAT_180d05700 = 0;
  _DAT_180d05708 = 0;
  _DAT_180d05710 = 0;
  atexit(FUN_180a281d0);
  return;
}



/* init_static_list_da54d0 @ 0x180045090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_static_list_da54d0(void)

{
  _DAT_180da54f8 = 3;
  DAT_180da54d0 = &DAT_180da54d0;
  DAT_180da54d8 = &DAT_180da54d0;
  DAT_180da54e0 = 0;
  _DAT_180da54e8 = 0;
  DAT_180da54f0 = 0;
  atexit(FUN_180a28c00);
  return;
}



/* init_static_list_da5518 @ 0x180045330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_static_list_da5518(void)

{
  DAT_180da5540._0_4_ = 3;
  DAT_180da5518 = &DAT_180da5518;
  DAT_180da5520 = &DAT_180da5518;
  _DAT_180da5528 = 0;
  _DAT_180da5530 = 0;
  _DAT_180da5538 = 0;
  atexit(FUN_180a28c80);
  return;
}



/* struct_vector_destroy @ 0x18004dd10 */

void struct_vector_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
    if (*(longlong **)(lVar2 + 0x30) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x30) + 0x38))();
    }
    if (*(longlong **)(lVar2 + 0x28) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x28) + 0x38))();
    }
    if (*(longlong **)(lVar2 + 0x20) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x20) + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_18004dda0 @ 0x18004dda0 */

void FUN_18004dda0(void)

{
  struct_vector_destroy();
  return;
}



/* hashmap_clear @ 0x18004ddc0 */

void hashmap_clear(longlong param_1)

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
        lVar3 = *(longlong *)(lVar4 + 0x18);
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



/* FUN_18004de60 @ 0x18004de60 */

void FUN_18004de60(void)

{
  hashmap_clear();
  return;
}



/* FUN_18004de80 @ 0x18004de80 */

void FUN_18004de80(void)

{
  hashmap_clear();
  return;
}



/* linked_hashmap_dtor @ 0x18004e4a0 */

void linked_hashmap_dtor(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(lVar1 + 8);
    while (puVar2 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)*puVar2;
      FUN_18074b280();
    }
    _Mtx_destroy_in_situ();
    FUN_18074b280(lVar1);
  }
  *param_1 = 0;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  return;
}



/* holder_string_ctor @ 0x180054510 */

undefined8 * holder_string_ctor(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined4 *)(param_1 + 0x46) = 3;
  return param_1;
}



/* vector_destruct_0x48_thunk @ 0x180059930 */

void vector_destruct_0x48_thunk(void)

{
  vector_destruct_0x48();
  return;
}



/* container_destruct_thunk_c850 @ 0x180059950 */

void container_destruct_thunk_c850(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_base_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* hashmap_clear_release_thunk @ 0x180059980 */

void hashmap_clear_release_thunk(void)

{
  hashmap_clear_release();
  return;
}



/* container_destruct_thunk_c850_b @ 0x180059a40 */

void container_destruct_thunk_c850_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_base_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* hashmap_clear_release_thunk_b @ 0x180059a70 */

void hashmap_clear_release_thunk_b(void)

{
  hashmap_clear_release();
  return;
}



/* intrusive_list_head_init_3 @ 0x18005af20 */

undefined8 * intrusive_list_head_init_3(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  return param_1;
}



/* intrusive_list_head_init_3_b @ 0x18005af50 */

undefined8 * intrusive_list_head_init_3_b(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  return param_1;
}



/* container_head_init_10 @ 0x18005afa0 */

undefined8 * container_head_init_10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 10;
  return param_1;
}



/* smart_ptr_swap_release @ 0x18005b050 */

longlong * smart_ptr_swap_release(longlong *param_1,longlong *param_2)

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
  return param_1;
}



/* smart_ptr_assign_addref @ 0x18005b0a0 */

longlong * smart_ptr_assign_addref(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = (longlong *)*param_1;
  *param_1 = (longlong)param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return param_1;
}



/* vector_destruct_elements_0x20 @ 0x18005b2c0 */

void vector_destruct_elements_0x20(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != puVar1) {
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = (longlong)puVar2;
  return;
}



/* vector_destruct_args_0x58 @ 0x18005b320 */

void vector_destruct_args_0x58(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0xb) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_push_uint @ 0x18005b390 */

void vector_push_uint(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 *_Dst;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *_Src;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)param_1[1];
  if (puVar4 < (undefined4 *)param_1[2]) {
    param_1[1] = (longlong)(puVar4 + 1);
    *puVar4 = *param_2;
    return;
  }
  _Src = (undefined4 *)*param_1;
  lVar1 = (longlong)puVar4 - (longlong)_Src >> 2;
  if (lVar1 == 0) {
    lVar1 = 1;
  }
  else {
    lVar1 = lVar1 * 2;
    if (lVar1 == 0) {
      _Dst = (undefined4 *)0x0;
      goto LAB_18005b41e;
    }
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 4,(char)param_1[3]);
  _Src = (undefined4 *)*param_1;
  puVar4 = (undefined4 *)param_1[1];
LAB_18005b41e:
  puVar3 = _Dst;
  if (_Src != puVar4) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    puVar3 = (undefined4 *)((longlong)pvVar2 + ((longlong)puVar4 - (longlong)_Src >> 2) * 4);
  }
  *puVar3 = *param_2;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(puVar3 + 1);
  param_1[2] = (longlong)(_Dst + lVar1);
  return;
}



/* vector_reserve_16byte @ 0x18005b480 */

void vector_reserve_16byte(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  void *_Src;
  ulonglong _Size;
  
  _Src = (void *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)_Src >> 4) < param_2) {
    if (param_2 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2 << 4,(char)param_1[3]);
      _Src = (void *)*param_1;
    }
    pvVar1 = _Dst;
    if (_Src != (void *)param_1[1]) {
      _Size = param_1[1] - (longlong)_Src;
      pvVar1 = memmove(_Dst,_Src,_Size);
      _Src = (void *)*param_1;
      pvVar1 = (void *)((_Size & 0xfffffffffffffff0) + (longlong)pvVar1);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = (longlong)pvVar1;
    param_1[2] = (longlong)(param_2 * 0x10 + (longlong)_Dst);
  }
  return;
}



/* vector_push_16byte @ 0x18005b530 */

void vector_push_16byte(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *_Dst;
  void *pvVar5;
  undefined4 *puVar6;
  undefined8 *_Src;
  longlong lVar7;
  undefined8 *puVar8;
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar8 + 2);
    uVar4 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar4;
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar7 = (longlong)puVar8 - (longlong)_Src >> 4;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) {
      _Dst = (undefined4 *)0x0;
      goto LAB_18005b5bb;
    }
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
LAB_18005b5bb:
  puVar6 = _Dst;
  if (_Src != puVar8) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
    puVar6 = (undefined4 *)
             ((longlong)pvVar5 + ((longlong)puVar8 - (longlong)_Src & 0xfffffffffffffff0U));
  }
  uVar1 = *(undefined4 *)((longlong)param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 1);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  *puVar6 = *(undefined4 *)param_2;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar7 * 4);
  param_1[1] = (longlong)(puVar6 + 4);
  return;
}



/* shared_ptr_release @ 0x18005b620 */

void shared_ptr_release(longlong param_1)

{
  hashtable_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}



/* linked_list_clear @ 0x18005b650 */

void linked_list_clear(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(param_1,*puVar2);
    puVar1 = (undefined8 *)puVar2[1];
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  *(longlong *)param_1 = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(longlong *)(param_1 + 8) = param_1;
  return;
}



/* vector_resize_zero_8byte @ 0x18005b6c0 */

void vector_resize_zero_8byte(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  void *_Dst_00;
  void *_Src;
  
  _Dst_00 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar2 = (longlong)_Dst_00 - (longlong)_Src >> 3;
  if (param_2 <= uVar2) {
    param_1[1] = (longlong)((longlong)_Src + param_2 * 8);
    return;
  }
  uVar4 = param_2 - uVar2;
  if (uVar4 <= (ulonglong)(param_1[2] - (longlong)_Dst_00 >> 3)) {
    if (uVar4 != 0) {
      memset(_Dst_00,0,uVar4 * 8);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = (longlong)((longlong)_Dst_00 + uVar4 * 8);
    return;
  }
  uVar3 = uVar2 * 2;
  if (uVar2 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < param_2) {
    uVar3 = param_2;
  }
  if (uVar3 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 8,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar1 = _Dst;
  if (_Src != _Dst_00) {
    pvVar1 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Dst_00 - (longlong)_Src >> 3) * 8);
  }
  if (uVar4 != 0) {
    memset(pvVar1,0,uVar4 * 8);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)((longlong)_Dst + uVar3 * 8);
  param_1[1] = (longlong)((longlong)pvVar1 + uVar4 * 8);
  return;
}



/* container_destruct_thunk_c850_c @ 0x18005b810 */

void container_destruct_thunk_c850_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_base_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* vector_destruct_0x48 @ 0x18005b830 */

void vector_destruct_0x48(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x48) {
    string_vector_and_holder_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* container_destruct_thunk_c8f0 @ 0x18005b890 */

void container_destruct_thunk_c8f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* container_destruct_thunk_c9b0 @ 0x18005b8b0 */

void container_destruct_thunk_c9b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_b(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* hashmap_clear_plain @ 0x18005b8d0 */

void hashmap_clear_plain(longlong param_1)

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
        lVar3 = *(longlong *)(lVar4 + 0x20);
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



/* container_destruct_thunk_ca60 @ 0x18005b970 */

void container_destruct_thunk_ca60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_c(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* vector_destruct_0x358 @ 0x18005b990 */

void vector_destruct_0x358(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x6b) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* hashmap_clear_release @ 0x18005ba00 */

void hashmap_clear_release(longlong param_1)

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
        lVar3 = *(longlong *)(lVar4 + 0x18);
        if (*(longlong **)(lVar4 + 0x10) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar4 + 0x10) + 0x38))();
        }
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
  }
  return;
}



/* vector_destruct_0x18 @ 0x18005bab0 */

void vector_destruct_0x18(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x18) {
    linked_hashmap_dtor(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* hashmap_clear_simple @ 0x18005bb10 */

void hashmap_clear_simple(longlong param_1)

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
        lVar3 = *(longlong *)(lVar4 + 8);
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



/* vector_release_pointers @ 0x18005bbb0 */

void vector_release_pointers(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 1) {
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* hashmap_find_or_insert @ 0x18005be80 */

longlong * hashmap_find_or_insert(longlong param_1,longlong *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 uVar8;
  char local_res8 [8];
  
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x28));
  FUN_180722e70(lVar4 + 0x20,param_3);
  lVar5 = string_map_find_node(param_1,local_res8,lVar4 + 0x20);
  if (local_res8[0] == '\0') {
    varstring_node_free();
    uVar2 = 0;
    goto LAB_18005bf45;
  }
  if (lVar5 == param_1) {
LAB_18005bf1f:
    uVar8 = 0;
  }
  else {
    if (*(int *)(lVar5 + 0x30) != 0) {
      if (*(int *)(lVar4 + 0x30) != 0) {
        pbVar6 = *(byte **)(lVar5 + 0x28);
        lVar7 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar3 = (uint)pbVar6[lVar7];
          if (bVar1 != uVar3) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar3 != 0);
        if ((int)(bVar1 - uVar3) < 1) goto LAB_18005bf17;
      }
      goto LAB_18005bf1f;
    }
LAB_18005bf17:
    uVar8 = 1;
  }
  FUN_1807727b0(lVar4,lVar5,param_1,uVar8);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  uVar2 = 1;
  lVar5 = lVar4;
LAB_18005bf45:
  *param_2 = lVar5;
  *(undefined1 *)(param_2 + 1) = uVar2;
  return param_2;
}



/* container_destruct_thunk_cd50 @ 0x18005c520 */

void container_destruct_thunk_cd50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_d(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* linked_list_clear_thunk @ 0x18005c550 */

void linked_list_clear_thunk(void)

{
  linked_list_clear_callback();
  return;
}



/* container_destruct_thunk_cd50_b @ 0x18005c570 */

void container_destruct_thunk_cd50_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_d(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* linked_list_clear_thunk_b @ 0x18005c5a0 */

void linked_list_clear_thunk_b(void)

{
  linked_list_clear_callback();
  return;
}



/* container_destruct_thunk_cd50_c @ 0x18005c5c0 */

void container_destruct_thunk_cd50_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_d(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* linked_list_clear_callback @ 0x18005c5e0 */

void linked_list_clear_callback(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    tree_destroy_recursive(param_1,*puVar2,param_3,param_4,uVar3);
    puVar1 = (undefined8 *)puVar2[1];
    varstring_pair_dtor(puVar2);
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}



/* tree_map_find_by_string @ 0x18005c640 */

undefined8 * tree_map_find_by_string(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar7 = (undefined8 *)param_1[2];
    puVar10 = param_1;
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
          pbVar3 = *(byte **)(param_3 + 8);
          lVar6 = puVar7[5] - (longlong)pbVar3;
          do {
            uVar4 = (uint)pbVar3[lVar6];
            iVar5 = *pbVar3 - uVar4;
            if (*pbVar3 != uVar4) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar4 != 0);
          bVar2 = 0 < iVar5;
          if (iVar5 < 1) {
            puVar8 = (undefined8 *)puVar7[1];
            goto LAB_18005c6b9;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_18005c6b9:
      puVar9 = puVar7;
      if (bVar2) {
        puVar9 = puVar10;
      }
      puVar7 = puVar8;
      puVar10 = puVar9;
    } while (puVar8 != (undefined8 *)0x0);
    if (puVar9 != param_1) {
      if (*(int *)(puVar9 + 6) == 0) {
LAB_18005c6f8:
        *param_2 = puVar9;
        return param_2;
      }
      if (*(int *)(param_3 + 0x10) != 0) {
        pbVar3 = (byte *)puVar9[5];
        lVar6 = *(longlong *)(param_3 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar6];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if ((int)(bVar1 - uVar4) < 1) goto LAB_18005c6f8;
      }
    }
  }
  *param_2 = param_1;
  return param_2;
}



/* hashtable_clear @ 0x18005c7d0 */

void hashtable_clear(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar5 = 0;
  lVar2 = *(longlong *)(param_1 + 8);
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  else {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar5 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x18);
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}



/* tree_destroy_recursive @ 0x18005ce10 */

void tree_destroy_recursive(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  while (param_2 != (undefined8 *)0x0) {
    tree_destroy_recursive(param_1,*param_2);
    puVar1 = (undefined8 *)param_2[1];
    varstring_pair_dtor(param_2);
    FUN_18074b280(param_2);
    param_2 = puVar1;
  }
  return;
}



/* vector_insert_pointers @ 0x18005d080 */

void vector_insert_pointers(longlong *param_1,void *param_2,void *param_3,void *param_4)

{
  void *pvVar1;
  void *pvVar2;
  longlong lVar3;
  void *pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  size_t _Size;
  size_t sVar7;
  
  if (param_3 != param_4) {
    pvVar1 = (void *)param_1[1];
    sVar7 = (longlong)param_4 - (longlong)param_3;
    uVar6 = (longlong)sVar7 >> 3;
    if ((ulonglong)(param_1[2] - (longlong)pvVar1 >> 3) < uVar6) {
      pvVar4 = (void *)*param_1;
      lVar3 = (longlong)pvVar1 - (longlong)pvVar4 >> 3;
      uVar5 = lVar3 * 2;
      if (lVar3 == 0) {
        uVar5 = 1;
      }
      if (uVar5 <= lVar3 + uVar6) {
        uVar5 = lVar3 + uVar6;
      }
      if (uVar5 == 0) {
        pvVar1 = (void *)0x0;
      }
      else {
        pvVar1 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 8,(char)param_1[3]);
        pvVar4 = (void *)*param_1;
      }
      pvVar2 = pvVar1;
      if (pvVar4 != param_2) {
        pvVar2 = memmove(pvVar1,pvVar4,(longlong)param_2 - (longlong)pvVar4);
        pvVar2 = (void *)((longlong)pvVar2 + ((longlong)param_2 - (longlong)pvVar4 >> 3) * 8);
      }
      pvVar4 = memmove(pvVar2,param_3,sVar7);
      pvVar4 = (void *)((longlong)pvVar4 + uVar6 * 8);
      if (param_2 != (void *)param_1[1]) {
        sVar7 = param_1[1] - (longlong)param_2;
        pvVar4 = memmove(pvVar4,param_2,sVar7);
        pvVar4 = (void *)((longlong)pvVar4 + ((longlong)sVar7 >> 3) * 8);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)pvVar1;
      param_1[2] = (longlong)((longlong)pvVar1 + uVar5 * 8);
      param_1[1] = (longlong)pvVar4;
    }
    else {
      uVar5 = (longlong)pvVar1 - (longlong)param_2 >> 3;
      if (uVar6 < uVar5) {
        pvVar4 = (void *)((longlong)pvVar1 + uVar6 * -8);
        if (pvVar4 != pvVar1) {
          memmove(pvVar1,pvVar4,uVar6 * 8);
          pvVar1 = (void *)param_1[1];
        }
        _Size = (longlong)pvVar1 + (uVar6 * -8 - (longlong)param_2);
        memmove((void *)((longlong)pvVar1 - (_Size & 0xfffffffffffffff8)),param_2,_Size);
        memmove(param_2,param_3,sVar7);
        param_1[1] = param_1[1] + uVar6 * 8;
      }
      else {
        pvVar4 = (void *)((longlong)param_3 + uVar5 * 8);
        if (pvVar4 != param_4) {
          memmove(pvVar1,pvVar4,(longlong)param_4 - (longlong)pvVar4);
          pvVar1 = (void *)param_1[1];
        }
        if (param_2 != pvVar1) {
          memmove((void *)((longlong)pvVar1 + (uVar6 - uVar5) * 8),param_2,
                  (longlong)pvVar1 - (longlong)param_2);
        }
        memmove((void *)((longlong)param_2 +
                        (uVar5 - ((longlong)pvVar4 - (longlong)param_3 >> 3)) * 8),param_3,
                (longlong)pvVar4 - (longlong)param_3);
        param_1[1] = param_1[1] + uVar6 * 8;
      }
    }
  }
  return;
}



/* vector_destroy_call @ 0x18005d3f0 */

void vector_destroy_call(void)

{
  string_struct_vector_destroy();
  return;
}



/* invoke_first_virtual @ 0x18005d560 */

void invoke_first_virtual(undefined8 param_1,undefined8 *param_2)

{
  (*(code *)*param_2)();
  return;
}



/* string_map_find_node @ 0x18005d720 */

undefined8 * string_map_find_node(undefined8 *param_1,undefined1 *param_2,longlong param_3)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  byte *pbVar6;
  longlong lVar7;
  
  bVar2 = true;
  puVar4 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar4 != (undefined8 *)0x0) {
    puVar3 = puVar4;
    if (*(int *)(puVar4 + 6) == 0) {
      bVar2 = false;
LAB_18005d752:
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      if (*(int *)(param_3 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar6 = (byte *)puVar4[5];
        lVar7 = *(longlong *)(param_3 + 8) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar5 = (uint)pbVar6[lVar7];
          if (bVar1 != uVar5) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar5 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar5);
      }
      if (!bVar2) goto LAB_18005d752;
      puVar4 = (undefined8 *)puVar4[1];
    }
  }
  puVar4 = puVar3;
  if (bVar2) {
    if (puVar3 == (undefined8 *)param_1[1]) {
      *param_2 = 1;
      return puVar3;
    }
    puVar4 = (undefined8 *)FUN_180772390(puVar3);
  }
  if (*(int *)(param_3 + 0x10) != 0) {
    if (*(int *)(puVar4 + 6) != 0) {
      pbVar6 = *(byte **)(param_3 + 8);
      lVar7 = puVar4[5] - (longlong)pbVar6;
      do {
        bVar1 = *pbVar6;
        uVar5 = (uint)pbVar6[lVar7];
        if (bVar1 != uVar5) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_18005d816;
    }
    *param_2 = 1;
    return puVar3;
  }
LAB_18005d816:
  *param_2 = 0;
  return puVar4;
}



/* copy_int_elements @ 0x18005d8c0 */

void * copy_int_elements(void *param_1,void *param_2,void *param_3)

{
  if (param_1 != param_2) {
    param_3 = memmove(param_3,param_1,(longlong)param_2 - (longlong)param_1);
    param_3 = (void *)((longlong)param_3 + ((longlong)param_2 - (longlong)param_1 >> 2) * 4);
  }
  return param_3;
}



/* hashtable_rehash @ 0x18005da20 */

void hashtable_rehash(longlong param_1,ulonglong param_2)

{
  size_t _Size;
  void *_Dst;
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  _Size = param_2 * 8;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8);
  memset(_Dst,0,_Size);
  *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
  uVar3 = 0;
  uVar2 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      puVar1 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
      if (puVar1 != (ulonglong *)0x0) {
        do {
          uVar2 = (puVar1[1] ^ *puVar1) % (param_2 & 0xffffffff);
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar3 * 8) = puVar1[3];
          puVar1[3] = *(ulonglong *)((longlong)_Dst + uVar2 * 8);
          *(ulonglong **)((longlong)_Dst + uVar2 * 8) = puVar1;
          puVar1 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
        } while (puVar1 != (ulonglong *)0x0);
      }
      uVar2 = *(ulonglong *)(param_1 + 0x10);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if ((1 < uVar2) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  *(ulonglong *)(param_1 + 0x10) = param_2;
  *(void **)(param_1 + 8) = _Dst;
  return;
}



/* vector_destroy_call_b @ 0x18005dc90 */

void vector_destroy_call_b(void)

{
  string_struct_vector_destroy_b();
  return;
}



/* init_pointer_field @ 0x18005e2f0 */

longlong init_pointer_field(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return param_1;
}



/* hashtable_clear_b @ 0x18005e7c0 */

void hashtable_clear_b(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar5 = 0;
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  else {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar5 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x38);
        if (*(longlong *)(lVar4 + 0x18) != 0) {
          FUN_18074b280();
        }
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}



/* hashtable_destroy @ 0x18005e870 */

void hashtable_destroy(longlong param_1)

{
  hashtable_clear_b();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}



/* hashtable_destroy_b @ 0x18005e8a0 */

void hashtable_destroy_b(longlong param_1)

{
  hashtable_clear_b();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}



/* hashtable_destroy_c @ 0x18005e8e0 */

void hashtable_destroy_c(longlong param_1)

{
  hashtable_clear_b();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}



/* array_slot_init_0x24 @ 0x1800607b0 */

undefined8 * array_slot_init_0x24(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0x24;
  return param_1;
}



/* array_0x400_blocks_ctor @ 0x1800607e0 */

void * array_0x400_blocks_ctor(void *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  _eh_vector_constructor_iterator_(param_1,0x20,0x400,array_slot_init_0x24,free_if_nonnull);
  _eh_vector_constructor_iterator_
            ((void *)((longlong)param_1 + 0x8000),0x20,0x400,array_slot_init_0x24,free_if_nonnull);
  *(undefined8 *)((longlong)param_1 + 0x10400) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10408) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10410) = 0;
  *(undefined4 *)((longlong)param_1 + 0x10418) = 0x24;
  lVar1 = (longlong)param_1 + 0x10002;
  lVar2 = 8;
  do {
    *(undefined8 *)(lVar1 + -2) = 0;
    *(undefined8 *)(lVar1 + 6) = 0;
    *(undefined8 *)(lVar1 + 0xe) = 0;
    *(undefined8 *)(lVar1 + 0x16) = 0;
    *(undefined8 *)(lVar1 + 0x1e) = 0;
    *(undefined8 *)(lVar1 + 0x26) = 0;
    *(undefined8 *)(lVar1 + 0x2e) = 0;
    *(undefined8 *)(lVar1 + 0x36) = 0;
    *(undefined8 *)(lVar1 + 0x3e) = 0;
    *(undefined8 *)(lVar1 + 0x46) = 0;
    *(undefined8 *)(lVar1 + 0x4e) = 0;
    *(undefined8 *)(lVar1 + 0x56) = 0;
    *(undefined8 *)(lVar1 + 0x5e) = 0;
    *(undefined8 *)(lVar1 + 0x66) = 0;
    *(undefined8 *)(lVar1 + 0x6e) = 0;
    *(undefined8 *)(lVar1 + 0x76) = 0;
    lVar1 = lVar1 + 0x80;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return param_1;
}



/* triple16_copy_ctor @ 0x180060960 */

undefined8 *
triple16_copy_ctor(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_3[1];
  param_1[2] = *param_3;
  param_1[3] = uVar1;
  uVar1 = param_4[1];
  param_1[4] = *param_4;
  param_1[5] = uVar1;
  return param_1;
}



/* get_field_0xa8 @ 0x180060980 */

undefined8 get_field_0xa8(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0xa8);
}



/* int_keyed_map_insert_node @ 0x1800610c0 */

longlong *
int_keyed_map_insert_node(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,int *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((char)param_4 != '\0') || (param_3 == param_1)) ||
     (uVar2 = 1, *param_5 < *(int *)(param_3 + 0x20))) {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(int *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = rglString_base::vftable;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined4 *)(lVar1 + 0x38) = 0;
  *(undefined8 *)(lVar1 + 0x28) = rglVarString::vftable;
  *(undefined8 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined4 *)(lVar1 + 0x38) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}



/* int_keyed_map_lower_bound_insert @ 0x1800611a0 */

undefined8 *
int_keyed_map_lower_bound_insert(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             int *param_5)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  plVar3 = (longlong *)*param_1;
  if ((param_4 == plVar3) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar3, *(int *)(plVar3 + 4) < *param_5)) {
LAB_180061218:
      uVar5 = 0;
      goto LAB_18006121b;
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (((int)param_4[4] < *param_5) && (*param_5 < (int)plVar3[4])) {
      if (*param_4 == 0) goto LAB_180061218;
      uVar5 = 1;
      param_4 = plVar3;
LAB_18006121b:
      if (param_4 != (longlong *)0x0) {
        int_keyed_map_insert_node(param_1,param_2,param_4,uVar5,param_5);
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
      goto LAB_180061287;
    }
    iVar2 = *param_5;
  }
  else {
LAB_180061287:
    iVar2 = *param_5;
    if (iVar2 <= (int)plVar4[4]) goto LAB_180061316;
  }
  if ((plVar3 == param_1) || (uVar6 = 1, iVar2 < (int)plVar3[4])) {
    uVar6 = 0;
  }
  plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  *(int *)(plVar4 + 4) = *param_5;
  plVar4[5] = (longlong)rglString_base::vftable;
  plVar4[6] = 0;
  *(undefined4 *)(plVar4 + 7) = 0;
  plVar4[5] = (longlong)rglVarString::vftable;
  plVar4[8] = 0;
  plVar4[6] = 0;
  *(undefined4 *)(plVar4 + 7) = 0;
  FUN_1807727b0(plVar4,plVar3,param_1,uVar6);
  param_1[4] = param_1[4] + 1;
LAB_180061316:
  *param_2 = plVar4;
  return param_2;
}



/* int_keyed_map_emplace @ 0x180061340 */

undefined8 * int_keyed_map_emplace(undefined8 *param_1,undefined8 *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 5));
  iVar1 = *param_3;
  bVar2 = true;
  *(int *)(puVar5 + 4) = iVar1;
  puVar6 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar6 != (undefined8 *)0x0) {
    bVar2 = iVar1 < *(int *)(puVar6 + 4);
    puVar3 = puVar6;
    if (iVar1 < *(int *)(puVar6 + 4)) {
      puVar6 = (undefined8 *)puVar6[1];
    }
    else {
      puVar6 = (undefined8 *)*puVar6;
    }
  }
  puVar6 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar6 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_1800613c6;
    }
  }
  else {
LAB_1800613c6:
    if (*(int *)(puVar5 + 4) <= *(int *)(puVar6 + 4)) {
      FUN_18074b280(puVar5);
      uVar4 = 0;
      goto LAB_180061409;
    }
  }
  if ((puVar3 == param_1) || (*(int *)(puVar5 + 4) < *(int *)(puVar3 + 4))) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  FUN_1807727b0(puVar5,puVar3,param_1,uVar7);
  param_1[4] = param_1[4] + 1;
  uVar4 = 1;
  puVar6 = puVar5;
LAB_180061409:
  *param_2 = puVar6;
  *(undefined1 *)(param_2 + 1) = uVar4;
  return param_2;
}



/* varstring_node_free @ 0x180061c10 */

void varstring_node_free(undefined8 param_1,longlong param_2)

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



/* tree_nodes_recursive_free @ 0x180061c80 */

void tree_nodes_recursive_free(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      tree_nodes_recursive_free(param_1,*param_2,param_3,param_4,uVar2);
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



/* tree_delete_wrapper @ 0x180061d30 */

void tree_delete_wrapper(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_nodes_recursive_free(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* tree_delete_wrapper_2 @ 0x180061d50 */

void tree_delete_wrapper_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_nodes_recursive_free(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* tree_delete_wrapper_3 @ 0x180061d80 */

void tree_delete_wrapper_3(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_nodes_recursive_free(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* array_copy_ctor_0x20 @ 0x180061e10 */

longlong * array_copy_ctor_0x20(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = param_2[1] - *param_2 >> 5;
  uVar1 = *(uint *)(param_2 + 3);
  *(uint *)(param_1 + 3) = uVar1;
  if (lVar3 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 << 5,uVar1 & 0xff,param_4,0xfffffffffffffffe);
  }
  *param_1 = lVar2;
  param_1[1] = lVar2;
  param_1[2] = lVar3 * 0x20 + lVar2;
  lVar3 = *param_1;
  lVar2 = param_2[1];
  for (lVar4 = *param_2; lVar4 != lVar2; lVar4 = lVar4 + 0x20) {
    FUN_180722e70(lVar3,lVar4);
    lVar3 = lVar3 + 0x20;
  }
  param_1[1] = lVar3;
  return param_1;
}



/* pointer_init_null @ 0x180061ed0 */

undefined8 * pointer_init_null(undefined8 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* get_ptr_offset_0xc @ 0x180061ee0 */

longlong get_ptr_offset_0xc(longlong param_1)

{
  return param_1 + 0xc;
}



/* string_linked_list_find @ 0x180061ef0 */

undefined8 * string_linked_list_find(longlong param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong lVar5;
  char *pcVar6;
  
  if (param_2 == (char *)0x0) {
    return *(undefined8 **)(param_1 + 0x58);
  }
  cVar2 = *param_2;
  pcVar6 = param_2;
  while (cVar2 != '\0') {
    pcVar6 = pcVar6 + 1;
    cVar2 = *pcVar6;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x58);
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
    puVar3 = (undefined8 *)puVar3[0xb];
  } while( true );
}



/* string_linked_list_find_len @ 0x180061fa0 */

undefined8 * string_linked_list_find_len(longlong param_1,char *param_2,longlong param_3)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong lVar5;
  
  if (param_2 == (char *)0x0) {
    return *(undefined8 **)(param_1 + 0x30);
  }
  if (param_3 == 0) {
    cVar2 = *param_2;
    pcVar4 = param_2;
    while (cVar2 != '\0') {
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    }
    param_3 = (longlong)pcVar4 - (longlong)param_2;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x30);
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
    if (lVar5 == param_3) {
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
    puVar3 = (undefined8 *)puVar3[0xb];
  } while( true );
}



/* array_delete_all_thunk @ 0x180062050 */

void array_delete_all_thunk(void)

{
  array_delete_all_and_free();
  return;
}



/* array_delete_all_and_free @ 0x180062070 */

void array_delete_all_and_free(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 4) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_push_back @ 0x180063870 */

void vector_push_back(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *_Src;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)param_1[1];
  if (puVar4 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar4 + 1);
    *puVar4 = *param_2;
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar1 = (longlong)puVar4 - (longlong)_Src >> 3;
  if (lVar1 == 0) {
    lVar1 = 1;
  }
  else {
    lVar1 = lVar1 * 2;
    if (lVar1 == 0) {
      _Dst = (undefined8 *)0x0;
      goto LAB_180063900;
    }
  }
  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 8,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)param_1[1];
LAB_180063900:
  puVar3 = _Dst;
  if (_Src != puVar4) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    puVar3 = (undefined8 *)((longlong)pvVar2 + ((longlong)puVar4 - (longlong)_Src >> 3) * 8);
  }
  *puVar3 = *param_2;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(puVar3 + 1);
  param_1[2] = (longlong)(_Dst + lVar1);
  return;
}



/* sort_varstring_range @ 0x1800687f0 */

void sort_varstring_range(longlong param_1,longlong param_2,code *param_3)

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
    introsort_partition_varstring(param_1,param_2,(longlong)(iVar5 + -1) * 2,param_3,0xfffffffffffffffe);
    if (lVar4 < 0x1d) {
      insertion_sort_varstring(param_1,param_2,param_3);
    }
    else {
      lVar2 = param_1 + 0x380;
      insertion_sort_varstring(param_1,lVar2,param_3);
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



/* sort_string_value_range @ 0x1800689d0 */

void sort_string_value_range(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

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
    introsort_partition_string_value(param_1,param_2,(longlong)(iVar10 + -1) * 2,param_4,0xfffffffffffffffe);
    if (lVar9 < 0x1d) {
      insertion_sort_string_value(param_1,param_2);
    }
    else {
      lVar4 = param_1 + 0x380;
      insertion_sort_string_value(param_1,lVar4);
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



/* insertion_sort_varstring @ 0x180068bd0 */

void insertion_sort_varstring(undefined8 *param_1,undefined8 *param_2,code *param_3)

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



/* introsort_partition_varstring @ 0x180068d80 */

void introsort_partition_varstring(ulonglong param_1,ulonglong param_2,longlong param_3,code *param_4)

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
        swap_varstring_elements(param_2,uVar5);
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
      introsort_partition_varstring(param_2,uVar10,param_3,param_4);
      uVar10 = param_2;
    } while (0x380 < (longlong)(param_2 - param_1 & 0xffffffffffffffe0));
  }
  if (param_3 == 0) {
    heapsort_varstring(param_1,param_2,param_2,param_4,uVar11);
  }
  return;
}



/* introsort_partition_string_value @ 0x180069080 */

void introsort_partition_string_value(ulonglong param_1,ulonglong param_2,longlong param_3)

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
        swap_varstring_elements(param_2,uVar7);
        param_2 = param_2 + 0x20;
        goto LAB_180069370;
      }
      if (pbVar2 != (byte *)0x0) {
        FUN_18074b280(pbVar2);
      }
      param_3 = param_3 + -1;
      introsort_partition_string_value(param_2,uVar9,param_3);
      uVar9 = param_2;
    } while (0x380 < (longlong)(param_2 - param_1 & 0xffffffffffffffe0));
  }
  if (param_3 == 0) {
    heapsort_string_value(param_1,param_2,param_2);
  }
  return;
}



/* insertion_sort_string_value @ 0x180069480 */

void insertion_sort_string_value(longlong param_1,longlong param_2)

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



/* heapsort_varstring @ 0x180069660 */

void heapsort_varstring(longlong param_1,longlong *param_2,longlong *param_3,code *param_4)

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
      heap_adjust_varstring(param_1,lVar3,lVar5,lVar3,&local_60,param_4,uVar6);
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
        heap_adjust_varstring(param_1,0,lVar5,0,&local_60,param_4);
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
      varstring_move_assign(param_2 + -1,param_1);
      heap_adjust_varstring(param_1,0,lVar5 + -1,0,&local_60,param_4,uVar6);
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



/* heapsort_string_value @ 0x180069980 */

void heapsort_string_value(longlong param_1,ulonglong param_2,ulonglong param_3)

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
      heap_adjust_string_value(param_1,lVar6,lVar9,lVar6,&local_60);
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
        heap_adjust_string_value(param_1,0,lVar9,0,&local_60);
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
      varstring_move_assign(plVar7 + -1,param_1);
      heap_adjust_string_value(param_1,0,lVar9 + -1,0,&local_60);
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



/* heap_adjust_varstring @ 0x180069cb0 */

void heap_adjust_varstring(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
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
    varstring_move_assign(param_4 * 0x20 + param_1,param_1 + -0x20 + lVar4 * 0x20);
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
  varstring_move_assign(param_4 * 0x20 + param_1,param_5);
  return;
}



/* heap_adjust_string_value @ 0x180069e40 */

void heap_adjust_string_value(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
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
    varstring_move_assign(param_4 * 0x20 + param_1,param_1 + -0x20 + lVar5 * 0x20);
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
  varstring_move_assign(param_4 * 0x20 + param_1,param_5);
  return;
}



/* swap_varstring_elements @ 0x18006a040 */

void swap_varstring_elements(longlong param_1,longlong param_2)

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
  varstring_move_assign();
  if (*(longlong *)(param_2 + 8) != 0) {
    FUN_18074b280();
  }
  *(undefined4 *)(param_2 + 0x10) = uVar1;
  *(undefined8 *)(param_2 + 8) = uVar4;
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  return;
}



/* find_varstring_in_vector @ 0x18006a180 */

ulonglong find_varstring_in_vector(longlong *param_1,longlong param_2)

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



/* vector_varstring_push_move @ 0x18006e120 */

void vector_varstring_push_move(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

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
  puVar2 = (undefined8 *)var_string_move_range(lVar3,puVar4,lVar1);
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



/* stored_callback_invoke @ 0x18006eb40 */

void stored_callback_invoke(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_1,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}



/* callable_polymorphic_dispatch @ 0x180070220 */

TypeDescriptor * callable_polymorphic_dispatch(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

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



/* callable_move_construct @ 0x180070490 */

void callable_move_construct(longlong param_1,longlong param_2)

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



/* moodycamel_producer_base_destructor @ 0x180070a80 */

undefined8 * moodycamel_producer_base_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = moodycamel::ConcurrentQueue<BestFitAllocator::MemoryBlock*___ptr64,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* moodycamel_producer_base_reset @ 0x180070ab0 */

void moodycamel_producer_base_reset(undefined8 *param_1)

{
  *param_1 = moodycamel::ConcurrentQueue<BestFitAllocator::MemoryBlock*___ptr64,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  return;
}



/* moodycamel_implicit_producer_destructor @ 0x180070ac0 */

void * moodycamel_implicit_producer_destructor(void *param_1,ulonglong param_2)

{
  moodycamel_implicit_producer_destruct();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* moodycamel_implicit_producer_destruct @ 0x180070b00 */

void moodycamel_implicit_producer_destruct(undefined8 *param_1)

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



/* moodycamel_get_implicit_producer @ 0x180070c80 */

undefined8 * moodycamel_get_implicit_producer(longlong *param_1)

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
    producer_grow_block_order(puVar10);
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



/* moodycamel_enqueue @ 0x180071020 */

ulonglong moodycamel_enqueue(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  
  lVar4 = moodycamel_get_implicit_producer();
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
        uVar5 = producer_grow_block_order(lVar4);
        if ((char)uVar5 == '\0') goto LAB_180071123;
        plVar2 = *(longlong **)(lVar4 + 0x60);
        uVar5 = *plVar2 - 1U & plVar2[1] + 1U;
        puVar6 = *(ulonglong **)(plVar2[3] + uVar5 * 8);
        *puVar6 = uVar1;
        plVar2[1] = uVar5;
      }
      uVar5 = block_pool_acquire(*(undefined8 *)(lVar4 + 0x50));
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



/* FUN_180071380 @ 0x180071380 */

undefined8 * FUN_180071380(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = 0;
  return param_2;
}



/* moodycamel_request_producer_destruct @ 0x180074490 */

void moodycamel_request_producer_destruct(undefined8 *param_1)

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
    async_io_request_destruct((ulonglong)((uint)uVar10 & 0x1f) * 0x1a8 + lVar9);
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



/* destruct_free_buffer @ 0x18007f240 */

void destruct_free_buffer(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* paged_array_set_elements_64byte @ 0x180088e10 */

void paged_array_set_elements_64byte(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar12 = param_2 >> 0xd;
  if (uVar12 == param_2 + param_4 >> 0xd) {
    memcpy((void *)(*(longlong *)(param_1 + 8 + (ulonglong)uVar12 * 8) +
                   (ulonglong)(param_2 + uVar12 * -0x2000) * 0x40),param_3,(ulonglong)param_4 << 6);
    return;
  }
  if (param_4 != 0) {
    uVar13 = (ulonglong)param_4;
    do {
      uVar3 = *param_3;
      uVar4 = param_3[1];
      uVar5 = param_3[2];
      uVar6 = param_3[3];
      uVar7 = param_3[4];
      uVar8 = param_3[5];
      uVar9 = param_3[6];
      uVar10 = param_3[7];
      lVar2 = *(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 0xd) * 8);
      param_3 = param_3 + 8;
      lVar11 = (ulonglong)(param_2 + (param_2 >> 0xd) * -0x2000) * 0x40;
      *(undefined8 *)(lVar2 + lVar11) = uVar3;
      ((undefined8 *)(lVar2 + lVar11))[1] = uVar4;
      puVar1 = (undefined8 *)(lVar2 + 0x10 + lVar11);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1 = (undefined8 *)(lVar2 + 0x20 + lVar11);
      *puVar1 = uVar7;
      puVar1[1] = uVar8;
      puVar1 = (undefined8 *)(lVar2 + 0x30 + lVar11);
      *puVar1 = uVar9;
      puVar1[1] = uVar10;
      uVar13 = uVar13 - 1;
      param_2 = param_2 + 1;
    } while (uVar13 != 0);
  }
  return;
}



/* paged_pool_alloc_range_64byte @ 0x180088eb0 */

uint paged_pool_alloc_range_64byte(uint *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint *puVar8;
  bool bVar9;
  
  if (param_2 != 0) {
    LOCK();
    uVar1 = *param_1;
    *param_1 = *param_1 + param_2;
    UNLOCK();
    uVar5 = (ulonglong)(uVar1 >> 0xd);
    uVar6 = (ulonglong)(param_2 + -1 + uVar1 >> 0xd);
    if (uVar5 <= uVar6) {
      pcVar3 = (char *)((longlong)param_1 + uVar5 + 0x108);
      lVar7 = (uVar6 - uVar5) + 1;
      puVar8 = param_1 + (ulonglong)(uVar1 >> 0xd) * 2 + 2;
      do {
        iVar4 = (int)uVar5;
        if (*(longlong *)puVar8 == 0) {
          lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x80000,0x25);
          LOCK();
          bVar9 = *(longlong *)(param_1 + (longlong)iVar4 * 2 + 2) == 0;
          if (bVar9) {
            *(longlong *)(param_1 + (longlong)iVar4 * 2 + 2) = lVar2;
          }
          UNLOCK();
          if (bVar9) {
            LOCK();
            *(undefined1 *)((longlong)iVar4 + 0x108 + (longlong)param_1) = 0;
            UNLOCK();
          }
          else {
            if (lVar2 != 0) {
              FUN_18074b280();
            }
            do {
            } while (*pcVar3 != '\0');
          }
        }
        else {
          do {
          } while (*pcVar3 != '\0');
        }
        uVar5 = (ulonglong)(iVar4 + 1);
        puVar8 = puVar8 + 2;
        pcVar3 = pcVar3 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    return uVar1;
  }
  return 0xffffffff;
}



/* paged_pool_alloc_range_8byte @ 0x180088fb0 */

uint paged_pool_alloc_range_8byte(uint *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  bool bVar11;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  UNLOCK();
  uVar7 = (ulonglong)(uVar1 >> 0xb);
  uVar4 = (ulonglong)(param_2 + -1 + uVar1 >> 0xb);
  if (uVar7 <= uVar4) {
    pcVar3 = (char *)((longlong)param_1 + uVar7 + 0x408);
    lVar5 = (uVar4 - uVar7) + 1;
    puVar10 = param_1 + (ulonglong)(uVar1 >> 0xb) * 2 + 2;
    do {
      iVar6 = (int)uVar7;
      if (*(longlong *)puVar10 == 0) {
        lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x4000,0x25);
        LOCK();
        bVar11 = *(longlong *)(param_1 + (longlong)iVar6 * 2 + 2) == 0;
        if (bVar11) {
          *(longlong *)(param_1 + (longlong)iVar6 * 2 + 2) = lVar2;
        }
        UNLOCK();
        if (bVar11) {
          uVar8 = iVar6 * 0x800;
          iVar9 = uVar8 + 0x800;
          for (; (int)uVar8 < iVar9; uVar8 = uVar8 + 1) {
            *(undefined8 *)
             (*(longlong *)(param_1 + (ulonglong)(uVar8 >> 0xb) * 2 + 2) +
             (longlong)(int)(uVar8 + (uVar8 >> 0xb) * -0x800) * 8) = 0;
          }
          LOCK();
          *(undefined1 *)((longlong)iVar6 + 0x408 + (longlong)param_1) = 0;
          UNLOCK();
        }
        else {
          if (lVar2 != 0) {
            FUN_18074b280();
          }
          do {
          } while (*pcVar3 != '\0');
        }
      }
      else {
        do {
        } while (*pcVar3 != '\0');
      }
      uVar7 = (ulonglong)(iVar6 + 1);
      puVar10 = puVar10 + 2;
      pcVar3 = pcVar3 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return uVar1;
}



/* object_ptr_pair_destroy @ 0x180089140 */

void object_ptr_pair_destroy(undefined8 *param_1)

{
  struct_array_destroy(*param_1);
  *param_1 = 0;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  return;
}



/* object_ptr_is_valid @ 0x180089340 */

bool object_ptr_is_valid(longlong *param_1)

{
  return *param_1 != 0;
}



/* vector_resize_16byte @ 0x180089630 */

void vector_resize_16byte(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  ulonglong uVar1;
  void *_Src;
  void *pvVar2;
  void *_Dst_00;
  ulonglong uVar3;
  
  _Dst_00 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar1 = (longlong)_Dst_00 - (longlong)_Src >> 4;
  if (uVar1 < param_2) {
    param_2 = param_2 - uVar1;
    if ((ulonglong)(param_1[2] - (longlong)_Dst_00 >> 4) < param_2) {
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
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 << 4,(char)param_1[3]);
        _Src = (void *)*param_1;
        _Dst_00 = (void *)param_1[1];
      }
      pvVar2 = _Dst;
      if (_Src != _Dst_00) {
        pvVar2 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
        pvVar2 = (void *)(((longlong)_Dst_00 - (longlong)_Src & 0xfffffffffffffff0U) +
                         (longlong)pvVar2);
      }
      if (param_2 != 0) {
        memset(pvVar2,0,param_2 * 0x10);
      }
      pvVar2 = (void *)(param_2 * 0x10 + (longlong)pvVar2);
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)_Dst;
      param_1[2] = (longlong)(uVar3 * 0x10 + (longlong)_Dst);
    }
    else {
      if (param_2 != 0) {
        memset(_Dst_00,0,param_2 * 0x10);
        _Dst_00 = (void *)param_1[1];
      }
      pvVar2 = (void *)(param_2 * 0x10 + (longlong)_Dst_00);
    }
  }
  else {
    pvVar2 = (void *)(param_2 * 0x10 + (longlong)_Src);
  }
  param_1[1] = (longlong)pvVar2;
  return;
}



/* vector_push_back_92byte @ 0x1800897a0 */

void vector_push_back_92byte(int *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  
  iVar3 = *param_1;
  iVar2 = param_1[1];
  if (iVar2 <= iVar3) {
    if (iVar2 < 2) {
      iVar2 = 8;
    }
    else {
      iVar2 = (iVar2 >> 1) + iVar2;
    }
    param_1[1] = iVar2;
    vector_grow_0x5c(param_1);
    iVar3 = *param_1;
  }
  uVar1 = param_2[1];
  puVar4 = (undefined8 *)((longlong)iVar3 * 0x5c + *(longlong *)(param_1 + 2));
  *puVar4 = *param_2;
  puVar4[1] = uVar1;
  uVar1 = param_2[3];
  puVar4[2] = param_2[2];
  puVar4[3] = uVar1;
  uVar1 = param_2[5];
  puVar4[4] = param_2[4];
  puVar4[5] = uVar1;
  uVar1 = param_2[7];
  puVar4[6] = param_2[6];
  puVar4[7] = uVar1;
  uVar1 = param_2[9];
  puVar4[8] = param_2[8];
  puVar4[9] = uVar1;
  puVar4[10] = param_2[10];
  *(undefined4 *)(puVar4 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *param_1 = *param_1 + 1;
  return;
}



/* vector_ptr_destroy_32byte @ 0x180089830 */

void vector_ptr_destroy_32byte(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_resize_32byte @ 0x1800898a0 */

void vector_resize_32byte(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar1 = (longlong *)param_1[1];
  lVar3 = *param_1;
  uVar2 = (longlong)plVar1 - lVar3 >> 5;
  if (uVar2 < param_2) {
    vector_grow_32byte(param_1,param_2 - uVar2,param_3,param_4,0xfffffffffffffffe);
  }
  else {
    plVar4 = (longlong *)(param_2 * 0x20 + lVar3);
    if (plVar4 != plVar1) {
      do {
        if (*plVar4 != 0) {
          FUN_18074b280();
        }
        plVar4 = plVar4 + 4;
      } while (plVar4 != plVar1);
      lVar3 = *param_1;
    }
    param_1[1] = param_2 * 0x20 + lVar3;
  }
  return;
}



/* vector_push_back_subvector @ 0x180089940 */

void vector_push_back_subvector(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong *plVar2;
  void *_Src;
  longlong lVar3;
  void *pvVar4;
  longlong lVar5;
  size_t _Size;
  
  plVar2 = *(longlong **)(param_1 + 8);
  if (plVar2 < *(longlong **)(param_1 + 0x10)) {
    *(longlong **)(param_1 + 8) = plVar2 + 4;
    lVar5 = param_2[1] - *param_2 >> 2;
    uVar1 = *(uint *)(param_2 + 3);
    *(uint *)(plVar2 + 3) = uVar1;
    if (lVar5 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 4,uVar1 & 0xff,param_4,0xfffffffffffffffe);
    }
    *plVar2 = lVar3;
    plVar2[1] = lVar3;
    plVar2[2] = lVar3 + lVar5 * 4;
    pvVar4 = (void *)*plVar2;
    _Src = (void *)*param_2;
    if (_Src != (void *)param_2[1]) {
      _Size = param_2[1] - (longlong)_Src;
      pvVar4 = memmove(pvVar4,_Src,_Size);
      pvVar4 = (void *)((longlong)pvVar4 + ((longlong)_Size >> 2) * 4);
    }
    plVar2[1] = (longlong)pvVar4;
    return;
  }
  vector_emplace_subvector();
  return;
}



/* vector_resize_4byte @ 0x180089a10 */

void vector_resize_4byte(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  void *_Dst_00;
  void *_Src;
  
  _Dst_00 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar2 = (longlong)_Dst_00 - (longlong)_Src >> 2;
  if (param_2 <= uVar2) {
    param_1[1] = (longlong)((longlong)_Src + param_2 * 4);
    return;
  }
  uVar4 = param_2 - uVar2;
  if (uVar4 <= (ulonglong)(param_1[2] - (longlong)_Dst_00 >> 2)) {
    if (uVar4 != 0) {
      memset(_Dst_00,0,uVar4 * 4);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = (longlong)((longlong)_Dst_00 + uVar4 * 4);
    return;
  }
  uVar3 = uVar2 * 2;
  if (uVar2 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < param_2) {
    uVar3 = param_2;
  }
  if (uVar3 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 4,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar1 = _Dst;
  if (_Src != _Dst_00) {
    pvVar1 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Dst_00 - (longlong)_Src >> 2) * 4);
  }
  if (uVar4 != 0) {
    memset(pvVar1,0,uVar4 * 4);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)((longlong)_Dst + uVar3 * 4);
  param_1[1] = (longlong)((longlong)pvVar1 + uVar4 * 4);
  return;
}



/* vector_string_destroy @ 0x180089b60 */

void vector_string_destroy(longlong *param_1)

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



/* paged_pool_push_16byte @ 0x180089c00 */

void paged_pool_push_16byte(uint *param_1,int *param_2,longlong *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  bool bVar8;
  
  LOCK();
  uVar2 = *param_1;
  *param_1 = *param_1 + 1;
  UNLOCK();
  uVar3 = uVar2 >> 0xb;
  uVar7 = (ulonglong)uVar3;
  if (*(longlong *)(param_1 + (ulonglong)uVar3 * 2 + 2) == 0) {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x8000,0x25);
    LOCK();
    bVar8 = *(longlong *)(param_1 + uVar7 * 2 + 2) == 0;
    if (bVar8) {
      *(longlong *)(param_1 + uVar7 * 2 + 2) = lVar4;
    }
    UNLOCK();
    if (bVar8) {
      iVar5 = uVar3 * 0x800;
      iVar1 = iVar5 + 0x800;
      for (; iVar5 < iVar1; iVar5 = iVar5 + 1) {
      }
      LOCK();
      *(undefined1 *)(uVar7 + 0x408 + (longlong)param_1) = 0;
      UNLOCK();
    }
    else {
      if (lVar4 != 0) {
        FUN_18074b280();
      }
      do {
      } while (*(char *)(uVar7 + 0x408 + (longlong)param_1) != '\0');
    }
  }
  else {
    do {
    } while (*(char *)(uVar7 + 0x408 + (longlong)param_1) != '\0');
  }
  lVar4 = *param_3;
  plVar6 = (longlong *)
           (*(longlong *)(param_1 + uVar7 * 2 + 2) + (ulonglong)(uVar2 + uVar3 * -0x800) * 0x10);
  *plVar6 = (longlong)*param_2;
  plVar6[1] = lVar4;
  return;
}



/* object_ptr_is_null @ 0x180089d00 */

bool object_ptr_is_null(longlong *param_1)

{
  return *param_1 == 0;
}



/* vector_ptr_clear_32byte @ 0x180089d10 */

void vector_ptr_clear_32byte(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* delegate_clone @ 0x180089d80 */

/* WARNING: Removing unreachable block (ram,0x000180089e4b) */

undefined8 * delegate_clone(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  uVar2 = *param_2;
  uVar1 = *(undefined1 *)(param_2 + 1);
  uVar3 = param_2[2];
  param_2[2] = 0;
  uVar4 = param_2[3];
  param_2[3] = 0;
  param_1[2] = function_manager_lambda_efc7edd8;
  param_1[3] = invoke_refcounted_callable_two_captures;
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
  *puVar5 = uVar2;
  *(undefined1 *)(puVar5 + 1) = uVar1;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  *param_1 = puVar5;
  if ((longlong *)param_2[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_2[3] + 0x38))();
  }
  if ((longlong *)param_2[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_2[2] + 0x38))();
  }
  return param_1;
}



/* vector_polymorphic_destroy @ 0x18008b0f0 */

void vector_polymorphic_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  vector_destruct_elements_0x20();
  lVar1 = *param_1;
  *param_1 = 0;
  lVar2 = param_1[1];
  param_1[1] = 0;
  lVar3 = param_1[2];
  param_1[2] = 0;
  lVar6 = param_1[3];
  *(int *)(param_1 + 3) = (int)param_1[3];
  puVar4 = (undefined8 *)*param_1;
  *param_1 = lVar1;
  puVar5 = (undefined8 *)param_1[1];
  param_1[1] = lVar2;
  param_1[2] = lVar3;
  *(int *)(param_1 + 3) = (int)lVar6;
  for (puVar7 = puVar4; puVar7 != puVar5; puVar7 = puVar7 + 4) {
    (**(code **)*puVar7)(puVar7,0);
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  return;
}



/* vector_grow_32byte @ 0x18008b1c0 */

void vector_grow_32byte(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  
  puVar8 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar8 >> 5) < param_2) {
    puVar11 = (undefined8 *)*param_1;
    lVar5 = (longlong)puVar8 - (longlong)puVar11 >> 5;
    uVar10 = lVar5 * 2;
    if (lVar5 == 0) {
      uVar10 = 1;
    }
    if (uVar10 < lVar5 + param_2) {
      uVar10 = lVar5 + param_2;
    }
    puVar6 = (undefined8 *)0x0;
    if (uVar10 != 0) {
      puVar6 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar8 = (undefined8 *)param_1[1];
      puVar11 = (undefined8 *)*param_1;
    }
    puVar7 = puVar6;
    if (puVar11 != puVar8) {
      lVar5 = (longlong)puVar6 - (longlong)puVar11;
      puVar11 = puVar11 + 3;
      do {
        *puVar7 = 0;
        *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11) = 0;
        *(undefined8 *)(lVar5 + -8 + (longlong)puVar11) = 0;
        *(undefined4 *)(lVar5 + (longlong)puVar11) = *(undefined4 *)puVar11;
        uVar3 = *puVar7;
        *puVar7 = puVar11[-3];
        puVar11[-3] = uVar3;
        uVar3 = *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11);
        *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11) = puVar11[-2];
        puVar11[-2] = uVar3;
        uVar3 = *(undefined8 *)(lVar5 + -8 + (longlong)puVar11);
        *(undefined8 *)(lVar5 + -8 + (longlong)puVar11) = puVar11[-1];
        puVar11[-1] = uVar3;
        uVar2 = *(undefined4 *)(lVar5 + (longlong)puVar11);
        *(undefined4 *)(lVar5 + (longlong)puVar11) = *(undefined4 *)puVar11;
        *(undefined4 *)puVar11 = uVar2;
        puVar7 = puVar7 + 4;
        puVar1 = puVar11 + 1;
        puVar11 = puVar11 + 4;
      } while (puVar1 != puVar8);
    }
    if (param_2 != 0) {
      puVar8 = puVar7 + 1;
      uVar12 = param_2;
      do {
        puVar8[-1] = 0;
        *puVar8 = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 3;
        puVar8 = puVar8 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    plVar4 = (longlong *)param_1[1];
    plVar9 = (longlong *)*param_1;
    if (plVar9 != plVar4) {
      do {
        if (*plVar9 != 0) {
          FUN_18074b280();
        }
        plVar9 = plVar9 + 4;
      } while (plVar9 != plVar4);
      plVar9 = (longlong *)*param_1;
    }
    if (plVar9 != (longlong *)0x0) {
      FUN_18074b280(plVar9);
    }
    *param_1 = (longlong)puVar6;
    param_1[1] = (longlong)(puVar7 + param_2 * 4);
    param_1[2] = (longlong)(puVar6 + uVar10 * 4);
  }
  else {
    uVar10 = param_2;
    if (param_2 != 0) {
      do {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *(undefined4 *)(puVar8 + 3) = 3;
        puVar8 = puVar8 + 4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      puVar8 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar8 + param_2 * 4);
  }
  return;
}



/* vector_init_32byte @ 0x18008b3d0 */

undefined8 * vector_init_32byte(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  return param_1;
}



/* vector_reserve_32byte @ 0x18008b3f0 */

void vector_reserve_32byte(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  
  puVar8 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar8 >> 5) < param_2) {
    puVar11 = (undefined8 *)*param_1;
    lVar5 = (longlong)puVar8 - (longlong)puVar11 >> 5;
    uVar10 = lVar5 * 2;
    if (lVar5 == 0) {
      uVar10 = 1;
    }
    if (uVar10 < lVar5 + param_2) {
      uVar10 = lVar5 + param_2;
    }
    puVar6 = (undefined8 *)0x0;
    if (uVar10 != 0) {
      puVar6 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar8 = (undefined8 *)param_1[1];
      puVar11 = (undefined8 *)*param_1;
    }
    puVar7 = puVar6;
    if (puVar11 != puVar8) {
      lVar5 = (longlong)puVar6 - (longlong)puVar11;
      puVar11 = puVar11 + 3;
      do {
        *puVar7 = 0;
        *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11) = 0;
        *(undefined8 *)(lVar5 + -8 + (longlong)puVar11) = 0;
        *(undefined4 *)(lVar5 + (longlong)puVar11) = *(undefined4 *)puVar11;
        uVar3 = *puVar7;
        *puVar7 = puVar11[-3];
        puVar11[-3] = uVar3;
        uVar3 = *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11);
        *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11) = puVar11[-2];
        puVar11[-2] = uVar3;
        uVar3 = *(undefined8 *)(lVar5 + -8 + (longlong)puVar11);
        *(undefined8 *)(lVar5 + -8 + (longlong)puVar11) = puVar11[-1];
        puVar11[-1] = uVar3;
        uVar2 = *(undefined4 *)(lVar5 + (longlong)puVar11);
        *(undefined4 *)(lVar5 + (longlong)puVar11) = *(undefined4 *)puVar11;
        *(undefined4 *)puVar11 = uVar2;
        puVar7 = puVar7 + 4;
        puVar1 = puVar11 + 1;
        puVar11 = puVar11 + 4;
      } while (puVar1 != puVar8);
    }
    if (param_2 != 0) {
      puVar8 = puVar7 + 1;
      uVar12 = param_2;
      do {
        puVar8[-1] = 0;
        *puVar8 = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 3;
        puVar8 = puVar8 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    plVar4 = (longlong *)param_1[1];
    plVar9 = (longlong *)*param_1;
    if (plVar9 != plVar4) {
      do {
        if (*plVar9 != 0) {
          FUN_18074b280();
        }
        plVar9 = plVar9 + 4;
      } while (plVar9 != plVar4);
      plVar9 = (longlong *)*param_1;
    }
    if (plVar9 != (longlong *)0x0) {
      FUN_18074b280(plVar9);
    }
    *param_1 = (longlong)puVar6;
    param_1[1] = (longlong)(puVar7 + param_2 * 4);
    param_1[2] = (longlong)(puVar6 + uVar10 * 4);
  }
  else {
    uVar10 = param_2;
    if (param_2 != 0) {
      do {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *(undefined4 *)(puVar8 + 3) = 3;
        puVar8 = puVar8 + 4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      puVar8 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar8 + param_2 * 4);
  }
  return;
}



/* vector_emplace_subvector @ 0x18008b600 */

void vector_emplace_subvector(longlong *param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  void *_Src;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  void *pvVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  size_t _Size;
  longlong lVar12;
  longlong lVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  
  uVar15 = 0xfffffffffffffffe;
  puVar14 = (undefined4 *)param_1[1];
  puVar7 = (undefined4 *)*param_1;
  lVar12 = (longlong)puVar14 - (longlong)puVar7 >> 5;
  puVar8 = (undefined8 *)0x0;
  if (lVar12 == 0) {
    lVar12 = 1;
  }
  else {
    lVar12 = lVar12 * 2;
    puVar6 = puVar8;
    if (lVar12 == 0) goto LAB_18008b670;
  }
  puVar6 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 << 5,(char)param_1[3],puVar14,0xfffffffffffffffe);
  puVar14 = (undefined4 *)param_1[1];
  puVar7 = (undefined4 *)*param_1;
LAB_18008b670:
  puVar10 = puVar6;
  if (puVar7 != puVar14) {
    lVar13 = (longlong)puVar6 - (longlong)puVar7;
    puVar7 = puVar7 + 6;
    do {
      *puVar10 = 0;
      *(undefined8 *)(lVar13 + -0x10 + (longlong)puVar7) = 0;
      *(undefined8 *)(lVar13 + -8 + (longlong)puVar7) = 0;
      *(undefined4 *)(lVar13 + (longlong)puVar7) = *puVar7;
      uVar4 = *puVar10;
      *puVar10 = *(undefined8 *)(puVar7 + -6);
      *(undefined8 *)(puVar7 + -6) = uVar4;
      uVar4 = *(undefined8 *)(lVar13 + -0x10 + (longlong)puVar7);
      *(undefined8 *)(lVar13 + -0x10 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -4);
      *(undefined8 *)(puVar7 + -4) = uVar4;
      uVar4 = *(undefined8 *)(lVar13 + -8 + (longlong)puVar7);
      *(undefined8 *)(lVar13 + -8 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -2);
      *(undefined8 *)(puVar7 + -2) = uVar4;
      uVar2 = *(undefined4 *)(lVar13 + (longlong)puVar7);
      *(undefined4 *)(lVar13 + (longlong)puVar7) = *puVar7;
      *puVar7 = uVar2;
      puVar10 = puVar10 + 4;
      puVar1 = puVar7 + 2;
      puVar7 = puVar7 + 8;
    } while (puVar1 != puVar14);
  }
  lVar13 = param_2[1] - *param_2 >> 2;
  uVar3 = *(uint *)(param_2 + 3);
  *(uint *)(puVar10 + 3) = uVar3;
  if (lVar13 != 0) {
    puVar8 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 4,uVar3 & 0xff,puVar14,uVar15);
  }
  *puVar10 = puVar8;
  puVar10[1] = puVar8;
  puVar10[2] = (longlong)puVar8 + lVar13 * 4;
  pvVar9 = (void *)*puVar10;
  _Src = (void *)*param_2;
  if (_Src != (void *)param_2[1]) {
    _Size = param_2[1] - (longlong)_Src;
    pvVar9 = memmove(pvVar9,_Src,_Size);
    pvVar9 = (void *)((longlong)pvVar9 + ((longlong)_Size >> 2) * 4);
  }
  puVar10[1] = pvVar9;
  plVar5 = (longlong *)param_1[1];
  plVar11 = (longlong *)*param_1;
  if (plVar11 != plVar5) {
    do {
      if (*plVar11 != 0) {
        FUN_18074b280();
      }
      plVar11 = plVar11 + 4;
    } while (plVar11 != plVar5);
    plVar11 = (longlong *)*param_1;
  }
  if (plVar11 != (longlong *)0x0) {
    FUN_18074b280(plVar11);
  }
  *param_1 = (longlong)puVar6;
  param_1[1] = (longlong)(puVar10 + 4);
  param_1[2] = (longlong)(puVar6 + lVar12 * 4);
  return;
}



/* range_ptr_destroy_32byte @ 0x18008b7d0 */

void range_ptr_destroy_32byte(longlong *param_1,longlong *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  return;
}



/* vector_assign_range_32byte @ 0x18008b9a0 */

void vector_assign_range_32byte(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar6 = param_3 - param_2 >> 5;
  if ((ulonglong)(param_1[2] - *param_1 >> 5) < uVar6) {
    if (uVar6 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 << 5,(char)param_1[3]);
    }
    if (param_2 != param_3) {
      lVar7 = lVar2 - param_2;
      do {
        FUN_180722e70(lVar7 + param_2,param_2);
        param_2 = param_2 + 0x20;
      } while (param_2 != param_3);
    }
    puVar1 = (undefined8 *)param_1[1];
    puVar4 = (undefined8 *)*param_1;
    if (puVar4 != puVar1) {
      do {
        (**(code **)*puVar4)(puVar4,0);
        puVar4 = puVar4 + 4;
      } while (puVar4 != puVar1);
      puVar4 = (undefined8 *)*param_1;
    }
    if (puVar4 != (undefined8 *)0x0) {
      FUN_18074b280(puVar4);
    }
    *param_1 = lVar2;
    lVar2 = uVar6 * 0x20 + lVar2;
    param_1[2] = lVar2;
    param_1[1] = lVar2;
  }
  else {
    uVar5 = param_1[1] - *param_1 >> 5;
    if (uVar5 < uVar6) {
      lVar2 = uVar5 * 0x20 + param_2;
      copy_conststring_array_alloc(param_2,lVar2);
      lVar2 = copy_conststring_array_construct(lVar2,param_3,param_1[1]);
      param_1[1] = lVar2;
    }
    else {
      puVar3 = (undefined8 *)copy_conststring_array_alloc(param_2,param_3);
      puVar1 = (undefined8 *)param_1[1];
      for (puVar4 = puVar3; puVar4 != puVar1; puVar4 = puVar4 + 4) {
        (**(code **)*puVar4)(puVar4,0);
      }
      param_1[1] = (longlong)puVar3;
    }
  }
  return;
}



/* polymorphic_lifecycle_dispatch @ 0x18008c050 */

TypeDescriptor * polymorphic_lifecycle_dispatch(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  if (param_3 == 3) {
    return &<lambda_a6204b390bcd2678d8c79c5f53c6e680>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar3 = *param_1;
    if (lVar3 != 0) {
      if (*(longlong **)(lVar3 + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x38))();
      }
      if (*(longlong **)(lVar3 + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x10) + 0x38))();
      }
      FUN_18074b280(lVar3);
    }
  }
  else {
    if (param_3 == 1) {
      puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      *puVar4 = *puVar1;
      *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar1 + 1);
      plVar2 = (longlong *)puVar1[2];
      puVar4[2] = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
      }
      plVar2 = (longlong *)puVar1[3];
      puVar4[3] = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
      }
      *param_1 = (longlong)puVar4;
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



/* function_manager_lambda_16605b84 @ 0x18008c250 */

TypeDescriptor * function_manager_lambda_16605b84(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_16605b841cb1664c535f0b165b0c840d>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* function_manager_lambda_cea9c676 @ 0x18008c2a0 */

TypeDescriptor * function_manager_lambda_cea9c676(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_cea9c676be37ff87c462a0f2cc49917b>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* invoke_refcounted_callable @ 0x18008c2e0 */

int invoke_refcounted_callable(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int *piVar2;
  
  mesh_deserialize_from_buffer(param_4[1],param_1);
  piVar2 = (int *)*param_4;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  return iVar1;
}



/* function_manager_lambda_8df2fba0 @ 0x18008c310 */

TypeDescriptor * function_manager_lambda_8df2fba0(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_8df2fba0637f81b209619d032afdfa96>::RTTI_Type_Descriptor;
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



/* function_manager_lambda_5d042344 @ 0x18008c360 */

TypeDescriptor * function_manager_lambda_5d042344(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_5d0423446e392c71cf6733758deedf10>::RTTI_Type_Descriptor;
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



/* invoke_refcounted_callable_two_captures @ 0x18008c3a0 */

void invoke_refcounted_callable_two_captures(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong *local_res20;
  longlong *local_28;
  undefined8 local_20;
  longlong **local_18;
  longlong **local_10;
  
  local_20 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)*param_4;
  resource_serialize_mesh_data(puVar1[2],puVar1[3],*(undefined1 *)(puVar1 + 1),param_1);
  uVar2 = *puVar1;
  local_18 = &local_res20;
  local_res20 = (longlong *)puVar1[3];
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x28))();
  }
  local_10 = &local_28;
  local_28 = (longlong *)puVar1[2];
  if (local_28 != (longlong *)0x0) {
    (**(code **)(*local_28 + 0x28))();
  }
  mesh_commit_render_buffers(uVar2,*(undefined1 *)(puVar1 + 1),&local_28,&local_res20);
                    /* WARNING: Could not recover jumptable at 0x00018008c433. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*puVar1 + 0x38))();
  return;
}



/* function_manager_lambda_efc7edd8 @ 0x18008c440 */

TypeDescriptor * function_manager_lambda_efc7edd8(longlong *param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  
  if (param_3 == 3) {
    return &<lambda_efc7edd802d7e61f41bdbf0d734a945d>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if (*(longlong **)(lVar1 + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x38))();
      }
      if (*(longlong **)(lVar1 + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar1 + 0x10) + 0x38))();
      }
      FUN_18074b280(lVar1);
    }
  }
  else {
    if (param_3 == 1) {
      lVar1 = crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      mesh_buffer_pair_copy(lVar1,*param_2);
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



/* function_manager_lambda_31b83e05 @ 0x18008c570 */

TypeDescriptor * function_manager_lambda_31b83e05(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  if (param_3 == 3) {
    return &<lambda_31b83e0591d86991e0c60a46a0d9dbef>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar3 = *param_1;
    if (lVar3 != 0) {
      if (*(longlong **)(lVar3 + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x38))();
      }
      if (*(longlong **)(lVar3 + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x10) + 0x38))();
      }
      FUN_18074b280(lVar3);
    }
  }
  else {
    if (param_3 == 1) {
      puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      *puVar4 = *puVar1;
      *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar1 + 1);
      plVar2 = (longlong *)puVar1[2];
      puVar4[2] = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
      }
      plVar2 = (longlong *)puVar1[3];
      puVar4[3] = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
      }
      *param_1 = (longlong)puVar4;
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



/* FUN_18008cc80 @ 0x18008cc80 */

void FUN_18008cc80(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  
  lVar2 = hashtable_alloc_bucket_array();
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
      if (puVar3 != (ulonglong *)0x0) {
        do {
          uVar1 = *puVar3 % (param_2 & 0xffffffff);
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 8) = puVar3[1];
          puVar3[1] = *(ulonglong *)(lVar2 + uVar1 * 8);
          *(ulonglong **)(lVar2 + uVar1 * 8) = puVar3;
          puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
        } while (puVar3 != (ulonglong *)0x0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x10));
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *(ulonglong *)(param_1 + 0x10) = param_2;
  return;
}



/* hashtable_alloc_bucket_array @ 0x18008cd00 */

void * hashtable_alloc_bucket_array(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  void *_Dst;
  
  plVar1 = *(longlong **)(param_1 + 0x30);
  uVar3 = (longlong)((int)plVar1[2] + 7) & 0xfffffffffffffff8;
  uVar2 = (int)uVar3 + ((int)param_2 + 1) * 8;
  *(uint *)(plVar1 + 2) = uVar2;
  if (uVar2 < 0x4001) {
    _Dst = (void *)(*plVar1 + uVar3);
  }
  else {
    _Dst = (void *)0x0;
  }
  memset(_Dst,0,param_2 * 8);
  *(undefined8 *)(param_2 * 8 + (longlong)_Dst) = 0xffffffffffffffff;
  return _Dst;
}



/* vector_empty_offset_0x10 @ 0x18008d570 */

undefined4 vector_empty_offset_0x10(longlong param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),*(int *)(param_1 + 0x10) == 0);
}



/* vector_empty_offset_0x14 @ 0x18008d780 */

undefined4 vector_empty_offset_0x14(longlong param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x14) >> 8),*(int *)(param_1 + 0x14) == 0);
}



/* vector_grow_16byte @ 0x18008d790 */

void vector_grow_16byte(int *param_1)

{
  void *_Dst;
  
  if (0 < param_1[1]) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)param_1[1] << 4,(char)param_1[8]);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 4);
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_18074b280();
      }
    }
    *(void **)(param_1 + 2) = _Dst;
    return;
  }
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* init_struct_sentinel @ 0x18008e000 */

undefined8 * init_struct_sentinel(undefined8 *param_1)

{
  *param_1 = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0xc) = 0xffff;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  return param_1;
}



/* init_struct_array_sentinel @ 0x18008e020 */

undefined8 * init_struct_array_sentinel(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined2 uStack_a;
  
  lVar2 = 6;
  puVar3 = param_1;
  do {
    init_struct_sentinel(puVar3);
    puVar3 = puVar3 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  uVar1 = CONCAT26(uStack_a,0xffffffffffff);
  *param_1 = 0xffffffffffffffff;
  param_1[1] = uVar1;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  param_1[2] = 0xffffffffffffffff;
  param_1[3] = uVar1;
  param_1[0xd] = 0;
  param_1[0x13] = 0;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = uVar1;
  param_1[0xe] = 0;
  param_1[0x14] = 0;
  param_1[6] = 0xffffffffffffffff;
  param_1[7] = uVar1;
  param_1[0xf] = 0;
  param_1[0x15] = 0;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = uVar1;
  param_1[0x10] = 0;
  param_1[0x16] = 0;
  param_1[10] = 0xffffffffffffffff;
  param_1[0xb] = uVar1;
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  return param_1;
}



/* struct_array_destroy @ 0x18008e740 */

void struct_array_destroy(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_1 != 0) {
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar2 = uVar1 >> 0x20;
    uVar4 = 0;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        lVar3 = uVar4 + param_1;
        if (*(longlong *)(lVar3 + 0x30) != 0) {
          FUN_18074b280();
          *(undefined8 *)(lVar3 + 0x30) = 0;
        }
        if (*(longlong *)(lVar3 + 8) != 0) {
          FUN_18074b280();
          *(undefined8 *)(lVar3 + 8) = 0;
        }
        uVar4 = (ulonglong)(uint)((int)uVar4 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}



/* array_alloc_init_0x50 @ 0x18008e7f0 */

ulonglong *
array_alloc_init_0x50(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return (ulonglong *)0x0;
  }
  puVar1 = (ulonglong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x50 + 0x10,0xf,param_4,0xfffffffffffffffe);
  *puVar1 = param_1 << 0x20 | 0x50;
  iVar3 = 0;
  puVar2 = puVar1 + 8;
  do {
    *(undefined4 *)((longlong)puVar2 + -0x2c) = 0;
    *(undefined4 *)(puVar2 + -6) = 0;
    puVar2[-5] = 0;
    *(undefined1 *)(puVar2 + -2) = 3;
    puVar2[-1] = 0;
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 3) = 3;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 10;
  } while ((ulonglong)(longlong)iVar3 < param_1);
  return puVar1 + 2;
}



/* vector_grow_0x14 @ 0x18008f030 */

void vector_grow_0x14(int *param_1)

{
  void *_Dst;
  
  if (0 < param_1[1]) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)param_1[1] * 0x14,(char)param_1[8]);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x14);
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_18074b280();
      }
    }
    *(void **)(param_1 + 2) = _Dst;
    return;
  }
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* vector_assign_0x14 @ 0x18008f0c0 */

void vector_assign_0x14(int *param_1,int *param_2)

{
  int iVar1;
  void *_Src;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(char *)(param_1 + 8) = (char)param_2[8];
  if (param_1[1] < param_2[1]) {
    param_1[1] = param_2[1];
    vector_grow_0x14(param_1);
    iVar1 = *param_1;
    _Src = *(void **)(param_2 + 2);
  }
  else {
    _Src = *(void **)(param_2 + 2);
  }
  memcpy(*(void **)(param_1 + 2),_Src,(longlong)iVar1 * 0x14);
  return;
}



/* vector_grow_0xc @ 0x18008f120 */

void vector_grow_0xc(int *param_1)

{
  void *_Dst;
  
  if (0 < param_1[1]) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)param_1[1] * 0xc,(char)param_1[8]);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0xc);
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_18074b280();
      }
    }
    *(void **)(param_1 + 2) = _Dst;
    return;
  }
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* vector_assign_0xc @ 0x18008f1b0 */

void vector_assign_0xc(int *param_1,int *param_2)

{
  int iVar1;
  void *_Src;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(char *)(param_1 + 8) = (char)param_2[8];
  if (param_1[1] < param_2[1]) {
    param_1[1] = param_2[1];
    vector_grow_0xc(param_1);
    iVar1 = *param_1;
    _Src = *(void **)(param_2 + 2);
  }
  else {
    _Src = *(void **)(param_2 + 2);
  }
  memcpy(*(void **)(param_1 + 2),_Src,(longlong)iVar1 * 0xc);
  return;
}



/* vector_grow_0x5c @ 0x18008f210 */

void vector_grow_0x5c(int *param_1)

{
  void *_Dst;
  
  if (0 < param_1[1]) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)param_1[1] * 0x5c,(char)param_1[8]);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x5c);
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_18074b280();
      }
    }
    *(void **)(param_1 + 2) = _Dst;
    return;
  }
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* vector_assign_0x5c @ 0x18008f290 */

void vector_assign_0x5c(int *param_1,int *param_2)

{
  int iVar1;
  void *_Src;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(char *)(param_1 + 8) = (char)param_2[8];
  if (param_1[1] < param_2[1]) {
    param_1[1] = param_2[1];
    vector_grow_0x5c(param_1);
    iVar1 = *param_1;
    _Src = *(void **)(param_2 + 2);
  }
  else {
    _Src = *(void **)(param_2 + 2);
  }
  memcpy(*(void **)(param_1 + 2),_Src,(longlong)iVar1 * 0x5c);
  return;
}



/* vector_assign_0x10 @ 0x18008f2f0 */

void vector_assign_0x10(int *param_1,int *param_2)

{
  int iVar1;
  void *_Src;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(char *)(param_1 + 8) = (char)param_2[8];
  if (param_1[1] < param_2[1]) {
    param_1[1] = param_2[1];
    vector_grow_16byte(param_1);
    iVar1 = *param_1;
    _Src = *(void **)(param_2 + 2);
  }
  else {
    _Src = *(void **)(param_2 + 2);
  }
  memcpy(*(void **)(param_1 + 2),_Src,(longlong)iVar1 << 4);
  return;
}



/* move_range_0x18 @ 0x18008f4f0 */

void * move_range_0x18(void *param_1,void *param_2,void *param_3)

{
  if (param_1 != param_2) {
    param_3 = memmove(param_3,param_1,(longlong)param_2 - (longlong)param_1);
    param_3 = (void *)((longlong)param_3 + (((longlong)param_2 - (longlong)param_1) / 0x18) * 0x18);
  }
  return param_3;
}



/* vector_push_back_0x18 @ 0x18008f540 */

void vector_push_back_0x18(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *_Dst;
  void *pvVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *_Src;
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar8 + 3);
    uVar4 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar4;
    puVar8[2] = param_2[2];
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar7 = ((longlong)puVar8 - (longlong)_Src) / 0x18;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) {
      _Dst = (undefined4 *)0x0;
      goto LAB_18008f5e6;
    }
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x18,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
LAB_18008f5e6:
  puVar6 = _Dst;
  if (_Src != puVar8) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
    puVar6 = (undefined4 *)((longlong)pvVar5 + (((longlong)puVar8 - (longlong)_Src) / 0x18) * 0x18);
  }
  uVar1 = *(undefined4 *)((longlong)param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 1);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  *puVar6 = *(undefined4 *)param_2;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  *(undefined8 *)(puVar6 + 4) = param_2[2];
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar7 * 6);
  param_1[1] = (longlong)(puVar6 + 6);
  return;
}



/* FUN_18008f710 @ 0x18008f710 */

undefined8 * FUN_18008f710(undefined8 *param_1)

{
  (**(code **)(*(longlong *)*param_1 + 0x28))();
  return param_1;
}



/* value_swap @ 0x18008f7f0 */

void value_swap(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}



/* tree_insert_wrapper @ 0x1800900c0 */

void tree_insert_wrapper(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  map_tree_destroy_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* tree_insert_wrapper_2 @ 0x1800900f0 */

void tree_insert_wrapper_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  map_tree_destroy_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* singleton_get_instance @ 0x180096d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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



/* singleton_free @ 0x180096f00 */

void singleton_free(void)

{
  free(DAT_180e58070);
  return;
}



/* singleton_node_construct @ 0x180096f30 */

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



/* guid_tree_find @ 0x180097180 */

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

void guid_tree_insert_wrapper(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  map_tree_destroy_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* guid_tree_find_2 @ 0x180097340 */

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

void struct_pair_field_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  physx_callback_tree_destroy();
  var_string_list_destroy_b(param_1 + 0x30,*(undefined8 *)(param_1 + 0x40),param_3,param_4,uVar1);
  physx_callback_tree_destroy(param_1);
  return;
}



/* function_control_target_op @ 0x180098480 */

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



/* FUN_180098680 @ 0x180098680 */

TypeDescriptor * FUN_180098680(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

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



/* FUN_1800986d0 @ 0x1800986d0 */

TypeDescriptor * FUN_1800986d0(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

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



/* tree_flatten_to_array @ 0x180098870 */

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

void tree_head_node_alloc(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)allocate_aligned_32(0x58);
  *puVar1 = *param_1;
  puVar1[1] = *param_1;
  puVar1[2] = *param_1;
  return;
}



/* map_insert_or_find @ 0x180099420 */

undefined8 *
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



/* clear_object_vector @ 0x18009f1d0 */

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

undefined8 * init_pair_zero(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return param_1;
}



/* release_two_members @ 0x18009f370 */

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



/* array_destructor_invoke @ 0x1800a3f60 */

void array_destructor_invoke(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,8,0x10,refcounted_release);
  return;
}



/* string_map_find_or_insert @ 0x1800a56f0 */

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



/* string_map_insert_node @ 0x1800a60c0 */

undefined8 *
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



/* intrusive_list_push_back @ 0x1800ac210 */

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



/* vector_clear @ 0x1800b8b80 */

undefined8 * vector_clear(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  return param_1;
}



/* intrusive_list_init @ 0x1800b8fb0 */

longlong intrusive_list_init(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return param_1;
}



/* vector_holder_destructor @ 0x1800bfa80 */

void vector_holder_destructor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_vector_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* obj_holder_destructor @ 0x1800bfab0 */

void obj_holder_destructor(void)

{
  tree_destroy_varstring_tree();
  return;
}



/* list_holder_destructor @ 0x1800bfad0 */

void list_holder_destructor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_pointer_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* refcounted_array10_destructor @ 0x1800bfb00 */

void refcounted_array10_destructor(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,8,10,refcounted_release);
  return;
}



/* vector_holder_destructor_2 @ 0x1800bfb30 */

void vector_holder_destructor_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_vector_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* obj_holder_destructor_2 @ 0x1800bfb60 */

void obj_holder_destructor_2(void)

{
  tree_destroy_varstring_tree();
  return;
}



/* list_holder_destructor_2 @ 0x1800bfb80 */

void list_holder_destructor_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_pointer_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* conststring64_vector_push_back @ 0x1800c3930 */

void conststring64_vector_push_back(ulonglong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  char *_Src;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  uVar6 = param_1[1];
  if (uVar6 < param_1[2]) {
    param_1[1] = uVar6 + 0x58;
    conststring64_construct_from_string(uVar6);
    return;
  }
  uVar7 = *param_1;
  lVar9 = (longlong)(uVar6 - uVar7) / 0x58;
  puVar3 = (undefined8 *)0x0;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) goto LAB_1800c39d7;
  }
  puVar3 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x58,(char)param_1[3],param_4,0xfffffffffffffffe);
  uVar6 = param_1[1];
  uVar7 = *param_1;
LAB_1800c39d7:
  puVar4 = puVar3;
  if (uVar7 != uVar6) {
    lVar8 = uVar7 - (longlong)puVar3;
    do {
      *puVar4 = rglString_base::vftable;
      puVar4[1] = 0;
      *(undefined4 *)(puVar4 + 2) = 0;
      *puVar4 = rglConstString<64>::vftable;
      puVar4[1] = puVar4 + 3;
      *(undefined4 *)(puVar4 + 2) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar8 + 0x10 + (longlong)puVar4);
      pcVar1 = *(char **)(lVar8 + 8 + (longlong)puVar4);
      _Src = "";
      if (pcVar1 != (char *)0x0) {
        _Src = pcVar1;
      }
      strcpy_s((char *)puVar4[1],0x40,_Src);
      puVar4 = puVar4 + 0xb;
    } while (lVar8 + (longlong)puVar4 != uVar6);
  }
  conststring64_construct_from_string(puVar4,param_2);
  puVar2 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)*param_1;
  if (puVar5 != puVar2) {
    do {
      (**(code **)*puVar5)(puVar5,0);
      puVar5 = puVar5 + 0xb;
    } while (puVar5 != puVar2);
    puVar5 = (undefined8 *)*param_1;
  }
  if (puVar5 != (undefined8 *)0x0) {
    FUN_18074b280(puVar5);
  }
  *param_1 = (ulonglong)puVar3;
  param_1[1] = (ulonglong)(puVar4 + 0xb);
  param_1[2] = (ulonglong)(puVar3 + lVar9 * 0xb);
  return;
}



/* vector_clear_pointers @ 0x1800c3ac0 */

void vector_clear_pointers(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  plVar2 = (longlong *)*param_1;
  if (plVar2 != plVar1) {
    do {
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x38))();
      }
      plVar2 = plVar2 + 1;
    } while (plVar2 != plVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = (longlong)plVar2;
  return;
}



/* vector_resize_0x28_elements @ 0x1800c3b30 */

void vector_resize_0x28_elements(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[1];
  lVar4 = *param_1;
  uVar2 = (lVar1 - lVar4) / 0x28;
  if (uVar2 < param_2) {
    vector_append_0x28_elements(param_1,param_2 - uVar2);
    return;
  }
  lVar3 = param_2 * 0x28 + lVar4;
  if (lVar3 != lVar1) {
    do {
      if (*(longlong *)(lVar3 + 8) != 0) {
        FUN_18074b280();
      }
      lVar3 = lVar3 + 0x28;
    } while (lVar3 != lVar1);
    lVar4 = *param_1;
  }
  param_1[1] = param_2 * 0x28 + lVar4;
  return;
}



/* vector_resize_pointers @ 0x1800c3bf0 */

void vector_resize_pointers(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  plVar3 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  uVar2 = (longlong)plVar3 - (longlong)plVar5 >> 3;
  if (param_2 <= uVar2) {
    plVar1 = plVar5 + param_2;
    if (plVar1 != plVar3) {
      do {
        if ((longlong *)*plVar1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar1 + 0x38))();
        }
        plVar1 = plVar1 + 1;
      } while (plVar1 != plVar3);
      plVar5 = (longlong *)*param_1;
    }
    param_1[1] = (longlong)(plVar5 + param_2);
    return;
  }
  param_2 = param_2 - uVar2;
  if ((ulonglong)(param_1[2] - (longlong)plVar3 >> 3) < param_2) {
    uVar4 = uVar2 * 2;
    if (uVar2 == 0) {
      uVar4 = 1;
    }
    if (uVar4 < uVar2 + param_2) {
      uVar4 = uVar2 + param_2;
    }
    plVar1 = (longlong *)0x0;
    plVar6 = plVar1;
    if (uVar4 != 0) {
      plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 8,(char)param_1[3]);
      plVar5 = (longlong *)*param_1;
      plVar3 = (longlong *)param_1[1];
      plVar6 = plVar1;
    }
    for (; plVar5 != plVar3; plVar5 = plVar5 + 1) {
      *plVar1 = *plVar5;
      plVar1 = plVar1 + 1;
      *plVar5 = 0;
    }
    uVar2 = param_2;
    plVar5 = plVar1;
    if (param_2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *plVar5 = 0;
        plVar5 = plVar5 + 1;
      }
    }
    plVar5 = (longlong *)param_1[1];
    plVar3 = (longlong *)*param_1;
    if (plVar3 != plVar5) {
      do {
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
        plVar3 = plVar3 + 1;
      } while (plVar3 != plVar5);
      plVar3 = (longlong *)*param_1;
    }
    if (plVar3 != (longlong *)0x0) {
      FUN_18074b280(plVar3);
    }
    *param_1 = (longlong)plVar6;
    param_1[2] = (longlong)(plVar6 + uVar4);
    param_1[1] = (longlong)(plVar1 + param_2);
    return;
  }
  uVar2 = param_2;
  if (param_2 != 0) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *plVar3 = 0;
      plVar3 = plVar3 + 1;
    }
    plVar3 = (longlong *)param_1[1];
  }
  param_1[1] = (longlong)(plVar3 + param_2);
  return;
}



/* vector_push_back_pointer_move @ 0x1800c3d80 */

void vector_push_back_pointer_move(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  puVar6 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)0x0;
  if (puVar6 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar6 + 1);
    *puVar6 = *param_2;
    *param_2 = 0;
    return;
  }
  puVar3 = (undefined8 *)*param_1;
  lVar4 = (longlong)puVar6 - (longlong)puVar3 >> 3;
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  else {
    lVar4 = lVar4 * 2;
    puVar7 = puVar2;
    if (lVar4 == 0) goto joined_r0x0001800c3e10;
  }
  puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_1[3]);
  puVar6 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  puVar7 = puVar2;
joined_r0x0001800c3e10:
  for (; puVar3 != puVar6; puVar3 = puVar3 + 1) {
    *puVar2 = *puVar3;
    puVar2 = puVar2 + 1;
    *puVar3 = 0;
  }
  *puVar2 = *param_2;
  *param_2 = 0;
  plVar1 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  if (plVar5 != plVar1) {
    do {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x38))();
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar1);
    plVar5 = (longlong *)*param_1;
  }
  if (plVar5 != (longlong *)0x0) {
    FUN_18074b280(plVar5);
  }
  *param_1 = (longlong)puVar7;
  param_1[1] = (longlong)(puVar2 + 1);
  param_1[2] = (longlong)(puVar7 + lVar4);
  return;
}



/* vector_push_back_pointer_addref @ 0x1800c3e90 */

void vector_push_back_pointer_addref(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar4 = (longlong *)param_1[1];
  if (plVar4 < (longlong *)param_1[2]) {
    param_1[1] = (longlong)(plVar4 + 1);
    param_2 = (longlong *)*param_2;
    *plVar4 = (longlong)param_2;
    if (param_2 == (longlong *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0001800c3ec7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x28))();
    return;
  }
  plVar3 = (longlong *)*param_1;
  plVar1 = (longlong *)0x0;
  lVar2 = (longlong)plVar4 - (longlong)plVar3 >> 3;
  if (lVar2 == 0) {
    lVar2 = 1;
  }
  else {
    lVar2 = lVar2 * 2;
    plVar5 = plVar1;
    if (lVar2 == 0) goto joined_r0x0001800c3f30;
  }
  plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,(char)param_1[3]);
  plVar4 = (longlong *)param_1[1];
  plVar3 = (longlong *)*param_1;
  plVar5 = plVar1;
joined_r0x0001800c3f30:
  for (; plVar3 != plVar4; plVar3 = plVar3 + 1) {
    *plVar1 = *plVar3;
    plVar1 = plVar1 + 1;
    *plVar3 = 0;
  }
  param_2 = (longlong *)*param_2;
  *plVar1 = (longlong)param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))();
  }
  plVar4 = (longlong *)param_1[1];
  plVar3 = (longlong *)*param_1;
  if (plVar3 != plVar4) {
    do {
      if ((longlong *)*plVar3 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar3 + 0x38))();
      }
      plVar3 = plVar3 + 1;
    } while (plVar3 != plVar4);
    plVar3 = (longlong *)*param_1;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_18074b280(plVar3);
  }
  *param_1 = (longlong)plVar5;
  param_1[1] = (longlong)(plVar1 + 1);
  param_1[2] = (longlong)(plVar5 + lVar2);
  return;
}



/* tree_clear_vector_tree @ 0x1800c3fd0 */

void tree_clear_vector_tree(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_vector_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* tree_destroy_varstring_tree @ 0x1800c3ff0 */

void tree_destroy_varstring_tree(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    tree_destroy_varstring_nodes_rec(param_1,*puVar2,param_3,param_4,uVar3);
    puVar1 = (undefined8 *)puVar2[1];
    meta_mesh_node_destructor(puVar2);
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}



/* tree_clear_varstring_tree @ 0x1800c4050 */

void tree_clear_varstring_tree(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    tree_destroy_varstring_nodes_rec(param_1,*puVar2);
    puVar1 = (undefined8 *)puVar2[1];
    meta_mesh_node_destructor(puVar2);
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  *(longlong *)param_1 = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(longlong *)(param_1 + 8) = param_1;
  return;
}



/* tree_clear_pointer_tree @ 0x1800c40c0 */

void tree_clear_pointer_tree(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_pointer_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* vector_resize_pointers_to_25 @ 0x1800c40e0 */

void vector_resize_pointers_to_25(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  plVar3 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  uVar2 = (longlong)plVar3 - (longlong)plVar5 >> 3;
  if (0x18 < uVar2) {
    plVar1 = plVar5 + 0x19;
    if (plVar1 != plVar3) {
      do {
        if ((longlong *)*plVar1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar1 + 0x38))();
        }
        plVar1 = plVar1 + 1;
      } while (plVar1 != plVar3);
      plVar5 = (longlong *)*param_1;
    }
    param_1[1] = (longlong)(plVar5 + 0x19);
    return;
  }
  uVar4 = 0x19 - uVar2;
  if ((ulonglong)(param_1[2] - (longlong)plVar3 >> 3) < uVar4) {
    uVar6 = uVar2 * 2;
    if (uVar2 == 0) {
      uVar6 = 1;
    }
    if (uVar6 < uVar2 + uVar4) {
      uVar6 = uVar2 + uVar4;
    }
    plVar1 = (longlong *)0x0;
    plVar7 = plVar1;
    if (uVar6 != 0) {
      plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,(char)param_1[3]);
      plVar5 = (longlong *)*param_1;
      plVar3 = (longlong *)param_1[1];
      plVar7 = plVar1;
    }
    for (; plVar5 != plVar3; plVar5 = plVar5 + 1) {
      *plVar1 = *plVar5;
      plVar1 = plVar1 + 1;
      *plVar5 = 0;
    }
    uVar2 = uVar4;
    plVar5 = plVar1;
    if (uVar4 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *plVar5 = 0;
        plVar5 = plVar5 + 1;
      }
    }
    plVar5 = (longlong *)param_1[1];
    plVar3 = (longlong *)*param_1;
    if (plVar3 != plVar5) {
      do {
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
        plVar3 = plVar3 + 1;
      } while (plVar3 != plVar5);
      plVar3 = (longlong *)*param_1;
    }
    if (plVar3 != (longlong *)0x0) {
      FUN_18074b280(plVar3);
    }
    *param_1 = (longlong)plVar7;
    param_1[2] = (longlong)(plVar7 + uVar6);
    param_1[1] = (longlong)(plVar1 + uVar4);
    return;
  }
  uVar2 = uVar4;
  if (uVar4 != 0) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *plVar3 = 0;
      plVar3 = plVar3 + 1;
    }
    plVar3 = (longlong *)param_1[1];
  }
  param_1[1] = (longlong)(plVar3 + uVar4);
  return;
}



/* vector_reserve_pointers @ 0x1800c4270 */

void vector_reserve_pointers(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)plVar4 >> 3) < param_2) {
    plVar1 = (longlong *)0x0;
    if (param_2 != 0) {
      plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 8,*(undefined1 *)(param_1 + 3));
      plVar4 = (longlong *)*param_1;
    }
    plVar3 = (longlong *)param_1[1];
    plVar2 = plVar1;
    if (plVar4 != plVar3) {
      do {
        *plVar2 = *plVar4;
        plVar2 = plVar2 + 1;
        *plVar4 = 0;
        plVar4 = plVar4 + 1;
      } while (plVar4 != plVar3);
      plVar3 = (longlong *)param_1[1];
      plVar4 = (longlong *)*param_1;
    }
    if (plVar4 != plVar3) {
      do {
        if ((longlong *)*plVar4 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar4 + 0x38))();
        }
        plVar4 = plVar4 + 1;
      } while (plVar4 != plVar3);
      plVar4 = (longlong *)*param_1;
    }
    if (plVar4 != (longlong *)0x0) {
      FUN_18074b280(plVar4);
    }
    *param_1 = plVar1;
    param_1[1] = plVar2;
    param_1[2] = plVar1 + param_2;
  }
  return;
}



/* vector_append_0x28_elements @ 0x1800c4360 */

void vector_append_0x28_elements(longlong *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  puVar6 = (undefined8 *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)puVar6) / 0x28)) {
    if (param_2 != 0) {
      puVar5 = puVar6 + 2;
      uVar11 = param_2;
      do {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar5[-1] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        *(undefined4 *)(puVar5 + 2) = 0x12;
        puVar6 = puVar6 + 5;
        puVar5 = puVar5 + 5;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      puVar6 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar6 + param_2 * 5);
    return;
  }
  puVar5 = (undefined8 *)*param_1;
  lVar10 = ((longlong)puVar6 - (longlong)puVar5) / 0x28;
  uVar11 = lVar10 * 2;
  if (lVar10 == 0) {
    uVar11 = 1;
  }
  if (uVar11 < lVar10 + param_2) {
    uVar11 = lVar10 + param_2;
  }
  puVar3 = (undefined4 *)0x0;
  if (uVar11 != 0) {
    puVar3 = (undefined4 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 0x28,(char)param_1[3],puVar5,0xfffffffffffffffe);
    puVar6 = (undefined8 *)param_1[1];
    puVar5 = (undefined8 *)*param_1;
  }
  puVar4 = puVar3;
  if (puVar5 != puVar6) {
    lVar10 = (longlong)puVar3 - (longlong)puVar5;
    puVar5 = puVar5 + 4;
    do {
      *puVar4 = *(undefined4 *)(puVar5 + -4);
      puVar9 = (undefined8 *)((longlong)puVar5 + lVar10 + -0x18);
      *puVar9 = 0;
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *(undefined4 *)puVar5;
      uVar2 = *puVar9;
      *puVar9 = puVar5[-3];
      puVar5[-3] = uVar2;
      uVar2 = *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = puVar5[-2];
      puVar5[-2] = uVar2;
      uVar2 = *(undefined8 *)(lVar10 + -8 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = puVar5[-1];
      puVar5[-1] = uVar2;
      uVar1 = *(undefined4 *)(lVar10 + (longlong)puVar5);
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *(undefined4 *)puVar5;
      *(undefined4 *)puVar5 = uVar1;
      puVar4 = puVar4 + 10;
      puVar9 = puVar5 + 1;
      puVar5 = puVar5 + 5;
    } while (puVar9 != puVar6);
  }
  if (param_2 != 0) {
    puVar6 = (undefined8 *)(puVar4 + 4);
    uVar8 = param_2;
    do {
      puVar6[-2] = 0;
      *(undefined4 *)((longlong)puVar6 + 0x14) = 0;
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 2) = 0x12;
      puVar6 = puVar6 + 5;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  lVar10 = param_1[1];
  lVar7 = *param_1;
  if (lVar7 != lVar10) {
    do {
      if (*(longlong *)(lVar7 + 8) != 0) {
        FUN_18074b280();
      }
      lVar7 = lVar7 + 0x28;
    } while (lVar7 != lVar10);
    lVar7 = *param_1;
  }
  if (lVar7 != 0) {
    FUN_18074b280(lVar7);
  }
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)(puVar4 + param_2 * 10);
  param_1[2] = (longlong)(puVar3 + uVar11 * 10);
  return;
}



/* tree_destroy_vector_nodes_rec @ 0x1800c45f0 */

void tree_destroy_vector_nodes_rec(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      tree_destroy_vector_nodes_rec(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      vector_release_pointers();
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* map_uint_find_or_insert @ 0x1800c4660 */

undefined8 *
map_uint_find_or_insert(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             uint *param_5)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  bool bVar5;
  
  plVar2 = (longlong *)*param_1;
  if ((param_4 == plVar2) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar2, *(uint *)(plVar2 + 4) < *param_5)) {
LAB_1800c46cf:
      uVar4 = 0;
      goto LAB_1800c46d2;
    }
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    if ((*(uint *)(param_4 + 4) < *param_5) && (*param_5 < *(uint *)(plVar2 + 4))) {
      if (*param_4 == 0) goto LAB_1800c46cf;
      uVar4 = 1;
      param_4 = plVar2;
LAB_1800c46d2:
      if (param_4 != (longlong *)0x0) {
        map_uint_insert_node(param_1,param_2,param_4,uVar4,param_5);
        return param_2;
      }
    }
  }
  bVar5 = true;
  plVar2 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar3 = (longlong *)param_1[2];
    do {
      plVar2 = plVar3;
      bVar5 = *param_5 < *(uint *)(plVar2 + 4);
      if (bVar5) {
        plVar3 = (longlong *)plVar2[1];
      }
      else {
        plVar3 = (longlong *)*plVar2;
      }
    } while (plVar3 != (longlong *)0x0);
  }
  plVar3 = plVar2;
  if (bVar5) {
    if (plVar2 != (longlong *)param_1[1]) {
      plVar3 = (longlong *)FUN_180772390(plVar2);
      goto LAB_1800c4733;
    }
    uVar1 = *param_5;
  }
  else {
LAB_1800c4733:
    uVar1 = *param_5;
    if (uVar1 <= *(uint *)(plVar3 + 4)) goto LAB_1800c47b8;
  }
  if ((plVar2 == param_1) || (uVar1 < *(uint *)(plVar2 + 4))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  *(uint *)(plVar3 + 4) = *param_5;
  plVar3[5] = 0;
  plVar3[6] = 0;
  plVar3[7] = 0;
  *(undefined4 *)(plVar3 + 8) = 3;
  FUN_1807727b0(plVar3,plVar2,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
LAB_1800c47b8:
  *param_2 = plVar3;
  return param_2;
}



/* tree_destroy_varstring_nodes_rec @ 0x1800c47d0 */

void tree_destroy_varstring_nodes_rec(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  while (param_2 != (undefined8 *)0x0) {
    tree_destroy_varstring_nodes_rec(param_1,*param_2);
    puVar1 = (undefined8 *)param_2[1];
    meta_mesh_node_destructor(param_2);
    FUN_18074b280(param_2);
    param_2 = puVar1;
  }
  return;
}



/* tree_destroy_pointer_nodes_rec @ 0x1800c4830 */

void tree_destroy_pointer_nodes_rec(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      tree_destroy_pointer_nodes_rec(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[5] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[5] + 0x38))();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* map_uint_insert_node @ 0x1800c48b0 */

longlong *
map_uint_insert_node(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,uint *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((char)param_4 == '\0') && (param_3 != param_1)) && (*(uint *)(param_3 + 0x20) <= *param_5))
  {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(uint *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 3;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}



/* insertion_sort_double_pairs @ 0x1800c4980 */

void insertion_sort_double_pairs(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = param_1;
  if (param_1 != param_2) {
    while (puVar5 = puVar5 + 2, puVar5 != param_2) {
      uVar1 = *puVar5;
      dVar2 = (double)puVar5[1];
      puVar6 = puVar5;
      puVar4 = puVar5;
      while ((puVar4 != param_1 && ((double)puVar4[-1] <= dVar2 && dVar2 != (double)puVar4[-1]))) {
        uVar3 = puVar4[-1];
        *puVar6 = puVar4[-2];
        puVar6[1] = uVar3;
        puVar6 = puVar6 + -2;
        puVar4 = puVar4 + -2;
      }
      *puVar6 = uVar1;
      puVar6[1] = dVar2;
    }
  }
  return;
}



/* insertion_sort_float_pairs @ 0x1800c49f0 */

void insertion_sort_float_pairs(undefined8 *param_1,undefined8 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar4 = param_1;
  if (param_1 != param_2) {
    while (puVar4 = puVar4 + 2, puVar4 != param_2) {
      uVar2 = *puVar4;
      fVar1 = *(float *)(puVar4 + 1);
      puVar5 = puVar4;
      puVar3 = puVar4;
      while ((puVar3 != param_1 &&
             (*(float *)(puVar3 + -1) <= fVar1 && fVar1 != *(float *)(puVar3 + -1)))) {
        *puVar5 = puVar3[-2];
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar3 + -1);
        puVar5 = puVar5 + -2;
        puVar3 = puVar3 + -2;
      }
      *(float *)(puVar5 + 1) = fVar1;
      *puVar5 = uVar2;
    }
  }
  return;
}



/* vector_release_pointers_thunk @ 0x1800c4af0 */

void vector_release_pointers_thunk(void)

{
  vector_release_pointers();
  return;
}



/* ref_pointer_destructor @ 0x1800c4b20 */

void ref_pointer_destructor(longlong param_1)

{
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))();
  }
  return;
}



/* sort_double_pairs_introsort @ 0x1800c4b50 */

void sort_double_pairs_introsort(undefined4 *param_1,undefined4 *param_2,longlong param_3,undefined1 param_4)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  double dVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
  uVar13 = (longlong)param_2 - (longlong)param_1;
  while ((0x1c0 < (longlong)(uVar13 & 0xfffffffffffffff0) && (0 < param_3))) {
    dVar2 = *(double *)(param_1 + 2);
    lVar14 = ((longlong)param_2 - (longlong)param_1 >> 4) -
             ((longlong)param_2 - (longlong)param_1 >> 0x3f) >> 1;
    dVar3 = *(double *)(param_1 + lVar14 * 4 + 2);
    dVar12 = dVar3;
    puVar15 = param_1 + lVar14 * 4;
    puVar18 = param_1;
    if (dVar3 < dVar2) {
      dVar12 = dVar2;
      puVar15 = param_1;
      puVar18 = param_1 + lVar14 * 4;
      dVar2 = dVar3;
    }
    if ((dVar2 <= *(double *)(param_2 + -2)) &&
       (puVar18 = puVar15, *(double *)(param_2 + -2) < dVar12)) {
      puVar18 = param_2 + -4;
    }
    uVar4 = *puVar18;
    dVar3 = *(double *)(puVar18 + 2);
    puVar15 = param_2;
    puVar18 = param_1;
    while( true ) {
      for (; dVar3 < *(double *)(puVar18 + 2); puVar18 = puVar18 + 4) {
      }
      puVar17 = puVar15 + -4;
      puVar16 = puVar17;
      if (*(double *)(puVar15 + -2) <= dVar3 && dVar3 != *(double *)(puVar15 + -2)) {
        do {
          puVar17 = puVar16 + -4;
          pdVar1 = (double *)(puVar16 + -2);
          puVar16 = puVar17;
        } while (*pdVar1 <= dVar3 && dVar3 != *pdVar1);
      }
      if (puVar17 <= puVar18) break;
      uVar5 = *puVar18;
      uVar6 = puVar18[1];
      uVar7 = puVar18[2];
      uVar8 = puVar18[3];
      uVar9 = puVar17[1];
      uVar10 = puVar17[2];
      uVar11 = puVar17[3];
      *puVar18 = *puVar17;
      puVar18[1] = uVar9;
      puVar18[2] = uVar10;
      puVar18[3] = uVar11;
      puVar18 = puVar18 + 4;
      *puVar17 = uVar5;
      puVar17[1] = uVar6;
      puVar17[2] = uVar7;
      puVar17[3] = uVar8;
      puVar15 = puVar17;
    }
    param_3 = param_3 + -1;
    sort_double_pairs_introsort(puVar18,param_2,param_3,param_4,uVar4);
    uVar13 = (longlong)puVar18 - (longlong)param_1;
    param_2 = puVar18;
  }
  if (param_3 == 0) {
    heapsort_double_pairs(param_1,param_2,param_2,param_4);
  }
  return;
}



/* sort_float_pairs_introsort @ 0x1800c4ca0 */

void sort_float_pairs_introsort(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined1 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  uVar9 = (longlong)param_2 - (longlong)param_1;
  while ((0x1c0 < (longlong)(uVar9 & 0xfffffffffffffff0) && (0 < param_3))) {
    fVar2 = *(float *)(param_1 + 1);
    lVar10 = ((longlong)param_2 - (longlong)param_1 >> 4) -
             ((longlong)param_2 - (longlong)param_1 >> 0x3f) >> 1;
    fVar3 = *(float *)(param_1 + lVar10 * 2 + 1);
    fVar8 = fVar3;
    puVar12 = param_1 + lVar10 * 2;
    puVar11 = param_1;
    if (fVar3 < fVar2) {
      fVar8 = fVar2;
      puVar12 = param_1;
      puVar11 = param_1 + lVar10 * 2;
      fVar2 = fVar3;
    }
    if ((fVar2 <= *(float *)(param_2 + -1)) && (puVar11 = puVar12, *(float *)(param_2 + -1) < fVar8)
       ) {
      puVar11 = param_2 + -2;
    }
    uVar4 = *(undefined4 *)puVar11;
    fVar3 = *(float *)(puVar11 + 1);
    puVar12 = param_2;
    puVar11 = param_1;
    while( true ) {
      for (; fVar3 < *(float *)(puVar11 + 1); puVar11 = puVar11 + 2) {
      }
      puVar14 = puVar12 + -2;
      puVar13 = puVar14;
      if (*(float *)(puVar12 + -1) <= fVar3 && fVar3 != *(float *)(puVar12 + -1)) {
        do {
          puVar14 = puVar13 + -2;
          pfVar1 = (float *)(puVar13 + -1);
          puVar13 = puVar14;
        } while (*pfVar1 <= fVar3 && fVar3 != *pfVar1);
      }
      if (puVar14 <= puVar11) break;
      uVar5 = *(undefined4 *)puVar11;
      uVar6 = *(undefined4 *)((longlong)puVar11 + 4);
      uVar7 = *(undefined4 *)(puVar11 + 1);
      *puVar11 = *puVar14;
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar14 + 1);
      puVar11 = puVar11 + 2;
      *(undefined4 *)puVar14 = uVar5;
      *(undefined4 *)((longlong)puVar14 + 4) = uVar6;
      *(undefined4 *)(puVar14 + 1) = uVar7;
      puVar12 = puVar14;
    }
    param_3 = param_3 + -1;
    sort_float_pairs_introsort(puVar11,param_2,param_3,param_4,uVar4);
    uVar9 = (longlong)puVar11 - (longlong)param_1;
    param_2 = puVar11;
  }
  if (param_3 == 0) {
    heapsort_float_pairs(param_1,param_2,param_2,param_4);
  }
  return;
}



/* heapsort_double_pairs @ 0x1800c4df0 */

void heapsort_double_pairs(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  
  lVar11 = (longlong)param_2 - (longlong)param_1 >> 4;
  puVar4 = param_2;
  if (1 < lVar11) {
    lVar10 = (lVar11 + -2 >> 1) + 1;
    puVar8 = param_1 + lVar10 * 2;
    lVar9 = lVar10 * 2 + 2;
    do {
      uVar1 = puVar8[-2];
      dVar2 = (double)puVar8[-1];
      lVar10 = lVar10 + -1;
      puVar8 = puVar8 + -2;
      lVar9 = lVar9 + -2;
      lVar7 = lVar10;
      lVar5 = lVar9;
      while (lVar5 < lVar11) {
        lVar6 = lVar5 + -1;
        if ((double)param_1[lVar5 * 2 + 1] < (double)param_1[lVar5 * 2 + -1] ||
            (double)param_1[lVar5 * 2 + 1] == (double)param_1[lVar5 * 2 + -1]) {
          lVar6 = lVar5;
        }
        uVar3 = (param_1 + lVar6 * 2)[1];
        param_1[lVar7 * 2] = param_1[lVar6 * 2];
        (param_1 + lVar7 * 2)[1] = uVar3;
        lVar7 = lVar6;
        lVar5 = lVar6 * 2 + 2;
      }
      if (lVar5 == lVar11) {
        uVar3 = (param_1 + lVar5 * 2 + -2)[1];
        param_1[lVar7 * 2] = param_1[lVar5 * 2 + -2];
        (param_1 + lVar7 * 2)[1] = uVar3;
        lVar7 = lVar5 + -1;
      }
      while ((lVar10 < lVar7 && (lVar5 = lVar7 + -1 >> 1, dVar2 < (double)param_1[lVar5 * 2 + 1])))
      {
        uVar3 = (param_1 + lVar5 * 2)[1];
        param_1[lVar7 * 2] = param_1[lVar5 * 2];
        (param_1 + lVar7 * 2)[1] = uVar3;
        lVar7 = lVar5;
      }
      param_1[lVar7 * 2] = uVar1;
      (param_1 + lVar7 * 2)[1] = dVar2;
    } while (lVar10 != 0);
  }
  for (; puVar4 < param_3; puVar4 = puVar4 + 2) {
    if ((double)param_1[1] < (double)puVar4[1]) {
      uVar1 = *puVar4;
      dVar2 = (double)puVar4[1];
      lVar9 = 0;
      lVar10 = 2;
      uVar3 = param_1[1];
      *puVar4 = *param_1;
      puVar4[1] = uVar3;
      bVar12 = lVar11 == 2;
      lVar7 = lVar9;
      if (2 < lVar11) {
        do {
          lVar9 = lVar10 + -1;
          if ((double)param_1[lVar10 * 2 + 1] < (double)param_1[lVar10 * 2 + -1] ||
              (double)param_1[lVar10 * 2 + 1] == (double)param_1[lVar10 * 2 + -1]) {
            lVar9 = lVar10;
          }
          lVar10 = lVar9 * 2 + 2;
          uVar3 = (param_1 + lVar9 * 2)[1];
          param_1[lVar7 * 2] = param_1[lVar9 * 2];
          (param_1 + lVar7 * 2)[1] = uVar3;
          bVar12 = lVar10 == lVar11;
          lVar7 = lVar9;
        } while (lVar10 < lVar11);
      }
      if (bVar12) {
        uVar3 = (param_1 + lVar10 * 2 + -2)[1];
        param_1[lVar9 * 2] = param_1[lVar10 * 2 + -2];
        (param_1 + lVar9 * 2)[1] = uVar3;
        lVar9 = lVar10 + -1;
      }
      while ((0 < lVar9 && (lVar10 = lVar9 + -1 >> 1, dVar2 < (double)param_1[lVar10 * 2 + 1]))) {
        uVar3 = (param_1 + lVar10 * 2)[1];
        param_1[lVar9 * 2] = param_1[lVar10 * 2];
        (param_1 + lVar9 * 2)[1] = uVar3;
        lVar9 = lVar10;
      }
      param_1[lVar9 * 2] = uVar1;
      (param_1 + lVar9 * 2)[1] = dVar2;
    }
  }
  if (1 < lVar11) {
    param_2 = param_2 + -2;
    do {
      uVar1 = *param_2;
      dVar2 = (double)param_2[1];
      lVar11 = lVar11 + -1;
      lVar9 = 0;
      uVar3 = param_1[1];
      lVar10 = 2;
      *param_2 = *param_1;
      param_2[1] = uVar3;
      bVar12 = lVar11 == 2;
      lVar7 = lVar9;
      if (2 < lVar11) {
        do {
          lVar9 = lVar10 + -1;
          if ((double)param_1[lVar10 * 2 + 1] < (double)param_1[lVar10 * 2 + -1] ||
              (double)param_1[lVar10 * 2 + 1] == (double)param_1[lVar10 * 2 + -1]) {
            lVar9 = lVar10;
          }
          lVar10 = lVar9 * 2 + 2;
          uVar3 = (param_1 + lVar9 * 2)[1];
          param_1[lVar7 * 2] = param_1[lVar9 * 2];
          (param_1 + lVar7 * 2)[1] = uVar3;
          bVar12 = lVar10 == lVar11;
          lVar7 = lVar9;
        } while (lVar10 < lVar11);
      }
      if (bVar12) {
        uVar3 = (param_1 + lVar10 * 2 + -2)[1];
        param_1[lVar9 * 2] = param_1[lVar10 * 2 + -2];
        (param_1 + lVar9 * 2)[1] = uVar3;
        lVar9 = lVar10 + -1;
      }
      while ((0 < lVar9 && (lVar11 = lVar9 + -1 >> 1, dVar2 < (double)param_1[lVar11 * 2 + 1]))) {
        uVar3 = (param_1 + lVar11 * 2)[1];
        param_1[lVar9 * 2] = param_1[lVar11 * 2];
        (param_1 + lVar9 * 2)[1] = uVar3;
        lVar9 = lVar11;
      }
      param_2 = param_2 + -2;
      lVar11 = (longlong)param_2 + (0x10 - (longlong)param_1) >> 4;
      param_1[lVar9 * 2] = uVar1;
      (param_1 + lVar9 * 2)[1] = dVar2;
    } while (1 < lVar11);
  }
  return;
}



/* heapsort_float_pairs @ 0x1800c5100 */

void heapsort_float_pairs(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined1 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  bool bVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  
  lVar6 = (longlong)param_2 - (longlong)param_1 >> 4;
  puVar3 = param_2;
  if (1 < lVar6) {
    lVar9 = (lVar6 + -2 >> 1) + 1;
    puVar7 = param_1 + lVar9 * 2;
    lVar10 = lVar9 * 2 + 2;
    do {
      uVar1 = puVar7[-2];
      uVar2 = puVar7[-1];
      lVar9 = lVar9 + -1;
      puVar7 = puVar7 + -2;
      lVar10 = lVar10 + -2;
      lVar8 = lVar9;
      lVar5 = lVar10;
      while (lVar5 < lVar6) {
        lVar4 = lVar5 + -1;
        if (*(float *)(param_1 + lVar5 * 2 + 1) < *(float *)(param_1 + lVar5 * 2 + -1) ||
            *(float *)(param_1 + lVar5 * 2 + 1) == *(float *)(param_1 + lVar5 * 2 + -1)) {
          lVar4 = lVar5;
        }
        param_1[lVar8 * 2] = param_1[lVar4 * 2];
        *(undefined4 *)(param_1 + lVar8 * 2 + 1) = *(undefined4 *)(param_1 + lVar4 * 2 + 1);
        lVar8 = lVar4;
        lVar5 = lVar4 * 2 + 2;
      }
      if (lVar5 == lVar6) {
        param_1[lVar8 * 2] = param_1[lVar5 * 2 + -2];
        *(undefined4 *)(param_1 + lVar8 * 2 + 1) = *(undefined4 *)(param_1 + lVar5 * 2 + -1);
        lVar8 = lVar5 + -1;
      }
      uStack_20._0_4_ = (float)uVar2;
      while ((lVar9 < lVar8 &&
             (lVar5 = lVar8 + -1 >> 1, (float)uStack_20 < *(float *)(param_1 + lVar5 * 2 + 1)))) {
        param_1[lVar8 * 2] = param_1[lVar5 * 2];
        *(undefined4 *)(param_1 + lVar8 * 2 + 1) = *(undefined4 *)(param_1 + lVar5 * 2 + 1);
        lVar8 = lVar5;
      }
      *(float *)(param_1 + lVar8 * 2 + 1) = (float)uStack_20;
      param_1[lVar8 * 2] = uVar1;
    } while (lVar9 != 0);
  }
  for (; puVar3 < param_3; puVar3 = puVar3 + 2) {
    if (*(float *)(param_1 + 1) < *(float *)(puVar3 + 1)) {
      local_28 = *puVar3;
      uStack_20 = puVar3[1];
      *puVar3 = *param_1;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_1 + 1);
      heap_adjust_float_pair(param_1,0,lVar6,0,&local_28,param_4);
    }
  }
  if (1 < lVar6) {
    param_2 = param_2 + -2;
    do {
      uVar1 = *param_2;
      uVar2 = param_2[1];
      lVar6 = lVar6 + -1;
      lVar10 = 0;
      *param_2 = *param_1;
      lVar9 = 2;
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
      bVar11 = lVar6 == 2;
      lVar8 = lVar10;
      if (2 < lVar6) {
        do {
          lVar10 = lVar9 + -1;
          if (*(float *)(param_1 + lVar9 * 2 + 1) < *(float *)(param_1 + lVar9 * 2 + -1) ||
              *(float *)(param_1 + lVar9 * 2 + 1) == *(float *)(param_1 + lVar9 * 2 + -1)) {
            lVar10 = lVar9;
          }
          lVar9 = lVar10 * 2 + 2;
          param_1[lVar8 * 2] = param_1[lVar10 * 2];
          *(undefined4 *)(param_1 + lVar8 * 2 + 1) = *(undefined4 *)(param_1 + lVar10 * 2 + 1);
          bVar11 = lVar9 == lVar6;
          lVar8 = lVar10;
        } while (lVar9 < lVar6);
      }
      if (bVar11) {
        param_1[lVar10 * 2] = param_1[lVar9 * 2 + -2];
        *(undefined4 *)(param_1 + lVar10 * 2 + 1) = *(undefined4 *)(param_1 + lVar9 * 2 + -1);
        lVar10 = lVar9 + -1;
      }
      uStack_20._0_4_ = (float)uVar2;
      while ((0 < lVar10 &&
             (lVar6 = lVar10 + -1 >> 1, (float)uStack_20 < *(float *)(param_1 + lVar6 * 2 + 1)))) {
        param_1[lVar10 * 2] = param_1[lVar6 * 2];
        *(undefined4 *)(param_1 + lVar10 * 2 + 1) = *(undefined4 *)(param_1 + lVar6 * 2 + 1);
        lVar10 = lVar6;
      }
      param_2 = param_2 + -2;
      param_1[lVar10 * 2] = uVar1;
      *(float *)(param_1 + lVar10 * 2 + 1) = (float)uStack_20;
      lVar6 = (0x10 - (longlong)param_1) + (longlong)param_2 >> 4;
    } while (1 < lVar6);
  }
  return;
}



/* heap_adjust_float_pair @ 0x1800c53e0 */

void heap_adjust_float_pair(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined8 *param_5)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  
  while( true ) {
    lVar4 = param_4 * 2;
    lVar3 = lVar4 + 2;
    if (param_3 <= lVar3) break;
    fVar2 = *(float *)(param_1 + 8 + lVar3 * 0x10);
    pfVar1 = (float *)(param_1 + -8 + lVar3 * 0x10);
    lVar4 = lVar4 + 1;
    if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
      lVar4 = lVar3;
    }
    *(undefined8 *)(param_1 + param_4 * 0x10) = *(undefined8 *)(param_1 + lVar4 * 0x10);
    *(undefined4 *)(param_1 + 8 + param_4 * 0x10) = *(undefined4 *)(param_1 + 8 + lVar4 * 0x10);
    param_4 = lVar4;
  }
  if (lVar3 == param_3) {
    *(undefined8 *)(param_1 + param_4 * 0x10) = *(undefined8 *)(param_1 + -0x10 + lVar3 * 0x10);
    *(undefined4 *)(param_1 + 8 + param_4 * 0x10) = *(undefined4 *)(param_1 + -8 + lVar3 * 0x10);
    param_4 = lVar4 + 1;
  }
  while ((param_2 < param_4 &&
         (lVar4 = param_4 + -1 >> 1,
         *(float *)(param_5 + 1) < *(float *)(param_1 + 8 + lVar4 * 0x10)))) {
    *(undefined8 *)(param_1 + param_4 * 0x10) = *(undefined8 *)(param_1 + lVar4 * 0x10);
    *(undefined4 *)(param_1 + 8 + param_4 * 0x10) = *(undefined4 *)(param_1 + 8 + lVar4 * 0x10);
    param_4 = lVar4;
  }
  *(undefined8 *)(param_1 + param_4 * 0x10) = *param_5;
  *(undefined4 *)(param_1 + 8 + param_4 * 0x10) = *(undefined4 *)(param_5 + 1);
  return;
}



/* vector_erase_pointer_at @ 0x1800c5610 */

longlong * vector_erase_pointer_at(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar3 = *(longlong **)(param_1 + 8);
  if ((param_2 + 1 < plVar3) &&
     (lVar4 = (longlong)plVar3 - (longlong)(param_2 + 1) >> 3, plVar5 = param_2, 0 < lVar4)) {
    do {
      plVar3 = plVar5 + 1;
      lVar1 = *plVar3;
      *plVar3 = 0;
      plVar2 = (longlong *)*plVar5;
      *plVar5 = lVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      lVar4 = lVar4 + -1;
      plVar5 = plVar3;
    } while (0 < lVar4);
    plVar3 = *(longlong **)(param_1 + 8);
  }
  *(longlong **)(param_1 + 8) = plVar3 + -1;
  plVar3 = (longlong *)plVar3[-1];
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  return param_2;
}



/* resource_hashtable_clear @ 0x1800c7950 */

void resource_hashtable_clear(void)

{
  FUN_1800cbbf0();
  return;
}



/* resource_hashtable_clear_2 @ 0x1800c7970 */

void resource_hashtable_clear_2(void)

{
  FUN_1800cbbf0();
  return;
}



/* FUN_1800cbbf0 @ 0x1800cbbf0 */

void FUN_1800cbbf0(longlong param_1)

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
        lVar3 = *(longlong *)(lVar4 + 0x10);
        if (*(longlong **)(lVar4 + 8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar4 + 8) + 0x38))();
        }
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
  }
  return;
}



/* hashtable_insert @ 0x1800cbca0 */

undefined8 *
hashtable_insert(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong param_5)

{
  size_t _Size;
  ulonglong *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar4 = param_5;
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + uVar8 * 8);
  plVar2 = (longlong *)*plVar3;
  if (plVar2 != (longlong *)0x0) {
    do {
      if (*param_4 == *plVar2) {
        *param_2 = plVar2;
        param_2[1] = plVar3;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      plVar2 = (longlong *)plVar2[2];
    } while (plVar2 != (longlong *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,*(undefined1 *)(param_1 + 0x2c));
  *plVar3 = *param_4;
  uVar7 = 0;
  plVar3[1] = 0;
  plVar3[2] = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar6 = (ulonglong)param_5._4_4_;
    uVar8 = uVar4 % uVar6;
    _Size = uVar6 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        puVar1 = *(ulonglong **)(lVar5 + uVar7 * 8);
        while (puVar1 != (ulonglong *)0x0) {
          uVar4 = *puVar1;
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = puVar1[2];
          puVar1[2] = *(ulonglong *)((longlong)_Dst + (uVar4 % uVar6) * 8);
          *(ulonglong **)((longlong)_Dst + (uVar4 % uVar6) * 8) = puVar1;
          lVar5 = *(longlong *)(param_1 + 8);
          puVar1 = *(ulonglong **)(lVar5 + uVar7 * 8);
        }
        uVar7 = uVar7 + 1;
        uVar4 = *(ulonglong *)(param_1 + 0x10);
      } while (uVar7 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280(lVar5);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  plVar3[2] = *(longlong *)((longlong)_Dst + uVar8 * 8);
  *(longlong **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = plVar3;
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  lVar5 = *(longlong *)(param_1 + 8);
  *param_2 = plVar3;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}



/* lambda_target_copy @ 0x1800cc160 */

void lambda_target_copy(longlong param_1,longlong param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  void *_Dst;
  
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)param_4[1];
  uVar9 = *(undefined8 *)(lVar2 + 0x2ec);
  lVar3 = *(longlong *)*param_4;
  *(undefined8 *)(lVar3 + 0x14) = *(undefined8 *)(lVar2 + 0x2e4);
  *(undefined8 *)(lVar3 + 0x1c) = uVar9;
  uVar9 = *(undefined8 *)(lVar2 + 0x2fc);
  *(undefined8 *)(lVar3 + 0x24) = *(undefined8 *)(lVar2 + 0x2f4);
  *(undefined8 *)(lVar3 + 0x2c) = uVar9;
  uVar9 = *(undefined8 *)(lVar2 + 0x30c);
  *(undefined8 *)(lVar3 + 0x34) = *(undefined8 *)(lVar2 + 0x304);
  *(undefined8 *)(lVar3 + 0x3c) = uVar9;
  uVar9 = *(undefined8 *)(lVar2 + 0x31c);
  *(undefined8 *)(lVar3 + 0x44) = *(undefined8 *)(lVar2 + 0x314);
  *(undefined8 *)(lVar3 + 0x4c) = uVar9;
  uVar6 = *(undefined4 *)(lVar2 + 0x328);
  uVar7 = *(undefined4 *)(lVar2 + 0x32c);
  uVar8 = *(undefined4 *)(lVar2 + 0x330);
  *(undefined4 *)(lVar3 + 0x54) = *(undefined4 *)(lVar2 + 0x324);
  *(undefined4 *)(lVar3 + 0x58) = uVar6;
  *(undefined4 *)(lVar3 + 0x5c) = uVar7;
  *(undefined4 *)(lVar3 + 0x60) = uVar8;
  *(undefined8 *)(lVar3 + 100) = *(undefined8 *)(lVar2 + 0x334);
  plVar4 = *(longlong **)*param_4;
  if ((((char)plVar4[2] == '\0') && (*(char *)((longlong)plVar4 + 0x11) == '\0')) && (*plVar4 != 0))
  {
    FUN_18074b280();
  }
  *(undefined2 *)(plVar4 + 2) = 1;
  *plVar4 = lVar1;
  plVar4[1] = param_2;
  puVar5 = *(undefined8 **)*param_4;
  if ((*(char *)((longlong)puVar5 + 0x66) == '\0') && (*(char *)(puVar5 + 2) != '\0')) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,puVar5[1],3);
    memcpy(_Dst,(void *)*puVar5,puVar5[1]);
    *puVar5 = _Dst;
    *(undefined1 *)(puVar5 + 2) = 0;
  }
  return;
}



/* std_function_vtable_query @ 0x1800cc260 */

TypeDescriptor * std_function_vtable_query(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_1bd0d5ee51b8d9d6944a4f32e0c24631>::RTTI_Type_Descriptor;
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



/* tree_map_set_init @ 0x1800ccca0 */

undefined8 * tree_map_set_init(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  puVar1 = param_1 + 4;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 9) = 3;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  puVar1 = param_1 + 10;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xf) = 3;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 3;
  puVar1 = param_1 + 0x14;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x19) = 3;
  *puVar1 = puVar1;
  param_1[0x15] = puVar1;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  return param_1;
}



/* tree_map_destroy @ 0x1800ccd70 */

void tree_map_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_map_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* tree_map_clear @ 0x1800ccda0 */

void tree_map_clear(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800ce5c0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* tree_map_destroy_2 @ 0x1800ccdd0 */

void tree_map_destroy_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_map_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* tree_map_clear_2 @ 0x1800cce00 */

void tree_map_clear_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800ce5c0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* tree_map_find_or_insert_by_name @ 0x1800cdf40 */

undefined8 * tree_map_find_or_insert_by_name(undefined8 *param_1,longlong param_2)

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
            goto LAB_1800cdfb7;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_1800cdfb7:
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
LAB_1800ce007:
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
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800ce007;
    }
  }
  plVar4 = (longlong *)tree_map_insert_by_string(param_1,local_res8,lVar9,puVar10,param_2);
  return (undefined8 *)(*plVar4 + 0x40);
}



/* tree_map_destroy_3 @ 0x1800ce040 */

void tree_map_destroy_3(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_map_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* tree_map_clear_3 @ 0x1800ce060 */

void tree_map_clear_3(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800ce5c0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* tree_map_insert_by_string @ 0x1800ce080 */

undefined8 *
tree_map_insert_by_string(longlong *param_1,undefined8 *param_2,char param_3,longlong *param_4,longlong param_5)

{
  byte bVar1;
  longlong *plVar2;
  byte *pbVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_res8;
  char local_res18 [16];
  
  plVar2 = (longlong *)*param_1;
  local_res18[0] = param_3;
  if ((param_4 == plVar2) || (param_4 == param_1)) {
    if ((param_1[4] == 0) || (*(int *)(param_5 + 0x10) == 0)) goto LAB_1800ce1a3;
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
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800ce1a3;
    }
LAB_1800ce177:
    uVar4 = 0;
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1800ce1a3;
    if ((int)param_4[6] != 0) {
      pbVar3 = *(byte **)(param_5 + 8);
      lVar6 = param_4[5] - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar5 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar5) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800ce1a3;
    }
    if ((int)plVar2[6] == 0) goto LAB_1800ce1a3;
    pbVar3 = (byte *)plVar2[5];
    lVar6 = *(longlong *)(param_5 + 8) - (longlong)pbVar3;
    do {
      bVar1 = *pbVar3;
      uVar5 = (uint)pbVar3[lVar6];
      if (bVar1 != uVar5) break;
      pbVar3 = pbVar3 + 1;
    } while (uVar5 != 0);
    if ((int)(bVar1 - uVar5) < 1) goto LAB_1800ce1a3;
    if (*param_4 == 0) goto LAB_1800ce177;
    uVar4 = 1;
    param_4 = plVar2;
  }
  if (param_4 != (longlong *)0x0) {
    map_insert_node_str_48a(param_1,param_2,param_4,uVar4,param_5);
    return param_2;
  }
LAB_1800ce1a3:
  uVar4 = string_map_find_node(param_1,local_res18,param_5);
  if (local_res18[0] != '\0') {
    map_insert_node_str_48a(param_1,&local_res8,uVar4,0,param_5);
    uVar4 = local_res8;
  }
  *param_2 = uVar4;
  return param_2;
}



/* tree_map_node_release @ 0x1800ce1f0 */

void tree_map_node_release(undefined8 param_1,longlong param_2)

{
  if (*(longlong **)(param_2 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_2 + 0x40) + 0x38))();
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



/* tree_map_destroy_recursive @ 0x1800ce270 */

void tree_map_destroy_recursive(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      tree_map_destroy_recursive(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[8] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[8] + 0x38))();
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



/* tree_map_emplace_node @ 0x1800ce330 */

undefined8 *
tree_map_emplace_node(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800ce454;
      }
LAB_1800ce437:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_1800ce43a:
      if (plVar5 != (longlong *)0x0) {
        string_map_emplace(param_1,param_2,plVar5,uVar9,param_5);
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800ce454;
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
          if (*param_4 == 0) goto LAB_1800ce437;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_1800ce43a;
        }
      }
    }
  }
LAB_1800ce454:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_1800ce472:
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
      if (!bVar2) goto LAB_1800ce472;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_1800ce492;
    }
  }
  else {
LAB_1800ce492:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1800ce59b;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1800ce59b;
    }
  }
  if (plVar8 == param_1) {
LAB_1800ce54d:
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800ce507;
      }
      goto LAB_1800ce54d;
    }
LAB_1800ce507:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  FUN_180722e70(plVar5 + 4,param_5);
  plVar5[8] = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_1800ce59b:
  *param_2 = plVar5;
  return param_2;
}



/* FUN_1800ce5c0 @ 0x1800ce5c0 */

void FUN_1800ce5c0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_1800ce5c0(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[6] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[6] + 0x38))();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* guid_map_emplace @ 0x1800ce640 */

undefined8 *
guid_map_emplace(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
LAB_1800ce6ee:
      uVar7 = 0;
      goto LAB_1800ce6f1;
    }
  }
  else {
    plVar6 = (longlong *)FUN_180772760(param_4);
    iVar5 = memcmp(param_4 + 4,param_5,0x10);
    if ((iVar5 < 0) && (iVar5 = memcmp(param_5,plVar6 + 4,0x10), iVar5 < 0)) {
      if (*param_4 == 0) goto LAB_1800ce6ee;
      uVar7 = 1;
      param_4 = plVar6;
LAB_1800ce6f1:
      if (param_4 != (longlong *)0x0) {
        guid_map_insert_node(param_1,param_2,param_4,uVar7,param_5);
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
      goto LAB_1800ce764;
    }
  }
  else {
LAB_1800ce764:
    iVar5 = memcmp(plVar6 + 4,param_5,0x10);
    if (-1 < iVar5) goto LAB_1800ce7e6;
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
  plVar6[6] = 0;
  FUN_1807727b0(plVar6,plVar4,param_1,uVar7);
  param_1[4] = param_1[4] + 1;
LAB_1800ce7e6:
  *param_2 = plVar6;
  return param_2;
}



/* string_map_emplace @ 0x1800ce810 */

longlong *
string_map_emplace(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_1800ce87a:
      uVar5 = 1;
      goto LAB_1800ce885;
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
      if ((int)(bVar1 - uVar3) < 1) goto LAB_1800ce87a;
    }
  }
  uVar5 = 0;
LAB_1800ce885:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar4 + 0x20,param_5);
  *(undefined8 *)(lVar4 + 0x40) = 0;
  FUN_1807727b0(lVar4,param_3,param_1,uVar5);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}



/* guid_map_insert_node @ 0x1800ce8f0 */

longlong *
guid_map_insert_node(longlong param_1,longlong *param_2,longlong param_3,char param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((param_4 == '\0') && (param_3 != param_1)) {
    iVar4 = memcmp(param_5,(void *)(param_3 + 0x20),0x10);
    if (-1 < iVar4) {
      uVar6 = 1;
      goto LAB_1800ce949;
    }
  }
  uVar6 = 0;
LAB_1800ce949:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 0x28));
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(undefined4 *)(lVar5 + 0x20) = *param_5;
  *(undefined4 *)(lVar5 + 0x24) = uVar1;
  *(undefined4 *)(lVar5 + 0x28) = uVar2;
  *(undefined4 *)(lVar5 + 0x2c) = uVar3;
  *(undefined8 *)(lVar5 + 0x30) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar6,uVar7);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}



/* zero_init_small_struct @ 0x1800d0850 */

void zero_init_small_struct(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  return;
}



/* compare_uint_greater @ 0x1800e0940 */

undefined4 compare_uint_greater(uint *param_1,uint *param_2)

{
  return CONCAT31((int3)(*param_2 >> 8),*param_2 < *param_1);
}



/* destruct_array_18 @ 0x1800e54c0 */

void destruct_array_18(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 8),0x18,2,FUN_1800f7bf0);
  return;
}



/* destruct_array_488 @ 0x1800e5590 */

void destruct_array_488(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x488,2,FUN_1800f77f0);
  return;
}



/* destruct_array_248 @ 0x1800e55c0 */

void destruct_array_248(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x248,2,FUN_1800f76d0);
  return;
}



/* destruct_array_4808 @ 0x1800e55f0 */

void destruct_array_4808(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x4808,2,FUN_1800f79d0);
  return;
}



/* destruct_array_908 @ 0x1800e5620 */

void destruct_array_908(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x908,2,FUN_1800f7970);
  return;
}



/* destruct_array_50 @ 0x1800e5650 */

void destruct_array_50(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x50,2,FUN_1800f7790);
  return;
}



/* destruct_array_98 @ 0x1800e5680 */

void destruct_array_98(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x98,2,FUN_1800f7730);
  return;
}



/* paged24_pair_qsort @ 0x1800fa1c0 */

void paged24_pair_qsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  int iVar20;
  ulonglong uVar21;
  bool bVar22;
  uint uStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  longlong lStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  ulonglong uStack_50;
  
  lVar17 = (longlong)(int)param_2[1];
  uVar21 = (ulonglong)(int)param_1[1];
  lVar11 = lVar17 - uVar21;
  do {
    if ((lVar11 < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        local_88 = *param_2;
        lStack_80 = param_2[1];
        local_68 = (undefined4)*param_1;
        uStack_64 = *(undefined4 *)((longlong)param_1 + 4);
        uStack_60 = (undefined4)param_1[1];
        uStack_5c = *(undefined4 *)((longlong)param_1 + 0xc);
        local_78 = local_88;
        lStack_70 = lStack_80;
        paged24_pair_heapsort(&local_68,&local_78,&local_88);
      }
      return;
    }
    uVar16 = (int)lVar17 - 1;
    uVar14 = uVar16 >> 0xb;
    puVar12 = (ulonglong *)
              (*(longlong *)(*param_2 + 8 + (ulonglong)uVar14 * 8) +
              (ulonglong)(uVar16 + uVar14 * -0x800) * 0x18);
    iVar20 = (int)uVar21;
    uVar14 = (int)(((longlong)(int)lVar17 - (longlong)iVar20) / 2) + iVar20;
    uVar16 = uVar14 >> 0xb;
    puVar1 = (ulonglong *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar16 * 8) +
             (ulonglong)(uVar14 + uVar16 * -0x800) * 0x18);
    uVar21 = uVar21 >> 0xb & 0x1fffff;
    uVar13 = (ulonglong)(uint)(iVar20 + (int)uVar21 * -0x800);
    lVar17 = *(longlong *)(*param_1 + 8 + uVar21 * 8);
    uVar21 = *puVar1;
    puVar18 = (ulonglong *)(lVar17 + uVar13 * 0x18);
    uVar13 = *(ulonglong *)(lVar17 + uVar13 * 0x18);
    bVar22 = uVar13 < uVar21;
    if (uVar13 == uVar21) {
      bVar22 = puVar18[1] < puVar1[1];
    }
    uVar15 = *puVar12;
    if (bVar22) {
      bVar22 = uVar21 < uVar15;
      if (uVar21 == uVar15) {
        bVar22 = puVar1[1] < puVar12[1];
      }
      puVar19 = puVar1;
      if (!bVar22) {
        bVar22 = uVar13 < uVar15;
        if (uVar13 == uVar15) {
          bVar22 = puVar18[1] < puVar12[1];
        }
LAB_1800fa309:
        puVar19 = puVar18;
        if (bVar22) {
          puVar19 = puVar12;
        }
      }
    }
    else {
      bVar22 = uVar13 < uVar15;
      if (uVar13 == uVar15) {
        bVar22 = puVar18[1] < puVar12[1];
      }
      puVar19 = puVar18;
      if (!bVar22) {
        bVar22 = uVar21 < uVar15;
        puVar18 = puVar1;
        if (uVar21 == uVar15) {
          bVar22 = puVar1[1] < puVar12[1];
        }
        goto LAB_1800fa309;
      }
    }
    local_58 = *puVar19;
    uStack_50 = puVar19[1];
    lVar10 = *param_1;
    lVar11 = *param_1;
    uStack_b0 = *(uint *)(param_1 + 1);
    uVar6 = *(undefined4 *)((longlong)param_1 + 0xc);
    lVar17 = *param_2;
    uVar21 = param_2[1] & 0xffffffff;
    while( true ) {
      while( true ) {
        uVar14 = uStack_b0 >> 0xb;
        uVar15 = (ulonglong)(uStack_b0 + uVar14 * -0x800);
        lVar5 = *(longlong *)(lVar11 + 8 + (ulonglong)uVar14 * 8);
        uVar13 = *(ulonglong *)(lVar5 + uVar15 * 0x18);
        bVar22 = uVar13 < local_58;
        if (uVar13 == local_58) {
          bVar22 = *(ulonglong *)(lVar5 + 8 + uVar15 * 0x18) < uStack_50;
        }
        if (!bVar22) break;
        uStack_b0 = uStack_b0 + 1;
      }
      do {
        uVar16 = (int)uVar21 - 1;
        uVar21 = (ulonglong)uVar16;
        puVar12 = (ulonglong *)
                  (*(longlong *)(lVar17 + 8 + (ulonglong)(uVar16 >> 0xb) * 8) +
                  (ulonglong)(uVar16 + (uVar16 >> 0xb) * -0x800) * 0x18);
        uVar13 = *puVar12;
        bVar22 = local_58 < uVar13;
        if (local_58 == uVar13) {
          bVar22 = uStack_50 < puVar12[1];
        }
      } while (bVar22);
      if ((int)uVar16 <= (int)uStack_b0) break;
      uVar13 = (ulonglong)(uStack_b0 + uVar14 * -0x800);
      uStack_b0 = uStack_b0 + 1;
      puVar2 = (undefined8 *)
               (*(longlong *)(lVar17 + 8 + (ulonglong)(uVar16 >> 0xb) * 8) +
               (ulonglong)(uVar16 + (uVar16 >> 0xb) * -0x800) * 0x18);
      lVar5 = *(longlong *)(lVar11 + 8 + (ulonglong)uVar14 * 8);
      uVar7 = puVar2[1];
      puVar3 = (undefined8 *)(lVar5 + uVar13 * 0x18);
      uVar8 = *puVar3;
      uVar9 = puVar3[1];
      uVar4 = *(undefined8 *)(lVar5 + 0x10 + uVar13 * 0x18);
      puVar3 = (undefined8 *)(lVar5 + uVar13 * 0x18);
      *puVar3 = *puVar2;
      puVar3[1] = uVar7;
      *(undefined8 *)(lVar5 + 0x10 + uVar13 * 0x18) = puVar2[2];
      *puVar2 = uVar8;
      puVar2[1] = uVar9;
      puVar2[2] = uVar4;
    }
    local_a8 = *param_2;
    lStack_a0 = param_2[1];
    param_3 = param_3 + -1;
    lVar17 = CONCAT44(uVar6,uStack_b0);
    local_98 = lVar10;
    lStack_90 = lVar17;
    paged24_pair_qsort(&local_98,&local_a8,param_3);
    uVar21 = (ulonglong)(int)param_1[1];
    *param_2 = lVar10;
    param_2[1] = lVar17;
    lVar17 = (longlong)(int)param_2[1];
    lVar11 = lVar17 - uVar21;
  } while( true );
}



/* paged24_pair_insertion_sort @ 0x1800fa4f0 */

void paged24_pair_insertion_sort(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  ulonglong *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  bool bVar19;
  
  uVar5 = *(uint *)(param_1 + 1);
  uVar6 = *(uint *)(param_2 + 8);
  if (uVar5 != uVar6) {
    lVar11 = *param_1;
    lVar10 = *param_1;
    uVar12 = *(uint *)(param_1 + 1);
    while (uVar12 = uVar12 + 1, uVar12 != uVar6) {
      lVar7 = *(longlong *)(lVar10 + 8 + (ulonglong)(uVar12 >> 0xb) * 8);
      uVar15 = (ulonglong)(uVar12 + (uVar12 >> 0xb) * -0x800);
      uVar3 = *(undefined8 *)(lVar7 + 0x10 + uVar15 * 0x18);
      puVar14 = (ulonglong *)(lVar7 + uVar15 * 0x18);
      uVar15 = *puVar14;
      uVar8 = puVar14[1];
      uVar13 = uVar12;
      uVar18 = uVar12;
      while (uVar18 != uVar5) {
        uVar18 = uVar18 - 1;
        uVar17 = (ulonglong)(uVar18 & 0x7ff);
        puVar14 = (ulonglong *)
                  (*(longlong *)(lVar11 + 8 + (ulonglong)(uVar18 >> 0xb) * 8) + uVar17 * 0x18);
        uVar16 = *puVar14;
        bVar19 = uVar15 < uVar16;
        if (uVar15 == uVar16) {
          bVar19 = uVar8 < puVar14[1];
        }
        if (!bVar19) break;
        lVar7 = *(longlong *)(lVar11 + 8 + (ulonglong)(uVar18 >> 0xb) * 8);
        puVar1 = (undefined8 *)(lVar7 + uVar17 * 0x18);
        uVar9 = puVar1[1];
        uVar4 = *(undefined8 *)(lVar7 + 0x10 + uVar17 * 0x18);
        lVar7 = *(longlong *)(lVar11 + 8 + (ulonglong)(uVar13 >> 0xb) * 8);
        uVar16 = (ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800);
        puVar2 = (undefined8 *)(lVar7 + uVar16 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar9;
        *(undefined8 *)(lVar7 + 0x10 + uVar16 * 0x18) = uVar4;
        uVar13 = uVar13 - 1;
      }
      uVar16 = (ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800);
      lVar7 = *(longlong *)(lVar11 + 8 + (ulonglong)(uVar13 >> 0xb) * 8);
      puVar14 = (ulonglong *)(lVar7 + uVar16 * 0x18);
      *puVar14 = uVar15;
      puVar14[1] = uVar8;
      *(undefined8 *)(lVar7 + 0x10 + uVar16 * 0x18) = uVar3;
    }
  }
  return;
}



/* paged24_comp_qsort @ 0x1800fa680 */

void paged24_comp_qsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b8;
  longlong lStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  longlong lStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  lVar10 = (longlong)(int)param_2[1];
  uVar3 = *(uint *)(param_1 + 1);
  lVar11 = (longlong)(int)uVar3;
  lVar5 = lVar10 - lVar11;
  do {
    if ((lVar5 < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        local_88 = *param_2;
        lStack_80 = param_2[1];
        local_68 = (undefined4)*param_1;
        uStack_64 = *(undefined4 *)((longlong)param_1 + 4);
        uStack_60 = (undefined4)param_1[1];
        uStack_5c = *(undefined4 *)((longlong)param_1 + 0xc);
        local_78 = local_88;
        lStack_70 = lStack_80;
        paged24_comp_heapsort(&local_68,&local_78,&local_88);
      }
      return;
    }
    uVar9 = (int)lVar10 - 1;
    uVar6 = uVar9 >> 0xb;
    puVar1 = (undefined8 *)
             (*(longlong *)(*param_2 + 8 + (ulonglong)uVar6 * 8) +
             (ulonglong)(uVar9 + uVar6 * -0x800) * 0x18);
    uVar6 = (int)(((int)lVar10 - lVar11) / 2) + uVar3;
    uVar9 = uVar6 >> 0xb;
    puVar7 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar9 * 8) +
             (ulonglong)(uVar6 + uVar9 * -0x800) * 0x18);
    puVar2 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)(uVar3 >> 0xb) * 8) +
             (ulonglong)(uVar3 + (uVar3 >> 0xb) * -0x800) * 0x18);
    cVar4 = render_item_less_compare(puVar2[2],puVar7[2]);
    if (cVar4 == '\0') {
      cVar4 = render_item_less_compare(puVar2[2],puVar1[2]);
      puVar8 = puVar2;
      if (cVar4 == '\0') {
        cVar4 = render_item_less_compare(puVar7[2],puVar1[2]);
        goto LAB_1800fa798;
      }
    }
    else {
      cVar4 = render_item_less_compare(puVar7[2],puVar1[2]);
      puVar8 = puVar7;
      if (cVar4 == '\0') {
        cVar4 = render_item_less_compare(puVar2[2],puVar1[2]);
        puVar7 = puVar2;
LAB_1800fa798:
        puVar8 = puVar7;
        if (cVar4 != '\0') {
          puVar8 = puVar1;
        }
      }
    }
    local_58 = *puVar8;
    uStack_50 = puVar8[1];
    local_48 = puVar8[2];
    local_d8 = (undefined4)*param_2;
    uStack_d4 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_d0 = (undefined4)param_2[1];
    uStack_cc = *(undefined4 *)((longlong)param_2 + 0xc);
    local_c8 = (undefined4)*param_1;
    uStack_c4 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_c0 = (undefined4)param_1[1];
    uStack_bc = *(undefined4 *)((longlong)param_1 + 0xc);
    paged24_comp_partition(&local_b8,&local_c8,&local_d8,&local_58);
    lVar5 = lStack_b0;
    lVar10 = local_b8;
    local_a8 = (undefined4)*param_2;
    uStack_a4 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_a0 = (undefined4)param_2[1];
    uStack_9c = *(undefined4 *)((longlong)param_2 + 0xc);
    param_3 = param_3 + -1;
    local_98 = local_b8;
    lStack_90 = lStack_b0;
    paged24_comp_qsort(&local_98,&local_a8,param_3,render_item_less_compare);
    *param_2 = lVar10;
    param_2[1] = lVar5;
    lVar10 = (longlong)(int)param_2[1];
    lVar5 = lVar10 - lVar11;
  } while( true );
}



/* paged16_comp_qsort @ 0x1800fa8c0 */

void paged16_comp_qsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  char cVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  uint uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  longlong lStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  iVar2 = (int)param_1[1];
  lVar20 = (longlong)(int)param_2[1];
  lVar19 = lVar20 - iVar2;
  do {
    if ((lVar19 < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        local_88 = *param_2;
        lStack_80 = param_2[1];
        local_68 = (undefined4)*param_1;
        uStack_64 = *(undefined4 *)((longlong)param_1 + 4);
        uStack_60 = (undefined4)param_1[1];
        uStack_5c = *(undefined4 *)((longlong)param_1 + 0xc);
        local_78 = local_88;
        lStack_70 = lStack_80;
        paged16_comp_heapsort(&local_68,&local_78,&local_88);
      }
      return;
    }
    uVar18 = (int)lVar20 - 1;
    uVar13 = uVar18 >> 0xb;
    puVar17 = (undefined8 *)
              (*(longlong *)(*param_2 + 8 + (ulonglong)uVar13 * 8) +
              (ulonglong)(uVar18 + uVar13 * -0x800) * 0x10);
    uVar13 = (int)(((longlong)(int)lVar20 - (longlong)iVar2) / 2) + iVar2;
    uVar18 = uVar13 >> 0xb;
    puVar14 = (undefined8 *)
              (*(longlong *)(*param_1 + 8 + (ulonglong)uVar18 * 8) +
              (ulonglong)(uVar13 + uVar18 * -0x800) * 0x10);
    uVar12 = (ulonglong)(longlong)iVar2 >> 0xb & 0x1fffff;
    puVar16 = (undefined8 *)
              (*(longlong *)(*param_1 + 8 + uVar12 * 8) +
              (ulonglong)(uint)(iVar2 + (int)uVar12 * -0x800) * 0x10);
    cVar11 = compare_uint_greater(puVar16,puVar14);
    if (cVar11 == '\0') {
      cVar11 = compare_uint_greater(puVar16,puVar17);
      puVar15 = puVar16;
      if (cVar11 == '\0') {
        cVar11 = compare_uint_greater(puVar14,puVar17);
        goto LAB_1800fa9e7;
      }
    }
    else {
      cVar11 = compare_uint_greater(puVar14,puVar17);
      puVar15 = puVar14;
      if (cVar11 == '\0') {
        cVar11 = compare_uint_greater(puVar16,puVar17);
        puVar14 = puVar16;
LAB_1800fa9e7:
        puVar15 = puVar14;
        if (cVar11 != '\0') {
          puVar15 = puVar17;
        }
      }
    }
    local_b8 = *puVar15;
    uStack_b0 = puVar15[1];
    lVar20 = *param_2;
    lStack_a0 = param_2[1];
    lVar10 = *param_1;
    lVar19 = *param_1;
    uStack_c0 = *(uint *)(param_1 + 1);
    uVar4 = *(undefined4 *)((longlong)param_1 + 0xc);
    uVar13 = (uint)lStack_a0;
    local_a8 = lVar20;
    while( true ) {
      while( true ) {
        uVar18 = uStack_c0 >> 0xb;
        cVar11 = compare_uint_greater(*(longlong *)(lVar19 + 8 + (ulonglong)uVar18 * 8) +
                               (ulonglong)(uStack_c0 + uVar18 * -0x800) * 0x10,&local_b8);
        if (cVar11 == '\0') break;
        uStack_c0 = uStack_c0 + 1;
      }
      uVar13 = uVar13 - 1;
      cVar11 = compare_uint_greater(&local_b8,
                             (ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800) * 0x10 +
                             *(longlong *)(lVar20 + 8 + (ulonglong)(uVar13 >> 0xb) * 8));
      while (cVar11 != '\0') {
        uVar13 = uVar13 - 1;
        cVar11 = compare_uint_greater(&local_b8,
                               (ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800) * 0x10 +
                               *(longlong *)(lVar20 + 8 + (ulonglong)(uVar13 >> 0xb) * 8));
      }
      if ((int)uVar13 <= (int)uStack_c0) break;
      uVar12 = (ulonglong)(uStack_c0 + uVar18 * -0x800);
      puVar16 = (undefined8 *)
                ((ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800) * 0x10 +
                *(longlong *)(lVar20 + 8 + (ulonglong)(uVar13 >> 0xb) * 8));
      lVar3 = *(longlong *)(lVar19 + 8 + (ulonglong)uVar18 * 8);
      uStack_c0 = uStack_c0 + 1;
      uVar5 = *(undefined4 *)((longlong)puVar16 + 4);
      uVar6 = *(undefined4 *)(puVar16 + 1);
      uVar7 = *(undefined4 *)((longlong)puVar16 + 0xc);
      puVar14 = (undefined8 *)(lVar3 + uVar12 * 0x10);
      uVar8 = *puVar14;
      uVar9 = puVar14[1];
      puVar1 = (undefined4 *)(lVar3 + uVar12 * 0x10);
      *puVar1 = *(undefined4 *)puVar16;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[3] = uVar7;
      *puVar16 = uVar8;
      puVar16[1] = uVar9;
    }
    lVar20 = CONCAT44(uVar4,uStack_c0);
    param_3 = param_3 + -1;
    local_a8 = *param_2;
    lStack_a0 = param_2[1];
    local_98 = lVar10;
    lStack_90 = lVar20;
    paged16_comp_qsort(&local_98,&local_a8,param_3,compare_uint_greater);
    *param_2 = lVar10;
    param_2[1] = lVar20;
    lVar20 = (longlong)(int)param_2[1];
    lVar19 = lVar20 - iVar2;
  } while( true );
}



/* array8_comp_qsort @ 0x1800fabf0 */

void array8_comp_qsort(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  uVar4 = (longlong)param_2 - (longlong)param_1;
  do {
    if (((longlong)(uVar4 & 0xfffffffffffffff8) < 0xe1) || (param_3 < 1)) {
      if (param_3 != 0) {
        return;
      }
      array8_heapsort(param_1,param_2,param_2);
      return;
    }
    puVar6 = param_2 + -1;
    lVar5 = (longlong)param_2 - (longlong)param_1 >> 3;
    if (lVar5 < 0) {
      lVar5 = lVar5 + 1;
    }
    puVar7 = param_1 + (lVar5 >> 1);
    cVar3 = node_priority_less(*param_1,param_1[lVar5 >> 1]);
    if (cVar3 == '\0') {
      cVar3 = node_priority_less(*param_1,*puVar6);
      puVar8 = param_1;
      if (cVar3 == '\0') {
        cVar3 = node_priority_less(*puVar7,*puVar6);
        goto LAB_1800faca1;
      }
    }
    else {
      cVar3 = node_priority_less(*puVar7,*puVar6);
      puVar8 = puVar7;
      if (cVar3 == '\0') {
        cVar3 = node_priority_less(*param_1,*puVar6);
        puVar7 = param_1;
LAB_1800faca1:
        puVar8 = puVar7;
        if (cVar3 != '\0') {
          puVar8 = puVar6;
        }
      }
    }
    uVar1 = *puVar8;
    puVar6 = param_2;
    puVar7 = param_1;
    while( true ) {
      while (cVar3 = node_priority_less(*puVar7,uVar1), cVar3 != '\0') {
        puVar7 = puVar7 + 1;
      }
      cVar3 = node_priority_less(uVar1,puVar6[-1]);
      puVar8 = puVar6;
      while (puVar6 = puVar8 + -1, cVar3 != '\0') {
        cVar3 = node_priority_less(uVar1,puVar8[-2]);
        puVar8 = puVar6;
      }
      if (puVar6 <= puVar7) break;
      uVar2 = *puVar7;
      *puVar7 = *puVar6;
      puVar7 = puVar7 + 1;
      *puVar6 = uVar2;
    }
    param_3 = param_3 + -1;
    array8_comp_qsort(puVar7,param_2,param_3,node_priority_less);
    uVar4 = (longlong)puVar7 - (longlong)param_1;
    param_2 = puVar7;
  } while( true );
}



/* paged16_objfield_qsort @ 0x1800fad70 */

void paged16_objfield_qsort(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  uint uVar8;
  ulonglong *puVar9;
  uint uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  longlong lVar13;
  bool bVar14;
  ulonglong local_c8;
  ulonglong uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong local_98;
  longlong lStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong lStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  lVar12 = (longlong)(int)param_2[1];
  uVar1 = *(uint *)(param_1 + 1);
  lVar13 = (longlong)(int)uVar1;
  lVar5 = lVar12 - lVar13;
  do {
    if ((lVar5 < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        local_68 = *param_2;
        lStack_60 = param_2[1];
        local_48 = (undefined4)*param_1;
        uStack_44 = *(undefined4 *)((longlong)param_1 + 4);
        uStack_40 = (undefined4)param_1[1];
        uStack_3c = *(undefined4 *)((longlong)param_1 + 0xc);
        local_58 = local_68;
        lStack_50 = lStack_60;
        paged16_objfield_heapsort(&local_48,&local_58,&local_68,param_4);
      }
      return;
    }
    uVar10 = (int)lVar12 - 1;
    uVar8 = uVar10 >> 0xb;
    puVar11 = (ulonglong *)
              (*(longlong *)(*param_2 + 8 + (ulonglong)uVar8 * 8) +
              (ulonglong)(uVar10 + uVar8 * -0x800) * 0x10);
    uVar8 = (int)(((int)lVar12 - lVar13) / 2) + uVar1;
    uVar10 = uVar8 >> 0xb;
    puVar6 = (ulonglong *)
             ((ulonglong)(uVar8 + uVar10 * -0x800) * 0x10 +
             *(longlong *)(*param_1 + 8 + (ulonglong)uVar10 * 8));
    uVar2 = *puVar6;
    puVar9 = (ulonglong *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
             (ulonglong)(uVar1 + (uVar1 >> 0xb) * -0x800) * 0x10);
    uVar3 = *puVar9;
    bVar14 = uVar3 < uVar2;
    if (uVar3 == uVar2) {
      bVar14 = *(int *)(*(longlong *)(*(longlong *)puVar6[1] + 0x18) + 0x184) <
               *(int *)(*(longlong *)(*(longlong *)puVar9[1] + 0x18) + 0x184);
    }
    uVar4 = *puVar11;
    if (bVar14) {
      bVar14 = uVar2 < uVar4;
      if (uVar2 == uVar4) {
        bVar14 = *(int *)(*(longlong *)(*(longlong *)puVar11[1] + 0x18) + 0x184) <
                 *(int *)(*(longlong *)(*(longlong *)puVar6[1] + 0x18) + 0x184);
      }
      puVar7 = puVar6;
      if (!bVar14) {
        bVar14 = uVar3 < uVar4;
        if (uVar3 == uVar4) {
          bVar14 = *(int *)(*(longlong *)(*(longlong *)puVar11[1] + 0x18) + 0x184) <
                   *(int *)(*(longlong *)(*(longlong *)puVar9[1] + 0x18) + 0x184);
        }
LAB_1800faf5e:
        puVar7 = puVar9;
        if (bVar14) {
          puVar7 = puVar11;
        }
      }
    }
    else {
      bVar14 = uVar3 < uVar4;
      if (uVar3 == uVar4) {
        bVar14 = *(int *)(*(longlong *)(*(longlong *)puVar11[1] + 0x18) + 0x184) <
                 *(int *)(*(longlong *)(*(longlong *)puVar9[1] + 0x18) + 0x184);
      }
      puVar7 = puVar9;
      if (!bVar14) {
        bVar14 = uVar2 < uVar4;
        puVar9 = puVar6;
        if (uVar2 == uVar4) {
          bVar14 = *(int *)(*(longlong *)(*(longlong *)puVar11[1] + 0x18) + 0x184) <
                   *(int *)(*(longlong *)(*(longlong *)puVar6[1] + 0x18) + 0x184);
        }
        goto LAB_1800faf5e;
      }
    }
    local_c8 = *puVar7;
    uStack_c0 = puVar7[1];
    local_b8 = (undefined4)*param_2;
    uStack_b4 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_b0 = (undefined4)param_2[1];
    uStack_ac = *(undefined4 *)((longlong)param_2 + 0xc);
    local_a8 = (undefined4)*param_1;
    uStack_a4 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_a0 = (undefined4)param_1[1];
    uStack_9c = *(undefined4 *)((longlong)param_1 + 0xc);
    paged16_objfield_partition(&local_98,&local_a8,&local_b8,&local_c8);
    lVar5 = lStack_90;
    lVar12 = local_98;
    local_88 = (undefined4)*param_2;
    uStack_84 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_80 = (undefined4)param_2[1];
    uStack_7c = *(undefined4 *)((longlong)param_2 + 0xc);
    param_3 = param_3 + -1;
    local_78 = local_98;
    lStack_70 = lStack_90;
    paged16_objfield_qsort(&local_78,&local_88,param_3,param_4);
    *param_2 = lVar12;
    param_2[1] = lVar5;
    lVar12 = (longlong)(int)param_2[1];
    lVar5 = lVar12 - lVar13;
  } while( true );
}



/* paged24_pair_heapsort @ 0x1800fb070 */

void paged24_pair_heapsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  lVar9 = *param_1;
  lVar3 = param_1[1];
  lVar16 = (longlong)(int)param_2[1] - (longlong)(int)lVar3;
  if (1 < lVar16) {
    lVar15 = (lVar16 + -2 >> 1) + 1;
    do {
      lVar15 = lVar15 + -1;
      uVar17 = (int)lVar15 + (int)lVar3;
      uVar13 = uVar17 >> 0xb;
      uVar12 = (ulonglong)(uVar17 + uVar13 * -0x800);
      lVar6 = *(longlong *)(lVar9 + 8 + (ulonglong)uVar13 * 8);
      puVar1 = (undefined8 *)(lVar6 + uVar12 * 0x18);
      local_78 = *puVar1;
      uStack_70 = puVar1[1];
      local_68 = *(undefined8 *)(lVar6 + 0x10 + uVar12 * 0x18);
      local_a8 = *param_1;
      lStack_a0 = param_1[1];
      paged24_pair_sift_down(&local_a8,lVar15,lVar16,lVar15,&local_78);
    } while (lVar15 != 0);
  }
  lVar9 = *param_2;
  uVar13 = *(uint *)(param_2 + 1);
  lStack_a0 = param_2[1];
  iVar5 = *(int *)(param_3 + 8);
  local_a8 = lVar9;
  if ((int)uVar13 < iVar5) {
    uVar17 = *(uint *)(param_1 + 1);
    lVar15 = *param_1;
    lVar3 = (ulonglong)(uVar17 >> 0xb) * 8;
    lVar16 = (ulonglong)(uVar17 - (uVar17 & 0xfffff800)) * 0x18;
    do {
      lVar6 = *(longlong *)(lVar3 + 8 + lVar15);
      uVar18 = uVar13 >> 0xb;
      uVar14 = (ulonglong)(uVar13 + uVar18 * -0x800);
      lVar7 = *(longlong *)(lVar9 + 8 + (ulonglong)uVar18 * 8);
      uVar12 = *(ulonglong *)(lVar7 + uVar14 * 0x18);
      uVar8 = *(ulonglong *)(lVar6 + lVar16);
      bVar19 = uVar12 < uVar8;
      if (uVar12 == uVar8) {
        bVar19 = *(ulonglong *)(lVar7 + uVar14 * 0x18 + 8) < *(ulonglong *)(lVar6 + 8 + lVar16);
      }
      if (bVar19) {
        lVar6 = *(longlong *)(lVar9 + 8 + (ulonglong)uVar18 * 8);
        uVar12 = (ulonglong)(uVar13 + uVar18 * -0x800);
        lVar7 = *(longlong *)(lVar3 + 8 + lVar15);
        puVar1 = (undefined8 *)(lVar6 + uVar12 * 0x18);
        local_60 = *puVar1;
        uStack_58 = puVar1[1];
        local_50 = *(undefined8 *)(lVar6 + 0x10 + uVar12 * 0x18);
        lVar6 = *(longlong *)(lVar9 + 8 + (ulonglong)uVar18 * 8);
        puVar1 = (undefined8 *)(lVar7 + lVar16);
        uVar10 = puVar1[1];
        uVar4 = *(undefined8 *)(lVar7 + 0x10 + lVar16);
        uVar12 = (ulonglong)(uVar13 + uVar18 * -0x800);
        lVar7 = param_2[1];
        puVar2 = (undefined8 *)(lVar6 + uVar12 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar10;
        local_98 = *param_1;
        lStack_90 = param_1[1];
        *(undefined8 *)(lVar6 + 0x10 + uVar12 * 0x18) = uVar4;
        paged24_pair_sift_down(&local_98,0,(longlong)(int)lVar7 - (longlong)(int)uVar17,0,&local_60);
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < iVar5);
  }
  lVar9 = *param_2;
  uVar13 = *(uint *)(param_2 + 1);
  lStack_90 = param_2[1];
  lVar3 = param_1[1];
  if (1 < (longlong)(int)uVar13 - (longlong)(int)lVar3) {
    lVar16 = *param_1;
    uVar17 = (uint)param_1[1];
    uVar12 = (ulonglong)(uVar17 + (uVar17 >> 0xb) * -0x800);
    local_98 = lVar9;
    do {
      uVar18 = uVar13 - 1;
      uVar11 = uVar18 & 0x7ff;
      lVar15 = *(longlong *)(lVar9 + 8 + (ulonglong)(uVar18 >> 0xb) * 8);
      puVar1 = (undefined8 *)(lVar15 + (ulonglong)uVar11 * 0x18);
      local_48 = *puVar1;
      uStack_40 = puVar1[1];
      local_38 = *(undefined8 *)(lVar15 + 0x10 + (ulonglong)uVar11 * 0x18);
      lVar15 = *(longlong *)(lVar16 + (ulonglong)(uVar17 >> 0xb) * 8 + 8);
      lVar6 = *(longlong *)(lVar9 + 8 + (ulonglong)(uVar18 >> 0xb) * 8);
      puVar1 = (undefined8 *)(lVar15 + uVar12 * 0x18);
      uVar10 = puVar1[1];
      uVar4 = *(undefined8 *)(lVar15 + 0x10 + uVar12 * 0x18);
      puVar2 = (undefined8 *)(lVar6 + (ulonglong)uVar11 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar10;
      local_88 = *param_1;
      lStack_80 = param_1[1];
      *(undefined8 *)(lVar6 + 0x10 + (ulonglong)uVar11 * 0x18) = uVar4;
      paged24_pair_sift_down(&local_88,0,((longlong)(int)uVar13 - (longlong)(int)uVar17) + -1,0,&local_48);
      uVar13 = uVar18;
    } while (1 < (longlong)(int)uVar18 - (longlong)(int)lVar3);
  }
  return;
}



/* paged24_comp_heapsort @ 0x1800fb3b0 */

void paged24_comp_heapsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  char cVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  lVar7 = *param_1;
  lVar3 = param_1[1];
  lVar16 = (longlong)(int)param_2[1] - (longlong)(int)lVar3;
  if (1 < lVar16) {
    lVar14 = (lVar16 + -2 >> 1) + 1;
    do {
      lVar14 = lVar14 + -1;
      uVar17 = (int)lVar14 + (int)lVar3;
      uVar13 = uVar17 >> 0xb;
      uVar11 = (ulonglong)(uVar17 + uVar13 * -0x800);
      lVar6 = *(longlong *)(lVar7 + 8 + (ulonglong)uVar13 * 8);
      puVar1 = (undefined8 *)(lVar6 + uVar11 * 0x18);
      local_88 = *puVar1;
      uStack_80 = puVar1[1];
      local_78 = *(undefined8 *)(lVar6 + 0x10 + uVar11 * 0x18);
      local_b8 = *param_1;
      lStack_b0 = param_1[1];
      paged24_comp_sift_down(&local_b8,lVar14,lVar16,lVar14,&local_88);
    } while (lVar14 != 0);
  }
  lVar7 = *param_2;
  lStack_b0 = param_2[1];
  uVar13 = (uint)lStack_b0;
  iVar5 = *(int *)(param_3 + 8);
  local_b8 = lVar7;
  if ((int)uVar13 < iVar5) {
    uVar17 = *(uint *)(param_1 + 1);
    lVar16 = *param_1;
    lVar3 = (ulonglong)(uVar17 >> 0xb) * 8;
    uVar11 = (ulonglong)(uVar17 - (uVar17 & 0xfffff800));
    do {
      uVar15 = uVar13 >> 0xb;
      cVar9 = render_item_less_compare(*(undefined8 *)
                             (*(longlong *)(lVar7 + 8 + (ulonglong)uVar15 * 8) + 0x10 +
                             (ulonglong)(uVar13 + uVar15 * -0x800) * 0x18),
                            *(undefined8 *)
                             (*(longlong *)(lVar3 + 8 + lVar16) + 0x10 + uVar11 * 0x18));
      if (cVar9 != '\0') {
        lVar16 = *(longlong *)(lVar7 + 8 + (ulonglong)uVar15 * 8);
        uVar12 = (ulonglong)(uVar13 + uVar15 * -0x800);
        puVar1 = (undefined8 *)(lVar16 + uVar12 * 0x18);
        local_70 = *puVar1;
        uStack_68 = puVar1[1];
        local_60 = *(undefined8 *)(lVar16 + 0x10 + uVar12 * 0x18);
        lVar16 = *(longlong *)(lVar3 + 8 + *param_1);
        lVar14 = *(longlong *)(lVar7 + 8 + (ulonglong)uVar15 * 8);
        puVar1 = (undefined8 *)(lVar16 + uVar11 * 0x18);
        uVar8 = puVar1[1];
        uVar4 = *(undefined8 *)(lVar16 + 0x10 + uVar11 * 0x18);
        uVar12 = (ulonglong)(uVar13 + uVar15 * -0x800);
        puVar2 = (undefined8 *)(lVar14 + uVar12 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar8;
        local_a8 = *param_1;
        lStack_a0 = param_1[1];
        *(undefined8 *)(lVar14 + 0x10 + uVar12 * 0x18) = uVar4;
        paged24_comp_sift_down(&local_a8,0,(longlong)(int)param_2[1] - (longlong)(int)uVar17,0,&local_70);
      }
      lVar16 = *param_1;
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < iVar5);
  }
  lVar7 = *param_2;
  uVar13 = *(uint *)(param_2 + 1);
  lStack_a0 = param_2[1];
  lVar3 = param_1[1];
  if (1 < (longlong)(int)uVar13 - (longlong)(int)lVar3) {
    lVar16 = *param_1;
    uVar17 = (uint)param_1[1];
    uVar11 = (ulonglong)(uVar17 + (uVar17 >> 0xb) * -0x800);
    local_a8 = lVar7;
    do {
      uVar15 = uVar13 - 1;
      uVar10 = uVar15 & 0x7ff;
      lVar14 = *(longlong *)(lVar7 + 8 + (ulonglong)(uVar15 >> 0xb) * 8);
      puVar1 = (undefined8 *)(lVar14 + (ulonglong)uVar10 * 0x18);
      local_58 = *puVar1;
      uStack_50 = puVar1[1];
      local_48 = *(undefined8 *)(lVar14 + 0x10 + (ulonglong)uVar10 * 0x18);
      lVar14 = *(longlong *)(lVar16 + (ulonglong)(uVar17 >> 0xb) * 8 + 8);
      lVar6 = *(longlong *)(lVar7 + 8 + (ulonglong)(uVar15 >> 0xb) * 8);
      puVar1 = (undefined8 *)(lVar14 + uVar11 * 0x18);
      uVar8 = puVar1[1];
      uVar4 = *(undefined8 *)(lVar14 + 0x10 + uVar11 * 0x18);
      puVar2 = (undefined8 *)(lVar6 + (ulonglong)uVar10 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      local_98 = *param_1;
      lStack_90 = param_1[1];
      *(undefined8 *)(lVar6 + 0x10 + (ulonglong)uVar10 * 0x18) = uVar4;
      paged24_comp_sift_down(&local_98,0,((longlong)(int)uVar13 - (longlong)(int)uVar17) + -1,0,&local_58);
      uVar13 = uVar15;
    } while (1 < (longlong)(int)uVar15 - (longlong)(int)lVar3);
  }
  return;
}



/* paged16_comp_heapsort @ 0x1800fb700 */

void paged16_comp_heapsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  longlong local_48;
  longlong lStack_40;
  
  lVar6 = *param_1;
  iVar5 = (int)param_1[1];
  lStack_90 = param_1[1];
  lVar12 = (longlong)(int)param_2[1] - (longlong)iVar5;
  local_98 = lVar6;
  if (1 < lVar12) {
    lVar11 = (lVar12 + -2 >> 1) + 1;
    do {
      local_88 = *param_1;
      lStack_80 = param_1[1];
      lVar11 = lVar11 + -1;
      uVar10 = (int)lVar11 + iVar5;
      uVar9 = uVar10 >> 0xb;
      plVar2 = (longlong *)
               (*(longlong *)(lVar6 + 8 + (ulonglong)uVar9 * 8) +
               (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
      local_98 = *plVar2;
      lStack_90 = plVar2[1];
      paged16_comp_sift_down(&local_88,lVar11,lVar12,lVar11,&local_98);
    } while (lVar11 != 0);
  }
  lVar6 = *param_2;
  lStack_80 = param_2[1];
  uVar9 = (uint)lStack_80;
  iVar5 = *(int *)(param_3 + 8);
  local_88 = lVar6;
  if ((int)uVar9 < iVar5) {
    uVar10 = *(uint *)(param_1 + 1);
    lVar11 = *param_1;
    lVar13 = (ulonglong)(uVar10 - (uVar10 & 0xfffff800)) * 0x10;
    lVar12 = (ulonglong)(uVar10 >> 0xb) * 8;
    do {
      uVar10 = uVar9 >> 0xb;
      cVar8 = compare_uint_greater(*(longlong *)(lVar6 + 8 + (ulonglong)uVar10 * 8) +
                            (ulonglong)(uVar9 + uVar10 * -0x800) * 0x10,
                            *(longlong *)(lVar12 + 8 + lVar11) + lVar13);
      if (cVar8 != '\0') {
        puVar3 = (undefined8 *)
                 (*(longlong *)(lVar6 + 8 + (ulonglong)uVar10 * 8) +
                 (ulonglong)(uVar9 + uVar10 * -0x800) * 0x10);
        local_78 = *puVar3;
        uStack_70 = puVar3[1];
        puVar3 = (undefined8 *)(*(longlong *)(lVar12 + 8 + *param_1) + lVar13);
        uVar7 = puVar3[1];
        puVar4 = (undefined8 *)
                 (*(longlong *)(lVar6 + 8 + (ulonglong)uVar10 * 8) +
                 (ulonglong)(uVar9 + uVar10 * -0x800) * 0x10);
        *puVar4 = *puVar3;
        puVar4[1] = uVar7;
        local_68 = *param_1;
        lStack_60 = param_1[1];
        paged16_comp_sift_down(&local_68,0,(longlong)(int)param_2[1] - (longlong)(int)param_1[1],0,&local_78)
        ;
      }
      lVar11 = *param_1;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < iVar5);
  }
  lVar6 = *param_2;
  uVar9 = *(uint *)(param_2 + 1);
  lStack_60 = param_2[1];
  lVar12 = param_1[1];
  if (1 < (longlong)(int)uVar9 - (longlong)(int)lVar12) {
    lVar11 = *param_1;
    uVar10 = (uint)param_1[1];
    local_68 = lVar6;
    do {
      uVar1 = uVar9 - 1;
      puVar3 = (undefined8 *)
               (*(longlong *)(lVar6 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
               (ulonglong)(uVar1 & 0x7ff) * 0x10);
      local_58 = *puVar3;
      uStack_50 = puVar3[1];
      puVar3 = (undefined8 *)
               (*(longlong *)(lVar11 + (ulonglong)(uVar10 >> 0xb) * 8 + 8) +
               (ulonglong)(uVar10 + (uVar10 >> 0xb) * -0x800) * 0x10);
      uVar7 = puVar3[1];
      puVar4 = (undefined8 *)
               (*(longlong *)(lVar6 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
               (ulonglong)(uVar1 & 0x7ff) * 0x10);
      *puVar4 = *puVar3;
      puVar4[1] = uVar7;
      local_48 = *param_1;
      lStack_40 = param_1[1];
      paged16_comp_sift_down(&local_48,0,((longlong)(int)uVar9 - (longlong)(int)uVar10) + -1,0,&local_58);
      uVar9 = uVar1;
    } while (1 < (longlong)(int)uVar1 - (longlong)(int)lVar12);
  }
  return;
}



/* array8_heapsort @ 0x1800fb9f0 */

void array8_heapsort(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  bool bVar11;
  
  lVar9 = (longlong)param_2 - (longlong)param_1 >> 3;
  if (1 < lVar9) {
    lVar3 = (lVar9 + -2 >> 1) + 1;
    lVar6 = lVar3 * 2 + 2;
    do {
      uVar1 = param_1[lVar3 + -1];
      lVar3 = lVar3 + -1;
      lVar6 = lVar6 + -2;
      lVar4 = lVar3;
      for (lVar5 = lVar6; lVar5 < lVar9; lVar5 = lVar5 * 2 + 2) {
        cVar2 = node_priority_less(param_1[lVar5],param_1[lVar5 + -1]);
        if (cVar2 != '\0') {
          lVar5 = lVar5 + -1;
        }
        param_1[lVar4] = param_1[lVar5];
        lVar4 = lVar5;
      }
      if (lVar5 == lVar9) {
        param_1[lVar4] = param_1[lVar5 + -1];
        lVar4 = lVar5 + -1;
      }
      while (lVar3 < lVar4) {
        lVar5 = lVar4 + -1 >> 1;
        cVar2 = node_priority_less(param_1[lVar5],uVar1);
        if (cVar2 == '\0') break;
        param_1[lVar4] = param_1[lVar5];
        lVar4 = lVar5;
      }
      param_1[lVar4] = uVar1;
    } while (lVar3 != 0);
  }
  uVar7 = 0;
  uVar8 = (ulonglong)((longlong)param_3 + (7 - (longlong)param_2)) >> 3;
  if (param_3 < param_2) {
    uVar8 = uVar7;
  }
  puVar10 = param_2;
  if (uVar8 != 0) {
    do {
      lVar6 = 0;
      cVar2 = node_priority_less(*puVar10,*param_1);
      if (cVar2 != '\0') {
        uVar1 = *puVar10;
        lVar3 = 2;
        *puVar10 = *param_1;
        bVar11 = lVar9 == 2;
        lVar4 = lVar6;
        if (2 < lVar9) {
          do {
            cVar2 = node_priority_less(param_1[lVar3],param_1[lVar3 + -1]);
            lVar6 = lVar3;
            if (cVar2 != '\0') {
              lVar6 = lVar3 + -1;
            }
            param_1[lVar4] = param_1[lVar6];
            lVar3 = lVar6 * 2 + 2;
            bVar11 = lVar3 == lVar9;
            lVar4 = lVar6;
          } while (lVar3 < lVar9);
        }
        if (bVar11) {
          param_1[lVar6] = param_1[lVar3 + -1];
          lVar6 = lVar3 + -1;
        }
        while (0 < lVar6) {
          lVar3 = lVar6 + -1 >> 1;
          cVar2 = node_priority_less(param_1[lVar3],uVar1);
          if (cVar2 == '\0') break;
          param_1[lVar6] = param_1[lVar3];
          lVar6 = lVar3;
        }
        param_1[lVar6] = uVar1;
      }
      puVar10 = puVar10 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
  }
  if (1 < lVar9) {
    param_2 = param_2 + -1;
    do {
      lVar6 = 0;
      uVar1 = *param_2;
      lVar3 = 2;
      lVar9 = lVar9 + -1;
      *param_2 = *param_1;
      bVar11 = lVar9 == 2;
      lVar4 = lVar6;
      if (2 < lVar9) {
        do {
          cVar2 = node_priority_less(param_1[lVar3],param_1[lVar3 + -1]);
          lVar6 = lVar3;
          if (cVar2 != '\0') {
            lVar6 = lVar3 + -1;
          }
          param_1[lVar4] = param_1[lVar6];
          lVar3 = lVar6 * 2 + 2;
          bVar11 = lVar3 == lVar9;
          lVar4 = lVar6;
        } while (lVar3 < lVar9);
      }
      if (bVar11) {
        param_1[lVar6] = param_1[lVar3 + -1];
        lVar6 = lVar3 + -1;
      }
      while (0 < lVar6) {
        lVar9 = lVar6 + -1 >> 1;
        cVar2 = node_priority_less(param_1[lVar9],uVar1);
        if (cVar2 == '\0') break;
        param_1[lVar6] = param_1[lVar9];
        lVar6 = lVar9;
      }
      param_2 = param_2 + -1;
      param_1[lVar6] = uVar1;
      lVar9 = (8 - (longlong)param_1) + (longlong)param_2 >> 3;
    } while (1 < lVar9);
  }
  return;
}



/* paged16_objfield_heapsort @ 0x1800fbca0 */

void paged16_objfield_heapsort(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  bool bVar16;
  longlong lVar17;
  longlong lVar18;
  longlong local_88;
  longlong lStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  longlong local_38;
  longlong lStack_30;
  
  lVar8 = *param_1;
  iVar4 = (int)param_1[1];
  lStack_80 = param_1[1];
  lVar12 = (longlong)(int)param_2[1] - (longlong)iVar4;
  local_88 = lVar8;
  if (1 < lVar12) {
    lVar14 = (lVar12 + -2 >> 1) + 1;
    do {
      local_78 = (undefined4)*param_1;
      uStack_74 = *(undefined4 *)((longlong)param_1 + 4);
      uStack_70 = (uint)param_1[1];
      uStack_6c = *(undefined4 *)((longlong)param_1 + 0xc);
      lVar14 = lVar14 + -1;
      uVar10 = (int)lVar14 + iVar4;
      uVar9 = uVar10 >> 0xb;
      plVar1 = (longlong *)
               (*(longlong *)(lVar8 + 8 + (ulonglong)uVar9 * 8) +
               (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
      local_88 = *plVar1;
      lStack_80 = plVar1[1];
      paged16_objfield_sift_down(&local_78,lVar14,lVar12,lVar14,&local_88,param_4);
    } while (lVar14 != 0);
  }
  local_78 = (undefined4)*param_2;
  uStack_74 = *(undefined4 *)((longlong)param_2 + 4);
  lVar8 = *param_2;
  uVar9 = *(uint *)(param_2 + 1);
  uStack_6c = *(undefined4 *)((longlong)param_2 + 0xc);
  iVar4 = *(int *)(param_3 + 8);
  uStack_70 = uVar9;
  if ((int)uVar9 < iVar4) {
    uVar10 = *(uint *)(param_1 + 1);
    lVar14 = *param_1;
    uVar13 = (ulonglong)(uVar10 - (uVar10 & 0xfffff800));
    lVar12 = (ulonglong)(uVar10 >> 0xb) * 8;
    do {
      lVar17 = *(longlong *)(lVar12 + 8 + lVar14);
      uVar15 = uVar9 >> 0xb;
      puVar11 = (ulonglong *)
                ((ulonglong)(uVar9 + uVar15 * -0x800) * 0x10 +
                *(longlong *)(lVar8 + 8 + (ulonglong)uVar15 * 8));
      uVar5 = *puVar11;
      uVar6 = *(ulonglong *)(lVar17 + uVar13 * 0x10);
      bVar16 = uVar5 < uVar6;
      if (uVar5 == uVar6) {
        bVar16 = *(int *)(*(longlong *)(**(longlong **)(lVar17 + 8 + uVar13 * 0x10) + 0x18) + 0x184)
                 < *(int *)(*(longlong *)(*(longlong *)puVar11[1] + 0x18) + 0x184);
      }
      if (bVar16) {
        lVar17 = param_2[1];
        puVar2 = (undefined8 *)
                 (*(longlong *)(lVar8 + 8 + (ulonglong)uVar15 * 8) +
                 (ulonglong)(uVar9 + uVar15 * -0x800) * 0x10);
        local_68 = *puVar2;
        uStack_60 = puVar2[1];
        puVar2 = (undefined8 *)(*(longlong *)(lVar12 + 8 + lVar14) + uVar13 * 0x10);
        uVar7 = puVar2[1];
        puVar3 = (undefined8 *)
                 (*(longlong *)(lVar8 + 8 + (ulonglong)uVar15 * 8) +
                 (ulonglong)(uVar9 + uVar15 * -0x800) * 0x10);
        *puVar3 = *puVar2;
        puVar3[1] = uVar7;
        local_58 = *param_1;
        lStack_50 = param_1[1];
        paged16_objfield_sift_down(&local_58,0,(longlong)(int)lVar17 - (longlong)(int)uVar10,0,&local_68,param_4)
        ;
        lVar14 = *param_1;
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < iVar4);
  }
  lVar8 = *param_2;
  uVar9 = *(uint *)(param_2 + 1);
  lStack_50 = param_2[1];
  lVar12 = param_1[1];
  if (1 < (longlong)(int)uVar9 - (longlong)(int)lVar12) {
    lVar17 = *param_1;
    lVar18 = param_1[1];
    uVar10 = (uint)lVar18;
    lVar14 = lVar17 + (ulonglong)(uVar10 >> 0xb) * 8;
    local_58 = lVar8;
    do {
      uVar15 = uVar9 - 1;
      puVar2 = (undefined8 *)
               (*(longlong *)(lVar8 + 8 + (ulonglong)(uVar15 >> 0xb) * 8) +
               (ulonglong)(uVar15 & 0x7ff) * 0x10);
      local_48 = *puVar2;
      uStack_40 = puVar2[1];
      puVar2 = (undefined8 *)
               (*(longlong *)(lVar14 + 8) + (ulonglong)(uVar10 + (uVar10 >> 0xb) * -0x800) * 0x10);
      uVar7 = puVar2[1];
      puVar3 = (undefined8 *)
               (*(longlong *)(lVar8 + 8 + (ulonglong)(uVar15 >> 0xb) * 8) +
               (ulonglong)(uVar15 & 0x7ff) * 0x10);
      *puVar3 = *puVar2;
      puVar3[1] = uVar7;
      local_38 = lVar17;
      lStack_30 = lVar18;
      paged16_objfield_sift_down(&local_38,0,((longlong)(int)uVar9 - (longlong)(int)uVar10) + -1,0,&local_48,
                    param_4);
      uVar9 = uVar15;
    } while (1 < (longlong)(int)uVar15 - (longlong)(int)lVar12);
  }
  return;
}



/* paged24_comp_partition @ 0x1800fbfb0 */

longlong * paged24_comp_partition(longlong *param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  lVar4 = *param_2;
  uVar12 = *(uint *)(param_2 + 1);
  lVar5 = *param_3;
  while( true ) {
    while( true ) {
      cVar10 = render_item_less_compare(*(undefined8 *)
                              (*(longlong *)(lVar4 + 8 + (ulonglong)(uVar12 >> 0xb) * 8) + 0x10 +
                              (ulonglong)(uVar12 + (uVar12 >> 0xb) * -0x800) * 0x18),
                             *(undefined8 *)(param_4 + 0x10));
      if (cVar10 == '\0') break;
      uVar12 = uVar12 + 1;
      *(uint *)(param_2 + 1) = uVar12;
    }
    *(int *)(param_3 + 1) = (int)param_3[1] + -1;
    uVar11 = *(uint *)(param_3 + 1);
    cVar10 = render_item_less_compare(*(undefined8 *)(param_4 + 0x10),
                           *(undefined8 *)
                            (*(longlong *)(lVar5 + 8 + (ulonglong)(uVar11 >> 0xb) * 8) + 0x10 +
                            (ulonglong)(uVar11 + (uVar11 >> 0xb) * -0x800) * 0x18));
    if (cVar10 != '\0') {
      do {
        uVar11 = uVar11 - 1;
        cVar10 = render_item_less_compare(*(undefined8 *)(param_4 + 0x10),
                               *(undefined8 *)
                                (*(longlong *)(lVar5 + 8 + (ulonglong)(uVar11 >> 0xb) * 8) + 0x10 +
                                (ulonglong)(uVar11 + (uVar11 >> 0xb) * -0x800) * 0x18));
      } while (cVar10 != '\0');
      uVar12 = *(uint *)(param_2 + 1);
      *(uint *)(param_3 + 1) = uVar11;
    }
    if ((int)uVar11 <= (int)uVar12) break;
    uVar11 = (uint)param_3[1] >> 0xb;
    puVar1 = (undefined8 *)
             (*(longlong *)(*param_3 + 8 + (ulonglong)uVar11 * 8) +
             (ulonglong)((uint)param_3[1] + uVar11 * -0x800) * 0x18);
    uVar11 = (uint)param_2[1] >> 0xb;
    uVar13 = (ulonglong)((uint)param_2[1] + uVar11 * -0x800);
    uVar12 = uVar12 + 1;
    *(uint *)(param_2 + 1) = uVar12;
    lVar6 = *(longlong *)(*param_2 + 8 + (ulonglong)uVar11 * 8);
    uVar7 = puVar1[1];
    puVar2 = (undefined8 *)(lVar6 + uVar13 * 0x18);
    uVar8 = *puVar2;
    uVar9 = puVar2[1];
    uVar3 = *(undefined8 *)(lVar6 + 0x10 + uVar13 * 0x18);
    puVar2 = (undefined8 *)(lVar6 + uVar13 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar7;
    *(undefined8 *)(lVar6 + 0x10 + uVar13 * 0x18) = puVar1[2];
    *puVar1 = uVar8;
    puVar1[1] = uVar9;
    puVar1[2] = uVar3;
  }
  lVar4 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar4;
  return param_1;
}



/* paged16_objfield_partition @ 0x1800fc150 */

longlong * paged16_objfield_partition(longlong *param_1,longlong *param_2,longlong *param_3,ulonglong *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  bool bVar14;
  
  lVar2 = *param_3;
  uVar3 = *param_4;
  lVar4 = *param_2;
  uVar12 = *(uint *)(param_2 + 1);
  while( true ) {
    while( true ) {
      uVar11 = (ulonglong)(uVar12 + (uVar12 >> 0xb) * -0x800);
      lVar5 = *(longlong *)(lVar4 + 8 + (ulonglong)(uVar12 >> 0xb) * 8);
      uVar10 = *(ulonglong *)(lVar5 + uVar11 * 0x10);
      bVar14 = uVar10 < uVar3;
      if (uVar10 == uVar3) {
        bVar14 = *(int *)(*(longlong *)(*(longlong *)param_4[1] + 0x18) + 0x184) <
                 *(int *)(*(longlong *)(**(longlong **)(lVar5 + 8 + uVar11 * 0x10) + 0x18) + 0x184);
      }
      if (!bVar14) break;
      uVar12 = uVar12 + 1;
      *(uint *)(param_2 + 1) = uVar12;
    }
    *(int *)(param_3 + 1) = (int)param_3[1] + -1;
    uVar12 = *(uint *)(param_3 + 1);
    while( true ) {
      uVar11 = (ulonglong)(uVar12 + (uVar12 >> 0xb) * -0x800);
      lVar5 = *(longlong *)(lVar2 + 8 + (ulonglong)(uVar12 >> 0xb) * 8);
      uVar10 = *(ulonglong *)(lVar5 + uVar11 * 0x10);
      bVar14 = uVar3 < uVar10;
      if (uVar3 == uVar10) {
        bVar14 = *(int *)(*(longlong *)(**(longlong **)(lVar5 + 8 + uVar11 * 0x10) + 0x18) + 0x184)
                 < *(int *)(*(longlong *)(*(longlong *)param_4[1] + 0x18) + 0x184);
      }
      if (!bVar14) break;
      uVar12 = uVar12 - 1;
      *(uint *)(param_3 + 1) = uVar12;
    }
    if ((int)uVar12 <= (int)param_2[1]) break;
    uVar12 = (uint)param_3[1] >> 0xb;
    puVar13 = (undefined8 *)
              (*(longlong *)(*param_3 + 8 + (ulonglong)uVar12 * 8) +
              (ulonglong)((uint)param_3[1] + uVar12 * -0x800) * 0x10);
    uVar12 = (uint)param_2[1] >> 0xb;
    lVar5 = *(longlong *)(*param_2 + 8 + (ulonglong)uVar12 * 8);
    uVar6 = *puVar13;
    uVar7 = puVar13[1];
    uVar10 = (ulonglong)((uint)param_2[1] + uVar12 * -0x800);
    uVar12 = (int)param_2[1] + 1;
    *(uint *)(param_2 + 1) = uVar12;
    puVar1 = (undefined8 *)(lVar5 + uVar10 * 0x10);
    uVar8 = *puVar1;
    uVar9 = puVar1[1];
    puVar1 = (undefined8 *)(lVar5 + uVar10 * 0x10);
    *puVar1 = uVar6;
    puVar1[1] = uVar7;
    *puVar13 = uVar8;
    puVar13[1] = uVar9;
  }
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  return param_1;
}



/* paged24_pair_sift_down @ 0x1800fc2f0 */

void paged24_pair_sift_down(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  ulonglong *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  int iStack_20;
  
  lVar11 = param_4 * 2 + 2;
  if (lVar11 < param_3) {
    iVar7 = (int)param_1[1];
    lVar4 = *param_1;
    lVar16 = param_4;
    do {
      uVar12 = (int)lVar11 + iVar7 + -1;
      uVar10 = uVar12 >> 0xb;
      puVar9 = (ulonglong *)
               (*(longlong *)(lVar4 + 8 + (ulonglong)uVar10 * 8) +
               (ulonglong)(uVar12 + uVar10 * -0x800) * 0x18);
      uVar12 = (int)lVar11 + iVar7;
      uVar10 = uVar12 >> 0xb;
      uVar14 = (ulonglong)(uVar12 + uVar10 * -0x800);
      lVar5 = *(longlong *)(lVar4 + 8 + (ulonglong)uVar10 * 8);
      uVar15 = *(ulonglong *)(lVar5 + uVar14 * 0x18);
      uVar6 = *puVar9;
      bVar17 = uVar15 < uVar6;
      if (uVar15 == uVar6) {
        bVar17 = *(ulonglong *)(lVar5 + uVar14 * 0x18 + 8) < puVar9[1];
      }
      param_4 = lVar11 + -1;
      if (!bVar17) {
        param_4 = lVar11;
      }
      uVar12 = iVar7 + (int)param_4;
      lVar11 = param_4 * 2 + 2;
      uVar10 = uVar12 >> 0xb;
      uVar15 = (ulonglong)(uVar12 + uVar10 * -0x800);
      lVar5 = *(longlong *)(lVar4 + 8 + (ulonglong)uVar10 * 8);
      puVar1 = (undefined8 *)(lVar5 + uVar15 * 0x18);
      uVar8 = puVar1[1];
      uVar12 = iVar7 + (int)lVar16;
      uVar3 = *(undefined8 *)(lVar5 + 0x10 + uVar15 * 0x18);
      uVar10 = uVar12 >> 0xb;
      uVar15 = (ulonglong)(uVar12 + uVar10 * -0x800);
      lVar16 = *(longlong *)(lVar4 + 8 + (ulonglong)uVar10 * 8);
      puVar2 = (undefined8 *)(lVar16 + uVar15 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      *(undefined8 *)(lVar16 + 0x10 + uVar15 * 0x18) = uVar3;
      lVar16 = param_4;
    } while (lVar11 < param_3);
  }
  if (lVar11 == param_3) {
    uVar12 = (int)param_1[1] + -1 + (int)lVar11;
    uVar10 = uVar12 >> 0xb;
    uVar15 = (ulonglong)(uVar12 + uVar10 * -0x800);
    lVar4 = *(longlong *)(*param_1 + 8 + (ulonglong)uVar10 * 8);
    puVar1 = (undefined8 *)(lVar4 + uVar15 * 0x18);
    uVar8 = puVar1[1];
    uVar12 = (int)param_1[1] + (int)param_4;
    uVar3 = *(undefined8 *)(lVar4 + 0x10 + uVar15 * 0x18);
    param_4 = lVar11 + -1;
    uVar10 = uVar12 >> 0xb;
    uVar15 = (ulonglong)(uVar12 + uVar10 * -0x800);
    lVar11 = *(longlong *)(*param_1 + 8 + (ulonglong)uVar10 * 8);
    puVar2 = (undefined8 *)(lVar11 + uVar15 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    *(undefined8 *)(lVar11 + 0x10 + uVar15 * 0x18) = uVar3;
  }
  lVar11 = *param_1;
  iStack_20 = (int)param_1[1];
  while (iVar7 = (int)param_4, param_2 < param_4) {
    param_4 = param_4 + -1 >> 1;
    uVar10 = (int)param_4 + iStack_20;
    uVar12 = uVar10 & 0x7ff;
    uVar10 = uVar10 >> 0xb;
    puVar9 = (ulonglong *)
             (*(longlong *)(lVar11 + 8 + (ulonglong)uVar10 * 8) + (ulonglong)uVar12 * 0x18);
    uVar15 = *puVar9;
    bVar17 = uVar15 < *param_5;
    if (uVar15 == *param_5) {
      bVar17 = puVar9[1] < param_5[1];
    }
    if (!bVar17) break;
    lVar4 = *(longlong *)(lVar11 + 8 + (ulonglong)uVar10 * 8);
    uVar13 = iVar7 + iStack_20;
    puVar1 = (undefined8 *)(lVar4 + (ulonglong)uVar12 * 0x18);
    uVar8 = puVar1[1];
    uVar3 = *(undefined8 *)(lVar4 + 0x10 + (ulonglong)uVar12 * 0x18);
    uVar10 = uVar13 >> 0xb;
    uVar15 = (ulonglong)(uVar13 + uVar10 * -0x800);
    lVar4 = *(longlong *)(lVar11 + 8 + (ulonglong)uVar10 * 8);
    puVar2 = (undefined8 *)(lVar4 + uVar15 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    *(undefined8 *)(lVar4 + 0x10 + uVar15 * 0x18) = uVar3;
  }
  uVar6 = param_5[1];
  uVar12 = iVar7 + iStack_20;
  uVar15 = param_5[2];
  uVar10 = uVar12 >> 0xb;
  uVar14 = (ulonglong)(uVar12 + uVar10 * -0x800);
  lVar11 = *(longlong *)(lVar11 + 8 + (ulonglong)uVar10 * 8);
  puVar9 = (ulonglong *)(lVar11 + uVar14 * 0x18);
  *puVar9 = *param_5;
  puVar9[1] = uVar6;
  *(ulonglong *)(lVar11 + 0x10 + uVar14 * 0x18) = uVar15;
  return;
}



/* paged24_comp_sift_down @ 0x1800fc540 */

void paged24_comp_sift_down(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined8 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  
  lVar15 = param_4 * 2 + 2;
  if (lVar15 < param_3) {
    iVar5 = (int)param_1[1];
    lVar6 = *param_1;
    lVar16 = param_4;
    do {
      uVar18 = (int)lVar15 + iVar5 + -1;
      uVar19 = (int)lVar15 + iVar5;
      uVar14 = uVar18 >> 0xb;
      uVar13 = uVar19 >> 0xb;
      cVar12 = render_item_less_compare(*(undefined8 *)
                              (*(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8) + 0x10 +
                              (ulonglong)(uVar19 + uVar13 * -0x800) * 0x18),
                             *(undefined8 *)
                              (*(longlong *)(lVar6 + 8 + (ulonglong)uVar14 * 8) + 0x10 +
                              (ulonglong)(uVar18 + uVar14 * -0x800) * 0x18));
      param_4 = lVar15;
      if (cVar12 != '\0') {
        param_4 = lVar15 + -1;
      }
      uVar14 = iVar5 + (int)param_4;
      uVar13 = uVar14 >> 0xb;
      uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
      lVar15 = *(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8);
      puVar1 = (undefined4 *)(lVar15 + uVar17 * 0x18);
      uVar8 = puVar1[1];
      uVar9 = puVar1[2];
      uVar10 = puVar1[3];
      uVar14 = iVar5 + (int)lVar16;
      uVar4 = *(undefined8 *)(lVar15 + 0x10 + uVar17 * 0x18);
      lVar15 = param_4 * 2 + 2;
      uVar13 = uVar14 >> 0xb;
      uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
      lVar16 = *(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8);
      puVar2 = (undefined4 *)(lVar16 + uVar17 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      puVar2[2] = uVar9;
      puVar2[3] = uVar10;
      *(undefined8 *)(lVar16 + 0x10 + uVar17 * 0x18) = uVar4;
      lVar16 = param_4;
    } while (lVar15 < param_3);
  }
  if (lVar15 == param_3) {
    uVar14 = (int)param_1[1] + -1 + (int)lVar15;
    uVar13 = uVar14 >> 0xb;
    uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
    lVar6 = *(longlong *)(*param_1 + 8 + (ulonglong)uVar13 * 8);
    puVar1 = (undefined4 *)(lVar6 + uVar17 * 0x18);
    uVar8 = puVar1[1];
    uVar9 = puVar1[2];
    uVar10 = puVar1[3];
    uVar14 = (int)param_1[1] + (int)param_4;
    uVar4 = *(undefined8 *)(lVar6 + 0x10 + uVar17 * 0x18);
    param_4 = lVar15 + -1;
    uVar13 = uVar14 >> 0xb;
    uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
    lVar15 = *(longlong *)(*param_1 + 8 + (ulonglong)uVar13 * 8);
    puVar2 = (undefined4 *)(lVar15 + uVar17 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    *(undefined8 *)(lVar15 + 0x10 + uVar17 * 0x18) = uVar4;
  }
  lVar15 = *param_1;
  iVar5 = (int)param_1[1];
  while (iVar7 = (int)param_4, param_2 < param_4) {
    param_4 = param_4 + -1 >> 1;
    uVar14 = (int)param_4 + iVar5;
    uVar13 = uVar14 >> 0xb;
    uVar17 = (ulonglong)(uVar14 & 0x7ff);
    cVar12 = render_item_less_compare(*(undefined8 *)
                            (*(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8) + 0x10 +
                            uVar17 * 0x18),param_5[2]);
    if (cVar12 == '\0') break;
    lVar6 = *(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8);
    uVar14 = iVar7 + iVar5;
    puVar1 = (undefined4 *)(lVar6 + uVar17 * 0x18);
    uVar8 = puVar1[1];
    uVar9 = puVar1[2];
    uVar10 = puVar1[3];
    uVar4 = *(undefined8 *)(lVar6 + 0x10 + uVar17 * 0x18);
    uVar13 = uVar14 >> 0xb;
    uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
    lVar6 = *(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8);
    puVar2 = (undefined4 *)(lVar6 + uVar17 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    *(undefined8 *)(lVar6 + 0x10 + uVar17 * 0x18) = uVar4;
  }
  uVar11 = param_5[1];
  uVar14 = iVar7 + iVar5;
  uVar4 = param_5[2];
  uVar13 = uVar14 >> 0xb;
  uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
  lVar15 = *(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8);
  puVar3 = (undefined8 *)(lVar15 + uVar17 * 0x18);
  *puVar3 = *param_5;
  puVar3[1] = uVar11;
  *(undefined8 *)(lVar15 + 0x10 + uVar17 * 0x18) = uVar4;
  return;
}



/* paged16_comp_sift_down @ 0x1800fc790 */

void paged16_comp_sift_down(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined8 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  
  lVar15 = param_4 * 2 + 2;
  if (lVar15 < param_3) {
    lVar6 = *param_1;
    iVar5 = (int)param_1[1];
    lVar16 = param_4;
    do {
      uVar18 = iVar5 + (int)lVar15;
      uVar13 = uVar18 - 1 >> 0xb;
      cVar12 = compare_uint_greater(*(longlong *)(lVar6 + 8 + (ulonglong)(uVar18 >> 0xb) * 8) +
                             (ulonglong)(uVar18 + (uVar18 >> 0xb) * -0x800) * 0x10,
                             *(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8) +
                             (ulonglong)((uVar18 - 1) + uVar13 * -0x800) * 0x10);
      param_4 = lVar15;
      if (cVar12 != '\0') {
        param_4 = lVar15 + -1;
      }
      uVar18 = iVar5 + (int)param_4;
      uVar13 = uVar18 >> 0xb;
      uVar14 = iVar5 + (int)lVar16;
      lVar15 = param_4 * 2 + 2;
      puVar1 = (undefined4 *)
               (*(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8) +
               (ulonglong)(uVar18 + uVar13 * -0x800) * 0x10);
      uVar8 = puVar1[1];
      uVar9 = puVar1[2];
      uVar10 = puVar1[3];
      uVar13 = uVar14 >> 0xb;
      puVar2 = (undefined4 *)
               (*(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8) +
               (ulonglong)(uVar14 + uVar13 * -0x800) * 0x10);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      puVar2[2] = uVar9;
      puVar2[3] = uVar10;
      lVar16 = param_4;
    } while (lVar15 < param_3);
  }
  if (lVar15 == param_3) {
    uVar18 = (int)param_1[1] + -1 + (int)lVar15;
    uVar13 = uVar18 >> 0xb;
    uVar14 = (int)param_1[1] + (int)param_4;
    param_4 = lVar15 + -1;
    puVar3 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar13 * 8) +
             (ulonglong)(uVar18 + uVar13 * -0x800) * 0x10);
    uVar11 = puVar3[1];
    uVar13 = uVar14 >> 0xb;
    puVar4 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar13 * 8) +
             (ulonglong)(uVar14 + uVar13 * -0x800) * 0x10);
    *puVar4 = *puVar3;
    puVar4[1] = uVar11;
  }
  lVar15 = *param_1;
  iVar5 = (int)param_1[1];
  while (iVar7 = (int)param_4, param_2 < param_4) {
    param_4 = param_4 + -1 >> 1;
    uVar18 = (int)param_4 + iVar5;
    uVar13 = uVar18 >> 0xb;
    uVar17 = (ulonglong)(uVar18 & 0x7ff);
    cVar12 = compare_uint_greater(*(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8) + uVar17 * 0x10,param_5
                          );
    if (cVar12 == '\0') break;
    uVar14 = iVar7 + iVar5;
    uVar18 = uVar14 >> 0xb;
    puVar1 = (undefined4 *)(*(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8) + uVar17 * 0x10);
    uVar8 = puVar1[1];
    uVar9 = puVar1[2];
    uVar10 = puVar1[3];
    puVar2 = (undefined4 *)
             (*(longlong *)(lVar15 + 8 + (ulonglong)uVar18 * 8) +
             (ulonglong)(uVar14 + uVar18 * -0x800) * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
  }
  uVar11 = param_5[1];
  uVar18 = iVar7 + iVar5;
  uVar13 = uVar18 >> 0xb;
  puVar3 = (undefined8 *)
           (*(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8) +
           (ulonglong)(uVar18 + uVar13 * -0x800) * 0x10);
  *puVar3 = *param_5;
  puVar3[1] = uVar11;
  return;
}



/* paged16_objfield_sift_down @ 0x1800fc9a0 */

void paged16_objfield_sift_down(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  ulonglong *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong *puVar14;
  longlong lVar15;
  longlong lVar16;
  bool bVar17;
  int iStack_10;
  
  lVar16 = param_4 * 2 + 2;
  if (lVar16 < param_3) {
    iVar7 = (int)param_1[1];
    lVar3 = *param_1;
    lVar15 = param_4;
    do {
      uVar10 = (int)lVar16 + iVar7 + -1;
      uVar9 = uVar10 >> 0xb;
      uVar11 = (int)lVar16 + iVar7;
      puVar14 = (ulonglong *)
                (*(longlong *)(lVar3 + 8 + (ulonglong)uVar9 * 8) +
                (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
      uVar9 = uVar11 >> 0xb;
      uVar13 = (ulonglong)(uVar11 + uVar9 * -0x800);
      lVar4 = *(longlong *)(lVar3 + 8 + (ulonglong)uVar9 * 8);
      uVar5 = *(ulonglong *)(lVar4 + uVar13 * 0x10);
      uVar6 = *puVar14;
      bVar17 = uVar5 < uVar6;
      if (uVar5 == uVar6) {
        bVar17 = *(int *)(*(longlong *)(*(longlong *)puVar14[1] + 0x18) + 0x184) <
                 *(int *)(*(longlong *)(**(longlong **)(lVar4 + 8 + uVar13 * 0x10) + 0x18) + 0x184);
      }
      param_4 = lVar16 + -1;
      if (!bVar17) {
        param_4 = lVar16;
      }
      uVar10 = iVar7 + (int)param_4;
      lVar16 = param_4 * 2 + 2;
      uVar9 = uVar10 >> 0xb;
      uVar11 = iVar7 + (int)lVar15;
      puVar1 = (undefined8 *)
               (*(longlong *)(lVar3 + 8 + (ulonglong)uVar9 * 8) +
               (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
      uVar8 = puVar1[1];
      uVar9 = uVar11 >> 0xb;
      puVar2 = (undefined8 *)
               (*(longlong *)(lVar3 + 8 + (ulonglong)uVar9 * 8) +
               (ulonglong)(uVar11 + uVar9 * -0x800) * 0x10);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      lVar15 = param_4;
    } while (lVar16 < param_3);
  }
  if (lVar16 == param_3) {
    uVar10 = (int)param_1[1] + -1 + (int)lVar16;
    uVar9 = uVar10 >> 0xb;
    uVar11 = (int)param_1[1] + (int)param_4;
    param_4 = lVar16 + -1;
    puVar1 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar9 * 8) +
             (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
    uVar8 = puVar1[1];
    uVar9 = uVar11 >> 0xb;
    puVar2 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar9 * 8) +
             (ulonglong)(uVar11 + uVar9 * -0x800) * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
  }
  lVar16 = *param_1;
  iStack_10 = (int)param_1[1];
  while (iVar7 = (int)param_4, param_2 < param_4) {
    param_4 = param_4 + -1 >> 1;
    uVar9 = (int)param_4 + iStack_10;
    uVar10 = uVar9 & 0x7ff;
    uVar9 = uVar9 >> 0xb;
    puVar14 = (ulonglong *)
              (*(longlong *)(lVar16 + 8 + (ulonglong)uVar9 * 8) + (ulonglong)uVar10 * 0x10);
    uVar5 = *puVar14;
    bVar17 = uVar5 < *param_5;
    if (uVar5 == *param_5) {
      bVar17 = *(int *)(*(longlong *)(*(longlong *)param_5[1] + 0x18) + 0x184) <
               *(int *)(*(longlong *)(*(longlong *)puVar14[1] + 0x18) + 0x184);
    }
    if (!bVar17) break;
    uVar12 = iVar7 + iStack_10;
    uVar11 = uVar12 >> 0xb;
    puVar1 = (undefined8 *)
             (*(longlong *)(lVar16 + 8 + (ulonglong)uVar9 * 8) + (ulonglong)uVar10 * 0x10);
    uVar8 = puVar1[1];
    puVar2 = (undefined8 *)
             (*(longlong *)(lVar16 + 8 + (ulonglong)uVar11 * 8) +
             (ulonglong)(uVar12 + uVar11 * -0x800) * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
  }
  uVar5 = param_5[1];
  uVar10 = iVar7 + iStack_10;
  uVar9 = uVar10 >> 0xb;
  puVar14 = (ulonglong *)
            (*(longlong *)(lVar16 + 8 + (ulonglong)uVar9 * 8) +
            (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
  *puVar14 = *param_5;
  puVar14[1] = uVar5;
  return;
}



/* refarray_destroy @ 0x1800fcf60 */

void refarray_destroy(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1 != 0) {
    uVar3 = 0;
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar2 = uVar1 >> 0x20;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        if (*(longlong **)(uVar3 + param_1) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(uVar3 + param_1) + 0x38))();
        }
        uVar3 = (ulonglong)(uint)((int)uVar3 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}



/* tagged_struct_init @ 0x1800fd260 */

undefined8 * tagged_struct_init(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0xc;
  return param_1;
}



/* linked_refcounted_list_dtor_cb @ 0x1800fd6c0 */

void linked_refcounted_list_dtor_cb(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_refcounted_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* refcounted_vector_dtor_wrapper @ 0x1800fd710 */

void refcounted_vector_dtor_wrapper(void)

{
  refcounted_vector_dtor();
  return;
}



/* FUN_1800fd760 @ 0x1800fd760 */

void FUN_1800fd760(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_refcounted_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}



/* linked_list_node_ctor @ 0x1800fd820 */

longlong linked_list_node_ctor(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return param_1;
}



/* refcounted_vector_dtor @ 0x1800fda60 */

void refcounted_vector_dtor(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    if ((longlong *)plVar2[3] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar2[3] + 0x38))();
    }
    if ((longlong *)plVar2[2] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar2[2] + 0x38))();
    }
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



/* bind_callback_target @ 0x1800fdb00 */

undefined8 * bind_callback_target(undefined8 *param_1,undefined8 param_2)

{
  if ((code *)param_1[2] != (code *)0x0) {
    (*(code *)param_1[2])(param_1,0,0);
  }
  param_1[2] = &LAB_1800fdfa0;
  param_1[3] = invoke_indirect;
  *param_1 = param_2;
  return param_1;
}



/* linked_refcounted_list_destroy @ 0x1800fdc00 */

void linked_refcounted_list_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      linked_refcounted_list_destroy(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[5] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[5] + 0x38))();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* refcounted_vector_grow @ 0x1800fdce0 */

void refcounted_vector_grow(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  ulonglong uVar11;
  
  puVar9 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar9 >> 5) < param_2) {
    puVar8 = (undefined8 *)*param_1;
    lVar4 = (longlong)puVar9 - (longlong)puVar8 >> 5;
    uVar11 = lVar4 * 2;
    if (lVar4 == 0) {
      uVar11 = 1;
    }
    if (uVar11 < lVar4 + param_2) {
      uVar11 = lVar4 + param_2;
    }
    puVar5 = (undefined8 *)0x0;
    if (uVar11 != 0) {
      puVar5 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar9 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)*param_1;
    }
    puVar6 = puVar5;
    uVar3 = param_2;
    puVar7 = puVar5;
    if (puVar8 != puVar9) {
      lVar4 = (longlong)puVar5 - (longlong)puVar8;
      puVar8 = puVar8 + 1;
      do {
        *puVar6 = puVar8[-1];
        puVar8[-1] = 0;
        *(undefined8 *)((longlong)puVar8 + lVar4) = *puVar8;
        *puVar8 = 0;
        *(undefined8 *)(lVar4 + 8 + (longlong)puVar8) = puVar8[1];
        puVar8[1] = 0;
        *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar8) = puVar8[2];
        puVar8[2] = 0;
        puVar6 = puVar6 + 4;
        puVar1 = puVar8 + 3;
        puVar8 = puVar8 + 4;
        puVar7 = puVar6;
      } while (puVar1 != puVar9);
    }
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6 = puVar6 + 4;
    }
    plVar2 = (longlong *)param_1[1];
    plVar10 = (longlong *)*param_1;
    if (plVar10 != plVar2) {
      do {
        if ((longlong *)plVar10[3] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar10[3] + 0x38))();
        }
        if ((longlong *)plVar10[2] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar10[2] + 0x38))();
        }
        if ((longlong *)plVar10[1] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar10[1] + 0x38))();
        }
        if ((longlong *)*plVar10 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar10 + 0x38))();
        }
        plVar10 = plVar10 + 4;
      } while (plVar10 != plVar2);
      plVar10 = (longlong *)*param_1;
    }
    if (plVar10 != (longlong *)0x0) {
      FUN_18074b280(plVar10);
    }
    *param_1 = (longlong)puVar5;
    param_1[1] = (longlong)(puVar7 + param_2 * 4);
    param_1[2] = (longlong)(puVar5 + uVar11 * 4);
  }
  else {
    uVar11 = param_2;
    if (param_2 != 0) {
      do {
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        puVar9 = puVar9 + 4;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      puVar9 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar9 + param_2 * 4);
  }
  return;
}



/* invoke_indirect @ 0x1800fdf90 */

void invoke_indirect(undefined8 param_1,undefined8 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800fdf90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_2)();
  return;
}



/* pool_get_element_at @ 0x1801043e0 */

undefined8 pool_get_element_at(longlong param_1,int param_2)

{
  undefined8 uVar1;
  
  AcquireSRWLockShared((PSRWLOCK)(param_1 + 0x2b8));
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x140) + (longlong)param_2 * 8);
  ReleaseSRWLockShared((PSRWLOCK)(param_1 + 0x2b8));
  return uVar1;
}



/* pool_get_entry_16stride @ 0x180104470 */

longlong pool_get_entry_16stride(longlong param_1,int param_2)

{
  longlong lVar1;
  
  AcquireSRWLockShared((PSRWLOCK)(param_1 + 0x2b8));
  lVar1 = *(longlong *)(param_1 + 0x1a0);
  ReleaseSRWLockShared((PSRWLOCK)(param_1 + 0x2b8));
  return (longlong)param_2 * 0x10 + lVar1;
}



/* vector_grow_30stride @ 0x180106b80 */

void vector_grow_30stride(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  longlong lVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  puVar10 = (undefined4 *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)puVar10) / 0x30)) {
    if (param_2 != 0) {
      puVar8 = (undefined8 *)(puVar10 + 4);
      uVar12 = param_2;
      do {
        *(undefined1 *)puVar10 = 0;
        puVar8[-1] = 0;
        *puVar8 = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 3;
        *(undefined4 *)(puVar8 + 3) = 0xffffffff;
        puVar10 = puVar10 + 0xc;
        puVar8 = puVar8 + 6;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      puVar10 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar10 + param_2 * 0xc);
    return;
  }
  puVar7 = (undefined4 *)*param_1;
  lVar11 = ((longlong)puVar10 - (longlong)puVar7) / 0x30;
  uVar12 = lVar11 * 2;
  if (lVar11 == 0) {
    uVar12 = 1;
  }
  if (uVar12 < lVar11 + param_2) {
    uVar12 = lVar11 + param_2;
  }
  puVar4 = (undefined1 *)0x0;
  if (uVar12 != 0) {
    puVar4 = (undefined1 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 0x30,(char)param_1[3],puVar10,0xfffffffffffffffe);
    puVar10 = (undefined4 *)param_1[1];
    puVar7 = (undefined4 *)*param_1;
  }
  puVar5 = puVar4;
  if (puVar7 != puVar10) {
    lVar11 = (longlong)puVar4 - (longlong)puVar7;
    puVar7 = puVar7 + 8;
    do {
      *puVar5 = *(undefined1 *)(puVar7 + -8);
      puVar8 = (undefined8 *)((longlong)puVar7 + lVar11 + -0x18);
      *puVar8 = 0;
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7) = 0;
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar7) = 0;
      *(undefined4 *)(lVar11 + (longlong)puVar7) = *puVar7;
      uVar3 = *puVar8;
      *puVar8 = *(undefined8 *)(puVar7 + -6);
      *(undefined8 *)(puVar7 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7);
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -4);
      *(undefined8 *)(puVar7 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -8 + (longlong)puVar7);
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -2);
      *(undefined8 *)(puVar7 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar11 + (longlong)puVar7);
      *(undefined4 *)(lVar11 + (longlong)puVar7) = *puVar7;
      *puVar7 = uVar2;
      *(undefined4 *)(lVar11 + 8 + (longlong)puVar7) = puVar7[2];
      puVar5 = puVar5 + 0x30;
      puVar1 = puVar7 + 4;
      puVar7 = puVar7 + 0xc;
    } while (puVar1 != puVar10);
  }
  if (param_2 != 0) {
    puVar8 = (undefined8 *)(puVar5 + 0x10);
    uVar9 = param_2;
    do {
      *(undefined1 *)(puVar8 + -2) = 0;
      puVar8[-1] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      *(undefined4 *)(puVar8 + 2) = 3;
      *(undefined4 *)(puVar8 + 3) = 0xffffffff;
      puVar8 = puVar8 + 6;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  lVar11 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar11) {
    do {
      vector_destroy_and_free();
      lVar6 = lVar6 + 0x30;
    } while (lVar6 != lVar11);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar5 + param_2 * 0x30);
  param_1[2] = (longlong)(puVar4 + uVar12 * 0x30);
  return;
}



/* vector_grow_16stride @ 0x180106e10 */

void vector_grow_16stride(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined1 *_Src;
  undefined1 *puVar5;
  ulonglong uVar6;
  
  puVar5 = (undefined1 *)param_1[1];
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)puVar5 >> 4)) {
    uVar6 = param_2;
    if (param_2 != 0) {
      do {
        *puVar5 = 0;
        *(undefined8 *)(puVar5 + 4) = 0xffffffffffffffff;
        *(undefined4 *)(puVar5 + 0xc) = 0;
        puVar5 = puVar5 + 0x10;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      puVar5 = (undefined1 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar5 + param_2 * 0x10);
    return;
  }
  _Src = (undefined1 *)*param_1;
  lVar1 = (longlong)puVar5 - (longlong)_Src >> 4;
  uVar6 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar6 = 1;
  }
  if (uVar6 < lVar1 + param_2) {
    uVar6 = lVar1 + param_2;
  }
  _Dst = (void *)0x0;
  if (uVar6 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 << 4,(char)param_1[3]);
    _Src = (undefined1 *)*param_1;
    puVar5 = (undefined1 *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != puVar5) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
    pvVar2 = (void *)((longlong)pvVar2 + ((longlong)puVar5 - (longlong)_Src & 0xfffffffffffffff0U));
  }
  if (param_2 != 0) {
    puVar3 = (undefined8 *)((longlong)pvVar2 + 4);
    uVar4 = param_2;
    do {
      *(undefined1 *)((longlong)puVar3 + -4) = 0;
      *puVar3 = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 1) = 0;
      puVar3 = puVar3 + 2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar6 * 0x10 + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0x10 + (longlong)pvVar2);
  return;
}



/* string_map_insert @ 0x180107280 */

undefined8 *
string_map_insert(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801073a4;
      }
LAB_180107387:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_18010738a:
      if (plVar5 != (longlong *)0x0) {
        string_map_node_insert(param_1,param_2,plVar5,uVar9,param_5);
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801073a4;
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
          if (*param_4 == 0) goto LAB_180107387;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_18010738a;
        }
      }
    }
  }
LAB_1801073a4:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_1801073c2:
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
      if (!bVar2) goto LAB_1801073c2;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_1801073e2;
    }
  }
  else {
LAB_1801073e2:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1801074ee;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1801074ee;
    }
  }
  if (plVar8 == param_1) {
LAB_18010749d:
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180107457;
      }
      goto LAB_18010749d;
    }
LAB_180107457:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,(char)param_1[5]);
  const_string128_init_from_string(plVar5 + 4,param_5);
  plVar5[0x17] = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_1801074ee:
  *param_2 = plVar5;
  return param_2;
}



/* string_map_insert_2 @ 0x180107510 */

undefined8 *
string_map_insert_2(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180107634;
      }
LAB_180107617:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_18010761a:
      if (plVar5 != (longlong *)0x0) {
        string_map_node_insert_2(param_1,param_2,plVar5,uVar9,param_5);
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180107634;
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
          if (*param_4 == 0) goto LAB_180107617;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_18010761a;
        }
      }
    }
  }
LAB_180107634:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_180107652:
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
      if (!bVar2) goto LAB_180107652;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_180107672;
    }
  }
  else {
LAB_180107672:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_18010777e;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_18010777e;
    }
  }
  if (plVar8 == param_1) {
LAB_18010772d:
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801076e7;
      }
      goto LAB_18010772d;
    }
LAB_1801076e7:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,(char)param_1[5]);
  const_string128_init_from_string(plVar5 + 4,param_5);
  plVar5[0x17] = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_18010777e:
  *param_2 = plVar5;
  return param_2;
}



/* string_map_node_create @ 0x1801077a0 */

undefined8 * string_map_node_create(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                         0xfffffffffffffffe);
  const_string128_init_from_string(puVar1 + 4,param_2 + 0x20);
  puVar1[0x17] = *(undefined8 *)(param_2 + 0xb8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_3;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_2 + 0x18);
  return puVar1;
}



/* string_map_node_insert @ 0x180107830 */

longlong *
string_map_node_insert(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_18010789b:
      uVar4 = 1;
      goto LAB_1801078a4;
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
      if ((int)(bVar1 - uVar3) < 1) goto LAB_18010789b;
    }
  }
  uVar4 = 0;
LAB_1801078a4:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  const_string128_init_from_string(lVar5 + 0x20,param_5);
  *(undefined8 *)(lVar5 + 0xb8) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar4);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}



/* string_map_node_insert_2 @ 0x180107910 */

longlong *
string_map_node_insert_2(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_18010797a:
      uVar5 = 1;
      goto LAB_180107985;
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
      if ((int)(bVar1 - uVar3) < 1) goto LAB_18010797a;
    }
  }
  uVar5 = 0;
LAB_180107985:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  const_string128_init_from_string(lVar4 + 0x20,param_5);
  *(undefined8 *)(lVar4 + 0xb8) = 0;
  FUN_1807727b0(lVar4,param_3,param_1,uVar5);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}



/* vector_assign_range_128stride @ 0x180107a00 */

void vector_assign_range_128stride(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar2 = (param_3 - param_2) / 0x128;
  if ((ulonglong)((param_1[2] - *param_1) / 0x128) < uVar2) {
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar2 * 0x128,(char)param_1[3]);
    }
    vector_copy_elements_128(param_2,param_3,lVar3);
    lVar5 = param_1[1];
    lVar4 = *param_1;
    if (lVar4 != lVar5) {
      do {
        element_destructor_128(lVar4);
        lVar4 = lVar4 + 0x128;
      } while (lVar4 != lVar5);
      lVar4 = *param_1;
    }
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
    *param_1 = lVar3;
    lVar3 = uVar2 * 0x128 + lVar3;
    param_1[2] = lVar3;
    param_1[1] = lVar3;
  }
  else {
    uVar1 = (param_1[1] - *param_1) / 0x128;
    if (uVar1 < uVar2) {
      lVar3 = uVar1 * 0x128 + param_2;
      vector_move_elements_128(param_2,lVar3);
      lVar3 = vector_copy_elements_128(lVar3,param_3,param_1[1]);
      param_1[1] = lVar3;
    }
    else {
      lVar4 = vector_move_elements_128(param_2,param_3);
      lVar3 = param_1[1];
      for (lVar5 = lVar4; lVar5 != lVar3; lVar5 = lVar5 + 0x128) {
        element_destructor_128(lVar5);
      }
      param_1[1] = lVar4;
    }
  }
  return;
}



/* vector_move_elements_128 @ 0x180108030 */

longlong vector_move_elements_128(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong _Size;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  
  lVar11 = (param_2 - param_1) / 0x128;
  if (0 < lVar11) {
    param_1 = param_1 - param_3;
    plVar10 = (longlong *)(param_3 + 0x110);
    do {
      lVar9 = 2;
      lVar8 = param_3;
      do {
        sub_element_copy_with_string(lVar8,(longlong)plVar10 + lVar8 + ((param_1 + -0x110) - param_3));
        lVar8 = lVar8 + 0x58;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      *(undefined4 *)(plVar10 + -0xc) = *(undefined4 *)(param_1 + -0x60 + (longlong)plVar10);
      puVar1 = (undefined8 *)(param_1 + -0x5c + (longlong)plVar10);
      uVar7 = puVar1[1];
      *(undefined8 *)((longlong)plVar10 + -0x5c) = *puVar1;
      *(undefined8 *)((longlong)plVar10 + -0x54) = uVar7;
      puVar1 = (undefined8 *)(param_1 + -0x4c + (longlong)plVar10);
      uVar7 = puVar1[1];
      *(undefined8 *)((longlong)plVar10 + -0x4c) = *puVar1;
      *(undefined8 *)((longlong)plVar10 + -0x44) = uVar7;
      puVar1 = (undefined8 *)(param_1 + -0x3c + (longlong)plVar10);
      uVar7 = puVar1[1];
      *(undefined8 *)((longlong)plVar10 + -0x3c) = *puVar1;
      *(undefined8 *)((longlong)plVar10 + -0x34) = uVar7;
      puVar2 = (undefined4 *)(param_1 + -0x2c + (longlong)plVar10);
      uVar4 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      *(undefined4 *)((longlong)plVar10 + -0x2c) = *puVar2;
      *(undefined4 *)(plVar10 + -5) = uVar4;
      *(undefined4 *)((longlong)plVar10 + -0x24) = uVar5;
      *(undefined4 *)(plVar10 + -4) = uVar6;
      puVar2 = (undefined4 *)(param_1 + -0x1c + (longlong)plVar10);
      uVar4 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      *(undefined4 *)((longlong)plVar10 + -0x1c) = *puVar2;
      *(undefined4 *)(plVar10 + -3) = uVar4;
      *(undefined4 *)((longlong)plVar10 + -0x14) = uVar5;
      *(undefined4 *)(plVar10 + -2) = uVar6;
      uVar3 = *(uint *)(param_1 + 8 + (longlong)plVar10);
      _Size = (ulonglong)uVar3;
      if (*(longlong *)(param_1 + (longlong)plVar10) != 0) {
        FUN_180722b50(plVar10 + -1,_Size);
      }
      if (uVar3 != 0) {
        memcpy((void *)*plVar10,*(void **)(param_1 + (longlong)plVar10),_Size);
      }
      *(uint *)(plVar10 + 1) = uVar3;
      if (*plVar10 != 0) {
        *(undefined1 *)(_Size + *plVar10) = 0;
      }
      lVar11 = lVar11 + -1;
      *(undefined4 *)((longlong)plVar10 + 0x14) =
           *(undefined4 *)(param_1 + 0x14 + (longlong)plVar10);
      param_3 = param_3 + 0x128;
      plVar10 = plVar10 + 0x25;
    } while (0 < lVar11);
  }
  return param_3;
}



/* vector_copy_elements_128 @ 0x180108180 */

void * vector_copy_elements_128(longlong param_1,longlong param_2,void *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  
  if (param_1 != param_2) {
    lVar8 = (longlong)param_3 - param_1;
    puVar9 = (undefined8 *)(param_1 + 0xb4);
    do {
      _eh_vector_copy_constructor_iterator_
                (param_3,(void *)((longlong)puVar9 + -0xb4),0x58,2,sub_element_copy_58,sub_array_destructor);
      *(undefined4 *)(lVar8 + -4 + (longlong)puVar9) = *(undefined4 *)((longlong)puVar9 + -4);
      uVar7 = puVar9[1];
      *(undefined8 *)(lVar8 + (longlong)puVar9) = *puVar9;
      ((undefined8 *)(lVar8 + (longlong)puVar9))[1] = uVar7;
      uVar7 = puVar9[3];
      puVar2 = (undefined8 *)(lVar8 + 0x10 + (longlong)puVar9);
      *puVar2 = puVar9[2];
      puVar2[1] = uVar7;
      uVar7 = puVar9[5];
      puVar2 = (undefined8 *)(lVar8 + 0x20 + (longlong)puVar9);
      *puVar2 = puVar9[4];
      puVar2[1] = uVar7;
      uVar4 = *(undefined4 *)((longlong)puVar9 + 0x34);
      uVar5 = *(undefined4 *)(puVar9 + 7);
      uVar6 = *(undefined4 *)((longlong)puVar9 + 0x3c);
      puVar3 = (undefined4 *)(lVar8 + 0x30 + (longlong)puVar9);
      *puVar3 = *(undefined4 *)(puVar9 + 6);
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      puVar3[3] = uVar6;
      uVar4 = *(undefined4 *)((longlong)puVar9 + 0x44);
      uVar5 = *(undefined4 *)(puVar9 + 9);
      uVar6 = *(undefined4 *)((longlong)puVar9 + 0x4c);
      puVar3 = (undefined4 *)(lVar8 + 0x40 + (longlong)puVar9);
      *puVar3 = *(undefined4 *)(puVar9 + 8);
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      puVar3[3] = uVar6;
      FUN_180722e70(lVar8 + 0x54 + (longlong)puVar9,(longlong)puVar9 + 0x54);
      param_3 = (void *)((longlong)param_3 + 0x128);
      lVar1 = (longlong)puVar9 + 0x74;
      puVar9 = puVar9 + 0x25;
    } while (lVar1 != param_2);
  }
  return param_3;
}



/* element_copy_128stride @ 0x180108280 */

void * element_copy_128stride(void *param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  _eh_vector_copy_constructor_iterator_(param_1,param_2,0x58,2,sub_element_copy_58,sub_array_destructor);
  *(undefined4 *)((longlong)param_1 + 0xb0) = *(undefined4 *)((longlong)param_2 + 0xb0);
  uVar4 = *(undefined8 *)((longlong)param_2 + 0xbc);
  *(undefined8 *)((longlong)param_1 + 0xb4) = *(undefined8 *)((longlong)param_2 + 0xb4);
  *(undefined8 *)((longlong)param_1 + 0xbc) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0xcc);
  *(undefined8 *)((longlong)param_1 + 0xc4) = *(undefined8 *)((longlong)param_2 + 0xc4);
  *(undefined8 *)((longlong)param_1 + 0xcc) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0xdc);
  *(undefined8 *)((longlong)param_1 + 0xd4) = *(undefined8 *)((longlong)param_2 + 0xd4);
  *(undefined8 *)((longlong)param_1 + 0xdc) = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0xe8);
  uVar2 = *(undefined4 *)((longlong)param_2 + 0xec);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xf0);
  *(undefined4 *)((longlong)param_1 + 0xe4) = *(undefined4 *)((longlong)param_2 + 0xe4);
  *(undefined4 *)((longlong)param_1 + 0xe8) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0xec) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0xf0) = uVar3;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0xf8);
  uVar2 = *(undefined4 *)((longlong)param_2 + 0xfc);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x100);
  *(undefined4 *)((longlong)param_1 + 0xf4) = *(undefined4 *)((longlong)param_2 + 0xf4);
  *(undefined4 *)((longlong)param_1 + 0xf8) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0xfc) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x100) = uVar3;
  FUN_180722e70((longlong)param_1 + 0x108,(longlong)param_2 + 0x108);
  return param_1;
}



/* sub_element_copy_58 @ 0x180108340 */

undefined8 * sub_element_copy_58(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  _eh_vector_copy_constructor_iterator_(param_1 + 3,param_2 + 3,0x20,2,FUN_180722e70,FUN_180722f20);
  return param_1;
}



/* sub_element_copy_with_string @ 0x1801083a0 */

undefined4 * sub_element_copy_with_string(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  uint *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint *puVar10;
  ulonglong uVar11;
  
  puVar6 = param_1 + 0xc;
  *param_1 = *param_2;
  lVar7 = 2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  do {
    uVar1 = *(uint *)((longlong)param_2 + (-8 - (longlong)param_1) + (longlong)puVar6);
    if (*(longlong *)((longlong)param_2 + (-0x10 - (longlong)param_1) + (longlong)puVar6) == 0) {
LAB_180108537:
      if (uVar1 != 0) {
        memcpy(*(void **)(puVar6 + -4),
               *(void **)((longlong)param_2 + (-0x10 - (longlong)param_1) + (longlong)puVar6),
               (ulonglong)uVar1);
      }
    }
    else if (uVar1 != 0) {
      uVar2 = uVar1 + 1;
      if (*(longlong *)(puVar6 + -4) == 0) {
        if ((int)uVar2 < 0x10) {
          uVar2 = 0x10;
        }
        puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2);
        *(undefined1 **)(puVar6 + -4) = puVar4;
        *puVar4 = 0;
        uVar3 = *(ulonglong *)(puVar6 + -4);
        uVar11 = uVar3 & 0xffffffffffc00000;
        if (uVar11 == 0) {
          uVar2 = 0;
        }
        else {
LAB_180108499:
          lVar9 = (uVar3 - uVar11 >> 0x10) * 0x50 + 0x80 + uVar11;
          puVar10 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
          uVar2 = puVar10[7];
          uVar8 = (ulonglong)uVar2;
          if ((*(byte *)((longlong)puVar10 + 0xe) & 2) == 0) {
            if (0x3ffffff < uVar8) {
              uVar2 = *puVar10 << 0x10;
            }
          }
          else {
            uVar5 = uVar8;
            if (0x3ffffff < uVar8) {
              uVar5 = (ulonglong)*puVar10 << 0x10;
            }
            if (0x3ffffff < uVar8) {
              uVar2 = *puVar10 << 0x10;
            }
            uVar2 = uVar2 - (int)(((uVar3 + ((longlong)((longlong)puVar10 + (-0x80 - uVar11)) / 0x50
                                            ) * -0x10000) - uVar11) % uVar5);
          }
        }
      }
      else {
        if (uVar2 <= *puVar6) goto LAB_180108537;
        uVar3 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(puVar6 + -4),uVar2,0x10,0x13);
        *(ulonglong *)(puVar6 + -4) = uVar3;
        uVar11 = uVar3 & 0xffffffffffc00000;
        if (uVar11 != 0) goto LAB_180108499;
        uVar2 = 0;
      }
      *puVar6 = uVar2;
      goto LAB_180108537;
    }
    puVar6[-2] = uVar1;
    if (*(longlong *)(puVar6 + -4) != 0) {
      *(undefined1 *)((ulonglong)uVar1 + *(longlong *)(puVar6 + -4)) = 0;
    }
    puVar6[1] = *(uint *)((longlong)param_2 + (4 - (longlong)param_1) + (longlong)puVar6);
    puVar6 = puVar6 + 8;
    lVar7 = lVar7 + -1;
    if (lVar7 == 0) {
      return param_1;
    }
  } while( true );
}



/* sub_array_destructor @ 0x1801085c0 */

void sub_array_destructor(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x18),0x20,2,FUN_180722f20);
  return;
}



/* element_destructor_128 @ 0x180108600 */

void element_destructor_128(void *param_1)

{
  *(undefined8 *)((longlong)param_1 + 0x108) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0x110) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x110) = 0;
  *(undefined4 *)((longlong)param_1 + 0x120) = 0;
  *(undefined8 *)((longlong)param_1 + 0x108) = rglString_base::vftable;
  _eh_vector_destructor_iterator_(param_1,0x58,2,sub_array_destructor);
  return;
}



/* vector_destroy_and_free @ 0x180108680 */

void vector_destroy_and_free(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x128) {
    element_destructor_128(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_resize_zero @ 0x180108c50 */

void vector_resize_zero(longlong *param_1,ulonglong param_2)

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
    param_1[1] = param_2 + (longlong)_Src;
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



/* vector_copy_elements_32 @ 0x180112a20 */

longlong vector_copy_elements_32(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  
  plVar1 = (longlong *)(param_1 + 8);
  if (plVar1 != (longlong *)(param_2 + 8)) {
    lVar12 = *(longlong *)(param_2 + 0x10);
    puVar13 = *(undefined8 **)(param_2 + 8);
    uVar14 = lVar12 - (longlong)puVar13 >> 5;
    puVar11 = (undefined8 *)*plVar1;
    if ((ulonglong)(*(longlong *)(param_1 + 0x18) - (longlong)puVar11 >> 5) < uVar14) {
      if (uVar14 == 0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,uVar14 << 5,*(undefined1 *)(param_1 + 0x20),param_4,
                               0xfffffffffffffffe);
      }
      if (0 < (longlong)uVar14) {
        puVar8 = puVar7;
        uVar10 = uVar14;
        do {
          puVar2 = (undefined4 *)((longlong)puVar8 + ((longlong)puVar13 - (longlong)puVar7));
          uVar3 = puVar2[1];
          uVar4 = puVar2[2];
          uVar5 = puVar2[3];
          *puVar8 = *puVar2;
          puVar8[1] = uVar3;
          puVar8[2] = uVar4;
          puVar8[3] = uVar5;
          puVar11 = (undefined8 *)((longlong)puVar8 + ((longlong)puVar13 - (longlong)puVar7) + 0x10)
          ;
          uVar6 = puVar11[1];
          *(undefined8 *)(puVar8 + 4) = *puVar11;
          *(undefined8 *)(puVar8 + 6) = uVar6;
          uVar10 = uVar10 - 1;
          puVar8 = puVar8 + 8;
        } while (0 < (longlong)uVar10);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)puVar7;
      puVar9 = (undefined8 *)(puVar7 + uVar14 * 8);
      *(undefined8 **)(param_1 + 0x18) = puVar9;
    }
    else {
      puVar9 = *(undefined8 **)(param_1 + 0x10);
      uVar10 = (longlong)puVar9 - (longlong)puVar11 >> 5;
      if (uVar14 <= uVar10) {
        for (; 0 < (longlong)uVar14; uVar14 = uVar14 - 1) {
          uVar6 = puVar13[1];
          *puVar11 = *puVar13;
          puVar11[1] = uVar6;
          uVar6 = puVar13[3];
          puVar11[2] = puVar13[2];
          puVar11[3] = uVar6;
          puVar13 = puVar13 + 4;
          puVar11 = puVar11 + 4;
        }
        *(undefined8 **)(param_1 + 0x10) = puVar11;
        return param_1;
      }
      puVar15 = puVar13 + uVar10 * 4;
      if (0 < (longlong)uVar10) {
        do {
          uVar6 = puVar13[1];
          *puVar11 = *puVar13;
          puVar11[1] = uVar6;
          uVar6 = puVar13[3];
          puVar11[2] = puVar13[2];
          puVar11[3] = uVar6;
          uVar10 = uVar10 - 1;
          puVar13 = puVar13 + 4;
          puVar11 = puVar11 + 4;
        } while (0 < (longlong)uVar10);
        puVar9 = *(undefined8 **)(param_1 + 0x10);
      }
      lVar12 = lVar12 - (longlong)puVar15 >> 5;
      if (0 < lVar12) {
        lVar16 = (longlong)puVar15 - (longlong)puVar9;
        do {
          puVar13 = (undefined8 *)((longlong)puVar9 + lVar16);
          uVar6 = puVar13[1];
          *puVar9 = *puVar13;
          puVar9[1] = uVar6;
          puVar13 = (undefined8 *)((longlong)puVar9 + lVar16 + 0x10);
          uVar6 = puVar13[1];
          puVar9[2] = *puVar13;
          puVar9[3] = uVar6;
          lVar12 = lVar12 + -1;
          puVar9 = puVar9 + 4;
        } while (0 < lVar12);
      }
    }
    *(undefined8 **)(param_1 + 0x10) = puVar9;
  }
  return param_1;
}



/* particle_def_map_erase @ 0x180112bd0 */

void particle_def_map_erase(undefined8 param_1,ulonglong *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  undefined8 *_Dst;
  void *pvVar14;
  undefined8 *puVar15;
  undefined8 *_Src;
  ulonglong *puVar16;
  longlong lVar17;
  undefined8 *puVar18;
  ulonglong *puVar19;
  undefined8 local_res8;
  undefined8 uVar20;
  
  lVar11 = DAT_180d95e08;
  uVar20 = 0xfffffffffffffffe;
  puVar19 = (ulonglong *)
            (*(longlong *)(DAT_180d95e08 + 0x22140) +
            ((param_2[1] ^ *param_2) % (ulonglong)*(uint *)(DAT_180d95e08 + 0x22148)) * 8);
  for (puVar16 = (ulonglong *)*puVar19; puVar16 != (ulonglong *)0x0;
      puVar16 = (ulonglong *)puVar16[3]) {
    if ((*param_2 == *puVar16) && (param_2[1] == puVar16[1])) {
      if (puVar16 != (ulonglong *)0x0) goto LAB_180112c4a;
      break;
    }
  }
  puVar19 = (ulonglong *)
            (*(longlong *)(DAT_180d95e08 + 0x22140) + *(longlong *)(DAT_180d95e08 + 0x22148) * 8);
  puVar16 = (ulonglong *)*puVar19;
LAB_180112c4a:
  uVar3 = puVar16[2];
  iVar12 = (int)uVar3;
  lVar17 = (longlong)iVar12;
  piVar1 = (int *)(lVar17 * 0x40 + 4 + *(longlong *)(DAT_180d95e08 + 0x220f8));
  *piVar1 = *piVar1 + 1;
  lVar13 = *(longlong *)(lVar11 + 0x220f8);
  lVar4 = *(longlong *)(lVar17 * 0x40 + 0x18 + lVar13);
  if (lVar4 != 0) {
    particle_interpolator_def_destructor(lVar4);
    FUN_18074b280(lVar4);
    lVar13 = *(longlong *)(lVar11 + 0x220f8);
  }
  lVar17 = lVar17 * 0x40;
  _Dst = (undefined8 *)0x0;
  *(undefined8 *)(lVar13 + 0x18 + lVar17) = 0;
  *(undefined8 *)(*(longlong *)(lVar11 + 0x220f8) + 0x18 + lVar17) = 0;
  uVar10 = DAT_180a6f218._4_4_;
  uVar9 = (undefined4)DAT_180a6f218;
  uVar8 = DAT_180a6f210._4_4_;
  puVar2 = (undefined4 *)(*(longlong *)(lVar11 + 0x220f8) + 8 + lVar17);
  *puVar2 = (undefined4)DAT_180a6f210;
  puVar2[1] = uVar8;
  puVar2[2] = uVar9;
  puVar2[3] = uVar10;
  plVar5 = *(longlong **)(*(longlong *)(lVar11 + 0x220f8) + 0x20 + lVar17);
  *(undefined8 *)(*(longlong *)(lVar11 + 0x220f8) + 0x20 + lVar17) = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  plVar5 = *(longlong **)(*(longlong *)(lVar11 + 0x220f8) + 0x28 + lVar17);
  *(undefined8 *)(*(longlong *)(lVar11 + 0x220f8) + 0x28 + lVar17) = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  plVar5 = *(longlong **)(*(longlong *)(lVar11 + 0x220f8) + 0x30 + lVar17);
  *(undefined8 *)(*(longlong *)(lVar11 + 0x220f8) + 0x30 + lVar17) = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))();
  }
  local_res8._4_4_ = (int)(uVar3 >> 0x20);
  local_res8 = CONCAT44(local_res8._4_4_ + 1,iVar12);
  puVar18 = *(undefined8 **)(lVar11 + 0x22120);
  if (puVar18 < *(undefined8 **)(lVar11 + 0x22128)) {
    *(undefined8 **)(lVar11 + 0x22120) = puVar18 + 1;
    *puVar18 = local_res8;
    goto LAB_180112e03;
  }
  _Src = *(undefined8 **)(lVar11 + 0x22118);
  lVar13 = (longlong)puVar18 - (longlong)_Src >> 3;
  if (lVar13 == 0) {
    lVar13 = 1;
LAB_180112d85:
    _Dst = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 8,*(undefined1 *)(lVar11 + 0x22130),param_4,uVar20);
    puVar18 = *(undefined8 **)(lVar11 + 0x22120);
    _Src = *(undefined8 **)(lVar11 + 0x22118);
  }
  else {
    lVar13 = lVar13 * 2;
    if (lVar13 != 0) goto LAB_180112d85;
  }
  puVar15 = _Dst;
  if (_Src != puVar18) {
    pvVar14 = memmove(_Dst,_Src,(longlong)puVar18 - (longlong)_Src);
    puVar15 = (undefined8 *)((longlong)pvVar14 + ((longlong)puVar18 - (longlong)_Src >> 3) * 8);
  }
  *puVar15 = local_res8;
  if (*(longlong *)(lVar11 + 0x22118) != 0) {
    FUN_18074b280();
  }
  *(undefined8 **)(lVar11 + 0x22118) = _Dst;
  *(undefined8 **)(lVar11 + 0x22120) = puVar15 + 1;
  *(undefined8 **)(lVar11 + 0x22128) = _Dst + lVar13;
LAB_180112e03:
  uVar3 = puVar16[3];
  puVar6 = puVar19;
  while (uVar3 == 0) {
    puVar6 = puVar6 + 1;
    uVar3 = *puVar6;
  }
  puVar6 = (ulonglong *)*puVar19;
  puVar7 = (ulonglong *)puVar6[3];
  if (puVar6 == puVar16) {
    *puVar19 = (ulonglong)puVar7;
  }
  else {
    for (; puVar7 != puVar16; puVar7 = (ulonglong *)puVar7[3]) {
      puVar6 = puVar7;
    }
    puVar6[3] = puVar7[3];
  }
  FUN_18074b280(puVar16);
  *(longlong *)(lVar11 + 0x22150) = *(longlong *)(lVar11 + 0x22150) + -1;
  return;
}



/* particle_def_map_find @ 0x180112e70 */

ulonglong * particle_def_map_find(undefined8 param_1,ulonglong *param_2,ulonglong *param_3)

{
  longlong lVar1;
  ulonglong *puVar2;
  
  lVar1 = *(longlong *)(DAT_180d95e08 + 0x22140);
  for (puVar2 = *(ulonglong **)
                 (lVar1 + ((param_3[1] ^ *param_3) % (ulonglong)*(uint *)(DAT_180d95e08 + 0x22148))
                          * 8); puVar2 != (ulonglong *)0x0; puVar2 = (ulonglong *)puVar2[3]) {
    if ((*param_3 == *puVar2) && (param_3[1] == puVar2[1])) goto LAB_180112ecd;
  }
  puVar2 = (ulonglong *)0x0;
LAB_180112ecd:
  if (puVar2 == (ulonglong *)0x0) {
    puVar2 = *(ulonglong **)(lVar1 + *(longlong *)(DAT_180d95e08 + 0x22148) * 8);
  }
  if (puVar2 != *(ulonglong **)(lVar1 + *(longlong *)(DAT_180d95e08 + 0x22148) * 8)) {
    *param_2 = puVar2[2];
    return param_2;
  }
  *param_2 = 0xffffffffffffffff;
  return param_2;
}



/* hashmap_find_or_insert @ 0x1801136f0 */

undefined8 *
hashmap_find_or_insert(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong param_5)

{
  size_t _Size;
  longlong *plVar1;
  ulonglong *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *_Dst;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar6 = param_5;
  uVar10 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar7 = *(longlong *)(param_1 + 8);
  plVar1 = *(longlong **)(lVar7 + uVar10 * 8);
  do {
    if (plVar1 == (longlong *)0x0) {
LAB_18011374f:
      FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      puVar5 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,*(undefined1 *)(param_1 + 0x2c));
      uVar3 = *(undefined4 *)((longlong)param_4 + 4);
      lVar7 = param_4[1];
      uVar4 = *(undefined4 *)((longlong)param_4 + 0xc);
      uVar9 = 0;
      *puVar5 = (int)*param_4;
      puVar5[1] = uVar3;
      puVar5[2] = (int)lVar7;
      puVar5[3] = uVar4;
      *(undefined8 *)(puVar5 + 4) = 0xffffffffffffffff;
      *(undefined8 *)(puVar5 + 6) = 0;
      if ((char)param_5 == '\0') {
        _Dst = *(void **)(param_1 + 8);
      }
      else {
        uVar8 = (ulonglong)param_5._4_4_;
        uVar10 = uVar6 % uVar8;
        _Size = uVar8 * 8;
        _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
        memset(_Dst,0,_Size);
        *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
        if (*(longlong *)(param_1 + 0x10) == 0) {
          lVar7 = *(longlong *)(param_1 + 8);
          uVar6 = 0;
        }
        else {
          do {
            lVar7 = *(longlong *)(param_1 + 8);
            puVar2 = *(ulonglong **)(lVar7 + uVar9 * 8);
            while (puVar2 != (ulonglong *)0x0) {
              uVar6 = (puVar2[1] ^ *puVar2) % uVar8;
              *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 8) = puVar2[3];
              puVar2[3] = *(ulonglong *)((longlong)_Dst + uVar6 * 8);
              *(ulonglong **)((longlong)_Dst + uVar6 * 8) = puVar2;
              lVar7 = *(longlong *)(param_1 + 8);
              puVar2 = *(ulonglong **)(lVar7 + uVar9 * 8);
            }
            uVar6 = *(ulonglong *)(param_1 + 0x10);
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar6);
        }
        if ((1 < uVar6) && (lVar7 != 0)) {
          FUN_18074b280(lVar7);
        }
        *(ulonglong *)(param_1 + 0x10) = uVar8;
        *(void **)(param_1 + 8) = _Dst;
      }
      *(undefined8 *)(puVar5 + 6) = *(undefined8 *)((longlong)_Dst + uVar10 * 8);
      *(undefined4 **)(*(longlong *)(param_1 + 8) + uVar10 * 8) = puVar5;
      lVar7 = *(longlong *)(param_1 + 8);
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      *param_2 = puVar5;
      param_2[1] = lVar7 + uVar10 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    if ((*param_4 == *plVar1) && (param_4[1] == plVar1[1])) {
      if (plVar1 != (longlong *)0x0) {
        *param_2 = plVar1;
        param_2[1] = lVar7 + uVar10 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      goto LAB_18011374f;
    }
    plVar1 = (longlong *)plVar1[3];
  } while( true );
}



/* heap_sift @ 0x180114250 */

void heap_sift(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  float *param_5)

{
  longlong lVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  
  while( true ) {
    lVar8 = param_4 * 2;
    lVar7 = lVar8 + 2;
    if (param_3 <= lVar7) break;
    fVar5 = *(float *)(param_1 + -0x14 + lVar7 * 0x14);
    pfVar2 = (float *)(param_1 + lVar7 * 0x14);
    lVar8 = lVar8 + 1;
    if (fVar5 < *pfVar2 || fVar5 == *pfVar2) {
      lVar8 = lVar7;
    }
    puVar3 = (undefined8 *)(param_1 + lVar8 * 0x14);
    uVar6 = puVar3[1];
    puVar4 = (undefined8 *)(param_1 + param_4 * 0x14);
    *puVar4 = *puVar3;
    puVar4[1] = uVar6;
    *(undefined4 *)(param_1 + 0x10 + param_4 * 0x14) =
         *(undefined4 *)(param_1 + 0x10 + lVar8 * 0x14);
    param_4 = lVar8;
  }
  lVar1 = param_4;
  if (lVar7 == param_3) {
    puVar4 = (undefined8 *)(param_1 + -0x14 + lVar7 * 0x14);
    uVar6 = puVar4[1];
    lVar1 = lVar8 + 1;
    puVar3 = (undefined8 *)(param_1 + param_4 * 0x14);
    *puVar3 = *puVar4;
    puVar3[1] = uVar6;
    *(undefined4 *)(param_1 + 0x10 + param_4 * 0x14) = *(undefined4 *)(param_1 + -4 + lVar7 * 0x14);
  }
  while ((param_2 < lVar1 &&
         (lVar8 = lVar1 + -1 >> 1, pfVar2 = (float *)(param_1 + lVar8 * 0x14),
         *pfVar2 <= *param_5 && *param_5 != *pfVar2))) {
    puVar3 = (undefined8 *)(param_1 + lVar8 * 0x14);
    uVar6 = puVar3[1];
    puVar4 = (undefined8 *)(param_1 + lVar1 * 0x14);
    *puVar4 = *puVar3;
    puVar4[1] = uVar6;
    *(undefined4 *)(param_1 + 0x10 + lVar1 * 0x14) = *(undefined4 *)(param_1 + 0x10 + lVar8 * 0x14);
    lVar1 = lVar8;
  }
  uVar6 = *(undefined8 *)(param_5 + 2);
  puVar3 = (undefined8 *)(param_1 + lVar1 * 0x14);
  *puVar3 = *(undefined8 *)param_5;
  puVar3[1] = uVar6;
  *(float *)(param_1 + 0x10 + lVar1 * 0x14) = param_5[4];
  return;
}



/* partial_sort_5float @ 0x180114350 */

void partial_sort_5float(float *param_1,float *param_2,float *param_3,undefined1 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  float *pfVar14;
  longlong lVar15;
  bool bVar16;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  
  lVar15 = (longlong)param_2 - (longlong)param_1;
  lVar9 = lVar15 / 0x14;
  pfVar7 = param_2;
  if (1 < lVar9) {
    lVar12 = (lVar9 + -2 >> 1) + 1;
    pfVar14 = param_1 + lVar12 * 5;
    lVar13 = lVar12 * 2 + 2;
    do {
      uVar4 = *(undefined8 *)(pfVar14 + -5);
      uVar5 = *(undefined8 *)(pfVar14 + -3);
      fVar1 = pfVar14[-1];
      pfVar14 = pfVar14 + -5;
      lVar12 = lVar12 + -1;
      lVar13 = lVar13 + -2;
      lVar8 = lVar12;
      lVar11 = lVar13;
      while (lVar11 < lVar9) {
        lVar10 = lVar11 + -1;
        if (param_1[lVar11 * 5 + -5] < param_1[lVar11 * 5] ||
            param_1[lVar11 * 5 + -5] == param_1[lVar11 * 5]) {
          lVar10 = lVar11;
        }
        uVar6 = *(undefined8 *)(param_1 + lVar10 * 5 + 2);
        *(undefined8 *)(param_1 + lVar8 * 5) = *(undefined8 *)(param_1 + lVar10 * 5);
        *(undefined8 *)(param_1 + lVar8 * 5 + 2) = uVar6;
        param_1[lVar8 * 5 + 4] = param_1[lVar10 * 5 + 4];
        lVar8 = lVar10;
        lVar11 = lVar10 * 2 + 2;
      }
      if (lVar11 == lVar9) {
        uVar6 = *(undefined8 *)(param_1 + lVar11 * 5 + -5 + 2);
        *(undefined8 *)(param_1 + lVar8 * 5) = *(undefined8 *)(param_1 + lVar11 * 5 + -5);
        *(undefined8 *)(param_1 + lVar8 * 5 + 2) = uVar6;
        param_1[lVar8 * 5 + 4] = param_1[lVar11 * 5 + -1];
        lVar8 = lVar11 + -1;
      }
      if (lVar12 < lVar8) {
        local_48._0_4_ = (float)uVar4;
        do {
          lVar11 = lVar8 + -1 >> 1;
          if ((float)local_48 < param_1[lVar11 * 5] || (float)local_48 == param_1[lVar11 * 5])
          break;
          uVar6 = *(undefined8 *)(param_1 + lVar11 * 5 + 2);
          *(undefined8 *)(param_1 + lVar8 * 5) = *(undefined8 *)(param_1 + lVar11 * 5);
          *(undefined8 *)(param_1 + lVar8 * 5 + 2) = uVar6;
          param_1[lVar8 * 5 + 4] = param_1[lVar11 * 5 + 4];
          lVar8 = lVar11;
        } while (lVar12 < lVar11);
      }
      *(undefined8 *)(param_1 + lVar8 * 5) = uVar4;
      *(undefined8 *)(param_1 + lVar8 * 5 + 2) = uVar5;
      param_1[lVar8 * 5 + 4] = fVar1;
    } while (lVar12 != 0);
  }
  for (; pfVar7 < param_3; pfVar7 = pfVar7 + 5) {
    if (*pfVar7 <= *param_1 && *param_1 != *pfVar7) {
      local_38 = pfVar7[4];
      local_48 = *(undefined8 *)pfVar7;
      uStack_40 = *(undefined8 *)(pfVar7 + 2);
      fVar1 = param_1[1];
      fVar2 = param_1[2];
      fVar3 = param_1[3];
      *pfVar7 = *param_1;
      pfVar7[1] = fVar1;
      pfVar7[2] = fVar2;
      pfVar7[3] = fVar3;
      pfVar7[4] = param_1[4];
      heap_sift(param_1,0,lVar9,0,&local_48,param_4);
    }
  }
  if (1 < lVar9) {
    param_2 = param_2 + -5;
    do {
      uVar4 = *(undefined8 *)param_2;
      uVar5 = *(undefined8 *)(param_2 + 2);
      fVar1 = param_2[4];
      lVar9 = 0;
      uVar6 = *(undefined8 *)(param_1 + 2);
      lVar13 = 2;
      *(undefined8 *)param_2 = *(undefined8 *)param_1;
      *(undefined8 *)(param_2 + 2) = uVar6;
      param_2[4] = param_1[4];
      lVar12 = lVar15 / 0x14 + -1;
      bVar16 = lVar12 == 2;
      lVar15 = lVar9;
      if (2 < lVar12) {
        do {
          lVar9 = lVar13 + -1;
          if (param_1[lVar13 * 5 + -5] < param_1[lVar13 * 5] ||
              param_1[lVar13 * 5 + -5] == param_1[lVar13 * 5]) {
            lVar9 = lVar13;
          }
          uVar6 = *(undefined8 *)(param_1 + lVar9 * 5 + 2);
          lVar13 = lVar9 * 2 + 2;
          *(undefined8 *)(param_1 + lVar15 * 5) = *(undefined8 *)(param_1 + lVar9 * 5);
          *(undefined8 *)(param_1 + lVar15 * 5 + 2) = uVar6;
          param_1[lVar15 * 5 + 4] = param_1[lVar9 * 5 + 4];
          bVar16 = lVar13 == lVar12;
          lVar15 = lVar9;
        } while (lVar13 < lVar12);
      }
      if (bVar16) {
        uVar6 = *(undefined8 *)(param_1 + lVar13 * 5 + -5 + 2);
        *(undefined8 *)(param_1 + lVar9 * 5) = *(undefined8 *)(param_1 + lVar13 * 5 + -5);
        *(undefined8 *)(param_1 + lVar9 * 5 + 2) = uVar6;
        param_1[lVar9 * 5 + 4] = param_1[lVar13 * 5 + -1];
        lVar9 = lVar13 + -1;
      }
      if (0 < lVar9) {
        local_48._0_4_ = (float)uVar4;
        do {
          lVar15 = lVar9 + -1 >> 1;
          if ((float)local_48 < param_1[lVar15 * 5] || (float)local_48 == param_1[lVar15 * 5])
          break;
          uVar6 = *(undefined8 *)(param_1 + lVar15 * 5 + 2);
          *(undefined8 *)(param_1 + lVar9 * 5) = *(undefined8 *)(param_1 + lVar15 * 5);
          *(undefined8 *)(param_1 + lVar9 * 5 + 2) = uVar6;
          param_1[lVar9 * 5 + 4] = param_1[lVar15 * 5 + 4];
          lVar9 = lVar15;
        } while (0 < lVar15);
      }
      param_2 = param_2 + -5;
      lVar15 = (longlong)param_2 + (0x14 - (longlong)param_1);
      *(undefined8 *)(param_1 + lVar9 * 5) = uVar4;
      *(undefined8 *)(param_1 + lVar9 * 5 + 2) = uVar5;
      param_1[lVar9 * 5 + 4] = fVar1;
    } while (0x27 < lVar15);
  }
  return;
}



/* introsort_5float @ 0x180114640 */

void introsort_5float(float *param_1,float *param_2,longlong param_3,undefined1 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  
  lVar9 = (longlong)param_2 - (longlong)param_1;
  while ((0x243 < lVar9 && (0 < param_3))) {
    fVar12 = *param_1;
    fVar2 = param_2[-5];
    lVar9 = ((longlong)param_2 - (longlong)param_1) / 0x28;
    fVar3 = param_1[lVar9 * 5];
    fVar5 = fVar3;
    pfVar11 = param_1 + lVar9 * 5;
    pfVar10 = param_1;
    fVar4 = fVar12;
    if (fVar12 < fVar3) {
      fVar5 = fVar12;
      pfVar11 = param_1;
      pfVar10 = param_1 + lVar9 * 5;
      fVar4 = fVar3;
    }
    if ((fVar2 <= fVar4) && (pfVar10 = pfVar11, fVar5 < fVar2)) {
      pfVar10 = param_2 + -5;
    }
    fVar2 = *pfVar10;
    fVar3 = pfVar10[2];
    pfVar11 = param_2;
    pfVar10 = param_1;
    while( true ) {
      while (fVar12 < fVar2) {
        pfVar1 = pfVar10 + 5;
        pfVar10 = pfVar10 + 5;
        fVar12 = *pfVar1;
      }
      pfVar11 = pfVar11 + -5;
      fVar12 = *pfVar11;
      while (fVar2 < fVar12) {
        pfVar11 = pfVar11 + -5;
        fVar12 = *pfVar11;
      }
      if (pfVar11 <= pfVar10) break;
      uVar7 = *(undefined8 *)pfVar10;
      uVar8 = *(undefined8 *)(pfVar10 + 2);
      fVar12 = pfVar10[4];
      fVar4 = pfVar11[1];
      fVar5 = pfVar11[2];
      fVar6 = pfVar11[3];
      *pfVar10 = *pfVar11;
      pfVar10[1] = fVar4;
      pfVar10[2] = fVar5;
      pfVar10[3] = fVar6;
      pfVar10[4] = pfVar11[4];
      pfVar10 = pfVar10 + 5;
      *(undefined8 *)pfVar11 = uVar7;
      *(undefined8 *)(pfVar11 + 2) = uVar8;
      pfVar11[4] = fVar12;
      fVar12 = *pfVar10;
    }
    param_3 = param_3 + -1;
    introsort_5float(pfVar10,param_2,param_3,param_4,fVar2,fVar3);
    lVar9 = (longlong)pfVar10 - (longlong)param_1;
    param_2 = pfVar10;
  }
  if (param_3 == 0) {
    partial_sort_5float(param_1,param_2,param_2,param_4);
  }
  return;
}



/* insertion_sort_5float @ 0x1801147a0 */

void insertion_sort_5float(float *param_1,float *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar8;
  float local_28;
  float *pfVar7;
  
  pfVar5 = param_1;
  if (param_1 != param_2) {
    while (pfVar5 = pfVar5 + 5, pfVar5 != param_2) {
      fVar1 = pfVar5[4];
      uVar2 = *(undefined8 *)pfVar5;
      uVar3 = *(undefined8 *)(pfVar5 + 2);
      pfVar8 = pfVar5;
      if (pfVar5 != param_1) {
        local_28 = (float)uVar2;
        pfVar6 = pfVar5;
        do {
          pfVar7 = pfVar6 + -5;
          if (*pfVar7 <= local_28) break;
          uVar4 = *(undefined8 *)(pfVar6 + -3);
          *(undefined8 *)pfVar8 = *(undefined8 *)pfVar7;
          *(undefined8 *)(pfVar8 + 2) = uVar4;
          pfVar8[4] = pfVar6[-1];
          pfVar8 = pfVar8 + -5;
          pfVar6 = pfVar7;
        } while (pfVar7 != param_1);
      }
      *(undefined8 *)pfVar8 = uVar2;
      *(undefined8 *)(pfVar8 + 2) = uVar3;
      pfVar8[4] = fVar1;
    }
  }
  return;
}



/* partial_sort_2float @ 0x180114820 */

void partial_sort_2float(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  float *pfVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  bool bVar11;
  
  lVar9 = (longlong)param_2 - (longlong)param_1 >> 3;
  pfVar3 = param_2;
  if (1 < lVar9) {
    lVar8 = (lVar9 + -2 >> 1) + 1;
    lVar10 = lVar8 * 2 + 2;
    pfVar7 = param_1 + lVar8 * 2;
    do {
      fVar1 = pfVar7[-2];
      fVar2 = pfVar7[-1];
      lVar8 = lVar8 + -1;
      lVar10 = lVar10 + -2;
      lVar6 = lVar8;
      lVar5 = lVar10;
      while (lVar5 < lVar9) {
        lVar4 = lVar5 + -1;
        if (param_1[lVar5 * 2 + -2] < param_1[lVar5 * 2] ||
            param_1[lVar5 * 2 + -2] == param_1[lVar5 * 2]) {
          lVar4 = lVar5;
        }
        *(undefined8 *)(param_1 + lVar6 * 2) = *(undefined8 *)(param_1 + lVar4 * 2);
        lVar6 = lVar4;
        lVar5 = lVar4 * 2 + 2;
      }
      if (lVar5 == lVar9) {
        *(undefined8 *)(param_1 + lVar6 * 2) = *(undefined8 *)(param_1 + lVar5 * 2 + -2);
        lVar6 = lVar5 + -1;
      }
      while ((lVar8 < lVar6 &&
             (lVar5 = lVar6 + -1 >> 1, param_1[lVar5 * 2] <= fVar1 && fVar1 != param_1[lVar5 * 2])))
      {
        *(undefined8 *)(param_1 + lVar6 * 2) = *(undefined8 *)(param_1 + lVar5 * 2);
        lVar6 = lVar5;
      }
      param_1[lVar6 * 2] = fVar1;
      param_1[lVar6 * 2 + 1] = fVar2;
      pfVar7 = pfVar7 + -2;
    } while (lVar8 != 0);
  }
  for (; pfVar3 < param_3; pfVar3 = pfVar3 + 2) {
    if (*pfVar3 <= *param_1 && *param_1 != *pfVar3) {
      lVar10 = 0;
      fVar1 = *pfVar3;
      lVar8 = 2;
      fVar2 = pfVar3[1];
      *(undefined8 *)pfVar3 = *(undefined8 *)param_1;
      bVar11 = lVar9 == 2;
      lVar6 = lVar10;
      if (2 < lVar9) {
        do {
          lVar10 = lVar8 + -1;
          if (param_1[lVar8 * 2 + -2] < param_1[lVar8 * 2] ||
              param_1[lVar8 * 2 + -2] == param_1[lVar8 * 2]) {
            lVar10 = lVar8;
          }
          lVar8 = lVar10 * 2 + 2;
          *(undefined8 *)(param_1 + lVar6 * 2) = *(undefined8 *)(param_1 + lVar10 * 2);
          bVar11 = lVar8 == lVar9;
          lVar6 = lVar10;
        } while (lVar8 < lVar9);
      }
      if (bVar11) {
        *(undefined8 *)(param_1 + lVar10 * 2) = *(undefined8 *)(param_1 + lVar8 * 2 + -2);
        lVar10 = lVar8 + -1;
      }
      while ((0 < lVar10 &&
             (lVar8 = lVar10 + -1 >> 1, param_1[lVar8 * 2] <= fVar1 && fVar1 != param_1[lVar8 * 2]))
            ) {
        *(undefined8 *)(param_1 + lVar10 * 2) = *(undefined8 *)(param_1 + lVar8 * 2);
        lVar10 = lVar8;
      }
      param_1[lVar10 * 2] = fVar1;
      param_1[lVar10 * 2 + 1] = fVar2;
    }
  }
  if (1 < lVar9) {
    param_2 = param_2 + -2;
    do {
      lVar9 = lVar9 + -1;
      fVar1 = *param_2;
      lVar10 = 0;
      fVar2 = param_2[1];
      lVar8 = 2;
      *(undefined8 *)param_2 = *(undefined8 *)param_1;
      bVar11 = lVar9 == 2;
      lVar6 = lVar10;
      if (2 < lVar9) {
        do {
          lVar10 = lVar8 + -1;
          if (param_1[lVar8 * 2 + -2] < param_1[lVar8 * 2] ||
              param_1[lVar8 * 2 + -2] == param_1[lVar8 * 2]) {
            lVar10 = lVar8;
          }
          lVar8 = lVar10 * 2 + 2;
          *(undefined8 *)(param_1 + lVar6 * 2) = *(undefined8 *)(param_1 + lVar10 * 2);
          bVar11 = lVar8 == lVar9;
          lVar6 = lVar10;
        } while (lVar8 < lVar9);
      }
      if (bVar11) {
        *(undefined8 *)(param_1 + lVar10 * 2) = *(undefined8 *)(param_1 + lVar8 * 2 + -2);
        lVar10 = lVar8 + -1;
      }
      while ((0 < lVar10 &&
             (lVar9 = lVar10 + -1 >> 1, param_1[lVar9 * 2] <= fVar1 && fVar1 != param_1[lVar9 * 2]))
            ) {
        *(undefined8 *)(param_1 + lVar10 * 2) = *(undefined8 *)(param_1 + lVar9 * 2);
        lVar10 = lVar9;
      }
      param_2 = param_2 + -2;
      param_1[lVar10 * 2] = fVar1;
      param_1[lVar10 * 2 + 1] = fVar2;
      lVar9 = (longlong)param_2 + (8 - (longlong)param_1) >> 3;
    } while (1 < lVar9);
  }
  return;
}



/* introsort_2float @ 0x180114ac0 */

void introsort_2float(float *param_1,float *param_2,longlong param_3,undefined1 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  longlong lVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  
  uVar6 = (longlong)param_2 - (longlong)param_1;
  while ((0xe0 < (longlong)(uVar6 & 0xfffffffffffffff8) && (0 < param_3))) {
    lVar7 = (longlong)param_2 - (longlong)param_1 >> 3;
    if (lVar7 < 0) {
      lVar7 = lVar7 + 1;
    }
    fVar10 = *param_1;
    fVar2 = param_2[-2];
    fVar3 = param_1[(lVar7 >> 1) * 2];
    fVar5 = fVar3;
    pfVar8 = param_1 + (lVar7 >> 1) * 2;
    pfVar9 = param_1;
    fVar4 = fVar10;
    if (fVar10 < fVar3) {
      fVar5 = fVar10;
      pfVar8 = param_1;
      pfVar9 = param_1 + (lVar7 >> 1) * 2;
      fVar4 = fVar3;
    }
    if ((fVar2 <= fVar4) && (pfVar9 = pfVar8, fVar5 < fVar2)) {
      pfVar9 = param_2 + -2;
    }
    fVar2 = *pfVar9;
    pfVar8 = param_2;
    pfVar9 = param_1;
    while( true ) {
      while (fVar10 < fVar2) {
        pfVar1 = pfVar9 + 2;
        pfVar9 = pfVar9 + 2;
        fVar10 = *pfVar1;
      }
      pfVar8 = pfVar8 + -2;
      fVar10 = *pfVar8;
      while (fVar2 < fVar10) {
        pfVar8 = pfVar8 + -2;
        fVar10 = *pfVar8;
      }
      if (pfVar8 <= pfVar9) break;
      fVar10 = *pfVar9;
      fVar3 = pfVar9[1];
      *(undefined8 *)pfVar9 = *(undefined8 *)pfVar8;
      pfVar9 = pfVar9 + 2;
      *pfVar8 = fVar10;
      pfVar8[1] = fVar3;
      fVar10 = *pfVar9;
    }
    param_3 = param_3 + -1;
    introsort_2float(pfVar9,param_2,param_3,param_4);
    uVar6 = (longlong)pfVar9 - (longlong)param_1;
    param_2 = pfVar9;
  }
  if (param_3 == 0) {
    partial_sort_2float(param_1,param_2,param_2,param_4);
  }
  return;
}



/* insertion_sort_2float @ 0x180114c00 */

void insertion_sort_2float(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  
  pfVar5 = param_1;
  if (param_1 != param_2) {
    while (pfVar3 = pfVar5 + 2, pfVar3 != param_2) {
      fVar1 = *pfVar3;
      fVar2 = pfVar5[3];
      pfVar5 = pfVar3;
      pfVar4 = pfVar3;
      while ((pfVar4 != param_1 && (pfVar4 = pfVar4 + -2, fVar1 < *pfVar4))) {
        *(undefined8 *)pfVar5 = *(undefined8 *)pfVar4;
        pfVar5 = pfVar5 + -2;
      }
      *pfVar5 = fVar1;
      pfVar5[1] = fVar2;
      pfVar5 = pfVar3;
    }
  }
  return;
}



/* tree_map_emplace_string @ 0x180116260 */

longlong * tree_map_emplace_string(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  byte *pbVar9;
  undefined **local_40;
  byte *local_38;
  int local_30;
  
  FUN_180722e70(&local_40,param_4,param_3,param_4,0xfffffffffffffffe);
  bVar2 = true;
  puVar5 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar5 != (undefined8 *)0x0) {
    puVar3 = puVar5;
    if (*(int *)(puVar5 + 6) == 0) {
      bVar2 = false;
LAB_1801162c0:
      puVar5 = (undefined8 *)*puVar5;
    }
    else {
      if (local_30 == 0) {
        bVar2 = true;
      }
      else {
        pbVar9 = (byte *)puVar5[5];
        lVar6 = (longlong)local_38 - (longlong)pbVar9;
        do {
          bVar1 = *pbVar9;
          uVar4 = (uint)pbVar9[lVar6];
          if (bVar1 != uVar4) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar4 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar4);
      }
      if (!bVar2) goto LAB_1801162c0;
      puVar5 = (undefined8 *)puVar5[1];
    }
  }
  puVar5 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar5 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_1801162e9;
    }
  }
  else {
LAB_1801162e9:
    if (local_30 == 0) {
LAB_180116410:
      *param_2 = (longlong)puVar5;
      *(undefined1 *)(param_2 + 1) = 0;
      local_40 = rglVarString::vftable;
      if (local_38 == (byte *)0x0) {
        return param_2;
      }
      FUN_18074b280();
      return param_2;
    }
    if (*(int *)(puVar5 + 6) != 0) {
      pbVar9 = local_38;
      do {
        bVar1 = *pbVar9;
        uVar4 = (uint)pbVar9[puVar5[5] - (longlong)local_38];
        if (bVar1 != uVar4) break;
        pbVar9 = pbVar9 + 1;
      } while (uVar4 != 0);
      if ((int)(bVar1 - uVar4) < 1) goto LAB_180116410;
    }
  }
  lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 5));
  FUN_180722e70(lVar6 + 0x20,param_4);
  *(undefined4 *)(lVar6 + 0x40) = *(undefined4 *)(param_4 + 0x20);
  uVar8 = 0;
  if (puVar3 == param_1) goto LAB_1801163d0;
  if (*(int *)(puVar3 + 6) != 0) {
    if (local_30 == 0) goto LAB_1801163d0;
    pbVar9 = (byte *)puVar3[5];
    lVar7 = (longlong)local_38 - (longlong)pbVar9;
    do {
      bVar1 = *pbVar9;
      uVar4 = (uint)pbVar9[lVar7];
      if (bVar1 != uVar4) break;
      pbVar9 = pbVar9 + 1;
    } while (uVar4 != 0);
    if (0 < (int)(bVar1 - uVar4)) goto LAB_1801163d0;
  }
  uVar8 = 1;
LAB_1801163d0:
  FUN_1807727b0(lVar6,puVar3,param_1,uVar8);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  local_40 = rglVarString::vftable;
  if (local_38 != (byte *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}



/* rbtree_insert_node @ 0x18011cd10 */

undefined8 *
rbtree_insert_node(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong *param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  bool bVar5;
  
  plVar1 = (longlong *)*param_1;
  if ((param_4 == plVar1) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar1, (ulonglong)plVar1[4] < *param_5)) {
LAB_18011cd72:
      uVar4 = 0;
      goto LAB_18011cd75;
    }
  }
  else {
    plVar1 = (longlong *)FUN_180772760(param_4);
    if (((ulonglong)param_4[4] < *param_5) && (*param_5 < (ulonglong)plVar1[4])) {
      if (*param_4 == 0) goto LAB_18011cd72;
      uVar4 = 1;
      param_4 = plVar1;
LAB_18011cd75:
      if (param_4 != (longlong *)0x0) {
        rbtree_create_node(param_1,param_2,param_4,uVar4,param_5);
        return param_2;
      }
    }
  }
  bVar5 = true;
  plVar1 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar2 = (longlong *)param_1[2];
    do {
      plVar1 = plVar2;
      bVar5 = *param_5 < (ulonglong)plVar1[4];
      if (bVar5) {
        plVar2 = (longlong *)plVar1[1];
      }
      else {
        plVar2 = (longlong *)*plVar1;
      }
    } while (plVar2 != (longlong *)0x0);
  }
  plVar2 = plVar1;
  if (bVar5) {
    if (plVar1 != (longlong *)param_1[1]) {
      plVar2 = (longlong *)FUN_180772390(plVar1);
      goto LAB_18011cde6;
    }
    uVar3 = *param_5;
  }
  else {
LAB_18011cde6:
    uVar3 = *param_5;
    if (uVar3 <= (ulonglong)plVar2[4]) goto LAB_18011ce51;
  }
  if ((plVar1 == param_1) || (uVar3 < (ulonglong)plVar1[4])) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(char)param_1[5]);
  plVar2[4] = *param_5;
  plVar2[5] = 0;
  FUN_1807727b0(plVar2,plVar1,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
LAB_18011ce51:
  *param_2 = plVar2;
  return param_2;
}



/* rbtree_create_node @ 0x18011ce70 */

longlong *
rbtree_create_node(longlong param_1,longlong *param_2,longlong param_3,char param_4,ulonglong *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if (((param_4 == '\0') && (param_3 != param_1)) && (*(ulonglong *)(param_3 + 0x20) <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 0x28));
  *(ulonglong *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}



/* vector_ptr_resize_three @ 0x18011f7e0 */

void vector_ptr_resize_three(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  plVar3 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  uVar2 = (longlong)plVar3 - (longlong)plVar5 >> 3;
  if (2 < uVar2) {
    plVar1 = plVar5 + 3;
    if (plVar1 != plVar3) {
      do {
        if ((longlong *)*plVar1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar1 + 0x38))();
        }
        plVar1 = plVar1 + 1;
      } while (plVar1 != plVar3);
      plVar5 = (longlong *)*param_1;
    }
    param_1[1] = (longlong)(plVar5 + 3);
    return;
  }
  uVar4 = 3 - uVar2;
  if ((ulonglong)(param_1[2] - (longlong)plVar3 >> 3) < uVar4) {
    uVar6 = uVar2 * 2;
    if (uVar2 == 0) {
      uVar6 = 1;
    }
    if (uVar6 < uVar2 + uVar4) {
      uVar6 = uVar2 + uVar4;
    }
    plVar1 = (longlong *)0x0;
    plVar7 = plVar1;
    if (uVar6 != 0) {
      plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,(char)param_1[3]);
      plVar5 = (longlong *)*param_1;
      plVar3 = (longlong *)param_1[1];
      plVar7 = plVar1;
    }
    for (; plVar5 != plVar3; plVar5 = plVar5 + 1) {
      *plVar1 = *plVar5;
      plVar1 = plVar1 + 1;
      *plVar5 = 0;
    }
    uVar2 = uVar4;
    plVar5 = plVar1;
    if (uVar4 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *plVar5 = 0;
        plVar5 = plVar5 + 1;
      }
    }
    plVar5 = (longlong *)param_1[1];
    plVar3 = (longlong *)*param_1;
    if (plVar3 != plVar5) {
      do {
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
        plVar3 = plVar3 + 1;
      } while (plVar3 != plVar5);
      plVar3 = (longlong *)*param_1;
    }
    if (plVar3 != (longlong *)0x0) {
      FUN_18074b280(plVar3);
    }
    *param_1 = (longlong)plVar7;
    param_1[2] = (longlong)(plVar7 + uVar6);
    param_1[1] = (longlong)(plVar1 + uVar4);
    return;
  }
  uVar2 = uVar4;
  if (uVar4 != 0) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *plVar3 = 0;
      plVar3 = plVar3 + 1;
    }
    plVar3 = (longlong *)param_1[1];
  }
  param_1[1] = (longlong)(plVar3 + uVar4);
  return;
}



/* vector_element_dtor @ 0x1801400c0 */

void vector_element_dtor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  return;
}



/* vector_push_qword @ 0x180140100 */

void vector_push_qword(int *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = param_1[1];
  if (iVar3 == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = iVar3 + 1;
    if (iVar3 + 1 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_qword(param_1,iVar1);
    iVar3 = *param_1;
  }
  *(undefined8 *)(*(longlong *)(param_1 + 2) + (longlong)iVar3 * 8) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* vector_push_dword @ 0x180140160 */

void vector_push_dword(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = param_1[1];
  if (iVar3 == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = iVar3 + 1;
    if (iVar3 + 1 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_dword(param_1,iVar1);
    iVar3 = *param_1;
  }
  *(undefined4 *)(*(longlong *)(param_1 + 2) + (longlong)iVar3 * 4) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* vector_reserve_bytes @ 0x1801401c0 */

void vector_reserve_bytes(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}



/* vector_resize_bytes @ 0x180140250 */

void vector_resize_bytes(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = param_2;
    if (param_2 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_bytes(param_1,iVar1);
  }
  *param_1 = param_2;
  return;
}



/* vector_reserve_struct40 @ 0x1801402a0 */

void vector_reserve_struct40(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 * 0x28,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x28);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}



/* vector_reserve_qword @ 0x180140340 */

void vector_reserve_qword(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 << 3,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 3);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}



/* vector_reserve_dword @ 0x1801403e0 */

void vector_reserve_dword(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 << 2,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 2);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}



/* vector_reserve_word @ 0x180140480 */

void vector_reserve_word(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 * 2,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 2);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}



/* map_find_u32 @ 0x180144980 */

uint map_find_u32(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint *puVar5;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  uVar3 = (longlong)iVar1;
  puVar5 = puVar2;
  if (iVar1 != 0) {
    do {
      uVar4 = uVar3 >> 1;
      if (puVar5[uVar4 * 4] < param_2) {
        puVar5 = puVar5 + uVar4 * 4 + 4;
        uVar4 = uVar3 + (-1 - uVar4);
      }
      uVar3 = uVar4;
    } while (uVar4 != 0);
  }
  if ((puVar5 != puVar2 + (longlong)iVar1 * 4) && (*puVar5 == param_2)) {
    return puVar5[2];
  }
  return param_3;
}



/* map_find_u64 @ 0x180144a00 */

undefined8 map_find_u64(int *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint *puVar5;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  uVar3 = (longlong)iVar1;
  puVar5 = puVar2;
  if (iVar1 != 0) {
    do {
      uVar4 = uVar3 >> 1;
      if (puVar5[uVar4 * 4] < param_2) {
        puVar5 = puVar5 + uVar4 * 4 + 4;
        uVar4 = uVar3 + (-1 - uVar4);
      }
      uVar3 = uVar4;
    } while (uVar4 != 0);
  }
  if ((puVar5 != puVar2 + (longlong)iVar1 * 4) && (*puVar5 == param_2)) {
    return *(undefined8 *)(puVar5 + 2);
  }
  return 0;
}



/* map_find_or_insert @ 0x180144a80 */

uint * map_find_or_insert(int *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint *puVar6;
  uint local_18 [2];
  undefined4 local_10;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  uVar5 = (longlong)iVar1;
  puVar6 = puVar2;
  if (iVar1 != 0) {
    do {
      uVar4 = uVar5 >> 1;
      if (puVar6[uVar4 * 4] < param_2) {
        puVar6 = puVar6 + uVar4 * 4 + 4;
        uVar4 = uVar5 + (-1 - uVar4);
      }
      uVar5 = uVar4;
    } while (uVar4 != 0);
  }
  if ((puVar6 != puVar2 + (longlong)iVar1 * 4) && (*puVar6 == param_2)) {
    return puVar6 + 2;
  }
  local_10 = 0xffffffff;
  local_18[0] = param_2;
  lVar3 = vector_insert_16(param_1,puVar6,local_18);
  return (uint *)(lVar3 + 8);
}



/* map_set_u32 @ 0x180144b10 */

void map_set_u32(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint local_18 [2];
  uint local_10;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  puVar4 = puVar2;
  uVar5 = (longlong)iVar1;
  if (iVar1 != 0) {
    do {
      uVar3 = uVar5 >> 1;
      if (puVar4[uVar3 * 4] < param_2) {
        puVar4 = puVar4 + uVar3 * 4 + 4;
        uVar3 = uVar5 + (-1 - uVar3);
      }
      uVar5 = uVar3;
    } while (uVar3 != 0);
  }
  if ((puVar4 != puVar2 + (longlong)iVar1 * 4) && (*puVar4 == param_2)) {
    puVar4[2] = param_3;
    return;
  }
  local_18[0] = param_2;
  local_10 = param_3;
  vector_insert_16(param_1,puVar4,local_18);
  return;
}



/* map_set_u64 @ 0x180144bc0 */

void map_set_u64(int *param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint local_18 [2];
  undefined8 local_10;
  
  iVar1 = *param_1;
  puVar2 = *(uint **)(param_1 + 2);
  puVar4 = puVar2;
  uVar5 = (longlong)iVar1;
  if (iVar1 != 0) {
    do {
      uVar3 = uVar5 >> 1;
      if (puVar4[uVar3 * 4] < param_2) {
        puVar4 = puVar4 + uVar3 * 4 + 4;
        uVar3 = uVar5 + (-1 - uVar3);
      }
      uVar5 = uVar3;
    } while (uVar3 != 0);
  }
  if ((puVar4 != puVar2 + (longlong)iVar1 * 4) && (*puVar4 == param_2)) {
    *(undefined8 *)(puVar4 + 2) = param_3;
    return;
  }
  local_18[0] = param_2;
  local_10 = param_3;
  vector_insert_16(param_1,puVar4,local_18);
  return;
}



/* vector_push_back_qword @ 0x180160370 */

void vector_push_back_qword(int *param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (*param_1 == iVar1) {
    iVar4 = *param_1 + 1;
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    if (iVar1 < iVar4) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Dst = (void *)mem_alloc((longlong)iVar4 << 3,DAT_180d95e38);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 3);
        lVar2 = *(longlong *)(param_1 + 2);
        if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar2,DAT_180d95e38);
      }
      *(void **)(param_1 + 2) = _Dst;
      param_1[1] = iVar4;
    }
  }
  *(undefined8 *)(*(longlong *)(param_1 + 2) + (longlong)*param_1 * 8) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* vector_init @ 0x180160450 */

undefined8 * vector_init(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}



/* pair_vector_destroy @ 0x180160460 */

void pair_vector_destroy(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = param_1[3];
  if (lVar1 != 0) {
    param_1[2] = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
    param_1[3] = 0;
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    *param_1 = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
    param_1[1] = 0;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  lVar1 = param_1[3];
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = param_1[1];
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}



/* vector_reserve_32 @ 0x180160550 */

void vector_reserve_32(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 << 5,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 5);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}



/* vector_resize_48 @ 0x1801605f0 */

void vector_resize_48(int *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (param_2 <= iVar1) {
    *param_1 = param_2;
    return;
  }
  if (iVar1 == 0) {
    iVar3 = 8;
  }
  else {
    iVar3 = iVar1 / 2 + iVar1;
  }
  iVar4 = param_2;
  if (param_2 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar1 < iVar4) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)iVar4 * 0x30,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x30);
      lVar2 = *(longlong *)(param_1 + 2);
      if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar2,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = iVar4;
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}



/* vector_push_back_48 @ 0x1801606f0 */

void vector_push_back_48(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  void *_Dst;
  longlong lVar6;
  int iVar7;
  
  iVar2 = param_1[1];
  if (*param_1 == iVar2) {
    iVar7 = *param_1 + 1;
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar2 / 2 + iVar2;
    }
    if (iVar7 < iVar5) {
      iVar7 = iVar5;
    }
    if (iVar2 < iVar7) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Dst = (void *)mem_alloc((longlong)iVar7 * 0x30,DAT_180d95e38);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x30);
        lVar3 = *(longlong *)(param_1 + 2);
        if ((lVar3 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar3,DAT_180d95e38);
      }
      *(void **)(param_1 + 2) = _Dst;
      param_1[1] = iVar7;
    }
  }
  lVar6 = (longlong)*param_1;
  uVar4 = param_2[1];
  lVar3 = *(longlong *)(param_1 + 2);
  puVar1 = (undefined8 *)(lVar3 + lVar6 * 0x30);
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  uVar4 = param_2[3];
  puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar6 * 0x30);
  *puVar1 = param_2[2];
  puVar1[1] = uVar4;
  uVar4 = param_2[5];
  puVar1 = (undefined8 *)(lVar3 + 0x20 + lVar6 * 0x30);
  *puVar1 = param_2[4];
  puVar1[1] = uVar4;
  *param_1 = *param_1 + 1;
  return;
}



/* dense_map_destroy @ 0x1801607f0 */

void dense_map_destroy(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  uVar4 = 0;
  piVar1 = (int *)(param_1 + 2);
  uVar6 = uVar4;
  if (0 < *piVar1) {
    do {
      iVar2 = *(int *)(param_1[3] + 8 + uVar4);
      if ((iVar2 != -1) &&
         (lVar3 = *(longlong *)((longlong)iVar2 * 0x60 + param_1[1] + 8), lVar3 != 0)) {
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar3,DAT_180d95e38,param_3,param_4,uVar7);
      }
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 0x10;
      uVar6 = (ulonglong)uVar5;
    } while ((int)uVar5 < *piVar1);
  }
  lVar3 = param_1[3];
  if (lVar3 != 0) {
    piVar1[0] = 0;
    piVar1[1] = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38,param_3,param_4,uVar7);
    param_1[3] = 0;
  }
  lVar3 = param_1[1];
  if (lVar3 != 0) {
    *param_1 = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38,param_3,param_4,uVar7);
    param_1[1] = 0;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  lVar3 = param_1[3];
  if (lVar3 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38,param_3,param_4,uVar7);
  }
  lVar3 = param_1[1];
  if (lVar3 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38,param_3,param_4,uVar7);
  }
  return;
}



/* vector_resize_byte @ 0x180160940 */

void vector_resize_byte(int *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (param_2 <= iVar1) {
    *param_1 = param_2;
    return;
  }
  if (iVar1 == 0) {
    iVar3 = 8;
  }
  else {
    iVar3 = iVar1 / 2 + iVar1;
  }
  iVar4 = param_2;
  if (param_2 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar1 < iVar4) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)iVar4,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1);
      lVar2 = *(longlong *)(param_1 + 2);
      if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar2,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = iVar4;
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}



/* vector_push_back_48_v2 @ 0x180160a30 */

void vector_push_back_48_v2(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  iVar6 = *param_1;
  iVar5 = param_1[1];
  if (iVar6 == iVar5) {
    if (iVar5 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar5 / 2 + iVar5;
    }
    iVar3 = iVar6 + 1;
    if (iVar6 + 1 < iVar5) {
      iVar3 = iVar5;
    }
    vector_reserve_48(param_1,iVar3);
    iVar6 = *param_1;
  }
  uVar4 = param_2[1];
  lVar7 = (longlong)iVar6;
  lVar2 = *(longlong *)(param_1 + 2);
  puVar1 = (undefined8 *)(lVar2 + lVar7 * 0x30);
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  uVar4 = param_2[3];
  puVar1 = (undefined8 *)(lVar2 + 0x10 + lVar7 * 0x30);
  *puVar1 = param_2[2];
  puVar1[1] = uVar4;
  uVar4 = param_2[5];
  puVar1 = (undefined8 *)(lVar2 + 0x20 + lVar7 * 0x30);
  *puVar1 = param_2[4];
  puVar1[1] = uVar4;
  *param_1 = *param_1 + 1;
  return;
}



/* vector_push_back_12 @ 0x180160ab0 */

void vector_push_back_12(int *param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (*param_1 == iVar1) {
    iVar4 = *param_1 + 1;
    if (iVar1 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar1 / 2 + iVar1;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    if (iVar1 < iVar4) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Dst = (void *)mem_alloc((longlong)iVar4 * 0xc,DAT_180d95e38);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0xc);
        lVar2 = *(longlong *)(param_1 + 2);
        if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar2,DAT_180d95e38);
      }
      *(void **)(param_1 + 2) = _Dst;
      param_1[1] = iVar4;
    }
  }
  iVar1 = *param_1;
  lVar2 = *(longlong *)(param_1 + 2);
  *(undefined8 *)(lVar2 + (longlong)iVar1 * 0xc) = *param_2;
  *(undefined4 *)(lVar2 + (longlong)iVar1 * 0xc + 8) = *(undefined4 *)(param_2 + 1);
  *param_1 = *param_1 + 1;
  return;
}



/* vector_push_back_20 @ 0x180160bb0 */

void vector_push_back_20(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  
  iVar2 = param_1[1];
  if (*param_1 == iVar2) {
    iVar6 = *param_1 + 1;
    if (iVar2 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar2 / 2 + iVar2;
    }
    if (iVar6 < iVar5) {
      iVar6 = iVar5;
    }
    if (iVar2 < iVar6) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      _Dst = (void *)mem_alloc((longlong)iVar6 * 0x14,DAT_180d95e38);
      if (*(void **)(param_1 + 2) != (void *)0x0) {
        memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x14);
        lVar3 = *(longlong *)(param_1 + 2);
        if ((lVar3 != 0) && (DAT_180d95e30 != 0)) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar3,DAT_180d95e38);
      }
      *(void **)(param_1 + 2) = _Dst;
      param_1[1] = iVar6;
    }
  }
  iVar2 = *param_1;
  uVar4 = param_2[1];
  lVar3 = *(longlong *)(param_1 + 2);
  puVar1 = (undefined8 *)(lVar3 + (longlong)iVar2 * 0x14);
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  *(undefined4 *)(lVar3 + (longlong)iVar2 * 0x14 + 0x10) = *(undefined4 *)(param_2 + 2);
  *param_1 = *param_1 + 1;
  return;
}



/* vector_clear @ 0x180160cb0 */

void vector_clear(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 < 0) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = 0;
    if (0 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_qword(param_1,iVar1);
    *param_1 = 0;
    return;
  }
  *param_1 = 0;
  return;
}



/* vector_reserve_28 @ 0x180160d00 */

void vector_reserve_28(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 * 0x1c,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x1c);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}



/* vector_clear_v2 @ 0x180160da0 */

void vector_clear_v2(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 < 0) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = 0;
    if (0 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_dword(param_1,iVar1);
    *param_1 = 0;
    return;
  }
  *param_1 = 0;
  return;
}



/* vector_resize @ 0x180160df0 */

void vector_resize(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = param_2;
    if (param_2 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_dword(param_1,iVar1);
  }
  *param_1 = param_2;
  return;
}



/* vector_copy_assign_20 @ 0x180160e40 */

int * vector_copy_assign_20(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_1 + 2);
  if (lVar2 != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    if (lVar3 != 0) {
      piVar1 = (int *)(lVar3 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  vector_resize_20(param_1,*param_2);
  memcpy(*(void **)(param_1 + 2),*(void **)(param_2 + 2),(longlong)*param_1 * 0x14);
  return param_1;
}



/* vector_copy_assign_dword @ 0x180160ec0 */

int * vector_copy_assign_dword(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  void *_Dst;
  
  lVar5 = DAT_180d95e30;
  lVar3 = *(longlong *)(param_1 + 2);
  if (lVar3 != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    if (lVar5 != 0) {
      piVar1 = (int *)(lVar5 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  _Dst = (void *)0x0;
  iVar2 = *param_2;
  iVar6 = param_1[1];
  if (iVar6 < iVar2) {
    if (iVar6 == 0) {
      iVar6 = 8;
    }
    else {
      iVar6 = iVar6 / 2 + iVar6;
    }
    iVar4 = iVar2;
    if (iVar2 < iVar6) {
      iVar4 = iVar6;
    }
    vector_reserve_dword(param_1,iVar4);
    _Dst = *(void **)(param_1 + 2);
  }
  *param_1 = iVar2;
  memcpy(_Dst,*(void **)(param_2 + 2),(longlong)iVar2 << 2);
  return param_1;
}



/* vector_copy_assign_48 @ 0x180160f70 */

int * vector_copy_assign_48(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  void *_Dst;
  
  lVar5 = DAT_180d95e30;
  lVar3 = *(longlong *)(param_1 + 2);
  if (lVar3 != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    if (lVar5 != 0) {
      piVar1 = (int *)(lVar5 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar3,DAT_180d95e38);
    param_1[2] = 0;
    param_1[3] = 0;
  }
  _Dst = (void *)0x0;
  iVar2 = *param_2;
  iVar6 = param_1[1];
  if (iVar6 < iVar2) {
    if (iVar6 == 0) {
      iVar6 = 8;
    }
    else {
      iVar6 = iVar6 / 2 + iVar6;
    }
    iVar4 = iVar2;
    if (iVar2 < iVar6) {
      iVar4 = iVar6;
    }
    vector_reserve_48(param_1,iVar4);
    _Dst = *(void **)(param_1 + 2);
  }
  *param_1 = iVar2;
  memcpy(_Dst,*(void **)(param_2 + 2),(longlong)iVar2 * 0x30);
  return param_1;
}



/* vector_insert_16 @ 0x180161020 */

longlong vector_insert_16(int *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *_Src;
  longlong lVar6;
  
  iVar4 = *param_1;
  iVar3 = param_1[1];
  lVar6 = param_2 - *(longlong *)(param_1 + 2) >> 4;
  if (iVar4 == iVar3) {
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    iVar5 = iVar4 + 1;
    if (iVar4 + 1 < iVar3) {
      iVar5 = iVar3;
    }
    vector_reserve_16(param_1,iVar5);
    iVar4 = *param_1;
  }
  if (lVar6 < iVar4) {
    _Src = (void *)(lVar6 * 0x10 + *(longlong *)(param_1 + 2));
    memmove((void *)((longlong)_Src + 0x10),_Src,(iVar4 - lVar6) * 0x10);
  }
  uVar2 = param_3[1];
  puVar1 = (undefined8 *)(lVar6 * 0x10 + *(longlong *)(param_1 + 2));
  *puVar1 = *param_3;
  puVar1[1] = uVar2;
  *param_1 = *param_1 + 1;
  return *(longlong *)(param_1 + 2) + lVar6 * 0x10;
}



/* vector_reserve_16 @ 0x1801610d0 */

void vector_reserve_16(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 << 4,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 4);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}



/* vector_reserve_64 @ 0x180161170 */

void vector_reserve_64(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 << 6,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 6);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}



/* vector_reserve_48 @ 0x180161210 */

void vector_reserve_48(int *param_1,int param_2)

{
  longlong lVar1;
  void *_Dst;
  
  if (param_1[1] < param_2) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)param_2 * 0x30,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x30);
      lVar1 = *(longlong *)(param_1 + 2);
      if ((lVar1 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = param_2;
  }
  return;
}



/* vector_resize_20 @ 0x1801612b0 */

void vector_resize_20(int *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  
  iVar1 = param_1[1];
  if (param_2 <= iVar1) {
    *param_1 = param_2;
    return;
  }
  if (iVar1 == 0) {
    iVar3 = 8;
  }
  else {
    iVar3 = iVar1 / 2 + iVar1;
  }
  iVar4 = param_2;
  if (param_2 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar1 < iVar4) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    _Dst = (void *)mem_alloc((longlong)iVar4 * 0x14,DAT_180d95e38);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x14);
      lVar2 = *(longlong *)(param_1 + 2);
      if ((lVar2 != 0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar2,DAT_180d95e38);
    }
    *(void **)(param_1 + 2) = _Dst;
    param_1[1] = iVar4;
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}



/* composite_struct_destroy @ 0x1801613c0 */

void composite_struct_destroy(longlong param_1)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x80);
    if (lVar1 != 0) {
      imgui_widget_state_destroy(lVar1);
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38);
    }
    _eh_vector_destructor_iterator_((void *)(param_1 + 0xb8),0x10,2,vector_element_dtor);
    *(undefined1 *)(param_1 + 0x88) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xac) = 0;
    *(undefined8 *)(param_1 + 0xa4) = 0;
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(param_1,DAT_180d95e38);
  }
  return;
}



/* owned_buffer_struct_destroy @ 0x1801614b0 */

void owned_buffer_struct_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_1 != 0) {
    uVar2 = 0xfffffffffffffffe;
    lVar1 = *(longlong *)(param_1 + 8);
    if (lVar1 != 0) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
    }
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(param_1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}



/* tree_map_emplace_str @ 0x180161e20 */

undefined8 *
tree_map_emplace_str(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180161f44;
      }
LAB_180161f27:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_180161f2a:
      if (plVar5 != (longlong *)0x0) {
        tree_map_insert_node(param_1,param_2,plVar5,uVar9,param_5);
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180161f44;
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
          if (*param_4 == 0) goto LAB_180161f27;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_180161f2a;
        }
      }
    }
  }
LAB_180161f44:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_180161f62:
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
      if (!bVar2) goto LAB_180161f62;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_180161f82;
    }
  }
  else {
LAB_180161f82:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_18016208b;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_18016208b;
    }
  }
  if (plVar8 == param_1) {
LAB_18016203d:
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180161ff7;
      }
      goto LAB_18016203d;
    }
LAB_180161ff7:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  FUN_180722e70(plVar5 + 4,param_5);
  plVar5[8] = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_18016208b:
  *param_2 = plVar5;
  return param_2;
}



/* tree_map_insert_node @ 0x1801620b0 */

longlong *
tree_map_insert_node(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_18016211b:
      uVar4 = 1;
      goto LAB_180162124;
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
      if ((int)(bVar1 - uVar3) < 1) goto LAB_18016211b;
    }
  }
  uVar4 = 0;
LAB_180162124:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar5 + 0x20,param_5);
  *(undefined8 *)(lVar5 + 0x40) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar4);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}



/* string_map_find_value @ 0x180165d20 */

undefined4 string_map_find_value(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  
  puVar1 = (undefined8 *)(param_1 + 0x858);
  if (*(undefined8 **)(param_1 + 0x868) != (undefined8 *)0x0) {
    puVar4 = puVar1;
    puVar8 = *(undefined8 **)(param_1 + 0x868);
    do {
      if (*(int *)(param_2 + 0x10) == 0) {
        puVar9 = (undefined8 *)puVar8[1];
        bVar3 = false;
      }
      else {
        if (*(int *)(puVar8 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar5 = *(byte **)(param_2 + 8);
          lVar10 = puVar8[5] - (longlong)pbVar5;
          do {
            uVar6 = (uint)pbVar5[lVar10];
            iVar7 = *pbVar5 - uVar6;
            if (*pbVar5 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar3 = 0 < iVar7;
          if (iVar7 < 1) {
            puVar9 = (undefined8 *)puVar8[1];
            goto LAB_180165d9c;
          }
        }
        puVar9 = (undefined8 *)*puVar8;
      }
LAB_180165d9c:
      if (bVar3) {
        puVar8 = puVar4;
      }
      puVar4 = puVar8;
      puVar8 = puVar9;
    } while (puVar9 != (undefined8 *)0x0);
    if (puVar4 != puVar1) {
      if (*(int *)(puVar4 + 6) == 0) goto LAB_180165ded;
      if (*(int *)(param_2 + 0x10) != 0) {
        pbVar5 = (byte *)puVar4[5];
        lVar10 = *(longlong *)(param_2 + 8) - (longlong)pbVar5;
        do {
          bVar2 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar10];
          if (bVar2 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar2 - uVar6) < 1) goto LAB_180165ded;
      }
    }
  }
  puVar4 = puVar1;
LAB_180165ded:
  if (puVar4 == puVar1) {
    return 0xffffffff;
  }
  return *(undefined4 *)(puVar4[9] + -4);
}



/* FUN_180165e20 @ 0x180165e20 */

longlong * FUN_180165e20(longlong *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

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
            goto LAB_180165e97;
          }
        }
        plVar8 = (longlong *)*plVar4;
      }
LAB_180165e97:
      if (bVar2) {
        plVar4 = plVar5;
      }
      plVar5 = plVar4;
      plVar4 = plVar8;
    } while (plVar8 != (longlong *)0x0);
  }
  if (plVar5 != param_1) {
    if ((int)plVar5[6] == 0) {
LAB_180165ed8:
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
      if ((int)(bVar1 - uVar6) < 1) goto LAB_180165ed8;
    }
  }
  plVar4 = (longlong *)*param_1;
  if ((plVar5 == plVar4) || (plVar5 == param_1)) {
    if ((param_1[4] == 0) || (*(int *)(param_2 + 0x10) == 0)) goto LAB_180165fbf;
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
      if ((int)(bVar1 - uVar6) < 1) goto LAB_180165fbf;
    }
LAB_180165fb7:
    param_4 = param_4 & 0xffffffffffffff00;
LAB_180165fba:
    if (plVar5 == (longlong *)0x0) goto LAB_180165fbf;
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180165fbf;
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
          if (*plVar5 == 0) goto LAB_180165fb7;
          param_4 = CONCAT71((int7)(param_4 >> 8),1);
          plVar5 = plVar4;
          goto LAB_180165fba;
        }
      }
    }
LAB_180165fbf:
    plVar5 = (longlong *)string_map_find_node(param_1,&local_res8,param_2);
    if (local_res8 == '\0') goto LAB_180165ff3;
    param_4 = 0;
  }
  FUN_180166080(param_1,&local_res8,plVar5,param_4,param_2);
  plVar5 = (longlong *)CONCAT71(uStackX_9,local_res8);
LAB_180165ff3:
  return plVar5 + 8;
}



/* string_map_clear @ 0x180166010 */

void string_map_clear(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    tree_destroy_recursive(param_1,*puVar2);
    puVar1 = (undefined8 *)puVar2[1];
    varstring_pair_dtor(puVar2);
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  *(longlong *)param_1 = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(longlong *)(param_1 + 8) = param_1;
  return;
}



/* FUN_180166080 @ 0x180166080 */

longlong *
FUN_180166080(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = 0;
  if (((char)param_4 != '\0') || (param_3 == param_1)) goto LAB_180166102;
  if (*(int *)(param_3 + 0x30) != 0) {
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_180166102;
    pbVar2 = *(byte **)(param_3 + 0x28);
    lVar4 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
    do {
      bVar1 = *pbVar2;
      uVar3 = (uint)pbVar2[lVar4];
      if (bVar1 != uVar3) break;
      pbVar2 = pbVar2 + 1;
    } while (uVar3 != 0);
    if (0 < (int)(bVar1 - uVar3)) goto LAB_180166102;
  }
  uVar5 = 1;
LAB_180166102:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x60,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar4 + 0x20,param_5);
  *(undefined8 *)(lVar4 + 0x40) = rglString_base::vftable;
  *(undefined8 *)(lVar4 + 0x48) = 0;
  *(undefined4 *)(lVar4 + 0x50) = 0;
  *(undefined8 *)(lVar4 + 0x40) = rglVarString::vftable;
  *(undefined8 *)(lVar4 + 0x58) = 0;
  *(undefined8 *)(lVar4 + 0x48) = 0;
  *(undefined4 *)(lVar4 + 0x50) = 0;
  FUN_1807727b0(lVar4,param_3,param_1,uVar5);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}



/* delegate_invoke @ 0x18016d9a0 */

void delegate_invoke(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
    (**(code **)(param_1 + 0x20))(param_1 + 0x10,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}



/* FUN_18016e2a0 @ 0x18016e2a0 */

undefined8 *
FUN_18016e2a0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
  return param_1;
}



/* composite_record_deep_copy @ 0x18016fdc0 */

longlong * composite_record_deep_copy(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *pvVar2;
  longlong lVar3;
  void *pvVar4;
  longlong lVar5;
  longlong lVar6;
  size_t sVar7;
  ulonglong _Size;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  lVar6 = param_2[1] - *param_2 >> 3;
  uVar1 = *(uint *)(param_2 + 3);
  *(uint *)(param_1 + 3) = uVar1;
  lVar5 = 0;
  lVar3 = lVar5;
  if (lVar6 != 0) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,uVar1 & 0xff,param_4,0xfffffffffffffffe);
  }
  *param_1 = lVar3;
  param_1[1] = lVar3;
  param_1[2] = lVar3 + lVar6 * 8;
  pvVar4 = (void *)*param_1;
  pvVar2 = (void *)*param_2;
  if (pvVar2 != (void *)param_2[1]) {
    sVar7 = param_2[1] - (longlong)pvVar2;
    pvVar4 = memmove(pvVar4,pvVar2,sVar7);
    pvVar4 = (void *)((longlong)pvVar4 + ((longlong)sVar7 >> 3) * 8);
  }
  param_1[1] = (longlong)pvVar4;
  param_1[4] = param_2[4];
  lVar6 = param_2[6] - param_2[5] >> 4;
  uVar1 = *(uint *)(param_2 + 8);
  *(uint *)(param_1 + 8) = uVar1;
  lVar3 = lVar5;
  if (lVar6 != 0) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 4,uVar1 & 0xff,param_4,uVar8);
  }
  param_1[5] = lVar3;
  param_1[6] = lVar3;
  param_1[7] = lVar6 * 0x10 + lVar3;
  pvVar4 = (void *)param_1[5];
  pvVar2 = (void *)param_2[5];
  if (pvVar2 != (void *)param_2[6]) {
    _Size = param_2[6] - (longlong)pvVar2;
    pvVar4 = memmove(pvVar4,pvVar2,_Size);
    pvVar4 = (void *)((longlong)pvVar4 + (_Size & 0xfffffffffffffff0));
  }
  param_1[6] = (longlong)pvVar4;
  lVar6 = param_2[10] - param_2[9] >> 2;
  uVar1 = *(uint *)(param_2 + 0xc);
  *(uint *)(param_1 + 0xc) = uVar1;
  lVar3 = lVar5;
  if (lVar6 != 0) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 4,uVar1 & 0xff,param_4,uVar8);
  }
  param_1[9] = lVar3;
  param_1[10] = lVar3;
  param_1[0xb] = lVar3 + lVar6 * 4;
  pvVar4 = (void *)param_1[9];
  pvVar2 = (void *)param_2[9];
  if (pvVar2 != (void *)param_2[10]) {
    sVar7 = param_2[10] - (longlong)pvVar2;
    pvVar4 = memmove(pvVar4,pvVar2,sVar7);
    pvVar4 = (void *)((longlong)pvVar4 + ((longlong)sVar7 >> 2) * 4);
  }
  param_1[10] = (longlong)pvVar4;
  lVar3 = (param_2[0xe] - param_2[0xd]) / 6 + (param_2[0xe] - param_2[0xd] >> 0x3f);
  lVar3 = (lVar3 >> 2) - (lVar3 >> 0x3f);
  uVar1 = *(uint *)(param_2 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar1;
  if (lVar3 != 0) {
    lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 0x18,uVar1 & 0xff);
  }
  param_1[0xd] = lVar5;
  param_1[0xe] = lVar5;
  param_1[0xf] = lVar5 + lVar3 * 0x18;
  pvVar4 = (void *)param_1[0xd];
  pvVar2 = (void *)param_2[0xd];
  if (pvVar2 != (void *)param_2[0xe]) {
    sVar7 = param_2[0xe] - (longlong)pvVar2;
    pvVar4 = memmove(pvVar4,pvVar2,sVar7);
    pvVar4 = (void *)((longlong)pvVar4 + ((longlong)sVar7 / 0x18) * 0x18);
  }
  param_1[0xe] = (longlong)pvVar4;
  return param_1;
}



/* composite_record_destroy @ 0x180170020 */

void composite_record_destroy(longlong *param_1)

{
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* composite_record_swap @ 0x1801700a0 */

undefined8 * composite_record_swap(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  uVar3 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar3;
  uVar3 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar3;
  uVar3 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 3);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)(param_2 + 3) = uVar2;
  param_1[4] = param_2[4];
  puVar1 = param_1 + 5;
  *puVar1 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  uVar3 = *puVar1;
  *puVar1 = param_2[5];
  param_2[5] = uVar3;
  uVar3 = param_1[6];
  param_1[6] = param_2[6];
  param_2[6] = uVar3;
  uVar3 = param_1[7];
  param_1[7] = param_2[7];
  param_2[7] = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 8) = uVar2;
  puVar1 = param_1 + 9;
  *puVar1 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  uVar3 = *puVar1;
  *puVar1 = param_2[9];
  param_2[9] = uVar3;
  uVar3 = param_1[10];
  param_1[10] = param_2[10];
  param_2[10] = uVar3;
  uVar3 = param_1[0xb];
  param_1[0xb] = param_2[0xb];
  param_2[0xb] = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  puVar1 = param_1 + 0xd;
  *puVar1 = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  uVar3 = *puVar1;
  *puVar1 = param_2[0xd];
  param_2[0xd] = uVar3;
  uVar3 = param_1[0xe];
  param_1[0xe] = param_2[0xe];
  param_2[0xe] = uVar3;
  uVar3 = param_1[0xf];
  param_1[0xf] = param_2[0xf];
  param_2[0xf] = uVar3;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x10) = uVar2;
  return param_1;
}



/* rgl_string_field_clear @ 0x180170ef0 */

void rgl_string_field_clear(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x28) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x28) = rglString_base::vftable;
  return;
}



/* array_destructor_iterator @ 0x180170f40 */

void * array_destructor_iterator(void *param_1,ulonglong param_2)

{
  if ((param_2 & 2) != 0) {
    _eh_vector_destructor_iterator_
              (param_1,0x20,*(__uint64 *)((longlong)param_1 + -8),FUN_1807bebf0);
    if ((param_2 & 1) != 0) {
      free((void *)((longlong)param_1 + -8));
    }
    return (void *)((longlong)param_1 + -8);
  }
  FUN_1807bebf0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* record_subfields_destroy @ 0x180170fe0 */

void record_subfields_destroy(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_18074b280();
  }
  array_delete_all_and_free(param_1);
  return;
}



/* vector_uint32_resize_fill @ 0x1801718a0 */

void vector_uint32_resize_fill(longlong *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)param_1[1];
  puVar4 = (undefined4 *)*param_1;
  uVar3 = (longlong)puVar7 - (longlong)puVar4 >> 2;
  if (param_2 <= uVar3) {
    param_1[1] = (longlong)(puVar4 + param_2);
    return;
  }
  param_2 = param_2 - uVar3;
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)puVar7 >> 2)) {
    if (param_2 != 0) {
      uVar1 = *param_3;
      for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = uVar1;
        puVar7 = puVar7 + 1;
      }
      puVar7 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar7 + param_2);
    return;
  }
  uVar6 = uVar3 * 2;
  if (uVar3 == 0) {
    uVar6 = 1;
  }
  if (uVar6 < uVar3 + param_2) {
    uVar6 = uVar3 + param_2;
  }
  if (uVar6 == 0) {
    _Dst = (undefined4 *)0x0;
  }
  else {
    _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 4,(char)param_1[3]);
    puVar4 = (undefined4 *)*param_1;
    puVar7 = (undefined4 *)param_1[1];
  }
  puVar5 = _Dst;
  if (puVar4 != puVar7) {
    pvVar2 = memmove(_Dst,puVar4,(longlong)puVar7 - (longlong)puVar4);
    puVar5 = (undefined4 *)((longlong)pvVar2 + ((longlong)puVar7 - (longlong)puVar4 >> 2) * 4);
  }
  if (param_2 != 0) {
    uVar1 = *param_3;
    puVar4 = puVar5;
    for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + uVar6);
  param_1[1] = (longlong)(puVar5 + param_2);
  return;
}



/* vector_record32_assign @ 0x1801719e0 */

longlong * vector_record32_assign(longlong *param_1,longlong *param_2)

{
  void *_Src;
  void *_Src_00;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  size_t sVar6;
  
  if (param_1 != param_2) {
    pvVar3 = (void *)*param_1;
    _Src_00 = (void *)*param_2;
    pvVar1 = (void *)param_2[1];
    sVar6 = (longlong)pvVar1 - (longlong)_Src_00;
    uVar4 = (longlong)sVar6 >> 5;
    if ((ulonglong)(param_1[2] - (longlong)pvVar3 >> 5) < uVar4) {
      if (uVar4 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 << 5,(char)param_1[3]);
      }
      if (_Src_00 != pvVar1) {
        memmove(pvVar2,_Src_00,sVar6);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)pvVar2;
      pvVar2 = (void *)(uVar4 * 0x20 + (longlong)pvVar2);
      param_1[2] = (longlong)pvVar2;
    }
    else {
      pvVar2 = (void *)param_1[1];
      uVar5 = (longlong)pvVar2 - (longlong)pvVar3 >> 5;
      if (uVar4 <= uVar5) {
        if (_Src_00 != pvVar1) {
          pvVar3 = memmove(pvVar3,_Src_00,sVar6);
          pvVar3 = (void *)((longlong)pvVar3 + uVar4 * 0x20);
        }
        param_1[1] = (longlong)pvVar3;
        return param_1;
      }
      sVar6 = uVar5 * 0x20;
      _Src = (void *)(sVar6 + (longlong)_Src_00);
      if (_Src_00 != _Src) {
        memmove(pvVar3,_Src_00,sVar6);
        pvVar2 = (void *)param_1[1];
      }
      if (_Src != pvVar1) {
        pvVar2 = memmove(pvVar2,_Src,(longlong)pvVar1 - (longlong)_Src);
        pvVar2 = (void *)((longlong)pvVar2 +
                         ((longlong)pvVar1 - (longlong)_Src & 0xffffffffffffffe0U));
      }
    }
    param_1[1] = (longlong)pvVar2;
  }
  return param_1;
}



/* vector_record56_destroy @ 0x180171b20 */

void vector_record56_destroy(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 7) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
    *plVar2 = 0;
    if (plVar2[3] != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_record56_resize @ 0x180171bb0 */

void vector_record56_resize(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  plVar1 = (longlong *)param_1[1];
  lVar5 = *param_1;
  uVar2 = ((longlong)plVar1 - lVar5) / 0x38;
  if (uVar2 < param_2) {
    lVar4 = param_2 - uVar2;
    vector_record56_realloc_deepcopy(param_1,lVar4,(longlong)plVar1 - lVar5,lVar4,0xfffffffffffffffe);
  }
  else {
    plVar3 = (longlong *)(param_2 * 0x38 + lVar5);
    if (plVar3 != plVar1) {
      do {
        if (*plVar3 != 0) {
          FUN_18074b280();
        }
        *plVar3 = 0;
        if (plVar3[3] != 0) {
          FUN_18074b280();
        }
        plVar3 = plVar3 + 7;
      } while (plVar3 != plVar1);
      lVar5 = *param_1;
    }
    param_1[1] = param_2 * 0x38 + lVar5;
  }
  return;
}



/* vector_record136_destroy @ 0x180171c80 */

void vector_record136_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x88) {
    composite_record_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_record96_destroy @ 0x180171cf0 */

void vector_record96_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x60) {
    record_subfields_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_record72_destroy_strings @ 0x180171d50 */

void vector_record72_destroy_strings(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x48) {
    *(undefined8 *)(lVar2 + 0x28) = rglVarString::vftable;
    if (*(longlong *)(lVar2 + 0x30) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar2 + 0x30) = 0;
    *(undefined4 *)(lVar2 + 0x40) = 0;
    *(undefined8 *)(lVar2 + 0x28) = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_record56_destroy_strings @ 0x180171df0 */

void vector_record56_destroy_strings(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x38) {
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



/* record136_container_destroy @ 0x180171e90 */

void record136_container_destroy(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    param_1[0xc] = (longlong)rglString_base::vftable;
    vector_record136_destroy();
    if (param_1[4] != 0) {
      FUN_18074b280();
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    FUN_18074b280(param_1);
  }
  return;
}



/* record56_container_destroy @ 0x180171f10 */

void record56_container_destroy(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    vector_record56_destroy();
    if (param_1[4] != 0) {
      FUN_18074b280();
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    FUN_18074b280(param_1);
  }
  return;
}



/* vector_record12_resize @ 0x180172050 */

void vector_record12_resize(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  
  lVar4 = *param_1;
  if ((ulonglong)((param_1[2] - lVar4) / 0xc) < param_2) {
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 0xc,(char)param_1[3]);
      lVar4 = *param_1;
    }
    lVar1 = param_1[1];
    puVar3 = puVar2;
    if (lVar4 != lVar1) {
      lVar4 = lVar4 - (longlong)puVar2;
      do {
        *puVar3 = *(undefined4 *)(lVar4 + (longlong)puVar3);
        puVar3[1] = *(undefined4 *)(lVar4 + 4 + (longlong)puVar3);
        puVar3[2] = *(undefined4 *)(lVar4 + 8 + (longlong)puVar3);
        puVar3 = puVar3 + 3;
      } while (lVar4 + (longlong)puVar3 != lVar1);
      lVar4 = *param_1;
    }
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
    *param_1 = (longlong)puVar2;
    param_1[1] = (longlong)puVar3;
    param_1[2] = (longlong)(puVar2 + param_2 * 3);
  }
  return;
}



/* vector_uint32_resize @ 0x180172130 */

void vector_uint32_resize(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  void *_Src;
  size_t _Size;
  
  _Src = (void *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)_Src >> 2) < param_2) {
    if (param_2 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 4,(char)param_1[3]);
      _Src = (void *)*param_1;
    }
    pvVar1 = _Dst;
    if (_Src != (void *)param_1[1]) {
      _Size = param_1[1] - (longlong)_Src;
      pvVar1 = memmove(_Dst,_Src,_Size);
      _Src = (void *)*param_1;
      pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Size >> 2) * 4);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = (longlong)pvVar1;
    param_1[2] = (longlong)((longlong)_Dst + param_2 * 4);
  }
  return;
}



/* vector_record48_resize @ 0x180172250 */

void vector_record48_resize(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  void *_Src;
  ulonglong uVar6;
  
  lVar1 = DAT_180d95e88;
  pvVar5 = (void *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)pvVar5) / 0x30)) {
    if (param_2 != 0) {
      puVar4 = (undefined8 *)((longlong)pvVar5 + 0x28);
      uVar6 = param_2;
      do {
        *puVar4 = *(undefined8 *)(lVar1 + 0x28);
        puVar4 = puVar4 + 6;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      pvVar5 = (void *)param_1[1];
    }
    param_1[1] = (longlong)(param_2 * 0x30 + (longlong)pvVar5);
    return;
  }
  _Src = (void *)*param_1;
  lVar1 = ((longlong)pvVar5 - (longlong)_Src) / 0x30;
  uVar6 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar6 = 1;
  }
  if (uVar6 < lVar1 + param_2) {
    uVar6 = lVar1 + param_2;
  }
  if (uVar6 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x30,(char)param_1[3]);
    _Src = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != pvVar5) {
    pvVar2 = memmove(_Dst,_Src,(longlong)pvVar5 - (longlong)_Src);
    pvVar2 = (void *)((longlong)pvVar2 + (((longlong)pvVar5 - (longlong)_Src) / 0x30) * 0x30);
  }
  lVar1 = DAT_180d95e88;
  if (param_2 != 0) {
    puVar4 = (undefined8 *)((longlong)pvVar2 + 0x28);
    uVar3 = param_2;
    do {
      *puVar4 = *(undefined8 *)(lVar1 + 0x28);
      puVar4 = puVar4 + 6;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar6 * 0x30 + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0x30 + (longlong)pvVar2);
  return;
}



/* vector_record32_resize @ 0x180172400 */

void vector_record32_resize(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  void *_Src;
  undefined8 *puVar4;
  ulonglong uVar5;
  void *pvVar6;
  
  lVar1 = DAT_180d95e88;
  pvVar6 = (void *)param_1[1];
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)pvVar6 >> 5)) {
    if (param_2 != 0) {
      puVar4 = (undefined8 *)((longlong)pvVar6 + 0x18);
      uVar5 = param_2;
      do {
        *puVar4 = *(undefined8 *)(lVar1 + 0x28);
        puVar4 = puVar4 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      pvVar6 = (void *)param_1[1];
    }
    param_1[1] = (longlong)(param_2 * 0x20 + (longlong)pvVar6);
    return;
  }
  _Src = (void *)*param_1;
  lVar1 = (longlong)pvVar6 - (longlong)_Src >> 5;
  uVar5 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar5 = 1;
  }
  if (uVar5 < lVar1 + param_2) {
    uVar5 = lVar1 + param_2;
  }
  if (uVar5 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 << 5,(char)param_1[3]);
    _Src = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != pvVar6) {
    pvVar2 = memmove(_Dst,_Src,(longlong)pvVar6 - (longlong)_Src);
    pvVar2 = (void *)((longlong)pvVar2 + ((longlong)pvVar6 - (longlong)_Src & 0xffffffffffffffe0U));
  }
  lVar1 = DAT_180d95e88;
  if (param_2 != 0) {
    puVar4 = (undefined8 *)((longlong)pvVar2 + 0x18);
    uVar3 = param_2;
    do {
      *puVar4 = *(undefined8 *)(lVar1 + 0x28);
      puVar4 = puVar4 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar5 * 0x20 + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0x20 + (longlong)pvVar2);
  return;
}



/* vector_record56_realloc_deepcopy @ 0x180172560 */

void vector_record56_realloc_deepcopy(undefined8 *param_1,ulonglong param_2)

{
  uint uVar1;
  void *_Src;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  void *pvVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  size_t _Size;
  undefined8 *puVar11;
  ulonglong uVar12;
  
  plVar6 = (longlong *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)plVar6) / 0x38) < param_2) {
    plVar7 = (longlong *)*param_1;
    lVar3 = ((longlong)plVar6 - (longlong)plVar7) / 0x38;
    uVar12 = lVar3 * 2;
    if (lVar3 == 0) {
      uVar12 = 1;
    }
    if (uVar12 < lVar3 + param_2) {
      uVar12 = lVar3 + param_2;
    }
    plVar2 = (longlong *)0x0;
    if (uVar12 != 0) {
      plVar2 = (longlong *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 0x38,*(undefined1 *)(param_1 + 3),
                             0x4924924924924925,0xfffffffffffffffe);
      plVar6 = (longlong *)param_1[1];
      plVar7 = (longlong *)*param_1;
    }
    plVar9 = plVar2;
    if (plVar7 != plVar6) {
      lVar3 = (longlong)plVar2 - (longlong)plVar7;
      plVar7 = plVar7 + 4;
      do {
        *plVar9 = plVar7[-4];
        *(longlong *)(lVar3 + -0x18 + (longlong)plVar7) = plVar7[-3];
        *(int *)(lVar3 + -0x10 + (longlong)plVar7) = (int)plVar7[-2];
        puVar11 = (undefined8 *)((longlong)plVar7 + lVar3 + -8);
        lVar10 = *plVar7 - plVar7[-1] >> 3;
        uVar1 = *(uint *)(plVar7 + 2);
        *(uint *)(lVar3 + 0x10 + (longlong)plVar7) = uVar1;
        plVar4 = (longlong *)0x0;
        if (lVar10 != 0) {
          plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,uVar1 & 0xff);
        }
        *puVar11 = plVar4;
        *(longlong **)(lVar3 + (longlong)plVar7) = plVar4;
        *(longlong **)(lVar3 + 8 + (longlong)plVar7) = plVar4 + lVar10;
        pvVar5 = (void *)*puVar11;
        _Src = (void *)plVar7[-1];
        if (_Src != (void *)*plVar7) {
          _Size = *plVar7 - (longlong)_Src;
          pvVar5 = memmove(pvVar5,_Src,_Size);
          pvVar5 = (void *)((longlong)pvVar5 + ((longlong)_Size >> 3) * 8);
        }
        *(void **)(lVar3 + (longlong)plVar7) = pvVar5;
        plVar9 = plVar9 + 7;
        plVar4 = plVar7 + 3;
        plVar7 = plVar7 + 7;
      } while (plVar4 != plVar6);
    }
    if (param_2 != 0) {
      plVar6 = plVar9 + 4;
      uVar8 = param_2;
      do {
        plVar6[-4] = 0;
        plVar6[-3] = 0;
        plVar6[-2] = 0;
        *(undefined4 *)((longlong)plVar6 + 0x14) = 0;
        plVar6[-1] = 0;
        *plVar6 = 0;
        plVar6[1] = 0;
        *(undefined4 *)(plVar6 + 2) = 3;
        plVar6 = plVar6 + 7;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    plVar6 = (longlong *)param_1[1];
    plVar7 = (longlong *)*param_1;
    if (plVar7 != plVar6) {
      do {
        if (*plVar7 != 0) {
          FUN_18074b280();
        }
        *plVar7 = 0;
        if (plVar7[3] != 0) {
          FUN_18074b280();
        }
        plVar7 = plVar7 + 7;
      } while (plVar7 != plVar6);
      plVar7 = (longlong *)*param_1;
    }
    if (plVar7 != (longlong *)0x0) {
      FUN_18074b280(plVar7);
    }
    *param_1 = plVar2;
    param_1[1] = plVar9 + param_2 * 7;
    param_1[2] = plVar2 + uVar12 * 7;
  }
  else {
    if (param_2 != 0) {
      plVar7 = plVar6 + 4;
      uVar12 = param_2;
      do {
        *plVar6 = 0;
        plVar6[1] = 0;
        plVar6[2] = 0;
        plVar6[3] = 0;
        plVar6[4] = 0;
        plVar6[5] = 0;
        plVar6[6] = 0;
        plVar7[-1] = 0;
        *plVar7 = 0;
        plVar7[1] = 0;
        *(undefined4 *)(plVar7 + 2) = 3;
        plVar6 = plVar6 + 7;
        plVar7 = plVar7 + 7;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      plVar6 = (longlong *)param_1[1];
    }
    param_1[1] = plVar6 + param_2 * 7;
  }
  return;
}



/* vector_record136_clear @ 0x180172870 */

void vector_record136_clear(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      composite_record_destroy(lVar2);
      lVar2 = lVar2 + 0x88;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = lVar2;
  return;
}



/* vector_record136_assign_range @ 0x1801728d0 */

void vector_record136_assign_range(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_res8;
  
  uVar2 = (param_3 - param_2) / 0x88;
  if ((ulonglong)((param_1[2] - *param_1) / 0x88) < uVar2) {
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar2 * 0x88,(char)param_1[3]);
    }
    copy_composite_record_array(&local_res8,param_2,param_3,lVar3);
    lVar5 = param_1[1];
    lVar4 = *param_1;
    if (lVar4 != lVar5) {
      do {
        composite_record_destroy(lVar4);
        lVar4 = lVar4 + 0x88;
      } while (lVar4 != lVar5);
      lVar4 = *param_1;
    }
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
    *param_1 = lVar3;
    lVar3 = uVar2 * 0x88 + lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar3;
  }
  else {
    uVar1 = (param_1[1] - *param_1) / 0x88;
    if (uVar1 < uVar2) {
      lVar3 = uVar1 * 0x88 + param_2;
      assign_composite_record_array(param_2,lVar3);
      copy_composite_record_array(&local_res8,lVar3,param_3,param_1[1]);
      param_1[1] = local_res8;
    }
    else {
      lVar4 = assign_composite_record_array(param_2,param_3);
      lVar3 = param_1[1];
      for (lVar5 = lVar4; lVar5 != lVar3; lVar5 = lVar5 + 0x88) {
        composite_record_destroy(lVar5);
      }
      param_1[1] = lVar4;
    }
  }
  return;
}



/* move_range_0x30 @ 0x180173450 */

void * move_range_0x30(void *param_1,void *param_2,void *param_3)

{
  if (param_1 != param_2) {
    param_3 = memmove(param_3,param_1,(longlong)param_2 - (longlong)param_1);
    param_3 = (void *)((((longlong)param_2 - (longlong)param_1) / 0x30) * 0x30 + (longlong)param_3);
  }
  return param_3;
}



/* copy_composite_record_array @ 0x1801734b0 */

longlong * copy_composite_record_array(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  longlong *plVar1;
  uint uVar2;
  void *pvVar3;
  longlong lVar4;
  void *pvVar5;
  longlong lVar6;
  size_t sVar7;
  ulonglong _Size;
  longlong *plVar8;
  
  *param_1 = (longlong)param_4;
  if (param_2 != param_3) {
    plVar8 = param_2 + 6;
    do {
      lVar6 = plVar8[-5] - plVar8[-6] >> 3;
      uVar2 = *(uint *)(plVar8 + -3);
      *(uint *)(param_4 + 3) = uVar2;
      if (lVar6 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,uVar2 & 0xff);
      }
      *param_4 = lVar4;
      param_4[1] = lVar4;
      param_4[2] = lVar4 + lVar6 * 8;
      pvVar5 = (void *)*param_4;
      pvVar3 = (void *)plVar8[-6];
      if (pvVar3 != (void *)plVar8[-5]) {
        sVar7 = plVar8[-5] - (longlong)pvVar3;
        pvVar5 = memmove(pvVar5,pvVar3,sVar7);
        pvVar5 = (void *)((longlong)pvVar5 + ((longlong)sVar7 >> 3) * 8);
      }
      param_4[1] = (longlong)pvVar5;
      param_4[4] = plVar8[-2];
      lVar6 = *plVar8 - plVar8[-1] >> 4;
      uVar2 = *(uint *)(plVar8 + 2);
      *(uint *)(param_4 + 8) = uVar2;
      if (lVar6 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 4,uVar2 & 0xff);
      }
      param_4[5] = lVar4;
      param_4[6] = lVar4;
      param_4[7] = lVar6 * 0x10 + lVar4;
      pvVar5 = (void *)param_4[5];
      pvVar3 = (void *)plVar8[-1];
      if (pvVar3 != (void *)*plVar8) {
        _Size = *plVar8 - (longlong)pvVar3;
        pvVar5 = memmove(pvVar5,pvVar3,_Size);
        pvVar5 = (void *)((longlong)pvVar5 + (_Size & 0xfffffffffffffff0));
      }
      param_4[6] = (longlong)pvVar5;
      lVar6 = plVar8[4] - plVar8[3] >> 2;
      uVar2 = *(uint *)(plVar8 + 6);
      *(uint *)(param_4 + 0xc) = uVar2;
      if (lVar6 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 4,uVar2 & 0xff);
      }
      param_4[9] = lVar4;
      param_4[10] = lVar4;
      param_4[0xb] = lVar4 + lVar6 * 4;
      pvVar5 = (void *)param_4[9];
      pvVar3 = (void *)plVar8[3];
      if (pvVar3 != (void *)plVar8[4]) {
        sVar7 = plVar8[4] - (longlong)pvVar3;
        pvVar5 = memmove(pvVar5,pvVar3,sVar7);
        pvVar5 = (void *)((longlong)pvVar5 + ((longlong)sVar7 >> 2) * 4);
      }
      param_4[10] = (longlong)pvVar5;
      lVar6 = (plVar8[8] - plVar8[7]) / 6 + (plVar8[8] - plVar8[7] >> 0x3f);
      lVar6 = (lVar6 >> 2) - (lVar6 >> 0x3f);
      uVar2 = *(uint *)(plVar8 + 10);
      *(uint *)(param_4 + 0x10) = uVar2;
      if (lVar6 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x18,uVar2 & 0xff);
      }
      param_4[0xd] = lVar4;
      param_4[0xe] = lVar4;
      param_4[0xf] = lVar4 + lVar6 * 0x18;
      pvVar5 = (void *)param_4[0xd];
      pvVar3 = (void *)plVar8[7];
      if (pvVar3 != (void *)plVar8[8]) {
        sVar7 = plVar8[8] - (longlong)pvVar3;
        pvVar5 = memmove(pvVar5,pvVar3,sVar7);
        pvVar5 = (void *)((longlong)pvVar5 + ((longlong)sVar7 / 0x18) * 0x18);
      }
      param_4[0xe] = (longlong)pvVar5;
      *param_1 = *param_1 + 0x88;
      param_4 = (longlong *)*param_1;
      plVar1 = plVar8 + 0xb;
      plVar8 = plVar8 + 0x11;
    } while (plVar1 != param_3);
  }
  return param_1;
}



/* assign_composite_record_array @ 0x180173750 */

longlong * assign_composite_record_array(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong *plVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  longlong lVar5;
  void *pvVar6;
  ulonglong uVar7;
  void *pvVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  ulonglong uVar12;
  size_t sVar13;
  longlong *plVar14;
  longlong local_res8;
  
  local_res8 = (param_2 - param_1) / 0x88;
  if (0 < local_res8) {
    plVar11 = param_3 + 10;
    plVar14 = (longlong *)(param_1 + 0x70);
    do {
      if (param_3 != plVar14 + -0xe) {
        pvVar3 = (void *)plVar14[-0xd];
        pvVar4 = (void *)plVar14[-0xe];
        pvVar6 = (void *)*param_3;
        sVar13 = (longlong)pvVar3 - (longlong)pvVar4;
        uVar12 = (longlong)sVar13 >> 3;
        if ((ulonglong)(plVar11[-8] - (longlong)pvVar6 >> 3) < uVar12) {
          if (uVar12 == 0) {
            pvVar6 = (void *)0x0;
          }
          else {
            pvVar6 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 8,(char)plVar11[-7]);
          }
          if (pvVar4 != pvVar3) {
            memmove(pvVar6,pvVar4,sVar13);
          }
          if (*param_3 != 0) {
            FUN_18074b280();
          }
          pvVar3 = (void *)((longlong)pvVar6 + uVar12 * 8);
          *param_3 = (longlong)pvVar6;
          plVar11[-9] = (longlong)pvVar3;
          plVar11[-8] = (longlong)pvVar3;
        }
        else {
          pvVar8 = (void *)plVar11[-9];
          uVar7 = (longlong)pvVar8 - (longlong)pvVar6 >> 3;
          if (uVar7 < uVar12) {
            sVar13 = uVar7 * 8;
            pvVar2 = (void *)(sVar13 + (longlong)pvVar4);
            if (pvVar4 != pvVar2) {
              memmove(pvVar6,pvVar4,sVar13);
              pvVar8 = (void *)plVar11[-9];
            }
            if (pvVar2 != pvVar3) {
              pvVar8 = memmove(pvVar8,pvVar2,(longlong)pvVar3 - (longlong)pvVar2);
              pvVar8 = (void *)((longlong)pvVar8 + ((longlong)pvVar3 - (longlong)pvVar2 >> 3) * 8);
            }
            plVar11[-9] = (longlong)pvVar8;
          }
          else {
            if (pvVar4 != pvVar3) {
              pvVar6 = memmove(pvVar6,pvVar4,sVar13);
              pvVar6 = (void *)((longlong)pvVar6 + uVar12 * 8);
            }
            plVar11[-9] = (longlong)pvVar6;
          }
        }
      }
      plVar11[-6] = plVar14[-10];
      assign_vector_0x10(plVar11 + -5,plVar14 + -9);
      plVar1 = plVar11 + -1;
      if (plVar1 != plVar14 + -5) {
        pvVar3 = (void *)plVar14[-4];
        pvVar4 = (void *)plVar14[-5];
        pvVar6 = (void *)*plVar1;
        sVar13 = (longlong)pvVar3 - (longlong)pvVar4;
        uVar12 = (longlong)sVar13 >> 2;
        if ((ulonglong)(plVar11[1] - (longlong)pvVar6 >> 2) < uVar12) {
          if (uVar12 == 0) {
            pvVar6 = (void *)0x0;
          }
          else {
            pvVar6 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 4,(char)plVar11[2]);
          }
          if (pvVar4 != pvVar3) {
            memmove(pvVar6,pvVar4,sVar13);
          }
          if (*plVar1 != 0) {
            FUN_18074b280();
          }
          pvVar3 = (void *)((longlong)pvVar6 + uVar12 * 4);
          *plVar1 = (longlong)pvVar6;
          *plVar11 = (longlong)pvVar3;
          plVar11[1] = (longlong)pvVar3;
        }
        else {
          pvVar8 = (void *)*plVar11;
          uVar7 = (longlong)pvVar8 - (longlong)pvVar6 >> 2;
          if (uVar7 < uVar12) {
            sVar13 = uVar7 * 4;
            pvVar2 = (void *)(sVar13 + (longlong)pvVar4);
            if (pvVar4 != pvVar2) {
              memmove(pvVar6,pvVar4,sVar13);
              pvVar8 = (void *)*plVar11;
            }
            if (pvVar2 != pvVar3) {
              pvVar8 = memmove(pvVar8,pvVar2,(longlong)pvVar3 - (longlong)pvVar2);
              pvVar8 = (void *)((longlong)pvVar8 + ((longlong)pvVar3 - (longlong)pvVar2 >> 2) * 4);
            }
            *plVar11 = (longlong)pvVar8;
          }
          else {
            if (pvVar4 != pvVar3) {
              pvVar6 = memmove(pvVar6,pvVar4,sVar13);
              pvVar6 = (void *)((longlong)pvVar6 + uVar12 * 4);
            }
            *plVar11 = (longlong)pvVar6;
          }
        }
      }
      plVar1 = plVar11 + 3;
      if (plVar1 != plVar14 + -1) {
        lVar9 = *plVar14;
        lVar5 = plVar14[-1];
        lVar10 = (lVar9 - lVar5) / 6 + (lVar9 - lVar5 >> 0x3f);
        uVar12 = (lVar10 >> 2) - (lVar10 >> 0x3f);
        if ((ulonglong)((plVar11[5] - *plVar1) / 0x18) < uVar12) {
          if (uVar12 == 0) {
            lVar10 = 0;
          }
          else {
            lVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 0x18,(char)plVar11[6]);
          }
          move_range_0x18(lVar5,lVar9,lVar10);
          if (*plVar1 != 0) {
            FUN_18074b280();
          }
          *plVar1 = lVar10;
          lVar10 = lVar10 + uVar12 * 0x18;
          plVar11[4] = lVar10;
          plVar11[5] = lVar10;
        }
        else {
          uVar7 = (plVar11[4] - *plVar1) / 0x18;
          if (uVar7 < uVar12) {
            lVar10 = lVar5 + uVar7 * 0x18;
            move_range_0x18(lVar5,lVar10);
            lVar9 = move_range_0x18(lVar10,lVar9,plVar11[4]);
          }
          else {
            lVar9 = move_range_0x18(lVar5,lVar9);
          }
          plVar11[4] = lVar9;
        }
      }
      param_3 = param_3 + 0x11;
      local_res8 = local_res8 + -1;
      plVar11 = plVar11 + 0x11;
      plVar14 = plVar14 + 0x11;
    } while (0 < local_res8);
  }
  return param_3;
}



/* assign_vector_0x10 @ 0x180173b30 */

longlong * assign_vector_0x10(longlong *param_1,longlong *param_2)

{
  void *_Src;
  void *_Src_00;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  size_t sVar6;
  
  if (param_1 != param_2) {
    pvVar3 = (void *)*param_1;
    _Src_00 = (void *)*param_2;
    pvVar1 = (void *)param_2[1];
    sVar6 = (longlong)pvVar1 - (longlong)_Src_00;
    uVar4 = (longlong)sVar6 >> 4;
    if ((ulonglong)(param_1[2] - (longlong)pvVar3 >> 4) < uVar4) {
      if (uVar4 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 << 4,(char)param_1[3]);
      }
      if (_Src_00 != pvVar1) {
        memmove(pvVar2,_Src_00,sVar6);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)pvVar2;
      pvVar2 = (void *)((longlong)pvVar2 + uVar4 * 0x10);
      param_1[2] = (longlong)pvVar2;
    }
    else {
      pvVar2 = (void *)param_1[1];
      uVar5 = (longlong)pvVar2 - (longlong)pvVar3 >> 4;
      if (uVar4 <= uVar5) {
        if (_Src_00 != pvVar1) {
          pvVar3 = memmove(pvVar3,_Src_00,sVar6);
          pvVar3 = (void *)((longlong)pvVar3 + uVar4 * 0x10);
        }
        param_1[1] = (longlong)pvVar3;
        return param_1;
      }
      sVar6 = uVar5 * 0x10;
      _Src = (void *)(sVar6 + (longlong)_Src_00);
      if (_Src_00 != _Src) {
        memmove(pvVar3,_Src_00,sVar6);
        pvVar2 = (void *)param_1[1];
      }
      if (_Src != pvVar1) {
        pvVar2 = memmove(pvVar2,_Src,(longlong)pvVar1 - (longlong)_Src);
        pvVar2 = (void *)((longlong)pvVar2 +
                         ((longlong)pvVar1 - (longlong)_Src & 0xfffffffffffffff0U));
      }
    }
    param_1[1] = (longlong)pvVar2;
  }
  return param_1;
}



/* FUN_180173c70 @ 0x180173c70 */

undefined8 FUN_180173c70(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}



/* hash_table_destructor @ 0x18017edf0 */

void hash_table_destructor(longlong param_1)

{
  hash_table_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}



/* hash_table_clear @ 0x18017ee20 */

void hash_table_clear(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar5 = 0;
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  else {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar5 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x10);
        if (*(longlong **)(lVar4 + 8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar4 + 8) + 0x38))();
        }
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}



/* hash_table_destructor_no_release @ 0x18017eec0 */

void hash_table_destructor_no_release(longlong param_1)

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
        lVar3 = *(longlong *)(lVar4 + 0x10);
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



/* hash_table_insert @ 0x18017f080 */

undefined8 * hash_table_insert(longlong param_1,undefined8 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  int *piVar4;
  ulonglong uVar5;
  undefined8 local_res8;
  
  piVar4 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,*(undefined1 *)(param_1 + 0x2c));
  *piVar4 = *param_3;
  *(undefined8 *)(piVar4 + 2) = *(undefined8 *)(param_3 + 2);
  param_3[2] = 0;
  param_3[3] = 0;
  piVar4[4] = 0;
  piVar4[5] = 0;
  iVar1 = *piVar4;
  uVar5 = (ulonglong)(longlong)iVar1 % (ulonglong)*(uint *)(param_1 + 0x10);
  piVar2 = *(int **)(uVar5 * 8 + *(longlong *)(param_1 + 8));
  while( true ) {
    local_res8 = piVar4;
    if (piVar2 == (int *)0x0) {
      FUN_180772c10(param_1 + 0x20,&local_res8,(ulonglong)*(uint *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      if ((char)local_res8 != '\0') {
        uVar5 = (ulonglong)(longlong)iVar1 % (ulonglong)local_res8._4_4_;
        hash_table_rehash(param_1,local_res8._4_4_);
      }
      *(undefined8 *)(piVar4 + 4) = *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar5 * 8);
      *(int **)(*(longlong *)(param_1 + 8) + uVar5 * 8) = piVar4;
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      lVar3 = *(longlong *)(param_1 + 8);
      *param_2 = piVar4;
      param_2[1] = lVar3 + uVar5 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    if (iVar1 == *piVar2) break;
    piVar2 = *(int **)(piVar2 + 4);
  }
  if (*(longlong **)(piVar4 + 2) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(piVar4 + 2) + 0x38))();
  }
  FUN_18074b280(piVar4);
  lVar3 = *(longlong *)(param_1 + 8);
  *param_2 = piVar2;
  param_2[1] = lVar3 + uVar5 * 8;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}



/* hash_table_rehash @ 0x18017f1e0 */

void hash_table_rehash(longlong param_1,ulonglong param_2)

{
  size_t _Size;
  void *_Dst;
  int *piVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  _Size = param_2 * 8;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8);
  memset(_Dst,0,_Size);
  *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
  uVar3 = 0;
  uVar2 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      piVar1 = *(int **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
      if (piVar1 != (int *)0x0) {
        do {
          uVar2 = (ulonglong)(longlong)*piVar1 % (param_2 & 0xffffffff);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar3 * 8) = *(undefined8 *)(piVar1 + 4);
          *(undefined8 *)(piVar1 + 4) = *(undefined8 *)((longlong)_Dst + uVar2 * 8);
          *(int **)((longlong)_Dst + uVar2 * 8) = piVar1;
          piVar1 = *(int **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
        } while (piVar1 != (int *)0x0);
      }
      uVar2 = *(ulonglong *)(param_1 + 0x10);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if ((1 < uVar2) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  *(ulonglong *)(param_1 + 0x10) = param_2;
  *(void **)(param_1 + 8) = _Dst;
  return;
}



/* varstring_vector_grow_push @ 0x18017f2c0 */

void varstring_vector_grow_push(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x28;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_18017f34e;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x28,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_18017f34e:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined1 *)(lVar4 + 0x18 + (longlong)puVar3) = *(undefined1 *)(puVar3 + 3);
      puVar5 = puVar5 + 5;
      puVar1 = puVar3 + 4;
      puVar3 = puVar3 + 5;
    } while (puVar1 != puVar7);
  }
  FUN_180722e70(puVar5,param_2);
  *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(param_2 + 0x20);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 5;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 5);
  param_1[2] = (longlong)(puVar2 + lVar6 * 5);
  return;
}



/* hashtable_instance_clear @ 0x180183430 */

void hashtable_instance_clear(void)

{
  FUN_180183d00();
  return;
}



/* FUN_180183450 @ 0x180183450 */

void FUN_180183450(void)

{
  FUN_180183d00();
  return;
}



/* hashtable_find_test_entry @ 0x1801837b0 */

undefined8 hashtable_find_test_entry(undefined8 param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  int *piVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  
  lVar1 = DAT_180d91d88[0xb];
  piVar3 = *(int **)(lVar1 + ((ulonglong)(longlong)param_2 %
                             (ulonglong)*(uint *)(DAT_180d91d88 + 0xc)) * 8);
  do {
    if (piVar3 == (int *)0x0) {
      lVar5 = DAT_180d91d88[0xc];
      piVar3 = *(int **)(lVar1 + lVar5 * 8);
LAB_1801837f6:
      if (piVar3 == *(int **)(lVar1 + lVar5 * 8)) {
        return 0;
      }
      if ((char)piVar3[0xe] != '\0') {
        uVar6 = DAT_180d91d88[1] - *DAT_180d91d88 >> 3;
        iVar7 = 0;
        if (uVar6 != 0) {
          do {
            cVar2 = float_range_predicate_test();
            if (cVar2 != '\0') {
              return 1;
            }
            iVar7 = iVar7 + 1;
          } while ((ulonglong)(longlong)iVar7 < uVar6);
        }
        return 0;
      }
      uVar4 = float_range_predicate_test(lVar5,DAT_180d91d58,piVar3 + 1);
      return uVar4;
    }
    if (param_2 == *piVar3) {
      lVar5 = DAT_180d91d88[0xc];
      goto LAB_1801837f6;
    }
    piVar3 = *(int **)(piVar3 + 0x10);
  } while( true );
}



/* hashtable_insert_small_node @ 0x180183b10 */

undefined8 *
hashtable_insert_small_node(longlong param_1,undefined8 *param_2,undefined8 param_3,int *param_4,ulonglong param_5
             )

{
  size_t _Size;
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar4 = param_5;
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar5 = *(longlong *)(param_1 + 8);
  piVar3 = *(int **)(lVar5 + uVar8 * 8);
  if (piVar3 != (int *)0x0) {
    do {
      if (*param_4 == *piVar3) {
        *param_2 = piVar3;
        param_2[1] = lVar5 + uVar8 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      piVar3 = *(int **)(piVar3 + 2);
    } while (piVar3 != (int *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  piVar3 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,*(undefined1 *)(param_1 + 0x2c));
  uVar7 = 0;
  *piVar3 = *param_4;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar6 = (ulonglong)param_5._4_4_;
    uVar8 = uVar4 % uVar6;
    _Size = uVar6 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        piVar2 = *(int **)(lVar5 + uVar7 * 8);
        while (piVar2 != (int *)0x0) {
          iVar1 = *piVar2;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = *(undefined8 *)(piVar2 + 2);
          *(undefined8 *)(piVar2 + 2) =
               *(undefined8 *)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8);
          *(int **)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8) = piVar2;
          lVar5 = *(longlong *)(param_1 + 8);
          piVar2 = *(int **)(lVar5 + uVar7 * 8);
        }
        uVar4 = *(ulonglong *)(param_1 + 0x10);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280(lVar5);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(piVar3 + 2) = *(undefined8 *)((longlong)_Dst + uVar8 * 8);
  *(int **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = piVar3;
  lVar5 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = piVar3;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}



/* FUN_180183d00 @ 0x180183d00 */

void FUN_180183d00(longlong param_1)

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
        lVar3 = *(longlong *)(lVar4 + 0x40);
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



/* hashtable_insert_large_node @ 0x180183da0 */

undefined8 *
hashtable_insert_large_node(longlong param_1,undefined8 *param_2,undefined8 param_3,int *param_4,ulonglong param_5
             )

{
  size_t _Size;
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar4 = param_5;
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar5 = *(longlong *)(param_1 + 8);
  piVar3 = *(int **)(lVar5 + uVar8 * 8);
  if (piVar3 != (int *)0x0) {
    do {
      if (*param_4 == *piVar3) {
        *param_2 = piVar3;
        param_2[1] = lVar5 + uVar8 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      piVar3 = *(int **)(piVar3 + 0x10);
    } while (piVar3 != (int *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  piVar3 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x2c));
  uVar7 = 0;
  *piVar3 = *param_4;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = 0;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[6] = 0;
  piVar3[7] = 0;
  piVar3[8] = 0;
  piVar3[9] = 0;
  piVar3[10] = 0;
  piVar3[0xb] = 0;
  piVar3[0xc] = 0;
  piVar3[0xd] = 0;
  *(undefined1 *)(piVar3 + 0xe) = 0;
  piVar3[0x10] = 0;
  piVar3[0x11] = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar6 = (ulonglong)param_5._4_4_;
    uVar8 = uVar4 % uVar6;
    _Size = uVar6 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        piVar2 = *(int **)(lVar5 + uVar7 * 8);
        while (piVar2 != (int *)0x0) {
          iVar1 = *piVar2;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = *(undefined8 *)(piVar2 + 0x10);
          *(undefined8 *)(piVar2 + 0x10) =
               *(undefined8 *)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8);
          *(int **)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8) = piVar2;
          lVar5 = *(longlong *)(param_1 + 8);
          piVar2 = *(int **)(lVar5 + uVar7 * 8);
        }
        uVar4 = *(ulonglong *)(param_1 + 0x10);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280(lVar5);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(piVar3 + 0x10) = *(undefined8 *)((longlong)_Dst + uVar8 * 8);
  *(int **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = piVar3;
  lVar5 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = piVar3;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}



/* varstring_vector_relocate @ 0x180194020 */

longlong varstring_vector_relocate(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = param_2 - param_1 >> 5;
  if (0 < lVar4) {
    lVar3 = param_3 - param_2;
    param_3 = param_3 + lVar4 * -0x20;
    puVar2 = (undefined8 *)(param_2 + 8);
    do {
      puVar1 = puVar2 + -4;
      if (*(longlong *)(lVar3 + -0x20 + (longlong)puVar2) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar3 + 0x10 + (longlong)puVar1) = 0;
      lVar4 = lVar4 + -1;
      *(undefined8 *)(lVar3 + (longlong)puVar1) = 0;
      *(undefined4 *)(lVar3 + 8 + (longlong)puVar1) = 0;
      *(undefined4 *)(lVar3 + 8 + (longlong)puVar1) = *(undefined4 *)(puVar2 + -3);
      *(undefined8 *)(lVar3 + (longlong)puVar1) = *puVar1;
      *(undefined4 *)(lVar3 + 0x14 + (longlong)puVar1) = *(undefined4 *)((longlong)puVar2 + -0xc);
      *(undefined4 *)(lVar3 + 0x10 + (longlong)puVar1) = *(undefined4 *)(puVar2 + -2);
      *(undefined4 *)(puVar2 + -3) = 0;
      *puVar1 = 0;
      puVar2[-2] = 0;
      puVar2 = puVar1;
    } while (0 < lVar4);
  }
  return param_3;
}



/* sort_varstring_array @ 0x1801940e0 */

void sort_varstring_array(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  
  uVar12 = 0xfffffffffffffffe;
  uVar3 = param_2 - param_1;
  do {
    if (((longlong)(uVar3 & 0xffffffffffffffe0) < 0x381) || (param_3 < 1)) {
      if (param_3 == 0) {
        varstring_heapsort(param_1,param_2,param_2,param_4);
      }
      return;
    }
    uVar3 = (((longlong)(param_2 - param_1) >> 5) - ((longlong)(param_2 - param_1) >> 0x3f) >> 1) *
            0x20 + param_1;
    if (*(int *)(uVar3 + 0x10) == 0) {
LAB_18019426e:
      uVar10 = uVar3;
      if ((*(int *)(param_2 - 0x10) != 0) && (uVar10 = param_1, *(int *)(param_1 + 0x10) != 0)) {
        pbVar4 = *(byte **)(param_2 - 0x18);
        pbVar6 = pbVar4;
        do {
          bVar1 = *pbVar6;
          uVar5 = (uint)pbVar6[*(longlong *)(param_1 + 8) - (longlong)pbVar4];
          if (bVar1 != uVar5) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar1 - uVar5) < 1) {
          if (*(int *)(uVar3 + 0x10) != 0) {
            lVar11 = *(longlong *)(uVar3 + 8) - (longlong)pbVar4;
            do {
              uVar5 = (uint)pbVar4[lVar11];
              iVar7 = *pbVar4 - uVar5;
              if (*pbVar4 != uVar5) break;
              pbVar4 = pbVar4 + 1;
            } while (uVar5 != 0);
            goto joined_r0x0001801942d5;
          }
          goto LAB_1801942db;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x10) != 0) {
        pbVar4 = *(byte **)(uVar3 + 8);
        lVar11 = *(longlong *)(param_1 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar11];
          if (bVar1 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar1 - uVar5) < 1) goto LAB_18019426e;
      }
      uVar10 = param_1;
      if (*(int *)(param_2 - 0x10) != 0) {
        pbVar4 = *(byte **)(param_2 - 0x18);
        pbVar6 = pbVar4;
        do {
          bVar1 = *pbVar6;
          uVar5 = (uint)pbVar6[*(longlong *)(uVar3 + 8) - (longlong)pbVar4];
          if (bVar1 != uVar5) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar5 != 0);
        uVar10 = uVar3;
        if ((int)(bVar1 - uVar5) < 1) {
          if (*(int *)(param_1 + 0x10) != 0) {
            lVar11 = *(longlong *)(param_1 + 8) - (longlong)pbVar4;
            do {
              uVar5 = (uint)pbVar4[lVar11];
              iVar7 = *pbVar4 - uVar5;
              uVar3 = param_1;
              if (*pbVar4 != uVar5) break;
              pbVar4 = pbVar4 + 1;
            } while (uVar5 != 0);
joined_r0x0001801942d5:
            uVar10 = uVar3;
            if (iVar7 < 1) goto LAB_1801941fe;
          }
LAB_1801942db:
          uVar10 = param_2 - 0x20;
        }
      }
    }
LAB_1801941fe:
    iVar8 = 0;
    uVar13 = 0;
    uVar5 = 0;
    pbVar4 = (byte *)0x0;
    iVar7 = 0;
    uVar9 = param_1;
    uVar3 = param_2;
    if (*(int *)(uVar10 + 0x10) == 0) {
LAB_1801943ac:
      if (*(longlong *)(uVar10 + 8) != 0) {
        iVar8 = 0;
        iVar7 = 0;
        if (pbVar4 != (byte *)0x0) {
          *pbVar4 = 0;
        }
        uVar13 = 0;
      }
    }
    else {
      iVar2 = *(int *)(uVar10 + 0x10) + 1;
      if (iVar2 < 0x10) {
        iVar2 = 0x10;
      }
      pbVar4 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
      *pbVar4 = 0;
      uVar13 = (ulonglong)uVar5 << 0x20;
      if (*(int *)(uVar10 + 0x10) == 0) goto LAB_1801943ac;
      memcpy(pbVar4,*(void **)(uVar10 + 8),(ulonglong)(*(int *)(uVar10 + 0x10) + 1));
      iVar7 = *(int *)(uVar10 + 0x10);
      uVar13 = (ulonglong)*(uint *)(uVar10 + 0x1c) << 0x20;
      iVar8 = iVar7;
    }
LAB_1801943d0:
    while (iVar8 != 0) {
      if (*(int *)(uVar9 + 0x10) != 0) {
        pbVar6 = pbVar4;
        do {
          bVar1 = *pbVar6;
          uVar5 = (uint)pbVar6[*(longlong *)(uVar9 + 8) - (longlong)pbVar4];
          if (bVar1 != uVar5) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar1 - uVar5) < 1) break;
      }
      uVar9 = uVar9 + 0x20;
    }
    do {
      do {
        uVar10 = uVar3;
        uVar3 = uVar10 - 0x20;
        if (*(int *)(uVar10 - 0x10) == 0) goto LAB_180194437;
      } while (iVar8 == 0);
      pbVar6 = *(byte **)(uVar10 - 0x18);
      lVar11 = (longlong)pbVar4 - (longlong)pbVar6;
      do {
        bVar1 = *pbVar6;
        uVar5 = (uint)pbVar6[lVar11];
        if (bVar1 != uVar5) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar5 != 0);
    } while (0 < (int)(bVar1 - uVar5));
LAB_180194437:
    if (uVar9 < uVar3) {
      swap_varstring_elements(uVar9,uVar3);
      uVar9 = uVar9 + 0x20;
      goto LAB_1801943d0;
    }
    if (pbVar4 != (byte *)0x0) {
      FUN_18074b280(pbVar4);
    }
    param_3 = param_3 + -1;
    sort_varstring_array(uVar9,param_2,param_3,param_4,uVar12,rglString_base::vftable,0,iVar7,
                  uVar13 & 0xffffffff00000000);
    uVar3 = uVar9 - param_1;
    param_2 = uVar9;
  } while( true );
}



/* varstring_heapsort @ 0x1801944e0 */

void varstring_heapsort(longlong param_1,ulonglong param_2,ulonglong param_3,undefined1 param_4)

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
  undefined8 uVar10;
  undefined **local_60;
  longlong local_58;
  undefined4 local_50;
  longlong local_48;
  
  uVar10 = 0xfffffffffffffffe;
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
      varstring_sift_heap(param_1,lVar6,lVar9,lVar6,&local_60,param_4,uVar10);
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
        varstring_sift_heap(param_1,0,lVar9,0,&local_60,param_4,uVar10);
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
      varstring_move_assign(plVar7 + -1,param_1);
      varstring_sift_heap(param_1,0,lVar9 + -1,0,&local_60,param_4,uVar10);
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



/* varstring_sift_heap @ 0x180194860 */

void varstring_sift_heap(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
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
    varstring_move_assign(param_4 * 0x20 + param_1,param_1 + -0x20 + lVar5 * 0x20);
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
  varstring_move_assign(param_4 * 0x20 + param_1,param_5);
  return;
}



/* string_map_insert @ 0x1801a4520 */

longlong * string_map_insert(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *local_res8;
  longlong local_res10;
  
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  puVar1 = (undefined8 *)(lVar4 + 0x20);
  local_res8 = puVar1;
  const_string128_init_from_string(puVar1,param_3);
  *(undefined4 *)(lVar4 + 0xb8) = *(undefined4 *)(param_3 + 0x58);
  local_res10 = lVar4;
  lVar5 = string_map_find_node(param_1,&local_res8,puVar1);
  if ((char)local_res8 == '\0') {
    *puVar1 = rglString_base::vftable;
    if (lVar4 != 0) {
      local_res8 = puVar1;
      FUN_18074b280(lVar4);
    }
    *param_2 = lVar5;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (lVar5 != param_1) {
    if (*(int *)(lVar5 + 0x30) == 0) {
LAB_1801a45d7:
      uVar8 = 1;
      goto LAB_1801a45e2;
    }
    if (*(int *)(lVar4 + 0x30) != 0) {
      pbVar6 = *(byte **)(lVar5 + 0x28);
      lVar7 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
      do {
        bVar2 = *pbVar6;
        uVar3 = (uint)pbVar6[lVar7];
        if (bVar2 != uVar3) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar2 - uVar3) < 1) goto LAB_1801a45d7;
    }
  }
  uVar8 = 0;
LAB_1801a45e2:
  FUN_1807727b0(lVar4,lVar5,param_1,uVar8);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}



/* set_owner_pointer @ 0x1801a4710 */

void set_owner_pointer(longlong param_1,longlong param_2)

{
  if (*(longlong *)(param_1 + 0x18) != param_2) {
    *(longlong *)(param_1 + 0x18) = param_2;
  }
  return;
}



/* wrapper_construct @ 0x1801a4720 */

void wrapper_construct(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x110,8,3);
  FUN_1803e89d0(uVar1,param_2,param_1);
  return;
}



/* hash_map_clear @ 0x1801a76c0 */

undefined8 * hash_map_clear(undefined8 *param_1)

{
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((longlong)param_1 + 0x14) = 0;
  return param_1;
}



/* hash_map_find_or_insert @ 0x1801a76f0 */

undefined8 *
hash_map_find_or_insert(longlong param_1,undefined8 *param_2,undefined8 param_3,int *param_4,ulonglong param_5
             )

{
  size_t _Size;
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char local_res8 [4];
  uint local_resc;
  
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar5 = *(longlong *)(param_1 + 8);
  piVar3 = *(int **)(lVar5 + uVar8 * 8);
  if (piVar3 != (int *)0x0) {
    do {
      if (*param_4 == *piVar3) {
        *param_2 = piVar3;
        param_2[1] = lVar5 + uVar8 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      piVar3 = *(int **)(piVar3 + 8);
    } while (piVar3 != (int *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,local_res8,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  piVar3 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 0x2c));
  uVar7 = 0;
  *piVar3 = *param_4;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = 0;
  piVar3[4] = 0;
  piVar3[6] = 0;
  piVar3[7] = 0;
  piVar3[8] = 0;
  piVar3[9] = 0;
  if (local_res8[0] == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar6 = (ulonglong)local_resc;
    uVar8 = param_5 % uVar6;
    _Size = uVar6 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        piVar2 = *(int **)(lVar5 + uVar7 * 8);
        while (piVar2 != (int *)0x0) {
          iVar1 = *piVar2;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = *(undefined8 *)(piVar2 + 8);
          *(undefined8 *)(piVar2 + 8) =
               *(undefined8 *)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8);
          *(int **)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8) = piVar2;
          lVar5 = *(longlong *)(param_1 + 8);
          piVar2 = *(int **)(lVar5 + uVar7 * 8);
        }
        uVar4 = *(ulonglong *)(param_1 + 0x10);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280();
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(piVar3 + 8) = *(undefined8 *)((longlong)_Dst + uVar8 * 8);
  *(int **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = piVar3;
  lVar5 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = piVar3;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}



/* map_function_destruct @ 0x1801a8720 */

void map_function_destruct(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *_Memory;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  plVar1 = (longlong *)(param_1 + 8);
  lVar2 = *plVar1;
  lVar4 = lVar2;
  _Memory = *(longlong **)(lVar2 + 8);
  if (*(char *)((longlong)*(longlong **)(lVar2 + 8) + 0x19) == '\0') {
    do {
      map_clear_nodes(plVar1,_Memory[2],param_3,param_4,uVar5);
      plVar3 = (longlong *)*_Memory;
      free(_Memory);
      _Memory = plVar3;
    } while (*(char *)((longlong)plVar3 + 0x19) == '\0');
    lVar4 = *plVar1;
  }
  *(longlong *)(lVar4 + 8) = lVar2;
  *(longlong *)*plVar1 = lVar2;
  *(longlong *)(*plVar1 + 0x10) = lVar2;
  *(undefined8 *)(param_1 + 0x10) = 0;
  free((void *)*plVar1);
  return;
}



/* FUN_1801a87d0 @ 0x1801a87d0 */

void FUN_1801a87d0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *_Memory;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = *param_1;
  _Memory = *(longlong **)(lVar1 + 8);
  lVar3 = lVar1;
  if (*(char *)((longlong)_Memory + 0x19) == '\0') {
    do {
      map_clear_nodes(param_1,_Memory[2],param_3,param_4,uVar4);
      plVar2 = (longlong *)*_Memory;
      free(_Memory);
      _Memory = plVar2;
    } while (*(char *)((longlong)plVar2 + 0x19) == '\0');
    lVar3 = *param_1;
  }
  *(longlong *)(lVar3 + 8) = lVar1;
  *(longlong *)*param_1 = lVar1;
  *(longlong *)(*param_1 + 0x10) = lVar1;
  param_1[1] = 0;
  free((void *)*param_1);
  return;
}



/* FUN_1801a8880 @ 0x1801a8880 */

void FUN_1801a8880(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  map_clear_string_nodes(param_1,*(undefined8 *)(lVar1 + 8),param_3,param_4,0xfffffffffffffffe);
  *(longlong *)(*param_1 + 8) = lVar1;
  *(longlong *)*param_1 = lVar1;
  *(longlong *)(*param_1 + 0x10) = lVar1;
  param_1[1] = 0;
  free((void *)*param_1);
  return;
}



/* string_vector_destruct @ 0x1801a9260 */

void string_vector_destruct(longlong *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    if (pvVar1 != pvVar2) {
      do {
        basic_string_deallocate(pvVar1);
        pvVar1 = (void *)((longlong)pvVar1 + 0x28);
      } while (pvVar1 != pvVar2);
      pvVar1 = (void *)*param_1;
    }
    pvVar2 = pvVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar1) / 0x28) * 0x28)) &&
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



/* map_string_destruct @ 0x1801aa650 */

void map_string_destruct(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *_Memory;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  plVar1 = (longlong *)(param_1 + 0x28);
  lVar2 = *plVar1;
  lVar4 = lVar2;
  _Memory = *(longlong **)(lVar2 + 8);
  if (*(char *)((longlong)*(longlong **)(lVar2 + 8) + 0x19) == '\0') {
    do {
      map_clear_nodes(plVar1,_Memory[2],param_3,param_4,uVar5);
      plVar3 = (longlong *)*_Memory;
      free(_Memory);
      _Memory = plVar3;
    } while (*(char *)((longlong)plVar3 + 0x19) == '\0');
    lVar4 = *plVar1;
  }
  *(longlong *)(lVar4 + 8) = lVar2;
  *(longlong *)*plVar1 = lVar2;
  *(longlong *)(*plVar1 + 0x10) = lVar2;
  *(undefined8 *)(param_1 + 0x30) = 0;
  free((void *)*plVar1);
  basic_string_deallocate(param_1 + 8);
  return;
}



/* vector_destruct @ 0x1801aa700 */

void vector_destruct(longlong *param_1)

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



/* FUN_1801aaa20 @ 0x1801aaa20 */

void FUN_1801aaa20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)(param_1 + 0x20);
  lVar2 = *plVar1;
  map_clear_string_nodes(plVar1,*(undefined8 *)(lVar2 + 8),param_3,param_4,0xfffffffffffffffe);
  *(longlong *)(*plVar1 + 8) = lVar2;
  *(longlong *)*plVar1 = lVar2;
  *(longlong *)(*plVar1 + 0x10) = lVar2;
  *(undefined8 *)(param_1 + 0x28) = 0;
  free((void *)*plVar1);
  basic_string_deallocate(param_1);
  return;
}



/* vector_deallocate_16 @ 0x1801abc50 */

void vector_deallocate_16(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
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
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



/* vector_deallocate_18 @ 0x1801abcc0 */

void vector_deallocate_18(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  void *_Memory;
  
  if (*param_1 != 0) {
    destroy_vector_array_18(*param_1,param_1[1],param_3,param_4,0xfffffffffffffffe);
    pvVar1 = (void *)*param_1;
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar1) / 0x18) * 0x18)) &&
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



/* vector_deallocate_28 @ 0x1801abd60 */

void vector_deallocate_28(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar1) / 0x28) * 0x28)) &&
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



/* destruct_string_vector_28 @ 0x1801abe20 */

void destruct_string_vector_28(longlong *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    if (pvVar1 != pvVar2) {
      do {
        basic_string_deallocate(pvVar1);
        pvVar1 = (void *)((longlong)pvVar1 + 0x28);
      } while (pvVar1 != pvVar2);
      pvVar1 = (void *)*param_1;
    }
    pvVar2 = pvVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar1) / 0x28) * 0x28)) &&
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



/* destruct_map_with_sentinel @ 0x1801abf90 */

void destruct_map_with_sentinel(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  map_clear_string_nodes(param_1,*(undefined8 *)(lVar1 + 8),param_3,param_4,0xfffffffffffffffe);
  *(longlong *)(*param_1 + 8) = lVar1;
  *(longlong *)*param_1 = lVar1;
  *(longlong *)(*param_1 + 0x10) = lVar1;
  param_1[1] = 0;
  free((void *)*param_1);
  return;
}



/* vector_deallocate_8 @ 0x1801abff0 */

void vector_deallocate_8(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffff8U)) &&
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



/* destruct_map_nodes_20 @ 0x1801ac070 */

void destruct_map_nodes_20(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *_Memory;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = *param_1;
  _Memory = *(longlong **)(lVar1 + 8);
  lVar3 = lVar1;
  if (*(char *)((longlong)_Memory + 0x19) == '\0') {
    do {
      map_clear_nodes(param_1,_Memory[2],param_3,param_4,uVar4);
      plVar2 = (longlong *)*_Memory;
      free(_Memory);
      _Memory = plVar2;
    } while (*(char *)((longlong)plVar2 + 0x19) == '\0');
    lVar3 = *param_1;
  }
  *(longlong *)(lVar3 + 8) = lVar1;
  *(longlong *)*param_1 = lVar1;
  *(longlong *)(*param_1 + 0x10) = lVar1;
  param_1[1] = 0;
  free((void *)*param_1);
  return;
}



/* map_string_find_or_insert @ 0x1801ac120 */

undefined8 * map_string_find_or_insert(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *_Buf2;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong _Size;
  ulonglong uVar9;
  longlong local_res18 [2];
  
  puVar6 = (undefined8 *)*param_1;
  puVar7 = puVar6;
  if (*(char *)((longlong)puVar6[1] + 0x19) == '\0') {
    uVar1 = param_2[2];
    uVar2 = param_2[3];
    puVar8 = (undefined8 *)puVar6[1];
    do {
      puVar5 = puVar8 + 4;
      _Buf2 = param_2;
      if (0xf < uVar2) {
        _Buf2 = (undefined8 *)*param_2;
      }
      uVar9 = puVar8[6];
      if (0xf < (ulonglong)puVar8[7]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      _Size = uVar9;
      if (uVar1 < uVar9) {
        _Size = uVar1;
      }
      iVar3 = memcmp(puVar5,_Buf2,_Size);
      if (iVar3 == 0) {
        if (uVar9 < uVar1) goto LAB_1801ac244;
LAB_1801ac19e:
        puVar5 = (undefined8 *)*puVar8;
        puVar7 = puVar8;
      }
      else {
        if (-1 < iVar3) goto LAB_1801ac19e;
LAB_1801ac244:
        puVar5 = (undefined8 *)puVar8[2];
      }
      puVar8 = puVar5;
    } while (*(char *)((longlong)puVar5 + 0x19) == '\0');
  }
  if (puVar7 != puVar6) {
    puVar6 = puVar7 + 4;
    uVar1 = puVar7[6];
    if (0xf < (ulonglong)puVar7[7]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    uVar2 = param_2[2];
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    uVar9 = uVar2;
    if (uVar1 < uVar2) {
      uVar9 = uVar1;
    }
    iVar3 = memcmp(param_2,puVar6,uVar9);
    if (iVar3 == 0) {
      if (uVar1 <= uVar2) {
LAB_1801ac24f:
        return puVar7 + 8;
      }
    }
    else if (-1 < iVar3) goto LAB_1801ac24f;
  }
  lVar4 = FUN_1801ae350(param_1);
  FUN_1801ae3e0(param_1,local_res18,puVar7,lVar4 + 0x20,lVar4);
  return (undefined8 *)(local_res18[0] + 0x40);
}



/* vector_deallocate_4 @ 0x1801ac260 */

void vector_deallocate_4(longlong *param_1)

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



/* clear_map_keep_sentinel @ 0x1801ac2f0 */

void clear_map_keep_sentinel(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  map_clear_string_nodes(param_1,*(undefined8 *)(lVar1 + 8),param_3,param_4,0xfffffffffffffffe);
  *(longlong *)(*param_1 + 8) = lVar1;
  *(longlong *)*param_1 = lVar1;
  *(longlong *)(*param_1 + 0x10) = lVar1;
  param_1[1] = 0;
  return;
}



/* deallocate_array_16 @ 0x1801ac430 */

void deallocate_array_16(undefined8 param_1,void *param_2,longlong param_3)

{
  void *_Memory;
  
  _Memory = param_2;
  if ((0xfff < (ulonglong)(param_3 << 4)) &&
     (_Memory = *(void **)((longlong)param_2 + -8),
     0x1f < (ulonglong)((longlong)param_2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return;
}



/* vector_destroy_range_wrapper @ 0x1801ac480 */

void vector_destroy_range_wrapper(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  destroy_vector_array_18(param_2,param_3);
  return;
}



/* destroy_string_range_28 @ 0x1801ac530 */

void destroy_string_range_28(undefined8 param_1,longlong param_2,longlong param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x28) {
    basic_string_deallocate(param_2);
  }
  return;
}



/* deallocate_array_64 @ 0x1801ac5c0 */

void deallocate_array_64(undefined8 param_1,void *param_2,longlong param_3)

{
  void *_Memory;
  
  _Memory = param_2;
  if ((0xfff < (ulonglong)(param_3 << 6)) &&
     (_Memory = *(void **)((longlong)param_2 + -8),
     0x1f < (ulonglong)((longlong)param_2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return;
}



/* map_create_sentinel_60 @ 0x1801ac6b0 */

void map_create_sentinel_60(void)

{
  longlong lVar1;
  
  lVar1 = allocate_aligned_32(0x60);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar1;
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  return;
}



/* map_clear_string_nodes @ 0x1801ac6f0 */

void map_clear_string_nodes(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  cVar1 = *(char *)((longlong)param_2 + 0x19);
  while (cVar1 == '\0') {
    map_clear_string_nodes(param_1,param_2[2],param_3,param_4,uVar3);
    plVar2 = (longlong *)*param_2;
    basic_string_deallocate(param_2 + 8);
    basic_string_deallocate(param_2 + 4);
    free(param_2);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}



/* map_create_sentinel_28 @ 0x1801ac780 */

void map_create_sentinel_28(void)

{
  longlong lVar1;
  
  lVar1 = allocate_aligned_32(0x28);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar1;
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  return;
}



/* map_clear_nodes @ 0x1801ac7c0 */

void map_clear_nodes(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x19);
  while (cVar1 == '\0') {
    map_clear_nodes(param_1,param_2[2]);
    plVar2 = (longlong *)*param_2;
    free(param_2);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}



/* FUN_1801ac9c0 @ 0x1801ac9c0 */

undefined4 * FUN_1801ac9c0(longlong *param_1,void *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined4 *_Dst;
  ulonglong uVar5;
  undefined4 *_Dst_00;
  void *pvVar6;
  longlong lVar7;
  ulonglong uVar8;
  void *pvVar9;
  size_t _Size;
  longlong lVar10;
  undefined4 *puVar11;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  undefined4 *local_res20;
  
  lVar10 = *param_1;
  lVar7 = param_1[1] - lVar10 >> 4;
  if (lVar7 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar8 = lVar7 + 1;
  uVar5 = param_1[2] - lVar10 >> 4;
  uVar4 = uVar8;
  if ((uVar5 <= 0xfffffffffffffff - (uVar5 >> 1)) && (uVar4 = (uVar5 >> 1) + uVar5, uVar4 < uVar8))
  {
    uVar4 = uVar8;
  }
  lVar7 = uVar4 * 0x10;
  if (0xfffffffffffffff < uVar4) {
    lVar7 = -1;
  }
  local_res10 = uVar4;
  _Dst = (undefined4 *)allocate_aligned_32(lVar7);
  puVar11 = (undefined4 *)(((longlong)param_2 - lVar10 & 0xfffffffffffffff0U) + (longlong)_Dst);
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  *puVar11 = *param_3;
  puVar11[1] = uVar1;
  puVar11[2] = uVar2;
  puVar11[3] = uVar3;
  pvVar9 = (void *)param_1[1];
  pvVar6 = (void *)*param_1;
  local_res20 = _Dst;
  FUN_1801ae220(local_res8);
  if (param_2 == pvVar9) {
    _Size = (longlong)pvVar9 - (longlong)pvVar6;
    _Dst_00 = _Dst;
    param_2 = pvVar6;
  }
  else {
    memmove(_Dst,pvVar6,(longlong)param_2 - (longlong)pvVar6);
    lVar10 = param_1[1];
    FUN_1801ae220(local_res8);
    _Size = lVar10 - (longlong)param_2;
    _Dst_00 = puVar11 + 4;
  }
  memmove(_Dst_00,param_2,_Size);
  pvVar9 = (void *)*param_1;
  if (pvVar9 != (void *)0x0) {
    pvVar6 = pvVar9;
    if ((0xfff < (param_1[2] - (longlong)pvVar9 & 0xfffffffffffffff0U)) &&
       (pvVar6 = *(void **)((longlong)pvVar9 + -8),
       0x1f < (ulonglong)((longlong)pvVar9 + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar6);
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(_Dst + uVar8 * 4);
  param_1[2] = (longlong)(_Dst + uVar4 * 4);
  return puVar11;
}



/* vector_insert_18 @ 0x1801acb30 */

undefined8 * vector_insert_18(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  void *_Memory;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  
  uVar13 = 0xfffffffffffffffe;
  lVar9 = *param_1;
  lVar7 = (param_2 - lVar9) / 6 + (param_2 - lVar9 >> 0x3f);
  lVar6 = (param_1[1] - lVar9) / 0x18;
  if (lVar6 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar6 + 1;
  uVar4 = (param_1[2] - lVar9) / 0x18;
  uVar8 = uVar1;
  if ((uVar4 <= 0xaaaaaaaaaaaaaaa - (uVar4 >> 1)) && (uVar8 = uVar4 + (uVar4 >> 1), uVar8 < uVar1))
  {
    uVar8 = uVar1;
  }
  puVar5 = (undefined8 *)allocate_aligned_32();
  puVar2 = puVar5 + ((lVar7 >> 2) - (lVar7 >> 0x3f)) * 3;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  lVar9 = param_1[1];
  lVar6 = *param_1;
  puVar10 = puVar5;
  puVar11 = puVar2;
  puVar12 = puVar5;
  if (param_2 != lVar9) {
    move_elements_18(*param_1,param_2,puVar5,param_1,puVar2,puVar5,uVar13);
    lVar9 = param_1[1];
    lVar6 = param_2;
    puVar10 = puVar2 + 3;
    puVar11 = puVar5;
  }
  move_elements_18(lVar6,lVar9,puVar10,param_1,puVar11,puVar12,uVar13);
  if (*param_1 != 0) {
    destroy_vector_array_18(*param_1,param_1[1]);
    pvVar3 = (void *)*param_1;
    _Memory = pvVar3;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar3) / 0x18) * 0x18)) &&
       (_Memory = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)puVar5;
  param_1[1] = (longlong)(puVar5 + uVar1 * 3);
  param_1[2] = (longlong)(puVar5 + uVar8 * 3);
  return puVar2;
}



/* vector_insert_28 @ 0x1801acd50 */

undefined8 * vector_insert_28(longlong *param_1,void *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *_Dst;
  longlong lVar8;
  undefined8 *_Dst_00;
  ulonglong uVar9;
  void *pvVar10;
  void *pvVar11;
  size_t _Size;
  longlong lVar12;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  undefined8 *local_res20;
  
  lVar12 = *param_1;
  lVar8 = (param_1[1] - lVar12) / 0x28;
  if (lVar8 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar8 + 1;
  uVar3 = (param_1[2] - lVar12) / 0x28;
  uVar9 = uVar1;
  if ((uVar3 <= 0x666666666666666 - (uVar3 >> 1)) && (uVar9 = uVar3 + (uVar3 >> 1), uVar9 < uVar1))
  {
    uVar9 = uVar1;
  }
  lVar8 = uVar9 * 0x28;
  if (0x666666666666666 < uVar9) {
    lVar8 = -1;
  }
  local_res10 = uVar9;
  _Dst = (undefined8 *)allocate_aligned_32(lVar8);
  puVar2 = _Dst + (((longlong)param_2 - lVar12) / 0x28) * 5;
  uVar7 = param_3[1];
  *puVar2 = *param_3;
  puVar2[1] = uVar7;
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar5 = *(undefined4 *)(param_3 + 3);
  uVar6 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((longlong)puVar2 + 0x14) = uVar4;
  *(undefined4 *)(puVar2 + 3) = uVar5;
  *(undefined4 *)((longlong)puVar2 + 0x1c) = uVar6;
  puVar2[4] = param_3[4];
  pvVar11 = (void *)param_1[1];
  pvVar10 = (void *)*param_1;
  local_res20 = _Dst;
  FUN_1801ae220(local_res8);
  if (param_2 == pvVar11) {
    _Size = (longlong)pvVar11 - (longlong)pvVar10;
    _Dst_00 = _Dst;
    param_2 = pvVar10;
  }
  else {
    memmove(_Dst,pvVar10,(longlong)param_2 - (longlong)pvVar10);
    lVar12 = param_1[1];
    FUN_1801ae220(local_res8);
    _Size = lVar12 - (longlong)param_2;
    _Dst_00 = puVar2 + 5;
  }
  memmove(_Dst_00,param_2,_Size);
  pvVar11 = (void *)*param_1;
  if (pvVar11 != (void *)0x0) {
    pvVar10 = pvVar11;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar11) / 0x28) * 0x28)) &&
       (pvVar10 = *(void **)((longlong)pvVar11 + -8),
       0x1f < (ulonglong)((longlong)pvVar11 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(_Dst + uVar1 * 5);
  param_1[2] = (longlong)(_Dst + uVar9 * 5);
  return puVar2;
}



/* vector_insert_28_strings @ 0x1801acf40 */

undefined4 * vector_insert_28_strings(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  void *pvVar11;
  void *pvVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  
  uVar15 = 0xfffffffffffffffe;
  lVar10 = *param_1;
  lVar8 = (param_1[1] - lVar10) / 0x28;
  if (lVar8 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar8 + 1;
  uVar3 = (param_1[2] - lVar10) / 0x28;
  uVar9 = uVar1;
  if ((uVar3 <= 0x666666666666666 - (uVar3 >> 1)) && (uVar9 = uVar3 + (uVar3 >> 1), uVar9 < uVar1))
  {
    uVar9 = uVar1;
  }
  lVar8 = uVar9 * 0x28;
  if (0x666666666666666 < uVar9) {
    lVar8 = -1;
  }
  puVar7 = (undefined4 *)allocate_aligned_32(lVar8);
  puVar2 = puVar7 + ((param_2 - lVar10) / 0x28) * 10;
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined8 *)(puVar2 + 6) = 0;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  *puVar2 = *param_3;
  puVar2[1] = uVar4;
  puVar2[2] = uVar5;
  puVar2[3] = uVar6;
  uVar4 = param_3[5];
  uVar5 = param_3[6];
  uVar6 = param_3[7];
  puVar2[4] = param_3[4];
  puVar2[5] = uVar4;
  puVar2[6] = uVar5;
  puVar2[7] = uVar6;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  *(undefined1 *)param_3 = 0;
  *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(param_3 + 8);
  lVar10 = param_1[1];
  lVar8 = *param_1;
  puVar13 = puVar7;
  puVar14 = puVar2;
  puVar16 = puVar2;
  if (param_2 != lVar10) {
    move_elements_28(*param_1,param_2,puVar7,param_1,puVar2,uVar15,puVar2);
    puVar13 = puVar2 + 10;
    lVar10 = param_1[1];
    lVar8 = param_2;
    puVar14 = puVar7;
  }
  move_elements_28(lVar8,lVar10,puVar13,param_1,puVar14,uVar15,puVar16);
  pvVar11 = (void *)*param_1;
  if (pvVar11 != (void *)0x0) {
    pvVar12 = (void *)param_1[1];
    if (pvVar11 != pvVar12) {
      do {
        basic_string_deallocate(pvVar11);
        pvVar11 = (void *)((longlong)pvVar11 + 0x28);
      } while (pvVar11 != pvVar12);
      pvVar11 = (void *)*param_1;
    }
    pvVar12 = pvVar11;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar11) / 0x28) * 0x28)) &&
       (pvVar12 = *(void **)((longlong)pvVar11 + -8),
       0x1f < (ulonglong)((longlong)pvVar11 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar12);
  }
  *param_1 = (longlong)puVar7;
  param_1[1] = (longlong)(puVar7 + uVar1 * 10);
  param_1[2] = (longlong)(puVar7 + uVar9 * 10);
  return puVar2;
}



/* vector_insert_28_copy @ 0x1801ad180 */

longlong vector_insert_28_copy(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  void *pvVar8;
  void *pvVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  
  uVar13 = 0xfffffffffffffffe;
  lVar2 = *param_1;
  lVar5 = (param_1[1] - lVar2) / 0x28;
  if (lVar5 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar5 + 1;
  uVar3 = (param_1[2] - lVar2) / 0x28;
  uVar7 = uVar1;
  if ((uVar3 <= 0x666666666666666 - (uVar3 >> 1)) && (uVar7 = uVar3 + (uVar3 >> 1), uVar7 < uVar1))
  {
    uVar7 = uVar1;
  }
  lVar5 = uVar7 * 0x28;
  if (0x666666666666666 < uVar7) {
    lVar5 = -1;
  }
  lVar4 = allocate_aligned_32(lVar5);
  lVar2 = lVar4 + ((param_2 - lVar2) / 0x28) * 0x28;
  lVar12 = lVar4;
  lVar14 = lVar2;
  FUN_1801af570(lVar2,param_3);
  *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(param_3 + 0x20);
  *(undefined4 *)(lVar2 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  lVar5 = param_1[1];
  lVar6 = *param_1;
  lVar10 = lVar4;
  lVar11 = lVar2;
  if (param_2 != lVar5) {
    move_elements_28_extra(*param_1,param_2,lVar4,param_1,lVar2,lVar12,uVar13,lVar14);
    lVar5 = param_1[1];
    lVar6 = param_2;
    lVar10 = lVar2 + 0x28;
    lVar11 = lVar4;
  }
  move_elements_28_extra(lVar6,lVar5,lVar10,param_1,lVar11,lVar12,uVar13,lVar14);
  pvVar8 = (void *)*param_1;
  if (pvVar8 != (void *)0x0) {
    pvVar9 = (void *)param_1[1];
    if (pvVar8 != pvVar9) {
      do {
        basic_string_deallocate(pvVar8);
        pvVar8 = (void *)((longlong)pvVar8 + 0x28);
      } while (pvVar8 != pvVar9);
      pvVar8 = (void *)*param_1;
    }
    pvVar9 = pvVar8;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar8) / 0x28) * 0x28)) &&
       (pvVar9 = *(void **)((longlong)pvVar8 + -8),
       0x1f < (ulonglong)((longlong)pvVar8 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar9);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4 + uVar1 * 0x28;
  param_1[2] = uVar7 * 0x28 + lVar4;
  return lVar2;
}



/* vector_insert_64 @ 0x1801ad410 */

longlong vector_insert_64(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  void *pvVar7;
  void *pvVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  lVar2 = *param_1;
  lVar3 = param_1[1] - lVar2 >> 6;
  if (lVar3 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar3 + 1;
  uVar4 = param_1[2] - lVar2 >> 6;
  uVar10 = uVar1;
  if ((uVar4 <= 0x3ffffffffffffff - (uVar4 >> 1)) && (uVar10 = (uVar4 >> 1) + uVar4, uVar10 < uVar1)
     ) {
    uVar10 = uVar1;
  }
  lVar3 = uVar10 << 6;
  if (0x3ffffffffffffff < uVar10) {
    lVar3 = -1;
  }
  lVar3 = allocate_aligned_32(lVar3);
  uVar4 = param_2 - lVar2 & 0xffffffffffffffc0;
  lVar5 = uVar4 + lVar3;
  FUN_1801af570(lVar5,param_3);
  *(undefined1 *)(lVar5 + 0x20) = *(undefined1 *)(param_3 + 0x20);
  *(undefined4 *)(lVar5 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(param_3 + 0x28);
  map_copy_construct(lVar5 + 0x30,param_3 + 0x30);
  lVar2 = param_1[1];
  if (param_2 == lVar2) {
    lVar6 = lVar3;
    for (lVar5 = *param_1; lVar9 = lVar6, lVar5 != lVar2; lVar5 = lVar5 + 0x40) {
      FUN_1801af570(lVar6,lVar5);
      *(undefined1 *)(lVar6 + 0x20) = *(undefined1 *)(lVar5 + 0x20);
      *(undefined4 *)(lVar6 + 0x24) = *(undefined4 *)(lVar5 + 0x24);
      *(undefined4 *)(lVar6 + 0x28) = *(undefined4 *)(lVar5 + 0x28);
      map_copy_construct(lVar6 + 0x30,lVar5 + 0x30);
      lVar6 = lVar6 + 0x40;
    }
    for (; lVar9 != lVar6; lVar9 = lVar9 + 0x40) {
      destruct_highlight_group_entry(lVar9);
    }
  }
  else {
    FUN_1801adbd0(param_1,*param_1,param_2,lVar3,lVar5);
    FUN_1801adbd0(param_1,param_2,param_1[1],lVar5 + 0x40,lVar3);
  }
  pvVar7 = (void *)*param_1;
  if (pvVar7 != (void *)0x0) {
    pvVar8 = (void *)param_1[1];
    if (pvVar7 != pvVar8) {
      do {
        destruct_highlight_group_entry(pvVar7);
        pvVar7 = (void *)((longlong)pvVar7 + 0x40);
      } while (pvVar7 != pvVar8);
      pvVar7 = (void *)*param_1;
    }
    pvVar8 = pvVar7;
    if ((0xfff < (param_1[2] - (longlong)pvVar7 & 0xffffffffffffffc0U)) &&
       (pvVar8 = *(void **)((longlong)pvVar7 + -8),
       0x1f < (ulonglong)((longlong)pvVar7 + (-8 - (longlong)pvVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar8);
  }
  *param_1 = lVar3;
  param_1[1] = uVar1 * 0x40 + lVar3;
  param_1[2] = uVar10 * 0x40 + lVar3;
  return uVar4 + lVar3;
}



/* vector_resize_8_zero @ 0x1801ad690 */

void vector_resize_8_zero(longlong *param_1,ulonglong param_2,undefined8 param_3)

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
  uVar6 = (longlong)pvVar1 - lVar3 >> 3;
  uVar2 = param_1[2] - lVar3 >> 3;
  local_res18[0] = param_3;
  if (param_2 <= uVar2) {
    if (param_2 <= uVar6) {
      if (param_2 != uVar6) {
        param_1[1] = lVar3 + param_2 * 8;
      }
      return;
    }
    lVar3 = param_2 - uVar6;
    if (lVar3 != 0) {
      memset(pvVar1,0,lVar3 * 8);
      pvVar1 = (void *)((longlong)pvVar1 + lVar3 * 8);
    }
    param_1[1] = (longlong)pvVar1;
    return;
  }
  if (0x1fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar7 = param_2;
  if ((uVar2 <= 0x1fffffffffffffff - (uVar2 >> 1)) &&
     (uVar7 = (uVar2 >> 1) + uVar2, uVar7 < param_2)) {
    uVar7 = param_2;
  }
  lVar3 = uVar7 * 8;
  if (0x1fffffffffffffff < uVar7) {
    lVar3 = -1;
  }
  pvVar1 = (void *)allocate_aligned_32(lVar3);
  puVar4 = (undefined8 *)((longlong)pvVar1 + uVar6 * 8);
  for (lVar3 = param_2 - uVar6; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  lVar3 = param_1[1];
  pvVar5 = (void *)*param_1;
  FUN_1801ae220(local_res18);
  memmove(pvVar1,pvVar5,lVar3 - (longlong)pvVar5);
  pvVar5 = (void *)*param_1;
  if (pvVar5 != (void *)0x0) {
    _Memory = pvVar5;
    if ((0xfff < (param_1[2] - (longlong)pvVar5 & 0xfffffffffffffff8U)) &&
       (_Memory = *(void **)((longlong)pvVar5 + -8),
       0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)pvVar1;
  param_1[1] = (longlong)((longlong)pvVar1 + param_2 * 8);
  param_1[2] = (longlong)((longlong)pvVar1 + uVar7 * 8);
  return;
}



/* vector_assign_4 @ 0x1801ad820 */

void vector_assign_4(longlong *param_1,void *param_2,longlong param_3,undefined1 param_4)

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
  uVar1 = param_1[1] - (longlong)pvVar2 >> 2;
  uVar4 = (longlong)sVar5 >> 2;
  uVar3 = param_1[2] - (longlong)pvVar2 >> 2;
  local_res20[0] = param_4;
  if (uVar3 < uVar4) {
    if (0x3fffffffffffffff < uVar4) {
LAB_1801ad9a6:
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
    pvVar2 = (void *)0x0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (uVar1 != 0) {
      if (0x3fffffffffffffff < uVar1) goto LAB_1801ad9a6;
      pvVar2 = (void *)allocate_aligned_32(uVar1 * 4);
      *param_1 = (longlong)pvVar2;
      param_1[1] = (longlong)pvVar2;
      param_1[2] = (longlong)(uVar1 * 4 + (longlong)pvVar2);
    }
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
  param_1[1] = (longlong)pvVar2;
  return;
}



/* vector_insert_4 @ 0x1801ad9b0 */

undefined4 * vector_insert_4(longlong *param_1,void *param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 *_Dst;
  ulonglong uVar5;
  undefined4 *_Dst_00;
  void *pvVar6;
  void *pvVar7;
  size_t _Size;
  longlong lVar8;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  undefined4 *local_res20;
  
  lVar8 = *param_1;
  lVar3 = param_1[1] - lVar8 >> 2;
  if (lVar3 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar3 + 1;
  uVar5 = param_1[2] - lVar8 >> 2;
  uVar4 = uVar1;
  if ((uVar5 <= 0x3fffffffffffffff - (uVar5 >> 1)) && (uVar4 = (uVar5 >> 1) + uVar5, uVar4 < uVar1))
  {
    uVar4 = uVar1;
  }
  lVar3 = uVar4 * 4;
  if (0x3fffffffffffffff < uVar4) {
    lVar3 = -1;
  }
  local_res10 = uVar4;
  _Dst = (undefined4 *)allocate_aligned_32(lVar3);
  puVar2 = _Dst + ((longlong)param_2 - lVar8 >> 2);
  *puVar2 = *param_3;
  pvVar7 = (void *)param_1[1];
  pvVar6 = (void *)*param_1;
  local_res20 = _Dst;
  FUN_1801ae220(local_res8);
  if (param_2 == pvVar7) {
    _Size = (longlong)pvVar7 - (longlong)pvVar6;
    _Dst_00 = _Dst;
    param_2 = pvVar6;
  }
  else {
    memmove(_Dst,pvVar6,(longlong)param_2 - (longlong)pvVar6);
    lVar8 = param_1[1];
    FUN_1801ae220(local_res8);
    _Size = lVar8 - (longlong)param_2;
    _Dst_00 = puVar2 + 1;
  }
  memmove(_Dst_00,param_2,_Size);
  pvVar7 = (void *)*param_1;
  if (pvVar7 != (void *)0x0) {
    pvVar6 = pvVar7;
    if ((0xfff < (param_1[2] - (longlong)pvVar7 & 0xfffffffffffffffcU)) &&
       (pvVar6 = *(void **)((longlong)pvVar7 + -8),
       0x1f < (ulonglong)((longlong)pvVar7 + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar6);
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(_Dst + uVar1);
  param_1[2] = (longlong)(_Dst + uVar4);
  return puVar2;
}



/* destroy_vector_array_18 @ 0x1801adb20 */

void destroy_vector_array_18(longlong *param_1,longlong *param_2)

{
  void *pvVar1;
  void *_Memory;
  
  do {
    if (param_1 == param_2) {
      return;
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
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    param_1 = param_1 + 3;
  } while( true );
}



/* move_elements_18 @ 0x1801adcc0 */

undefined8 *
move_elements_18(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = param_4;
  if (param_1 != param_2) {
    uVar3 = 0;
    puVar2 = param_1 + 2;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      *param_3 = puVar2[-2];
      param_3[1] = puVar2[-1];
      param_3[2] = *puVar2;
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      param_3 = param_3 + 3;
      puVar1 = puVar2 + 1;
      puVar2 = puVar2 + 3;
    } while (puVar1 != param_2);
  }
  destroy_vector_array_18(param_3,param_3,param_2,uVar3,0xfffffffffffffffe,param_3,param_3,param_4);
  return param_3;
}



/* move_elements_28 @ 0x1801add50 */

undefined8 * move_elements_28(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    param_3[2] = 0;
    param_3[3] = 0;
    uVar1 = param_1[1];
    *param_3 = *param_1;
    param_3[1] = uVar1;
    uVar1 = param_1[3];
    param_3[2] = param_1[2];
    param_3[3] = uVar1;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_1 + 4);
    param_3 = param_3 + 5;
  }
  return param_3;
}



/* move_elements_28_extra @ 0x1801adde0 */

undefined8 * move_elements_28_extra(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_1 != param_2) {
    puVar3 = param_1 + 3;
    do {
      param_3[2] = 0;
      param_3[3] = 0;
      uVar2 = puVar3[-2];
      *param_3 = puVar3[-3];
      param_3[1] = uVar2;
      uVar2 = *puVar3;
      param_3[2] = puVar3[-1];
      param_3[3] = uVar2;
      puVar3[-1] = 0;
      *puVar3 = 0xf;
      *(undefined1 *)(puVar3 + -3) = 0;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(puVar3 + 1);
      *(undefined4 *)((longlong)param_3 + 0x24) = *(undefined4 *)((longlong)puVar3 + 0xc);
      param_3 = param_3 + 5;
      puVar1 = puVar3 + 2;
      puVar3 = puVar3 + 5;
    } while (puVar1 != param_2);
  }
  return param_3;
}



/* map_copy_construct @ 0x1801ade70 */

longlong * map_copy_construct(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  *param_1 = 0;
  param_1[1] = 0;
  lVar3 = map_create_sentinel_60();
  *param_1 = lVar3;
  uVar6 = FUN_1801aeae0(param_1,*(undefined8 *)(*param_2 + 8),*param_1,(ulonglong)param_1 & 0xff,
                        uVar6);
  *(undefined8 *)(*param_1 + 8) = uVar6;
  param_1[1] = param_2[1];
  plVar1 = (longlong *)*param_1;
  plVar2 = (longlong *)plVar1[1];
  if (*(char *)(plVar1[1] + 0x19) == '\0') {
    do {
      plVar4 = plVar2;
      plVar2 = (longlong *)*plVar4;
    } while (*(char *)((longlong)plVar2 + 0x19) == '\0');
    *plVar1 = (longlong)plVar4;
    lVar3 = *(longlong *)(*param_1 + 8);
    do {
      lVar5 = lVar3;
      lVar3 = *(longlong *)(lVar5 + 0x10);
    } while (*(char *)(lVar3 + 0x19) == '\0');
    *(longlong *)(*param_1 + 0x10) = lVar5;
  }
  else {
    *plVar1 = (longlong)plVar1;
    *(longlong *)(*param_1 + 0x10) = *param_1;
  }
  return param_1;
}



/* int_pair_hashmap_lookup @ 0x1801b9d00 */

undefined8 int_pair_hashmap_lookup(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  int *piVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x40);
  for (piVar2 = *(int **)(lVar1 + ((ulonglong)(longlong)(param_2 * 1000 + param_3) %
                                  (ulonglong)*(uint *)(param_1 + 0x48)) * 8); piVar2 != (int *)0x0;
      piVar2 = *(int **)(piVar2 + 4)) {
    if ((param_2 == *piVar2) && (param_3 == piVar2[1])) goto LAB_1801b9d46;
  }
  piVar2 = (int *)0x0;
LAB_1801b9d46:
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)(lVar1 + *(longlong *)(param_1 + 0x48) * 8);
  }
  if (piVar2 != *(int **)(lVar1 + *(longlong *)(param_1 + 0x48) * 8)) {
    return *(undefined8 *)(piVar2 + 2);
  }
  return 0;
}



/* vector_zero_and_reset @ 0x1801c6650 */

void vector_zero_and_reset(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      *(undefined8 *)(lVar2 + uVar3 * 8) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}



/* FUN_1801c6690 @ 0x1801c6690 */

void FUN_1801c6690(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      *(undefined8 *)(lVar2 + uVar3 * 8) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}



/* refcounted_array_destroy @ 0x1801d2520 */

void refcounted_array_destroy(void)

{
  refcounted_array_destroy_18_c();
  return;
}



/* vector_clear_and_free @ 0x1801d27e0 */

void vector_clear_and_free(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x40);
  lVar2 = *(longlong *)(param_1 + 0x38);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      *(undefined8 *)(lVar2 + uVar3 * 8) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}



/* vector_remove_value @ 0x1801da190 */

void vector_remove_value(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  void *_Dst;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  void *_Src;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  lVar2 = DAT_180d95e48;
  _Dst = (void *)0x0;
  if (DAT_180d9d98c == '\0') {
    if (**(char **)(param_2 + 0x10) == '\0') {
      plVar1 = *(longlong **)(param_1 + 0x2b58);
      uVar9 = *(longlong *)(param_1 + 0x2b60) - (longlong)plVar1 >> 3;
      pvVar4 = _Dst;
      plVar6 = plVar1;
      if (uVar9 != 0) {
        do {
          iVar5 = (int)pvVar4;
          if (*plVar6 == param_2) {
            if (iVar5 == -1) {
              return;
            }
            uVar7 = (ulonglong)((int)uVar9 + -1);
            plVar1[iVar5] = plVar1[uVar7];
            pvVar4 = *(void **)(param_1 + 0x2b60);
            _Src = *(void **)(param_1 + 0x2b58);
            uVar9 = (longlong)pvVar4 - (longlong)_Src >> 3;
            if (uVar9 < uVar7) {
              uVar8 = uVar7 - uVar9;
              if ((ulonglong)(*(longlong *)(param_1 + 0x2b68) - (longlong)pvVar4 >> 3) < uVar8) {
                if (uVar9 == 0) {
                  uVar9 = 1;
                }
                else {
                  uVar9 = uVar9 * 2;
                }
                if (uVar9 < uVar7) {
                  uVar9 = uVar7;
                }
                if (uVar9 != 0) {
                  _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 8,
                                               *(undefined1 *)(param_1 + 0x2b70),param_2,0,
                                               0xfffffffffffffffe);
                  pvVar4 = *(void **)(param_1 + 0x2b60);
                  _Src = *(void **)(param_1 + 0x2b58);
                }
                pvVar3 = _Dst;
                if (_Src != pvVar4) {
                  pvVar3 = memmove(_Dst,_Src,(longlong)pvVar4 - (longlong)_Src);
                  pvVar3 = (void *)((longlong)pvVar3 + ((longlong)pvVar4 - (longlong)_Src >> 3) * 8)
                  ;
                }
                if (uVar8 != 0) {
                  memset(pvVar3,0,uVar8 * 8);
                }
                if (*(longlong *)(param_1 + 0x2b58) != 0) {
                  FUN_18074b280();
                }
                *(void **)(param_1 + 0x2b58) = _Dst;
                *(void **)(param_1 + 0x2b60) = (void *)((longlong)pvVar3 + uVar8 * 8);
                *(void **)(param_1 + 0x2b68) = (void *)((longlong)_Dst + uVar9 * 8);
                return;
              }
              if (uVar8 != 0) {
                memset(pvVar4,0,uVar8 * 8);
                pvVar4 = *(void **)(param_1 + 0x2b60);
              }
              pvVar4 = (void *)((longlong)pvVar4 + uVar8 * 8);
            }
            else {
              pvVar4 = (void *)(uVar7 * 8 + (longlong)_Src);
            }
            *(void **)(param_1 + 0x2b60) = pvVar4;
            return;
          }
          pvVar4 = (void *)(ulonglong)(iVar5 + 1U);
          plVar6 = plVar6 + 1;
        } while ((ulonglong)(longlong)(int)(iVar5 + 1U) < uVar9);
      }
    }
    else {
      iVar5 = *(int *)(param_2 + 0x58);
      if ((iVar5 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x30))(iVar5);
      }
      (**(code **)(lVar2 + 0x180))(*(undefined4 *)(param_1 + 0x2b54),iVar5);
      if ((iVar5 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))(iVar5);
      }
    }
  }
  return;
}



/* vector2_destructor @ 0x1801df3c0 */

void vector2_destructor(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x128,2,varstring_array_destroy_32);
  return;
}



/* vector_remove_ptr @ 0x1801e09e0 */

void vector_remove_ptr(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  void *_Dst;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  lVar1 = *(longlong *)(param_2 + 0x18);
  if ((int)(*(longlong *)(lVar1 + 0x240) - *(longlong *)(lVar1 + 0x238) >> 3) == 0) {
    plVar2 = *(longlong **)(param_1 + 0x2a150);
    _Dst = (void *)0x0;
    iVar6 = (int)(*(longlong *)(param_1 + 0x2a158) - (longlong)plVar2 >> 3);
    if (0 < iVar6) {
      pvVar4 = _Dst;
      pvVar5 = _Dst;
      while (*plVar2 != lVar1) {
        pvVar5 = (void *)(ulonglong)((int)pvVar5 + 1);
        pvVar4 = (void *)((longlong)pvVar4 + 1);
        plVar2 = plVar2 + 1;
        if ((longlong)iVar6 <= (longlong)pvVar4) {
          return;
        }
      }
      uVar9 = (ulonglong)(iVar6 + -1);
      *(undefined8 *)(*(longlong *)(param_1 + 0x2a150) + (longlong)(int)pvVar5 * 8) =
           *(undefined8 *)(uVar9 * 8 + *(longlong *)(param_1 + 0x2a150));
      pvVar4 = *(void **)(param_1 + 0x2a158);
      pvVar5 = *(void **)(param_1 + 0x2a150);
      uVar7 = (longlong)pvVar4 - (longlong)pvVar5 >> 3;
      if (uVar7 < uVar9) {
        uVar8 = uVar9 - uVar7;
        if ((ulonglong)(*(longlong *)(param_1 + 0x2a160) - (longlong)pvVar4 >> 3) < uVar8) {
          if (uVar7 == 0) {
            uVar7 = 1;
          }
          else {
            uVar7 = uVar7 * 2;
          }
          if (uVar7 < uVar9) {
            uVar7 = uVar9;
          }
          if (uVar7 != 0) {
            _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 8,*(undefined1 *)(param_1 + 0x2a168))
            ;
            pvVar5 = *(void **)(param_1 + 0x2a150);
            pvVar4 = *(void **)(param_1 + 0x2a158);
          }
          pvVar3 = _Dst;
          if (pvVar5 != pvVar4) {
            pvVar3 = memmove(_Dst,pvVar5,(longlong)pvVar4 - (longlong)pvVar5);
            pvVar3 = (void *)((longlong)pvVar3 + ((longlong)pvVar4 - (longlong)pvVar5 >> 3) * 8);
          }
          if (uVar8 != 0) {
            memset(pvVar3,0,uVar8 * 8);
          }
          if (*(longlong *)(param_1 + 0x2a150) != 0) {
            FUN_18074b280();
          }
          *(void **)(param_1 + 0x2a150) = _Dst;
          *(void **)(param_1 + 0x2a160) = (void *)((longlong)_Dst + uVar7 * 8);
          *(void **)(param_1 + 0x2a158) = (void *)((longlong)pvVar3 + uVar8 * 8);
        }
        else {
          if (uVar8 != 0) {
            memset(pvVar4,0,uVar8 * 8);
            pvVar4 = *(void **)(param_1 + 0x2a158);
          }
          *(void **)(param_1 + 0x2a158) = (void *)((longlong)pvVar4 + uVar8 * 8);
        }
      }
      else {
        *(void **)(param_1 + 0x2a158) = (void *)((longlong)pvVar5 + uVar9 * 8);
      }
    }
  }
  return;
}



/* pointer_array_destroy_10240 @ 0x1801e3fc0 */

void pointer_array_destroy_10240(longlong *param_1)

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
  } while (uVar2 < 0x2800);
  return;
}



/* clear_field_0x40 @ 0x1801e4190 */

void clear_field_0x40(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



/* vector_push_back_0x88 @ 0x1801e42b0 */

void vector_push_back_0x88(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong local_res8;
  
  uVar4 = param_1[1];
  if (uVar4 < (ulonglong)param_1[2]) {
    param_1[1] = uVar4 + 0x88;
    composite_record_deep_copy(uVar4);
    return;
  }
  lVar5 = *param_1;
  lVar3 = (longlong)(uVar4 - lVar5) / 0x88;
  if (lVar3 == 0) {
    lVar3 = 1;
  }
  else {
    lVar3 = lVar3 * 2;
    if (lVar3 == 0) {
      lVar1 = 0;
      goto LAB_1801e434f;
    }
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 0x88,(char)param_1[3]);
  uVar4 = param_1[1];
  lVar5 = *param_1;
LAB_1801e434f:
  vector_move_construct_range(&local_res8,lVar5,uVar4,lVar1);
  composite_record_deep_copy(local_res8,param_2);
  lVar5 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar5) {
    do {
      composite_record_destroy(lVar2);
      lVar2 = lVar2 + 0x88;
    } while (lVar2 != lVar5);
    lVar2 = *param_1;
  }
  if (lVar2 != 0) {
    FUN_18074b280(lVar2);
  }
  *param_1 = lVar1;
  param_1[1] = local_res8 + 0x88;
  param_1[2] = lVar3 * 0x88 + lVar1;
  return;
}



/* vector_grow_0x0c @ 0x1801e43e0 */

void vector_grow_0x0c(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  void *_Src;
  void *_Dst;
  longlong lVar4;
  size_t _Size;
  
  pvVar3 = (void *)param_1[1];
  _Src = (void *)*param_1;
  _Dst = (void *)0x0;
  uVar2 = *(uint *)(param_1 + 3);
  _Size = (longlong)pvVar3 - (longlong)_Src;
  lVar4 = (longlong)_Size / 6 + ((longlong)_Size >> 0x3f);
  lVar4 = (lVar4 >> 1) - (lVar4 >> 0x3f);
  if (lVar4 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 0xc,uVar2 & 0xff,param_4,0xfffffffffffffffe,0
                                 ,0,0,uVar2);
  }
  pvVar1 = (void *)((longlong)_Dst + lVar4 * 0xc);
  if (_Src != pvVar3) {
    memmove(_Dst,_Src,_Size);
  }
  lVar4 = *param_1;
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)pvVar1;
  param_1[2] = (longlong)pvVar1;
  *(uint *)(param_1 + 3) = uVar2;
  if (lVar4 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_grow_0x34 @ 0x1801e44f0 */

void vector_grow_0x34(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *pvVar2;
  void *_Src;
  longlong lVar3;
  void *_Dst;
  void *pvVar4;
  size_t _Size;
  
  pvVar2 = (void *)param_1[1];
  _Src = (void *)*param_1;
  _Dst = (void *)0x0;
  uVar1 = *(uint *)(param_1 + 3);
  _Size = (longlong)pvVar2 - (longlong)_Src;
  lVar3 = (longlong)_Size / 0x34;
  if (lVar3 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 0x34,uVar1 & 0xff,param_4,0xfffffffffffffffe,
                                 0,0,0,uVar1);
  }
  pvVar4 = (void *)(lVar3 * 0x34 + (longlong)_Dst);
  if (_Src != pvVar2) {
    memmove(_Dst,_Src,_Size);
  }
  lVar3 = *param_1;
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)pvVar4;
  param_1[2] = (longlong)pvVar4;
  *(uint *)(param_1 + 3) = uVar1;
  if (lVar3 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_grow_0x4c0 @ 0x1801e4600 */

void vector_grow_0x4c0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  undefined4 local_18;
  
  local_30 = 0;
  lStack_28 = 0;
  local_20 = 0;
  local_18 = (undefined4)param_1[3];
  FUN_1801e8d90(&local_30,*param_1,param_1[1],param_4,0xfffffffffffffffe);
  lVar1 = *param_1;
  *param_1 = local_30;
  lVar2 = param_1[1];
  param_1[1] = lStack_28;
  lVar3 = param_1[2];
  param_1[2] = local_20;
  lVar4 = param_1[3];
  *(undefined4 *)(param_1 + 3) = local_18;
  local_30 = lVar1;
  lStack_28 = lVar2;
  local_20 = lVar3;
  local_18 = (int)lVar4;
  for (lVar5 = lVar1; lVar5 != lVar2; lVar5 = lVar5 + 0x4c0) {
    object_release_members(lVar5);
  }
  if (lVar1 != 0) {
    FUN_18074b280(lVar1);
  }
  return;
}



/* vector_grow_0xbc @ 0x1801e46d0 */

void vector_grow_0xbc(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *pvVar2;
  void *_Src;
  longlong lVar3;
  void *_Dst;
  void *pvVar4;
  size_t _Size;
  
  pvVar2 = (void *)param_1[1];
  _Src = (void *)*param_1;
  _Dst = (void *)0x0;
  uVar1 = *(uint *)(param_1 + 3);
  _Size = (longlong)pvVar2 - (longlong)_Src;
  lVar3 = (longlong)_Size / 0xbc;
  if (lVar3 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 0xbc,uVar1 & 0xff,param_4,0xfffffffffffffffe,
                                 0,0,0,uVar1);
  }
  pvVar4 = (void *)(lVar3 * 0xbc + (longlong)_Dst);
  if (_Src != pvVar2) {
    memmove(_Dst,_Src,_Size);
  }
  lVar3 = *param_1;
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)pvVar4;
  param_1[2] = (longlong)pvVar4;
  *(uint *)(param_1 + 3) = uVar1;
  if (lVar3 != 0) {
    FUN_18074b280();
  }
  return;
}



/* hashtable_clear_nodes @ 0x1801e47e0 */

void hashtable_clear_nodes(longlong param_1)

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
        puVar3 = (undefined8 *)puVar4[0x14];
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



/* hashtable_lookup_fnv @ 0x1801e48a0 */

longlong * hashtable_lookup_fnv(longlong param_1,longlong *param_2,longlong param_3)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  uint uVar6;
  
  pbVar5 = &DAT_180a6d643;
  if (*(byte **)(param_3 + 8) != (byte *)0x0) {
    pbVar5 = *(byte **)(param_3 + 8);
  }
  uVar6 = 0;
  uVar2 = 0xcbf29ce484222325;
  if (*(uint *)(param_3 + 0x10) != 0) {
    do {
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar6 = uVar6 + 1;
      uVar2 = (uVar2 ^ bVar1) * 0x100000001b3;
    } while (uVar6 < *(uint *)(param_3 + 0x10));
  }
  lVar4 = (uVar2 % (ulonglong)*(uint *)(param_1 + 0x10)) * 8;
  lVar3 = FUN_1801e5b50((ulonglong)*(uint *)(param_1 + 0x10),
                        *(undefined8 *)(*(longlong *)(param_1 + 8) + lVar4));
  if (lVar3 == 0) {
    lVar4 = *(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 0x10) * 8;
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 0x10) * 8);
  }
  else {
    lVar4 = *(longlong *)(param_1 + 8) + lVar4;
  }
  *param_2 = lVar3;
  param_2[1] = lVar4;
  return param_2;
}



/* vector_destroy_refcounted_0x20 @ 0x1801e4970 */

void vector_destroy_refcounted_0x20(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_clear_virtual_0x40 @ 0x1801e49e0 */

void vector_clear_virtual_0x40(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  plVar1 = (longlong *)param_1[1];
  for (plVar3 = (longlong *)*param_1; plVar3 != plVar1; plVar3 = plVar3 + 8) {
    plVar2 = (longlong *)plVar3[7];
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != plVar3,param_3,param_4,uVar4);
      plVar3[7] = 0;
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* hashtable_clear_buckets @ 0x1801e4a60 */

void hashtable_clear_buckets(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar3 = 0;
  lVar2 = *(longlong *)(param_1 + 8);
  if (uVar1 != 0) {
    do {
      *(undefined8 *)(lVar2 + uVar3 * 8) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}



/* vector_remove_value_8 @ 0x1801e4a90 */

void vector_remove_value_8(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  void *pvVar2;
  void *_Dst;
  void *pvVar3;
  void *pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  
  _Dst = (void *)0x0;
  lVar1 = *param_1;
  iVar8 = (int)(param_1[1] - lVar1 >> 3);
  if (0 < iVar8) {
    pvVar2 = _Dst;
    pvVar4 = _Dst;
    while (*(longlong *)(lVar1 + (longlong)pvVar2 * 8) != param_2) {
      pvVar4 = (void *)(ulonglong)((int)pvVar4 + 1);
      pvVar2 = (void *)((longlong)pvVar2 + 1);
      if ((longlong)iVar8 <= (longlong)pvVar2) {
        return;
      }
    }
    uVar5 = (ulonglong)(iVar8 + -1);
    *(undefined8 *)(lVar1 + (longlong)(int)pvVar4 * 8) = *(undefined8 *)(uVar5 * 8 + lVar1);
    pvVar2 = (void *)param_1[1];
    pvVar4 = (void *)*param_1;
    uVar6 = (longlong)pvVar2 - (longlong)pvVar4 >> 3;
    if (uVar6 < uVar5) {
      uVar7 = uVar5 - uVar6;
      if ((ulonglong)(param_1[2] - (longlong)pvVar2 >> 3) < uVar7) {
        if (uVar6 == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = uVar6 * 2;
        }
        if (uVar6 < uVar5) {
          uVar6 = uVar5;
        }
        if (uVar6 != 0) {
          _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,(char)param_1[3]);
          pvVar4 = (void *)*param_1;
          pvVar2 = (void *)param_1[1];
        }
        pvVar3 = _Dst;
        if (pvVar4 != pvVar2) {
          pvVar3 = memmove(_Dst,pvVar4,(longlong)pvVar2 - (longlong)pvVar4);
          pvVar3 = (void *)((longlong)pvVar3 + ((longlong)pvVar2 - (longlong)pvVar4 >> 3) * 8);
        }
        if (uVar7 != 0) {
          memset(pvVar3,0,uVar7 * 8);
        }
        if (*param_1 != 0) {
          FUN_18074b280();
        }
        *param_1 = (longlong)_Dst;
        param_1[2] = (longlong)((longlong)_Dst + uVar6 * 8);
        param_1[1] = (longlong)((longlong)pvVar3 + uVar7 * 8);
      }
      else {
        if (uVar7 != 0) {
          memset(pvVar2,0,uVar7 * 8);
          pvVar2 = (void *)param_1[1];
        }
        param_1[1] = (longlong)((longlong)pvVar2 + uVar7 * 8);
      }
    }
    else {
      param_1[1] = (longlong)(uVar5 * 8 + (longlong)pvVar4);
    }
  }
  return;
}



/* FUN_1801e4cd0 @ 0x1801e4cd0 */

undefined8 * FUN_1801e4cd0(longlong param_1,undefined8 *param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  char local_res8 [4];
  uint local_resc;
  
  uVar1 = *param_3;
  uVar7 = uVar1 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  puVar6 = *(ulonglong **)(lVar2 + uVar7 * 8);
  while( true ) {
    if (puVar6 == (ulonglong *)0x0) {
      plVar3 = *(longlong **)(param_1 + 0x30);
      uVar5 = (longlong)((int)plVar3[2] + 0xf) & 0xfffffffffffffff0;
      uVar4 = (int)uVar5 + 0x10;
      *(uint *)(plVar3 + 2) = uVar4;
      if (uVar4 < 0x100001) {
        puVar6 = (ulonglong *)(*plVar3 + uVar5);
      }
      else {
        puVar6 = (ulonglong *)0x0;
      }
      *puVar6 = *param_3;
      puVar6[1] = 0;
      FUN_180772c10(param_1 + 0x20,local_res8,*(undefined4 *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      if (local_res8[0] != '\0') {
        uVar7 = uVar1 % (ulonglong)local_resc;
        FUN_1801ec700(param_1,local_resc);
      }
      puVar6[1] = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar7 * 8);
      *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar7 * 8) = puVar6;
      lVar2 = *(longlong *)(param_1 + 8);
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      *param_2 = puVar6;
      param_2[1] = lVar2 + uVar7 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    if (uVar1 == *puVar6) break;
    puVar6 = (ulonglong *)puVar6[1];
  }
  *param_2 = puVar6;
  param_2[1] = lVar2 + uVar7 * 8;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}



/* vector_reserve_4 @ 0x1801e5790 */

void vector_reserve_4(longlong *param_1,ulonglong param_2)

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
      if (uVar2 < 0x400001) {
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



/* introsort_varstring_string @ 0x1801e9580 */

void introsort_varstring_string(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar12;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  ulonglong uVar11;
  
  uVar12 = 0xfffffffffffffffe;
  lVar4 = param_2 - param_1;
  do {
    if ((lVar4 < 0x570) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_string_30_b(param_1,param_2,param_2,param_4,uVar12);
      }
      return;
    }
    uVar9 = ((longlong)(param_2 - param_1) / 0x60) * 0x30 + param_1;
    if (*(int *)(uVar9 + 0x10) == 0) {
LAB_1801e972d:
      uVar10 = uVar9;
      if ((*(int *)(param_2 - 0x20) != 0) && (uVar10 = param_1, *(int *)(param_1 + 0x10) != 0)) {
        pbVar5 = *(byte **)(param_2 - 0x28);
        pbVar7 = pbVar5;
        do {
          bVar1 = *pbVar7;
          uVar6 = (uint)pbVar7[*(longlong *)(param_1 + 8) - (longlong)pbVar5];
          if (bVar1 != uVar6) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) {
          if (*(int *)(uVar9 + 0x10) != 0) {
            lVar4 = *(longlong *)(uVar9 + 8) - (longlong)pbVar5;
            do {
              uVar6 = (uint)pbVar5[lVar4];
              iVar8 = *pbVar5 - uVar6;
              if (*pbVar5 != uVar6) break;
              pbVar5 = pbVar5 + 1;
            } while (uVar6 != 0);
            goto joined_r0x0001801e9795;
          }
          goto LAB_1801e979b;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x10) != 0) {
        pbVar5 = *(byte **)(uVar9 + 8);
        lVar4 = *(longlong *)(param_1 + 8) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar4];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801e972d;
      }
      uVar10 = param_1;
      if (*(int *)(param_2 - 0x20) != 0) {
        pbVar5 = *(byte **)(param_2 - 0x28);
        pbVar7 = pbVar5;
        do {
          bVar1 = *pbVar7;
          uVar6 = (uint)pbVar7[*(longlong *)(uVar9 + 8) - (longlong)pbVar5];
          if (bVar1 != uVar6) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar6 != 0);
        uVar10 = uVar9;
        if ((int)(bVar1 - uVar6) < 1) {
          if (*(int *)(param_1 + 0x10) != 0) {
            lVar4 = *(longlong *)(param_1 + 8) - (longlong)pbVar5;
            do {
              uVar6 = (uint)pbVar5[lVar4];
              iVar8 = *pbVar5 - uVar6;
              uVar9 = param_1;
              if (*pbVar5 != uVar6) break;
              pbVar5 = pbVar5 + 1;
            } while (uVar6 != 0);
joined_r0x0001801e9795:
            uVar10 = uVar9;
            if (iVar8 < 1) goto LAB_1801e96ae;
          }
LAB_1801e979b:
          uVar10 = param_2 - 0x30;
        }
      }
    }
LAB_1801e96ae:
    FUN_180722e70(&local_60,uVar10);
    local_40 = *(undefined8 *)(uVar10 + 0x20);
    local_38 = *(undefined4 *)(uVar10 + 0x28);
    uVar9 = param_1;
    uVar10 = param_2;
LAB_1801e96f0:
    while (local_50 != 0) {
      if (*(int *)(uVar9 + 0x10) != 0) {
        pbVar5 = local_58;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[*(longlong *)(uVar9 + 8) - (longlong)local_58];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) break;
      }
      uVar9 = uVar9 + 0x30;
    }
    do {
      do {
        uVar11 = uVar10;
        uVar10 = uVar11 - 0x30;
        if (*(int *)(uVar11 - 0x20) == 0) goto LAB_1801e97d7;
      } while (local_50 == 0);
      pbVar5 = *(byte **)(uVar11 - 0x28);
      lVar4 = (longlong)local_58 - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar4];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
    } while (0 < (int)(bVar1 - uVar6));
LAB_1801e97d7:
    if (uVar9 < uVar10) {
      uVar2 = *(undefined4 *)(uVar9 + 0x28);
      *(undefined4 *)(uVar9 + 0x28) = *(undefined4 *)(uVar11 - 8);
      *(undefined4 *)(uVar11 - 8) = uVar2;
      uVar3 = *(undefined8 *)(uVar9 + 0x20);
      *(undefined8 *)(uVar9 + 0x20) = *(undefined8 *)(uVar11 - 0x10);
      *(undefined8 *)(uVar11 - 0x10) = uVar3;
      swap_varstring_elements(uVar9,uVar10);
      uVar9 = uVar9 + 0x30;
      goto LAB_1801e96f0;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
    local_58 = (byte *)0x0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_string(uVar9,param_2,param_3,param_4);
    lVar4 = uVar9 - param_1;
    param_2 = uVar9;
  } while( true );
}



/* introsort_varstring_key_asc @ 0x1801e98c0 */

void introsort_varstring_key_asc(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined4 local_48;
  ulonglong local_40;
  undefined4 local_38;
  
  uVar13 = 0xfffffffffffffffe;
  lVar5 = param_2 - param_1;
  do {
    if ((lVar5 < 0x570) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_key_30(param_1,param_2,param_2,param_4,uVar13);
      }
      return;
    }
    uVar10 = ((longlong)(param_2 - param_1) / 0x60) * 0x30 + param_1;
    uVar9 = *(ulonglong *)(uVar10 + 0x20);
    uVar12 = *(ulonglong *)(param_1 + 0x20);
    uVar11 = uVar10;
    if (uVar12 <= uVar9) {
      if ((uVar9 == uVar12) && (*(int *)(param_1 + 0x10) != 0)) {
        if (*(int *)(uVar10 + 0x10) != 0) {
          pbVar6 = *(byte **)(param_1 + 8);
          lVar5 = *(longlong *)(uVar10 + 8) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e998f;
        }
        goto LAB_1801e9b20;
      }
LAB_1801e998f:
      uVar3 = *(ulonglong *)(param_2 - 0x10);
      uVar11 = param_1;
      if (uVar3 < uVar12) goto LAB_1801e9a1b;
      if ((uVar3 == uVar12) && (*(int *)(param_1 + 0x10) != 0)) {
        if (*(int *)(param_2 - 0x20) != 0) {
          pbVar6 = *(byte **)(param_1 + 8);
          lVar5 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e99db;
        }
        goto LAB_1801e9a1b;
      }
LAB_1801e99db:
      if (uVar9 <= uVar3) {
        uVar11 = uVar10;
        if ((uVar3 != uVar9) || (*(int *)(uVar10 + 0x10) == 0)) goto LAB_1801e9a1b;
        if (*(int *)(param_2 - 0x20) == 0) goto LAB_1801e9a17;
        pbVar6 = *(byte **)(uVar10 + 8);
        lVar5 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar6;
        do {
          uVar7 = (uint)pbVar6[lVar5];
          iVar8 = *pbVar6 - uVar7;
          if (*pbVar6 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
joined_r0x0001801e9ba7:
        uVar11 = uVar10;
        if (iVar8 < 1) goto LAB_1801e9a1b;
      }
      goto LAB_1801e9a17;
    }
LAB_1801e9b20:
    uVar3 = *(ulonglong *)(param_2 - 0x10);
    if (uVar9 <= uVar3) {
      if ((uVar3 == uVar9) && (*(int *)(uVar10 + 0x10) != 0)) {
        if (*(int *)(param_2 - 0x20) != 0) {
          pbVar6 = *(byte **)(uVar10 + 8);
          lVar5 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9b6b;
        }
      }
      else {
LAB_1801e9b6b:
        if (uVar12 <= uVar3) {
          uVar11 = param_1;
          if ((uVar3 != uVar12) || (*(int *)(param_1 + 0x10) == 0)) goto LAB_1801e9a1b;
          if (*(int *)(param_2 - 0x20) != 0) {
            pbVar6 = *(byte **)(param_1 + 8);
            lVar5 = *(longlong *)(param_2 - 0x28) - (longlong)pbVar6;
            do {
              uVar7 = (uint)pbVar6[lVar5];
              iVar8 = *pbVar6 - uVar7;
              uVar10 = param_1;
              if (*pbVar6 != uVar7) break;
              pbVar6 = pbVar6 + 1;
            } while (uVar7 != 0);
            goto joined_r0x0001801e9ba7;
          }
        }
LAB_1801e9a17:
        uVar11 = param_2 - 0x30;
      }
    }
LAB_1801e9a1b:
    FUN_180722e70(&local_60,uVar11);
    local_40 = *(ulonglong *)(uVar11 + 0x20);
    local_38 = *(undefined4 *)(uVar11 + 0x28);
    uVar9 = param_1;
    uVar12 = param_2;
LAB_1801e9a60:
    if (local_40 < *(ulonglong *)(uVar9 + 0x20)) {
LAB_1801e9bb5:
      uVar9 = uVar9 + 0x30;
      goto LAB_1801e9a60;
    }
    if ((local_40 == *(ulonglong *)(uVar9 + 0x20)) && (*(int *)(uVar9 + 0x10) != 0)) {
      if (local_50 != 0) {
        pbVar6 = *(byte **)(uVar9 + 8);
        lVar5 = (longlong)local_58 - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar5];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9aab;
      }
      goto LAB_1801e9bb5;
    }
LAB_1801e9aab:
    do {
      do {
        do {
          uVar10 = uVar12;
          uVar12 = uVar10 - 0x30;
        } while (*(ulonglong *)(uVar10 - 0x10) < local_40);
        if ((*(ulonglong *)(uVar10 - 0x10) != local_40) || (local_50 == 0)) goto LAB_1801e9ae7;
      } while (*(int *)(uVar10 - 0x20) == 0);
      pbVar6 = local_58;
      do {
        bVar1 = *pbVar6;
        uVar7 = (uint)pbVar6[*(longlong *)(uVar10 - 0x28) - (longlong)local_58];
        if (bVar1 != uVar7) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar7 != 0);
    } while (0 < (int)(bVar1 - uVar7));
LAB_1801e9ae7:
    if (uVar9 < uVar12) {
      uVar2 = *(undefined4 *)(uVar9 + 0x28);
      *(undefined4 *)(uVar9 + 0x28) = *(undefined4 *)(uVar10 - 8);
      *(undefined4 *)(uVar10 - 8) = uVar2;
      uVar4 = *(undefined8 *)(uVar9 + 0x20);
      *(undefined8 *)(uVar9 + 0x20) = *(undefined8 *)(uVar10 - 0x10);
      *(undefined8 *)(uVar10 - 0x10) = uVar4;
      swap_varstring_elements(uVar9,uVar12);
      uVar9 = uVar9 + 0x30;
      goto LAB_1801e9a60;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
    local_58 = (byte *)0x0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_key_asc(uVar9,param_2,param_3,param_4);
    lVar5 = uVar9 - param_1;
    param_2 = uVar9;
  } while( true );
}



/* introsort_varstring_key_desc @ 0x1801e9c70 */

void introsort_varstring_key_desc(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined4 local_48;
  ulonglong local_40;
  undefined4 local_38;
  
  uVar13 = 0xfffffffffffffffe;
  lVar5 = param_2 - param_1;
  do {
    if ((lVar5 < 0x570) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_key_30_b(param_1,param_2,param_2,param_4,uVar13);
      }
      return;
    }
    uVar10 = ((longlong)(param_2 - param_1) / 0x60) * 0x30 + param_1;
    uVar9 = *(ulonglong *)(uVar10 + 0x20);
    uVar12 = *(ulonglong *)(param_1 + 0x20);
    uVar11 = uVar10;
    if (uVar9 <= uVar12) {
      if ((uVar12 == uVar9) && (*(int *)(uVar10 + 0x10) != 0)) {
        if (*(int *)(param_1 + 0x10) != 0) {
          pbVar6 = *(byte **)(uVar10 + 8);
          lVar5 = *(longlong *)(param_1 + 8) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9d3f;
        }
        goto LAB_1801e9ed0;
      }
LAB_1801e9d3f:
      uVar3 = *(ulonglong *)(param_2 - 0x10);
      uVar11 = param_1;
      if (uVar12 < uVar3) goto LAB_1801e9dcb;
      if ((uVar12 == uVar3) && (*(int *)(param_2 - 0x20) != 0)) {
        if (*(int *)(param_1 + 0x10) != 0) {
          pbVar6 = *(byte **)(param_2 - 0x28);
          lVar5 = *(longlong *)(param_1 + 8) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9d8b;
        }
        goto LAB_1801e9dcb;
      }
LAB_1801e9d8b:
      if (uVar3 <= uVar9) {
        uVar11 = uVar10;
        if ((uVar9 != uVar3) || (*(int *)(param_2 - 0x20) == 0)) goto LAB_1801e9dcb;
        if (*(int *)(uVar10 + 0x10) == 0) goto LAB_1801e9dc7;
        pbVar6 = *(byte **)(param_2 - 0x28);
        lVar5 = *(longlong *)(uVar10 + 8) - (longlong)pbVar6;
        do {
          uVar7 = (uint)pbVar6[lVar5];
          iVar8 = *pbVar6 - uVar7;
          if (*pbVar6 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
joined_r0x0001801e9f57:
        uVar11 = uVar10;
        if (iVar8 < 1) goto LAB_1801e9dcb;
      }
      goto LAB_1801e9dc7;
    }
LAB_1801e9ed0:
    uVar3 = *(ulonglong *)(param_2 - 0x10);
    if (uVar3 <= uVar9) {
      if ((uVar9 == uVar3) && (*(int *)(param_2 - 0x20) != 0)) {
        if (*(int *)(uVar10 + 0x10) != 0) {
          pbVar6 = *(byte **)(param_2 - 0x28);
          lVar5 = *(longlong *)(uVar10 + 8) - (longlong)pbVar6;
          do {
            bVar1 = *pbVar6;
            uVar7 = (uint)pbVar6[lVar5];
            if (bVar1 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9f1b;
        }
      }
      else {
LAB_1801e9f1b:
        if (uVar3 <= uVar12) {
          uVar11 = param_1;
          if ((uVar12 != uVar3) || (*(int *)(param_2 - 0x20) == 0)) goto LAB_1801e9dcb;
          if (*(int *)(param_1 + 0x10) != 0) {
            pbVar6 = *(byte **)(param_2 - 0x28);
            lVar5 = *(longlong *)(param_1 + 8) - (longlong)pbVar6;
            do {
              uVar7 = (uint)pbVar6[lVar5];
              iVar8 = *pbVar6 - uVar7;
              uVar10 = param_1;
              if (*pbVar6 != uVar7) break;
              pbVar6 = pbVar6 + 1;
            } while (uVar7 != 0);
            goto joined_r0x0001801e9f57;
          }
        }
LAB_1801e9dc7:
        uVar11 = param_2 - 0x30;
      }
    }
LAB_1801e9dcb:
    FUN_180722e70(&local_60,uVar11);
    local_40 = *(ulonglong *)(uVar11 + 0x20);
    local_38 = *(undefined4 *)(uVar11 + 0x28);
    uVar9 = param_1;
    uVar12 = param_2;
LAB_1801e9e10:
    if (*(ulonglong *)(uVar9 + 0x20) < local_40) {
LAB_1801e9f65:
      uVar9 = uVar9 + 0x30;
      goto LAB_1801e9e10;
    }
    if ((*(ulonglong *)(uVar9 + 0x20) == local_40) && (local_50 != 0)) {
      if (*(int *)(uVar9 + 0x10) != 0) {
        pbVar6 = local_58;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[*(longlong *)(uVar9 + 8) - (longlong)local_58];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        if ((int)(bVar1 - uVar7) < 1) goto LAB_1801e9e5b;
      }
      goto LAB_1801e9f65;
    }
LAB_1801e9e5b:
    do {
      do {
        do {
          uVar10 = uVar12;
          uVar12 = uVar10 - 0x30;
        } while (local_40 < *(ulonglong *)(uVar10 - 0x10));
        if ((local_40 != *(ulonglong *)(uVar10 - 0x10)) || (*(int *)(uVar10 - 0x20) == 0))
        goto LAB_1801e9e97;
      } while (local_50 == 0);
      pbVar6 = *(byte **)(uVar10 - 0x28);
      lVar5 = (longlong)local_58 - (longlong)pbVar6;
      do {
        bVar1 = *pbVar6;
        uVar7 = (uint)pbVar6[lVar5];
        if (bVar1 != uVar7) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar7 != 0);
    } while (0 < (int)(bVar1 - uVar7));
LAB_1801e9e97:
    if (uVar9 < uVar12) {
      uVar2 = *(undefined4 *)(uVar9 + 0x28);
      *(undefined4 *)(uVar9 + 0x28) = *(undefined4 *)(uVar10 - 8);
      *(undefined4 *)(uVar10 - 8) = uVar2;
      uVar4 = *(undefined8 *)(uVar9 + 0x20);
      *(undefined8 *)(uVar9 + 0x20) = *(undefined8 *)(uVar10 - 0x10);
      *(undefined8 *)(uVar10 - 0x10) = uVar4;
      swap_varstring_elements(uVar9,uVar12);
      uVar9 = uVar9 + 0x30;
      goto LAB_1801e9e10;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
    local_58 = (byte *)0x0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_key_desc(uVar9,param_2,param_3,param_4);
    lVar5 = uVar9 - param_1;
    param_2 = uVar9;
  } while( true );
}



/* introsort_varstring_int_desc @ 0x1801ea020 */

void introsort_varstring_int_desc(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  undefined8 local_40;
  int local_38;
  
  uVar10 = 0xfffffffffffffffe;
  lVar6 = param_2 - param_1;
  do {
    if ((lVar6 < 0x570) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_int_30(param_1,param_2,param_2,param_4,uVar10);
      }
      return;
    }
    uVar8 = ((longlong)(param_2 - param_1) / 0x60) * 0x30 + param_1;
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = *(int *)(uVar8 + 0x28);
    iVar3 = *(int *)(param_2 - 8);
    if (iVar2 < iVar1) {
      uVar7 = uVar8;
      if (iVar2 <= iVar3) {
        iVar5 = iVar1 - iVar3;
        uVar8 = param_1;
        iVar2 = iVar1;
LAB_1801ea0cd:
        uVar7 = uVar8;
        if (iVar2 != iVar3 && SBORROW4(iVar2,iVar3) == iVar5 < 0) {
          uVar7 = param_2 - 0x30;
        }
      }
    }
    else {
      uVar7 = param_1;
      if (iVar1 <= iVar3) {
        iVar5 = iVar2 - iVar3;
        goto LAB_1801ea0cd;
      }
    }
    FUN_180722e70(&local_60,uVar7);
    local_40 = *(undefined8 *)(uVar7 + 0x20);
    local_38 = *(int *)(uVar7 + 0x28);
    uVar7 = param_1;
    uVar8 = param_2;
    while( true ) {
      for (; iVar1 = *(int *)(uVar7 + 0x28), local_38 < iVar1; uVar7 = uVar7 + 0x30) {
      }
      iVar3 = *(int *)(uVar8 - 8);
      uVar9 = uVar8;
      while (uVar8 = uVar9 - 0x30, iVar3 < local_38) {
        iVar3 = *(int *)(uVar9 - 0x38);
        uVar9 = uVar8;
      }
      if (uVar8 <= uVar7) break;
      *(undefined4 *)(uVar7 + 0x28) = *(undefined4 *)(uVar9 - 8);
      *(int *)(uVar9 - 8) = iVar1;
      uVar4 = *(undefined8 *)(uVar7 + 0x20);
      *(undefined8 *)(uVar7 + 0x20) = *(undefined8 *)(uVar9 - 0x10);
      *(undefined8 *)(uVar9 - 0x10) = uVar4;
      swap_varstring_elements(uVar7,uVar8);
      uVar7 = uVar7 + 0x30;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != 0) {
      FUN_18074b280();
    }
    local_58 = 0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_int_desc(uVar7,param_2,param_3,param_4);
    lVar6 = uVar7 - param_1;
    param_2 = uVar7;
  } while( true );
}



/* introsort_varstring_int_asc @ 0x1801ea210 */

void introsort_varstring_int_asc(ulonglong param_1,ulonglong param_2,longlong param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  undefined8 local_40;
  int local_38;
  
  uVar10 = 0xfffffffffffffffe;
  lVar6 = param_2 - param_1;
  do {
    if ((lVar6 < 0x570) || (param_3 < 1)) {
      if (param_3 == 0) {
        partial_sort_int_30_b(param_1,param_2,param_2,param_4,uVar10);
      }
      return;
    }
    uVar8 = ((longlong)(param_2 - param_1) / 0x60) * 0x30 + param_1;
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = *(int *)(uVar8 + 0x28);
    iVar3 = *(int *)(param_2 - 8);
    if (iVar1 < iVar2) {
      uVar7 = uVar8;
      if (iVar3 <= iVar2) {
        iVar5 = iVar1 - iVar3;
        uVar8 = param_1;
        iVar2 = iVar1;
LAB_1801ea2bd:
        uVar7 = uVar8;
        if (SBORROW4(iVar2,iVar3) != iVar5 < 0) {
          uVar7 = param_2 - 0x30;
        }
      }
    }
    else {
      uVar7 = param_1;
      if (iVar3 <= iVar1) {
        iVar5 = iVar2 - iVar3;
        goto LAB_1801ea2bd;
      }
    }
    FUN_180722e70(&local_60,uVar7);
    local_40 = *(undefined8 *)(uVar7 + 0x20);
    local_38 = *(int *)(uVar7 + 0x28);
    uVar7 = param_1;
    uVar8 = param_2;
    while( true ) {
      for (; iVar1 = *(int *)(uVar7 + 0x28), iVar1 < local_38; uVar7 = uVar7 + 0x30) {
      }
      iVar3 = *(int *)(uVar8 - 8);
      uVar9 = uVar8;
      while (uVar8 = uVar9 - 0x30, local_38 < iVar3) {
        iVar3 = *(int *)(uVar9 - 0x38);
        uVar9 = uVar8;
      }
      if (uVar8 <= uVar7) break;
      *(undefined4 *)(uVar7 + 0x28) = *(undefined4 *)(uVar9 - 8);
      *(int *)(uVar9 - 8) = iVar1;
      uVar4 = *(undefined8 *)(uVar7 + 0x20);
      *(undefined8 *)(uVar7 + 0x20) = *(undefined8 *)(uVar9 - 0x10);
      *(undefined8 *)(uVar9 - 0x10) = uVar4;
      swap_varstring_elements(uVar7,uVar8);
      uVar7 = uVar7 + 0x30;
    }
    local_60 = rglVarString::vftable;
    if (local_58 != 0) {
      FUN_18074b280();
    }
    local_58 = 0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    param_3 = param_3 + -1;
    introsort_varstring_int_asc(uVar7,param_2,param_3,param_4);
    lVar6 = uVar7 - param_1;
    param_2 = uVar7;
  } while( true );
}



/* hashtable_insert_rehash @ 0x1801ea5a0 */

longlong *
hashtable_insert_rehash(longlong param_1,longlong *param_2,ulonglong param_3,ulonglong param_4,
             ulonglong param_5,longlong param_6)

{
  size_t _Size;
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  byte *pbVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong local_res18 [2];
  
  local_res18[0] = param_3;
  FUN_180772c10(param_1 + 0x20,local_res18,*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  if ((char)local_res18[0] == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar3 = local_res18[0] >> 0x20;
    param_5 = param_4 % uVar3;
    _Size = uVar3 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    uVar8 = 0;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        lVar2 = *(longlong *)(lVar5 + uVar8 * 8);
        while (lVar2 != 0) {
          pbVar6 = &DAT_180a6d643;
          if (*(byte **)(lVar2 + 8) != (byte *)0x0) {
            pbVar6 = *(byte **)(lVar2 + 8);
          }
          uVar7 = 0;
          uVar4 = 0xcbf29ce484222325;
          if (*(uint *)(lVar2 + 0x10) != 0) {
            do {
              bVar1 = *pbVar6;
              pbVar6 = pbVar6 + 1;
              uVar7 = uVar7 + 1;
              uVar4 = (uVar4 ^ bVar1) * 0x100000001b3;
            } while (uVar7 < *(uint *)(lVar2 + 0x10));
          }
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar8 * 8) = *(undefined8 *)(lVar2 + 0xa0);
          *(undefined8 *)(lVar2 + 0xa0) = *(undefined8 *)((longlong)_Dst + (uVar4 % uVar3) * 8);
          *(longlong *)((longlong)_Dst + (uVar4 % uVar3) * 8) = lVar2;
          lVar5 = *(longlong *)(param_1 + 8);
          lVar2 = *(longlong *)(lVar5 + uVar8 * 8);
        }
        uVar4 = *(ulonglong *)(param_1 + 0x10);
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280();
    }
    *(ulonglong *)(param_1 + 0x10) = uVar3;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(param_6 + 0xa0) = *(undefined8 *)((longlong)_Dst + param_5 * 8);
  *(longlong *)(*(longlong *)(param_1 + 8) + param_5 * 8) = param_6;
  lVar5 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = param_6;
  param_2[1] = lVar5 + param_5 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}



/* object_release_members @ 0x1801ea770 */

void object_release_members(longlong *param_1)

{
  if (param_1[0x6b] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x67] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x67] + 0x38))();
  }
  param_1[0x1d] = (longlong)rglString_base::vftable;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if (*param_1 != 0) {
    refcounted_destroy_deferred_wait();
  }
  return;
}



/* polymorphic_clone_dispatch @ 0x1801ea820 */

TypeDescriptor * polymorphic_clone_dispatch(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_e2b77f86a38bc092d0afce26d888fdd5>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x50,8,DAT_180d0090c,0xfffffffffffffffe);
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
      uVar2 = puVar1[9];
      puVar3[8] = puVar1[8];
      puVar3[9] = uVar2;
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



/* polymorphic_clone_dispatch_b @ 0x1801ea920 */

TypeDescriptor * polymorphic_clone_dispatch_b(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_97e5f7837c763c16be233db63a635a23>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x50,8,DAT_180d0090c,0xfffffffffffffffe);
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
      uVar2 = puVar1[9];
      puVar3[8] = puVar1[8];
      puVar3[9] = uVar2;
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



/* vector_move_construct_range @ 0x1801eaa10 */

undefined8 *
vector_move_construct_range(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar6 = param_2 + 0x18;
    do {
      puVar4 = (undefined8 *)*param_1;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *(undefined4 *)(puVar4 + 3) = puVar6[-0x12];
      uVar5 = *puVar4;
      *puVar4 = *(undefined8 *)(puVar6 + -0x18);
      *(undefined8 *)(puVar6 + -0x18) = uVar5;
      uVar5 = puVar4[1];
      puVar4[1] = *(undefined8 *)(puVar6 + -0x16);
      *(undefined8 *)(puVar6 + -0x16) = uVar5;
      uVar5 = puVar4[2];
      puVar4[2] = *(undefined8 *)(puVar6 + -0x14);
      *(undefined8 *)(puVar6 + -0x14) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 3);
      *(undefined4 *)(puVar4 + 3) = puVar6[-0x12];
      puVar6[-0x12] = uVar3;
      puVar4[4] = *(undefined8 *)(puVar6 + -0x10);
      puVar1 = puVar4 + 5;
      *puVar1 = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      *(undefined4 *)(puVar4 + 8) = puVar6[-8];
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -0xe);
      *(undefined8 *)(puVar6 + -0xe) = uVar5;
      uVar5 = puVar4[6];
      puVar4[6] = *(undefined8 *)(puVar6 + -0xc);
      *(undefined8 *)(puVar6 + -0xc) = uVar5;
      uVar5 = puVar4[7];
      puVar4[7] = *(undefined8 *)(puVar6 + -10);
      *(undefined8 *)(puVar6 + -10) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 8);
      *(undefined4 *)(puVar4 + 8) = puVar6[-8];
      puVar6[-8] = uVar3;
      puVar1 = puVar4 + 9;
      *puVar1 = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      *(undefined4 *)(puVar4 + 0xc) = *puVar6;
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -6);
      *(undefined8 *)(puVar6 + -6) = uVar5;
      uVar5 = puVar4[10];
      puVar4[10] = *(undefined8 *)(puVar6 + -4);
      *(undefined8 *)(puVar6 + -4) = uVar5;
      uVar5 = puVar4[0xb];
      puVar4[0xb] = *(undefined8 *)(puVar6 + -2);
      *(undefined8 *)(puVar6 + -2) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 0xc);
      *(undefined4 *)(puVar4 + 0xc) = *puVar6;
      *puVar6 = uVar3;
      puVar1 = puVar4 + 0xd;
      *puVar1 = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      *(undefined4 *)(puVar4 + 0x10) = puVar6[8];
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + 2);
      *(undefined8 *)(puVar6 + 2) = uVar5;
      uVar5 = puVar4[0xe];
      puVar4[0xe] = *(undefined8 *)(puVar6 + 4);
      *(undefined8 *)(puVar6 + 4) = uVar5;
      uVar5 = puVar4[0xf];
      puVar4[0xf] = *(undefined8 *)(puVar6 + 6);
      *(undefined8 *)(puVar6 + 6) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 0x10);
      *(undefined4 *)(puVar4 + 0x10) = puVar6[8];
      puVar6[8] = uVar3;
      *param_1 = puVar4 + 0x11;
      puVar2 = puVar6 + 10;
      puVar6 = puVar6 + 0x22;
    } while (puVar2 != param_3);
  }
  return param_1;
}



/* partial_sort_int_28 @ 0x1801eabd0 */

void partial_sort_int_28(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined **local_68;
  longlong local_60;
  undefined4 local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar5 = 0xfffffffffffffffe;
  lVar2 = ((longlong)param_2 - param_1) / 0x28;
  if (1 < lVar2) {
    lVar3 = (lVar2 + -2 >> 1) + 1;
    plVar4 = (longlong *)(param_1 + (lVar3 * 5 + 1) * 8);
    do {
      lVar3 = lVar3 + -1;
      plVar1 = plVar4 + -5;
      local_68 = rglVarString::vftable;
      local_58 = (undefined4)plVar4[-4];
      local_60 = *plVar1;
      local_50 = plVar4[-3];
      *(undefined4 *)(plVar4 + -4) = 0;
      *plVar1 = 0;
      plVar4[-3] = 0;
      local_48 = (undefined4)plVar4[-2];
      heap_adjust_int_28(param_1,lVar3,lVar2,lVar3,&local_68,param_4,uVar5);
      local_68 = rglVarString::vftable;
      if (local_60 != 0) {
        FUN_18074b280();
      }
      plVar4 = plVar1;
    } while (lVar3 != 0);
  }
  if (param_2 < param_3) {
    plVar4 = param_2 + 1;
    do {
      if (*(int *)(param_1 + 0x20) < (int)plVar4[3]) {
        local_68 = rglVarString::vftable;
        local_58 = (undefined4)plVar4[1];
        local_60 = *plVar4;
        local_50 = plVar4[2];
        *(undefined4 *)(plVar4 + 1) = 0;
        *plVar4 = 0;
        plVar4[2] = 0;
        local_48 = (undefined4)plVar4[3];
        varstring_move_assign(plVar4 + -1,param_1);
        *(undefined4 *)(plVar4 + 3) = *(undefined4 *)(param_1 + 0x20);
        heap_adjust_int_28(param_1,0,lVar2,0,&local_68,param_4);
        local_68 = rglVarString::vftable;
        if (local_60 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar4 + 4;
      plVar4 = plVar4 + 5;
    } while (plVar1 < param_3);
  }
  if (1 < lVar2) {
    param_2 = param_2 + -3;
    do {
      local_68 = rglVarString::vftable;
      local_58 = (undefined4)*param_2;
      local_60 = param_2[-1];
      local_50 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_48 = (undefined4)param_2[2];
      varstring_move_assign(param_2 + -2,param_1);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x20);
      heap_adjust_int_28(param_1,0,((0x18 - param_1) + (longlong)param_2) / 0x28 + -1,0,&local_68,param_4
                    ,uVar5);
      local_68 = rglVarString::vftable;
      if (local_60 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -5;
    } while (0x4f < (0x18 - param_1) + (longlong)param_2);
  }
  return;
}



/* partial_sort_string_30 @ 0x1801eaf40 */

void partial_sort_string_30(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined ***pppuVar10;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar9 = 0xfffffffffffffffe;
  lVar6 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar6 = (lVar6 >> 3) - (lVar6 >> 0x3f);
  if (1 < lVar6) {
    lVar7 = (lVar6 + -2 >> 1) + 1;
    pppuVar10 = &local_70;
    plVar8 = (longlong *)(param_1 + 8 + lVar7 * 0x30);
    do {
      lVar7 = lVar7 + -1;
      plVar1 = plVar8 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar8[-5];
      local_68 = *plVar1;
      local_58 = plVar8[-4];
      *(undefined4 *)(plVar8 + -5) = 0;
      *plVar1 = 0;
      plVar8[-4] = 0;
      local_50 = plVar8[-3];
      local_48 = (undefined4)plVar8[-2];
      heap_adjust_string_30(param_1,lVar7,lVar6,lVar7,&local_70,param_4,uVar9,pppuVar10);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar8 = plVar1;
    } while (lVar7 != 0);
  }
  if (param_2 < param_3) {
    plVar8 = param_2 + 1;
    do {
      if ((int)plVar8[1] == 0) {
        bVar3 = false;
      }
      else if (*(int *)(param_1 + 0x10) == 0) {
        bVar3 = true;
      }
      else {
        pbVar4 = (byte *)*plVar8;
        lVar7 = *(longlong *)(param_1 + 8) - (longlong)pbVar4;
        do {
          bVar2 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar7];
          if (bVar2 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        bVar3 = 0 < (int)(bVar2 - uVar5);
      }
      if (bVar3) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar8[1];
        local_68 = *plVar8;
        local_58 = plVar8[2];
        *(undefined4 *)(plVar8 + 1) = 0;
        *plVar8 = 0;
        plVar8[2] = 0;
        local_50 = plVar8[3];
        local_48 = (undefined4)plVar8[4];
        *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar8[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar8 + -1,param_1);
        heap_adjust_string_30(param_1,0,lVar6,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar8 + 5;
      plVar8 = plVar8 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar6) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_adjust_string_30(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar9);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}



/* partial_sort_string_30_b @ 0x1801eb350 */

void partial_sort_string_30_b(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined ***pppuVar10;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar9 = 0xfffffffffffffffe;
  lVar6 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar6 = (lVar6 >> 3) - (lVar6 >> 0x3f);
  if (1 < lVar6) {
    lVar7 = (lVar6 + -2 >> 1) + 1;
    pppuVar10 = &local_70;
    plVar8 = (longlong *)(param_1 + 8 + lVar7 * 0x30);
    do {
      lVar7 = lVar7 + -1;
      plVar1 = plVar8 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar8[-5];
      local_68 = *plVar1;
      local_58 = plVar8[-4];
      *(undefined4 *)(plVar8 + -5) = 0;
      *plVar1 = 0;
      plVar8[-4] = 0;
      local_50 = plVar8[-3];
      local_48 = (undefined4)plVar8[-2];
      heap_adjust_string_30_b(param_1,lVar7,lVar6,lVar7,&local_70,param_4,uVar9,pppuVar10);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar8 = plVar1;
    } while (lVar7 != 0);
  }
  if (param_2 < param_3) {
    plVar8 = param_2 + 1;
    do {
      if (*(int *)(param_1 + 0x10) == 0) {
        bVar3 = false;
      }
      else if ((int)plVar8[1] == 0) {
        bVar3 = true;
      }
      else {
        pbVar4 = *(byte **)(param_1 + 8);
        lVar7 = *plVar8 - (longlong)pbVar4;
        do {
          bVar2 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar7];
          if (bVar2 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        bVar3 = 0 < (int)(bVar2 - uVar5);
      }
      if (bVar3) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar8[1];
        local_68 = *plVar8;
        local_58 = plVar8[2];
        *(undefined4 *)(plVar8 + 1) = 0;
        *plVar8 = 0;
        plVar8[2] = 0;
        local_50 = plVar8[3];
        local_48 = (undefined4)plVar8[4];
        *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar8[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar8 + -1,param_1);
        heap_adjust_string_30_b(param_1,0,lVar6,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar8 + 5;
      plVar8 = plVar8 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar6) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_adjust_string_30_b(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar9);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}



/* partial_sort_key_30 @ 0x1801eb760 */

void partial_sort_key_30(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined ***pppuVar10;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar9 = 0xfffffffffffffffe;
  lVar6 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar6 = (lVar6 >> 3) - (lVar6 >> 0x3f);
  if (1 < lVar6) {
    lVar7 = (lVar6 + -2 >> 1) + 1;
    pppuVar10 = &local_70;
    plVar8 = (longlong *)(param_1 + 8 + lVar7 * 0x30);
    do {
      lVar7 = lVar7 + -1;
      plVar1 = plVar8 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar8[-5];
      local_68 = *plVar1;
      local_58 = plVar8[-4];
      *(undefined4 *)(plVar8 + -5) = 0;
      *plVar1 = 0;
      plVar8[-4] = 0;
      local_50 = plVar8[-3];
      local_48 = (undefined4)plVar8[-2];
      heap_pop_varstring_desc(param_1,lVar7,lVar6,lVar7,&local_70,param_4,uVar9,pppuVar10);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar8 = plVar1;
    } while (lVar7 != 0);
  }
  if (param_2 < param_3) {
    plVar8 = param_2 + 1;
    do {
      if (*(ulonglong *)(param_1 + 0x20) < (ulonglong)plVar8[3]) {
LAB_1801eb92e:
        bVar3 = true;
      }
      else {
        if ((*(ulonglong *)(param_1 + 0x20) == plVar8[3]) && ((int)plVar8[1] != 0)) {
          if (*(int *)(param_1 + 0x10) != 0) {
            pbVar4 = (byte *)*plVar8;
            lVar7 = *(longlong *)(param_1 + 8) - (longlong)pbVar4;
            do {
              bVar2 = *pbVar4;
              uVar5 = (uint)pbVar4[lVar7];
              if (bVar2 != uVar5) break;
              pbVar4 = pbVar4 + 1;
            } while (uVar5 != 0);
            if ((int)(bVar2 - uVar5) < 1) goto LAB_1801eb92a;
          }
          goto LAB_1801eb92e;
        }
LAB_1801eb92a:
        bVar3 = false;
      }
      if (bVar3) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar8[1];
        local_68 = *plVar8;
        local_58 = plVar8[2];
        *(undefined4 *)(plVar8 + 1) = 0;
        *plVar8 = 0;
        plVar8[2] = 0;
        local_50 = plVar8[3];
        local_48 = (undefined4)plVar8[4];
        *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar8[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar8 + -1,param_1);
        heap_pop_varstring_desc(param_1,0,lVar6,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar8 + 5;
      plVar8 = plVar8 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar6) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_pop_varstring_desc(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar9);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}



/* partial_sort_key_30_b @ 0x1801ebb70 */

void partial_sort_key_30_b(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined ***pppuVar10;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar9 = 0xfffffffffffffffe;
  lVar6 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar6 = (lVar6 >> 3) - (lVar6 >> 0x3f);
  if (1 < lVar6) {
    lVar7 = (lVar6 + -2 >> 1) + 1;
    pppuVar10 = &local_70;
    plVar8 = (longlong *)(param_1 + 8 + lVar7 * 0x30);
    do {
      lVar7 = lVar7 + -1;
      plVar1 = plVar8 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar8[-5];
      local_68 = *plVar1;
      local_58 = plVar8[-4];
      *(undefined4 *)(plVar8 + -5) = 0;
      *plVar1 = 0;
      plVar8[-4] = 0;
      local_50 = plVar8[-3];
      local_48 = (undefined4)plVar8[-2];
      heap_pop_varstring_asc(param_1,lVar7,lVar6,lVar7,&local_70,param_4,uVar9,pppuVar10);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar8 = plVar1;
    } while (lVar7 != 0);
  }
  if (param_2 < param_3) {
    plVar8 = param_2 + 1;
    do {
      if ((ulonglong)plVar8[3] < *(ulonglong *)(param_1 + 0x20)) {
LAB_1801ebd3e:
        bVar3 = true;
      }
      else {
        if ((plVar8[3] == *(ulonglong *)(param_1 + 0x20)) && (*(int *)(param_1 + 0x10) != 0)) {
          if ((int)plVar8[1] != 0) {
            pbVar4 = *(byte **)(param_1 + 8);
            lVar7 = *plVar8 - (longlong)pbVar4;
            do {
              bVar2 = *pbVar4;
              uVar5 = (uint)pbVar4[lVar7];
              if (bVar2 != uVar5) break;
              pbVar4 = pbVar4 + 1;
            } while (uVar5 != 0);
            if ((int)(bVar2 - uVar5) < 1) goto LAB_1801ebd3a;
          }
          goto LAB_1801ebd3e;
        }
LAB_1801ebd3a:
        bVar3 = false;
      }
      if (bVar3) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar8[1];
        local_68 = *plVar8;
        local_58 = plVar8[2];
        *(undefined4 *)(plVar8 + 1) = 0;
        *plVar8 = 0;
        plVar8[2] = 0;
        local_50 = plVar8[3];
        local_48 = (undefined4)plVar8[4];
        *(undefined4 *)(plVar8 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar8[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar8 + -1,param_1);
        heap_pop_varstring_asc(param_1,0,lVar6,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar8 + 5;
      plVar8 = plVar8 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar6) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_pop_varstring_asc(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar9);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}



/* partial_sort_int_30 @ 0x1801ebf80 */

void partial_sort_int_30(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined ***pppuVar6;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar5 = 0xfffffffffffffffe;
  lVar2 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar2 = (lVar2 >> 3) - (lVar2 >> 0x3f);
  if (1 < lVar2) {
    lVar3 = (lVar2 + -2 >> 1) + 1;
    pppuVar6 = &local_70;
    plVar4 = (longlong *)(param_1 + 8 + lVar3 * 0x30);
    do {
      lVar3 = lVar3 + -1;
      plVar1 = plVar4 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar4[-5];
      local_68 = *plVar1;
      local_58 = plVar4[-4];
      *(undefined4 *)(plVar4 + -5) = 0;
      *plVar1 = 0;
      plVar4[-4] = 0;
      local_50 = plVar4[-3];
      local_48 = (undefined4)plVar4[-2];
      heap_adjust_int_30(param_1,lVar3,lVar2,lVar3,&local_70,param_4,uVar5,pppuVar6);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar4 = plVar1;
    } while (lVar3 != 0);
  }
  if (param_2 < param_3) {
    plVar4 = param_2 + 1;
    do {
      if (*(int *)(param_1 + 0x28) < (int)plVar4[4]) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar4[1];
        local_68 = *plVar4;
        local_58 = plVar4[2];
        *(undefined4 *)(plVar4 + 1) = 0;
        *plVar4 = 0;
        plVar4[2] = 0;
        local_50 = plVar4[3];
        local_48 = (undefined4)plVar4[4];
        *(undefined4 *)(plVar4 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar4[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar4 + -1,param_1);
        heap_adjust_int_30(param_1,0,lVar2,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar4 + 5;
      plVar4 = plVar4 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar2) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_adjust_int_30(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar5);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}



/* partial_sort_int_30_b @ 0x1801ec340 */

void partial_sort_int_30_b(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined ***pppuVar6;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  uVar5 = 0xfffffffffffffffe;
  lVar2 = ((longlong)param_2 - param_1) / 6 + ((longlong)param_2 - param_1 >> 0x3f);
  lVar2 = (lVar2 >> 3) - (lVar2 >> 0x3f);
  if (1 < lVar2) {
    lVar3 = (lVar2 + -2 >> 1) + 1;
    pppuVar6 = &local_70;
    plVar4 = (longlong *)(param_1 + 8 + lVar3 * 0x30);
    do {
      lVar3 = lVar3 + -1;
      plVar1 = plVar4 + -6;
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)plVar4[-5];
      local_68 = *plVar1;
      local_58 = plVar4[-4];
      *(undefined4 *)(plVar4 + -5) = 0;
      *plVar1 = 0;
      plVar4[-4] = 0;
      local_50 = plVar4[-3];
      local_48 = (undefined4)plVar4[-2];
      heap_adjust_int_30_b(param_1,lVar3,lVar2,lVar3,&local_70,param_4,uVar5,pppuVar6);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      plVar4 = plVar1;
    } while (lVar3 != 0);
  }
  if (param_2 < param_3) {
    plVar4 = param_2 + 1;
    do {
      if ((int)plVar4[4] < *(int *)(param_1 + 0x28)) {
        local_70 = rglVarString::vftable;
        local_60 = (undefined4)plVar4[1];
        local_68 = *plVar4;
        local_58 = plVar4[2];
        *(undefined4 *)(plVar4 + 1) = 0;
        *plVar4 = 0;
        plVar4[2] = 0;
        local_50 = plVar4[3];
        local_48 = (undefined4)plVar4[4];
        *(undefined4 *)(plVar4 + 4) = *(undefined4 *)(param_1 + 0x28);
        plVar4[3] = *(longlong *)(param_1 + 0x20);
        varstring_move_assign(plVar4 + -1,param_1);
        heap_adjust_int_30_b(param_1,0,lVar2,0,&local_70,param_4);
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
      }
      plVar1 = plVar4 + 5;
      plVar4 = plVar4 + 6;
    } while (plVar1 < param_3);
  }
  if (1 < lVar2) {
    param_2 = param_2 + -4;
    do {
      local_70 = rglVarString::vftable;
      local_60 = (undefined4)*param_2;
      local_68 = param_2[-1];
      local_58 = param_2[1];
      *(undefined4 *)param_2 = 0;
      param_2[-1] = 0;
      param_2[1] = 0;
      local_50 = param_2[2];
      local_48 = (undefined4)param_2[3];
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x28);
      param_2[2] = *(longlong *)(param_1 + 0x20);
      varstring_move_assign(param_2 + -2,param_1);
      heap_adjust_int_30_b(param_1,0,((0x20 - param_1) + (longlong)param_2) / 0x30 + -1,0,&local_70,param_4
                    ,uVar5);
      local_70 = rglVarString::vftable;
      if (local_68 != 0) {
        FUN_18074b280();
      }
      param_2 = param_2 + -6;
    } while (0x5f < (0x20 - param_1) + (longlong)param_2);
  }
  return;
}



/* FUN_1801ec700 @ 0x1801ec700 */

void FUN_1801ec700(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  
  lVar2 = FUN_1801e5d60();
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
      if (puVar3 != (ulonglong *)0x0) {
        do {
          uVar1 = *puVar3 % (param_2 & 0xffffffff);
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 8) = puVar3[1];
          puVar3[1] = *(ulonglong *)(lVar2 + uVar1 * 8);
          *(ulonglong **)(lVar2 + uVar1 * 8) = puVar3;
          puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
        } while (puVar3 != (ulonglong *)0x0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x10));
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *(ulonglong *)(param_1 + 0x10) = param_2;
  return;
}



/* heap_adjust_int_28 @ 0x1801ec780 */

void heap_adjust_int_28(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  while( true ) {
    lVar3 = param_4 * 2;
    lVar2 = lVar3 + 2;
    if (param_3 <= lVar2) break;
    lVar3 = lVar3 + 1;
    if (*(int *)(param_1 + 0x20 + lVar2 * 0x28) <= *(int *)(param_1 + -8 + lVar2 * 0x28)) {
      lVar3 = lVar2;
    }
    lVar2 = param_1 + lVar3 * 0x28;
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar2);
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar2 + 0x20);
    param_4 = lVar3;
  }
  if (lVar2 == param_3) {
    lVar2 = param_1 + lVar2 * 0x28;
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar2 + -0x28);
    param_4 = lVar3 + 1;
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar2 + -8);
  }
  while (param_2 < param_4) {
    lVar2 = param_4 + -1 >> 1;
    lVar3 = param_1 + lVar2 * 0x28;
    if (*(int *)(lVar3 + 0x20) <= *(int *)(param_5 + 0x20)) break;
    lVar1 = param_1 + param_4 * 0x28;
    varstring_move_assign(lVar1,lVar3);
    *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar3 + 0x20);
    param_4 = lVar2;
  }
  param_1 = param_1 + param_4 * 0x28;
  varstring_move_assign(param_1,param_5);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_5 + 0x20);
  return;
}



/* heap_adjust_int_30 @ 0x1801ec8b0 */

void heap_adjust_int_30(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  while( true ) {
    lVar4 = param_4 * 2;
    lVar2 = lVar4 + 2;
    if (param_3 <= lVar2) break;
    lVar4 = lVar4 + 1;
    if (*(int *)(param_1 + 0x28 + lVar2 * 0x30) <= *(int *)(param_1 + -8 + lVar2 * 0x30)) {
      lVar4 = lVar2;
    }
    lVar2 = param_4 * 0x30 + param_1;
    lVar3 = lVar4 * 0x30 + param_1;
    *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(lVar3 + 0x28);
    *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar3 + 0x20);
    varstring_move_assign();
    param_4 = lVar4;
  }
  if (lVar2 == param_3) {
    lVar3 = param_1 + -0x30 + lVar2 * 0x30;
    lVar2 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(lVar3 + 0x28);
    *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar3 + 0x20);
    varstring_move_assign();
    param_4 = lVar4 + 1;
  }
  while (param_2 < param_4) {
    lVar2 = param_4 + -1 >> 1;
    lVar4 = lVar2 * 0x30 + param_1;
    iVar1 = *(int *)(lVar4 + 0x28);
    if (iVar1 <= *(int *)(param_5 + 0x28)) break;
    lVar3 = param_4 * 0x30 + param_1;
    *(int *)(lVar3 + 0x28) = iVar1;
    *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar4 + 0x20);
    varstring_move_assign();
    param_4 = lVar2;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}



/* heap_adjust_int_30_b @ 0x1801eca00 */

void heap_adjust_int_30_b(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  while( true ) {
    lVar4 = param_4 * 2;
    lVar2 = lVar4 + 2;
    if (param_3 <= lVar2) break;
    lVar4 = lVar4 + 1;
    if (*(int *)(param_1 + -8 + lVar2 * 0x30) <= *(int *)(param_1 + 0x28 + lVar2 * 0x30)) {
      lVar4 = lVar2;
    }
    lVar2 = param_4 * 0x30 + param_1;
    lVar3 = lVar4 * 0x30 + param_1;
    *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(lVar3 + 0x28);
    *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar3 + 0x20);
    varstring_move_assign();
    param_4 = lVar4;
  }
  if (lVar2 == param_3) {
    lVar3 = param_1 + -0x30 + lVar2 * 0x30;
    lVar2 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(lVar3 + 0x28);
    *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar3 + 0x20);
    varstring_move_assign();
    param_4 = lVar4 + 1;
  }
  while (param_2 < param_4) {
    lVar2 = param_4 + -1 >> 1;
    lVar4 = lVar2 * 0x30 + param_1;
    iVar1 = *(int *)(lVar4 + 0x28);
    if (*(int *)(param_5 + 0x28) <= iVar1) break;
    lVar3 = param_4 * 0x30 + param_1;
    *(int *)(lVar3 + 0x28) = iVar1;
    *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)(lVar4 + 0x20);
    varstring_move_assign();
    param_4 = lVar2;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}



/* object_copy_construct @ 0x1801ecb50 */

undefined8 *
object_copy_construct(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong *plVar2;
  void *_Src;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  void *pvVar9;
  longlong lVar10;
  size_t _Size;
  
  uVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar7;
  uVar7 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar7;
  uVar7 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar7;
  uVar7 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar7;
  uVar7 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar7;
  uVar7 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar7;
  uVar7 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar7;
  uVar7 = param_2[0xf];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = uVar7;
  uVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar7;
  uVar7 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar7;
  uVar7 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar7;
  uVar7 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar7;
  uVar7 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar7;
  uVar7 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar7;
  uVar7 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar7;
  uVar7 = param_2[0xf];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = uVar7;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  uVar7 = param_2[0x12];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = uVar7;
  uVar7 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = uVar7;
  uVar7 = param_2[0x16];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = uVar7;
  uVar7 = param_2[0x18];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = uVar7;
  uVar7 = param_2[0x1a];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = uVar7;
  uVar7 = param_2[0x1c];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = uVar7;
  uVar7 = param_2[0x1e];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = uVar7;
  uVar7 = param_2[0x20];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = uVar7;
  uVar7 = param_2[0x22];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = uVar7;
  uVar7 = param_2[0x24];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = uVar7;
  uVar7 = param_2[0x26];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = uVar7;
  uVar7 = param_2[0x28];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = uVar7;
  uVar7 = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = uVar7;
  uVar7 = param_2[0x2c];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = uVar7;
  uVar7 = param_2[0x2e];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = uVar7;
  uVar7 = param_2[0x30];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = uVar7;
  uVar7 = param_2[0x32];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = uVar7;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x19c);
  uVar4 = *(undefined4 *)(param_2 + 0x34);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x1a4);
  *(undefined4 *)(param_1 + 0x33) = *(undefined4 *)(param_2 + 0x33);
  *(undefined4 *)((longlong)param_1 + 0x19c) = uVar3;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x1a4) = uVar5;
  uVar3 = *(undefined4 *)(param_2 + 0x35);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x1ac);
  uVar5 = *(undefined4 *)(param_2 + 0x36);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x1b4);
  *(undefined4 *)(param_1 + 0x35) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1ac) = uVar4;
  *(undefined4 *)(param_1 + 0x36) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x1b4) = uVar6;
  plVar2 = (longlong *)param_2[0x37];
  param_1[0x37] = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2,uVar3,param_3,param_4,0xfffffffffffffffe);
  }
  param_1[0x38] = param_2[0x38];
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(param_2 + 0x39);
  *(undefined4 *)((longlong)param_1 + 0x1cc) = *(undefined4 *)((longlong)param_2 + 0x1cc);
  *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x3a);
  *(undefined1 *)((longlong)param_1 + 0x1d4) = *(undefined1 *)((longlong)param_2 + 0x1d4);
  lVar10 = (longlong)(param_2[0x3c] - param_2[0x3b]) >> 2;
  uVar1 = *(uint *)(param_2 + 0x3e);
  *(uint *)(param_1 + 0x3e) = uVar1;
  if (lVar10 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 4,uVar1 & 0xff);
  }
  param_1[0x3b] = lVar8;
  param_1[0x3c] = lVar8;
  param_1[0x3d] = lVar8 + lVar10 * 4;
  pvVar9 = (void *)param_1[0x3b];
  _Src = (void *)param_2[0x3b];
  if (_Src != (void *)param_2[0x3c]) {
    _Size = (longlong)param_2[0x3c] - (longlong)_Src;
    pvVar9 = memmove(pvVar9,_Src,_Size);
    pvVar9 = (void *)((longlong)pvVar9 + ((longlong)_Size >> 2) * 4);
  }
  param_1[0x3c] = pvVar9;
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  uVar7 = param_2[0x43];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = uVar7;
  uVar7 = param_2[0x45];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = uVar7;
  uVar7 = param_2[0x47];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = uVar7;
  uVar7 = param_2[0x49];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = uVar7;
  uVar7 = param_2[0x4b];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = uVar7;
  uVar7 = param_2[0x4d];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = uVar7;
  uVar7 = param_2[0x4f];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = uVar7;
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  uVar7 = param_2[0x57];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = uVar7;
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



/* heap_adjust_string_30 @ 0x1801ed040 */

void heap_adjust_string_30(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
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
    lVar7 = param_4 * 2;
    lVar5 = lVar7 + 2;
    if (param_3 <= lVar5) break;
    lVar6 = lVar5 * 0x30 + param_1;
    if (*(int *)(lVar5 * 0x30 + 0x10 + param_1) == 0) {
      bVar2 = false;
    }
    else if (*(int *)(lVar6 + -0x20) == 0) {
      bVar2 = true;
    }
    else {
      pbVar3 = *(byte **)(lVar6 + 8);
      lVar6 = *(longlong *)(lVar6 + -0x28) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar4 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar4) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar4 != 0);
      bVar2 = 0 < (int)(bVar1 - uVar4);
    }
    lVar7 = lVar7 + 1;
    if (!bVar2) {
      lVar7 = lVar5;
    }
    lVar5 = param_4 * 0x30 + param_1;
    lVar6 = lVar7 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar6 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar6 + 0x20);
    varstring_move_assign();
    param_4 = lVar7;
  }
  if (lVar5 == param_3) {
    lVar6 = param_1 + -0x30 + lVar5 * 0x30;
    lVar5 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar6 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar6 + 0x20);
    varstring_move_assign();
    param_4 = lVar7 + 1;
  }
  while (param_2 < param_4) {
    lVar7 = param_4 + -1 >> 1;
    lVar5 = lVar7 * 0x30 + param_1;
    if (*(int *)(lVar5 + 0x10) == 0) break;
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar3 = *(byte **)(lVar5 + 8);
      lVar6 = *(longlong *)(param_5 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar4 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar4) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar4 != 0);
      if ((int)(bVar1 - uVar4) < 1) break;
    }
    lVar6 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar6 + 0x28) = *(undefined4 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(lVar5 + 0x20);
    varstring_move_assign(lVar6,lVar5);
    param_4 = lVar7;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}



/* heap_adjust_string_30_b @ 0x1801ed210 */

void heap_adjust_string_30_b(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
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
    lVar7 = param_4 * 2;
    lVar5 = lVar7 + 2;
    if (param_3 <= lVar5) break;
    lVar6 = lVar5 * 0x30 + param_1;
    if (*(int *)(lVar5 * 0x30 + -0x20 + param_1) == 0) {
      bVar2 = false;
    }
    else if (*(int *)(lVar6 + 0x10) == 0) {
      bVar2 = true;
    }
    else {
      pbVar3 = *(byte **)(lVar6 + -0x28);
      lVar6 = *(longlong *)(lVar6 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar4 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar4) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar4 != 0);
      bVar2 = 0 < (int)(bVar1 - uVar4);
    }
    lVar7 = lVar7 + 1;
    if (!bVar2) {
      lVar7 = lVar5;
    }
    lVar5 = param_4 * 0x30 + param_1;
    lVar6 = lVar7 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar6 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar6 + 0x20);
    varstring_move_assign();
    param_4 = lVar7;
  }
  if (lVar5 == param_3) {
    lVar6 = param_1 + -0x30 + lVar5 * 0x30;
    lVar5 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar6 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar6 + 0x20);
    varstring_move_assign();
    param_4 = lVar7 + 1;
  }
  while (param_2 < param_4) {
    lVar7 = param_4 + -1 >> 1;
    lVar5 = lVar7 * 0x30 + param_1;
    if (*(int *)(param_5 + 0x10) == 0) break;
    if (*(int *)(lVar5 + 0x10) != 0) {
      pbVar3 = *(byte **)(param_5 + 8);
      lVar6 = *(longlong *)(lVar5 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar4 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar4) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar4 != 0);
      if ((int)(bVar1 - uVar4) < 1) break;
    }
    lVar6 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar6 + 0x28) = *(undefined4 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)(lVar5 + 0x20);
    varstring_move_assign(lVar6,lVar5);
    param_4 = lVar7;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}



/* heap_pop_varstring_desc @ 0x1801ed3e0 */

void heap_pop_varstring_desc(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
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
    lVar7 = lVar5 * 0x30 + param_1;
    if (*(ulonglong *)(lVar7 + -0x10) < *(ulonglong *)(lVar7 + 0x20)) {
LAB_1801ed46b:
      bVar2 = true;
    }
    else {
      if ((*(ulonglong *)(lVar7 + -0x10) == *(ulonglong *)(lVar7 + 0x20)) &&
         (*(int *)(lVar7 + 0x10) != 0)) {
        if (*(int *)(lVar7 + -0x20) != 0) {
          pbVar3 = *(byte **)(lVar7 + 8);
          lVar7 = *(longlong *)(lVar7 + -0x28) - (longlong)pbVar3;
          do {
            bVar1 = *pbVar3;
            uVar4 = (uint)pbVar3[lVar7];
            if (bVar1 != uVar4) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar4 != 0);
          if ((int)(bVar1 - uVar4) < 1) goto LAB_1801ed467;
        }
        goto LAB_1801ed46b;
      }
LAB_1801ed467:
      bVar2 = false;
    }
    lVar6 = lVar6 + 1;
    if (!bVar2) {
      lVar6 = lVar5;
    }
    lVar5 = param_4 * 0x30 + param_1;
    lVar7 = lVar6 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar7 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar7 + 0x20);
    varstring_move_assign();
    param_4 = lVar6;
  }
  if (lVar5 == param_3) {
    lVar7 = param_1 + -0x30 + lVar5 * 0x30;
    lVar5 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar7 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar7 + 0x20);
    varstring_move_assign();
    param_4 = lVar6 + 1;
  }
  while (param_2 < param_4) {
    lVar6 = param_4 + -1 >> 1;
    lVar5 = lVar6 * 0x30 + param_1;
    if (*(ulonglong *)(lVar5 + 0x20) <= *(ulonglong *)(param_5 + 0x20)) {
      if ((*(ulonglong *)(param_5 + 0x20) != *(ulonglong *)(lVar5 + 0x20)) ||
         (*(int *)(lVar5 + 0x10) == 0)) break;
      if (*(int *)(param_5 + 0x10) != 0) {
        pbVar3 = *(byte **)(lVar5 + 8);
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar7];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if ((int)(bVar1 - uVar4) < 1) break;
      }
    }
    lVar7 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)(lVar5 + 0x20);
    varstring_move_assign(lVar7,lVar5);
    param_4 = lVar6;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}



/* heap_pop_varstring_asc @ 0x1801ed5c0 */

void heap_pop_varstring_asc(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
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
    lVar7 = lVar5 * 0x30 + param_1;
    if (*(ulonglong *)(lVar7 + 0x20) < *(ulonglong *)(lVar7 + -0x10)) {
LAB_1801ed64b:
      bVar2 = true;
    }
    else {
      if ((*(ulonglong *)(lVar7 + 0x20) == *(ulonglong *)(lVar7 + -0x10)) &&
         (*(int *)(lVar7 + -0x20) != 0)) {
        if (*(int *)(lVar7 + 0x10) != 0) {
          pbVar3 = *(byte **)(lVar7 + -0x28);
          lVar7 = *(longlong *)(lVar7 + 8) - (longlong)pbVar3;
          do {
            bVar1 = *pbVar3;
            uVar4 = (uint)pbVar3[lVar7];
            if (bVar1 != uVar4) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar4 != 0);
          if ((int)(bVar1 - uVar4) < 1) goto LAB_1801ed647;
        }
        goto LAB_1801ed64b;
      }
LAB_1801ed647:
      bVar2 = false;
    }
    lVar6 = lVar6 + 1;
    if (!bVar2) {
      lVar6 = lVar5;
    }
    lVar5 = param_4 * 0x30 + param_1;
    lVar7 = lVar6 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar7 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar7 + 0x20);
    varstring_move_assign();
    param_4 = lVar6;
  }
  if (lVar5 == param_3) {
    lVar7 = param_1 + -0x30 + lVar5 * 0x30;
    lVar5 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar7 + 0x28);
    *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)(lVar7 + 0x20);
    varstring_move_assign();
    param_4 = lVar6 + 1;
  }
  while (param_2 < param_4) {
    lVar6 = param_4 + -1 >> 1;
    lVar5 = lVar6 * 0x30 + param_1;
    if (*(ulonglong *)(param_5 + 0x20) <= *(ulonglong *)(lVar5 + 0x20)) {
      if ((*(ulonglong *)(lVar5 + 0x20) != *(ulonglong *)(param_5 + 0x20)) ||
         (*(int *)(param_5 + 0x10) == 0)) break;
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
    }
    lVar7 = param_4 * 0x30 + param_1;
    *(undefined4 *)(lVar7 + 0x28) = *(undefined4 *)(lVar5 + 0x28);
    *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)(lVar5 + 0x20);
    varstring_move_assign(lVar7,lVar5);
    param_4 = lVar6;
  }
  param_1 = param_4 * 0x30 + param_1;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_5 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_5 + 0x20);
  varstring_move_assign(param_1,param_5);
  return;
}



/* hashtable_destructor @ 0x1801ed870 */

void hashtable_destructor(longlong param_1)

{
  hashtable_clear(param_1 + 0x10);
  if ((1 < *(ulonglong *)(param_1 + 0x20)) && (*(longlong *)(param_1 + 0x18) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}



/* FUN_1801ee000 @ 0x1801ee000 */

void FUN_1801ee000(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *_Src;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)param_1[1];
  if (puVar4 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar4 + 1);
    *puVar4 = param_2;
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar1 = (longlong)puVar4 - (longlong)_Src >> 3;
  if (lVar1 == 0) {
    lVar1 = 1;
  }
  else {
    lVar1 = lVar1 * 2;
    if (lVar1 == 0) {
      _Dst = (undefined8 *)0x0;
      goto LAB_1801ee08d;
    }
  }
  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 8,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)param_1[1];
LAB_1801ee08d:
  puVar3 = _Dst;
  if (_Src != puVar4) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    puVar3 = (undefined8 *)((longlong)pvVar2 + ((longlong)puVar4 - (longlong)_Src >> 3) * 8);
  }
  *puVar3 = param_2;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(puVar3 + 1);
  param_1[2] = (longlong)(_Dst + lVar1);
  return;
}



/* hashtable_begin @ 0x1801ee3e0 */

longlong * hashtable_begin(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong local_18;
  longlong lStack_10;
  
  lVar1 = *(longlong *)(param_1 + 0x50);
  uVar4 = 0;
  while( true ) {
    lVar2 = (uVar4 & 0xffffffff) * 0x10;
    uVar3 = lVar2 + 8 + lVar1;
    if ((*(ulonglong *)(lVar2 + lVar1) & 0xffffffff00000000) == 0) {
      uVar3 = 0;
    }
    if (uVar3 != 0) break;
    if (uVar4 == *(ulonglong *)(param_1 + 0x58)) {
      param_2[1] = *(ulonglong *)(param_1 + 0x58);
      *param_2 = param_1 + 0x50;
      param_2[2] = 0;
      param_2[3] = 0;
      if ((*(ulonglong *)(*(longlong *)*param_2 + (longlong)(int)param_2[1] * 0x10) &
          0xffffffff00000000) == 0) {
        return param_2;
      }
      param_2[3] = *(longlong *)(*(longlong *)*param_2 + 8 + (param_2[1] & 0xffffffffU) * 0x10);
      param_2[2] = param_2[1];
      return param_2;
    }
    uVar4 = uVar4 + 1;
  }
  local_18 = 0;
  lStack_10 = 0;
  if ((*(ulonglong *)(lVar1 + (longlong)(int)uVar4 * 0x10) & 0xffffffff00000000) != 0) {
    lStack_10 = *(longlong *)(lVar1 + 8 + (uVar4 & 0xffffffff) * 0x10);
    local_18 = uVar4;
  }
  *param_2 = param_1 + 0x50;
  param_2[1] = uVar4;
  param_2[2] = local_18;
  param_2[3] = lStack_10;
  return param_2;
}



/* vector_0x28_destructor @ 0x1801ee690 */

void vector_0x28_destructor(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    vector_0x20_destructor();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_0x28_destructor_thunk @ 0x1801ee700 */

void vector_0x28_destructor_thunk(void)

{
  vector_0x28_destructor();
  return;
}



/* vector_0x28_resize @ 0x1801eeb20 */

void vector_0x28_resize(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  puVar10 = (undefined4 *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)puVar10) / 0x28)) {
    if (param_2 != 0) {
      puVar8 = (undefined8 *)(puVar10 + 4);
      uVar12 = param_2;
      do {
        puVar8[-1] = 0;
        *puVar8 = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 3;
        *puVar10 = 0xffffffff;
        puVar10 = puVar10 + 10;
        puVar8 = puVar8 + 5;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      puVar10 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar10 + param_2 * 10);
    return;
  }
  puVar7 = (undefined4 *)*param_1;
  lVar11 = ((longlong)puVar10 - (longlong)puVar7) / 0x28;
  uVar12 = lVar11 * 2;
  if (lVar11 == 0) {
    uVar12 = 1;
  }
  if (uVar12 < lVar11 + param_2) {
    uVar12 = lVar11 + param_2;
  }
  puVar4 = (undefined4 *)0x0;
  if (uVar12 != 0) {
    puVar4 = (undefined4 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 0x28,(char)param_1[3],puVar10,0xfffffffffffffffe);
    puVar10 = (undefined4 *)param_1[1];
    puVar7 = (undefined4 *)*param_1;
  }
  puVar5 = puVar4;
  if (puVar7 != puVar10) {
    lVar11 = (longlong)puVar4 - (longlong)puVar7;
    puVar7 = puVar7 + 8;
    do {
      *puVar5 = puVar7[-8];
      puVar8 = (undefined8 *)((longlong)puVar7 + lVar11 + -0x18);
      *puVar8 = 0;
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7) = 0;
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar7) = 0;
      *(undefined4 *)(lVar11 + (longlong)puVar7) = *puVar7;
      uVar3 = *puVar8;
      *puVar8 = *(undefined8 *)(puVar7 + -6);
      *(undefined8 *)(puVar7 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7);
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -4);
      *(undefined8 *)(puVar7 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -8 + (longlong)puVar7);
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -2);
      *(undefined8 *)(puVar7 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar11 + (longlong)puVar7);
      *(undefined4 *)(lVar11 + (longlong)puVar7) = *puVar7;
      *puVar7 = uVar2;
      puVar5 = puVar5 + 10;
      puVar1 = puVar7 + 2;
      puVar7 = puVar7 + 10;
    } while (puVar1 != puVar10);
  }
  if (param_2 != 0) {
    puVar8 = (undefined8 *)(puVar5 + 4);
    uVar9 = param_2;
    do {
      puVar8[-1] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      *(undefined4 *)(puVar8 + 2) = 3;
      *(undefined4 *)(puVar8 + -2) = 0xffffffff;
      puVar8 = puVar8 + 5;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  lVar11 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar11) {
    do {
      vector_0x20_destructor();
      lVar6 = lVar6 + 0x28;
    } while (lVar6 != lVar11);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar5 + param_2 * 10);
  param_1[2] = (longlong)(puVar4 + uVar12 * 10);
  return;
}



/* vector_0x20_destructor @ 0x1801eed90 */

void vector_0x20_destructor(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
    vector_release_pointers(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* vector_0x20_destructor_thunk @ 0x1801eee00 */

void vector_0x20_destructor_thunk(void)

{
  vector_0x20_destructor();
  return;
}



/* vector_0x20_resize @ 0x1801eee20 */

void vector_0x20_resize(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  
  puVar7 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar7 >> 5) < param_2) {
    puVar10 = (undefined8 *)*param_1;
    lVar4 = (longlong)puVar7 - (longlong)puVar10 >> 5;
    uVar9 = lVar4 * 2;
    if (lVar4 == 0) {
      uVar9 = 1;
    }
    if (uVar9 < lVar4 + param_2) {
      uVar9 = lVar4 + param_2;
    }
    puVar5 = (undefined8 *)0x0;
    if (uVar9 != 0) {
      puVar5 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar7 = (undefined8 *)param_1[1];
      puVar10 = (undefined8 *)*param_1;
    }
    puVar6 = puVar5;
    if (puVar10 != puVar7) {
      lVar4 = (longlong)puVar5 - (longlong)puVar10;
      puVar10 = puVar10 + 3;
      do {
        *puVar6 = 0;
        *(undefined8 *)(lVar4 + -0x10 + (longlong)puVar10) = 0;
        *(undefined8 *)(lVar4 + -8 + (longlong)puVar10) = 0;
        *(undefined4 *)(lVar4 + (longlong)puVar10) = *(undefined4 *)puVar10;
        uVar3 = *puVar6;
        *puVar6 = puVar10[-3];
        puVar10[-3] = uVar3;
        uVar3 = *(undefined8 *)(lVar4 + -0x10 + (longlong)puVar10);
        *(undefined8 *)(lVar4 + -0x10 + (longlong)puVar10) = puVar10[-2];
        puVar10[-2] = uVar3;
        uVar3 = *(undefined8 *)(lVar4 + -8 + (longlong)puVar10);
        *(undefined8 *)(lVar4 + -8 + (longlong)puVar10) = puVar10[-1];
        puVar10[-1] = uVar3;
        uVar2 = *(undefined4 *)(lVar4 + (longlong)puVar10);
        *(undefined4 *)(lVar4 + (longlong)puVar10) = *(undefined4 *)puVar10;
        *(undefined4 *)puVar10 = uVar2;
        puVar6 = puVar6 + 4;
        puVar1 = puVar10 + 1;
        puVar10 = puVar10 + 4;
      } while (puVar1 != puVar7);
    }
    if (param_2 != 0) {
      puVar7 = puVar6 + 1;
      uVar11 = param_2;
      do {
        puVar7[-1] = 0;
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined4 *)(puVar7 + 2) = 3;
        puVar7 = puVar7 + 4;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    lVar4 = param_1[1];
    lVar8 = *param_1;
    if (lVar8 != lVar4) {
      do {
        vector_release_pointers(lVar8);
        lVar8 = lVar8 + 0x20;
      } while (lVar8 != lVar4);
      lVar8 = *param_1;
    }
    if (lVar8 != 0) {
      FUN_18074b280(lVar8);
    }
    *param_1 = (longlong)puVar5;
    param_1[1] = (longlong)(puVar6 + param_2 * 4);
    param_1[2] = (longlong)(puVar5 + uVar9 * 4);
  }
  else {
    uVar9 = param_2;
    if (param_2 != 0) {
      do {
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        *(undefined4 *)(puVar7 + 3) = 3;
        puVar7 = puVar7 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      puVar7 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar7 + param_2 * 4);
  }
  return;
}



/* std_function_manager @ 0x1801ef030 */

TypeDescriptor * std_function_manager(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_62d6a392289e52f70b6a7c8c2c13306a>::RTTI_Type_Descriptor;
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



