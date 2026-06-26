/*
 * Module: mod_0019
 * Purpose: Rendering infrastructure, managed interface management, and math
 *          utilities. Contains vector_record32_resize, vec3_normalize,
 *          managed_interface_ctor/register_object, render thread message
 *          handling, FPS/rendering statistics logging, and config option
 *          accessors. 50 functions covering address range 0x180172400 – 0x180177b20.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Includes the rglManaged_interface constructor and registration
 *          infrastructure used by the engine's managed callback system.
 */
#include "../TaleWorlds.Native.h"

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




/* dump_entry_map_lower_bound @ 0x180173270 */

undefined8 * dump_entry_map_lower_bound(undefined8 *param_1,undefined1 *param_2,ulonglong *param_3)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  bool bVar7;
  bool bVar8;
  
  bVar8 = true;
  puVar6 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    uVar3 = *param_3;
    puVar5 = (undefined8 *)param_1[2];
    do {
      puVar6 = puVar5;
      uVar4 = puVar6[4];
      if (uVar3 < uVar4) {
LAB_180173344:
        puVar5 = (undefined8 *)puVar6[1];
        bVar8 = true;
      }
      else {
        if (uVar3 == uVar4) {
          fVar1 = *(float *)(param_3 + 1);
          fVar2 = *(float *)(puVar6 + 5);
          if (fVar1 == fVar2) {
            fVar1 = *(float *)((longlong)param_3 + 0xc);
            fVar2 = *(float *)((longlong)puVar6 + 0x2c);
            if (fVar1 != fVar2) {
              bVar8 = fVar2 == fVar1;
              bVar7 = fVar2 < fVar1;
              goto LAB_1801732e9;
            }
            bVar8 = *(float *)(param_3 + 2) < *(float *)(puVar6 + 6);
          }
          else {
            bVar8 = fVar2 == fVar1;
            bVar7 = fVar2 < fVar1;
LAB_1801732e9:
            bVar8 = !bVar7 && !bVar8;
          }
          if (bVar8) goto LAB_180173344;
        }
        if (uVar3 <= uVar4) {
          fVar1 = *(float *)(puVar6 + 5);
          fVar2 = *(float *)(param_3 + 1);
          if (fVar1 == fVar2) {
            fVar1 = *(float *)((longlong)puVar6 + 0x2c);
            fVar2 = *(float *)((longlong)param_3 + 0xc);
            if (fVar1 != fVar2) {
              bVar8 = fVar2 == fVar1;
              bVar7 = fVar2 < fVar1;
              goto LAB_18017332c;
            }
            bVar8 = *(float *)(puVar6 + 6) < *(float *)(param_3 + 2);
          }
          else {
            bVar8 = fVar2 == fVar1;
            bVar7 = fVar2 < fVar1;
LAB_18017332c:
            bVar8 = !bVar7 && !bVar8;
          }
          if ((!bVar8) && ((byte)param_3[3] < *(byte *)(puVar6 + 7))) goto LAB_180173344;
        }
        puVar5 = (undefined8 *)*puVar6;
        bVar8 = false;
      }
    } while (puVar5 != (undefined8 *)0x0);
  }
  puVar5 = puVar6;
  if (bVar8) {
    if (puVar6 == (undefined8 *)param_1[1]) {
      *param_2 = 1;
      return puVar6;
    }
    puVar5 = (undefined8 *)FUN_180772390(puVar6);
  }
  uVar3 = puVar5[4];
  uVar4 = *param_3;
  if (uVar3 < uVar4) goto LAB_180173434;
  if (uVar3 == uVar4) {
    fVar1 = *(float *)(puVar5 + 5);
    fVar2 = *(float *)(param_3 + 1);
    if (fVar1 == fVar2) {
      fVar1 = *(float *)((longlong)puVar5 + 0x2c);
      fVar2 = *(float *)((longlong)param_3 + 0xc);
      if (fVar1 != fVar2) {
        bVar8 = fVar2 == fVar1;
        bVar7 = fVar2 < fVar1;
        goto LAB_1801733ca;
      }
      bVar8 = *(float *)(puVar5 + 6) < *(float *)(param_3 + 2);
    }
    else {
      bVar8 = fVar2 == fVar1;
      bVar7 = fVar2 < fVar1;
LAB_1801733ca:
      bVar8 = !bVar7 && !bVar8;
    }
    if (bVar8) goto LAB_180173434;
  }
  if (uVar4 < uVar3) goto LAB_18017341e;
  fVar1 = *(float *)(param_3 + 1);
  fVar2 = *(float *)(puVar5 + 5);
  if (fVar1 == fVar2) {
    fVar1 = *(float *)((longlong)param_3 + 0xc);
    fVar2 = *(float *)((longlong)puVar5 + 0x2c);
    if (fVar1 != fVar2) {
      bVar8 = fVar2 == fVar1;
      bVar7 = fVar2 < fVar1;
      goto LAB_18017340d;
    }
    bVar8 = *(float *)(param_3 + 2) < *(float *)(puVar5 + 6);
  }
  else {
    bVar8 = fVar2 == fVar1;
    bVar7 = fVar2 < fVar1;
LAB_18017340d:
    bVar8 = !bVar7 && !bVar8;
  }
  if ((!bVar8) && (*(byte *)(puVar5 + 7) < (byte)param_3[3])) {
LAB_180173434:
    *param_2 = 1;
    return puVar6;
  }
LAB_18017341e:
  *param_2 = 0;
  return puVar5;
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




/*
 * managed_interface_get_field_0x10
 * Purpose: Trivial getter that returns the 8-byte field at offset 0x10 of a
 *          managed interface object. The field is initialized to 0 by
 *          managed_interface_ctor (param_1[2] = 0) and likely holds a
 *          callback data pointer or interface instance handle.
 * Parameters:
 *   param_1 -> managed interface object (field at offset 0x10 read)
 * Returns: undefined8 — value stored at param_1 + 0x10
 */
/* managed_interface_get_field_0x10 @ 0x180173c70 */

undefined8 FUN_180173c70(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}




/* vec3_normalize @ 0x180173c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * vec3_normalize(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  
  fVar4 = _DAT_180b27fa0;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar5 = param_1[3];
  *param_2 = fVar1;
  param_2[1] = fVar2;
  param_2[2] = fVar3;
  param_2[3] = fVar5;
  fVar5 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  auVar7 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
  fVar6 = auVar7._0_4_;
  fVar5 = fVar4 * fVar6 * (_DAT_180b28510 - fVar5 * fVar6 * fVar6);
  *param_2 = fVar1 * fVar5;
  param_2[1] = fVar2 * fVar5;
  param_2[2] = fVar3 * fVar5;
  return param_2;
}




/* managed_interface_register_object @ 0x180173d30 */

void managed_interface_register_object(undefined8 param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_180d95e48;
  FUN_180395e60(DAT_180d95e48 + 8,*(undefined4 *)(DAT_180d95e48 + 0x2d0),param_1);
  *(int *)(lVar1 + 0x2d0) = *(int *)(lVar1 + 0x2d0) + 1;
  return;
}




/* managed_interface_ctor @ 0x180173d60 */

undefined8 * managed_interface_ctor(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = rglManaged_interface::vftable;
  param_1[1] = Managed_engine_callbacks::vftable;
  param_1[2] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  DAT_180d95e48 = param_1;
  *(undefined4 *)(param_1 + 0x5a) = 0;
  plVar1 = (longlong *)param_1[0x58];
  param_1[0x58] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x59];
  param_1[0x59] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return param_1;
}




/* managed_interface_dtor @ 0x180173e10 */

undefined8 * managed_interface_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglManaged_interface::vftable;
  DAT_180d95e48 = 0;
  if ((longlong *)param_1[0x59] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x59] + 0x38))();
  }
  if ((longlong *)param_1[0x58] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x58] + 0x38))();
  }
  param_1[1] = Managed_engine_callbacks::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* engine_load_managed_assembly @ 0x180173ea0 */

void engine_load_managed_assembly(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong *local_58;
  undefined4 uStack_50;
  undefined **local_48;
  undefined1 *local_40;
  uint local_38;
  undefined8 local_30;
  
  (*(code *)DAT_180d9da28[0x1d])("TaleWorlds.Engine","TaleWorlds.Engine.EngineManaged");
  (*(code *)DAT_180d9da28[0x1f])("Engine",managed_interface_register_object);
  FUN_18038f610(param_1);
  (**(code **)(param_1 + 0x78))();
  *(longlong *)(param_1 + 0x10) = param_1;
  lVar2 = DAT_180d91cf0;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (undefined1 *)0x0;
  local_38 = 0;
  uVar1 = *(uint *)(DAT_180d91cf0 + 0x1e8);
  if (*(longlong *)(DAT_180d91cf0 + 0x1e0) == 0) {
LAB_180173f9d:
    if (uVar1 != 0) {
      memcpy(local_40,*(void **)(lVar2 + 0x1e0),(ulonglong)uVar1);
    }
  }
  else if (uVar1 != 0) {
    uVar3 = uVar1 + 1;
    if ((int)(uVar1 + 1) < 0x10) {
      uVar3 = 0x10;
    }
    local_40 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
    *local_40 = 0;
    uVar4 = FUN_18074b310(local_40);
    local_30 = CONCAT44(local_30._4_4_,uVar4);
    goto LAB_180173f9d;
  }
  if (local_40 != (undefined1 *)0x0) {
    local_40[uVar1] = 0;
  }
  local_30 = CONCAT44(*(undefined4 *)(lVar2 + 500),(uint)local_30);
  local_38 = uVar1;
  if (uVar1 + 5 != 0) {
    uVar3 = uVar1 + 6;
    if (local_40 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      local_40 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_40 = 0;
    }
    else {
      if (uVar3 <= (uint)local_30) goto LAB_180174036;
      local_40 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_40,uVar3,0x10,0x13);
    }
    uVar4 = FUN_18074b310(local_40);
    local_30 = CONCAT44(local_30._4_4_,uVar4);
  }
