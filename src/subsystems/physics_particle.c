/* Subsystem: physics_particle — grouped by name-prefix + call-graph affinity. */

/* gpu_particle_system_ctor @ 0x18004dea0 */

longlong gpu_particle_system_ctor(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0x220f8) = 0;
  *(undefined8 *)(param_1 + 0x22100) = 0;
  *(undefined8 *)(param_1 + 0x22108) = 0;
  *(undefined4 *)(param_1 + 0x22110) = 3;
  *(undefined8 *)(param_1 + 0x22118) = 0;
  *(undefined8 *)(param_1 + 0x22120) = 0;
  *(undefined8 *)(param_1 + 0x22128) = 0;
  *(undefined4 *)(param_1 + 0x22130) = 3;
  *(undefined4 *)(param_1 + 0x22158) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2215c) = 0x40000000;
  *(undefined4 *)(param_1 + 0x22164) = 3;
  *(undefined8 *)(param_1 + 0x22148) = 1;
  *(undefined8 **)(param_1 + 0x22140) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x22150) = 0;
  *(undefined4 *)(param_1 + 0x22160) = 0;
  *(undefined1 *)(param_1 + 0x22168) = 0;
  *(undefined8 *)(param_1 + 0x22170) = 0;
  *(undefined8 *)(param_1 + 0x22178) = 0;
  return param_1;
}



/* cloth_constraint_pool_alloc @ 0x18008c800 */

longlong * cloth_constraint_pool_alloc(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<rglCloth_simulation_state::Constraint>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<rglCloth_simulation_state::Constraint>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}



/* cloth_cook_constraint_set_pool_alloc @ 0x18008c980 */

longlong * cloth_cook_constraint_set_pool_alloc(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)
              rglMemory_block<rglPackage_serializer::Metamesh::Cloth_cook::Constraint_set_v0>::
              vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)
              rglMemory_block<rglPackage_serializer::Metamesh::Cloth_cook::Constraint_set_v0>::
              vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}



/* cloth_dummy_particle_set_pool_alloc @ 0x18008cb00 */

longlong * cloth_dummy_particle_set_pool_alloc(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)
              rglMemory_block<rglCloth_simulation_cooked_data::Dummy_particle_set>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)
              rglMemory_block<rglCloth_simulation_cooked_data::Dummy_particle_set>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}



/* cloth_constraint_block_dtor @ 0x18008cde0 */

undefined8 * cloth_constraint_block_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglCloth_simulation_state::Constraint>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* cloth_dummy_particle_set_block_dtor @ 0x18008ce30 */

undefined8 * cloth_dummy_particle_set_block_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglCloth_simulation_cooked_data::Dummy_particle_set>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* cloth_constraint_set_block_dtor @ 0x18008ce80 */

undefined8 * cloth_constraint_set_block_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglCloth_simulation_cooked_data::Constraint_set>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* particle_effect_find_by_name @ 0x1800cc8d0 */

longlong * particle_effect_find_by_name(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  longlong *plVar3;
  bool bVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined **local_38;
  byte *local_30;
  int local_28;
  undefined4 local_20;
  
  puVar1 = (undefined8 *)(param_1 + 0x20);
  FUN_180722d50(&local_38,param_3,param_3,param_4,0,0xfffffffffffffffe);
  puVar10 = *(undefined8 **)(param_1 + 0x30);
  puVar8 = puVar1;
  if (puVar10 != (undefined8 *)0x0) {
    do {
      if (local_28 == 0) {
        bVar4 = false;
        puVar11 = (undefined8 *)puVar10[1];
      }
      else {
        if (*(int *)(puVar10 + 6) == 0) {
          bVar4 = true;
        }
        else {
          pbVar5 = local_30;
          do {
            uVar6 = (uint)pbVar5[puVar10[5] - (longlong)local_30];
            iVar7 = *pbVar5 - uVar6;
            if (*pbVar5 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar4 = 0 < iVar7;
          if (iVar7 < 1) {
            puVar11 = (undefined8 *)puVar10[1];
            goto LAB_1800cc96a;
          }
        }
        puVar11 = (undefined8 *)*puVar10;
      }
LAB_1800cc96a:
      puVar9 = puVar10;
      if (bVar4) {
        puVar9 = puVar8;
      }
      puVar8 = puVar9;
      puVar10 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (puVar9 != puVar1) {
      if (*(int *)(puVar9 + 6) == 0) goto LAB_1800cc9aa;
      if (local_28 != 0) {
        pbVar5 = (byte *)puVar9[5];
        lVar12 = (longlong)local_30 - (longlong)pbVar5;
        do {
          bVar2 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar12];
          if (bVar2 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar2 - uVar6) < 1) goto LAB_1800cc9aa;
      }
    }
  }
  puVar9 = puVar1;
LAB_1800cc9aa:
  local_38 = rglVarString::vftable;
  if (local_30 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_30 = (byte *)0x0;
  local_20 = 0;
  local_38 = rglString_base::vftable;
  if (puVar9 == puVar1) {
    *param_2 = 0;
  }
  else {
    plVar3 = (longlong *)puVar9[8];
    *param_2 = (longlong)plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))();
    }
  }
  return param_2;
}



