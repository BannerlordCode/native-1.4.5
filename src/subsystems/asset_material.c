/* Subsystem: asset_material — grouped by name-prefix + call-graph affinity. */

/* cloth_constraint_set_destroy @ 0x1800893b0 */

undefined8 * cloth_constraint_set_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglPackage_serializer::Metamesh::Cloth_cook::Constraint_set_v0>::
             vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* cloth_resource_set_state @ 0x18008bf80 */

undefined1 cloth_resource_set_state(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  param_1 = (longlong *)*param_1;
  uVar3 = *(undefined8 *)
           (*(longlong *)(*param_1 + 0x1e0) + (ulonglong)*(byte *)(param_1 + 1) * 0x18);
  local_res18 = &local_res8;
  local_res8 = (longlong *)param_1[2];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  FUN_1802949e0(uVar3,&local_res8,param_3,param_4,uVar4);
  uVar3 = *(undefined8 *)
           (*(longlong *)(*param_1 + 0x1e0) + 8 + (ulonglong)*(byte *)(param_1 + 1) * 0x18);
  local_res18 = &local_res10;
  local_res10 = (longlong *)param_1[3];
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x28))();
  }
  FUN_180294cd0(uVar3,&local_res10);
  LOCK();
  puVar1 = (undefined1 *)
           (*(longlong *)(*param_1 + 0x1e0) + 0x15 + (ulonglong)*(byte *)(param_1 + 1) * 0x18);
  uVar2 = *puVar1;
  *puVar1 = 3;
  UNLOCK();
  return uVar2;
}



/* set_renderable_material @ 0x18009ec60 */

void set_renderable_material(longlong param_1,longlong param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *puVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(param_1 + 0x8520) + 0x10);
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x00018009ec80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((longlong *)(param_1 + 0x8520),puVar1,UNRECOVERED_JUMPTABLE);
  return;
}



/* find_material_resource @ 0x18009ef50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 find_material_resource(undefined8 param_1,undefined8 param_2,char *param_3,undefined1 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d91db8;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_78 = 0;
  local_70[0] = '\0';
  local_98 = param_2;
  if (param_3 != (char *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_3[lVar2] != '\0');
    local_78 = (undefined4)lVar2;
    strcpy_s(local_70,0x40,param_3);
  }
  resource_find_material_warn(uVar1,param_2,&local_88,param_4);
  return param_2;
}



/* resource_find_material @ 0x1800be300 */

undefined8 *
resource_find_material(undefined8 param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_3 + 8);
  }
  plVar1 = (longlong *)
           FUN_1802f0fd0(DAT_180d91db8 + 0x1d0,puVar2,param_3,param_4,0,0xfffffffffffffffe);
  *param_2 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  return param_2;
}



/* resource_find_material_warn_fwd @ 0x1800bfca0 */

undefined8 resource_find_material_warn_fwd(undefined8 param_1,undefined8 param_2)

{
  resource_find_material_warn();
  return param_2;
}