LAB_180174036:
  *(undefined4 *)(local_40 + local_38) = DAT_180ade488;
  *(undefined2 *)(local_40 + (ulonglong)local_38 + 4) = DAT_180ade48c;
  local_38 = uVar1 + 5;
  (**(code **)(*DAT_180d9da28 + 0x50))(DAT_180d9da28,&local_48);
  (**(code **)(DAT_180d95e48 + 0x38))();
  local_58 = *(longlong **)(DAT_180d91cf0 + 0x428);
  if (local_58 == (longlong *)0x0) {
    uStack_50 = 0xffffffff;
  }
  else {
    uStack_50 = (**(code **)(*local_58 + 8))(local_58);
  }
  (**(code **)(DAT_180d95e48 + 0x80))(&local_58);
  local_48 = rglVarString::vftable;
  if (local_40 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* make_string_taleworlds_engine @ 0x180174100 */

undefined8 *
make_string_taleworlds_engine(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
  FUN_180722b50(param_2,0x11,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_TaleWorlds_Engine_180aea0d8._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_TaleWorlds_Engine_180aea0d8._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined2 *)(pcVar1 + 0x10) = s_TaleWorlds_Engine_180aea0d8._16_2_;
  *(undefined4 *)(param_2 + 2) = 0x11;
  return param_2;
}




/* make_string_engine_managed @ 0x180174180 */

undefined8 *
make_string_engine_managed(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
  FUN_180722b50(param_2,0x1f,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_TaleWorlds_Engine_EngineManaged_180aea0b0._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_TaleWorlds_Engine_EngineManaged_180aea0b0._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  uVar2 = s_TaleWorlds_Engine_EngineManaged_180aea0b0._24_8_;
  *(undefined8 *)(pcVar1 + 0x10) = s_TaleWorlds_Engine_EngineManaged_180aea0b0._16_8_;
  *(undefined8 *)(pcVar1 + 0x18) = uVar2;
  *(undefined4 *)(param_2 + 2) = 0x1f;
  return param_2;
}




/* managed_callback_dispatch @ 0x180174200 */

void managed_callback_dispatch(undefined8 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 *param_5,undefined4 param_6,undefined1 param_7)

{
  code *pcVar1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  switch(param_6) {
  case 0:
    pcVar1 = *(code **)(DAT_180d95e48 + 0x150);
    param_5 = param_5 + 0x10;
    break;
  case 1:
    (**(code **)(DAT_180d95e48 + 0x110))(*param_2,param_3,param_4,param_5[0x50],param_7);
    goto switchD_180174250_caseD_b;
  case 2:
    (**(code **)(DAT_180d95e48 + 0x128))
              (*param_2,param_3,param_4,*(undefined4 *)(param_5 + 0x51),param_7);
    goto switchD_180174250_caseD_b;
  case 3:
    (**(code **)(DAT_180d95e48 + 0x100))
              (*param_2,param_3,param_4,*(int *)((longlong)param_5 + 0x28c) != 0,param_7);
    goto switchD_180174250_caseD_b;
  case 4:
    (**(code **)(DAT_180d95e48 + 0x130))
              (*param_2,param_3,param_4,*(undefined4 *)(param_5 + 0x52),param_7);
    goto switchD_180174250_caseD_b;
  case 5:
    pcVar1 = *(code **)(DAT_180d95e48 + 0x160);
    local_58 = *(undefined4 *)(param_5 + 10);
    uStack_54 = *(undefined4 *)((longlong)param_5 + 0x54);
    uStack_50 = *(undefined4 *)(param_5 + 0xb);
    uStack_4c = *(undefined4 *)((longlong)param_5 + 0x5c);
    param_5 = (undefined8 *)&local_58;
    break;
  case 6:
    param_5 = (undefined8 *)param_5[0xc];
    pcVar1 = *(code **)(DAT_180d95e48 + 0x118);
    break;
  case 7:
    param_5 = (undefined8 *)param_5[0xd];
    pcVar1 = *(code **)(DAT_180d95e48 + 0x158);
    break;
  case 8:
    param_5 = (undefined8 *)param_5[0xe];
    pcVar1 = *(code **)(DAT_180d95e48 + 0x148);
    break;
  case 9:
    pcVar1 = *(code **)(DAT_180d95e48 + 0x120);
    param_5 = param_5 + 0x30;
    break;
  case 10:
    param_5 = (undefined8 *)param_5[0xf];
    pcVar1 = *(code **)(DAT_180d95e48 + 0x138);
    break;
  default:
    goto switchD_180174250_caseD_b;
  case 0xc:
    pcVar1 = *(code **)(DAT_180d95e48 + 0x108);
    local_58 = *(undefined4 *)(param_5 + 8);
    uStack_54 = *(undefined4 *)((longlong)param_5 + 0x44);
    uStack_50 = *(undefined4 *)(param_5 + 9);
    uStack_4c = *(undefined4 *)((longlong)param_5 + 0x4c);
    param_5 = (undefined8 *)&local_58;
    break;
  case 0xd:
    pcVar1 = *(code **)(DAT_180d95e48 + 0x140);
    local_48 = *param_5;
    uStack_40 = param_5[1];
    local_38 = param_5[2];
    uStack_30 = param_5[3];
    local_28 = *(undefined4 *)(param_5 + 4);
    uStack_24 = *(undefined4 *)((longlong)param_5 + 0x24);
    uStack_20 = *(undefined4 *)(param_5 + 5);
    uStack_1c = *(undefined4 *)((longlong)param_5 + 0x2c);
    local_18 = *(undefined4 *)(param_5 + 6);
    uStack_14 = *(undefined4 *)((longlong)param_5 + 0x34);
    uStack_10 = *(undefined4 *)(param_5 + 7);
    uStack_c = *(undefined4 *)((longlong)param_5 + 0x3c);
    param_5 = &local_48;
  }
  (*pcVar1)(*param_2,param_3,param_4,param_5,param_7);
switchD_180174250_caseD_b:
  if ((*param_2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  return;
}




/* collect_managed_field_hashes @ 0x1801744a0 */

void collect_managed_field_hashes(undefined8 param_1,longlong param_2,longlong *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  char *_Dst;
  char *pcVar6;
  int *_Dst_00;
  void *pvVar7;
  int *piVar8;
  undefined1 *puVar9;
  int *_Src;
  longlong lVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  
  puVar9 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar9 = *(undefined1 **)(param_2 + 8);
  }
  iVar2 = (**(code **)(DAT_180d95e48 + 0x208))(puVar9);
  if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
  }
  iVar3 = (**(code **)(DAT_180d9da28 + 200))(iVar2);
  iVar14 = 0;
  if (0 < iVar3) {
    do {
      _Dst = (char *)0x0;
      lVar5 = (**(code **)(DAT_180d9da28 + 0xd0))(iVar2,iVar14);
      puVar9 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
        puVar9 = *(undefined1 **)(lVar5 + 8);
      }
      if (puVar9 != (undefined1 *)0x0) {
        lVar5 = -1;
        do {
          lVar10 = lVar5;
          lVar5 = lVar10 + 1;
        } while (puVar9[lVar5] != '\0');
        if ((int)lVar5 != 0) {
          uVar12 = (int)lVar10 + 2;
          uVar4 = uVar12;
          if ((int)uVar12 < 0x10) {
            uVar4 = 0x10;
          }
          _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
          *_Dst = '\0';
          FUN_18074b310(_Dst);
          memcpy(_Dst,puVar9,(ulonglong)uVar12);
        }
      }
      pcVar6 = "";
      if (_Dst != (char *)0x0) {
        pcVar6 = _Dst;
      }
      iVar13 = 0x1505;
      cVar1 = *pcVar6;
      while (cVar1 != '\0') {
        pcVar6 = pcVar6 + 1;
        iVar13 = iVar13 * 0x21 + (int)cVar1;
        cVar1 = *pcVar6;
      }
      piVar11 = (int *)param_3[1];
      if (piVar11 < (int *)param_3[2]) {
        param_3[1] = (longlong)(piVar11 + 1);
        *piVar11 = iVar13;
      }
      else {
        _Src = (int *)*param_3;
        lVar5 = (longlong)piVar11 - (longlong)_Src >> 2;
        if (lVar5 == 0) {
          lVar5 = 1;
LAB_18017466e:
          _Dst_00 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 4,(char)param_3[3]);
          piVar11 = (int *)param_3[1];
          _Src = (int *)*param_3;
        }
        else {
          lVar5 = lVar5 * 2;
          if (lVar5 != 0) goto LAB_18017466e;
          _Dst_00 = (int *)0x0;
        }
        piVar8 = _Dst_00;
        if (_Src != piVar11) {
          pvVar7 = memmove(_Dst_00,_Src,(longlong)piVar11 - (longlong)_Src);
          piVar8 = (int *)((longlong)pvVar7 + ((longlong)piVar11 - (longlong)_Src >> 2) * 4);
        }
        *piVar8 = iVar13;
        if (*param_3 != 0) {
          FUN_18074b280();
        }
        *param_3 = (longlong)_Dst_00;
        param_3[1] = (longlong)(piVar8 + 1);
        param_3[2] = (longlong)(_Dst_00 + lVar5);
      }
      if (_Dst != (char *)0x0) {
        FUN_18074b280(_Dst);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar3);
  }
  if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
  }
  return;
}




/* managed_callbacks_ctor @ 0x180174750 */

void managed_callbacks_ctor(undefined8 *param_1)

{
  *param_1 = Managed_engine_callbacks::vftable;
  return;
}




/* managed_callbacks_dtor @ 0x180174760 */

undefined8 * managed_callbacks_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Managed_engine_callbacks::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* render_draw_debug_stats @ 0x180174790 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_draw_debug_stats(longlong param_1)

{
  float fVar1;
  float fVar2;
  undefined ***pppuVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  char *pcVar11;
  longlong lVar12;
  int iVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  char *pcVar16;
  uint uVar17;
  char *pcVar18;
  float fVar19;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_1f8 [32];
  undefined ***local_1d8;
  undefined1 local_1c8 [8];
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined **local_1b0;
  longlong local_1a8;
  int local_1a0;
  ulonglong local_198;
  longlong *local_190;
  longlong *local_188;
  undefined ***local_180;
  undefined8 local_178;
  undefined ***local_170;
  longlong local_168;
  undefined ***local_160;
  undefined ***local_158;
  undefined **local_148;
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  ulonglong local_88;
  
  local_178 = 0xfffffffffffffffe;
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_1f8;
  pcVar16 = (char *)0x0;
  local_1b8 = 0;
  if (*(char *)(DAT_180d91d18 + 0x12f4) != '\0') {
    *(undefined1 *)(DAT_180d91d18 + 0x12f4) = 0;
  }
  plVar7 = (longlong *)DAT_180d91de0[1];
  iVar5 = _Mtx_lock(&DAT_180da0610);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  pppuVar3 = DAT_180d95e30;
  local_170 = DAT_180d95e30;
  DAT_180d95e30 = (undefined ***)*plVar7;
  render_apply_feature_flags((longlong)*(int *)(DAT_180d91d18 + 0x15e0) * 0x238 + DAT_180d91d18 + 0x15e8);
  *(undefined4 *)((longlong)DAT_180d95e30 + 0x18) = DAT_180cfe2b8;
  imgui_show_debug_window();
  puVar14 = DAT_180d91de0;
  if (*(char *)(DAT_180d91de0 + 7) != '\0') {
    if (((*(char *)((longlong)DAT_180d95e30 + 0x38c) == '\0') &&
        (*(char *)((longlong)DAT_180d95e30 + 0x38d) == '\0')) &&
       (*(char *)((longlong)DAT_180d95e30 + 0x38e) == '\0')) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
    *(undefined1 *)(DAT_180d91de0 + 0xe) = uVar10;
    if ((*(char *)((longlong)DAT_180d95e30 + 0x38d) == '\0') &&
       (*(char *)((longlong)DAT_180d95e30 + 0x38e) == '\0')) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
    *(undefined1 *)((longlong)puVar14 + 0x71) = uVar10;
  }
  DAT_180d95e30 = pppuVar3;
  iVar5 = _Mtx_unlock(&DAT_180da0610);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  lVar6 = FUN_180289a30(param_1);
  uVar15 = (ulonglong)(*(byte *)(param_1 + 6) & 1);
  puVar14 = (undefined8 *)(param_1 + 60000);
  pcVar11 = pcVar16;
  while (iVar5 = (int)pcVar11, iVar5 < *(int *)(param_1 + 0x16a60)) {
    FUN_18028a3c0(*puVar14,uVar15 & 0xff);
    puVar14 = puVar14 + 1;
    pcVar11 = (char *)(ulonglong)(iVar5 + 1);
  }
  lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1d78);
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48) < DAT_180e58260) && (_Init_thread_header(&DAT_180e58260), DAT_180e58260 == -1))
  {
    DAT_180e58268 = 0;
    _DAT_180e58270 = 0;
    _DAT_180e58278 = 0;
    _DAT_180e58280 = 3;
    atexit(FUN_180a27390);
    _Init_thread_footer(&DAT_180e58260);
  }
  _DAT_180e58270 = DAT_180e58268;
  collect_scene_nodes_for_draw(DAT_180d91d18,param_1,&DAT_180e58268);
  if (lVar8 != 0) {
    *(int *)(DAT_180d91d18 + 0x2cf8) = *(int *)(DAT_180d91d18 + 0x2cf8) + 1;
    lVar8 = DAT_180d95e58;
    if (DAT_180d95e58 != 0) {
      lVar12 = DAT_180d95e58 + 0x100;
      local_168 = lVar12;
      iVar5 = _Mtx_lock(lVar12);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
      if (*(char *)(lVar8 + 0x1f0) == '\0') {
        local_1c0 = 0;
        plVar7 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
        (**(code **)(*plVar7 + 0x40))(plVar7,0x2f,1,&local_1c0);
        (**(code **)(**(longlong **)(lVar8 + 0xe8) + 0xc0))();
        *(int *)(lVar8 + 0x268) = *(int *)(lVar8 + 0x268) + 1;
      }
      iVar5 = _Mtx_unlock(lVar12);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
    }
    if (((lVar6 != 0) && (0 < *(int *)(DAT_180d91da8 + 0x1b20))) &&
       (*(char *)(DAT_180d91cf0 + 0x2c) != '\0')) {
      fVar1 = *(float *)(DAT_180d91dd0 + 0x17fc);
      local_1b0 = rglVarString::vftable;
      local_198 = 0;
      local_1a8 = 0;
      local_1a0 = 0;
      local_1b8 = 1;
      FUN_180723470(&local_1b0,"FPS:%.2f",(double)*(float *)(DAT_180d91cf0 + 0x25c));
      local_1c0 = CONCAT44(local_1c0._4_4_,0xffffff00);
      local_1d8 = &local_1b0;
      FUN_18072ec80(lVar6 + 0x16a68,fVar1 - (float)((local_1a0 + 1) * 10));
      local_1b8 = 0;
      local_1b0 = rglVarString::vftable;
      if (local_1a8 != 0) {
        FUN_18074b280();
      }
      local_1a8 = 0;
      local_198 = local_198 & 0xffffffff00000000;
      local_1b0 = rglString_base::vftable;
    }
    if (((*(char *)(DAT_180d91d18 + 0x12e3) != '\0') || (*(char *)(DAT_180d91d18 + 0x12dd) != '\0'))
       || (*(char *)(DAT_180d91d18 + 0x12e8) != '\0')) {
      lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      iVar13 = (*(int *)(lVar6 + 0x80a8) + 1) % 5;
      *(int *)(lVar6 + 0x80a8) = iVar13;
      iVar5 = *(int *)(lVar6 + 0x80ac);
      *(int *)(lVar6 + 0x80ac) = iVar5 + 1;
      lVar8 = (longlong)iVar13;
      if (4 < iVar5) {
        pcVar11 = pcVar16;
        pcVar18 = pcVar16;
        if (*(longlong *)(lVar8 * 0x20 + 0x8010 + lVar6) -
            *(longlong *)(lVar8 * 0x20 + 0x8008 + lVar6) >> 3 != 0) {
          do {
            lVar8 = *(longlong *)
                     (pcVar11 +
                     *(longlong *)((longlong)*(int *)(lVar6 + 0x80a8) * 0x20 + 0x8008 + lVar6));
            FUN_1802e1dd0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),lVar8);
            *(undefined2 *)(lVar8 + 0x60) = 0;
            uVar17 = (int)pcVar18 + 1;
            iVar13 = *(int *)(lVar6 + 0x80a8);
            pcVar11 = pcVar11 + 8;
            pcVar18 = (char *)(ulonglong)uVar17;
          } while ((ulonglong)(longlong)(int)uVar17 <
                   (ulonglong)
                   (*(longlong *)((longlong)iVar13 * 0x20 + 0x8010 + lVar6) -
                    *(longlong *)((longlong)iVar13 * 0x20 + 0x8008 + lVar6) >> 3));
        }
        lVar8 = (longlong)iVar13;
      }
      *(undefined8 *)(lVar8 * 0x20 + 0x8010 + lVar6) =
           *(undefined8 *)(lVar8 * 0x20 + 0x8008 + lVar6);
      if (*(char *)(DAT_180d91d18 + 0x12dd) == '\0') {
        lVar8 = *(longlong *)(lVar6 + 0x80d0 + (longlong)*(int *)(lVar6 + 0x80a8) * 8);
        if (lVar8 != 0) {
          *(double *)(DAT_180d91d18 + 0x1560) = DAT_180b27018 / *(double *)(lVar8 + 0x40);
          string_pair_deleting_destructor();
        }
      }
      else {
        uVar20 = *(undefined8 *)(lVar6 + 0x80d0 + (longlong)*(int *)(lVar6 + 0x80a8) * 8);
        local_e8 = rglConstString<64>::vftable;
        local_e0 = local_d0;
        local_d0[0] = '\0';
        local_d8 = 0xb;
        strcpy_s(local_d0,0x40,"GPU Timings");
        profile_render_ui(extraout_XMM0_Qa,&local_e8,uVar20,0);
        local_e8 = rglString_base::vftable;
      }
      if ((*(char *)(DAT_180d91d18 + 0x12e3) != '\0') && (*(char *)(lVar6 + 0x7f41) != '\0')) {
        puVar14 = (undefined8 *)DAT_180d91de0[1];
        iVar5 = _Mtx_lock(&DAT_180da0610);
        if (iVar5 != 0) {
          std::_Throw_C_error(iVar5);
        }
        pppuVar3 = DAT_180d95e30;
        local_180 = DAT_180d95e30;
        DAT_180d95e30 = (undefined ***)*puVar14;
        imgui_render_window_buttons("Primitive Counters",0,0x40);
        fVar2 = DAT_180b2757c;
        fVar1 = DAT_180b267e8;
        for (lVar8 = *(longlong *)(lVar6 + 0x8230); lVar8 != lVar6 + 0x8228;
            lVar8 = FUN_180772760(lVar8)) {
          puVar9 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar8 + 0x28) != (undefined1 *)0x0) {
            puVar9 = *(undefined1 **)(lVar8 + 0x28);
          }
          cVar4 = imgui_selectable(puVar9);
          if (cVar4 != '\0') {
            fVar19 = (float)*(longlong *)(lVar8 + 0x138);
            if (*(longlong *)(lVar8 + 0x138) < 0) {
              fVar19 = fVar19 + fVar2;
            }
            fVar22 = (float)*(longlong *)(lVar8 + 0x140);
            if (*(longlong *)(lVar8 + 0x140) < 0) {
              fVar22 = fVar22 + fVar2;
            }
            fVar21 = (float)*(longlong *)(lVar8 + 0x150);
            if (*(longlong *)(lVar8 + 0x150) < 0) {
              fVar21 = fVar21 + fVar2;
            }
            fVar23 = (float)*(longlong *)(lVar8 + 0x148);
            if (*(longlong *)(lVar8 + 0x148) < 0) {
              fVar23 = fVar23 + fVar2;
            }
            FUN_180131640("Written pixels\t\t\t\t: %d m",(int)(fVar19 * fVar1));
            FUN_180131640("Pixel shader invocation\t: %f m",(double)(fVar22 * fVar1));
            FUN_180131640("Primitive count\t\t\t: %f m",(double)(fVar23 * fVar1));
            FUN_180131640("Rendered primitive\t\t\t: %f m",(double)(fVar21 * fVar1));
            imgui_end_menu();
          }
        }
        imgui_end_window();
        DAT_180d95e30 = pppuVar3;
        iVar5 = _Mtx_unlock(&DAT_180da0610);
        if (iVar5 != 0) {
          std::_Throw_C_error(iVar5);
        }
      }
    }
    if (*(char *)(DAT_180d91d18 + 0x12e9) != '\0') {
      lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      lVar8 = *(longlong *)(lVar6 + 0x7ff0);
      lVar12 = *(longlong *)(lVar6 + 0x7fe8);
      if (lVar12 != lVar8) {
        do {
          render_profile_container_dtor(lVar12);
          lVar12 = lVar12 + 0x40;
        } while (lVar12 != lVar8);
        lVar12 = *(longlong *)(lVar6 + 0x7fe8);
      }
      *(longlong *)(lVar6 + 0x7ff0) = lVar12;
    }
    local_180 = &local_148;
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,&DAT_180ae3880);
    uVar20 = FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_148);
    plVar7 = local_188;
    if (*(char *)(DAT_180d91d18 + 0x12e8) != '\0') {
      lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      plVar7 = (longlong *)FUN_18030a330(lVar6 + 0x7f40);
      local_188 = plVar7;
      (**(code **)(*plVar7 + 0x10))(plVar7,&DAT_180ae3880);
      local_190 = plVar7;
      vector_push_back(lVar6 + 0x8008 + (longlong)*(int *)(lVar6 + 0x80a8) * 0x20,&local_190);
      uVar20 = crash_write_dump(DAT_180d9d9a8,0x70,8,3);
      lVar6 = varstring_pair_ctor(uVar20);
      plVar7[0xb] = lVar6;
      uVar20 = FUN_180309d30(plVar7);
    }
    cVar4 = render_process_render_contexts(uVar20,param_1);
    if (*(char *)(DAT_180d91d18 + 0x12e8) != '\0') {
      lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      FUN_180309de0(plVar7);
      *(longlong *)(lVar6 + 0x80d0 + (longlong)*(int *)(lVar6 + 0x80a8) * 8) = plVar7[0xb];
    }
    FUN_18030a520(&local_148);
    if (cVar4 == '\0') {
      Sleep(1);
    }
    uVar20 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    lVar6 = *(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x1d8);
    if (lVar6 == 0) {
      lVar6 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x340) =
           (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    FUN_1802dd790(uVar20,0,lVar6);
    lVar6 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar6 + 0x1cd8),1);
    profile_format_label(local_1c8,"ImGui");
    puVar14 = (undefined8 *)*DAT_180d91de0;
    iVar5 = _Mtx_lock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    pppuVar3 = DAT_180d95e30;
    local_160 = DAT_180d95e30;
    DAT_180d95e30 = (undefined ***)*puVar14;
    imgui_render_draw_lists(*DAT_180d91de0,
                  *(undefined8 *)
                   (DAT_180d91d18 + 0x1a58 + (longlong)*(int *)(DAT_180d91d18 + 0x15e0) * 8));
    DAT_180d95e30 = pppuVar3;
    iVar5 = _Mtx_unlock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    plVar7 = (longlong *)DAT_180d91de0[1];
    iVar5 = _Mtx_lock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    pppuVar3 = DAT_180d95e30;
    local_158 = DAT_180d95e30;
    DAT_180d95e30 = (undefined ***)*plVar7;
    imgui_collect_viewport_drawdata();
    pcVar11 = (char *)(**(longlong **)((longlong)DAT_180d95e30 + 0x1c70) + 0x88);
    if (*pcVar11 == '\0') {
      pcVar11 = pcVar16;
    }
    imgui_render_draw_lists(DAT_180d91de0[1],pcVar11);
    DAT_180d95e30 = pppuVar3;
    iVar5 = _Mtx_unlock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    d3d11_handle_device_removed_2(DAT_180d91cf8,0);
  }
  concurrent_task_signal_cancel(&DAT_180d9fd70);
  if (DAT_180d8dcd2 != '\0') {
    shader_write_cache_file();
  }
  plVar7 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  plVar7[0x107b] = 0;
  plVar7[0x107c] = 0;
  plVar7[0x107d] = 0;
  plVar7[0x107e] = 0;
  plVar7[0x107f] = 0;
  plVar7[0x1080] = 0;
  plVar7[0x1081] = 0;
  plVar7[0x1082] = 0;
  (**(code **)(*plVar7 + 0x128))(plVar7,7);
  if (*(char *)(DAT_180d91d18 + 0x12f5) != '\0') {
    *(undefined1 *)(DAT_180d91d18 + 0x12f5) = 0;
  }
  return;
}