/* particle_effect_find_by_guid @ 0x1800cca20 */

longlong * particle_effect_find_by_guid(undefined8 param_1,longlong *param_2,void *param_3)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar4 = (undefined8 *)(DAT_180d91df0 + 0x50);
  puVar5 = *(undefined8 **)(DAT_180d91df0 + 0x60);
  puVar3 = puVar4;
  if (puVar5 != (undefined8 *)0x0) {
    do {
      iVar2 = memcmp(puVar5 + 4,param_3,0x10);
      if (iVar2 < 0) {
        puVar6 = (undefined8 *)*puVar5;
      }
      else {
        puVar6 = (undefined8 *)puVar5[1];
        puVar3 = puVar5;
      }
      puVar5 = puVar6;
    } while (puVar6 != (undefined8 *)0x0);
    if ((puVar3 != puVar4) && (iVar2 = memcmp(param_3,puVar3 + 4,0x10), -1 < iVar2))
    goto LAB_1800ccab3;
  }
  puVar3 = puVar4;
LAB_1800ccab3:
  if (puVar3 == puVar4) {
    *param_2 = 0;
  }
  else {
    plVar1 = (longlong *)puVar3[6];
    *param_2 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))();
    }
  }
  return param_2;
}



/* particle_effect_get_by_index @ 0x1800ccb00 */

longlong * particle_effect_get_by_index(undefined8 param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  
  if (-1 < param_3) {
    if ((ulonglong)(longlong)param_3 <
        (ulonglong)(*(longlong *)(DAT_180d91df0 + 0x88) - *(longlong *)(DAT_180d91df0 + 0x80) >> 3))
    {
      plVar1 = *(longlong **)(*(longlong *)(DAT_180d91df0 + 0x80) + (longlong)param_3 * 8);
      *param_2 = (longlong)plVar1;
      if (plVar1 == (longlong *)0x0) {
        return param_2;
      }
      (**(code **)(*plVar1 + 0x28))();
      return param_2;
    }
  }
  *param_2 = 0;
  return param_2;
}



/* particle_effect_find_id_by_name @ 0x1800ccb70 */