/* material_collect_names @ 0x1800c0d60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_collect_names(undefined8 param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char *pcVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_d8 [32];
  undefined8 *local_b8;
  ulonglong *local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_a8 = DAT_180d91db8;
  plVar7 = *(longlong **)(DAT_180d91db8 + 0x1d0);
  lVar8 = DAT_180d91db8;
  local_b0 = param_2;
  if (plVar7 != *(longlong **)(DAT_180d91db8 + 0x1d8)) {
    do {
      local_98 = rglConstString<64>::vftable;
      local_90 = local_80;
      local_80[0] = '\0';
      local_88 = *(undefined4 *)(*plVar7 + 0x20);
      pcVar6 = *(char **)(*plVar7 + 0x18);
      pcVar5 = "";
      if (pcVar6 != (char *)0x0) {
        pcVar5 = pcVar6;
      }
      strcpy_s(local_80,0x40,pcVar5);
      puVar4 = (undefined8 *)param_2[1];
      if (puVar4 < (undefined8 *)param_2[2]) {
        param_2[1] = (ulonglong)(puVar4 + 0xb);
        *puVar4 = rglString_base::vftable;
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 2) = 0;
        *puVar4 = rglConstString<64>::vftable;
        puVar4[1] = puVar4 + 3;
        *(undefined4 *)(puVar4 + 2) = 0;
        *(undefined1 *)(puVar4 + 3) = 0;
        *(undefined4 *)(puVar4 + 2) = local_88;
        pcVar6 = "";
        if (local_90 != (char *)0x0) {
          pcVar6 = local_90;
        }
        local_b8 = puVar4;
        strcpy_s((char *)puVar4[1],0x40,pcVar6);
      }
      else {
        puVar3 = (undefined8 *)*param_2;
        lVar10 = ((longlong)puVar4 - (longlong)puVar3) / 0x58;
        if (lVar10 == 0) {
          lVar10 = 1;
LAB_1800c0ec9:
          puVar1 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0x58,(char)param_2[3]);
          puVar4 = (undefined8 *)param_2[1];
          puVar3 = (undefined8 *)*param_2;
        }
        else {
          lVar10 = lVar10 * 2;
          if (lVar10 != 0) goto LAB_1800c0ec9;
          puVar1 = (undefined8 *)0x0;
        }
        puVar2 = puVar1;
        if (puVar3 != puVar4) {
          lVar9 = (longlong)puVar3 - (longlong)puVar1;
          do {
            *puVar2 = rglString_base::vftable;
            puVar2[1] = 0;
            *(undefined4 *)(puVar2 + 2) = 0;
            *puVar2 = rglConstString<64>::vftable;
            puVar2[1] = puVar2 + 3;
            *(undefined4 *)(puVar2 + 2) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(lVar9 + 0x10 + (longlong)puVar2);
            pcVar6 = *(char **)(lVar9 + 8 + (longlong)puVar2);
            pcVar5 = "";
            if (pcVar6 != (char *)0x0) {
              pcVar5 = pcVar6;
            }
            local_b8 = puVar2;
            strcpy_s((char *)puVar2[1],0x40,pcVar5);
            puVar2 = puVar2 + 0xb;
            param_2 = local_b0;
            lVar8 = local_a8;
          } while ((undefined8 *)(lVar9 + (longlong)puVar2) != puVar4);
        }
        *puVar2 = rglString_base::vftable;
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 2) = 0;
        *puVar2 = rglConstString<64>::vftable;
        puVar2[1] = puVar2 + 3;
        *(undefined4 *)(puVar2 + 2) = 0;
        *(undefined1 *)(puVar2 + 3) = 0;
        *(undefined4 *)(puVar2 + 2) = local_88;
        pcVar6 = "";
        if (local_90 != (char *)0x0) {
          pcVar6 = local_90;
        }
        local_b8 = puVar2;
        strcpy_s((char *)puVar2[1],0x40,pcVar6);
        puVar4 = (undefined8 *)param_2[1];
        puVar3 = (undefined8 *)*param_2;
        if (puVar3 != puVar4) {
          do {
            (**(code **)*puVar3)(puVar3,0);
            puVar3 = puVar3 + 0xb;
          } while (puVar3 != puVar4);
          puVar3 = (undefined8 *)*param_2;
        }
        if (puVar3 != (undefined8 *)0x0) {
          FUN_18074b280(puVar3);
        }
        *param_2 = (ulonglong)puVar1;
        param_2[1] = (ulonglong)(puVar2 + 0xb);
        param_2[2] = (ulonglong)(puVar1 + lVar10 * 0xb);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != *(longlong **)(lVar8 + 0x1d8));
  }
  return;
}



/* resource_get_default_material_fwd @ 0x1800c1440 */

undefined8
resource_get_default_material_fwd(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  resource_get_default_material(DAT_180d91d28,param_2,0,param_4,0,0xfffffffffffffffe);
  return param_2;
}



/* resource_get_default_outline_mat_fwd @ 0x1800c1480 */

undefined8 resource_get_default_outline_mat_fwd(undefined8 param_1,undefined8 param_2)