/* render_thread_handle_message @ 0x180175340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_thread_handle_message(LARGE_INTEGER param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  code *pcVar7;
  longlong *plVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  SIZE_T SVar12;
  undefined1 *puVar13;
  LARGE_INTEGER LVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined4 *puVar18;
  SIZE_T SVar19;
  longlong lVar20;
  void *_Dst;
  LPCVOID lpAddress;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  void *pvVar25;
  char cVar26;
  undefined4 extraout_XMM0_Da;
  double dVar27;
  double dVar28;
  undefined1 auStack_238 [32];
  undefined8 local_218;
  undefined4 **local_210;
  longlong *local_208;
  longlong *local_200;
  undefined8 local_1f8;
  longlong *local_1e8;
  longlong *local_1e0;
  LARGE_INTEGER local_1d8;
  void *local_1d0;
  uint local_1c8;
  longlong *local_1c0;
  longlong *local_1b8;
  longlong *local_1b0;
  longlong *local_1a8;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_178;
  longlong local_170;
  undefined4 *local_168 [2];
  void *local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  _MEMORY_BASIC_INFORMATION local_108;
  _MEMORY_BASIC_INFORMATION local_d8;
  longlong local_a8;
  ulonglong local_a0;
  undefined2 local_98;
  undefined1 local_96;
  undefined8 local_94;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_46;
  undefined1 local_42;
  ulonglong local_38;
  
  local_178 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  uVar10 = *(uint *)(param_1.QuadPart + 0x98);
  local_1d8 = param_1;
  if (0x2e < uVar10) {
switchD_1801753a9_caseD_e:
    FUN_180722320("Unknown render thread message: %d");
    return;
  }
  lVar16 = (ulonglong)(&switchD_1801753a9::switchdataD_180176588)[(int)uVar10] + 0x180000000;
  switch(uVar10) {
  case 0:
    cVar26 = FUN_1801f9de0(DAT_180d95e90);
    if (cVar26 != '\0') {
      log_message_default(DAT_180d91db0,"\n WARNING: unable to initialize the shaders!\n");
    }
    break;
  case 1:
    gpu_device_create_texture_from_images(DAT_180d91cf8,*(undefined8 *)(param_1.QuadPart + 0xa0),
                  *(undefined8 *)(param_1.QuadPart + 0xa8));
    break;
  case 2:
    local_210 = *(undefined4 ***)(param_1.QuadPart + 0xc0);
    local_218 = CONCAT44(local_218._4_4_,*(undefined4 *)(param_1.QuadPart + 0xb0));
    FUN_1802e1330(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1.QuadPart + 0xa0),
                  *(undefined4 *)(param_1.QuadPart + 0xa8),*(undefined4 *)(param_1.QuadPart + 0xac))
    ;
    (**(code **)(**(longlong **)(param_1.QuadPart + 0xc0) + 0x38))();
    break;
  case 3:
    local_1e8 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    local_1e0 = *(longlong **)(param_1.QuadPart + 0xc0);
    uVar10 = *(uint *)(param_1.QuadPart + 0xb0);
    iVar11 = *(int *)(param_1.QuadPart + 0xac);
    iVar24 = *(int *)(param_1.QuadPart + 0xa8);
    lVar16 = *(longlong *)(param_1.QuadPart + 0xa0);
    bVar2 = *(byte *)(lVar16 + 0x335);
    uVar3 = *(uint *)(lVar16 + 0x35c);
    uVar9 = 1;
    if (1 < *(ushort *)(lVar16 + 0x32e)) {
      uVar9 = (uint)*(ushort *)(lVar16 + 0x32e);
    }
    uVar17 = (ulonglong)uVar9;
    lVar16 = FUN_1802777c0();
    local_1d8 = (LARGE_INTEGER)((LARGE_INTEGER *)(lVar16 + 8))->QuadPart;
    uVar23 = (uint)bVar2;
    if ((int)uVar3 < (int)(uint)bVar2) {
      uVar23 = uVar3;
    }
    iVar24 = uVar23 * iVar11 + iVar24;
    local_210 = &local_1d0;
    local_218 = (ulonglong)local_218._4_4_ << 0x20;
    (**(code **)(*(longlong *)local_1e8[0x1084] + 0x70))
              ((longlong *)local_1e8[0x1084],local_1d8.QuadPart,iVar24,4);
    if (local_1c8 == uVar10) {
      memcpy(local_1d0,(void *)local_1e0[2],(longlong)(int)(uVar9 * uVar10));
    }
    else {
      pvVar25 = (void *)local_1e0[2];
      _Dst = local_1d0;
      if (uVar9 != 0) {
        do {
          memcpy(_Dst,pvVar25,(longlong)(int)uVar10);
          pvVar25 = (void *)((longlong)pvVar25 + (longlong)(int)uVar10);
          uVar17 = uVar17 - 1;
          _Dst = (void *)((longlong)_Dst + (ulonglong)local_1c8);
        } while (uVar17 != 0);
      }
    }
    (**(code **)(*(longlong *)local_1e8[0x1084] + 0x78))
              ((longlong *)local_1e8[0x1084],local_1d8.QuadPart,iVar24);
    (**(code **)(**(longlong **)(param_1.QuadPart + 0xc0) + 0x38))();
    break;
  case 4:
    local_218 = *(undefined8 *)(param_1.QuadPart + 0xc0);
    render_target_update(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1.QuadPart + 0xa0),
                  *(undefined4 *)(param_1.QuadPart + 0xa8),*(undefined4 *)(param_1.QuadPart + 0xac))
    ;
    (**(code **)(**(longlong **)(param_1.QuadPart + 0xc0) + 0x38))();
    break;
  case 5:
    local_1f8 = CONCAT44(local_1f8._4_4_,*(undefined4 *)(param_1.QuadPart + 0xb8));
    local_200 = (longlong *)CONCAT44(local_200._4_4_,*(undefined4 *)(param_1.QuadPart + 0xb0));
    local_208 = (longlong *)CONCAT44(local_208._4_4_,*(undefined4 *)(param_1.QuadPart + 0xb4));
    local_210 = *(undefined4 ***)(param_1.QuadPart + 0xa8);
    local_218 = CONCAT44(local_218._4_4_,*(undefined4 *)(param_1.QuadPart + 0xc4));
    FUN_1802e1090(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1.QuadPart + 0xa0),
                  *(undefined4 *)(param_1.QuadPart + 0xc0),*(undefined4 *)(param_1.QuadPart + 0xbc))
    ;
    break;
  case 6:
    uVar4 = *(undefined4 *)(param_1.QuadPart + 200);
    local_1e8 = (longlong *)CONCAT44(local_1e8._4_4_,*(undefined4 *)(param_1.QuadPart + 0xc4));
    local_1e0 = (longlong *)CONCAT44(local_1e0._4_4_,*(undefined4 *)(param_1.QuadPart + 0xc0));
    uVar15 = *(undefined8 *)(param_1.QuadPart + 0xa0);
    iVar11 = *(int *)(param_1.QuadPart + 0xbc);
    iVar24 = *(int *)(param_1.QuadPart + 0xb8);
    iVar22 = *(int *)(param_1.QuadPart + 0xb4);
    iVar21 = *(int *)(param_1.QuadPart + 0xb0);
    plVar8 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar7 = *(code **)(*plVar8 + 0x170);
    lVar16 = FUN_1802777c0(*(undefined8 *)(param_1.QuadPart + 0xa8));
    uVar5 = *(undefined8 *)(lVar16 + 8);
    lVar16 = FUN_1802777c0(uVar15);
    local_1f8 = 0;
    local_200 = (longlong *)CONCAT44(local_200._4_4_,iVar22 + iVar21);
    local_210 = (undefined4 **)CONCAT44(local_210._4_4_,uVar4);
    local_218 = CONCAT44(local_218._4_4_,local_1e8._0_4_);
    local_208 = (longlong *)uVar5;
    (*pcVar7)(plVar8,*(undefined8 *)(lVar16 + 8),iVar11 + iVar24,(ulonglong)local_1e0 & 0xffffffff);
    break;
  case 7:
    FUN_1802e1200(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1.QuadPart + 0xa0),
                  *(undefined8 *)(param_1.QuadPart + 0xa8));
    (**(code **)(**(longlong **)(param_1.QuadPart + 0xa0) + 0x38))();
    (**(code **)(**(longlong **)(param_1.QuadPart + 0xa8) + 0x38))();
    break;
  case 8:
    local_210 = (undefined4 **)CONCAT44(local_210._4_4_,*(undefined4 *)(param_1.QuadPart + 0xb8));
    local_218 = CONCAT44(local_218._4_4_,*(undefined4 *)(param_1.QuadPart + 0xb4));
    FUN_1802e1270(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1.QuadPart + 0xa0),
                  *(undefined8 *)(param_1.QuadPart + 0xa8),*(undefined4 *)(param_1.QuadPart + 0xb0))
    ;
    (**(code **)(**(longlong **)(param_1.QuadPart + 0xa0) + 0x38))();
    (**(code **)(**(longlong **)(param_1.QuadPart + 0xa8) + 0x38))();
    break;
  case 9:
    local_210 = (undefined4 **)CONCAT71(local_210._1_7_,*(int *)(param_1.QuadPart + 0xb0) != 0);
    local_218 = CONCAT44(local_218._4_4_,*(undefined4 *)(param_1.QuadPart + 0xac));
    FUN_1802e1770(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1.QuadPart + 0xa0),
                  *(undefined4 *)(param_1.QuadPart + 0xa8),
                  *(undefined8 *)(*(longlong *)(param_1.QuadPart + 0xc0) + 0x10));
    (**(code **)(**(longlong **)(param_1.QuadPart + 0xc0) + 0x38))();
    break;
  case 10:
    FUN_1802e1810(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1.QuadPart + 0xa0),
                  *(undefined8 *)(*(longlong *)(param_1.QuadPart + 0xa8) + 0x10),
                  *(undefined4 *)(param_1.QuadPart + 0xb0));
    (**(code **)(**(longlong **)(param_1.QuadPart + 0xa8) + 0x38))();
    break;
  case 0xb:
    FUN_1802e1810(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1.QuadPart + 0xa0),
                  *(undefined8 *)(param_1.QuadPart + 0xa8),*(undefined4 *)(param_1.QuadPart + 0xb0))
    ;
    break;
  case 0xc:
    lVar20 = *(longlong *)(param_1.QuadPart + 0xa0);
    lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(undefined4 *)(lVar20 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    plVar8 = *(longlong **)(lVar16 + 0x8420);
    local_210 = local_158;
    lVar16 = 0;
    local_218 = (ulonglong)local_218._4_4_ << 0x20;
    iVar11 = (**(code **)(*plVar8 + 0x70))(plVar8,*(undefined8 *)(lVar20 + 0x10),0,4);
    if (iVar11 < 0) {
      render_handle_device_removed(iVar11,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
    }
    uVar15 = *(undefined8 *)(param_1.QuadPart + 0xb0);
    pvVar25 = local_158[0];
    for (iVar11 = *(int *)(param_1.QuadPart + 0xb8); 0 < iVar11; iVar11 = iVar11 - iVar22) {
      iVar22 = (int)uVar15;
      iVar24 = iVar11;
      if (iVar22 < iVar11) {
        iVar24 = iVar22;
      }
      memcpy(pvVar25,*(void **)(lVar16 + *(longlong *)(param_1.QuadPart + 0xa8)),(longlong)iVar24);
      pvVar25 = (void *)((longlong)pvVar25 + (longlong)iVar24);
      lVar16 = lVar16 + 8;
    }
    plVar8 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar7 = *(code **)(*plVar8 + 0x78);
    *(undefined4 *)(lVar20 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar7)(plVar8,*(undefined8 *)(lVar20 + 0x10),0);
    break;
  case 0xd:
    lVar16 = *(longlong *)(param_1.QuadPart + 0xa0);
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(undefined4 *)(lVar16 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    plVar8 = *(longlong **)(lVar20 + 0x8420);
    local_210 = local_168;
    lVar20 = 0;
    local_218 = (ulonglong)local_218._4_4_ << 0x20;
    iVar11 = (**(code **)(*plVar8 + 0x70))(plVar8,*(undefined8 *)(lVar16 + 0x10),0,4);
    if (iVar11 < 0) {
      render_handle_device_removed(iVar11,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
    }
    uVar17 = *(ulonglong *)(param_1.QuadPart + 0xb8) >> 6;
    iVar11 = (int)(*(ulonglong *)(param_1.QuadPart + 0xb0) >> 6);
    uVar10 = (uint)uVar17;
    while (0 < (int)uVar10) {
      puVar18 = *(undefined4 **)(lVar20 + *(longlong *)(param_1.QuadPart + 0xa8));
      iVar22 = (int)uVar17;
      iVar24 = iVar22;
      if (iVar11 < iVar22) {
        iVar24 = iVar11;
      }
      iVar21 = 0;
      if (3 < iVar24) {
        uVar10 = (iVar24 - 4U >> 2) + 1;
        uVar17 = (ulonglong)uVar10;
        iVar21 = uVar10 * 4;
        do {
          *local_168[0] = *puVar18;
          local_168[0][1] = puVar18[1];
          local_168[0][2] = puVar18[2];
          local_168[0][3] = puVar18[0xc];
          local_168[0][4] = puVar18[4];
          local_168[0][5] = puVar18[5];
          local_168[0][6] = puVar18[6];
          local_168[0][7] = puVar18[0xd];
          local_168[0][8] = puVar18[8];
          local_168[0][9] = puVar18[9];
          local_168[0][10] = puVar18[10];
          local_168[0][0xb] = puVar18[0xe];
          local_168[0][0xc] = puVar18[0x10];
          local_168[0][0xd] = puVar18[0x11];
          local_168[0][0xe] = puVar18[0x12];
          local_168[0][0xf] = puVar18[0x1c];
          local_168[0][0x10] = puVar18[0x14];
          local_168[0][0x11] = puVar18[0x15];
          local_168[0][0x12] = puVar18[0x16];
          local_168[0][0x13] = puVar18[0x1d];
          local_168[0][0x14] = puVar18[0x18];
          local_168[0][0x15] = puVar18[0x19];
          local_168[0][0x16] = puVar18[0x1a];
          local_168[0][0x17] = puVar18[0x1e];
          local_168[0][0x18] = puVar18[0x20];
          local_168[0][0x19] = puVar18[0x21];
          local_168[0][0x1a] = puVar18[0x22];
          local_168[0][0x1b] = puVar18[0x2c];
          local_168[0][0x1c] = puVar18[0x24];
          local_168[0][0x1d] = puVar18[0x25];
          local_168[0][0x1e] = puVar18[0x26];
          local_168[0][0x1f] = puVar18[0x2d];
          local_168[0][0x20] = puVar18[0x28];
          local_168[0][0x21] = puVar18[0x29];
          local_168[0][0x22] = puVar18[0x2a];
          local_168[0][0x23] = puVar18[0x2e];
          local_168[0][0x24] = puVar18[0x30];
          local_168[0][0x25] = puVar18[0x31];
          local_168[0][0x26] = puVar18[0x32];
          local_168[0][0x27] = puVar18[0x3c];
          local_168[0][0x28] = puVar18[0x34];
          local_168[0][0x29] = puVar18[0x35];
          local_168[0][0x2a] = puVar18[0x36];
          local_168[0][0x2b] = puVar18[0x3d];
          local_168[0][0x2c] = puVar18[0x38];
          local_168[0][0x2d] = puVar18[0x39];
          local_168[0][0x2e] = puVar18[0x3a];
          local_168[0][0x2f] = puVar18[0x3e];
          puVar18 = puVar18 + 0x40;
          local_168[0] = local_168[0] + 0x30;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      if (iVar21 < iVar24) {
        puVar18 = puVar18 + 2;
        uVar17 = (ulonglong)(uint)(iVar24 - iVar21);
        do {
          *local_168[0] = puVar18[-2];
          local_168[0][1] = puVar18[-1];
          local_168[0][2] = *puVar18;
          local_168[0][3] = puVar18[10];
          local_168[0][4] = puVar18[2];
          local_168[0][5] = puVar18[3];
          local_168[0][6] = puVar18[4];
          local_168[0][7] = puVar18[0xb];
          local_168[0][8] = puVar18[6];
          local_168[0][9] = puVar18[7];
          local_168[0][10] = puVar18[8];
          local_168[0][0xb] = puVar18[0xc];
          puVar18 = puVar18 + 0x10;
          local_168[0] = local_168[0] + 0xc;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      uVar10 = iVar22 - iVar11;
      uVar17 = (ulonglong)uVar10;
      lVar20 = lVar20 + 8;
    }
    plVar8 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar7 = *(code **)(*plVar8 + 0x78);
    *(undefined4 *)(lVar16 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar7)(plVar8,*(undefined8 *)(lVar16 + 0x10),0);
    break;
  case 0xe:
  case 0x1b:
    goto switchD_1801753a9_caseD_e;
  default:
    if (*(longlong **)(param_1.QuadPart + 0xa0) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1.QuadPart + 0xa0) + 0x10))();
    }
    break;
  case 0x10:
    if (*(longlong *)(param_1.QuadPart + 0xa0) != 0) {
      FUN_18074b280();
    }
    break;
  case 0x11:
    lpAddress = *(LPCVOID *)(param_1.QuadPart + 0xa0);
    SVar12 = VirtualQuery(lpAddress,&local_108,0x30);
    local_d8.RegionSize = local_108.RegionSize;
    goto LAB_180175d77;
  case 0x12:
    lpAddress = *(LPCVOID *)(param_1.QuadPart + 0xa0);
    SVar12 = VirtualQuery(lpAddress,&local_d8,0x30);
LAB_180175d77:
    SVar19 = local_d8.RegionSize;
    if (SVar12 == 0) {
      SVar19 = 0;
    }
    VirtualFree(lpAddress,0,0x8000);
    LOCK();
    DAT_180da4ea8 = DAT_180da4ea8 - SVar19;
    UNLOCK();
    break;
  case 0x15:
    render_message_payload_release(*(undefined8 *)(param_1.QuadPart + 0xa0));
    break;
  case 0x16:
    local_210 = *(undefined4 ***)(param_1.QuadPart + 200);
    local_218 = *(undefined8 *)(param_1.QuadPart + 0xb8);
    gpu_device_get_texture_contents(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1.QuadPart + 0xa0),
                  *(undefined4 *)(param_1.QuadPart + 0xac),*(undefined4 *)(param_1.QuadPart + 0xa8))
    ;
    break;
  case 0x17:
    plVar8 = *(longlong **)(param_1.QuadPart + 0xa0);
    plVar6 = *(longlong **)(param_1.QuadPart + 0xb0);
    local_210 = (undefined4 **)CONCAT44(local_210._4_4_,*(undefined4 *)((longlong)plVar8 + 0x4c));
    local_218 = CONCAT44(local_218._4_4_,(int)plVar8[9]);
    local_208 = plVar6;
    local_200 = plVar8;
    gpu_device_create_gpu_buffer(DAT_180d91cf8,*(undefined4 *)(param_1.QuadPart + 0xa8),
                  *(undefined4 *)(param_1.QuadPart + 0xac),*(undefined4 *)((longlong)plVar8 + 0x44))
    ;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x38))(plVar6);
    }
    (**(code **)(*plVar8 + 0x38))(plVar8);
    break;
  case 0x18:
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_96 = 3;
    local_46 = 0;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_42 = 0;
    local_94 = 0;
    local_8c = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 0;
    local_5c = 0;
    uVar15 = FUN_1802777c0(*(undefined8 *)(DAT_180d91cf8 + 0x121e0));
    gpu_device_get_image_from_texture(DAT_180d91cf8,uVar15,&local_a8);
    if ((((int)local_54 == 1) || ((int)local_54 - 8U < 2)) && (0 < (int)(local_a0 >> 2))) {
      puVar13 = (undefined1 *)(local_a8 + 3);
      uVar17 = local_a0 >> 2 & 0xffffffff;
      do {
        *puVar13 = 0xff;
        puVar13 = puVar13 + 4;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    resource_compiler_save_image(*(undefined8 *)(param_1.QuadPart + 0xb0),&local_a8,
                  *(undefined4 *)(param_1.QuadPart + 0xb8));
    object_destructor_delete(*(undefined8 *)(param_1.QuadPart + 0xb0));
    *(undefined8 *)(param_1.QuadPart + 0xb0) = 0;
    if (((local_98._1_1_ == '\0') && ((char)local_98 == '\0')) && (local_a8 != 0)) {
      FUN_18074b280();
    }
    break;
  case 0x19:
    FUN_1802e1c60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1.QuadPart + 0xa0));
    break;
  case 0x1a:
    if (*(int *)(DAT_180d95e50 + 0x3f0) == 0) {
      lVar16 = DAT_180d91d18 + 0x68;
      local_170 = lVar16;
      iVar11 = _Mtx_lock(lVar16);
      if (iVar11 != 0) {
        std::_Throw_C_error(iVar11);
      }
      if (*(longlong *)(DAT_180d91d18 + 0x60) != 0) {
        while( true ) {
          pcVar7 = *(code **)(**(longlong **)(DAT_180d91d18 + 0x60) + 0x70);
          if (pcVar7 == task_cancel_flag_get) {
            cVar26 = (char)(*(longlong **)(DAT_180d91d18 + 0x60))[3] != '\0';
          }
          else {
            cVar26 = (*pcVar7)();
          }
          if (cVar26 != '\0') break;
          uVar15 = find_current_thread_context(DAT_180d8dce8);
          dequeue_from_producer_180243320(uVar15);
        }
      }
      iVar11 = _Mtx_unlock(lVar16);
      if (iVar11 != 0) {
        std::_Throw_C_error(iVar11);
      }
    }
    uVar15 = FUN_180724df0();
    *(undefined8 *)(DAT_180d91d18 + 0x1578) = uVar15;
    render_draw_debug_stats(*(undefined8 *)(param_1.QuadPart + 0xa0));
    lVar16 = DAT_180d91d18;
    lVar20 = DAT_180d91d18;
    if (*(char *)(DAT_180d91d18 + 0x12e8) == '\0') {
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x48) < DAT_180e580d0) &&
         (_Init_thread_header(&DAT_180e580d0), DAT_180e580d0 == -1)) {
        _DAT_180e580d8 = *(double *)(lVar16 + 0x1578);
        _Init_thread_footer(&DAT_180e580d0);
      }
      LVar14 = DAT_180d9d9e0;
      if (DAT_180d9d9e0.QuadPart == 0) {
        QueryPerformanceCounter(&local_1d8);
        LVar14 = local_1d8;
      }
      lVar20 = DAT_180d91d18;
      dVar27 = (double)(LVar14.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
      dVar28 = dVar27 - *(double *)(lVar16 + 0x1578);
      *(double *)(lVar16 + 0x1580) = dVar28;
      dVar28 = dVar28 + _DAT_180e580d8;
      DAT_180e57a90 = DAT_180e57a90 + (dVar27 - _DAT_180e57a98);
      DAT_180e57a8c = DAT_180e57a8c + 1;
      uVar17 = (ulonglong)DAT_180e57a8c;
      _DAT_180e57a98 = dVar27;
      _DAT_180e580d8 = dVar28;
      if (DAT_180b27018 < DAT_180e57a90) {
        DAT_180e57a90 = 0.0;
        DAT_180e57a8c = 0;
        _DAT_180e580d8 = 0.0;
        *(double *)(lVar16 + 0x1560) = (double)(float)((double)uVar17 / dVar28);
      }
    }
    if (*(uint *)(lVar20 + 0x2cf8) == (*(uint *)(lVar20 + 0x2cf8) / 10) * 10) {
      *(int *)(lVar20 + 0x1570) = *(int *)(lVar20 + 0x1570) + 1;
      dVar27 = DAT_180b27198 / *(double *)(lVar20 + 0x1560) + *(double *)(lVar20 + 0x1568);
      *(double *)(lVar20 + 0x1568) = dVar27;
      if (100000 < *(int *)(lVar20 + 0x1570)) {
        *(undefined4 *)(lVar20 + 0x1570) = 100;
        *(double *)(lVar20 + 0x1568) = dVar27 * DAT_180b26d48;
      }
    }
    object_destructor_delete(*(undefined8 *)(param_1.QuadPart + 0xa8));
    *(undefined8 *)(param_1.QuadPart + 0xa8) = 0;
    break;
  case 0x1c:
    gpu_device_recreate_sampler_states(DAT_180d91cf8);
    break;
  case 0x1d:
    local_148 = *(undefined8 *)(param_1.QuadPart + 0xa0);
    uStack_140 = *(undefined8 *)(param_1.QuadPart + 0xa8);
    local_138 = *(undefined8 *)(param_1.QuadPart + 0xb0);
    uStack_130 = *(undefined8 *)(param_1.QuadPart + 0xb8);
    local_128 = *(undefined4 *)(param_1.QuadPart + 0xc0);
    uStack_124 = *(undefined4 *)(param_1.QuadPart + 0xc4);
    uStack_120 = *(undefined4 *)(param_1.QuadPart + 200);
    uStack_11c = *(undefined4 *)(param_1.QuadPart + 0xcc);
    local_118 = *(undefined8 *)(param_1.QuadPart + 0xd0);
    gpu_device_create_render_texture(DAT_180d91cf8,&local_148,*(undefined8 *)(param_1.QuadPart + 0xd8));
    (**(code **)(**(longlong **)(param_1.QuadPart + 0xd8) + 0x38))();
    break;
  case 0x1e:
    local_198 = *(undefined4 *)(param_1.QuadPart + 0xa0);
    uStack_194 = *(undefined4 *)(param_1.QuadPart + 0xa4);
    uStack_190 = *(undefined4 *)(param_1.QuadPart + 0xa8);
    uStack_18c = *(undefined4 *)(param_1.QuadPart + 0xac);
    local_188 = *(undefined8 *)(param_1.QuadPart + 0xb0);
    local_180 = *(undefined4 *)(param_1.QuadPart + 0xb8);
    gpu_device_create_depth_texture(DAT_180d91cf8,&local_198,*(undefined8 *)(param_1.QuadPart + 0xc0));
    break;
  case 0x1f:
  case 0x2a:
  case 0x2b:
    break;
  case 0x20:
    plVar8 = *(longlong **)(param_1.QuadPart + 0xa0);
    uVar15 = FUN_180399f30(&local_1c0,plVar8[0x21],*(undefined4 *)(param_1.QuadPart + 0xb0));
    smart_ptr_swap_release(plVar8 + 0x20,uVar15);
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    *(undefined4 *)(plVar8[0x20] + 0x3b0) = *(undefined4 *)(DAT_180d91d18 + 0x1550);
    LOCK();
    *(undefined4 *)((longlong)plVar8 + 0x4c) = 0x14;
    UNLOCK();
    if (*(int *)((longlong)plVar8 + 0x4c) == 0x18) {
      *(undefined4 *)((longlong)plVar8 + 0x5c) = 0xffffffff;
    }
    (**(code **)(*plVar8 + 0x38))(plVar8);
    break;
  case 0x21:
    plVar8 = *(longlong **)(param_1.QuadPart + 0xa0);
    FUN_180399f30(&local_1e0,plVar8[0x22],*(undefined4 *)(param_1.QuadPart + 0xb0));
    plVar6 = local_1e0;
    local_1b8 = local_1e0;
    if (local_1e0 != (longlong *)0x0) {
      (**(code **)(*local_1e0 + 0x28))(local_1e0);
    }
    local_1b8 = (longlong *)plVar8[0x23];
    plVar8[0x23] = (longlong)plVar6;
    if (local_1b8 != (longlong *)0x0) {
      (**(code **)(*local_1b8 + 0x38))();
    }
    LOCK();
    *(undefined4 *)((longlong)plVar8 + 0x4c) = 0xd;
    UNLOCK();
    if (*(int *)((longlong)plVar8 + 0x4c) == 0x18) {
      *(undefined4 *)((longlong)plVar8 + 0x5c) = 0xffffffff;
    }
    (**(code **)(*plVar8 + 0x38))(plVar8);
    if (local_1e0 != (longlong *)0x0) {
      (**(code **)(*local_1e0 + 0x38))();
    }
    break;
  case 0x22:
    plVar8 = *(longlong **)(param_1.QuadPart + 0xa0);
    FUN_180399f30(&local_1e8,plVar8[0x24],*(undefined4 *)(param_1.QuadPart + 0xb0));
    plVar6 = local_1e8;
    local_1b0 = local_1e8;
    if (local_1e8 != (longlong *)0x0) {
      (**(code **)(*local_1e8 + 0x28))(local_1e8);
    }
    local_1b0 = (longlong *)plVar8[0x25];
    plVar8[0x25] = (longlong)plVar6;
    if (local_1b0 != (longlong *)0x0) {
      (**(code **)(*local_1b0 + 0x38))();
    }
    LOCK();
    *(undefined4 *)((longlong)plVar8 + 0x4c) = 7;
    UNLOCK();
    if (*(int *)((longlong)plVar8 + 0x4c) == 0x18) {
      *(undefined4 *)((longlong)plVar8 + 0x5c) = 0xffffffff;
    }
    local_1a8 = (longlong *)plVar8[0x24];
    plVar8[0x24] = 0;
    if (local_1a8 != (longlong *)0x0) {
      (**(code **)(*local_1a8 + 0x38))();
    }
    (**(code **)(*plVar8 + 0x38))(plVar8);
    if (local_1e8 != (longlong *)0x0) {
      (**(code **)(*local_1e8 + 0x38))();
    }
    break;
  case 0x23:
    envmap_fetch_sky_colors(*(undefined8 *)(param_1.QuadPart + 0xa0),*(undefined8 *)(param_1.QuadPart + 0xa8))
    ;
    envmap_calculate_sh_of_cubemap(*(undefined8 *)(param_1.QuadPart + 0xa0),*(undefined8 *)(param_1.QuadPart + 0xa8))
    ;
    break;
  case 0x24:
    object_destructor(lVar16,*(undefined8 *)(param_1.QuadPart + 0xa0));
    break;
  case 0x25:
    object_destructor(lVar16,*(undefined8 *)(*(longlong *)(param_1.QuadPart + 0xa0) + 0x18));
    *(undefined8 *)(*(longlong *)(param_1.QuadPart + 0xa0) + 0x18) = 0;
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1.QuadPart + 0xa0) + 0x14);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    break;
  case 0x26:
    unclassified_proc_18023af70(lVar16,*(undefined8 *)(param_1.QuadPart + 0xa0));
    break;
  case 0x27:
    unclassified_proc_18023af70(lVar16,*(undefined8 *)(*(longlong *)(param_1.QuadPart + 0xa0) + 0x18));
    *(undefined8 *)(*(longlong *)(param_1.QuadPart + 0xa0) + 0x18) = 0;
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1.QuadPart + 0xa0) + 0x10);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    break;
  case 0x28:
    FUN_1802093e0();
    break;
  case 0x29:
    sum_thread_pool_counters();
    break;
  case 0x2c:
  case 0x2d:
    if (*(longlong *)(param_1.QuadPart + 0xa0) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1.QuadPart + 0xa0) = 0;
    if (*(longlong *)(param_1.QuadPart + 0xa8) != 0) {
      *(undefined8 *)(*(longlong *)(param_1.QuadPart + 0xa8) + 0x1d8) = 0;
    }
    break;
  case 0x2e:
    uVar15 = FUN_1802777c0(*(undefined8 *)(param_1.QuadPart + 0xa0));
    FUN_180261e00(extraout_XMM0_Da,*(undefined8 *)(param_1.QuadPart + 0xa8),
                  *(undefined4 *)(param_1.QuadPart + 0xb0),uVar15);
    (**(code **)(**(longlong **)(param_1.QuadPart + 0xa0) + 0x38))();
  }
  return;
}




/* render_message_payload_release @ 0x180176650 */