undefined4 particle_effect_find_id_by_name(void)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined **local_30;
  byte *local_28;
  int local_20;
  
  lVar12 = DAT_180d91df0;
  puVar1 = (undefined8 *)(DAT_180d91df0 + 0xa0);
  FUN_180722d50(&local_30);
  puVar10 = *(undefined8 **)(lVar12 + 0xb0);
  puVar8 = puVar1;
  if (puVar10 != (undefined8 *)0x0) {
    do {
      if (local_20 == 0) {
        bVar3 = false;
        puVar11 = (undefined8 *)puVar10[1];
      }
      else {
        if (*(int *)(puVar10 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar5 = local_28;
          do {
            uVar6 = (uint)pbVar5[puVar10[5] - (longlong)local_28];
            iVar7 = *pbVar5 - uVar6;
            if (*pbVar5 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar3 = 0 < iVar7;
          if (iVar7 < 1) {
            puVar11 = (undefined8 *)puVar10[1];
            goto LAB_1800ccc07;
          }
        }
        puVar11 = (undefined8 *)*puVar10;
      }
LAB_1800ccc07:
      puVar9 = puVar10;
      if (bVar3) {
        puVar9 = puVar8;
      }
      puVar8 = puVar9;
      puVar10 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (puVar9 != puVar1) {
      if (*(int *)(puVar9 + 6) == 0) goto LAB_1800ccc4a;
      if (local_20 != 0) {
        pbVar5 = (byte *)puVar9[5];
        lVar12 = (longlong)local_28 - (longlong)pbVar5;
        do {
          bVar2 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar12];
          if (bVar2 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar2 - uVar6) < 1) goto LAB_1800ccc4a;
      }
    }
  }
  puVar9 = puVar1;
LAB_1800ccc4a:
  local_30 = rglVarString::vftable;
  if (local_28 != (byte *)0x0) {
    FUN_18074b280();
  }
  uVar4 = 0xffffffff;
  if (puVar9 != puVar1) {
    uVar4 = *(undefined4 *)(puVar9 + 8);
  }
  return uVar4;
}



/* particle_effect_build_name_index @ 0x1800cd7c0 */

void particle_effect_build_name_index(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  byte bVar3;
  longlong *plVar4;
  bool bVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  longlong *plVar12;
  int iVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined1 local_50 [16];
  
  lVar6 = DAT_180d91df0;
  plVar1 = (longlong *)(DAT_180d91df0 + 0x80);
  vector_clear_pointers(plVar1);
  puVar2 = (undefined8 *)(lVar6 + 0xa0);
  var_string_list_destroy_b(puVar2,*(undefined8 *)(lVar6 + 0xb0));
  *puVar2 = puVar2;
  *(undefined8 **)(lVar6 + 0xa8) = puVar2;
  iVar11 = 0;
  *(undefined8 *)(lVar6 + 0xb0) = 0;
  *(undefined1 *)(lVar6 + 0xb8) = 0;
  *(undefined8 *)(lVar6 + 0xc0) = 0;
  lVar17 = *(longlong *)(lVar6 + 0x28);
  do {
    if (lVar17 == lVar6 + 0x20) {
      return;
    }
    plVar4 = *(longlong **)(lVar17 + 0x40);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))();
    }
    plVar7 = (longlong *)0x0;
    plVar14 = *(longlong **)(lVar6 + 0x88);
    if (plVar14 < *(longlong **)(lVar6 + 0x90)) {
      *(longlong **)(lVar6 + 0x88) = plVar14 + 1;
      *plVar14 = (longlong)plVar4;
    }
    else {
      plVar12 = (longlong *)*plVar1;
      lVar17 = (longlong)plVar14 - (longlong)plVar12 >> 3;
      if (lVar17 == 0) {
        lVar17 = 1;
LAB_1800cd8b5:
        plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 8,*(undefined1 *)(lVar6 + 0x98));
        plVar14 = *(longlong **)(lVar6 + 0x88);
        plVar12 = (longlong *)*plVar1;
        plVar18 = plVar7;
      }
      else {
        lVar17 = lVar17 * 2;
        plVar18 = plVar7;
        if (lVar17 != 0) goto LAB_1800cd8b5;
      }
      for (; plVar12 != plVar14; plVar12 = plVar12 + 1) {
        *plVar7 = *plVar12;
        *plVar12 = 0;
        plVar7 = plVar7 + 1;
      }
      *plVar7 = (longlong)plVar4;
      plVar14 = *(longlong **)(lVar6 + 0x88);
      plVar12 = (longlong *)*plVar1;
      if (plVar12 != plVar14) {
        do {
          if ((longlong *)*plVar12 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar12 + 0x38))();
          }
          plVar12 = plVar12 + 1;
        } while (plVar12 != plVar14);
        plVar12 = (longlong *)*plVar1;
      }
      if (plVar12 != (longlong *)0x0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)plVar18;
      *(longlong **)(lVar6 + 0x88) = plVar7 + 1;
      *(longlong **)(lVar6 + 0x90) = plVar18 + lVar17;
    }
    puVar8 = puVar2;
    if (*(undefined8 **)(lVar6 + 0xb0) != (undefined8 *)0x0) {
      puVar15 = *(undefined8 **)(lVar6 + 0xb0);
      do {
        if ((int)plVar4[0xb] == 0) {
          bVar5 = false;
          puVar16 = (undefined8 *)puVar15[1];
        }
        else {
          if (*(int *)(puVar15 + 6) == 0) {
            bVar5 = true;
          }
          else {
            pbVar9 = (byte *)plVar4[10];
            lVar17 = puVar15[5] - (longlong)pbVar9;
            do {
              uVar10 = (uint)pbVar9[lVar17];
              iVar13 = *pbVar9 - uVar10;
              if (*pbVar9 != uVar10) break;
              pbVar9 = pbVar9 + 1;
            } while (uVar10 != 0);
            bVar5 = 0 < iVar13;
            if (iVar13 < 1) {
              puVar16 = (undefined8 *)puVar15[1];
              goto LAB_1800cd9db;
            }
          }
          puVar16 = (undefined8 *)*puVar15;
        }
LAB_1800cd9db:
        if (bVar5) {
          puVar15 = puVar8;
        }
        puVar8 = puVar15;
        puVar15 = puVar16;
      } while (puVar16 != (undefined8 *)0x0);
    }
    if (puVar8 == puVar2) {
LAB_1800cda2a:
      puVar8 = (undefined8 *)tree_map_insert_by_string(puVar2,local_50);
      puVar8 = (undefined8 *)*puVar8;
    }
    else if (*(int *)(puVar8 + 6) != 0) {
      if ((int)plVar4[0xb] != 0) {
        pbVar9 = (byte *)puVar8[5];
        lVar17 = plVar4[10] - (longlong)pbVar9;
        do {
          bVar3 = *pbVar9;
          uVar10 = (uint)pbVar9[lVar17];
          if (bVar3 != uVar10) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar10 != 0);
        if ((int)(bVar3 - uVar10) < 1) goto LAB_1800cda42;
      }
      goto LAB_1800cda2a;
    }