{
  resource_get_default_outline_material();
  return param_2;
}



/* material_collect_all @ 0x1800c1f00 */

void material_collect_all(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 uVar9;
  
  lVar1 = DAT_180d91db8;
  uVar9 = 0xfffffffffffffffe;
  plVar8 = (longlong *)param_2[1];
  plVar5 = (longlong *)*param_2;
  if (plVar5 != plVar8) {
    do {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x38))();
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar8);
    plVar5 = (longlong *)*param_2;
  }
  param_2[1] = (longlong)plVar5;
  vector_reserve_pointers(param_2,*(longlong *)(lVar1 + 0x1d8) - *(longlong *)(lVar1 + 0x1d0) >> 3 &
                        0xffffffff);
  plVar8 = *(longlong **)(lVar1 + 0x1d0);
  if (plVar8 < *(longlong **)(lVar1 + 0x1d8)) {
    do {
      plVar5 = (longlong *)*plVar8;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      plVar2 = (longlong *)0x0;
      plVar4 = (longlong *)param_2[1];
      if (plVar4 < (longlong *)param_2[2]) {
        param_2[1] = (longlong)(plVar4 + 1);
        *plVar4 = (longlong)plVar5;
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x28))(plVar5);
        }
      }
      else {
        plVar6 = (longlong *)*param_2;
        lVar3 = (longlong)plVar4 - (longlong)plVar6 >> 3;
        if (lVar3 == 0) {
          lVar3 = 1;
LAB_1800c1ffc:
          plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 8,(char)param_2[3],param_4,uVar9)
          ;
          plVar4 = (longlong *)param_2[1];
          plVar6 = (longlong *)*param_2;
          plVar7 = plVar2;
        }
        else {
          lVar3 = lVar3 * 2;
          plVar7 = plVar2;
          if (lVar3 != 0) goto LAB_1800c1ffc;
        }
        for (; plVar6 != plVar4; plVar6 = plVar6 + 1) {
          *plVar2 = *plVar6;
          *plVar6 = 0;
          plVar2 = plVar2 + 1;
        }
        *plVar2 = (longlong)plVar5;
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x28))(plVar5);
        }
        plVar4 = (longlong *)param_2[1];
        plVar6 = (longlong *)*param_2;
        if (plVar6 != plVar4) {
          do {
            if ((longlong *)*plVar6 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar6 + 0x38))();
            }
            plVar6 = plVar6 + 1;
          } while (plVar6 != plVar4);
          plVar6 = (longlong *)*param_2;
        }
        if (plVar6 != (longlong *)0x0) {
          FUN_18074b280(plVar6);
        }
        *param_2 = (longlong)plVar7;
        param_2[1] = (longlong)(plVar2 + 1);
        param_2[2] = (longlong)(plVar7 + lVar3);
      }
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x38))(plVar5);
      }
      plVar8 = plVar8 + 1;
    } while (plVar8 < *(longlong **)(lVar1 + 0x1d8));
  }
  return;
}



/* resource_notify_material_changed @ 0x1800c2550 */