void render_message_payload_release(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    if (*(char *)((longlong)param_1 + 0x11) == '\0') {
      if (((char)param_1[2] == '\0') && (*param_1 != 0)) {
        FUN_18074b280();
      }
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
    }
    FUN_18074b280(param_1);
  }
  return;
}




/* render_debug_stats_record_dtor @ 0x180176690 */

void render_debug_stats_record_dtor(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x68) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x70) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x68) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x48) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x48) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x28) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x28) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  return;
}




/* render_debug_stats_vector_clear @ 0x180176770 */

void render_debug_stats_vector_clear(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x98) {
    render_debug_stats_record_dtor(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* render_debug_stats_vector_dtor @ 0x1801767e0 */

void render_debug_stats_vector_dtor(void)

{
  render_debug_stats_vector_clear();
  return;
}




/* render_profile_entry_dtor @ 0x180176800 */

void render_profile_entry_dtor(undefined8 *param_1)

{
  render_debug_stats_vector_clear();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* render_profile_entry_vector_clear @ 0x180176860 */

void render_profile_entry_vector_clear(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
    render_profile_entry_dtor(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* render_profile_entry_vector_dtor @ 0x1801768c0 */

void render_profile_entry_vector_dtor(void)

{
  render_profile_entry_vector_clear();
  return;
}




/* render_profile_container_dtor @ 0x1801768e0 */

void render_profile_container_dtor(undefined8 *param_1)

{
  render_profile_entry_vector_clear();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* rgl_module_ini_options_ctor @ 0x180176940 */

undefined8 *
rgl_module_ini_options_ctor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13,param_4,0xfffffffffffffffe);
  *pcVar5 = '\0';
  local_48 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar3 = s_Engine_Module_ini_180aea1b8._12_4_;
  uVar2 = s_Engine_Module_ini_180aea1b8._8_4_;
  uVar1 = s_Engine_Module_ini_180aea1b8._4_4_;
  *(undefined4 *)pcVar5 = s_Engine_Module_ini_180aea1b8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_Engine_Module_ini_180aea1b8._16_2_;
  local_40 = 0x11;
  local_38._0_4_ = uVar4;
  option_file_base_init(param_1,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  *param_1 = rglModule_ini_options::vftable;
  param_1[0x1d] = rglString_base::vftable;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x1d] = rglVarString::vftable;
  param_1[0x20] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = rglString_base::vftable;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x21] = rglVarString::vftable;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = _guard_check_icall;
  param_1[0x2b] = rglString_base::vftable;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2b] = rglVarString::vftable;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2f] = rglString_base::vftable;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x2f] = rglVarString::vftable;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = _guard_check_icall;
  param_1[0x39] = rglString_base::vftable;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x39] = rglVarString::vftable;
  param_1[0x3c] = 0;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = rglString_base::vftable;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x3d] = rglVarString::vftable;
  param_1[0x40] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = _guard_check_icall;
  param_1[0x47] = rglString_base::vftable;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x47] = rglVarString::vftable;
  param_1[0x4a] = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x4b] = rglString_base::vftable;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x4b] = rglVarString::vftable;
  param_1[0x4e] = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x52] = 0;
  param_1[0x53] = _guard_check_icall;
  param_1[0x55] = rglString_base::vftable;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x55] = rglVarString::vftable;
  param_1[0x58] = 0;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x59] = rglString_base::vftable;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x59] = rglVarString::vftable;
  param_1[0x5c] = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x60] = 0;
  param_1[0x61] = _guard_check_icall;
  param_1[99] = rglString_base::vftable;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[99] = rglVarString::vftable;
  param_1[0x66] = 0;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x67] = rglString_base::vftable;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x67] = rglVarString::vftable;
  param_1[0x6a] = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = _guard_check_icall;
  param_1[0x71] = rglString_base::vftable;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x71] = rglVarString::vftable;
  param_1[0x74] = 0;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x75] = rglString_base::vftable;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x75] = rglVarString::vftable;
  param_1[0x78] = 0;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = _guard_check_icall;
  param_1[0x7f] = rglString_base::vftable;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x7f] = rglVarString::vftable;
  param_1[0x82] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x83] = rglString_base::vftable;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x83] = rglVarString::vftable;
  param_1[0x86] = 0;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = _guard_check_icall;
  param_1[0x8d] = rglString_base::vftable;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x8d] = rglVarString::vftable;
  param_1[0x90] = 0;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x91] = rglString_base::vftable;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x91] = rglVarString::vftable;
  param_1[0x94] = 0;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = _guard_check_icall;
  param_1[0x9b] = rglString_base::vftable;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9b] = rglVarString::vftable;
  param_1[0x9e] = 0;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9f] = rglString_base::vftable;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0x9f] = rglVarString::vftable;
  param_1[0xa2] = 0;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = _guard_check_icall;
  param_1[0xa9] = rglString_base::vftable;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xa9] = rglVarString::vftable;
  param_1[0xac] = 0;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xad] = rglString_base::vftable;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xad] = rglVarString::vftable;
  param_1[0xb0] = 0;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = _guard_check_icall;
  param_1[0xb7] = rglString_base::vftable;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xb7] = rglVarString::vftable;
  param_1[0xba] = 0;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xbb] = rglString_base::vftable;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xbb] = rglVarString::vftable;
  param_1[0xbe] = 0;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = _guard_check_icall;
  param_1[0xc5] = rglString_base::vftable;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc5] = rglVarString::vftable;
  param_1[200] = 0;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc9] = rglString_base::vftable;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xc9] = rglVarString::vftable;
  param_1[0xcc] = 0;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = _guard_check_icall;
  param_1[0xd3] = rglString_base::vftable;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd3] = rglVarString::vftable;
  param_1[0xd6] = 0;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd7] = rglString_base::vftable;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xd7] = rglVarString::vftable;
  param_1[0xda] = 0;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = _guard_check_icall;
  param_1[0xe1] = rglString_base::vftable;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe1] = rglVarString::vftable;
  param_1[0xe4] = 0;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe5] = rglString_base::vftable;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xe5] = rglVarString::vftable;
  param_1[0xe8] = 0;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xec] = 0;
  param_1[0xed] = _guard_check_icall;
  param_1[0xef] = rglString_base::vftable;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xef] = rglVarString::vftable;
  param_1[0xf2] = 0;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xf3] = rglString_base::vftable;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xf3] = rglVarString::vftable;
  param_1[0xf6] = 0;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = _guard_check_icall;
  param_1[0xfd] = rglString_base::vftable;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0xfd] = rglVarString::vftable;
  param_1[0x100] = 0;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0x101] = rglString_base::vftable;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x101] = rglVarString::vftable;
  param_1[0x104] = 0;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x108] = 0;
  param_1[0x109] = _guard_check_icall;
  param_1[0x10b] = rglString_base::vftable;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10b] = rglVarString::vftable;
  param_1[0x10e] = 0;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10f] = rglString_base::vftable;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x10f] = rglVarString::vftable;
  param_1[0x112] = 0;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x116] = 0;
  param_1[0x117] = _guard_check_icall;
  param_1[0x119] = rglString_base::vftable;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x119] = rglVarString::vftable;
  param_1[0x11c] = 0;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x11d] = rglString_base::vftable;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x11d] = rglVarString::vftable;
  param_1[0x120] = 0;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x124] = 0;
  param_1[0x125] = _guard_check_icall;
  param_1[0x127] = rglString_base::vftable;
  param_1[0x128] = 0;
  *(undefined4 *)(param_1 + 0x129) = 0;
  param_1[0x127] = rglVarString::vftable;
  param_1[0x12a] = 0;
  param_1[0x128] = 0;
  *(undefined4 *)(param_1 + 0x129) = 0;
  param_1[299] = rglString_base::vftable;
  param_1[300] = 0;
  *(undefined4 *)(param_1 + 0x12d) = 0;
  param_1[299] = rglVarString::vftable;
  param_1[0x12e] = 0;
  param_1[300] = 0;
  *(undefined4 *)(param_1 + 0x12d) = 0;
  param_1[0x132] = 0;
  param_1[0x133] = _guard_check_icall;
  param_1[0x135] = rglString_base::vftable;
  param_1[0x136] = 0;
  *(undefined4 *)(param_1 + 0x137) = 0;
  param_1[0x135] = rglVarString::vftable;
  param_1[0x138] = 0;
  param_1[0x136] = 0;
  *(undefined4 *)(param_1 + 0x137) = 0;
  param_1[0x139] = rglString_base::vftable;
  param_1[0x13a] = 0;
  *(undefined4 *)(param_1 + 0x13b) = 0;
  param_1[0x139] = rglVarString::vftable;
  param_1[0x13c] = 0;
  param_1[0x13a] = 0;
  *(undefined4 *)(param_1 + 0x13b) = 0;
  param_1[0x140] = 0;
  param_1[0x141] = _guard_check_icall;
  param_1[0x143] = rglString_base::vftable;
  param_1[0x144] = 0;
  *(undefined4 *)(param_1 + 0x145) = 0;
  param_1[0x143] = rglVarString::vftable;
  param_1[0x146] = 0;
  param_1[0x144] = 0;
  *(undefined4 *)(param_1 + 0x145) = 0;
  param_1[0x147] = rglString_base::vftable;
  param_1[0x148] = 0;
  *(undefined4 *)(param_1 + 0x149) = 0;
  param_1[0x147] = rglVarString::vftable;
  param_1[0x14a] = 0;
  param_1[0x148] = 0;
  *(undefined4 *)(param_1 + 0x149) = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = _guard_check_icall;
  param_1[0x151] = rglString_base::vftable;
  param_1[0x152] = 0;
  *(undefined4 *)(param_1 + 0x153) = 0;
  param_1[0x151] = rglVarString::vftable;
  param_1[0x154] = 0;
  param_1[0x152] = 0;
  *(undefined4 *)(param_1 + 0x153) = 0;
  param_1[0x155] = rglString_base::vftable;
  param_1[0x156] = 0;
  *(undefined4 *)(param_1 + 0x157) = 0;
  param_1[0x155] = rglVarString::vftable;
  param_1[0x158] = 0;
  param_1[0x156] = 0;
  *(undefined4 *)(param_1 + 0x157) = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = _guard_check_icall;
  param_1[0x15f] = rglString_base::vftable;
  param_1[0x160] = 0;
  *(undefined4 *)(param_1 + 0x161) = 0;
  param_1[0x15f] = rglVarString::vftable;
  param_1[0x162] = 0;
  param_1[0x160] = 0;
  *(undefined4 *)(param_1 + 0x161) = 0;
  param_1[0x163] = rglString_base::vftable;
  param_1[0x164] = 0;
  *(undefined4 *)(param_1 + 0x165) = 0;
  param_1[0x163] = rglVarString::vftable;
  param_1[0x166] = 0;
  param_1[0x164] = 0;
  *(undefined4 *)(param_1 + 0x165) = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = _guard_check_icall;
  param_1[0x16d] = rglString_base::vftable;
  param_1[0x16e] = 0;
  *(undefined4 *)(param_1 + 0x16f) = 0;
  param_1[0x16d] = rglVarString::vftable;
  param_1[0x170] = 0;
  param_1[0x16e] = 0;
  *(undefined4 *)(param_1 + 0x16f) = 0;
  param_1[0x171] = rglString_base::vftable;
  param_1[0x172] = 0;
  *(undefined4 *)(param_1 + 0x173) = 0;
  param_1[0x171] = rglVarString::vftable;
  param_1[0x174] = 0;
  param_1[0x172] = 0;
  *(undefined4 *)(param_1 + 0x173) = 0;
  param_1[0x178] = 0;
  param_1[0x179] = _guard_check_icall;
  param_1[0x17b] = rglString_base::vftable;
  param_1[0x17c] = 0;
  *(undefined4 *)(param_1 + 0x17d) = 0;
  param_1[0x17b] = rglVarString::vftable;
  param_1[0x17e] = 0;
  param_1[0x17c] = 0;
  *(undefined4 *)(param_1 + 0x17d) = 0;
  param_1[0x17f] = rglString_base::vftable;
  param_1[0x180] = 0;
  *(undefined4 *)(param_1 + 0x181) = 0;
  param_1[0x17f] = rglVarString::vftable;
  param_1[0x182] = 0;
  param_1[0x180] = 0;
  *(undefined4 *)(param_1 + 0x181) = 0;
  param_1[0x186] = 0;
  param_1[0x187] = _guard_check_icall;
  param_1[0x189] = rglString_base::vftable;
  param_1[0x18a] = 0;
  *(undefined4 *)(param_1 + 0x18b) = 0;
  param_1[0x189] = rglVarString::vftable;
  param_1[0x18c] = 0;
  param_1[0x18a] = 0;
  *(undefined4 *)(param_1 + 0x18b) = 0;
  param_1[0x18d] = rglString_base::vftable;
  param_1[0x18e] = 0;
  *(undefined4 *)(param_1 + 399) = 0;
  param_1[0x18d] = rglVarString::vftable;
  param_1[400] = 0;
  param_1[0x18e] = 0;
  *(undefined4 *)(param_1 + 399) = 0;
  param_1[0x194] = 0;
  param_1[0x195] = _guard_check_icall;
  param_1[0x197] = rglString_base::vftable;
  param_1[0x198] = 0;
  *(undefined4 *)(param_1 + 0x199) = 0;
  param_1[0x197] = rglVarString::vftable;
  param_1[0x19a] = 0;
  param_1[0x198] = 0;
  *(undefined4 *)(param_1 + 0x199) = 0;
  param_1[0x19b] = rglString_base::vftable;
  param_1[0x19c] = 0;
  *(undefined4 *)(param_1 + 0x19d) = 0;
  param_1[0x19b] = rglVarString::vftable;
  param_1[0x19e] = 0;
  param_1[0x19c] = 0;
  *(undefined4 *)(param_1 + 0x19d) = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = _guard_check_icall;
  param_1[0x1a5] = rglString_base::vftable;
  param_1[0x1a6] = 0;
  *(undefined4 *)(param_1 + 0x1a7) = 0;
  param_1[0x1a5] = rglVarString::vftable;
  param_1[0x1a8] = 0;
  param_1[0x1a6] = 0;
  *(undefined4 *)(param_1 + 0x1a7) = 0;
  param_1[0x1a9] = rglString_base::vftable;
  param_1[0x1aa] = 0;
  *(undefined4 *)(param_1 + 0x1ab) = 0;
  param_1[0x1a9] = rglVarString::vftable;
  param_1[0x1ac] = 0;
  param_1[0x1aa] = 0;
  *(undefined4 *)(param_1 + 0x1ab) = 0;
  param_1[0x1b0] = 0;
  param_1[0x1b1] = _guard_check_icall;
  param_1[0x1b3] = rglString_base::vftable;
  param_1[0x1b4] = 0;
  *(undefined4 *)(param_1 + 0x1b5) = 0;
  param_1[0x1b3] = rglVarString::vftable;
  param_1[0x1b6] = 0;
  param_1[0x1b4] = 0;
  *(undefined4 *)(param_1 + 0x1b5) = 0;
  param_1[0x1b7] = rglString_base::vftable;
  param_1[0x1b8] = 0;
  *(undefined4 *)(param_1 + 0x1b9) = 0;
  param_1[0x1b7] = rglVarString::vftable;
  param_1[0x1ba] = 0;
  param_1[0x1b8] = 0;
  *(undefined4 *)(param_1 + 0x1b9) = 0;
  param_1[0x1be] = 0;
  param_1[0x1bf] = _guard_check_icall;
  param_1[0x1c1] = rglString_base::vftable;
  param_1[0x1c2] = 0;
  *(undefined4 *)(param_1 + 0x1c3) = 0;
  param_1[0x1c1] = rglVarString::vftable;
  param_1[0x1c4] = 0;
  param_1[0x1c2] = 0;
  *(undefined4 *)(param_1 + 0x1c3) = 0;
  param_1[0x1c5] = rglString_base::vftable;
  param_1[0x1c6] = 0;
  *(undefined4 *)(param_1 + 0x1c7) = 0;
  param_1[0x1c5] = rglVarString::vftable;
  param_1[0x1c8] = 0;
  param_1[0x1c6] = 0;
  *(undefined4 *)(param_1 + 0x1c7) = 0;
  param_1[0x1cc] = 0;
  param_1[0x1cd] = _guard_check_icall;
  param_1[0x1cf] = rglString_base::vftable;
  param_1[0x1d0] = 0;
  *(undefined4 *)(param_1 + 0x1d1) = 0;
  param_1[0x1cf] = rglVarString::vftable;
  param_1[0x1d2] = 0;
  param_1[0x1d0] = 0;
  *(undefined4 *)(param_1 + 0x1d1) = 0;
  param_1[0x1d3] = rglString_base::vftable;
  param_1[0x1d4] = 0;
  *(undefined4 *)(param_1 + 0x1d5) = 0;
  param_1[0x1d3] = rglVarString::vftable;
  param_1[0x1d6] = 0;
  param_1[0x1d4] = 0;
  *(undefined4 *)(param_1 + 0x1d5) = 0;
  param_1[0x1da] = 0;
  param_1[0x1db] = _guard_check_icall;
  param_1[0x1dd] = rglString_base::vftable;
  param_1[0x1de] = 0;
  *(undefined4 *)(param_1 + 0x1df) = 0;
  param_1[0x1dd] = rglVarString::vftable;
  param_1[0x1e0] = 0;
  param_1[0x1de] = 0;
  *(undefined4 *)(param_1 + 0x1df) = 0;
  param_1[0x1e1] = rglString_base::vftable;
  param_1[0x1e2] = 0;
  *(undefined4 *)(param_1 + 0x1e3) = 0;
  param_1[0x1e1] = rglVarString::vftable;
  param_1[0x1e4] = 0;
  param_1[0x1e2] = 0;
  *(undefined4 *)(param_1 + 0x1e3) = 0;
  param_1[0x1e8] = 0;
  param_1[0x1e9] = _guard_check_icall;
  varstring_array6_ctor(param_1 + 0x1ea);
  return param_1;
}