LAB_1800cda42:
    *(int *)(puVar8 + 8) = iVar11;
    iVar11 = iVar11 + 1;
    lVar17 = FUN_180772760();
  } while( true );
}



/* particle_effect_resolve_bindings @ 0x1800cda80 */

void particle_effect_resolve_bindings(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  float fVar11;
  undefined8 uVar12;
  longlong *local_60;
  longlong *plStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar12 = 0xfffffffffffffffe;
  lVar8 = DAT_180d91df0 + 0x20;
  for (lVar7 = *(longlong *)(DAT_180d91df0 + 0x28); lVar7 != lVar8; lVar7 = FUN_180772760(lVar7)) {
    lVar1 = *(longlong *)(lVar7 + 0x40);
    if (*(int *)(lVar1 + 0x28) < 1) {
      *(undefined4 *)(lVar1 + 0x38) = 0xffffffff;
    }
    else {
      uVar6 = (**(code **)(*DAT_180d91d00 + 0xe8))
                        (DAT_180d91d00,lVar1 + 0x18,param_3,param_4,uVar12);
      *(undefined4 *)(lVar1 + 0x38) = uVar6;
    }
    local_60 = (longlong *)0x0;
    plStack_58 = (longlong *)0x0;
    local_50 = 0;
    local_48 = 3;
    FUN_1802fc190(lVar1,&local_60);
    plVar5 = plStack_58;
    plVar4 = local_60;
    for (plVar10 = local_60; plVar2 = plVar4, plVar10 != plVar5; plVar10 = plVar10 + 1) {
      plVar2 = (longlong *)*plVar10;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      plVar9 = *(longlong **)(lVar1 + 200);
      if (plVar9 != *(longlong **)(lVar1 + 0xd0)) {
        do {
          plVar3 = (longlong *)*plVar9;
          if ((*plVar3 == *(longlong *)((longlong)plVar2 + 0x34)) &&
             (plVar3[1] == *(longlong *)((longlong)plVar2 + 0x3c))) {
            if ((int)plVar3[0x11d] != 0) {
              uVar6 = (**(code **)(*DAT_180d91d00 + 0xe8))(DAT_180d91d00,plVar3 + 0x11b);
              *(undefined4 *)(plVar2 + 0x211) = uVar6;
              fVar11 = (float)(**(code **)(*DAT_180d91d00 + 0x130))(DAT_180d91d00,uVar6);
              *(float *)((longlong)plVar2 + 0x108c) = fVar11 * fVar11;
            }
            if ((int)plVar3[0x121] != 0) {
              uVar6 = (**(code **)(*DAT_180d91d00 + 0xe8))(DAT_180d91d00,plVar3 + 0x11f);
              *(undefined4 *)(plVar2 + 0x212) = uVar6;
              fVar11 = (float)(**(code **)(*DAT_180d91d00 + 0x130))(DAT_180d91d00,uVar6);
              *(float *)((longlong)plVar2 + 0x1094) = fVar11 * fVar11;
            }
          }
          plVar9 = plVar9 + 1;
        } while (plVar9 != *(longlong **)(lVar1 + 0xd0));
      }
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))(plVar2);
      }
    }
    for (; plVar2 != plVar5; plVar2 = plVar2 + 1) {
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x38))();
      }
    }
    if (plVar4 != (longlong *)0x0) {
      FUN_18074b280(plVar4);
    }
  }
  return;
}



/* particle_emitter_gpu_state_init @ 0x1801088b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * particle_emitter_gpu_state_init(undefined1 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x88) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x98) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0xa0) = uVar1;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xe4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x118) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x14c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xb8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xec) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x120) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x154) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xc0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xf4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x128) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x15c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 200) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xfc) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x130) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x164) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xd0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x104) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x138) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x16c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xd8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x10c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x140) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x174) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x114) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x17c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x180) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x188) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 400) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x198) = uVar1;
  LOCK();
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  UNLOCK();
  return param_1;
}



/* particle_interpolator_def_destructor @ 0x1801091b0 */