void resource_notify_material_changed(undefined8 param_1,longlong *param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  
  if (((undefined **)*param_2 != rglMaterial::vftable) &&
     (iVar1 = (*(code *)((undefined **)*param_2)[0xd])(param_2), iVar1 == 1)) {
    FUN_180279290(param_2,0,0xffffffff,param_3);
    return;
  }
  if (((undefined **)*param_2 != rglMaterial::vftable) &&
     (iVar1 = (*(code *)((undefined **)*param_2)[0xd])(param_2), iVar1 == 4)) {
    lVar2 = DAT_180d95e40 + 0x38;
    iVar1 = _Mtx_lock(lVar2);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    if ((param_2[0x15] == 0) || (param_2[0x17] != 0)) {
      if (*(longlong *)(param_3 + 0x10) != 0) {
        (**(code **)(param_3 + 0x18))(1,param_2,param_3);
      }
    }
    else {
      physics_shape_build(param_2,0,param_3);
    }
    iVar1 = _Mtx_unlock(lVar2);
    if (iVar1 == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0001800c2601. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::_Throw_C_error(iVar1);
    return;
  }
  if (((undefined **)*param_2 != rglMaterial::vftable) &&
     (iVar1 = (*(code *)((undefined **)*param_2)[0xd])(param_2), iVar1 == 8)) {
    mesh_ensure_render_buffers_forced(param_2,0);
    return;
  }
  return;
}



/* log_material_resource_count @ 0x180193420 */

undefined8 log_material_resource_count(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  resource_log_material_count(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}



/* decal_instance_construct @ 0x1801a4770 */

undefined8 * decal_instance_construct(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  puVar4 = puVar2;
  FUN_1803c87a0(puVar2,param_2,param_1);
  *puVar4 = decal_instance::vftable;
  puVar4[0xf] = 0;
  puVar4[0x10] = 0;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar3 = '\0';
  local_38 = pcVar3;
  uVar1 = FUN_18074b310(pcVar3);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *(undefined8 *)pcVar3 = s_Decal_Material_180b05048._0_8_;
  *(undefined4 *)(pcVar3 + 8) = s_Decal_Material_180b05048._8_4_;
  *(undefined2 *)(pcVar3 + 0xc) = s_Decal_Material_180b05048._12_2_;
  pcVar3[0xe] = s_Decal_Material_180b05048[0xe];
  local_30 = 0xe;
  FUN_1803c9470(puVar2,&local_40,puVar2 + 0x10,10);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  *(undefined1 *)(puVar2 + 0x11) = 0;
  return puVar2;
}



/* scene_collect_and_notify_materials @ 0x1801ce3b0 */

void scene_collect_and_notify_materials(longlong param_1)

{
  undefined8 *****pppppuVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 ******ppppppuVar4;
  longlong lVar5;
  undefined8 ******ppppppuVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  bool bVar15;
  int local_res10 [2];
  int local_res18;
  longlong *local_res20;
  undefined8 *****local_148;
  undefined8 *****local_140;
  undefined8 *****local_138;
  undefined1 local_130;
  undefined4 local_12f;
  undefined2 local_12b;
  undefined1 local_129;
  longlong local_128;
  longlong *local_120;
  longlong local_118 [2];
  undefined4 local_108;
  longlong *local_100;
  ulonglong local_f8;
  longlong local_e8;
  undefined8 ****local_e0;
  int *local_d8 [2];
  code *local_c8;
  undefined1 *local_c0;
  longlong *local_b8;
  ulonglong local_b0;
  longlong local_a0;
  int *local_98 [2];
  undefined1 *local_88;
  undefined1 *local_80;
  undefined8 local_78;
  longlong *local_70;
  ulonglong local_68;
  longlong local_58;
  
  local_78 = 0xfffffffffffffffe;
  local_res10[0] = 0;
  FUN_1801f1c30(param_1 + 0x990f8,&local_b8);
  lVar7 = local_a0;
  uVar11 = 0;
LAB_1801ce420:
  uVar12 = local_b0;
  local_res18 = (int)uVar11;
  if (local_b0 != *(ulonglong *)(param_1 + 0x99100)) {
    if ((*(longlong *)(lVar7 + 0x10) != 0) && ((*(byte *)(lVar7 + 0x310) & 0xb) == 0xb)) {
      uVar11 = (ulonglong)(local_res18 + 1);
      local_c8 = FUN_1801e8a80;
      local_c0 = &LAB_180172ab0;
      local_d8[0] = local_res10;
      resource_notify_material_changed(FUN_1801e8a80,*(undefined8 *)(lVar7 + 0x10),local_d8);
      if (local_c8 != (code *)0x0) {
        (*local_c8)(local_d8,0,0);
      }
    }
    lVar14 = *local_b8;
    do {
      uVar12 = uVar12 + 1;
      lVar2 = (uVar12 & 0xffffffff) * 0x10;
      uVar3 = lVar2 + 8 + lVar14;
      if ((*(ulonglong *)(lVar2 + lVar14) & 0xffffffff00000000) == 0) {
        uVar3 = 0;
      }
      local_b0 = uVar12;
      if (uVar3 != 0) {
        lVar7 = *(longlong *)(lVar14 + 8 + (uVar12 & 0xffffffff) * 0x10);
        break;
      }
    } while (uVar12 != local_b8[1]);
    goto LAB_1801ce420;
  }
  local_118[0] = 0;
  local_a0 = lVar7;
  local_118[0] = crash_write_memory_dump_core(DAT_180d9d9a8,0x40000,0xffffffff0000000d);
  LOCK();
  local_118[1] = 0;
  UNLOCK();
  local_108 = 0;
  local_12f = 0;
  local_12b = 0;
  local_129 = 0;
  local_120 = local_118;
  local_148 = &local_148;
  local_140 = &local_148;
  local_138 = (undefined8 ******)0x0;
  local_130 = 0;
  local_128 = 0;
  if (*(longlong *)(param_1 + 0x588) != 0) {
    FUN_1801f1c30(param_1 + 0x990f8,&local_100);
    lVar14 = 0;
    plVar8 = local_100;
    lVar7 = local_e8;
LAB_1801ce580:
    uVar11 = local_f8;
    if (local_f8 != *(ulonglong *)(param_1 + 0x99100)) {
      if ((((*(uint *)(lVar7 + 0x2d4) >> 0xf & 1) == 0) &&
          (pppppuVar1 = *(undefined8 ******)(lVar7 + 0x110), pppppuVar1 != (undefined8 *****)0x0))
         && ((*(uint *)(lVar7 + 0x148) & 0x20000) == 0)) {
        local_e0 = pppppuVar1;
        bVar15 = true;
        ppppppuVar6 = &local_148;
        ppppppuVar4 = (undefined8 ******)local_138;
        while (ppppppuVar4 != (undefined8 ******)0x0) {
          bVar15 = pppppuVar1 < ppppppuVar4[4];
          ppppppuVar6 = ppppppuVar4;
          if (bVar15) {
            ppppppuVar4 = (undefined8 ******)ppppppuVar4[1];
          }
          else {
            ppppppuVar4 = (undefined8 ******)*ppppppuVar4;
          }
        }
        ppppppuVar4 = ppppppuVar6;
        if (bVar15) {
          if (ppppppuVar6 != (undefined8 ******)local_140) {
            ppppppuVar4 = (undefined8 ******)FUN_180772390(ppppppuVar6);
            goto LAB_1801ce615;
          }
        }
        else {
LAB_1801ce615:
          if (pppppuVar1 <= ppppppuVar4[4]) goto LAB_1801ce688;
        }
        LOCK();
        plVar8 = local_120 + 1;
        lVar7 = *plVar8;
        *plVar8 = *plVar8 + 0x38;
        UNLOCK();
        uVar11 = lVar7 + 0xfU & 0xfffffffffffffff0;
        lVar7 = lVar14;
        if (uVar11 + 0x28 < 0x40001) {
          lVar7 = uVar11 + *local_120;
        }
        *(undefined8 *****)(lVar7 + 0x20) = local_e0;
        if ((ppppppuVar6 == &local_148) || (lVar2 = 1, pppppuVar1 < ppppppuVar6[4])) {
          lVar2 = lVar14;
        }
        FUN_1807727b0(lVar7,ppppppuVar6,&local_148,lVar2);
        local_128 = local_128 + 1;
        uVar11 = local_f8;
        plVar8 = local_100;
        lVar7 = local_e8;
      }
LAB_1801ce688:
      lVar2 = *plVar8;
      do {
        uVar11 = uVar11 + 1;
        local_f8 = uVar11;
        lVar5 = (uVar11 & 0xffffffff) * 0x10;
        lVar10 = lVar5 + 8 + lVar2;
        if ((*(ulonglong *)(lVar5 + lVar2) & 0xffffffff00000000) == 0) {
          lVar10 = lVar14;
        }
        if (lVar10 != 0) {
          lVar7 = *(longlong *)(lVar2 + 8 + (uVar11 & 0xffffffff) * 0x10);
          local_e8 = lVar7;
          break;
        }
      } while (uVar11 != plVar8[1]);
      goto LAB_1801ce580;
    }
    iVar13 = local_res18;
    if ((0 < (int)local_128) &&
       (ppppppuVar6 = (undefined8 ******)local_140, (undefined8 ******)local_140 != &local_148)) {
      do {
        iVar13 = iVar13 + 1;
        local_88 = &LAB_1801e8a40;
        local_80 = &LAB_180172a60;
        local_98[0] = local_res10;
        physics_shape_register(ppppppuVar6[4],local_98);
        ppppppuVar6 = (undefined8 ******)FUN_180772760(ppppppuVar6);
      } while (ppppppuVar6 != &local_148);
    }
    while (uVar9 = DAT_180d8dce8, iVar13 != local_res10[0]) {
      lVar7 = find_current_thread_context(DAT_180d8dce8);
      if (lVar7 != 0) {
        plVar8 = (longlong *)find_current_thread_context(uVar9);
        (**(code **)(*plVar8 + 0x20))(plVar8,0);
      }
    }
    if (*(longlong *)(param_1 + 0x588) != 0) {
      FUN_1801f1c30(param_1 + 0x990f8,&local_70);
      lVar7 = local_58;
      uVar11 = local_68;
LAB_1801ce7b4:
      if (uVar11 != *(ulonglong *)(param_1 + 0x99100)) {
        if (((*(uint *)(lVar7 + 0x2d4) >> 0xf & 1) == 0) && (*(longlong *)(lVar7 + 0x110) != 0)) {
          FUN_18034fd50(lVar7,*(undefined8 *)(lVar7 + 0x20),*(undefined8 *)(param_1 + 0x588));
          if ((*(longlong *)(param_1 + 0x590) != 0) && ((*(byte *)(lVar7 + 0x148) & 8) == 0)) {
            FUN_18034fd50(lVar7,*(undefined8 *)(lVar7 + 0x20));
          }
          plVar8 = *(longlong **)(lVar7 + 0x10);
          if ((plVar8 != (longlong *)0x0) && ((*(byte *)(lVar7 + 0x310) & 0xb) == 0xb)) {
            local_res20 = plVar8;
            (**(code **)(*plVar8 + 0x28))();
            uVar9 = FUN_18040fba0(param_1 + 0x2c88,&local_res20);
            *(undefined8 *)(*(longlong *)(lVar7 + 0x28) + 0x170) = uVar9;
            plVar8 = *(longlong **)(param_1 + 0x2c90);
            if (plVar8 != (longlong *)0x0) {
              (**(code **)(*plVar8 + 0x18))
                        (plVar8,*(undefined8 *)(*(longlong *)(lVar7 + 0x28) + 0x170),lVar7 + 0x70);
              plVar8 = *(longlong **)(param_1 + 0x2c90);
              if (plVar8 != (longlong *)0x0) {
                (**(code **)(*plVar8 + 0x20))
                          (plVar8,*(undefined8 *)(*(longlong *)(lVar7 + 0x28) + 0x170),
                           *(undefined4 *)(lVar7 + 0x18));
              }
            }
          }
        }
        lVar14 = *local_70;
        do {
          uVar11 = uVar11 + 1;
          lVar10 = (uVar11 & 0xffffffff) * 0x10;
          lVar2 = lVar10 + 8 + lVar14;
          if ((*(ulonglong *)(lVar10 + lVar14) & 0xffffffff00000000) == 0) {
            lVar2 = 0;
          }
          if (lVar2 != 0) {
            lVar7 = *(longlong *)(lVar14 + 8 + (uVar11 & 0xffffffff) * 0x10);
            break;
          }
        } while (uVar11 != local_70[1]);
        goto LAB_1801ce7b4;
      }
    }
  }
  if (local_118[0] != 0) {
    FUN_18074b280();
  }
  return;
}



