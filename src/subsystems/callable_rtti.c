/* Subsystem: callable_rtti — grouped by name-prefix + call-graph affinity. */

/* function_copy_construct @ 0x180171f80 */

undefined8 * function_copy_construct(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_40 [40];
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = FUN_18016e2a0(local_40);
  param_1[2] = function_manager_holder5_b;
  param_1[3] = &LAB_180172df0;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c,uVar2);
  FUN_18016e2a0(uVar2,lVar1);
  *param_1 = uVar2;
  if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
    (**(code **)(lVar1 + 0x18))(lVar1 + 8,0,0);
  }
  if (*(code **)(param_2 + 0x18) != (code *)0x0) {
    (**(code **)(param_2 + 0x18))(param_2 + 8,0,0);
  }
  return param_1;
}



/* callable_struct_move_construct @ 0x1801721e0 */

undefined4 * callable_struct_move_construct(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  *(undefined8 *)(param_1 + 8) = 0;
  *(code **)(param_1 + 10) = _guard_check_icall;
  if (param_1 + 4 != param_2 + 4) {
    callable_move_construct();
  }
  param_1[0xc] = param_2[0xc];
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  return param_1;
}



/* function_manager_simple @ 0x180172ac0 */

TypeDescriptor * function_manager_simple(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_e7c85c471836ab4b672e8dc37605613c>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* function_invoke_try_deserialize @ 0x180172b00 */

void function_invoke_try_deserialize(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined8 *)*param_4;
  uVar2 = dump_block_try_deserialize(puVar1[1],puVar1[2],param_1);
  *(undefined1 *)*puVar1 = uVar2;
  return;
}



/* function_manager_holder3 @ 0x180172b30 */

TypeDescriptor * function_manager_holder3(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_2e4dc43615277e78ec0f7ab83ed80762>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      puVar3[2] = puVar1[2];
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



/* function_manager_simple_b @ 0x180172c20 */

TypeDescriptor * function_manager_simple_b(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_f603cdd524eec4e4b39186f022ea2957>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* function_manager_pair @ 0x180172c70 */

TypeDescriptor * function_manager_pair(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_e38dde2fd8cc6382278c7c61306e9a1b>::RTTI_Type_Descriptor;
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



/* function_manager_holder5 @ 0x180172cd0 */

TypeDescriptor * function_manager_holder5(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  
  if (param_3 == 3) {
    return &<lambda_c10131468ed2a98b8954c9f7df5e667a>::RTTI_Type_Descriptor;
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
      lVar1 = crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
      FUN_18016e2a0(lVar1,*param_2);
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



/* function_manager_holder5_b @ 0x180172e00 */

TypeDescriptor * function_manager_holder5_b(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  
  if (param_3 == 3) {
    return &<lambda_b96964de3607ee0c832a0925c8548865>::RTTI_Type_Descriptor;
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
      lVar1 = crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
      FUN_18016e2a0(lVar1,*param_2);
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



/* function_manager_trivial @ 0x180172f20 */

TypeDescriptor * function_manager_trivial(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_044675ca0201db1e2a865607adca0885>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* function_invoke_deserialize_indexed @ 0x180172f40 */

void function_invoke_deserialize_indexed(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  
  lVar1 = *param_4;
  dump_block_try_deserialize(*(undefined8 *)
                 (*(longlong *)(lVar1 + 0x38) + 200 + (longlong)*(int *)(lVar1 + 0x30) * 8),lVar1,
                param_1);
                    /* WARNING: Could not recover jumptable at 0x000180172f71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x28))(lVar1 + 0x10);
  return;
}



/* function_manager_struct @ 0x180172f80 */

TypeDescriptor * function_manager_struct(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  TypeDescriptor *pTVar7;
  undefined8 uVar8;
  
  if (param_3 == 3) {
    pTVar7 = &<lambda_450bb97b39ec491d7baeaa36e2fa29fe>::RTTI_Type_Descriptor;
  }
  else if (param_3 == 4) {
    pTVar7 = (TypeDescriptor *)*param_1;
  }
  else {
    if (param_3 == 0) {
      lVar2 = *param_1;
      if (lVar2 != 0) {
        if (*(code **)(lVar2 + 0x20) != (code *)0x0) {
          (**(code **)(lVar2 + 0x20))(lVar2 + 0x10,0,0,param_4,0xfffffffffffffffe);
        }
        FUN_18074b280(lVar2);
      }
    }
    else {
      if (param_3 == 1) {
        puVar6 = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x40,8,DAT_180d0090c);
        puVar1 = (undefined4 *)*param_2;
        uVar3 = puVar1[1];
        uVar4 = puVar1[2];
        uVar5 = puVar1[3];
        *puVar6 = *puVar1;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
        *(undefined8 *)(puVar6 + 8) = 0;
        *(code **)(puVar6 + 10) = _guard_check_icall;
        if (puVar6 + 4 != puVar1 + 4) {
          uVar8 = 0;
          if (*(code **)(puVar1 + 8) != (code *)0x0) {
            (**(code **)(puVar1 + 8))(puVar6 + 4,puVar1 + 4,1);
            uVar8 = *(undefined8 *)(puVar1 + 8);
          }
          *(undefined8 *)(puVar6 + 8) = uVar8;
          *(undefined8 *)(puVar6 + 10) = *(undefined8 *)(puVar1 + 10);
        }
        puVar6[0xc] = puVar1[0xc];
        *(undefined8 *)(puVar6 + 0xe) = *(undefined8 *)(puVar1 + 0xe);
        *param_1 = (longlong)puVar6;
        return (TypeDescriptor *)0x0;
      }
      if (param_3 == 2) {
        *param_1 = *param_2;
        *param_2 = 0;
        return (TypeDescriptor *)0x0;
      }
    }
    pTVar7 = (TypeDescriptor *)0x0;
  }
  return pTVar7;
}



/* function_manager_trivial_b @ 0x1801730e0 */

TypeDescriptor * function_manager_trivial_b(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_37f9ab03fe114d909fdaa6c7d17a8e47>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}



/* function_invoke_block_deserialize @ 0x180173100 */

void function_invoke_block_deserialize(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  
  lVar1 = *param_4;
  dump_block_deserialize(*(undefined8 *)(*(longlong *)(lVar1 + 0x20) + 0xc0),param_1);
                    /* WARNING: Could not recover jumptable at 0x000180173128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x18))(lVar1);
  return;
}



/* function_manager_struct_b @ 0x180173130 */

TypeDescriptor * function_manager_struct_b(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  TypeDescriptor *pTVar3;
  undefined8 uVar4;
  
  if (param_3 == 3) {
    pTVar3 = &<lambda_7abd76536691aa2f6f5f3a967ba32ed0>::RTTI_Type_Descriptor;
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
        lVar2 = crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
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
        *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)(lVar1 + 0x20);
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