void particle_interpolator_def_destructor(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x468) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x448) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0xf8) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x100));
  if (*(longlong *)(param_1 + 0x100) != 0) {
    FUN_18074b280();
  }
  *(undefined ***)(param_1 + 0xc0) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 200));
  if (*(longlong *)(param_1 + 200) != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180109290 @ 0x180109290 */

void FUN_180109290(longlong param_1)

{
  *(undefined ***)(param_1 + 8) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x10));
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* FUN_18010a8a0 @ 0x18010a8a0 */

void FUN_18010a8a0(longlong param_1)

{
  *(undefined ***)(param_1 + 8) = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear((longlong *)(param_1 + 0x10));
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* FUN_18010a8f0 @ 0x18010a8f0 */

void FUN_18010a8f0(undefined8 *param_1)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 1);
  if (param_1[1] != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* particle_emitter_def_copy @ 0x1801121e0 */

undefined4 * particle_emitter_def_copy(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar1 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 4) = uVar1;
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  uVar1 = *(undefined8 *)(param_2 + 0xb);
  *(undefined8 *)(param_1 + 9) = *(undefined8 *)(param_2 + 9);
  *(undefined8 *)(param_1 + 0xb) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xf);
  *(undefined8 *)(param_1 + 0xd) = *(undefined8 *)(param_2 + 0xd);
  *(undefined8 *)(param_1 + 0xf) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x13);
  *(undefined8 *)(param_1 + 0x11) = *(undefined8 *)(param_2 + 0x11);
  *(undefined8 *)(param_1 + 0x13) = uVar1;
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  *(undefined8 *)(param_1 + 0x1b) = *(undefined8 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0x1d) = *(undefined8 *)(param_2 + 0x1d);
  *(undefined8 *)(param_1 + 0x1f) = *(undefined8 *)(param_2 + 0x1f);
  *(undefined8 *)(param_1 + 0x21) = *(undefined8 *)(param_2 + 0x21);
  *(undefined8 *)(param_1 + 0x23) = *(undefined8 *)(param_2 + 0x23);
  *(undefined8 *)(param_1 + 0x25) = *(undefined8 *)(param_2 + 0x25);
  *(undefined8 *)(param_1 + 0x27) = *(undefined8 *)(param_2 + 0x27);
  *(undefined8 *)(param_1 + 0x29) = *(undefined8 *)(param_2 + 0x29);
  *(undefined8 *)(param_1 + 0x2b) = *(undefined8 *)(param_2 + 0x2b);
  *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
  vector_copy_elements_32(param_1 + 0x30,param_2 + 0x30);
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
  vector_copy_elements_32(param_1 + 0x3e,param_2 + 0x3e);
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  particle_def_vectors_copy(param_1 + 0x4a,param_2 + 0x4a);
  uVar1 = *(undefined8 *)(param_2 + 0x124);
  *(undefined8 *)(param_1 + 0x122) = *(undefined8 *)(param_2 + 0x122);
  *(undefined8 *)(param_1 + 0x124) = uVar1;
  param_1[0x126] = param_2[0x126];
  param_1[0x127] = param_2[0x127];
  uVar1 = *(undefined8 *)(param_2 + 0x12a);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x12a) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x12e);
  *(undefined8 *)(param_1 + 300) = *(undefined8 *)(param_2 + 300);
  *(undefined8 *)(param_1 + 0x12e) = uVar1;
  param_1[0x130] = param_2[0x130];
  param_1[0x131] = param_2[0x131];
  param_1[0x132] = param_2[0x132];
  param_1[0x133] = param_2[0x133];
  param_1[0x134] = param_2[0x134];
  param_1[0x135] = param_2[0x135];
  param_1[0x136] = param_2[0x136];
  param_1[0x137] = param_2[0x137];
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_2 + 0x138);
  param_1[0x13a] = param_2[0x13a];
  param_1[0x13b] = param_2[0x13b];
  uVar1 = *(undefined8 *)(param_2 + 0x13e);
  *(undefined8 *)(param_1 + 0x13c) = *(undefined8 *)(param_2 + 0x13c);
  *(undefined8 *)(param_1 + 0x13e) = uVar1;
  param_1[0x140] = param_2[0x140];
  param_1[0x141] = param_2[0x141];
  param_1[0x142] = param_2[0x142];
  param_1[0x143] = param_2[0x143];
  param_1[0x144] = param_2[0x144];
  param_1[0x145] = param_2[0x145];
  param_1[0x146] = param_2[0x146];
  return param_1;
}



/* particle_def_vectors_copy @ 0x1801124d0 */