/* rgl_module_ini_options_deleting_dtor @ 0x180177670 */

void * rgl_module_ini_options_deleting_dtor(void *param_1,ulonglong param_2)

{
  rgl_module_ini_options_dtor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* rgl_module_ini_options_dtor @ 0x1801776b0 */

void rgl_module_ini_options_dtor(longlong param_1)

{
  varstring_array6_dtor(param_1 + 0xf50);
  config_field_destructor(param_1 + 0xee0);
  config_field_destructor(param_1 + 0xe70);
  config_field_destructor(param_1 + 0xe00);
  config_field_destructor(param_1 + 0xd90);
  config_field_destructor(param_1 + 0xd20);
  config_field_destructor(param_1 + 0xcb0);
  config_field_destructor(param_1 + 0xc40);
  config_field_destructor(param_1 + 0xbd0);
  config_field_destructor(param_1 + 0xb60);
  config_field_destructor(param_1 + 0xaf0);
  config_field_destructor(param_1 + 0xa80);
  config_field_destructor(param_1 + 0xa10);
  config_field_destructor(param_1 + 0x9a0);
  config_field_destructor(param_1 + 0x930);
  config_field_destructor(param_1 + 0x8c0);
  config_field_destructor(param_1 + 0x850);
  config_field_destructor(param_1 + 0x7e0);
  config_field_destructor(param_1 + 0x770);
  config_field_destructor(param_1 + 0x700);
  config_field_destructor(param_1 + 0x690);
  config_field_destructor(param_1 + 0x620);
  config_field_destructor(param_1 + 0x5b0);
  config_field_destructor(param_1 + 0x540);
  config_field_destructor(param_1 + 0x4d0);
  config_field_destructor(param_1 + 0x460);
  config_field_destructor(param_1 + 0x3f0);
  config_field_destructor(param_1 + 0x380);
  config_field_destructor(param_1 + 0x310);
  config_field_destructor(param_1 + 0x2a0);
  config_field_destructor(param_1 + 0x230);
  config_field_destructor(param_1 + 0x1c0);
  config_field_destructor(param_1 + 0x150);
  config_field_destructor(param_1 + 0xe0);
  option_file_base_destructor(param_1);
  return;
}




/* options_register_warning_settings @ 0x180177890 */

ulonglong options_register_warning_settings(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  ulonglong in_RAX;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  char *pcVar5;
  undefined1 *puVar6;
  uint local_res10 [2];
  
  if (*(int *)(param_2 + 0x10) == 0x15) {
    iVar3 = strcmp(*(char **)(param_2 + 8),"disable_warning_lines");
    in_RAX = CONCAT44(extraout_var,iVar3);
    if (iVar3 == 0) {
      pcVar5 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar5 = *(char **)(param_3 + 8);
      }
      local_res10[0] = atoi(pcVar5);
      lVar1 = DAT_180d91d90;
      uVar4 = CONCAT44(extraout_var_00,local_res10[0]);
      if (*(longlong *)(DAT_180d91d90 + 0x4c0) != 0) {
        cVar2 = (**(code **)(DAT_180d91d90 + 0x4c8))(local_res10);
        if (cVar2 == '\0') {
          if (DAT_180d8dce0 == '\0') {
            puVar6 = &DAT_180a6d643;
            if (*(undefined1 **)(lVar1 + 0x470) != (undefined1 *)0x0) {
              puVar6 = *(undefined1 **)(lVar1 + 0x470);
            }
            FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                          ,puVar6);
          }
          *(undefined4 *)(lVar1 + 0x460) = *(undefined4 *)(lVar1 + 0x4a8);
          return CONCAT71((uint7)(uint3)((uint)*(undefined4 *)(lVar1 + 0x4a8) >> 8),1);
        }
        uVar4 = (ulonglong)local_res10[0];
      }
      *(int *)(lVar1 + 0x460) = (int)uVar4;
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
  }
  if (*(int *)(param_2 + 0x10) == 0x12) {
    iVar3 = strcmp(*(char **)(param_2 + 8),"detailed_sound_log");
    in_RAX = CONCAT44(extraout_var_01,iVar3);
    if (iVar3 == 0) {
      pcVar5 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar5 = *(char **)(param_3 + 8);
      }
      iVar3 = atoi(pcVar5);
      in_RAX = CONCAT44(extraout_var_02,iVar3);
      local_res10[0] = (uint)(iVar3 != 0);
      if ((*(longlong *)(param_1 + 0xa00) != 0) &&
         (in_RAX = (**(code **)(param_1 + 0xa08))(local_res10), (char)in_RAX == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar6 = &DAT_180a6d643;
          if (*(undefined1 **)(param_1 + 0x9b0) != (undefined1 *)0x0) {
            puVar6 = *(undefined1 **)(param_1 + 0x9b0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar6);
        }
        *(undefined4 *)(param_1 + 0x9a0) = *(undefined4 *)(param_1 + 0x9e8);
        return (ulonglong)(uint3)((uint)*(undefined4 *)(param_1 + 0x9e8) >> 8) << 8;
      }
      *(uint *)(param_1 + 0x9a0) = local_res10[0];
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* options_register_perf_reporter @ 0x180177a40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void options_register_perf_reporter(longlong param_1)

{
  int iVar1;
  char cVar2;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [32];
  ulonglong local_18;
  
  local_58 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  iVar1 = *(int *)(param_1 + 0xbd0);
  if (*(int *)(param_1 + 0xbd0) < 1) {
    iVar1 = 1;
  }
  options_value_21(param_1,iVar1);
  local_50 = rglConstString<32>::vftable;
  local_48 = local_38;
  local_38[0] = '\0';
  local_40 = 0x1b;
  strcpy_s(local_38,0x20,"CampaignPerformanceReporter");
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_50);
  local_50 = rglString_base::vftable;
  if (cVar2 != '\0') {
    options_value_21(param_1,10);
  }
  return;
}




/* options_register_engine_settings @ 0x180177b20 */

void options_register_engine_settings(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined ***pppuVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char cVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined8 local_res8;
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  ulonglong local_58;
  undefined **local_50;
  char *local_48;
  code *local_40;
  code *local_38;
  
  local_40 = FUN_18017a240;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x128) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x130);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x140) != (code *)0x0) {
      (**(code **)(param_1 + 0x140))(pppuVar1,0,0,param_4,0xfffffffffffffffe);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x140) = local_40;
    *(code **)(param_1 + 0x148) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x10))(param_1 + 0xe8,"enable_deterministic_mode");
  *(undefined4 *)(param_1 + 0x128) = 0;
  local_res8._0_4_ = 0;
  uVar9 = 0;
  if ((*(longlong *)(param_1 + 0x140) != 0) &&
     (cVar8 = (**(code **)(param_1 + 0x148))(&local_res8), uVar9 = (undefined4)local_res8,
     cVar8 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0xf0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    uVar9 = *(undefined4 *)(param_1 + 0x128);
  }
  *(undefined4 *)(param_1 + 0xe0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8._4_4_ << 0x20);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x140) != 0) {
    cVar8 = (**(code **)(param_1 + 0x148))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0xf0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x128);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xe4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0xe0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a220;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x198) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x1a0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x1b0) != (code *)0x0) {
      (**(code **)(param_1 + 0x1b0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x1b0) = local_40;
    *(code **)(param_1 + 0x1b8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x158) + 0x10))(param_1 + 0x158,"log_level");
  *(undefined4 *)(param_1 + 0x198) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x1b8))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x198);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x150) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x1b8))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x198);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x154) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x150);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a200;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x208) = 1;
  pppuVar1 = (undefined ***)(param_1 + 0x210);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x220) != (code *)0x0) {
      (**(code **)(param_1 + 0x220))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x220) = local_40;
    *(code **)(param_1 + 0x228) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1c8) + 0x10))(param_1 + 0x1c8,"use_texture_tags");
  *(undefined4 *)(param_1 + 0x208) = 1;
  local_res8._0_4_ = 1;
  uVar9 = 1;
  if ((*(longlong *)(param_1 + 0x220) != 0) &&
     (cVar8 = (**(code **)(param_1 + 0x228))(&local_res8), uVar9 = (undefined4)local_res8,
     cVar8 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x1d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    uVar9 = *(undefined4 *)(param_1 + 0x208);
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar9;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  uVar9 = 1;
  if (*(longlong *)(param_1 + 0x220) != 0) {
    cVar8 = (**(code **)(param_1 + 0x228))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x1d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x208);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1c4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x1c0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x238) + 0x10))(param_1 + 0x238,"screenshot_format");
  *(undefined4 *)(param_1 + 0x278) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar8 = (**(code **)(param_1 + 0x298))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x230) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar8 = (**(code **)(param_1 + 0x298))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x234) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x230);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x2a8) + 0x10))(param_1 + 0x2a8,"terrain_compression_type");
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x300) != 0) {
    cVar8 = (**(code **)(param_1 + 0x308))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x2b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x2e8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x2a0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x300) != 0) {
    cVar8 = (**(code **)(param_1 + 0x308))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x2b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x2e8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x2a4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x2a0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x858) + 0x10))
            (param_1 + 0x858,"high_quality_screenshot_width");
  *(undefined4 *)(param_1 + 0x898) = 0x1e00;
  local_res8._0_4_ = 0x1e00;
  uVar9 = 0x1e00;
  if ((*(longlong *)(param_1 + 0x8b0) != 0) &&
     (cVar8 = (**(code **)(param_1 + 0x8b8))(&local_res8), uVar9 = (undefined4)local_res8,
     cVar8 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x860) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x860);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    uVar9 = *(undefined4 *)(param_1 + 0x898);
  }
  *(undefined4 *)(param_1 + 0x850) = uVar9;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,0x1e00);
  uVar9 = 0x1e00;
  if (*(longlong *)(param_1 + 0x8b0) == 0) {
LAB_180178213:
    *(undefined4 *)(param_1 + 0x854) = uVar9;
  }
  else {
    cVar8 = (**(code **)(param_1 + 0x8b8))(&local_res8);
    if (cVar8 != '\0') {
      uVar9 = (undefined4)local_res8;
      goto LAB_180178213;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x860) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x860);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    *(undefined4 *)(param_1 + 0x854) = *(undefined4 *)(param_1 + 0x898);
  }
  local_res8 = (undefined4 *)(param_1 + 0x850);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x8c8) + 0x10))
            (param_1 + 0x8c8,"high_quality_screenshot_height");
  *(undefined4 *)(param_1 + 0x908) = 0x10e0;
  local_res8._0_4_ = 0x10e0;
  uVar9 = 0x10e0;
  if ((*(longlong *)(param_1 + 0x920) != 0) &&
     (cVar8 = (**(code **)(param_1 + 0x928))(&local_res8), uVar9 = (undefined4)local_res8,
     cVar8 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x8d0) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x8d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    uVar9 = *(undefined4 *)(param_1 + 0x908);
  }
  *(undefined4 *)(param_1 + 0x8c0) = uVar9;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,0x10e0);
  uVar9 = 0x10e0;
  if (*(longlong *)(param_1 + 0x920) == 0) {
LAB_1801782fc:
    *(undefined4 *)(param_1 + 0x8c4) = uVar9;
  }
  else {
    cVar8 = (**(code **)(param_1 + 0x928))(&local_res8);
    if (cVar8 != '\0') {
      uVar9 = (undefined4)local_res8;
      goto LAB_1801782fc;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x8d0) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x8d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    *(undefined4 *)(param_1 + 0x8c4) = *(undefined4 *)(param_1 + 0x908);
  }
  local_res8 = (undefined4 *)(param_1 + 0x8c0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x938) + 0x10))
            (param_1 + 0x938,"high_quality_screenshot_frame_count");
  *(undefined4 *)(param_1 + 0x978) = 10;
  local_res8._0_4_ = 10;
  uVar9 = 10;
  if ((*(longlong *)(param_1 + 0x990) != 0) &&
     (cVar8 = (**(code **)(param_1 + 0x998))(&local_res8), uVar9 = (undefined4)local_res8,
     cVar8 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x940) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1 + 0x940);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar10);
    }
    uVar9 = *(undefined4 *)(param_1 + 0x978);
  }
  *(undefined4 *)(param_1 + 0x930) = uVar9;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,10);
  uVar9 = 10;
  if (*(longlong *)(param_1 + 0x990) != 0) {
    cVar8 = (**(code **)(param_1 + 0x998))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x940) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x940);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      *(undefined4 *)(param_1 + 0x934) = *(undefined4 *)(param_1 + 0x978);
      goto LAB_1801783ec;
    }
    uVar9 = (undefined4)local_res8;
  }
  *(undefined4 *)(param_1 + 0x934) = uVar9;