undefined8 * particle_def_vectors_copy(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  void *_Src;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  size_t sVar13;
  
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
  uVar7 = param_2[0x11];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = uVar7;
  uVar7 = param_2[0x13];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = uVar7;
  uVar7 = param_2[0x15];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = uVar7;
  uVar7 = param_2[0x17];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = uVar7;
  uVar7 = param_2[0x19];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = uVar7;
  uVar7 = param_2[0x1b];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = uVar7;
  uVar7 = param_2[0x1d];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = uVar7;
  uVar7 = param_2[0x1f];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = uVar7;
  uVar7 = param_2[0x21];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = uVar7;
  uVar7 = param_2[0x23];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = uVar7;
  uVar7 = param_2[0x25];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = uVar7;
  uVar7 = param_2[0x27];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = uVar7;
  uVar7 = param_2[0x29];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = uVar7;
  uVar7 = param_2[0x2b];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = uVar7;
  uVar7 = param_2[0x2d];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = uVar7;
  uVar7 = param_2[0x2f];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = uVar7;
  uVar7 = param_2[0x31];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = uVar7;
  uVar7 = param_2[0x33];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = uVar7;
  uVar7 = param_2[0x35];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = uVar7;
  uVar7 = param_2[0x37];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = uVar7;
  uVar7 = param_2[0x39];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = uVar7;
  uVar7 = param_2[0x3b];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = uVar7;
  uVar7 = param_2[0x3d];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = uVar7;
  uVar7 = param_2[0x3f];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = uVar7;
  uVar7 = param_2[0x41];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = uVar7;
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
  uVar7 = param_2[0x51];
  pvVar10 = (void *)0x0;
  plVar1 = param_1 + 100;
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = uVar7;
  uVar7 = param_2[0x53];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = uVar7;
  uVar7 = param_2[0x55];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = uVar7;
  uVar7 = param_2[0x57];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = uVar7;
  uVar7 = param_2[0x59];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = uVar7;
  uVar7 = param_2[0x5b];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = uVar7;
  uVar7 = param_2[0x5d];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = uVar7;
  uVar7 = param_2[0x5f];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = uVar7;
  uVar7 = param_2[0x61];
  param_1[0x60] = param_2[0x60];
  param_1[0x61] = uVar7;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x314);
  uVar5 = *(undefined4 *)(param_2 + 99);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x31c);
  *(undefined4 *)(param_1 + 0x62) = *(undefined4 *)(param_2 + 0x62);
  *(undefined4 *)((longlong)param_1 + 0x314) = uVar4;
  *(undefined4 *)(param_1 + 99) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x31c) = uVar6;
  if (plVar1 != param_2 + 100) {
    pvVar2 = (void *)param_2[0x65];
    pvVar3 = (void *)param_2[100];
    pvVar8 = (void *)*plVar1;
    sVar13 = (longlong)pvVar2 - (longlong)pvVar3;
    uVar12 = (longlong)sVar13 / 0x14;
    if ((ulonglong)((param_1[0x66] - (longlong)pvVar8) / 0x14) < uVar12) {
      pvVar8 = pvVar10;
      if (uVar12 != 0) {
        pvVar8 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 0x14,*(undefined1 *)(param_1 + 0x67));
      }
      if (pvVar3 != pvVar2) {
        memmove(pvVar8,pvVar3,sVar13);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)pvVar8;
      pvVar8 = (void *)((longlong)pvVar8 + uVar12 * 0x14);
      param_1[0x65] = pvVar8;
      param_1[0x66] = pvVar8;
    }
    else {
      pvVar9 = (void *)param_1[0x65];
      uVar11 = ((longlong)pvVar9 - (longlong)pvVar8) / 0x14;
      if (uVar11 < uVar12) {
        sVar13 = uVar11 * 0x14;
        _Src = (void *)(sVar13 + (longlong)pvVar3);
        if (pvVar3 != _Src) {
          memmove(pvVar8,pvVar3,sVar13);
          pvVar9 = (void *)param_1[0x65];
        }
        if (_Src != pvVar2) {
          pvVar9 = memmove(pvVar9,_Src,(longlong)pvVar2 - (longlong)_Src);
          pvVar9 = (void *)((longlong)pvVar9 + (((longlong)pvVar2 - (longlong)_Src) / 0x14) * 0x14);
        }
        param_1[0x65] = pvVar9;
      }
      else {
        if (pvVar3 != pvVar2) {
          pvVar8 = memmove(pvVar8,pvVar3,sVar13);
          pvVar8 = (void *)((longlong)pvVar8 + uVar12 * 0x14);
        }
        param_1[0x65] = pvVar8;
      }
    }
  }
  plVar1 = param_1 + 0x68;
  if (plVar1 != param_2 + 0x68) {
    pvVar2 = (void *)param_2[0x69];
    pvVar3 = (void *)param_2[0x68];
    pvVar8 = (void *)*plVar1;
    sVar13 = (longlong)pvVar2 - (longlong)pvVar3;
    uVar12 = (longlong)sVar13 >> 3;
    if ((ulonglong)(param_1[0x6a] - (longlong)pvVar8 >> 3) < uVar12) {
      if (uVar12 != 0) {
        pvVar10 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 8,*(undefined1 *)(param_1 + 0x6b));
      }
      if (pvVar3 != pvVar2) {
        memmove(pvVar10,pvVar3,sVar13);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)pvVar10;
      pvVar10 = (void *)(uVar12 * 8 + (longlong)pvVar10);
      param_1[0x69] = pvVar10;
      param_1[0x6a] = pvVar10;
    }
    else {
      pvVar10 = (void *)param_1[0x69];
      uVar11 = (longlong)pvVar10 - (longlong)pvVar8 >> 3;
      if (uVar11 < uVar12) {
        sVar13 = uVar11 * 8;
        pvVar9 = (void *)(sVar13 + (longlong)pvVar3);
        if (pvVar3 != pvVar9) {
          memmove(pvVar8,pvVar3,sVar13);
          pvVar10 = (void *)param_1[0x69];
        }
        if (pvVar9 != pvVar2) {
          pvVar10 = memmove(pvVar10,pvVar9,(longlong)pvVar2 - (longlong)pvVar9);
          pvVar10 = (void *)((longlong)pvVar10 + ((longlong)pvVar2 - (longlong)pvVar9 >> 3) * 8);
        }
        param_1[0x69] = pvVar10;
      }
      else {
        if (pvVar3 != pvVar2) {
          pvVar8 = memmove(pvVar8,pvVar3,sVar13);
          pvVar8 = (void *)((longlong)pvVar8 + uVar12 * 8);
        }
        param_1[0x69] = pvVar8;
      }
    }
  }
  return param_1;
}