LAB_1801783ec:
  local_res8 = (undefined4 *)(param_1 + 0x930);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a1e0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x358) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x360);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x370) != (code *)0x0) {
      (**(code **)(param_1 + 0x370))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x370) = local_40;
    *(code **)(param_1 + 0x378) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x318) + 0x10))
            (param_1 + 0x318,"disable_data_parallelization");
  *(undefined4 *)(param_1 + 0x358) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x370) != 0) {
    cVar8 = (**(code **)(param_1 + 0x378))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 800);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x358);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x310) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x370) != 0) {
    cVar8 = (**(code **)(param_1 + 0x378))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 800);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x358);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x314) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x310);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a1c0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x3d0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x3e0) != (code *)0x0) {
      (**(code **)(param_1 + 0x3e0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x3e0) = local_40;
    *(code **)(param_1 + 1000) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x388) + 0x10))(param_1 + 0x388,"disable_async_render_jobs");
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x3e0) != 0) {
    cVar8 = (**(code **)(param_1 + 1000))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x3c8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x380) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x3e0) != 0) {
    cVar8 = (**(code **)(param_1 + 1000))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x3c8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 900) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x380);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a1a0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x438) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x440);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x450) != (code *)0x0) {
      (**(code **)(param_1 + 0x450))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x450) = local_40;
    *(code **)(param_1 + 0x458) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x3f8) + 0x10))(param_1 + 0x3f8,"disable_async_predraw");
  *(undefined4 *)(param_1 + 0x438) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar8 = (**(code **)(param_1 + 0x458))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar8 = (**(code **)(param_1 + 0x458))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x3f0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a180;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xf28) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xf30);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xf40) != (code *)0x0) {
      (**(code **)(param_1 + 0xf40))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xf40) = local_40;
    *(code **)(param_1 + 0xf48) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0xee8) + 0x10))(param_1 + 0xee8,"disable_async_physics");
  *(undefined4 *)(param_1 + 0xf28) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0xf40) != 0) {
    cVar8 = (**(code **)(param_1 + 0xf48))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xef0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0xef0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0xf28);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xee0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0xf40) != 0) {
    cVar8 = (**(code **)(param_1 + 0xf48))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xef0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0xef0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0xf28);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xee4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0xee0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a160;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x4b0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x4c0) != (code *)0x0) {
      (**(code **)(param_1 + 0x4c0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x4c0) = local_40;
    *(code **)(param_1 + 0x4c8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x468) + 0x10))(param_1 + 0x468,"disable_tableau_cache");
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x4c0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x4c8))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x470) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x470);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x4a8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x460) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x4c0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x4c8))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x470) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x470);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x4a8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x464) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x460);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a140;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x518) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x520);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x530) != (code *)0x0) {
      (**(code **)(param_1 + 0x530))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x530) = local_40;
    *(code **)(param_1 + 0x538) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x4d8) + 0x10))
            (param_1 + 0x4d8,"enable_occluder_depth_prepass");
  *(undefined4 *)(param_1 + 0x518) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x530) != 0) {
    cVar8 = (**(code **)(param_1 + 0x538))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x4e0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x4e0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x518);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x4d0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x530) != 0) {
    cVar8 = (**(code **)(param_1 + 0x538))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x4e0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x4e0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x518);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x4d4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x4d0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a120;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x588) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x590);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x5a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x5a0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x5a0) = local_40;
    *(code **)(param_1 + 0x5a8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x548) + 0x10))(param_1 + 0x548,"disable_oros");
  *(undefined4 *)(param_1 + 0x588) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x5a0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x5a8))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x550) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x550);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x588);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x540) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x5a0) != 0) {
    cVar8 = (**(code **)(param_1 + 0x5a8))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x550) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x550);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x588);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x544) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x540);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a100;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x600);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x610) != (code *)0x0) {
      (**(code **)(param_1 + 0x610))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x610) = local_40;
    *(code **)(param_1 + 0x618) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x5b8) + 0x10))(param_1 + 0x5b8,"disable_dynamic_instancing")
  ;
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x610) != 0) {
    cVar8 = (**(code **)(param_1 + 0x618))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x5f8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x5b0) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x610) != 0) {
    cVar8 = (**(code **)(param_1 + 0x618))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x5f8);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x5b4) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x5b0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a0e0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x668) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x670);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x680) != (code *)0x0) {
      (**(code **)(param_1 + 0x680))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x680) = local_40;
    *(code **)(param_1 + 0x688) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x628) + 0x10))
            (param_1 + 0x628,"disable_shadow_occlusion_pass");
  *(undefined4 *)(param_1 + 0x668) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x680) != 0) {
    cVar8 = (**(code **)(param_1 + 0x688))(&local_res8);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x630) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x630);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x668);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x620) = uVar9;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar9 = 0;
  if (*(longlong *)(param_1 + 0x680) != 0) {
    cVar8 = (**(code **)(param_1 + 0x688))(&local_res8,pppuVar1);
    if (cVar8 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x630) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x630);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar10);
      }
      uVar9 = *(undefined4 *)(param_1 + 0x668);
    }
    else {
      uVar9 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x624) = uVar9;
  local_res8 = (undefined4 *)(param_1 + 0x620);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a0c0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x6e0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x6f0) != (code *)0x0) {
      (**(code **)(param_1 + 0x6f0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x6f0) = local_40;
    *(code **)(param_1 + 0x6f8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0x690;
  (**(code **)(*(longlong *)(param_1 + 0x698) + 0x10))
            ((longlong *)(param_1 + 0x698),"always_check_modifications");
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a0a0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x748) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x750);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0x760) != (code *)0x0) {
      (**(code **)(param_1 + 0x760))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0x760) = local_40;
    *(code **)(param_1 + 0x768) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0x700;
  (**(code **)(*(longlong *)(param_1 + 0x708) + 0x10))
            ((longlong *)(param_1 + 0x708),"check_colormap_flags");
  *(undefined4 *)(param_1 + 0x748) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a080;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x7c0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 2000) != (code *)0x0) {
      (**(code **)(param_1 + 2000))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 2000) = local_40;
    *(code **)(param_1 + 0x7d8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0x770;
  (**(code **)(*(longlong *)(param_1 + 0x778) + 0x10))
            ((longlong *)(param_1 + 0x778),"disable_camera_precision_offset");
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  uVar2 = param_1 + 0x7e0;
  (**(code **)(*(longlong *)(param_1 + 0x7e8) + 0x10))
            ((longlong *)(param_1 + 0x7e8),"screenshot_mod");
  *(undefined4 *)(param_1 + 0x828) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a060;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x9e8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0x9f0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xa00) != (code *)0x0) {
      (**(code **)(param_1 + 0xa00))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xa00) = local_40;
    *(code **)(param_1 + 0xa08) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0x9a0;
  (**(code **)(*(longlong *)(param_1 + 0x9a8) + 0x10))
            ((longlong *)(param_1 + 0x9a8),"detailed_sound_log");
  *(undefined4 *)(param_1 + 0x9e8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a040;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xa58) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xa60);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xa70) != (code *)0x0) {
      (**(code **)(param_1 + 0xa70))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xa70) = local_40;
    *(code **)(param_1 + 0xa78) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xa10;
  (**(code **)(*(longlong *)(param_1 + 0xa18) + 0x10))
            ((longlong *)(param_1 + 0xa18),"use_depth_flipping");
  *(undefined4 *)(param_1 + 0xa58) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a020;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xac8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xad0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xae0) != (code *)0x0) {
      (**(code **)(param_1 + 0xae0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xae0) = local_40;
    *(code **)(param_1 + 0xae8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  lVar3 = param_1 + 0xa80;
  (**(code **)(*(longlong *)(param_1 + 0xa88) + 0x10))
            ((longlong *)(param_1 + 0xa88),"show_scene_terrain_layer_errors");
  *(undefined4 *)(param_1 + 0xac8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(lVar3,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(lVar3,&local_res8);
  local_res8 = (undefined4 *)lVar3;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18017a000;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xb38) = 1;
  pppuVar1 = (undefined ***)(param_1 + 0xb40);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xb50) != (code *)0x0) {
      (**(code **)(param_1 + 0xb50))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xb50) = local_40;
    *(code **)(param_1 + 0xb58) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  lVar3 = param_1 + 0xaf0;
  (**(code **)(*(longlong *)(param_1 + 0xaf8) + 0x10))
            ((longlong *)(param_1 + 0xaf8),"use_physics_engine");
  *(undefined4 *)(param_1 + 0xb38) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(lVar3,&local_res8);
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(lVar3,&local_res8);
  local_res8 = (undefined4 *)lVar3;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179fe0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xba8) = 1;
  pppuVar1 = (undefined ***)(param_1 + 0xbb0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xbc0) != (code *)0x0) {
      (**(code **)(param_1 + 0xbc0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xbc0) = local_40;
    *(code **)(param_1 + 0xbc8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  lVar3 = param_1 + 0xb60;
  (**(code **)(*(longlong *)(param_1 + 0xb68) + 0x10))
            ((longlong *)(param_1 + 0xb68),"do_sound_one_shot_events");
  *(undefined4 *)(param_1 + 0xba8) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(lVar3,&local_res8);
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(lVar3,&local_res8);
  local_res8 = (undefined4 *)lVar3;
  vector_push_back(param_1 + 8,&local_res8);
  uVar2 = param_1 + 0xbd0;
  (**(code **)(*(longlong *)(param_1 + 0xbd8) + 0x10))
            ((longlong *)(param_1 + 0xbd8),"limited_framerate");
  *(undefined4 *)(param_1 + 0xc18) = 0xf;
  local_res8._0_4_ = 0xf;
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,0xf);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179fc0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xc88) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xc90);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xca0) != (code *)0x0) {
      (**(code **)(param_1 + 0xca0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xca0) = local_40;
    *(code **)(param_1 + 0xca8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xc40;
  (**(code **)(*(longlong *)(param_1 + 0xc48) + 0x10))
            ((longlong *)(param_1 + 0xc48),"disable_gui_messages");
  *(undefined4 *)(param_1 + 0xc88) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179fa0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xcf8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xd00);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xd10) != (code *)0x0) {
      (**(code **)(param_1 + 0xd10))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xd10) = local_40;
    *(code **)(param_1 + 0xd18) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xcb0;
  (**(code **)(*(longlong *)(param_1 + 0xcb8) + 0x10))
            ((longlong *)(param_1 + 0xcb8),"supports_postfx_lens_flares");
  *(undefined4 *)(param_1 + 0xcf8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179f80;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xd68) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xd70);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xd80) != (code *)0x0) {
      (**(code **)(param_1 + 0xd80))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xd80) = local_40;
    *(code **)(param_1 + 0xd88) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xd20;
  (**(code **)(*(longlong *)(param_1 + 0xd28) + 0x10))
            ((longlong *)(param_1 + 0xd28),"supports_postfx_streaks");
  *(undefined4 *)(param_1 + 0xd68) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179f60;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xdd8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xde0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xdf0) != (code *)0x0) {
      (**(code **)(param_1 + 0xdf0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xdf0) = local_40;
    *(code **)(param_1 + 0xdf8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xd90;
  (**(code **)(*(longlong *)(param_1 + 0xd98) + 0x10))
            ((longlong *)(param_1 + 0xd98),"supports_postfx_chromatic_aberration");
  *(undefined4 *)(param_1 + 0xdd8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_180179f40;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xe48) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xe50);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xe60) != (code *)0x0) {
      (**(code **)(param_1 + 0xe60))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xe60) = local_40;
    *(code **)(param_1 + 0xe68) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  uVar2 = param_1 + 0xe00;
  (**(code **)(*(longlong *)(param_1 + 0xe08) + 0x10))
            ((longlong *)(param_1 + 0xe08),"supports_postfx_hexagon_vignette");
  *(undefined4 *)(param_1 + 0xe48) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar2,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar2,&local_res8);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = option_lambda_rtti_query;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0xeb8) = 0;
  pppuVar1 = (undefined ***)(param_1 + 0xec0);
  if (pppuVar1 != &local_50) {
    if (*(code **)(param_1 + 0xed0) != (code *)0x0) {
      (**(code **)(param_1 + 0xed0))(pppuVar1,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(pppuVar1,&local_50,1);
    }
    *(code **)(param_1 + 0xed0) = local_40;
    *(code **)(param_1 + 0xed8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  lVar3 = param_1 + 0xe70;
  (**(code **)(*(longlong *)(param_1 + 0xe78) + 0x10))
            ((longlong *)(param_1 + 0xe78),"supports_postfx_vignette");
  *(undefined4 *)(param_1 + 0xeb8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(lVar3,&local_res8);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(lVar3,&local_res8);
  local_res8 = (undefined4 *)lVar3;
  vector_push_back(param_1 + 8,&local_res8);
  lVar3 = param_1 + 0xf50;
  (**(code **)(*(longlong *)(param_1 + 0xf90) + 0x10))
            ((longlong *)(param_1 + 0xf90),"prt_edit_data_folder");
  local_50 = rglVarString::vftable;
  local_38 = (code *)0x0;
  local_48 = (char *)0x0;
  local_40 = (code *)((ulonglong)local_40 & 0xffffffff00000000);
  FUN_180722b50(&local_50,0x2b);
  pcVar7 = local_48;
  uVar4 = s___rglfileserver_taleworlds_com_P_180aea568._8_8_;
  *(undefined8 *)local_48 = s___rglfileserver_taleworlds_com_P_180aea568._0_8_;
  *(undefined8 *)(local_48 + 8) = uVar4;
  uVar6 = s___rglfileserver_taleworlds_com_P_180aea568._28_4_;
  uVar5 = s___rglfileserver_taleworlds_com_P_180aea568._24_4_;
  uVar9 = s___rglfileserver_taleworlds_com_P_180aea568._20_4_;
  *(undefined4 *)(local_48 + 0x10) = s___rglfileserver_taleworlds_com_P_180aea568._16_4_;
  *(undefined4 *)(local_48 + 0x14) = uVar9;
  *(undefined4 *)(local_48 + 0x18) = uVar5;
  *(undefined4 *)(local_48 + 0x1c) = uVar6;
  *(undefined8 *)(local_48 + 0x20) = s___rglfileserver_taleworlds_com_P_180aea568._32_8_;
  *(undefined4 *)(local_48 + 0x28) = s___rglfileserver_taleworlds_com_P_180aea568._40_4_;
  local_40 = (code *)CONCAT44(local_40._4_4_,0x2b);
  FUN_180722f70(param_1 + 0xfd0,&local_50);
  local_50 = rglVarString::vftable;
  if (pcVar7 != (char *)0x0) {
    FUN_18074b280(pcVar7);
  }
  local_48 = (char *)0x0;
  local_38 = (code *)((ulonglong)local_38 & 0xffffffff00000000);
  local_50 = rglString_base::vftable;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (char *)0x0;
  local_60 = 0;
  FUN_180722b50(&local_70,0x2b);
  uVar4 = s___rglfileserver_taleworlds_com_P_180aea568._8_8_;
  *(undefined8 *)local_68 = s___rglfileserver_taleworlds_com_P_180aea568._0_8_;
  *(undefined8 *)(local_68 + 8) = uVar4;
  uVar6 = s___rglfileserver_taleworlds_com_P_180aea568._28_4_;
  uVar5 = s___rglfileserver_taleworlds_com_P_180aea568._24_4_;
  uVar9 = s___rglfileserver_taleworlds_com_P_180aea568._20_4_;
  *(undefined4 *)(local_68 + 0x10) = s___rglfileserver_taleworlds_com_P_180aea568._16_4_;
  *(undefined4 *)(local_68 + 0x14) = uVar9;
  *(undefined4 *)(local_68 + 0x18) = uVar5;
  *(undefined4 *)(local_68 + 0x1c) = uVar6;
  *(undefined8 *)(local_68 + 0x20) = s___rglfileserver_taleworlds_com_P_180aea568._32_8_;
  *(undefined4 *)(local_68 + 0x28) = s___rglfileserver_taleworlds_com_P_180aea568._40_4_;
  local_60 = 0x2b;
  option_set_invalid_value_default(lVar3,&local_70);
  local_70 = rglVarString::vftable;
  if (local_68 != (char *)0x0) {
    FUN_18074b280();
  }
  local_68 = (char *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  local_50 = rglVarString::vftable;
  local_38 = (code *)0x0;
  local_48 = (char *)0x0;
  local_40 = (code *)((ulonglong)local_40 & 0xffffffff00000000);
  FUN_180722b50(&local_50,0x2b);
  uVar4 = s___rglfileserver_taleworlds_com_P_180aea568._8_8_;
  *(undefined8 *)local_48 = s___rglfileserver_taleworlds_com_P_180aea568._0_8_;
  *(undefined8 *)(local_48 + 8) = uVar4;
  uVar6 = s___rglfileserver_taleworlds_com_P_180aea568._28_4_;
  uVar5 = s___rglfileserver_taleworlds_com_P_180aea568._24_4_;
  uVar9 = s___rglfileserver_taleworlds_com_P_180aea568._20_4_;
  *(undefined4 *)(local_48 + 0x10) = s___rglfileserver_taleworlds_com_P_180aea568._16_4_;
  *(undefined4 *)(local_48 + 0x14) = uVar9;
  *(undefined4 *)(local_48 + 0x18) = uVar5;
  *(undefined4 *)(local_48 + 0x1c) = uVar6;
  *(undefined8 *)(local_48 + 0x20) = s___rglfileserver_taleworlds_com_P_180aea568._32_8_;
  *(undefined4 *)(local_48 + 0x28) = s___rglfileserver_taleworlds_com_P_180aea568._40_4_;
  local_40 = (code *)CONCAT44(local_40._4_4_,0x2b);
  option_set_invalid_value_warn_3(lVar3,&local_50);
  local_50 = rglVarString::vftable;
  if (local_48 != (char *)0x0) {
    FUN_18074b280();
  }
  local_48 = (char *)0x0;
  local_38 = (code *)((ulonglong)local_38 & 0xffffffff00000000);
  local_50 = rglString_base::vftable;
  local_res8 = (undefined4 *)lVar3;
  vector_push_back(param_1 + 0x48,&local_res8);
  *(undefined4 *)(param_1 + 0x88) = 1;
  return;
}