/* particle_interpolator_set_factor @ 0x180112f20 */

void particle_interpolator_set_factor(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  particle_interpolator_evaluate();
  return;
}



/* particle_interpolator_evaluate @ 0x180112f30 */

void particle_interpolator_evaluate(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  float *pfVar9;
  int iVar10;
  ulonglong uVar11;
  float fVar12;
  longlong local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  
  if (*(longlong *)(param_1 + 8) == *(longlong *)(param_1 + 0x10)) {
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 100) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x80) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x84) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x8c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xb0) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    fVar12 = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x30) = fVar12;
    *(float *)(param_1 + 0x34) = fVar12;
  }
  else {
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    local_18 = 5;
    FUN_180372d60(0,0x20,&local_30,param_4,0xfffffffffffffffe);
    uVar11 = lStack_28 - local_30 >> 3;
    iVar10 = 2;
    pfVar9 = (float *)(param_1 + 0x3c);
    lVar8 = 8;
    do {
      iVar7 = 0;
      iVar3 = (int)uVar11;
      uVar5 = uVar11 & 0xffffffff;
      fVar12 = (float)(iVar10 + -2);
      if (0 < iVar3) {
        do {
          iVar2 = (uint)uVar5 - iVar7;
          if (iVar2 < 0) {
            iVar2 = iVar2 + 1;
          }
          uVar4 = (iVar2 >> 1) + iVar7;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar4 * 8) < fVar12;
          uVar6 = uVar4;
          if (bVar1) {
            uVar6 = (uint)uVar5;
          }
          uVar5 = (ulonglong)uVar6;
          if (bVar1) {
            iVar7 = uVar4 + 1;
          }
        } while (iVar7 < (int)uVar6);
      }
      uVar5 = (ulonglong)iVar7;
      if (uVar5 == uVar11) {
        fVar12 = *(float *)(lStack_28 + -4);
      }
      else if (iVar7 == 0) {
        fVar12 = *(float *)(local_30 + 4);
      }
      else {
        fVar12 = (*(float *)(local_30 + 4 + uVar5 * 8) - *(float *)(local_30 + -4 + uVar5 * 8)) *
                 ((fVar12 - *(float *)(local_30 + -8 + uVar5 * 8)) /
                 (*(float *)(local_30 + uVar5 * 8) - *(float *)(local_30 + -8 + uVar5 * 8))) +
                 *(float *)(local_30 + -4 + uVar5 * 8);
      }
      pfVar9[-1] = fVar12 * *(float *)(param_1 + 0x28);
      iVar7 = 0;
      uVar5 = uVar11 & 0xffffffff;
      if (0 < iVar3) {
        do {
          iVar2 = (uint)uVar5 - iVar7;
          if (iVar2 < 0) {
            iVar2 = iVar2 + 1;
          }
          uVar4 = (iVar2 >> 1) + iVar7;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar4 * 8) < (float)(iVar10 + -1);
          uVar6 = uVar4;
          if (bVar1) {
            uVar6 = (uint)uVar5;
          }
          uVar5 = (ulonglong)uVar6;
          if (bVar1) {
            iVar7 = uVar4 + 1;
          }
        } while (iVar7 < (int)uVar6);
      }
      uVar5 = (ulonglong)iVar7;
      if (uVar5 == uVar11) {
        fVar12 = *(float *)(lStack_28 + -4);
      }
      else if (iVar7 == 0) {
        fVar12 = *(float *)(local_30 + 4);
      }
      else {
        fVar12 = (*(float *)(local_30 + 4 + uVar5 * 8) - *(float *)(local_30 + -4 + uVar5 * 8)) *
                 (((float)(iVar10 + -1) - *(float *)(local_30 + -8 + uVar5 * 8)) /
                 (*(float *)(local_30 + uVar5 * 8) - *(float *)(local_30 + -8 + uVar5 * 8))) +
                 *(float *)(local_30 + -4 + uVar5 * 8);
      }
      *pfVar9 = fVar12 * *(float *)(param_1 + 0x28);
      iVar7 = 0;
      uVar5 = uVar11 & 0xffffffff;
      if (0 < iVar3) {
        do {
          iVar2 = (uint)uVar5 - iVar7;
          if (iVar2 < 0) {
            iVar2 = iVar2 + 1;
          }
          uVar4 = (iVar2 >> 1) + iVar7;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar4 * 8) < (float)iVar10;
          uVar6 = uVar4;
          if (bVar1) {
            uVar6 = (uint)uVar5;
          }
          uVar5 = (ulonglong)uVar6;
          if (bVar1) {
            iVar7 = uVar4 + 1;
          }
        } while (iVar7 < (int)uVar6);
      }
      uVar5 = (ulonglong)iVar7;
      if (uVar5 == uVar11) {
        fVar12 = *(float *)(lStack_28 + -4);
      }
      else if (iVar7 == 0) {
        fVar12 = *(float *)(local_30 + 4);
      }
      else {
        fVar12 = (*(float *)(local_30 + 4 + uVar5 * 8) - *(float *)(local_30 + -4 + uVar5 * 8)) *
                 (((float)iVar10 - *(float *)(local_30 + -8 + uVar5 * 8)) /
                 (*(float *)(local_30 + uVar5 * 8) - *(float *)(local_30 + -8 + uVar5 * 8))) +
                 *(float *)(local_30 + -4 + uVar5 * 8);
      }
      pfVar9[1] = fVar12 * *(float *)(param_1 + 0x28);
      iVar7 = 0;
      uVar5 = uVar11 & 0xffffffff;
      if (0 < iVar3) {
        do {
          iVar3 = (uint)uVar5 - iVar7;
          if (iVar3 < 0) {
            iVar3 = iVar3 + 1;
          }
          uVar6 = (iVar3 >> 1) + iVar7;
          bVar1 = *(float *)(local_30 + (longlong)(int)uVar6 * 8) < (float)(iVar10 + 1);
          uVar4 = uVar6;
          if (bVar1) {
            uVar4 = (uint)uVar5;
          }
          uVar5 = (ulonglong)uVar4;
          if (bVar1) {
            iVar7 = uVar6 + 1;
          }
        } while (iVar7 < (int)uVar4);
      }
      uVar5 = (ulonglong)iVar7;
      if (uVar5 == uVar11) {
        fVar12 = *(float *)(lStack_28 + -4);
      }
      else if (iVar7 == 0) {
        fVar12 = *(float *)(local_30 + 4);
      }
      else {
        fVar12 = (*(float *)(local_30 + 4 + uVar5 * 8) - *(float *)(local_30 + -4 + uVar5 * 8)) *
                 (((float)(iVar10 + 1) - *(float *)(local_30 + -8 + uVar5 * 8)) /
                 (*(float *)(local_30 + uVar5 * 8) - *(float *)(local_30 + -8 + uVar5 * 8))) +
                 *(float *)(local_30 + -4 + uVar5 * 8);
      }
      pfVar9[2] = *(float *)(param_1 + 0x28) * fVar12;
      iVar10 = iVar10 + 4;
      pfVar9 = pfVar9 + 4;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    if (local_30 != 0) {
      FUN_18074b280(local_30);
    }
  }
  emitter_definition_compute_bounds(param_1);
  return;
}



