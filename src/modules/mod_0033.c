/* Module 33: address range 0x18029cd40 .. 0x1802a3770 */
/* 69 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18029cd40 @ 0x18029cd40 */

void FUN_18029cd40(longlong param_1,longlong *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = 0;
  puVar3 = (undefined1 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar3;
  uVar1 = *(undefined1 *)(param_1 + 8);
  if ((ulonglong)((*param_2 - (longlong)puVar3) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
    puVar3 = (undefined1 *)param_2[1];
  }
  *puVar3 = uVar1;
  puVar4 = (undefined8 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar4;
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (0x10 - *param_2));
    puVar4 = (undefined8 *)param_2[1];
  }
  uVar2 = *(undefined8 *)(param_1 + 0x14);
  *puVar4 = *(undefined8 *)(param_1 + 0xc);
  puVar4[1] = uVar2;
  param_2[1] = param_2[1] + 0x10;
  return;
}




/* FUN_18029ce10 @ 0x18029ce10 */

void FUN_18029ce10(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined1 *)(param_1 + 8) = **(undefined1 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  uVar1 = (*(undefined8 **)(param_2 + 8))[1];
  *(undefined8 *)(param_1 + 0xc) = **(undefined8 **)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x14) = uVar1;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
  return;
}




/* FUN_18029ce40 @ 0x18029ce40 */

undefined8 * FUN_18029ce40(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3,0xfffffffffffffffe);
  *puVar2 = rglAsset_metadata::vftable;
  *puVar2 = rglAsset_metadata_morph_anim::vftable;
  *(undefined1 *)(puVar2 + 1) = 0;
  uVar1 = DAT_180a6f218;
  *(undefined8 *)((longlong)puVar2 + 0xc) = DAT_180a6f210;
  *(undefined8 *)((longlong)puVar2 + 0x14) = uVar1;
  if (param_2 != 0) {
    *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_2 + 8);
    uVar1 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)((longlong)puVar2 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)((longlong)puVar2 + 0x14) = uVar1;
  }
  return puVar2;
}




/* FUN_18029cec0 @ 0x18029cec0 */

void FUN_18029cec0(longlong param_1)

{
  longlong local_30 [2];
  code *local_20;
  code *local_18;
  
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    local_20 = FUN_18029d180;
    local_18 = FUN_18029d050;
    local_30[0] = param_1;
    (**(code **)(**(longlong **)(param_1 + 0x88) + 0x60))
              (*(longlong **)(param_1 + 0x88),&DAT_180ae3260,param_1 + 0xc,0,local_30);
    if (local_20 != (code *)0x0) {
      (*local_20)(local_30,0,0);
    }
  }
  return;
}




/* FUN_18029cf50 @ 0x18029cf50 */

void FUN_18029cf50(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  
  if (*(char *)(*(longlong *)(param_1 + 0x20) + 8) == '\0') {
    uVar4 = crash_write_dump(DAT_180d9d9a8,0xe0,0x10,3,0xfffffffffffffffe);
    plVar5 = (longlong *)FUN_1802f1420(uVar4);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    plVar1 = *(longlong **)(param_1 + 0xb0);
    *(longlong **)(param_1 + 0xb0) = plVar5;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar5 = (longlong *)(*(longlong *)(param_1 + 0xb0) + 0x10);
    puVar6 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
      puVar6 = *(undefined1 **)(param_1 + 0x70);
    }
    (**(code **)(*plVar5 + 0x10))(plVar5,puVar6);
    *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0xa8) = param_1;
    *(undefined1 *)(*(longlong *)(param_1 + 0xb0) + 0xb1) = 1;
    lVar2 = DAT_180d91db8;
    plVar5 = *(longlong **)(param_1 + 0xb0);
    iVar3 = (**(code **)(*plVar5 + 0x68))(plVar5);
    *(undefined1 *)((longlong)plVar5 + 0xb2) = 1;
    FUN_1802f1180((longlong)iVar3 * 0x98 + lVar2 + 8,plVar5);
  }
  return;
}




/* FUN_18029d050 @ 0x18029d050 */

void FUN_18029d050(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **local_58;
  longlong local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  local_58 = rglVarString::vftable;
  local_40 = 0;
  local_50 = 0;
  local_48 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 3;
  FUN_18029c9a0(&local_58,param_1,param_3,param_4,0xfffffffffffffffe);
  lVar2 = *(longlong *)(*param_4 + 0xb0);
  uVar3 = *(undefined8 *)(lVar2 + 0xb8);
  *(undefined8 *)(lVar2 + 0xb8) = local_38;
  uVar4 = *(undefined8 *)(lVar2 + 0xc0);
  *(undefined8 *)(lVar2 + 0xc0) = uStack_30;
  uVar5 = *(undefined8 *)(lVar2 + 200);
  *(undefined8 *)(lVar2 + 200) = local_28;
  uVar1 = *(undefined4 *)(lVar2 + 0xd0);
  *(undefined4 *)(lVar2 + 0xd0) = local_20;
  local_38 = uVar3;
  uStack_30 = uVar4;
  local_28 = uVar5;
  local_20 = uVar1;
  pool_release_all_entries(&local_38);
  local_58 = rglVarString::vftable;
  if (local_50 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18029d180 @ 0x18029d180 */

TypeDescriptor * FUN_18029d180(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_b0ccd59f6cf0f375daedff1a7398c2e7>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_18029d1c0 @ 0x18029d1c0 */

longlong FUN_18029d1c0(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  uVar4 = crash_write_dump(DAT_180d9d9a8,0xd8,8,0x1a);
  lVar5 = FUN_18029e5f0(uVar4);
  if (param_2 != 0) {
    *(undefined4 *)(lVar5 + 8) = *(undefined4 *)(param_2 + 8);
    FUN_180722f70(lVar5 + 0x10,param_2 + 0x10);
    uVar1 = *(undefined4 *)(param_2 + 0x34);
    uVar2 = *(undefined4 *)(param_2 + 0x38);
    uVar3 = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(lVar5 + 0x30) = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(lVar5 + 0x34) = uVar1;
    *(undefined4 *)(lVar5 + 0x38) = uVar2;
    *(undefined4 *)(lVar5 + 0x3c) = uVar3;
    if ((undefined8 *)(lVar5 + 0x40) != (undefined8 *)(param_2 + 0x40)) {
      FUN_1802a14c0((undefined8 *)(lVar5 + 0x40),*(undefined8 *)(param_2 + 0x40),
                    *(undefined8 *)(param_2 + 0x48));
    }
    if ((undefined8 *)(lVar5 + 0x60) != (undefined8 *)(param_2 + 0x60)) {
      FUN_1802a12a0((undefined8 *)(lVar5 + 0x60),*(undefined8 *)(param_2 + 0x60),
                    *(undefined8 *)(param_2 + 0x68));
    }
    if ((undefined8 *)(lVar5 + 0x80) != (undefined8 *)(param_2 + 0x80)) {
      FUN_1802a16c0((undefined8 *)(lVar5 + 0x80),*(undefined8 *)(param_2 + 0x80),
                    *(undefined8 *)(param_2 + 0x88));
    }
    uVar4 = *(undefined8 *)(param_2 + 0xa8);
    *(undefined8 *)(lVar5 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(lVar5 + 0xa8) = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0xb8);
    *(undefined8 *)(lVar5 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
    *(undefined8 *)(lVar5 + 0xb8) = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 200);
    *(undefined8 *)(lVar5 + 0xc0) = *(undefined8 *)(param_2 + 0xc0);
    *(undefined8 *)(lVar5 + 200) = uVar4;
    *(undefined4 *)(lVar5 + 0xd0) = *(undefined4 *)(param_2 + 0xd0);
    *(undefined1 *)(lVar5 + 0xd4) = *(undefined1 *)(param_2 + 0xd4);
  }
  return lVar5;
}




/* FUN_18029d2c0 @ 0x18029d2c0 */

void FUN_18029d2c0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  
  if ((*(longlong *)(param_1 + 0xb0) == 0) &&
     (*(char *)(*(longlong *)(param_1 + 0x20) + 0xd4) == '\0')) {
    plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x140,0x10,6,0,0xfffffffffffffffe);
    *plVar2 = (longlong)ftlObject::vftable;
    *plVar2 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar2 + 1) = 0;
    *plVar2 = (longlong)rglResource::vftable;
    plVar1 = plVar2 + 2;
    *plVar1 = (longlong)rglString_base::vftable;
    plVar2[3] = 0;
    *(undefined4 *)(plVar2 + 4) = 0;
    *plVar1 = (longlong)rglConstString<128>::vftable;
    plVar2[3] = (longlong)(plVar2 + 5);
    *(undefined4 *)(plVar2 + 4) = 0;
    *(undefined1 *)(plVar2 + 5) = 0;
    *(undefined1 *)((longlong)plVar2 + 0xb2) = 0;
    *(undefined4 *)(plVar2 + 1) = 0;
    *(undefined2 *)(plVar2 + 0x16) = 0;
    plVar2[0x15] = 0;
    *plVar2 = (longlong)rglPhysics_shape::vftable;
    plVar2[0x15] = param_1;
    plVar2[0x17] = 0;
    *(undefined1 *)((longlong)plVar2 + 300) = 0;
    plVar2[0x18] = 0;
    plVar2[0x19] = 0;
    plVar2[0x1a] = 0;
    plVar2[0x1b] = 0;
    plVar2[0x1c] = 0;
    plVar2[0x1d] = 0;
    plVar2[0x1e] = 0;
    plVar2[0x1f] = 0;
    plVar2[0x20] = 0;
    *(undefined4 *)(plVar2 + 0x25) = 0;
    plVar2[0x21] = 0;
    plVar2[0x22] = 0;
    plVar2[0x23] = 0;
    plVar2[0x24] = 0;
    (**(code **)(*plVar2 + 0x28))(plVar2);
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_1 + 0x70);
    }
    (**(code **)(*plVar1 + 0x10))(plVar1,puVar3);
    plVar1 = *(longlong **)(param_1 + 0xb0);
    *(longlong **)(param_1 + 0xb0) = plVar2;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0xb0) + 0xb1) = 1;
    resource_register_cached();
  }
  return;
}




/* FUN_18029d4a0 @ 0x18029d4a0 */

void FUN_18029d4a0(undefined4 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong in_RCX;
  longlong *local_res8;
  longlong **local_res10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  code *local_20;
  undefined1 *local_18;
  
  if (*(longlong *)(param_2 + 0xb0) == 0) {
    plVar1 = *(longlong **)(in_RCX + 0xb0);
    if (plVar1 != (longlong *)0x0) {
      local_res8 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    local_res8 = *(longlong **)(param_2 + 0xb0);
    *(longlong **)(param_2 + 0xb0) = plVar1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  else {
    local_res10 = &local_res8;
    local_res8 = *(longlong **)(in_RCX + 0xb0);
    if (local_res8 != (longlong *)0x0) {
      param_1 = (**(code **)(*local_res8 + 0x28))();
    }
    resource_remove_warn(param_1,&local_res8);
  }
  local_30 = (longlong **)CONCAT44(local_30._4_4_,(undefined4)local_30);
  if (*(longlong *)(in_RCX + 0xb0) != 0) {
    *(longlong *)(*(longlong *)(in_RCX + 0xb0) + 0xa8) = param_2;
    lVar2 = *(longlong *)(in_RCX + 0xb0);
    local_30 = (longlong **)CONCAT44(local_30._4_4_,(undefined4)local_30);
    if (*(longlong *)(lVar2 + 0xb8) != 0) {
      local_res8 = *(longlong **)(lVar2 + 0xa8);
      local_30 = &local_res8;
      local_20 = function_manager_pair;
      local_18 = &LAB_180172c60;
      uStack_38 = (undefined4)lVar2;
      uStack_34 = (undefined4)((ulonglong)lVar2 >> 0x20);
      uStack_28 = uStack_38;
      uStack_24 = uStack_34;
      (**(code **)(*(longlong *)local_res8[0x11] + 0x60))
                ((longlong *)local_res8[0x11],&DAT_180ae3180,(longlong)local_res8 + 0xc,0,&local_30)
      ;
      if (local_20 != (code *)0x0) {
        (*local_20)(&local_30,0,0);
      }
    }
  }
  local_res8 = *(longlong **)(in_RCX + 0xb0);
  *(undefined8 *)(in_RCX + 0xb0) = 0;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_18029d650 @ 0x18029d650 */

void FUN_18029d650(longlong param_1)

{
  undefined1 *puVar1;
  
  if (*(int *)(*(longlong *)(param_1 + 0x20) + 8) == 0) {
    puVar1 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
      puVar1 = *(undefined1 **)(param_1 + 0x70);
    }
    log_message_default(DAT_180d91db0,
                  "Unable to update out-of-date metadata of %s in non-edit mode build. This may affect overall performance. Please run editor once to automatically update it"
                  ,puVar1);
    return;
  }
  return;
}




/* FUN_18029d680 @ 0x18029d680 */

void FUN_18029d680(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_98;
  longlong local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = 0;
  local_88 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 6;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 6;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 6;
  FUN_18029da50(&local_98,param_1,param_3,param_4,&local_38);
  FUN_18029d7c0(&local_98,param_3);
  vector_record56_destroy_strings(&local_38);
  vector_record72_destroy_strings(&local_58);
  vector_record96_destroy(&local_78);
  local_98 = rglVarString::vftable;
  if (local_90 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18029d7c0 @ 0x18029d7c0 */

void FUN_18029d7c0(longlong param_1,longlong *param_2)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  
  FUN_180735fa0(param_2,param_1);
  lVar7 = *(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40);
  piVar1 = (int *)param_2[1];
  lVar7 = lVar7 / 0x12 + (lVar7 >> 0x3f);
  if ((ulonglong)((*param_2 - (longlong)piVar1) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar1 + (4 - *param_2));
    piVar1 = (int *)param_2[1];
  }
  *piVar1 = (int)(lVar7 >> 2) - (int)(lVar7 >> 0x3f);
  param_2[1] = param_2[1] + 4;
  uVar6 = 0;
  puVar8 = (undefined4 *)param_2[1];
  uVar3 = (*(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40)) / 0x48;
  uVar5 = uVar6;
  uVar9 = uVar6;
  if (uVar3 != 0) {
    do {
      FUN_18029dc80(*(longlong *)(param_1 + 0x40) + uVar9 * 0x48,uVar3,param_2);
      uVar4 = (int)uVar5 + 1;
      uVar3 = (*(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40)) / 0x48;
      uVar5 = (ulonglong)uVar4;
      uVar9 = (longlong)(int)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 < uVar3);
    puVar8 = (undefined4 *)param_2[1];
  }
  lVar7 = *(longlong *)(param_1 + 0x68);
  lVar2 = *(longlong *)(param_1 + 0x60);
  if ((ulonglong)((*param_2 - (longlong)puVar8) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = (int)((lVar7 - lVar2) / 0x38);
  param_2[1] = param_2[1] + 4;
  piVar1 = (int *)param_2[1];
  uVar3 = (*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60)) / 0x38;
  uVar5 = uVar6;
  uVar9 = uVar6;
  if (uVar3 != 0) {
    do {
      FUN_18029dde0(uVar9 * 0x38 + *(longlong *)(param_1 + 0x60),uVar3,param_2);
      uVar4 = (int)uVar5 + 1;
      uVar3 = (*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60)) / 0x38;
      uVar5 = (ulonglong)uVar4;
      uVar9 = (longlong)(int)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 < uVar3);
    piVar1 = (int *)param_2[1];
  }
  lVar7 = *(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20);
  lVar7 = lVar7 / 6 + (lVar7 >> 0x3f);
  if ((ulonglong)((*param_2 - (longlong)piVar1) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar1 + (4 - *param_2));
    piVar1 = (int *)param_2[1];
  }
  *piVar1 = (int)(lVar7 >> 4) - (int)(lVar7 >> 0x3f);
  param_2[1] = param_2[1] + 4;
  lVar2 = *(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20);
  lVar7 = lVar2 >> 0x3f;
  uVar3 = uVar6;
  if (lVar2 / 0x60 + lVar7 != lVar7) {
    do {
      FUN_18029dea0(uVar3 * 0x60 + *(longlong *)(param_1 + 0x20),param_2);
      uVar4 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar4;
      uVar3 = (longlong)(int)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 <
             (ulonglong)((*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20)) / 0x60));
  }
  return;
}




/* FUN_18029da50 @ 0x18029da50 */

void FUN_18029da50(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  uint *puVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  
  uVar2 = **(uint **)(param_2 + 8);
  puVar5 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar5;
  if (uVar2 != 0) {
    (**(code **)(*param_1 + 0x18))(param_1,puVar5,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar5 = *(uint **)(param_2 + 8);
  }
  uVar2 = *puVar5;
  *(uint **)(param_2 + 8) = puVar5 + 1;
  FUN_18029fea0(param_1 + 8,uVar2);
  uVar10 = 0;
  uVar7 = uVar10;
  if (uVar2 != 0) {
    do {
      FUN_18029dd40(param_1[8] + (longlong)(int)uVar7 * 0x48,param_2);
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < uVar2);
  }
  uVar2 = **(uint **)(param_2 + 8);
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  uVar9 = (ulonglong)uVar2;
  FUN_18029ff90(param_1 + 0xc,uVar2);
  puVar5 = *(uint **)(param_2 + 8);
  uVar7 = uVar10;
  if (uVar2 != 0) {
    do {
      lVar4 = param_1[0xc];
      *(uint **)(param_2 + 8) = puVar5 + 1;
      *(uint *)(uVar7 + lVar4) = puVar5[1];
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      *(undefined4 *)(uVar7 + 4 + lVar4) = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      *(undefined4 *)(uVar7 + 8 + lVar4) = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      *(undefined4 *)(uVar7 + 0xc + lVar4) = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      uVar3 = **(undefined4 **)(param_2 + 8);
      *(undefined4 *)(uVar7 + 0x10 + lVar4) = uVar3;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      FUN_18029fc30(uVar3,param_2,lVar4 + 0x14 + uVar7);
      uVar2 = **(uint **)(param_2 + 8);
      puVar5 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar5;
      if (uVar2 != 0) {
        (**(code **)(*(longlong *)(uVar7 + lVar4 + 0x18) + 0x18))(uVar7 + lVar4 + 0x18,puVar5,uVar2)
        ;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
        puVar5 = *(uint **)(param_2 + 8);
      }
      uVar9 = uVar9 - 1;
      uVar7 = uVar7 + 0x38;
    } while (uVar9 != 0);
  }
  uVar2 = *puVar5;
  *(uint **)(param_2 + 8) = puVar5 + 1;
  plVar1 = param_1 + 4;
  lVar4 = param_1[5];
  lVar11 = *plVar1;
  uVar7 = (lVar4 - lVar11) / 0x60;
  if (uVar7 < uVar2) {
    FUN_1802a0790(plVar1,uVar2 - uVar7);
  }
  else {
    lVar12 = (ulonglong)uVar2 * 0x60;
    lVar8 = lVar11 + lVar12;
    if (lVar8 != lVar4) {
      do {
        record_subfields_destroy(lVar8);
        lVar8 = lVar8 + 0x60;
      } while (lVar8 != lVar4);
      lVar11 = *plVar1;
    }
    param_1[5] = lVar12 + lVar11;
  }
  if (uVar2 != 0) {
    do {
      FUN_18029e280((longlong)(int)uVar10 * 0x60 + *plVar1,param_2);
      uVar6 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar6;
    } while (uVar6 < uVar2);
  }
  return;
}




/* FUN_18029dc80 @ 0x18029dc80 */

void FUN_18029dc80(undefined4 *param_1,undefined8 param_2,longlong *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_3[1];
  if ((ulonglong)((*param_3 - (longlong)puVar2) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(longlong)puVar2 + (4 - *param_3));
    puVar2 = (undefined4 *)param_3[1];
  }
  *puVar2 = 0;
  param_3[1] = param_3[1] + 4;
  puVar2 = (undefined4 *)param_3[1];
  uVar1 = *param_1;
  if ((ulonglong)((*param_3 - (longlong)puVar2) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(longlong)puVar2 + (4 - *param_3));
    puVar2 = (undefined4 *)param_3[1];
  }
  *puVar2 = uVar1;
  param_3[1] = param_3[1] + 4;
  FUN_180736030(param_3,param_1 + 1);
  FUN_180736030(param_3,param_1 + 5);
  FUN_18029fdc0();
  FUN_180735fa0(param_3,param_1 + 10);
  return;
}




/* FUN_18029dd40 @ 0x18029dd40 */

void FUN_18029dd40(undefined4 *param_1,longlong param_2)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_2 + 8);
  *param_1 = *(undefined4 *)(lVar3 + 4);
  param_1[1] = *(undefined4 *)(lVar3 + 8);
  param_1[2] = *(undefined4 *)(lVar3 + 0xc);
  param_1[3] = *(undefined4 *)(lVar3 + 0x10);
  param_1[4] = *(undefined4 *)(lVar3 + 0x14);
  param_1[5] = *(undefined4 *)(lVar3 + 0x18);
  param_1[6] = *(undefined4 *)(lVar3 + 0x1c);
  param_1[7] = *(undefined4 *)(lVar3 + 0x20);
  param_1[8] = *(undefined4 *)(lVar3 + 0x24);
  *(longlong *)(param_2 + 8) = lVar3 + 0x28;
  FUN_18029fc30(param_1,param_2,param_1 + 9);
  uVar2 = **(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar1;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 10) + 0x18))(param_1 + 10,puVar1,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
  }
  return;
}




/* FUN_18029dde0 @ 0x18029dde0 */

void FUN_18029dde0(undefined4 *param_1,undefined8 param_2,longlong *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_3[1];
  if ((ulonglong)((*param_3 - (longlong)puVar2) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(longlong)puVar2 + (4 - *param_3));
    puVar2 = (undefined4 *)param_3[1];
  }
  *puVar2 = 0;
  param_3[1] = param_3[1] + 4;
  puVar2 = (undefined4 *)param_3[1];
  uVar1 = *param_1;
  if ((ulonglong)((*param_3 - (longlong)puVar2) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(longlong)puVar2 + (4 - *param_3));
    puVar2 = (undefined4 *)param_3[1];
  }
  *puVar2 = uVar1;
  param_3[1] = param_3[1] + 4;
  FUN_180736030(param_3,param_1 + 1);
  FUN_18029fdc0();
  FUN_180735fa0(param_3,param_1 + 6);
  return;
}




/* FUN_18029dea0 @ 0x18029dea0 */

void FUN_18029dea0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined **ppuVar11;
  longlong lVar12;
  longlong local_res8;
  
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = 0;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  lVar10 = param_1[9];
  lVar9 = param_1[8];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = (int)(lVar10 - lVar9 >> 4);
  iVar7 = 0;
  piVar6 = (int *)(param_2[1] + 4);
  param_2[1] = (longlong)piVar6;
  lVar10 = param_1[8];
  if (param_1[9] - lVar10 >> 4 != 0) {
    lVar9 = 0;
    do {
      if ((ulonglong)((*param_2 - (longlong)piVar6) + param_2[2]) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)piVar6 + (0x10 - *param_2));
        piVar6 = (int *)param_2[1];
      }
      iVar7 = iVar7 + 1;
      *piVar6 = *(int *)(lVar9 + lVar10);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar9 + 4 + lVar10);
      param_2[1] = param_2[1] + 4;
      lVar1 = lVar9 + 8;
      lVar9 = lVar9 + 0x10;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar1 + lVar10);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = 0x3f800000;
      piVar6 = (int *)(param_2[1] + 4);
      param_2[1] = (longlong)piVar6;
      lVar10 = param_1[8];
    } while ((ulonglong)(longlong)iVar7 < (ulonglong)(param_1[9] - lVar10 >> 4));
  }
  uVar8 = param_1[1] - *param_1 >> 5;
  if ((ulonglong)((*param_2 - (longlong)piVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar6 + (4 - *param_2));
    piVar6 = (int *)param_2[1];
  }
  iVar7 = (int)uVar8;
  *piVar6 = iVar7;
  param_2[1] = param_2[1] + 4;
  piVar6 = (int *)param_2[1];
  if (0 < iVar7) {
    lVar10 = 0;
    uVar8 = uVar8 & 0xffffffff;
    do {
      FUN_180735fa0(param_2,*param_1 + lVar10);
      lVar10 = lVar10 + 0x20;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    piVar6 = (int *)param_2[1];
  }
  iVar7 = (int)((param_1[5] - param_1[4]) / 0x14);
  if ((ulonglong)((*param_2 - (longlong)piVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar6 + (4 - *param_2));
    piVar6 = (int *)param_2[1];
  }
  *piVar6 = iVar7;
  puVar4 = (undefined4 *)(param_2[1] + 4);
  local_res8 = (longlong)iVar7;
  param_2[1] = (longlong)puVar4;
  if (0 < iVar7) {
    lVar10 = 0;
    do {
      lVar9 = param_1[4];
      uVar2 = *(uint *)(lVar10 + lVar9);
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = 0;
      lVar1 = *param_2;
      lVar5 = param_2[1] + 4;
      param_2[1] = lVar5;
      lVar12 = 0;
      if (lVar1 != 0) {
        lVar12 = lVar5 - lVar1;
      }
      if ((ulonglong)((lVar1 - lVar5) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(lVar5 - lVar1) + 4);
        lVar5 = param_2[1];
      }
      iVar7 = 0;
      param_2[1] = lVar5 + 4;
      ppuVar11 = &PTR_s_bf_disabled_180d030c0;
      do {
        if ((*(uint *)(ppuVar11 + 1) & uVar2) != 0) {
          FUN_180735ec0(param_2,*ppuVar11);
          iVar7 = iVar7 + 1;
        }
        ppuVar11 = ppuVar11 + 2;
      } while ((longlong)ppuVar11 < 0x180d032a0);
      *(int *)(*param_2 + lVar12) = iVar7;
      puVar4 = (undefined4 *)param_2[1];
      uVar3 = *(undefined4 *)(lVar10 + 4 + lVar9);
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = uVar3;
      param_2[1] = param_2[1] + 4;
      puVar4 = (undefined4 *)param_2[1];
      uVar3 = *(undefined4 *)(lVar10 + 8 + lVar9);
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = uVar3;
      param_2[1] = param_2[1] + 4;
      puVar4 = (undefined4 *)param_2[1];
      uVar3 = *(undefined4 *)(lVar10 + 0xc + lVar9);
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = uVar3;
      param_2[1] = param_2[1] + 4;
      puVar4 = (undefined4 *)param_2[1];
      uVar3 = *(undefined4 *)(lVar10 + 0x10 + lVar9);
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = uVar3;
      lVar10 = lVar10 + 0x14;
      param_2[1] = param_2[1] + 4;
      local_res8 = local_res8 + -1;
      puVar4 = (undefined4 *)param_2[1];
    } while (local_res8 != 0);
  }
  return;
}




/* FUN_18029e280 @ 0x18029e280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18029e280(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  uint uVar2;
  longlong lVar3;
  int *piVar4;
  longlong lVar5;
  byte *pbVar6;
  uint *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined **ppuVar10;
  int iVar11;
  longlong *plVar12;
  ulonglong uVar13;
  undefined1 auStack_4a8 [32];
  ulonglong local_488;
  longlong *local_480;
  undefined8 local_478;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_478 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_4a8;
  lVar8 = *(longlong *)(param_2 + 8);
  piVar4 = (int *)(lVar8 + 4);
  *(int **)(param_2 + 8) = piVar4;
  iVar11 = *piVar4;
  *(longlong *)(param_2 + 8) = lVar8 + 8;
  vector_resize_16byte(param_1 + 8,(longlong)iVar11);
  iVar11 = 0;
  lVar8 = param_1[8];
  piVar4 = *(int **)(param_2 + 8);
  if (param_1[9] - lVar8 >> 4 != 0) {
    lVar9 = 0;
    do {
      *(int *)(lVar9 + lVar8) = *piVar4;
      *(int *)(lVar9 + 4 + lVar8) = piVar4[1];
      *(int *)(lVar9 + 8 + lVar8) = piVar4[2];
      *(int *)(lVar9 + 0xc + lVar8) = piVar4[3];
      piVar4 = piVar4 + 4;
      *(int **)(param_2 + 8) = piVar4;
      iVar11 = iVar11 + 1;
      lVar9 = lVar9 + 0x10;
      lVar8 = param_1[8];
    } while ((ulonglong)(longlong)iVar11 < (ulonglong)(param_1[9] - lVar8 >> 4));
  }
  lVar8 = (longlong)*piVar4;
  *(int **)(param_2 + 8) = piVar4 + 1;
  FUN_180299ba0(param_1,lVar8);
  if (lVar8 < 1) {
    puVar7 = *(uint **)(param_2 + 8);
  }
  else {
    lVar9 = 0;
    do {
      lVar3 = *param_1;
      uVar2 = **(uint **)(param_2 + 8);
      puVar7 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar7;
      if (uVar2 != 0) {
        (**(code **)(*(longlong *)(lVar3 + lVar9) + 0x18))((longlong *)(lVar3 + lVar9),puVar7,uVar2)
        ;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
        puVar7 = *(uint **)(param_2 + 8);
      }
      lVar9 = lVar9 + 0x20;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  uVar13 = (ulonglong)(int)*puVar7;
  *(uint **)(param_2 + 8) = puVar7 + 1;
  plVar12 = param_1 + 4;
  local_488 = uVar13;
  local_480 = plVar12;
  if ((ulonglong)((param_1[5] - *plVar12) / 0x14) < uVar13) {
    FUN_1802a05f0(plVar12);
  }
  else {
    param_1[5] = *plVar12 + uVar13 * 0x14;
  }
  if (0 < (longlong)uVar13) {
    lVar8 = *(longlong *)(param_2 + 8);
    lVar9 = 0;
    do {
      lVar3 = *plVar12;
      *(longlong *)(param_2 + 8) = lVar8 + 4;
      *(undefined4 *)(lVar9 + lVar3) = 0;
      uVar2 = **(uint **)(param_2 + 8);
      puVar7 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar7;
      if (uVar2 != 0) {
        uVar13 = (ulonglong)uVar2;
        do {
          local_468 = rglConstString<1024>::vftable;
          local_460 = local_450;
          local_458 = 0;
          local_450[0] = 0;
          uVar2 = **(uint **)(param_2 + 8);
          puVar7 = *(uint **)(param_2 + 8) + 1;
          *(uint **)(param_2 + 8) = puVar7;
          if (uVar2 != 0) {
            (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar7,uVar2);
            *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
          }
          lVar8 = 0;
          ppuVar10 = &PTR_s_bf_disabled_180d030c0;
          do {
            lVar5 = -1;
            do {
              lVar5 = lVar5 + 1;
            } while ((*ppuVar10)[lVar5] != '\0');
            iVar11 = (int)lVar5;
            if (local_458 == iVar11) {
              if (local_458 != 0) {
                pbVar6 = local_460;
                do {
                  pbVar1 = pbVar6 + ((longlong)*ppuVar10 - (longlong)local_460);
                  iVar11 = (uint)*pbVar6 - (uint)*pbVar1;
                  if (iVar11 != 0) break;
                  pbVar6 = pbVar6 + 1;
                } while (*pbVar1 != 0);
              }
LAB_18029e51e:
              if (iVar11 == 0) {
                *(uint *)(lVar9 + lVar3) = *(uint *)(lVar9 + lVar3) | (&DAT_180d030c8)[lVar8 * 4];
                break;
              }
            }
            else if (local_458 == 0) goto LAB_18029e51e;
            lVar8 = lVar8 + 1;
            ppuVar10 = ppuVar10 + 2;
          } while ((longlong)ppuVar10 < 0x180d032a0);
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
        puVar7 = *(uint **)(param_2 + 8);
        plVar12 = local_480;
        uVar13 = local_488;
      }
      *(uint *)(lVar9 + 4 + lVar3) = *puVar7;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      *(undefined4 *)(lVar9 + 8 + lVar3) = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      *(undefined4 *)(lVar9 + 0xc + lVar3) = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      *(undefined4 *)(lVar9 + 0x10 + lVar3) = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      lVar8 = *(longlong *)(param_2 + 8);
      lVar9 = lVar9 + 0x14;
      uVar13 = uVar13 - 1;
      local_488 = uVar13;
    } while (uVar13 != 0);
  }
  return;
}




/* FUN_18029e5f0 @ 0x18029e5f0 */

undefined8 * FUN_18029e5f0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = rglAsset_metadata::vftable;
  *param_1 = rglAsset_metadata_physics_shape::vftable;
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglVarString::vftable;
  param_1[5] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 6;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 6;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 6;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)((longlong)param_1 + 0xd4) = 0;
  uVar1 = DAT_180a6f218;
  param_1[6] = DAT_180a6f210;
  param_1[7] = uVar1;
  *(undefined4 *)(param_1 + 1) = 1;
  return param_1;
}




/* FUN_18029e6e0 @ 0x18029e6e0 */

undefined8 * FUN_18029e6e0(undefined8 *param_1,ulonglong param_2)

{
  FUN_1802a0080();
  vector_record72_destroy_strings();
  vector_record56_destroy_strings();
  param_1[2] = rglVarString::vftable;
  if (param_1[3] != 0) {
    FUN_18074b280();
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglAsset_metadata::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18029e7a0 @ 0x18029e7a0 */

void FUN_18029e7a0(void)

{
  FUN_1802a0080();
  return;
}




/* thunk_FUN_18029e7e0 @ 0x18029e7c0 */

void thunk_FUN_18029e7e0(longlong param_1,longlong *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int *piVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  puVar6 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (4 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = uVar2;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0x10);
  puVar5 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)(param_1 + 0xd4);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar5 + (1 - *param_2));
    puVar5 = (undefined1 *)param_2[1];
  }
  *puVar5 = uVar1;
  puVar6 = (undefined4 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar6;
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (0x10 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  *puVar6 = *(undefined4 *)(param_1 + 0x30);
  puVar6[1] = uVar2;
  puVar6[2] = uVar3;
  puVar6[3] = uVar4;
  piVar10 = (int *)(param_2[1] + 0x10);
  param_2[1] = (longlong)piVar10;
  lVar7 = *(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60);
  lVar7 = lVar7 / 0x12 + (lVar7 >> 0x3f);
  if ((ulonglong)((*param_2 - (longlong)piVar10) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar10 + (4 - *param_2));
    piVar10 = (int *)param_2[1];
  }
  *piVar10 = (int)(lVar7 >> 2) - (int)(lVar7 >> 0x3f);
  param_2[1] = param_2[1] + 4;
  iVar9 = 0;
  puVar6 = (undefined4 *)param_2[1];
  uVar12 = (*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60)) / 0x48;
  if (uVar12 != 0) {
    uVar11 = 0;
    do {
      FUN_18029dc80(*(longlong *)(param_1 + 0x60) + uVar11 * 0x48,uVar12,param_2);
      iVar9 = iVar9 + 1;
      uVar11 = (ulonglong)iVar9;
      uVar12 = (*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60)) / 0x48;
    } while (uVar11 < uVar12);
    puVar6 = (undefined4 *)param_2[1];
  }
  lVar7 = *(longlong *)(param_1 + 0x48);
  lVar8 = *(longlong *)(param_1 + 0x40);
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (4 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = (int)((lVar7 - lVar8) / 0x38);
  param_2[1] = param_2[1] + 4;
  iVar9 = 0;
  piVar10 = (int *)param_2[1];
  uVar12 = (*(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40)) / 0x38;
  if (uVar12 != 0) {
    uVar11 = 0;
    do {
      FUN_18029dde0(uVar11 * 0x38 + *(longlong *)(param_1 + 0x40),uVar12,param_2);
      iVar9 = iVar9 + 1;
      uVar11 = (ulonglong)iVar9;
      uVar12 = (*(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40)) / 0x38;
    } while (uVar11 < uVar12);
    piVar10 = (int *)param_2[1];
  }
  lVar7 = *(longlong *)(param_1 + 0x88) - *(longlong *)(param_1 + 0x80);
  lVar7 = lVar7 / 6 + (lVar7 >> 0x3f);
  if ((ulonglong)((*param_2 - (longlong)piVar10) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar10 + (4 - *param_2));
    piVar10 = (int *)param_2[1];
  }
  *piVar10 = (int)(lVar7 >> 3) - (int)(lVar7 >> 0x3f);
  param_2[1] = param_2[1] + 4;
  iVar9 = 0;
  lVar8 = *(longlong *)(param_1 + 0x88) - *(longlong *)(param_1 + 0x80);
  puVar6 = (undefined4 *)param_2[1];
  lVar7 = lVar8 >> 0x3f;
  if (lVar8 / 0x30 + lVar7 != lVar7) {
    uVar12 = 0;
    do {
      FUN_18029fab0(uVar12 * 0x30 + *(longlong *)(param_1 + 0x80),param_2);
      iVar9 = iVar9 + 1;
      uVar12 = (ulonglong)iVar9;
    } while (uVar12 < (ulonglong)
                      ((*(longlong *)(param_1 + 0x88) - *(longlong *)(param_1 + 0x80)) / 0x30));
    puVar6 = (undefined4 *)param_2[1];
  }
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (4 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = 0;
  puVar6 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar6;
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (0x10 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = *(undefined4 *)(param_1 + 0xa0);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 0xa4);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 0xa8);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = 0x3f800000;
  puVar6 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar6;
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (0x10 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = *(undefined4 *)(param_1 + 0xb0);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 0xb4);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 0xb8);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = 0x3f800000;
  puVar6 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar6;
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (0x10 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = *(undefined4 *)(param_1 + 0xc0);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 0xc4);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 200);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = 0x3f800000;
  puVar6 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar6;
  uVar2 = *(undefined4 *)(param_1 + 0xd0);
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (4 - *param_2));
    *(undefined4 *)param_2[1] = uVar2;
  }
  else {
    *puVar6 = uVar2;
  }
  param_2[1] = param_2[1] + 4;
  return;
}




/* thunk_FUN_18029ed00 @ 0x18029e7d0 */

void thunk_FUN_18029ed00(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  uint *puVar12;
  undefined1 *puVar13;
  longlong lVar14;
  int iVar15;
  ulonglong uVar16;
  int iStackX_10;
  
  *(undefined4 *)(param_1 + 8) = **(undefined4 **)(param_2 + 8);
  lVar14 = *(longlong *)(param_2 + 8);
  puVar12 = (uint *)(lVar14 + 4);
  *(uint **)(param_2 + 8) = puVar12;
  uVar2 = *puVar12;
  puVar13 = (undefined1 *)(lVar14 + 8);
  *(undefined1 **)(param_2 + 8) = puVar13;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0x18))((longlong *)(param_1 + 0x10),puVar13,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar13 = *(undefined1 **)(param_2 + 8);
  }
  *(undefined1 *)(param_1 + 0xd4) = *puVar13;
  lVar14 = *(longlong *)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar14 + 1);
  uVar3 = *(undefined4 *)(lVar14 + 5);
  uVar4 = *(undefined4 *)(lVar14 + 9);
  uVar5 = *(undefined4 *)(lVar14 + 0xd);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(lVar14 + 1);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  *(undefined4 *)(param_1 + 0x3c) = uVar5;
  lVar14 = *(longlong *)(param_2 + 8);
  piVar6 = (int *)(lVar14 + 0x10);
  *(int **)(param_2 + 8) = piVar6;
  if (*(int *)(param_1 + 8) != 0) {
    iVar15 = *piVar6;
    *(longlong *)(param_2 + 8) = lVar14 + 0x14;
    FUN_18029fea0(param_1 + 0x60,(longlong)iVar15);
    lVar8 = *(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60);
    iVar15 = 0;
    lVar14 = lVar8 >> 0x3f;
    if (lVar8 / 0x48 + lVar14 != lVar14) {
      uVar16 = 0;
      do {
        FUN_18029dd40(*(longlong *)(param_1 + 0x60) + uVar16 * 0x48,param_2);
        iVar15 = iVar15 + 1;
        uVar16 = (ulonglong)iVar15;
      } while (uVar16 < (ulonglong)
                        ((*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60)) / 0x48));
    }
    iVar15 = **(int **)(param_2 + 8);
    *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
    FUN_18029ff90(param_1 + 0x40,(longlong)iVar15);
    lVar14 = *(longlong *)(param_1 + 0x40);
    puVar12 = *(uint **)(param_2 + 8);
    lVar9 = *(longlong *)(param_1 + 0x48) - lVar14;
    iVar15 = 0;
    lVar8 = lVar9 >> 0x3f;
    if (lVar9 / 0x38 + lVar8 != lVar8) {
      lVar8 = 0;
      do {
        *(uint **)(param_2 + 8) = puVar12 + 1;
        *(uint *)(lVar8 + lVar14) = puVar12[1];
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(lVar8 + 4 + lVar14) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(lVar8 + 8 + lVar14) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(lVar8 + 0xc + lVar14) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        uVar3 = **(undefined4 **)(param_2 + 8);
        *(undefined4 *)(lVar8 + 0x10 + lVar14) = uVar3;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        FUN_18029fc30(uVar3,param_2,lVar14 + 0x14 + lVar8);
        plVar10 = (longlong *)(lVar14 + 0x18 + lVar8);
        uVar2 = **(uint **)(param_2 + 8);
        puVar12 = *(uint **)(param_2 + 8) + 1;
        *(uint **)(param_2 + 8) = puVar12;
        if (uVar2 != 0) {
          (**(code **)(*plVar10 + 0x18))(plVar10,puVar12,uVar2);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
          puVar12 = *(uint **)(param_2 + 8);
        }
        lVar14 = *(longlong *)(param_1 + 0x40);
        iVar15 = iVar15 + 1;
        lVar8 = lVar8 + 0x38;
      } while ((ulonglong)(longlong)iVar15 <
               (ulonglong)((*(longlong *)(param_1 + 0x48) - lVar14) / 0x38));
    }
    uVar2 = *puVar12;
    plVar10 = (longlong *)(param_1 + 0x80);
    *(uint **)(param_2 + 8) = puVar12 + 1;
    FUN_1802a00f0(plVar10,(longlong)(int)uVar2);
    lVar14 = *plVar10;
    lVar8 = *(longlong *)(param_2 + 8);
    lVar11 = *(longlong *)(param_1 + 0x88) - lVar14;
    iStackX_10 = 0;
    lVar9 = lVar11 >> 0x3f;
    if (lVar11 / 0x30 + lVar9 != lVar9) {
      lVar9 = 0;
      do {
        *(int **)(param_2 + 8) = (int *)(lVar8 + 4);
        plVar1 = (longlong *)(lVar9 + lVar14);
        iVar15 = *(int *)(lVar8 + 4);
        *(longlong *)(param_2 + 8) = lVar8 + 8;
        FUN_180299ba0(plVar1,(longlong)iVar15);
        lVar14 = *plVar1;
        iVar15 = 0;
        if (plVar1[1] - lVar14 >> 5 != 0) {
          lVar8 = 0;
          do {
            uVar2 = **(uint **)(param_2 + 8);
            puVar12 = *(uint **)(param_2 + 8) + 1;
            *(uint **)(param_2 + 8) = puVar12;
            if (uVar2 != 0) {
              (**(code **)(*(longlong *)(lVar8 + lVar14) + 0x18))
                        ((longlong *)(lVar8 + lVar14),puVar12,uVar2);
              *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
            }
            lVar14 = *plVar1;
            iVar15 = iVar15 + 1;
            lVar8 = lVar8 + 0x20;
          } while ((ulonglong)(longlong)iVar15 < (ulonglong)(plVar1[1] - lVar14 >> 5));
        }
        iStackX_10 = iStackX_10 + 1;
        lVar9 = lVar9 + 0x30;
        *(undefined4 *)(plVar1 + 4) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)((longlong)plVar1 + 0x24) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(plVar1 + 5) = **(undefined4 **)(param_2 + 8);
        lVar8 = *(longlong *)(param_2 + 8) + 4;
        *(longlong *)(param_2 + 8) = lVar8;
        lVar14 = *plVar10;
      } while ((ulonglong)(longlong)iStackX_10 <
               (ulonglong)((*(longlong *)(param_1 + 0x88) - lVar14) / 0x30));
    }
    *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar8 + 4);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(lVar8 + 4);
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xa4) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xa8) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xac) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xb0) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xb4) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xb8) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xbc) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xc0) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xc4) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 200) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xcc) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xd0) = *puVar7;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  }
  return;
}




/* FUN_18029e7e0 @ 0x18029e7e0 */

void FUN_18029e7e0(longlong param_1,longlong *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int *piVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  puVar6 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (4 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = uVar2;
  param_2[1] = param_2[1] + 4;
  FUN_180735fa0(param_2,param_1 + 0x10);
  puVar5 = (undefined1 *)param_2[1];
  uVar1 = *(undefined1 *)(param_1 + 0xd4);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar5 + (1 - *param_2));
    puVar5 = (undefined1 *)param_2[1];
  }
  *puVar5 = uVar1;
  puVar6 = (undefined4 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar6;
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (0x10 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  *puVar6 = *(undefined4 *)(param_1 + 0x30);
  puVar6[1] = uVar2;
  puVar6[2] = uVar3;
  puVar6[3] = uVar4;
  piVar10 = (int *)(param_2[1] + 0x10);
  param_2[1] = (longlong)piVar10;
  lVar7 = *(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60);
  lVar7 = lVar7 / 0x12 + (lVar7 >> 0x3f);
  if ((ulonglong)((*param_2 - (longlong)piVar10) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar10 + (4 - *param_2));
    piVar10 = (int *)param_2[1];
  }
  *piVar10 = (int)(lVar7 >> 2) - (int)(lVar7 >> 0x3f);
  param_2[1] = param_2[1] + 4;
  iVar9 = 0;
  puVar6 = (undefined4 *)param_2[1];
  uVar12 = (*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60)) / 0x48;
  if (uVar12 != 0) {
    uVar11 = 0;
    do {
      FUN_18029dc80(*(longlong *)(param_1 + 0x60) + uVar11 * 0x48,uVar12,param_2);
      iVar9 = iVar9 + 1;
      uVar11 = (ulonglong)iVar9;
      uVar12 = (*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60)) / 0x48;
    } while (uVar11 < uVar12);
    puVar6 = (undefined4 *)param_2[1];
  }
  lVar7 = *(longlong *)(param_1 + 0x48);
  lVar8 = *(longlong *)(param_1 + 0x40);
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (4 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = (int)((lVar7 - lVar8) / 0x38);
  param_2[1] = param_2[1] + 4;
  iVar9 = 0;
  piVar10 = (int *)param_2[1];
  uVar12 = (*(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40)) / 0x38;
  if (uVar12 != 0) {
    uVar11 = 0;
    do {
      FUN_18029dde0(uVar11 * 0x38 + *(longlong *)(param_1 + 0x40),uVar12,param_2);
      iVar9 = iVar9 + 1;
      uVar11 = (ulonglong)iVar9;
      uVar12 = (*(longlong *)(param_1 + 0x48) - *(longlong *)(param_1 + 0x40)) / 0x38;
    } while (uVar11 < uVar12);
    piVar10 = (int *)param_2[1];
  }
  lVar7 = *(longlong *)(param_1 + 0x88) - *(longlong *)(param_1 + 0x80);
  lVar7 = lVar7 / 6 + (lVar7 >> 0x3f);
  if ((ulonglong)((*param_2 - (longlong)piVar10) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar10 + (4 - *param_2));
    piVar10 = (int *)param_2[1];
  }
  *piVar10 = (int)(lVar7 >> 3) - (int)(lVar7 >> 0x3f);
  param_2[1] = param_2[1] + 4;
  iVar9 = 0;
  lVar8 = *(longlong *)(param_1 + 0x88) - *(longlong *)(param_1 + 0x80);
  puVar6 = (undefined4 *)param_2[1];
  lVar7 = lVar8 >> 0x3f;
  if (lVar8 / 0x30 + lVar7 != lVar7) {
    uVar12 = 0;
    do {
      FUN_18029fab0(uVar12 * 0x30 + *(longlong *)(param_1 + 0x80),param_2);
      iVar9 = iVar9 + 1;
      uVar12 = (ulonglong)iVar9;
    } while (uVar12 < (ulonglong)
                      ((*(longlong *)(param_1 + 0x88) - *(longlong *)(param_1 + 0x80)) / 0x30));
    puVar6 = (undefined4 *)param_2[1];
  }
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (4 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = 0;
  puVar6 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar6;
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (0x10 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = *(undefined4 *)(param_1 + 0xa0);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 0xa4);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 0xa8);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = 0x3f800000;
  puVar6 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar6;
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (0x10 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = *(undefined4 *)(param_1 + 0xb0);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 0xb4);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 0xb8);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = 0x3f800000;
  puVar6 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar6;
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (0x10 - *param_2));
    puVar6 = (undefined4 *)param_2[1];
  }
  *puVar6 = *(undefined4 *)(param_1 + 0xc0);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 0xc4);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = *(undefined4 *)(param_1 + 200);
  lVar7 = param_2[1];
  param_2[1] = lVar7 + 4;
  *(undefined4 *)(lVar7 + 4) = 0x3f800000;
  puVar6 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar6;
  uVar2 = *(undefined4 *)(param_1 + 0xd0);
  if ((ulonglong)((*param_2 - (longlong)puVar6) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar6 + (4 - *param_2));
    *(undefined4 *)param_2[1] = uVar2;
  }
  else {
    *puVar6 = uVar2;
  }
  param_2[1] = param_2[1] + 4;
  return;
}




/* FUN_18029ed00 @ 0x18029ed00 */

void FUN_18029ed00(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  uint *puVar12;
  undefined1 *puVar13;
  longlong lVar14;
  int iVar15;
  ulonglong uVar16;
  int local_res10;
  
  *(undefined4 *)(param_1 + 8) = **(undefined4 **)(param_2 + 8);
  lVar14 = *(longlong *)(param_2 + 8);
  puVar12 = (uint *)(lVar14 + 4);
  *(uint **)(param_2 + 8) = puVar12;
  uVar2 = *puVar12;
  puVar13 = (undefined1 *)(lVar14 + 8);
  *(undefined1 **)(param_2 + 8) = puVar13;
  if (uVar2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0x18))((longlong *)(param_1 + 0x10),puVar13,uVar2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
    puVar13 = *(undefined1 **)(param_2 + 8);
  }
  *(undefined1 *)(param_1 + 0xd4) = *puVar13;
  lVar14 = *(longlong *)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar14 + 1);
  uVar3 = *(undefined4 *)(lVar14 + 5);
  uVar4 = *(undefined4 *)(lVar14 + 9);
  uVar5 = *(undefined4 *)(lVar14 + 0xd);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(lVar14 + 1);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  *(undefined4 *)(param_1 + 0x3c) = uVar5;
  lVar14 = *(longlong *)(param_2 + 8);
  piVar6 = (int *)(lVar14 + 0x10);
  *(int **)(param_2 + 8) = piVar6;
  if (*(int *)(param_1 + 8) != 0) {
    iVar15 = *piVar6;
    *(longlong *)(param_2 + 8) = lVar14 + 0x14;
    FUN_18029fea0(param_1 + 0x60,(longlong)iVar15);
    lVar8 = *(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60);
    iVar15 = 0;
    lVar14 = lVar8 >> 0x3f;
    if (lVar8 / 0x48 + lVar14 != lVar14) {
      uVar16 = 0;
      do {
        FUN_18029dd40(*(longlong *)(param_1 + 0x60) + uVar16 * 0x48,param_2);
        iVar15 = iVar15 + 1;
        uVar16 = (ulonglong)iVar15;
      } while (uVar16 < (ulonglong)
                        ((*(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60)) / 0x48));
    }
    iVar15 = **(int **)(param_2 + 8);
    *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
    FUN_18029ff90(param_1 + 0x40,(longlong)iVar15);
    lVar14 = *(longlong *)(param_1 + 0x40);
    puVar12 = *(uint **)(param_2 + 8);
    lVar9 = *(longlong *)(param_1 + 0x48) - lVar14;
    iVar15 = 0;
    lVar8 = lVar9 >> 0x3f;
    if (lVar9 / 0x38 + lVar8 != lVar8) {
      lVar8 = 0;
      do {
        *(uint **)(param_2 + 8) = puVar12 + 1;
        *(uint *)(lVar8 + lVar14) = puVar12[1];
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(lVar8 + 4 + lVar14) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(lVar8 + 8 + lVar14) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(lVar8 + 0xc + lVar14) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        uVar3 = **(undefined4 **)(param_2 + 8);
        *(undefined4 *)(lVar8 + 0x10 + lVar14) = uVar3;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        FUN_18029fc30(uVar3,param_2,lVar14 + 0x14 + lVar8);
        plVar10 = (longlong *)(lVar14 + 0x18 + lVar8);
        uVar2 = **(uint **)(param_2 + 8);
        puVar12 = *(uint **)(param_2 + 8) + 1;
        *(uint **)(param_2 + 8) = puVar12;
        if (uVar2 != 0) {
          (**(code **)(*plVar10 + 0x18))(plVar10,puVar12,uVar2);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
          puVar12 = *(uint **)(param_2 + 8);
        }
        lVar14 = *(longlong *)(param_1 + 0x40);
        iVar15 = iVar15 + 1;
        lVar8 = lVar8 + 0x38;
      } while ((ulonglong)(longlong)iVar15 <
               (ulonglong)((*(longlong *)(param_1 + 0x48) - lVar14) / 0x38));
    }
    uVar2 = *puVar12;
    plVar10 = (longlong *)(param_1 + 0x80);
    *(uint **)(param_2 + 8) = puVar12 + 1;
    FUN_1802a00f0(plVar10,(longlong)(int)uVar2);
    lVar14 = *plVar10;
    lVar8 = *(longlong *)(param_2 + 8);
    lVar11 = *(longlong *)(param_1 + 0x88) - lVar14;
    local_res10 = 0;
    lVar9 = lVar11 >> 0x3f;
    if (lVar11 / 0x30 + lVar9 != lVar9) {
      lVar9 = 0;
      do {
        *(int **)(param_2 + 8) = (int *)(lVar8 + 4);
        plVar1 = (longlong *)(lVar9 + lVar14);
        iVar15 = *(int *)(lVar8 + 4);
        *(longlong *)(param_2 + 8) = lVar8 + 8;
        FUN_180299ba0(plVar1,(longlong)iVar15);
        lVar14 = *plVar1;
        iVar15 = 0;
        if (plVar1[1] - lVar14 >> 5 != 0) {
          lVar8 = 0;
          do {
            uVar2 = **(uint **)(param_2 + 8);
            puVar12 = *(uint **)(param_2 + 8) + 1;
            *(uint **)(param_2 + 8) = puVar12;
            if (uVar2 != 0) {
              (**(code **)(*(longlong *)(lVar8 + lVar14) + 0x18))
                        ((longlong *)(lVar8 + lVar14),puVar12,uVar2);
              *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
            }
            lVar14 = *plVar1;
            iVar15 = iVar15 + 1;
            lVar8 = lVar8 + 0x20;
          } while ((ulonglong)(longlong)iVar15 < (ulonglong)(plVar1[1] - lVar14 >> 5));
        }
        local_res10 = local_res10 + 1;
        lVar9 = lVar9 + 0x30;
        *(undefined4 *)(plVar1 + 4) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)((longlong)plVar1 + 0x24) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(plVar1 + 5) = **(undefined4 **)(param_2 + 8);
        lVar8 = *(longlong *)(param_2 + 8) + 4;
        *(longlong *)(param_2 + 8) = lVar8;
        lVar14 = *plVar10;
      } while ((ulonglong)(longlong)local_res10 <
               (ulonglong)((*(longlong *)(param_1 + 0x88) - lVar14) / 0x30));
    }
    *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar8 + 4);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(lVar8 + 4);
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xa4) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xa8) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xac) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xb0) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xb4) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xb8) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xbc) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xc0) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xc4) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 200) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xcc) = *puVar7;
    puVar7 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
    *(undefined4 **)(param_2 + 8) = puVar7;
    *(undefined4 *)(param_1 + 0xd0) = *puVar7;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  }
  return;
}




/* FUN_18029f1c0 @ 0x18029f1c0 */

void FUN_18029f1c0(longlong *param_1,longlong param_2,ulonglong param_3)

{
  undefined8 uVar1;
  int iVar2;
  ulonglong *_Dst;
  ulonglong *puVar3;
  void *pvVar4;
  undefined8 *_Dst_00;
  undefined8 *puVar5;
  void *pvVar6;
  void *pvVar7;
  longlong lVar8;
  undefined1 *puVar9;
  void *pvVar10;
  longlong lVar11;
  ulonglong *puVar12;
  uint uVar13;
  ulonglong uVar14;
  void *pvVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong lVar19;
  size_t sVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong lVar23;
  ulonglong uVar24;
  longlong *plVar25;
  longlong local_res8;
  
  puVar9 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar9 = *(undefined1 **)(param_2 + 8);
  }
  (**(code **)(param_1[0xc] + 0x10))(param_1 + 0xc,puVar9);
  lVar8 = *(longlong *)(param_2 + 0x48) - *(longlong *)(param_2 + 0x40);
  lVar8 = lVar8 / 0x12 + (lVar8 >> 0x3f);
  uVar16 = (lVar8 >> 2) - (lVar8 >> 0x3f);
  iVar2 = (int)uVar16;
  uVar21 = (ulonglong)iVar2;
  uVar17 = (param_1[1] - *param_1) / 0x30;
  if (uVar17 < uVar21) {
    vector_record48_resize(param_1,uVar21 - uVar17);
  }
  else {
    param_1[1] = uVar21 * 0x30 + *param_1;
  }
  lVar8 = 0;
  if (0 < iVar2) {
    uVar16 = uVar16 & 0xffffffff;
    lVar11 = lVar8;
    lVar19 = lVar8;
    do {
      FUN_18029f980(*param_1 + lVar11,*(longlong *)(param_2 + 0x40) + lVar19,param_3);
      lVar19 = lVar19 + 0x48;
      lVar11 = lVar11 + 0x30;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
  }
  uVar17 = (*(longlong *)(param_2 + 0x68) - *(longlong *)(param_2 + 0x60)) / 0x38;
  uVar21 = param_1[5] - param_1[4] >> 5;
  iVar2 = (int)uVar17;
  uVar16 = (ulonglong)iVar2;
  if (uVar21 < uVar16) {
    vector_record32_resize(param_1 + 4,uVar16 - uVar21);
  }
  else {
    param_1[5] = uVar16 * 0x20 + param_1[4];
  }
  if (0 < iVar2) {
    uVar17 = uVar17 & 0xffffffff;
    lVar11 = lVar8;
    do {
      FUN_18029fa20(param_1[4] + lVar8,*(longlong *)(param_2 + 0x60) + lVar11,param_3);
      lVar11 = lVar11 + 0x38;
      lVar8 = lVar8 + 0x20;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  plVar25 = param_1 + 8;
  lVar8 = param_1[9];
  lVar11 = *plVar25;
  uVar16 = (ulonglong)(int)((*(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20)) / 0x60);
  uVar17 = (lVar8 - lVar11) / 0x88;
  if (uVar17 < uVar16) {
    FUN_1802a0340(plVar25,uVar16 - uVar17);
  }
  else {
    lVar19 = uVar16 * 0x88 + lVar11;
    if (lVar19 != lVar8) {
      do {
        composite_record_destroy(lVar19);
        lVar19 = lVar19 + 0x88;
      } while (lVar19 != lVar8);
      lVar11 = *plVar25;
    }
    param_1[9] = lVar11 + uVar16 * 0x88;
  }
  if (0 < (longlong)uVar16) {
    local_res8 = 0;
    do {
      pvVar10 = (void *)0x0;
      puVar12 = (ulonglong *)(local_res8 * 0x88 + *plVar25);
      plVar18 = (longlong *)(local_res8 * 0x60 + *(longlong *)(param_2 + 0x20));
      if (param_3 == 0) {
        pvVar15 = (void *)puVar12[1];
        pvVar7 = (void *)*puVar12;
        uVar17 = plVar18[1] - *plVar18 >> 5;
        uVar21 = (longlong)pvVar15 - (longlong)pvVar7 >> 3;
        if (uVar21 < uVar17) {
          uVar14 = uVar17 - uVar21;
          if ((ulonglong)((longlong)(puVar12[2] - (longlong)pvVar15) >> 3) < uVar14) {
            uVar24 = uVar21 * 2;
            if (uVar21 == 0) {
              uVar24 = 1;
            }
            if (uVar24 < uVar17) {
              uVar24 = uVar17;
            }
            pvVar6 = pvVar10;
            if (uVar24 != 0) {
              pvVar6 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar24 * 8,(char)puVar12[3]);
              pvVar7 = (void *)*puVar12;
              pvVar15 = (void *)puVar12[1];
            }
            pvVar4 = pvVar6;
            if (pvVar7 != pvVar15) {
              pvVar4 = memmove(pvVar6,pvVar7,(longlong)pvVar15 - (longlong)pvVar7);
              pvVar4 = (void *)((longlong)pvVar4 + ((longlong)pvVar15 - (longlong)pvVar7 >> 3) * 8);
            }
            if (uVar14 != 0) {
              memset(pvVar4,0,uVar14 * 8);
            }
            puVar5 = (undefined8 *)((longlong)pvVar4 + uVar14 * 8);
            if (*puVar12 != 0) {
              FUN_18074b280();
            }
            *puVar12 = (ulonglong)pvVar6;
            puVar12[2] = (ulonglong)((longlong)pvVar6 + uVar24 * 8);
          }
          else {
            if (uVar14 != 0) {
              memset(pvVar15,0,uVar14 * 8);
              pvVar15 = (void *)puVar12[1];
            }
            puVar5 = (undefined8 *)((longlong)pvVar15 + uVar14 * 8);
          }
        }
        else {
          puVar5 = (undefined8 *)((longlong)pvVar7 + uVar17 * 8);
        }
        puVar12[1] = (ulonglong)puVar5;
        lVar8 = *plVar18;
        pvVar7 = pvVar10;
        pvVar15 = pvVar10;
        pvVar6 = pvVar10;
        if (plVar18[1] - lVar8 >> 5 != 0) {
          do {
            lVar11 = DAT_180d95e88;
            iVar2 = FUN_1801b66f0(DAT_180d95e88,lVar8 + (longlong)pvVar7 * 0x20);
            if (iVar2 == -1) {
LAB_18029f607:
              lVar8 = *(longlong *)(lVar11 + 0x28);
            }
            else {
              if ((iVar2 < 0) || (*(int *)(lVar11 + 0x40) <= iVar2)) {
                lVar8 = *(longlong *)(lVar11 + 0x28);
              }
              else {
                lVar8 = (longlong)iVar2 * 0x68 + *(longlong *)(lVar11 + 0x38);
              }
              if (lVar8 == 0) goto LAB_18029f607;
            }
            uVar13 = (int)pvVar15 + 1;
            *(longlong *)((longlong)pvVar6 + *puVar12) = lVar8;
            lVar8 = *plVar18;
            pvVar7 = (void *)(longlong)(int)uVar13;
            pvVar15 = (void *)(ulonglong)uVar13;
            pvVar6 = (void *)((longlong)pvVar6 + 8);
          } while ((void *)(longlong)(int)uVar13 < (void *)(plVar18[1] - lVar8 >> 5));
          puVar5 = (undefined8 *)puVar12[1];
        }
        if (((longlong)puVar5 - *puVar12 & 0xfffffffffffffff8) == 0) {
          uVar1 = *(undefined8 *)(DAT_180d95e88 + 0x28);
          if (puVar5 < (undefined8 *)puVar12[2]) {
            puVar12[1] = (ulonglong)(puVar5 + 1);
            *puVar5 = uVar1;
          }
          else {
            _Dst_00 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,8,(char)puVar12[3]);
            pvVar7 = (void *)*puVar12;
            puVar5 = _Dst_00;
            if (pvVar7 != (void *)puVar12[1]) {
              sVar20 = (longlong)puVar12[1] - (longlong)pvVar7;
              pvVar7 = memmove(_Dst_00,pvVar7,sVar20);
              puVar5 = (undefined8 *)((longlong)pvVar7 + ((longlong)sVar20 >> 3) * 8);
            }
            *puVar5 = uVar1;
            if (*puVar12 != 0) {
              FUN_18074b280();
            }
            *puVar12 = (ulonglong)_Dst_00;
            puVar12[2] = (ulonglong)(_Dst_00 + 1);
            puVar12[1] = (ulonglong)(puVar5 + 1);
          }
        }
      }
      else {
        puVar3 = (ulonglong *)*puVar12;
        puVar12[1] = (ulonglong)puVar3;
        if (puVar3 < puVar12[2]) {
          puVar12[1] = (ulonglong)(puVar3 + 1);
          *puVar3 = param_3;
          puVar12[4] = param_3;
        }
        else {
          _Dst = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,8,(char)puVar12[3]);
          pvVar7 = (void *)*puVar12;
          puVar3 = _Dst;
          if (pvVar7 != (void *)puVar12[1]) {
            sVar20 = (longlong)puVar12[1] - (longlong)pvVar7;
            pvVar7 = memmove(_Dst,pvVar7,sVar20);
            puVar3 = (ulonglong *)((longlong)pvVar7 + ((longlong)sVar20 >> 3) * 8);
          }
          *puVar3 = param_3;
          if (*puVar12 != 0) {
            FUN_18074b280();
          }
          *puVar12 = (ulonglong)_Dst;
          puVar12[2] = (ulonglong)(_Dst + 1);
          puVar12[1] = (ulonglong)(puVar3 + 1);
          puVar12[4] = param_3;
        }
      }
      assign_vector_0x10(puVar12 + 5,plVar18 + 8);
      lVar8 = puVar12[0xe] - puVar12[0xd];
      uVar21 = (ulonglong)(int)((plVar18[5] - plVar18[4]) / 0x14);
      lVar8 = lVar8 / 6 + (lVar8 >> 0x3f);
      uVar17 = (lVar8 >> 2) - (lVar8 >> 0x3f);
      if (uVar17 < uVar21) {
        FUN_1802a01b0(puVar12 + 0xd,uVar21 - uVar17);
      }
      else {
        puVar12[0xe] = puVar12[0xd] + uVar21 * 0x18;
      }
      pvVar7 = pvVar10;
      if (0 < (longlong)uVar21) {
        do {
          *(undefined4 *)((longlong)pvVar10 + puVar12[0xd]) = 3;
          *(undefined4 *)(puVar12[0xd] + 4 + (longlong)pvVar10) =
               *(undefined4 *)(plVar18[4] + 4 + (longlong)pvVar7);
          *(undefined4 *)(puVar12[0xd] + 8 + (longlong)pvVar10) =
               *(undefined4 *)(plVar18[4] + 8 + (longlong)pvVar7);
          *(undefined4 *)(puVar12[0xd] + 0xc + (longlong)pvVar10) =
               *(undefined4 *)(plVar18[4] + 0xc + (longlong)pvVar7);
          if (param_3 == 0) {
            iVar2 = *(int *)(plVar18[4] + 0x10 + (longlong)pvVar7);
            if (iVar2 == -1) {
              iVar2 = 0;
            }
            *(int *)(puVar12[0xd] + 0x14 + (longlong)pvVar10) = iVar2;
          }
          else {
            *(undefined4 *)(puVar12[0xd] + 0x14 + (longlong)pvVar10) = 0;
          }
          pvVar10 = (void *)((longlong)pvVar10 + 0x18);
          uVar21 = uVar21 - 1;
          pvVar7 = (void *)((longlong)pvVar7 + 0x14);
        } while (uVar21 != 0);
      }
      if (param_3 == 0) {
        cooked_shape_find_dominant_vertex(puVar12);
      }
      pvVar10 = (void *)puVar12[9];
      puVar12[10] = (ulonglong)pvVar10;
      lVar8 = (longlong)(puVar12[0xe] - puVar12[0xd]) / 6 +
              ((longlong)(puVar12[0xe] - puVar12[0xd]) >> 0x3f);
      iVar2 = (int)(lVar8 >> 2) - (int)(lVar8 >> 0x3f);
      uVar17 = (ulonglong)(iVar2 * 3);
      if (iVar2 * 3 == 0) {
LAB_18029f8cb:
        pvVar7 = (void *)((longlong)pvVar10 + uVar17 * 4);
      }
      else {
        if (uVar17 <= (ulonglong)((longlong)(puVar12[0xb] - (longlong)pvVar10) >> 2)) {
          if (uVar17 != 0) {
            memset(pvVar10,0,uVar17 * 4);
            pvVar10 = (void *)puVar12[10];
          }
          goto LAB_18029f8cb;
        }
        uVar21 = 1;
        if (1 < uVar17) {
          uVar21 = uVar17;
        }
        if (uVar21 == 0) {
          pvVar6 = (void *)0x0;
          pvVar15 = pvVar10;
        }
        else {
          pvVar6 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar21 * 4,(char)puVar12[0xc]);
          pvVar10 = (void *)puVar12[9];
          pvVar15 = (void *)puVar12[10];
        }
        pvVar7 = pvVar6;
        if (pvVar10 != pvVar15) {
          pvVar7 = memmove(pvVar6,pvVar10,(longlong)pvVar15 - (longlong)pvVar10);
          pvVar7 = (void *)((longlong)pvVar7 + ((longlong)pvVar15 - (longlong)pvVar10 >> 2) * 4);
        }
        if (uVar17 != 0) {
          memset(pvVar7,0,uVar17 * 4);
        }
        pvVar7 = (void *)((longlong)pvVar7 + uVar17 * 4);
        if (puVar12[9] != 0) {
          FUN_18074b280();
        }
        puVar12[9] = (ulonglong)pvVar6;
        puVar12[0xb] = (ulonglong)((longlong)pvVar6 + uVar21 * 4);
      }
      puVar12[10] = (ulonglong)pvVar7;
      lVar8 = (longlong)iVar2;
      if (0 < iVar2) {
        lVar11 = 0;
        lVar19 = 8;
        lVar22 = 0xc;
        lVar23 = lVar11;
        do {
          lVar11 = lVar11 + 0x18;
          *(undefined4 *)(lVar23 + puVar12[9]) = *(undefined4 *)((puVar12[0xd] - 0x14) + lVar11);
          *(undefined4 *)((puVar12[9] - 0x10) + lVar19 + 0xc) =
               *(undefined4 *)((puVar12[0xd] - 0x1c) + lVar22 + 0x18);
          *(undefined4 *)(lVar19 + puVar12[9]) = *(undefined4 *)(lVar22 + puVar12[0xd]);
          lVar8 = lVar8 + -1;
          lVar19 = lVar19 + 0xc;
          lVar22 = lVar22 + 0x18;
          lVar23 = lVar23 + 0xc;
        } while (lVar8 != 0);
      }
      local_res8 = local_res8 + 1;
    } while (local_res8 < (longlong)uVar16);
  }
  return;
}




/* FUN_18029f980 @ 0x18029f980 */

void FUN_18029f980(undefined4 *param_1,undefined4 *param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  
  uVar4 = *(undefined8 *)(param_2 + 3);
  *(undefined8 *)(param_1 + 1) = *(undefined8 *)(param_2 + 1);
  *(undefined8 *)(param_1 + 3) = uVar4;
  uVar1 = param_2[6];
  uVar2 = param_2[7];
  uVar3 = param_2[8];
  param_1[5] = param_2[5];
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  *param_1 = *param_2;
  param_1[9] = param_2[9];
  lVar5 = DAT_180d95e88;
  if (param_3 != 0) {
    *(longlong *)(param_1 + 10) = param_3;
    return;
  }
  iVar6 = FUN_1801b66f0(DAT_180d95e88,param_2 + 10);
  if (iVar6 == -1) {
    *(undefined8 *)(param_1 + 10) = 0;
    return;
  }
  if ((-1 < iVar6) && (iVar6 < *(int *)(lVar5 + 0x40))) {
    *(longlong *)(param_1 + 10) = (longlong)iVar6 * 0x68 + *(longlong *)(lVar5 + 0x38);
    return;
  }
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(lVar5 + 0x28);
  return;
}




/* FUN_18029fa20 @ 0x18029fa20 */

void FUN_18029fa20(undefined4 *param_1,undefined4 *param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  
  param_1[5] = param_2[5];
  uVar1 = param_2[2];
  uVar2 = param_2[3];
  uVar3 = param_2[4];
  param_1[1] = param_2[1];
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[4] = uVar3;
  *param_1 = *param_2;
  lVar4 = DAT_180d95e88;
  if (param_3 != 0) {
    *(longlong *)(param_1 + 6) = param_3;
    return;
  }
  iVar5 = FUN_1801b66f0(DAT_180d95e88,param_2 + 6);
  if (iVar5 == -1) {
    *(undefined8 *)(param_1 + 6) = 0;
    return;
  }
  if ((-1 < iVar5) && (iVar5 < *(int *)(lVar4 + 0x40))) {
    *(longlong *)(param_1 + 6) = (longlong)iVar5 * 0x68 + *(longlong *)(lVar4 + 0x38);
    return;
  }
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(lVar4 + 0x28);
  return;
}




/* FUN_18029fab0 @ 0x18029fab0 */

void FUN_18029fab0(longlong *param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  
  puVar5 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  uVar4 = 0;
  *puVar5 = 0;
  param_2[1] = param_2[1] + 4;
  puVar5 = (undefined4 *)param_2[1];
  lVar2 = param_1[1];
  lVar3 = *param_1;
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = (int)(lVar2 - lVar3 >> 5);
  param_2[1] = param_2[1] + 4;
  puVar5 = (undefined4 *)param_2[1];
  uVar7 = uVar4;
  if (param_1[1] - *param_1 >> 5 != 0) {
    do {
      FUN_180735fa0(param_2,uVar4 * 0x20 + *param_1);
      uVar6 = (int)uVar7 + 1;
      uVar4 = (ulonglong)(int)uVar6;
      uVar7 = (ulonglong)uVar6;
    } while (uVar4 < (ulonglong)(param_1[1] - *param_1 >> 5));
    puVar5 = (undefined4 *)param_2[1];
  }
  lVar2 = param_1[4];
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = (int)lVar2;
  param_2[1] = param_2[1] + 4;
  puVar5 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x24);
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar5 = (undefined4 *)param_2[1];
  lVar2 = param_1[5];
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    *(int *)param_2[1] = (int)lVar2;
  }
  else {
    *puVar5 = (int)lVar2;
  }
  param_2[1] = param_2[1] + 4;
  return;
}




/* FUN_18029fc30 @ 0x18029fc30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18029fc30(undefined8 param_1,longlong param_2,uint *param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  longlong lVar9;
  undefined1 auStack_498 [32];
  undefined8 local_478;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_478 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *param_3 = 0;
  uVar3 = **(uint **)(param_2 + 8);
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  if (uVar3 != 0) {
    uVar7 = (ulonglong)uVar3;
    do {
      local_468 = rglConstString<1024>::vftable;
      local_460 = local_450;
      local_458 = 0;
      local_450[0] = 0;
      uVar3 = **(uint **)(param_2 + 8);
      puVar1 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar1;
      if (uVar3 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar1,uVar3);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
      }
      ppuVar8 = &PTR_s_bf_disabled_180d030c0;
      lVar9 = 0;
      do {
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while ((*ppuVar8)[lVar4] != '\0');
        iVar6 = (int)lVar4;
        if (local_458 == iVar6) {
          if (local_458 != 0) {
            pbVar5 = local_460;
            do {
              pbVar2 = pbVar5 + ((longlong)*ppuVar8 - (longlong)local_460);
              iVar6 = (uint)*pbVar5 - (uint)*pbVar2;
              if (iVar6 != 0) break;
              pbVar5 = pbVar5 + 1;
            } while (*pbVar2 != 0);
          }
LAB_18029fd5e:
          if (iVar6 == 0) {
            *param_3 = *param_3 | (&DAT_180d030c8)[lVar9 * 4];
            break;
          }
        }
        else if (local_458 == 0) goto LAB_18029fd5e;
        lVar9 = lVar9 + 1;
        ppuVar8 = ppuVar8 + 2;
      } while ((longlong)ppuVar8 < 0x180d032a0);
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return;
}




/* FUN_18029fdc0 @ 0x18029fdc0 */

void FUN_18029fdc0(undefined8 param_1,uint param_2,longlong *param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined **ppuVar4;
  int iVar5;
  longlong lVar6;
  
  puVar2 = (undefined4 *)param_3[1];
  if ((ulonglong)((*param_3 - (longlong)puVar2) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(longlong)puVar2 + (4 - *param_3));
    puVar2 = (undefined4 *)param_3[1];
  }
  iVar5 = 0;
  *puVar2 = 0;
  lVar1 = *param_3;
  lVar3 = param_3[1] + 4;
  param_3[1] = lVar3;
  lVar6 = 0;
  if (lVar1 != 0) {
    lVar6 = lVar3 - lVar1;
  }
  if ((ulonglong)((lVar1 - lVar3) + param_3[2]) < 5) {
    rgl_buffer_allocate(param_3,(lVar3 - lVar1) + 4);
    lVar3 = param_3[1];
  }
  param_3[1] = lVar3 + 4;
  ppuVar4 = &PTR_s_bf_disabled_180d030c0;
  do {
    if ((*(uint *)(ppuVar4 + 1) & param_2) != 0) {
      FUN_180735ec0(param_3,*ppuVar4);
      iVar5 = iVar5 + 1;
    }
    ppuVar4 = ppuVar4 + 2;
  } while ((longlong)ppuVar4 < 0x180d032a0);
  *(int *)(lVar6 + *param_3) = iVar5;
  return;
}




/* FUN_18029fea0 @ 0x18029fea0 */

void FUN_18029fea0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[1];
  lVar4 = *param_1;
  uVar2 = (lVar1 - lVar4) / 0x48;
  if (uVar2 < param_2) {
    lVar3 = param_2 - uVar2;
    FUN_1802a0a10(param_1,lVar3,lVar1 - lVar4,lVar3,0xfffffffffffffffe);
  }
  else {
    lVar3 = param_2 * 0x48 + lVar4;
    if (lVar3 != lVar1) {
      do {
        *(undefined8 *)(lVar3 + 0x28) = rglVarString::vftable;
        if (*(longlong *)(lVar3 + 0x30) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar3 + 0x30) = 0;
        *(undefined4 *)(lVar3 + 0x40) = 0;
        *(undefined8 *)(lVar3 + 0x28) = rglString_base::vftable;
        lVar3 = lVar3 + 0x48;
      } while (lVar3 != lVar1);
      lVar4 = *param_1;
    }
    param_1[1] = param_2 * 0x48 + lVar4;
  }
  return;
}




/* FUN_18029ff90 @ 0x18029ff90 */

void FUN_18029ff90(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[1];
  lVar4 = *param_1;
  uVar2 = (lVar1 - lVar4) / 0x38;
  if (uVar2 < param_2) {
    lVar3 = param_2 - uVar2;
    FUN_1802a0d20(param_1,lVar3,lVar1 - lVar4,lVar3,0xfffffffffffffffe);
  }
  else {
    lVar3 = param_2 * 0x38 + lVar4;
    if (lVar3 != lVar1) {
      do {
        *(undefined8 *)(lVar3 + 0x18) = rglVarString::vftable;
        if (*(longlong *)(lVar3 + 0x20) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar3 + 0x20) = 0;
        *(undefined4 *)(lVar3 + 0x30) = 0;
        *(undefined8 *)(lVar3 + 0x18) = rglString_base::vftable;
        lVar3 = lVar3 + 0x38;
      } while (lVar3 != lVar1);
      lVar4 = *param_1;
    }
    param_1[1] = param_2 * 0x38 + lVar4;
  }
  return;
}




/* FUN_1802a0080 @ 0x1802a0080 */

void FUN_1802a0080(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x30) {
    array_delete_all_and_free(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802a00f0 @ 0x1802a00f0 */

void FUN_1802a00f0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[1];
  lVar3 = *param_1;
  uVar2 = (lVar1 - lVar3) / 0x30;
  if (uVar2 < param_2) {
    lVar4 = param_2 - uVar2;
    FUN_1802a1020(param_1,lVar4,lVar1 - lVar3,lVar4,0xfffffffffffffffe);
  }
  else {
    lVar4 = lVar3 + param_2 * 0x30;
    if (lVar4 != lVar1) {
      do {
        array_delete_all_and_free(lVar4);
        lVar4 = lVar4 + 0x30;
      } while (lVar4 != lVar1);
      lVar3 = *param_1;
    }
    param_1[1] = lVar3 + param_2 * 0x30;
  }
  return;
}




/* FUN_1802a01b0 @ 0x1802a01b0 */

void FUN_1802a01b0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  void *_Src;
  ulonglong uVar6;
  
  pvVar5 = (void *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)pvVar5) / 0x18)) {
    if (param_2 != 0) {
      puVar4 = (undefined4 *)((longlong)pvVar5 + 0x14);
      uVar6 = param_2;
      do {
        *puVar4 = 0xffffffff;
        puVar4 = puVar4 + 6;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      pvVar5 = (void *)param_1[1];
    }
    param_1[1] = (longlong)((longlong)pvVar5 + param_2 * 0x18);
    return;
  }
  _Src = (void *)*param_1;
  lVar1 = ((longlong)pvVar5 - (longlong)_Src) / 0x18;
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
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x18,(char)param_1[3]);
    _Src = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != pvVar5) {
    pvVar2 = memmove(_Dst,_Src,(longlong)pvVar5 - (longlong)_Src);
    pvVar2 = (void *)((longlong)pvVar2 + (((longlong)pvVar5 - (longlong)_Src) / 0x18) * 0x18);
  }
  if (param_2 != 0) {
    puVar4 = (undefined4 *)((longlong)pvVar2 + 0x14);
    uVar3 = param_2;
    do {
      *puVar4 = 0xffffffff;
      puVar4 = puVar4 + 6;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)((longlong)_Dst + uVar6 * 0x18);
  param_1[1] = (longlong)((longlong)pvVar2 + param_2 * 0x18);
  return;
}




/* FUN_1802a0340 @ 0x1802a0340 */

void FUN_1802a0340(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *local_res8;
  undefined8 *local_res10;
  
  lVar7 = DAT_180d95e88;
  puVar6 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar6) / 0x88) < param_2) {
    lVar7 = *param_1;
    lVar1 = ((longlong)puVar6 - lVar7) / 0x88;
    uVar4 = lVar1 * 2;
    if (lVar1 == 0) {
      uVar4 = 1;
    }
    if (uVar4 < lVar1 + param_2) {
      uVar4 = lVar1 + param_2;
    }
    lVar1 = 0;
    if (uVar4 != 0) {
      lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 0x88,(char)param_1[3]);
      puVar6 = (undefined8 *)param_1[1];
      lVar7 = *param_1;
    }
    vector_move_construct_range(&local_res8,lVar7,puVar6,lVar1);
    puVar6 = local_res8;
    lVar7 = DAT_180d95e88;
    if (param_2 != 0) {
      puVar2 = local_res8 + 0xc;
      uVar5 = param_2;
      do {
        local_res8 = puVar2 + -0xc;
        *local_res8 = 0;
        puVar2[-0xb] = 0;
        puVar2[-10] = 0;
        *(undefined4 *)(puVar2 + -9) = 6;
        puVar2[-7] = 0;
        puVar2[-6] = 0;
        puVar2[-5] = 0;
        *(undefined4 *)(puVar2 + -4) = 6;
        puVar2[-3] = 0;
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *(undefined4 *)puVar2 = 6;
        local_res10 = puVar2 + 1;
        *local_res10 = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        *(undefined4 *)(puVar2 + 4) = 6;
        puVar2[-8] = *(undefined8 *)(lVar7 + 0x28);
        puVar2 = puVar2 + 0x11;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    lVar7 = param_1[1];
    lVar3 = *param_1;
    if (lVar3 != lVar7) {
      do {
        composite_record_destroy(lVar3);
        lVar3 = lVar3 + 0x88;
      } while (lVar3 != lVar7);
      lVar3 = *param_1;
    }
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
    *param_1 = lVar1;
    param_1[1] = (longlong)(puVar6 + param_2 * 0x11);
    param_1[2] = uVar4 * 0x88 + lVar1;
  }
  else {
    if (param_2 != 0) {
      puVar2 = puVar6 + 0xc;
      uVar4 = param_2;
      do {
        *puVar6 = 0;
        puVar2[-0xb] = 0;
        puVar2[-10] = 0;
        *(undefined4 *)(puVar2 + -9) = 6;
        puVar2[-7] = 0;
        puVar2[-6] = 0;
        puVar2[-5] = 0;
        *(undefined4 *)(puVar2 + -4) = 6;
        puVar2[-3] = 0;
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *(undefined4 *)puVar2 = 6;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        *(undefined4 *)(puVar2 + 4) = 6;
        puVar2[-8] = *(undefined8 *)(lVar7 + 0x28);
        puVar6 = puVar6 + 0x11;
        puVar2 = puVar2 + 0x11;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      puVar6 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar6 + param_2 * 0x11);
  }
  return;
}




/* FUN_1802a05f0 @ 0x1802a05f0 */

void FUN_1802a05f0(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  undefined4 *_Src;
  ulonglong uVar6;
  
  puVar5 = (undefined4 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar5) / 0x14) < param_2) {
    _Src = (undefined4 *)*param_1;
    lVar1 = ((longlong)puVar5 - (longlong)_Src) / 0x14;
    uVar6 = lVar1 * 2;
    if (lVar1 == 0) {
      uVar6 = 1;
    }
    if (uVar6 < lVar1 + param_2) {
      uVar6 = lVar1 + param_2;
    }
    _Dst = (void *)0x0;
    if (uVar6 != 0) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x14,(char)param_1[3]);
      _Src = (undefined4 *)*param_1;
      puVar5 = (undefined4 *)param_1[1];
    }
    pvVar2 = _Dst;
    if (_Src != puVar5) {
      pvVar2 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
      pvVar2 = (void *)((longlong)pvVar2 + (((longlong)puVar5 - (longlong)_Src) / 0x14) * 0x14);
    }
    if (param_2 != 0) {
      puVar3 = (undefined8 *)((longlong)pvVar2 + 4);
      uVar4 = param_2;
      do {
        *(undefined4 *)((longlong)puVar3 + -4) = 0;
        puVar3[1] = 0xffffffffffffffff;
        *puVar3 = 0xffffffffffffffff;
        puVar3 = (undefined8 *)((longlong)puVar3 + 0x14);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[2] = (longlong)((longlong)_Dst + uVar6 * 0x14);
    param_1[1] = (longlong)((longlong)pvVar2 + param_2 * 0x14);
  }
  else {
    uVar6 = param_2;
    if (param_2 != 0) {
      do {
        *puVar5 = 0;
        *(undefined8 *)(puVar5 + 3) = 0xffffffffffffffff;
        *(undefined8 *)(puVar5 + 1) = 0xffffffffffffffff;
        puVar5 = puVar5 + 5;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      puVar5 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar5 + param_2 * 5);
  }
  return;
}




/* FUN_1802a0790 @ 0x1802a0790 */

void FUN_1802a0790(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *local_res8;
  undefined8 *local_res10;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar4) / 0x60) < param_2) {
    lVar7 = *param_1;
    lVar1 = ((longlong)puVar4 - lVar7) / 0x60;
    uVar5 = lVar1 * 2;
    if (lVar1 == 0) {
      uVar5 = 1;
    }
    if (uVar5 < lVar1 + param_2) {
      uVar5 = lVar1 + param_2;
    }
    lVar1 = 0;
    if (uVar5 != 0) {
      lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0x60,(char)param_1[3]);
      puVar4 = (undefined8 *)param_1[1];
      lVar7 = *param_1;
    }
    FUN_1802a1d40(&local_res8,lVar7,puVar4);
    puVar4 = local_res8;
    if (param_2 != 0) {
      puVar2 = local_res8 + 0xb;
      uVar6 = param_2;
      do {
        local_res8 = puVar2 + -0xb;
        *(undefined8 *)((longlong)puVar2 + -0x3c) = 0;
        *(undefined8 *)((longlong)puVar2 + -0x34) = 0;
        *(undefined8 *)((longlong)puVar2 + -0x2c) = 0;
        *(undefined8 *)((longlong)puVar2 + -0x24) = 0;
        *(undefined8 *)((longlong)puVar2 + -0x1c) = 0;
        *(undefined8 *)((longlong)puVar2 + -0x14) = 0;
        *(undefined8 *)((longlong)puVar2 + -0xc) = 0;
        *(undefined8 *)((longlong)puVar2 + -4) = 0;
        *(undefined4 *)((longlong)puVar2 + 4) = 0;
        *local_res8 = 0;
        puVar2[-10] = 0;
        puVar2[-9] = 0;
        *(undefined4 *)(puVar2 + -8) = 6;
        puVar2[-7] = 0;
        puVar2[-6] = 0;
        puVar2[-5] = 0;
        *(undefined4 *)(puVar2 + -4) = 6;
        local_res10 = puVar2 + -3;
        *local_res10 = 0;
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *(undefined4 *)puVar2 = 6;
        puVar2 = puVar2 + 0xc;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    lVar7 = param_1[1];
    lVar3 = *param_1;
    if (lVar3 != lVar7) {
      do {
        record_subfields_destroy(lVar3);
        lVar3 = lVar3 + 0x60;
      } while (lVar3 != lVar7);
      lVar3 = *param_1;
    }
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
    *param_1 = lVar1;
    param_1[1] = (longlong)(puVar4 + param_2 * 0xc);
    param_1[2] = uVar5 * 0x60 + lVar1;
  }
  else {
    if (param_2 != 0) {
      puVar2 = puVar4 + 0xb;
      uVar5 = param_2;
      do {
        local_res8 = puVar4;
        memset(puVar4 + 1,0,0x58);
        *puVar4 = 0;
        puVar2[-10] = 0;
        puVar2[-9] = 0;
        *(undefined4 *)(puVar2 + -8) = 6;
        puVar2[-7] = 0;
        puVar2[-6] = 0;
        puVar2[-5] = 0;
        *(undefined4 *)(puVar2 + -4) = 6;
        local_res10 = puVar2 + -3;
        *local_res10 = 0;
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *(undefined4 *)puVar2 = 6;
        puVar4 = puVar4 + 0xc;
        puVar2 = puVar2 + 0xc;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      puVar4 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar4 + param_2 * 0xc);
  }
  return;
}




/* FUN_1802a0a10 @ 0x1802a0a10 */

void FUN_1802a0a10(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  puVar10 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar10) / 0x48) < param_2) {
    puVar9 = (undefined8 *)*param_1;
    lVar12 = ((longlong)puVar10 - (longlong)puVar9) / 0x48;
    uVar14 = lVar12 * 2;
    if (lVar12 == 0) {
      uVar14 = 1;
    }
    if (uVar14 < lVar12 + param_2) {
      uVar14 = lVar12 + param_2;
    }
    puVar6 = (undefined4 *)0x0;
    if (uVar14 != 0) {
      puVar6 = (undefined4 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar14 * 0x48,(char)param_1[3],puVar10,0xfffffffffffffffe
                            );
      puVar10 = (undefined8 *)param_1[1];
      puVar9 = (undefined8 *)*param_1;
    }
    puVar7 = puVar6;
    if (puVar9 != puVar10) {
      lVar12 = (longlong)puVar9 - (longlong)puVar6;
      puVar9 = (undefined8 *)(puVar6 + 0xc);
      do {
        *puVar7 = *(undefined4 *)(lVar12 + -0x30 + (longlong)puVar9);
        puVar8 = (undefined8 *)(lVar12 + -0x2c + (longlong)puVar9);
        uVar5 = puVar8[1];
        *(undefined8 *)((longlong)puVar9 + -0x2c) = *puVar8;
        *(undefined8 *)((longlong)puVar9 + -0x24) = uVar5;
        puVar1 = (undefined4 *)(lVar12 + -0x1c + (longlong)puVar9);
        uVar2 = puVar1[1];
        uVar3 = puVar1[2];
        uVar4 = puVar1[3];
        *(undefined4 *)((longlong)puVar9 + -0x1c) = *puVar1;
        *(undefined4 *)(puVar9 + -3) = uVar2;
        *(undefined4 *)((longlong)puVar9 + -0x14) = uVar3;
        *(undefined4 *)(puVar9 + -2) = uVar4;
        *(undefined4 *)((longlong)puVar9 + -0xc) = *(undefined4 *)(lVar12 + -0xc + (longlong)puVar9)
        ;
        puVar9[-1] = rglString_base::vftable;
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 1) = 0;
        puVar9[-1] = rglVarString::vftable;
        puVar9[2] = 0;
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 1) = 0;
        *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(lVar12 + 8 + (longlong)puVar9);
        *puVar9 = *(undefined8 *)(lVar12 + (longlong)puVar9);
        *(undefined4 *)((longlong)puVar9 + 0x14) = *(undefined4 *)(lVar12 + 0x14 + (longlong)puVar9)
        ;
        *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(lVar12 + 0x10 + (longlong)puVar9);
        *(undefined4 *)(lVar12 + 8 + (longlong)puVar9) = 0;
        *(undefined8 *)(lVar12 + (longlong)puVar9) = 0;
        *(undefined8 *)(lVar12 + 0x10 + (longlong)puVar9) = 0;
        puVar7 = puVar7 + 0x12;
        puVar8 = (undefined8 *)((longlong)puVar9 + lVar12 + 0x18);
        puVar9 = puVar9 + 9;
      } while (puVar8 != puVar10);
    }
    if (param_2 != 0) {
      puVar10 = (undefined8 *)(puVar7 + 0xc);
      uVar13 = param_2;
      do {
        puVar10[-6] = 0;
        puVar10[-5] = 0;
        puVar10[-4] = 0;
        puVar10[-3] = 0;
        puVar10[-2] = 0;
        *(undefined8 *)((longlong)puVar10 + 0xc) = 0;
        *(undefined4 *)((longlong)puVar10 + 0x14) = 0;
        puVar10[-1] = rglString_base::vftable;
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        puVar10[-1] = rglVarString::vftable;
        puVar10[2] = 0;
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        puVar10 = puVar10 + 9;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    lVar12 = param_1[1];
    lVar11 = *param_1;
    if (lVar11 != lVar12) {
      do {
        *(undefined8 *)(lVar11 + 0x28) = rglVarString::vftable;
        if (*(longlong *)(lVar11 + 0x30) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar11 + 0x30) = 0;
        *(undefined4 *)(lVar11 + 0x40) = 0;
        *(undefined8 *)(lVar11 + 0x28) = rglString_base::vftable;
        lVar11 = lVar11 + 0x48;
      } while (lVar11 != lVar12);
      lVar11 = *param_1;
    }
    if (lVar11 != 0) {
      FUN_18074b280(lVar11);
    }
    *param_1 = (longlong)puVar6;
    param_1[1] = (longlong)(puVar7 + param_2 * 0x12);
    param_1[2] = (longlong)(puVar6 + uVar14 * 0x12);
  }
  else {
    if (param_2 != 0) {
      puVar9 = puVar10 + 6;
      uVar14 = param_2;
      do {
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0;
        puVar10[4] = 0;
        puVar10[5] = 0;
        puVar10[6] = 0;
        puVar10[7] = 0;
        puVar10[8] = 0;
        puVar9[-1] = rglString_base::vftable;
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 1) = 0;
        puVar9[-1] = rglVarString::vftable;
        puVar9[2] = 0;
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 1) = 0;
        puVar10 = puVar10 + 9;
        puVar9 = puVar9 + 9;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
      puVar10 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar10 + param_2 * 9);
  }
  return;
}




/* FUN_1802a0d20 @ 0x1802a0d20 */

void FUN_1802a0d20(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  puVar9 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar9) / 0x38) < param_2) {
    puVar8 = (undefined8 *)*param_1;
    lVar11 = ((longlong)puVar9 - (longlong)puVar8) / 0x38;
    uVar13 = lVar11 * 2;
    if (lVar11 == 0) {
      uVar13 = 1;
    }
    if (uVar13 < lVar11 + param_2) {
      uVar13 = lVar11 + param_2;
    }
    puVar5 = (undefined4 *)0x0;
    if (uVar13 != 0) {
      puVar5 = (undefined4 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar13 * 0x38,(char)param_1[3],puVar9,0xfffffffffffffffe)
      ;
      puVar9 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)*param_1;
    }
    puVar6 = puVar5;
    if (puVar8 != puVar9) {
      lVar11 = (longlong)puVar8 - (longlong)puVar5;
      puVar8 = (undefined8 *)(puVar5 + 8);
      do {
        *puVar6 = *(undefined4 *)(lVar11 + -0x20 + (longlong)puVar8);
        puVar1 = (undefined4 *)(lVar11 + -0x1c + (longlong)puVar8);
        uVar2 = puVar1[1];
        uVar3 = puVar1[2];
        uVar4 = puVar1[3];
        *(undefined4 *)((longlong)puVar8 + -0x1c) = *puVar1;
        *(undefined4 *)(puVar8 + -3) = uVar2;
        *(undefined4 *)((longlong)puVar8 + -0x14) = uVar3;
        *(undefined4 *)(puVar8 + -2) = uVar4;
        *(undefined4 *)((longlong)puVar8 + -0xc) = *(undefined4 *)(lVar11 + -0xc + (longlong)puVar8)
        ;
        puVar8[-1] = rglString_base::vftable;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        puVar8[-1] = rglVarString::vftable;
        puVar8[2] = 0;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(lVar11 + 8 + (longlong)puVar8);
        *puVar8 = *(undefined8 *)(lVar11 + (longlong)puVar8);
        *(undefined4 *)((longlong)puVar8 + 0x14) = *(undefined4 *)(lVar11 + 0x14 + (longlong)puVar8)
        ;
        *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(lVar11 + 0x10 + (longlong)puVar8);
        *(undefined4 *)(lVar11 + 8 + (longlong)puVar8) = 0;
        *(undefined8 *)(lVar11 + (longlong)puVar8) = 0;
        *(undefined8 *)(lVar11 + 0x10 + (longlong)puVar8) = 0;
        puVar6 = puVar6 + 0xe;
        puVar7 = (undefined8 *)((longlong)puVar8 + lVar11 + 0x18);
        puVar8 = puVar8 + 7;
      } while (puVar7 != puVar9);
    }
    if (param_2 != 0) {
      puVar9 = (undefined8 *)(puVar6 + 8);
      uVar12 = param_2;
      do {
        puVar9[-4] = 0;
        puVar9[-3] = 0;
        puVar9[-2] = 0;
        *(undefined8 *)((longlong)puVar9 + 0xc) = 0;
        *(undefined4 *)((longlong)puVar9 + 0x14) = 0;
        puVar9[-1] = rglString_base::vftable;
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 1) = 0;
        puVar9[-1] = rglVarString::vftable;
        puVar9[2] = 0;
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 1) = 0;
        puVar9 = puVar9 + 7;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    lVar11 = param_1[1];
    lVar10 = *param_1;
    if (lVar10 != lVar11) {
      do {
        *(undefined8 *)(lVar10 + 0x18) = rglVarString::vftable;
        if (*(longlong *)(lVar10 + 0x20) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar10 + 0x20) = 0;
        *(undefined4 *)(lVar10 + 0x30) = 0;
        *(undefined8 *)(lVar10 + 0x18) = rglString_base::vftable;
        lVar10 = lVar10 + 0x38;
      } while (lVar10 != lVar11);
      lVar10 = *param_1;
    }
    if (lVar10 != 0) {
      FUN_18074b280(lVar10);
    }
    *param_1 = (longlong)puVar5;
    param_1[1] = (longlong)(puVar6 + param_2 * 0xe);
    param_1[2] = (longlong)(puVar5 + uVar13 * 0xe);
  }
  else {
    if (param_2 != 0) {
      puVar8 = puVar9 + 4;
      uVar13 = param_2;
      do {
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        puVar9[4] = 0;
        puVar9[5] = 0;
        puVar9[6] = 0;
        puVar8[-1] = rglString_base::vftable;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        puVar8[-1] = rglVarString::vftable;
        puVar8[2] = 0;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        puVar9 = puVar9 + 7;
        puVar8 = puVar8 + 7;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      puVar9 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar9 + param_2 * 7);
  }
  return;
}




/* FUN_1802a1020 @ 0x1802a1020 */

void FUN_1802a1020(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  puVar10 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar10) / 0x30) < param_2) {
    puVar9 = (undefined8 *)*param_1;
    lVar11 = ((longlong)puVar10 - (longlong)puVar9) / 0x30;
    uVar12 = lVar11 * 2;
    if (lVar11 == 0) {
      uVar12 = 1;
    }
    if (uVar12 < lVar11 + param_2) {
      uVar12 = lVar11 + param_2;
    }
    puVar5 = (undefined8 *)0x0;
    if (uVar12 != 0) {
      puVar5 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 0x30,(char)param_1[3],puVar10,0xfffffffffffffffe
                            );
      puVar10 = (undefined8 *)param_1[1];
      puVar9 = (undefined8 *)*param_1;
    }
    puVar6 = puVar5;
    uVar4 = param_2;
    puVar7 = puVar5;
    if (puVar9 != puVar10) {
      lVar11 = (longlong)puVar5 - (longlong)puVar9;
      puVar9 = puVar9 + 3;
      do {
        *puVar6 = 0;
        *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar9) = 0;
        *(undefined8 *)(lVar11 + -8 + (longlong)puVar9) = 0;
        *(undefined4 *)(lVar11 + (longlong)puVar9) = *(undefined4 *)puVar9;
        uVar3 = *puVar6;
        *puVar6 = puVar9[-3];
        puVar9[-3] = uVar3;
        uVar3 = *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar9);
        *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar9) = puVar9[-2];
        puVar9[-2] = uVar3;
        uVar3 = *(undefined8 *)(lVar11 + -8 + (longlong)puVar9);
        *(undefined8 *)(lVar11 + -8 + (longlong)puVar9) = puVar9[-1];
        puVar9[-1] = uVar3;
        uVar2 = *(undefined4 *)(lVar11 + (longlong)puVar9);
        *(undefined4 *)(lVar11 + (longlong)puVar9) = *(undefined4 *)puVar9;
        *(undefined4 *)puVar9 = uVar2;
        *(undefined4 *)(lVar11 + 8 + (longlong)puVar9) = *(undefined4 *)(puVar9 + 1);
        *(undefined4 *)(lVar11 + 0xc + (longlong)puVar9) = *(undefined4 *)((longlong)puVar9 + 0xc);
        *(undefined4 *)(lVar11 + 0x10 + (longlong)puVar9) = *(undefined4 *)(puVar9 + 2);
        puVar6 = puVar6 + 6;
        puVar1 = puVar9 + 3;
        puVar9 = puVar9 + 6;
        puVar7 = puVar6;
      } while (puVar1 != puVar10);
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *(undefined4 *)(puVar6 + 3) = 6;
      puVar6 = puVar6 + 6;
    }
    lVar11 = param_1[1];
    lVar8 = *param_1;
    if (lVar8 != lVar11) {
      do {
        array_delete_all_and_free(lVar8);
        lVar8 = lVar8 + 0x30;
      } while (lVar8 != lVar11);
      lVar8 = *param_1;
    }
    if (lVar8 != 0) {
      FUN_18074b280(lVar8);
    }
    *param_1 = (longlong)puVar5;
    param_1[1] = (longlong)(puVar7 + param_2 * 6);
    param_1[2] = (longlong)(puVar5 + uVar12 * 6);
    return;
  }
  uVar12 = param_2;
  if (param_2 != 0) {
    do {
      *(undefined8 *)((longlong)puVar10 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar10 + 0x24) = 0;
      *(undefined4 *)((longlong)puVar10 + 0x2c) = 0;
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[2] = 0;
      *(undefined4 *)(puVar10 + 3) = 6;
      puVar10 = puVar10 + 6;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    puVar10 = (undefined8 *)param_1[1];
  }
  param_1[1] = (longlong)(puVar10 + param_2 * 6);
  return;
}




/* FUN_1802a12a0 @ 0x1802a12a0 */

void FUN_1802a12a0(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar4 = param_3 - param_2;
  lVar2 = lVar4 / 0x12 + (lVar4 >> 0x3f);
  uVar5 = (lVar2 >> 2) - (lVar2 >> 0x3f);
  lVar2 = *param_1;
  if ((ulonglong)((param_1[2] - lVar2) / 0x48) < uVar5) {
    lVar2 = 0;
    if (uVar5 != 0) {
      lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0x48,(char)param_1[3]);
    }
    FUN_1802a1960(param_2,param_3,lVar2);
    lVar4 = param_1[1];
    lVar3 = *param_1;
    if (lVar3 != lVar4) {
      do {
        *(undefined8 *)(lVar3 + 0x28) = rglVarString::vftable;
        if (*(longlong *)(lVar3 + 0x30) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar3 + 0x30) = 0;
        *(undefined4 *)(lVar3 + 0x40) = 0;
        *(undefined8 *)(lVar3 + 0x28) = rglString_base::vftable;
        lVar3 = lVar3 + 0x48;
      } while (lVar3 != lVar4);
      lVar3 = *param_1;
    }
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
    *param_1 = lVar2;
    lVar2 = lVar2 + uVar5 * 0x48;
    param_1[1] = lVar2;
    param_1[2] = lVar2;
  }
  else {
    uVar1 = (param_1[1] - lVar2) / 0x48;
    if (uVar1 < uVar5) {
      lVar3 = param_2 + uVar1 * 0x48;
      FUN_1802a1870(param_2,lVar3,lVar2,lVar4,0xfffffffffffffffe);
      lVar2 = FUN_1802a1960(lVar3,param_3,param_1[1]);
      param_1[1] = lVar2;
    }
    else {
      lVar3 = FUN_1802a1870(param_2,param_3,lVar2,lVar4,0xfffffffffffffffe);
      lVar2 = param_1[1];
      for (lVar4 = lVar3; lVar4 != lVar2; lVar4 = lVar4 + 0x48) {
        *(undefined8 *)(lVar4 + 0x28) = rglVarString::vftable;
        if (*(longlong *)(lVar4 + 0x30) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar4 + 0x30) = 0;
        *(undefined4 *)(lVar4 + 0x40) = 0;
        *(undefined8 *)(lVar4 + 0x28) = rglString_base::vftable;
      }
      param_1[1] = lVar3;
    }
  }
  return;
}




/* FUN_1802a14c0 @ 0x1802a14c0 */

void FUN_1802a14c0(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = param_3 - param_2;
  uVar2 = lVar5 / 0x38;
  lVar3 = *param_1;
  if ((ulonglong)((param_1[2] - lVar3) / 0x38) < uVar2) {
    lVar3 = 0;
    if (uVar2 != 0) {
      lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar2 * 0x38,(char)param_1[3]);
    }
    FUN_1802a1af0(param_2,param_3,lVar3);
    lVar5 = param_1[1];
    lVar4 = *param_1;
    if (lVar4 != lVar5) {
      do {
        *(undefined8 *)(lVar4 + 0x18) = rglVarString::vftable;
        if (*(longlong *)(lVar4 + 0x20) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar4 + 0x20) = 0;
        *(undefined4 *)(lVar4 + 0x30) = 0;
        *(undefined8 *)(lVar4 + 0x18) = rglString_base::vftable;
        lVar4 = lVar4 + 0x38;
      } while (lVar4 != lVar5);
      lVar4 = *param_1;
    }
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
    *param_1 = lVar3;
    lVar3 = uVar2 * 0x38 + lVar3;
    param_1[1] = lVar3;
    param_1[2] = lVar3;
  }
  else {
    uVar1 = (param_1[1] - lVar3) / 0x38;
    if (uVar1 < uVar2) {
      lVar4 = uVar1 * 0x38 + param_2;
      FUN_1802a1a00(param_2,lVar4,lVar3,lVar5,0xfffffffffffffffe);
      lVar3 = FUN_1802a1af0(lVar4,param_3,param_1[1]);
      param_1[1] = lVar3;
    }
    else {
      lVar4 = FUN_1802a1a00(param_2,param_3,lVar3,lVar5,0xfffffffffffffffe);
      lVar3 = param_1[1];
      for (lVar5 = lVar4; lVar5 != lVar3; lVar5 = lVar5 + 0x38) {
        *(undefined8 *)(lVar5 + 0x18) = rglVarString::vftable;
        if (*(longlong *)(lVar5 + 0x20) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar5 + 0x20) = 0;
        *(undefined4 *)(lVar5 + 0x30) = 0;
        *(undefined8 *)(lVar5 + 0x18) = rglString_base::vftable;
      }
      param_1[1] = lVar4;
    }
  }
  return;
}




/* FUN_1802a16c0 @ 0x1802a16c0 */

void FUN_1802a16c0(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  lVar5 = param_3 - param_2;
  lVar2 = lVar5 / 6 + (lVar5 >> 0x3f);
  uVar4 = (lVar2 >> 3) - (lVar2 >> 0x3f);
  lVar2 = *param_1;
  if ((ulonglong)((param_1[2] - lVar2) / 0x30) < uVar4) {
    if (uVar4 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 0x30,(char)param_1[3]);
    }
    FUN_1802a1c30(param_2,param_3,lVar2);
    lVar5 = param_1[1];
    lVar3 = *param_1;
    if (lVar3 != lVar5) {
      do {
        array_delete_all_and_free(lVar3);
        lVar3 = lVar3 + 0x30;
      } while (lVar3 != lVar5);
      lVar3 = *param_1;
    }
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
    *param_1 = lVar2;
    lVar2 = uVar4 * 0x30 + lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2;
  }
  else {
    uVar1 = (param_1[1] - lVar2) / 0x30;
    if (uVar1 < uVar4) {
      lVar3 = uVar1 * 0x30 + param_2;
      FUN_1802a1b90(param_2,lVar3,lVar2,lVar5,0xfffffffffffffffe);
      lVar2 = FUN_1802a1c30(lVar3,param_3,param_1[1]);
      param_1[1] = lVar2;
    }
    else {
      lVar3 = FUN_1802a1b90(param_2,param_3,lVar2,lVar5,0xfffffffffffffffe);
      lVar2 = param_1[1];
      for (lVar5 = lVar3; lVar5 != lVar2; lVar5 = lVar5 + 0x30) {
        array_delete_all_and_free(lVar5);
      }
      param_1[1] = lVar3;
    }
  }
  return;
}




/* FUN_1802a1870 @ 0x1802a1870 */

undefined4 * FUN_1802a1870(longlong param_1,longlong param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong _Size;
  
  lVar8 = (param_2 - param_1) / 0x12 + (param_2 - param_1 >> 0x3f);
  lVar8 = (lVar8 >> 2) - (lVar8 >> 0x3f);
  if (0 < lVar8) {
    param_1 = param_1 - (longlong)param_3;
    plVar9 = (longlong *)(param_3 + 0xc);
    do {
      *param_3 = *(undefined4 *)(param_1 + -0x30 + (longlong)plVar9);
      puVar1 = (undefined8 *)(param_1 + -0x2c + (longlong)plVar9);
      uVar7 = puVar1[1];
      *(undefined8 *)((longlong)plVar9 + -0x2c) = *puVar1;
      *(undefined8 *)((longlong)plVar9 + -0x24) = uVar7;
      puVar2 = (undefined4 *)(param_1 + -0x1c + (longlong)plVar9);
      uVar4 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      *(undefined4 *)((longlong)plVar9 + -0x1c) = *puVar2;
      *(undefined4 *)(plVar9 + -3) = uVar4;
      *(undefined4 *)((longlong)plVar9 + -0x14) = uVar5;
      *(undefined4 *)(plVar9 + -2) = uVar6;
      *(undefined4 *)((longlong)plVar9 + -0xc) = *(undefined4 *)(param_1 + -0xc + (longlong)plVar9);
      uVar3 = *(uint *)(param_1 + 8 + (longlong)plVar9);
      _Size = (ulonglong)uVar3;
      if (*(longlong *)(param_1 + (longlong)plVar9) != 0) {
        FUN_180722b50(plVar9 + -1,_Size);
      }
      if (uVar3 != 0) {
        memcpy((void *)*plVar9,*(void **)(param_1 + (longlong)plVar9),_Size);
      }
      *(uint *)(plVar9 + 1) = uVar3;
      if (*plVar9 != 0) {
        *(undefined1 *)(_Size + *plVar9) = 0;
      }
      lVar8 = lVar8 + -1;
      *(undefined4 *)((longlong)plVar9 + 0x14) = *(undefined4 *)(param_1 + 0x14 + (longlong)plVar9);
      param_3 = param_3 + 0x12;
      plVar9 = plVar9 + 9;
    } while (0 < lVar8);
  }
  return param_3;
}




/* FUN_1802a1960 @ 0x1802a1960 */

undefined4 * FUN_1802a1960(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  
  if (param_1 != param_2) {
    lVar7 = (longlong)param_3 - (longlong)param_1;
    puVar8 = param_1 + 5;
    do {
      *param_3 = puVar8[-5];
      uVar6 = *(undefined8 *)(puVar8 + -2);
      puVar2 = (undefined8 *)(lVar7 + -0x10 + (longlong)puVar8);
      *puVar2 = *(undefined8 *)(puVar8 + -4);
      puVar2[1] = uVar6;
      uVar3 = puVar8[1];
      uVar4 = puVar8[2];
      uVar5 = puVar8[3];
      puVar1 = (undefined4 *)(lVar7 + (longlong)puVar8);
      *puVar1 = *puVar8;
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
      puVar1[3] = uVar5;
      *(undefined4 *)(lVar7 + 0x10 + (longlong)puVar8) = puVar8[4];
      FUN_180722e70(lVar7 + 0x14 + (longlong)puVar8,puVar8 + 5);
      param_3 = param_3 + 0x12;
      puVar1 = puVar8 + 0xd;
      puVar8 = puVar8 + 0x12;
    } while (puVar1 != param_2);
  }
  return param_3;
}




/* FUN_1802a1a00 @ 0x1802a1a00 */

undefined4 * FUN_1802a1a00(longlong param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong _Size;
  
  lVar7 = (param_2 - param_1) / 0x38;
  if (0 < lVar7) {
    param_1 = param_1 - (longlong)param_3;
    plVar6 = (longlong *)(param_3 + 8);
    do {
      *param_3 = *(undefined4 *)(param_1 + -0x20 + (longlong)plVar6);
      puVar1 = (undefined4 *)(param_1 + -0x1c + (longlong)plVar6);
      uVar3 = puVar1[1];
      uVar4 = puVar1[2];
      uVar5 = puVar1[3];
      *(undefined4 *)((longlong)plVar6 + -0x1c) = *puVar1;
      *(undefined4 *)(plVar6 + -3) = uVar3;
      *(undefined4 *)((longlong)plVar6 + -0x14) = uVar4;
      *(undefined4 *)(plVar6 + -2) = uVar5;
      *(undefined4 *)((longlong)plVar6 + -0xc) = *(undefined4 *)(param_1 + -0xc + (longlong)plVar6);
      uVar2 = *(uint *)(param_1 + 8 + (longlong)plVar6);
      _Size = (ulonglong)uVar2;
      if (*(longlong *)(param_1 + (longlong)plVar6) != 0) {
        FUN_180722b50(plVar6 + -1,_Size);
      }
      if (uVar2 != 0) {
        memcpy((void *)*plVar6,*(void **)(param_1 + (longlong)plVar6),_Size);
      }
      *(uint *)(plVar6 + 1) = uVar2;
      if (*plVar6 != 0) {
        *(undefined1 *)(_Size + *plVar6) = 0;
      }
      lVar7 = lVar7 + -1;
      *(undefined4 *)((longlong)plVar6 + 0x14) = *(undefined4 *)(param_1 + 0x14 + (longlong)plVar6);
      param_3 = param_3 + 0xe;
      plVar6 = plVar6 + 7;
    } while (0 < lVar7);
  }
  return param_3;
}




/* FUN_1802a1af0 @ 0x1802a1af0 */

undefined4 * FUN_1802a1af0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  
  if (param_1 != param_2) {
    lVar5 = (longlong)param_3 - (longlong)param_1;
    puVar6 = param_1 + 5;
    do {
      *param_3 = puVar6[-5];
      uVar2 = puVar6[-3];
      uVar3 = puVar6[-2];
      uVar4 = puVar6[-1];
      puVar1 = (undefined4 *)(lVar5 + -0x10 + (longlong)puVar6);
      *puVar1 = puVar6[-4];
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      puVar1[3] = uVar4;
      *(undefined4 *)(lVar5 + (longlong)puVar6) = *puVar6;
      FUN_180722e70(lVar5 + 4 + (longlong)puVar6,puVar6 + 1);
      param_3 = param_3 + 0xe;
      puVar1 = puVar6 + 9;
      puVar6 = puVar6 + 0xe;
    } while (puVar1 != param_2);
  }
  return param_3;
}




/* FUN_1802a1b90 @ 0x1802a1b90 */

undefined8 * FUN_1802a1b90(longlong param_1,longlong param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  lVar1 = (param_2 - param_1) / 6 + (param_2 - param_1 >> 0x3f);
  lVar1 = (lVar1 >> 3) - (lVar1 >> 0x3f);
  if (0 < lVar1) {
    puVar2 = (undefined4 *)(param_1 + 0x20);
    param_1 = (longlong)param_3 - param_1;
    do {
      if (param_3 != (undefined8 *)(puVar2 + -8)) {
        vector_assign_range_32byte(param_3,*(undefined8 *)(puVar2 + -8),*(undefined8 *)(puVar2 + -6));
      }
      lVar1 = lVar1 + -1;
      *(undefined4 *)((longlong)puVar2 + param_1) = *puVar2;
      param_3 = param_3 + 6;
      *(undefined4 *)((longlong)puVar2 + param_1 + 4) = puVar2[1];
      *(undefined4 *)((longlong)puVar2 + param_1 + 8) = puVar2[2];
      puVar2 = puVar2 + 0xc;
    } while (0 < lVar1);
  }
  return param_3;
}




/* FUN_1802a1c30 @ 0x1802a1c30 */

longlong * FUN_1802a1c30(longlong *param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  if (param_1 != param_2) {
    lVar7 = (longlong)param_3 - (longlong)param_1;
    plVar6 = param_1 + 1;
    do {
      lVar4 = *plVar6 - plVar6[-1] >> 5;
      uVar2 = *(uint *)(plVar6 + 2);
      *(uint *)(lVar7 + 0x10 + (longlong)plVar6) = uVar2;
      if (lVar4 == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 << 5,uVar2 & 0xff,param_4,uVar8);
      }
      *param_3 = lVar3;
      *(longlong *)(lVar7 + (longlong)plVar6) = lVar3;
      *(longlong *)(lVar7 + 8 + (longlong)plVar6) = lVar4 * 0x20 + lVar3;
      lVar4 = *param_3;
      lVar3 = *plVar6;
      for (lVar5 = plVar6[-1]; lVar5 != lVar3; lVar5 = lVar5 + 0x20) {
        FUN_180722e70(lVar4,lVar5);
        lVar4 = lVar4 + 0x20;
      }
      *(longlong *)(lVar7 + (longlong)plVar6) = lVar4;
      *(int *)(lVar7 + 0x18 + (longlong)plVar6) = (int)plVar6[3];
      *(undefined4 *)(lVar7 + 0x1c + (longlong)plVar6) = *(undefined4 *)((longlong)plVar6 + 0x1c);
      *(int *)(lVar7 + 0x20 + (longlong)plVar6) = (int)plVar6[4];
      param_3 = param_3 + 6;
      plVar1 = plVar6 + 5;
      plVar6 = plVar6 + 6;
    } while (plVar1 != param_2);
  }
  return param_3;
}




/* FUN_1802a1d40 @ 0x1802a1d40 */

undefined8 *
FUN_1802a1d40(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar6 = param_2 + 0x16;
    do {
      puVar4 = (undefined8 *)*param_1;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *(undefined4 *)(puVar4 + 3) = puVar6[-0x10];
      uVar5 = *puVar4;
      *puVar4 = *(undefined8 *)(puVar6 + -0x16);
      *(undefined8 *)(puVar6 + -0x16) = uVar5;
      uVar5 = puVar4[1];
      puVar4[1] = *(undefined8 *)(puVar6 + -0x14);
      *(undefined8 *)(puVar6 + -0x14) = uVar5;
      uVar5 = puVar4[2];
      puVar4[2] = *(undefined8 *)(puVar6 + -0x12);
      *(undefined8 *)(puVar6 + -0x12) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 3);
      *(undefined4 *)(puVar4 + 3) = puVar6[-0x10];
      puVar6[-0x10] = uVar3;
      puVar1 = puVar4 + 4;
      *puVar1 = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      *(undefined4 *)(puVar4 + 7) = puVar6[-8];
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -0xe);
      *(undefined8 *)(puVar6 + -0xe) = uVar5;
      uVar5 = puVar4[5];
      puVar4[5] = *(undefined8 *)(puVar6 + -0xc);
      *(undefined8 *)(puVar6 + -0xc) = uVar5;
      uVar5 = puVar4[6];
      puVar4[6] = *(undefined8 *)(puVar6 + -10);
      *(undefined8 *)(puVar6 + -10) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 7);
      *(undefined4 *)(puVar4 + 7) = puVar6[-8];
      puVar6[-8] = uVar3;
      puVar1 = puVar4 + 8;
      *puVar1 = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      *(undefined4 *)(puVar4 + 0xb) = *puVar6;
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -6);
      *(undefined8 *)(puVar6 + -6) = uVar5;
      uVar5 = puVar4[9];
      puVar4[9] = *(undefined8 *)(puVar6 + -4);
      *(undefined8 *)(puVar6 + -4) = uVar5;
      uVar5 = puVar4[10];
      puVar4[10] = *(undefined8 *)(puVar6 + -2);
      *(undefined8 *)(puVar6 + -2) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 0xb);
      *(undefined4 *)(puVar4 + 0xb) = *puVar6;
      *puVar6 = uVar3;
      *param_1 = puVar4 + 0xc;
      puVar2 = puVar6 + 2;
      puVar6 = puVar6 + 0x18;
    } while (puVar2 != param_3);
  }
  return param_1;
}




/* FUN_1802a1ea0 @ 0x1802a1ea0 */

void FUN_1802a1ea0(void)

{
  FUN_1802a2cb0();
  return;
}




/* FUN_1802a1ec0 @ 0x1802a1ec0 */

void FUN_1802a1ec0(void)

{
  FUN_180190dc0();
  FUN_1802a2cb0();
  return;
}




/* FUN_1802a1f00 @ 0x1802a1f00 */

void FUN_1802a1f00(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_58;
  undefined2 local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  local_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 3;
  local_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 3;
  local_58 = 0x1010101;
  local_54 = 0x101;
  FUN_1802a2440(&local_58,param_1,param_2,param_4,0xfffffffffffffffe,&local_30);
  FUN_1802a1fc0(&local_58,param_3);
  FUN_180190dc0(&local_30);
  FUN_1802a2cb0(&local_50);
  return;
}




/* FUN_1802a1fc0 @ 0x1802a1fc0 */

void FUN_1802a1fc0(undefined1 *param_1,longlong *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  uVar1 = *param_1;
  puVar3 = (undefined1 *)param_2[1];
  if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
    puVar3 = (undefined1 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar3 = (undefined1 *)param_2[1];
  uVar1 = param_1[1];
  if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
    puVar3 = (undefined1 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar3 = (undefined1 *)param_2[1];
  uVar1 = param_1[2];
  if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
    puVar3 = (undefined1 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar3 = (undefined1 *)param_2[1];
  uVar1 = param_1[3];
  if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
    puVar3 = (undefined1 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar3 = (undefined1 *)param_2[1];
  uVar1 = param_1[4];
  if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
    puVar3 = (undefined1 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 1;
  puVar3 = (undefined1 *)param_2[1];
  uVar1 = param_1[5];
  if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
    rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
    puVar3 = (undefined1 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 1;
  piVar2 = (int *)param_2[1];
  lVar8 = *(longlong *)(param_1 + 0x10);
  lVar9 = *(longlong *)(param_1 + 8);
  if ((ulonglong)((param_2[2] - (longlong)piVar2) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar2 + (4 - *param_2));
    piVar2 = (int *)param_2[1];
  }
  iVar5 = (int)(lVar8 - lVar9 >> 6);
  *piVar2 = iVar5;
  uVar7 = 0;
  param_2[1] = param_2[1] + 4;
  piVar2 = (int *)param_2[1];
  lVar8 = (longlong)iVar5;
  uVar6 = uVar7;
  uVar10 = uVar7;
  if (0 < iVar5) {
    do {
      lVar9 = (longlong)(int)uVar10 * 0x40;
      FUN_180735fa0(param_2,*(longlong *)(param_1 + 8) + lVar9);
      puVar3 = (undefined1 *)param_2[1];
      uVar1 = *(undefined1 *)(uVar6 + 0x20 + *(longlong *)(param_1 + 8));
      if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
        rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
        puVar3 = (undefined1 *)param_2[1];
      }
      *puVar3 = uVar1;
      param_2[1] = param_2[1] + 1;
      puVar3 = (undefined1 *)param_2[1];
      uVar1 = *(undefined1 *)(uVar6 + 0x21 + *(longlong *)(param_1 + 8));
      if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
        rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
        puVar3 = (undefined1 *)param_2[1];
      }
      *puVar3 = uVar1;
      param_2[1] = param_2[1] + 1;
      puVar3 = (undefined1 *)param_2[1];
      uVar1 = *(undefined1 *)(uVar6 + 0x22 + *(longlong *)(param_1 + 8));
      if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
        rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
        puVar3 = (undefined1 *)param_2[1];
      }
      *puVar3 = uVar1;
      param_2[1] = param_2[1] + 1;
      puVar3 = (undefined1 *)param_2[1];
      uVar1 = *(undefined1 *)(uVar6 + 0x23 + *(longlong *)(param_1 + 8));
      if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
        rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
        puVar3 = (undefined1 *)param_2[1];
      }
      *puVar3 = uVar1;
      param_2[1] = param_2[1] + 1;
      puVar3 = (undefined1 *)param_2[1];
      uVar1 = *(undefined1 *)(uVar6 + 0x24 + *(longlong *)(param_1 + 8));
      if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
        rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
        puVar3 = (undefined1 *)param_2[1];
      }
      *puVar3 = uVar1;
      param_2[1] = param_2[1] + 1;
      puVar3 = (undefined1 *)param_2[1];
      uVar1 = *(undefined1 *)(uVar6 + 0x25 + *(longlong *)(param_1 + 8));
      if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
        rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
        puVar3 = (undefined1 *)param_2[1];
      }
      *puVar3 = uVar1;
      param_2[1] = param_2[1] + 1;
      piVar2 = &DAT_180d03388;
      uVar4 = uVar7;
      do {
        if (*piVar2 == *(int *)(uVar6 + 0x28 + *(longlong *)(param_1 + 8))) {
          FUN_180735ec0(param_2,(&PTR_s_default_180d03380)[uVar4 * 2]);
          break;
        }
        uVar4 = uVar4 + 1;
        piVar2 = piVar2 + 4;
      } while ((longlong)piVar2 < 0x180d033a8);
      FUN_1807360b0(param_2,*(longlong *)(param_1 + 8) + 0x2c + lVar9);
      lVar8 = lVar8 + -1;
      uVar6 = uVar6 + 0x40;
      uVar10 = (ulonglong)((int)uVar10 + 1);
    } while (lVar8 != 0);
    piVar2 = (int *)param_2[1];
  }
  iVar5 = (int)((*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28)) / 0x28);
  if ((ulonglong)((param_2[2] - (longlong)piVar2) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar2 + (4 - *param_2));
    piVar2 = (int *)param_2[1];
  }
  *piVar2 = iVar5;
  param_2[1] = param_2[1] + 4;
  lVar8 = (longlong)iVar5;
  uVar6 = uVar7;
  if (0 < iVar5) {
    do {
      FUN_180735fa0(param_2,*(longlong *)(param_1 + 0x28) + ((longlong)(int)uVar6 * 5 + 1) * 8);
      puVar3 = (undefined1 *)param_2[1];
      uVar1 = *(undefined1 *)(uVar7 + *(longlong *)(param_1 + 0x28));
      if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 2) {
        rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
        puVar3 = (undefined1 *)param_2[1];
      }
      *puVar3 = uVar1;
      param_2[1] = param_2[1] + 1;
      uVar7 = uVar7 + 0x28;
      lVar8 = lVar8 + -1;
      uVar6 = (ulonglong)((int)uVar6 + 1);
    } while (lVar8 != 0);
  }
  return;
}




/* FUN_1802a2440 @ 0x1802a2440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802a2440(undefined1 *param_1,longlong param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 *puVar6;
  longlong lVar7;
  byte *pbVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  int iVar12;
  uint *puVar13;
  undefined **ppuVar14;
  longlong lVar15;
  longlong lVar16;
  undefined1 auStack_498 [32];
  undefined1 *local_478;
  undefined8 local_470;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_470 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  *param_1 = **(undefined1 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  param_1[1] = **(undefined1 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  param_1[2] = **(undefined1 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  param_1[3] = **(undefined1 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  param_1[4] = **(undefined1 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  param_1[5] = **(undefined1 **)(param_2 + 8);
  lVar10 = *(longlong *)(param_2 + 8);
  piVar5 = (int *)(lVar10 + 1);
  *(int **)(param_2 + 8) = piVar5;
  lVar9 = (longlong)*piVar5;
  *(longlong *)(param_2 + 8) = lVar10 + 5;
  plVar11 = (longlong *)(param_1 + 8);
  local_478 = param_1;
  FUN_1802a2d50(plVar11,lVar9);
  lVar16 = 0;
  lVar10 = lVar16;
  if (0 < lVar9) {
    do {
      lVar3 = *plVar11;
      uVar2 = **(uint **)(param_2 + 8);
      puVar13 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar13;
      if (uVar2 != 0) {
        (**(code **)(*(longlong *)(lVar3 + lVar10) + 0x18))
                  ((longlong *)(lVar3 + lVar10),puVar13,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
        puVar13 = *(uint **)(param_2 + 8);
      }
      *(char *)(*plVar11 + 0x20 + lVar10) = (char)*puVar13;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      *(undefined1 *)(*plVar11 + 0x21 + lVar10) = **(undefined1 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      *(undefined1 *)(*plVar11 + 0x22 + lVar10) = **(undefined1 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      *(undefined1 *)(*plVar11 + 0x23 + lVar10) = **(undefined1 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      *(undefined1 *)(*plVar11 + 0x24 + lVar10) = **(undefined1 **)(param_2 + 8);
      puVar6 = (undefined1 *)(*(longlong *)(param_2 + 8) + 1);
      *(undefined1 **)(param_2 + 8) = puVar6;
      if (param_3 != 0) {
        *(undefined1 *)(*plVar11 + 0x25 + lVar10) = *puVar6;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      }
      if (1 < param_3) {
        lVar3 = *plVar11;
        local_468 = rglConstString<1024>::vftable;
        local_460 = local_450;
        local_458 = 0;
        local_450[0] = 0;
        uVar2 = **(uint **)(param_2 + 8);
        puVar13 = *(uint **)(param_2 + 8) + 1;
        *(uint **)(param_2 + 8) = puVar13;
        if (uVar2 != 0) {
          (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar13,uVar2);
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
        }
        ppuVar14 = &PTR_s_default_180d03380;
        lVar15 = lVar16;
        do {
          lVar7 = -1;
          do {
            lVar7 = lVar7 + 1;
          } while ((*ppuVar14)[lVar7] != '\0');
          iVar12 = (int)lVar7;
          if (local_458 == iVar12) {
            if (local_458 != 0) {
              pbVar8 = local_460;
              do {
                pbVar1 = pbVar8 + ((longlong)*ppuVar14 - (longlong)local_460);
                iVar12 = (uint)*pbVar8 - (uint)*pbVar1;
                if (iVar12 != 0) break;
                pbVar8 = pbVar8 + 1;
              } while (*pbVar1 != 0);
            }
LAB_1802a268e:
            if (iVar12 == 0) {
              *(undefined4 *)(lVar10 + 0x28 + lVar3) = (&DAT_180d03388)[lVar15 * 4];
              break;
            }
          }
          else if (local_458 == 0) goto LAB_1802a268e;
          lVar15 = lVar15 + 1;
          ppuVar14 = ppuVar14 + 2;
        } while ((longlong)ppuVar14 < 0x180d033a0);
        local_468 = rglString_base::vftable;
      }
      if (param_3 != 0) {
        lVar3 = *plVar11;
        puVar4 = *(undefined4 **)(param_2 + 8);
        *(undefined4 *)(lVar3 + 0x2c + lVar10) = *puVar4;
        *(undefined4 *)(lVar3 + 0x30 + lVar10) = puVar4[1];
        *(undefined4 *)(lVar3 + 0x34 + lVar10) = puVar4[2];
        *(undefined4 *)(lVar3 + 0x38 + lVar10) = puVar4[3];
        *(undefined4 **)(param_2 + 8) = puVar4 + 4;
      }
      lVar9 = lVar9 + -1;
      lVar10 = lVar10 + 0x40;
    } while (lVar9 != 0);
  }
  puVar6 = local_478;
  lVar10 = (longlong)**(int **)(param_2 + 8);
  *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
  FUN_1802a2e20(local_478 + 0x28,lVar10);
  if (0 < lVar10) {
    puVar13 = *(uint **)(param_2 + 8);
    do {
      plVar11 = (longlong *)(*(longlong *)(puVar6 + 0x28) + 8 + lVar16);
      uVar2 = *puVar13;
      puVar13 = puVar13 + 1;
      *(uint **)(param_2 + 8) = puVar13;
      if (uVar2 != 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11,puVar13,uVar2);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar2;
        puVar13 = *(uint **)(param_2 + 8);
      }
      *(char *)(lVar16 + *(longlong *)(puVar6 + 0x28)) = (char)*puVar13;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
      puVar13 = *(uint **)(param_2 + 8);
      lVar16 = lVar16 + 0x28;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  return;
}




/* FUN_1802a27c0 @ 0x1802a27c0 */

void FUN_1802a27c0(undefined8 param_1,undefined4 param_2,longlong *param_3,undefined8 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_78;
  undefined2 local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  int local_30;
  undefined2 local_2c;
  int local_28;
  
  iVar6 = 0;
  local_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 3;
  local_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 3;
  local_78 = 0x1010101;
  local_74 = 0x101;
  local_28 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_1802a29f0(&local_78,param_1,param_2,param_4,0xfffffffffffffffe);
  piVar2 = &DAT_180d03348;
  iVar3 = iVar6;
  do {
    if (*piVar2 == local_30) {
      FUN_180735ec0(param_3,(&PTR_s_as_vertex_anim_180d03340)[(longlong)iVar3 * 2]);
      break;
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 4;
  } while ((longlong)piVar2 < 0x180d03388);
  uVar1 = (undefined1)local_2c;
  puVar4 = (undefined1 *)param_3[1];
  if ((ulonglong)((param_3[2] - (longlong)puVar4) + *param_3) < 2) {
    rgl_buffer_allocate(param_3,puVar4 + (1 - *param_3));
    puVar4 = (undefined1 *)param_3[1];
  }
  *puVar4 = uVar1;
  param_3[1] = param_3[1] + 1;
  puVar4 = (undefined1 *)param_3[1];
  uVar1 = local_2c._1_1_;
  if ((ulonglong)((param_3[2] - (longlong)puVar4) + *param_3) < 2) {
    rgl_buffer_allocate(param_3,puVar4 + (1 - *param_3));
    puVar4 = (undefined1 *)param_3[1];
  }
  *puVar4 = uVar1;
  param_3[1] = param_3[1] + 1;
  piVar2 = &DAT_180d032a8;
  do {
    if (*piVar2 == local_28) {
      FUN_180735ec0(param_3,(&PTR_DAT_180d032a0)[(longlong)iVar6 * 2]);
      break;
    }
    iVar6 = iVar6 + 1;
    piVar2 = piVar2 + 4;
  } while ((longlong)piVar2 < 0x180d03348);
  puVar5 = (undefined4 *)param_3[1];
  if ((ulonglong)((param_3[2] - (longlong)puVar5) + *param_3) < 5) {
    rgl_buffer_allocate(param_3,(longlong)puVar5 + (4 - *param_3));
    puVar5 = (undefined4 *)param_3[1];
  }
  *puVar5 = 3;
  param_3[1] = param_3[1] + 4;
  FUN_1802a1fc0(&local_78,param_3);
  FUN_180190dc0(&local_50);
  FUN_1802a2cb0(&local_70);
  return;
}




/* FUN_1802a29b0 @ 0x1802a29b0 */

void FUN_1802a29b0(void)

{
  FUN_180190dc0();
  FUN_1802a2cb0();
  return;
}




/* FUN_1802a29f0 @ 0x1802a29f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802a29f0(longlong param_1,longlong param_2,uint param_3)

{
  uint *puVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined **ppuVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_498 [32];
  undefined8 local_478;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_478 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  iVar12 = 0;
  if (param_3 < 3) {
    cVar3 = **(char **)(param_2 + 8);
    *(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1;
    *(uint *)(param_1 + 0x48) = (uint)(cVar3 == '\0');
  }
  else {
    local_468 = rglConstString<1024>::vftable;
    local_460 = local_450;
    local_458 = 0;
    local_450[0] = 0;
    uVar4 = **(uint **)(param_2 + 8);
    puVar1 = *(uint **)(param_2 + 8) + 1;
    *(uint **)(param_2 + 8) = puVar1;
    if (uVar4 != 0) {
      (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar1,uVar4);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar4;
    }
    ppuVar10 = &PTR_s_as_vertex_anim_180d03340;
    iVar11 = iVar12;
    do {
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while ((*ppuVar10)[lVar6] != '\0');
      iVar9 = (int)lVar6;
      if (local_458 == iVar9) {
        if (local_458 != 0) {
          pbVar7 = local_460;
          do {
            pbVar2 = pbVar7 + ((longlong)*ppuVar10 - (longlong)local_460);
            iVar9 = (uint)*pbVar7 - (uint)*pbVar2;
            if (iVar9 != 0) break;
            pbVar7 = pbVar7 + 1;
          } while (*pbVar2 != 0);
        }
LAB_1802a2b0e:
        if (iVar9 == 0) {
          *(undefined4 *)(param_1 + 0x48) = (&DAT_180d03348)[(longlong)iVar11 * 4];
          break;
        }
      }
      else if (local_458 == 0) goto LAB_1802a2b0e;
      iVar11 = iVar11 + 1;
      ppuVar10 = ppuVar10 + 2;
    } while ((longlong)ppuVar10 < 0x180d03380);
  }
  puVar8 = *(undefined1 **)(param_2 + 8);
  if (1 < param_3) {
    *(undefined1 *)(param_1 + 0x4c) = *puVar8;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
    puVar8 = *(undefined1 **)(param_2 + 8);
  }
  if (3 < param_3) {
    *(undefined1 *)(param_1 + 0x4d) = *puVar8;
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  }
  local_468 = rglConstString<1024>::vftable;
  local_460 = local_450;
  local_458 = 0;
  local_450[0] = 0;
  uVar4 = **(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar1;
  if (uVar4 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar1,uVar4);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar4;
  }
  ppuVar10 = &PTR_DAT_180d032a0;
  do {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while ((*ppuVar10)[lVar6] != '\0');
    iVar11 = (int)lVar6;
    if (local_458 == iVar11) {
      if (local_458 != 0) {
        pbVar7 = local_460;
        do {
          pbVar2 = pbVar7 + ((longlong)*ppuVar10 - (longlong)local_460);
          iVar11 = (uint)*pbVar7 - (uint)*pbVar2;
          if (iVar11 != 0) break;
          pbVar7 = pbVar7 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1802a2c3e:
      if (iVar11 == 0) {
        *(undefined4 *)(param_1 + 0x50) = (&DAT_180d032a8)[(longlong)iVar12 * 4];
        goto LAB_1802a2c4c;
      }
    }
    else if (local_458 == 0) goto LAB_1802a2c3e;
    iVar12 = iVar12 + 1;
    ppuVar10 = ppuVar10 + 2;
    if (0x180d0333f < (longlong)ppuVar10) {
LAB_1802a2c4c:
      local_468 = rglString_base::vftable;
      uVar5 = **(undefined4 **)(param_2 + 8);
      *(undefined4 **)(param_2 + 8) = *(undefined4 **)(param_2 + 8) + 1;
      FUN_1802a2440(param_1,param_2,uVar5);
      return;
    }
  } while( true );
}




/* FUN_1802a2cb0 @ 0x1802a2cb0 */

void FUN_1802a2cb0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 8) {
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




/* FUN_1802a2d50 @ 0x1802a2d50 */

void FUN_1802a2d50(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  puVar1 = (undefined8 *)param_1[1];
  lVar3 = *param_1;
  uVar2 = (longlong)puVar1 - lVar3 >> 6;
  if (uVar2 < param_2) {
    FUN_1802a2f10(param_1,param_2 - uVar2,param_3,param_4,0xfffffffffffffffe);
  }
  else {
    puVar4 = (undefined8 *)(param_2 * 0x40 + lVar3);
    if (puVar4 != puVar1) {
      do {
        *puVar4 = rglVarString::vftable;
        if (puVar4[1] != 0) {
          FUN_18074b280();
        }
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 3) = 0;
        *puVar4 = rglString_base::vftable;
        puVar4 = puVar4 + 8;
      } while (puVar4 != puVar1);
      lVar3 = *param_1;
    }
    param_1[1] = param_2 * 0x40 + lVar3;
  }
  return;
}




/* FUN_1802a2e20 @ 0x1802a2e20 */

void FUN_1802a2e20(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[1];
  lVar4 = *param_1;
  uVar2 = (lVar1 - lVar4) / 0x28;
  if (uVar2 < param_2) {
    lVar3 = param_2 - uVar2;
    FUN_1802a31e0(param_1,lVar3,lVar1 - lVar4,lVar3,0xfffffffffffffffe);
  }
  else {
    lVar3 = param_2 * 0x28 + lVar4;
    if (lVar3 != lVar1) {
      do {
        *(undefined8 *)(lVar3 + 8) = rglVarString::vftable;
        if (*(longlong *)(lVar3 + 0x10) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar3 + 0x10) = 0;
        *(undefined4 *)(lVar3 + 0x20) = 0;
        *(undefined8 *)(lVar3 + 8) = rglString_base::vftable;
        lVar3 = lVar3 + 0x28;
      } while (lVar3 != lVar1);
      lVar4 = *param_1;
    }
    param_1[1] = param_2 * 0x28 + lVar4;
  }
  return;
}




/* FUN_1802a2f10 @ 0x1802a2f10 */

void FUN_1802a2f10(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  puVar10 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar10 >> 6) < param_2) {
    puVar9 = (undefined8 *)*param_1;
    lVar6 = (longlong)puVar10 - (longlong)puVar9 >> 6;
    uVar12 = lVar6 * 2;
    if (lVar6 == 0) {
      uVar12 = 1;
    }
    if (uVar12 < lVar6 + param_2) {
      uVar12 = lVar6 + param_2;
    }
    puVar7 = (undefined8 *)0x0;
    if (uVar12 != 0) {
      puVar7 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 << 6,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar10 = (undefined8 *)param_1[1];
      puVar9 = (undefined8 *)*param_1;
    }
    puVar8 = puVar7;
    if (puVar9 != puVar10) {
      lVar6 = (longlong)puVar7 - (longlong)puVar9;
      puVar9 = puVar9 + 1;
      do {
        *puVar8 = rglString_base::vftable;
        *(undefined8 *)(lVar6 + (longlong)puVar9) = 0;
        *(undefined4 *)(lVar6 + 8 + (longlong)puVar9) = 0;
        *puVar8 = rglVarString::vftable;
        *(undefined8 *)(lVar6 + 0x10 + (longlong)puVar9) = 0;
        *(undefined8 *)(lVar6 + (longlong)puVar9) = 0;
        *(undefined4 *)(lVar6 + 8 + (longlong)puVar9) = 0;
        *(undefined4 *)(lVar6 + 8 + (longlong)puVar9) = *(undefined4 *)(puVar9 + 1);
        *(undefined8 *)(lVar6 + (longlong)puVar9) = *puVar9;
        *(undefined4 *)(lVar6 + 0x14 + (longlong)puVar9) = *(undefined4 *)((longlong)puVar9 + 0x14);
        *(undefined4 *)(lVar6 + 0x10 + (longlong)puVar9) = *(undefined4 *)(puVar9 + 2);
        *(undefined4 *)(puVar9 + 1) = 0;
        *puVar9 = 0;
        puVar9[2] = 0;
        *(undefined1 *)(lVar6 + 0x18 + (longlong)puVar9) = *(undefined1 *)(puVar9 + 3);
        *(undefined1 *)(lVar6 + 0x19 + (longlong)puVar9) = *(undefined1 *)((longlong)puVar9 + 0x19);
        *(undefined1 *)(lVar6 + 0x1a + (longlong)puVar9) = *(undefined1 *)((longlong)puVar9 + 0x1a);
        *(undefined1 *)(lVar6 + 0x1b + (longlong)puVar9) = *(undefined1 *)((longlong)puVar9 + 0x1b);
        *(undefined1 *)(lVar6 + 0x1c + (longlong)puVar9) = *(undefined1 *)((longlong)puVar9 + 0x1c);
        *(undefined1 *)(lVar6 + 0x1d + (longlong)puVar9) = *(undefined1 *)((longlong)puVar9 + 0x1d);
        *(undefined4 *)(lVar6 + 0x20 + (longlong)puVar9) = *(undefined4 *)(puVar9 + 4);
        uVar3 = *(undefined4 *)(puVar9 + 5);
        uVar4 = *(undefined4 *)((longlong)puVar9 + 0x2c);
        uVar5 = *(undefined4 *)(puVar9 + 6);
        puVar2 = (undefined4 *)((longlong)puVar9 + lVar6 + 0x24);
        *puVar2 = *(undefined4 *)((longlong)puVar9 + 0x24);
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        puVar2[3] = uVar5;
        puVar8 = puVar8 + 8;
        puVar1 = puVar9 + 7;
        puVar9 = puVar9 + 8;
      } while (puVar1 != puVar10);
    }
    if (param_2 != 0) {
      puVar10 = puVar8 + 1;
      uVar11 = param_2;
      do {
        puVar10[-1] = rglString_base::vftable;
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        puVar10[-1] = rglVarString::vftable;
        puVar10[2] = 0;
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        *(undefined4 *)(puVar10 + 3) = 0;
        *(undefined2 *)((longlong)puVar10 + 0x1c) = 0x100;
        *(undefined4 *)(puVar10 + 4) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x24) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x2c) = 0;
        puVar10 = puVar10 + 8;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    puVar10 = (undefined8 *)param_1[1];
    puVar9 = (undefined8 *)*param_1;
    if (puVar9 != puVar10) {
      do {
        *puVar9 = rglVarString::vftable;
        if (puVar9[1] != 0) {
          FUN_18074b280();
        }
        puVar9[1] = 0;
        *(undefined4 *)(puVar9 + 3) = 0;
        *puVar9 = rglString_base::vftable;
        puVar9 = puVar9 + 8;
      } while (puVar9 != puVar10);
      puVar9 = (undefined8 *)*param_1;
    }
    if (puVar9 != (undefined8 *)0x0) {
      FUN_18074b280(puVar9);
    }
    *param_1 = (longlong)puVar7;
    param_1[1] = (longlong)(puVar8 + param_2 * 8);
    param_1[2] = (longlong)(puVar7 + uVar12 * 8);
  }
  else {
    uVar12 = param_2;
    if (param_2 != 0) {
      do {
        *puVar10 = rglString_base::vftable;
        puVar10[1] = 0;
        *(undefined4 *)(puVar10 + 2) = 0;
        *puVar10 = rglVarString::vftable;
        puVar10[3] = 0;
        puVar10[1] = 0;
        *(undefined4 *)(puVar10 + 2) = 0;
        *(undefined4 *)(puVar10 + 4) = 0;
        *(undefined2 *)((longlong)puVar10 + 0x24) = 0x100;
        *(undefined4 *)(puVar10 + 5) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x34) = 0;
        puVar10 = puVar10 + 8;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      puVar10 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar10 + param_2 * 8);
  }
  return;
}




/* FUN_1802a31e0 @ 0x1802a31e0 */

void FUN_1802a31e0(longlong *param_1,ulonglong param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  
  puVar8 = (undefined1 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar8) / 0x28) < param_2) {
    puVar3 = (undefined1 *)*param_1;
    lVar6 = ((longlong)puVar8 - (longlong)puVar3) / 0x28;
    uVar9 = lVar6 * 2;
    if (lVar6 == 0) {
      uVar9 = 1;
    }
    if (uVar9 < lVar6 + param_2) {
      uVar9 = lVar6 + param_2;
    }
    puVar1 = (undefined1 *)0x0;
    if (uVar9 != 0) {
      puVar1 = (undefined1 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 0x28,(char)param_1[3],puVar8,0xfffffffffffffffe);
      puVar8 = (undefined1 *)param_1[1];
      puVar3 = (undefined1 *)*param_1;
    }
    puVar2 = puVar1;
    if (puVar3 != puVar8) {
      lVar6 = (longlong)puVar3 - (longlong)puVar1;
      puVar4 = (undefined8 *)(puVar1 + 0x10);
      do {
        *puVar2 = *(undefined1 *)(lVar6 + -0x10 + (longlong)puVar4);
        puVar4[-1] = rglString_base::vftable;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        puVar4[-1] = rglVarString::vftable;
        puVar4[2] = 0;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(lVar6 + 8 + (longlong)puVar4);
        *puVar4 = *(undefined8 *)(lVar6 + (longlong)puVar4);
        *(undefined4 *)((longlong)puVar4 + 0x14) = *(undefined4 *)(lVar6 + 0x14 + (longlong)puVar4);
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar6 + 0x10 + (longlong)puVar4);
        *(undefined4 *)(lVar6 + 8 + (longlong)puVar4) = 0;
        *(undefined8 *)(lVar6 + (longlong)puVar4) = 0;
        *(undefined8 *)(lVar6 + 0x10 + (longlong)puVar4) = 0;
        puVar2 = puVar2 + 0x28;
        puVar3 = (undefined1 *)((longlong)puVar4 + lVar6 + 0x18);
        puVar4 = puVar4 + 5;
      } while (puVar3 != puVar8);
    }
    if (param_2 != 0) {
      puVar4 = (undefined8 *)(puVar2 + 0x10);
      uVar7 = param_2;
      do {
        puVar4[-1] = rglString_base::vftable;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        puVar4[-1] = rglVarString::vftable;
        puVar4[2] = 0;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined1 *)(puVar4 + -2) = 0;
        puVar4 = puVar4 + 5;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    lVar6 = param_1[1];
    lVar5 = *param_1;
    if (lVar5 != lVar6) {
      do {
        *(undefined8 *)(lVar5 + 8) = rglVarString::vftable;
        if (*(longlong *)(lVar5 + 0x10) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar5 + 0x10) = 0;
        *(undefined4 *)(lVar5 + 0x20) = 0;
        *(undefined8 *)(lVar5 + 8) = rglString_base::vftable;
        lVar5 = lVar5 + 0x28;
      } while (lVar5 != lVar6);
      lVar5 = *param_1;
    }
    if (lVar5 != 0) {
      FUN_18074b280(lVar5);
    }
    *param_1 = (longlong)puVar1;
    param_1[1] = (longlong)(puVar2 + param_2 * 0x28);
    param_1[2] = (longlong)(puVar1 + uVar9 * 0x28);
  }
  else {
    if (param_2 != 0) {
      puVar4 = (undefined8 *)(puVar8 + 0x10);
      uVar9 = param_2;
      do {
        puVar4[-1] = rglString_base::vftable;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        puVar4[-1] = rglVarString::vftable;
        puVar4[2] = 0;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        *puVar8 = 0;
        puVar8 = puVar8 + 0x28;
        puVar4 = puVar4 + 5;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      puVar8 = (undefined1 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar8 + param_2 * 0x28);
  }
  return;
}




/* FUN_1802a3490 @ 0x1802a3490 */

ulonglong * FUN_1802a3490(undefined8 param_1,ulonglong *param_2,ulonglong *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  longlong lVar4;
  
  lVar1 = *(longlong *)(DAT_180d95e70 + 8);
  puVar3 = *(ulonglong **)
            (lVar1 + ((param_3[1] ^ *param_3) % (ulonglong)*(uint *)(DAT_180d95e70 + 0x10)) * 8);
  do {
    if (puVar3 == (ulonglong *)0x0) {
LAB_1802a34f7:
      lVar4 = *(longlong *)(DAT_180d95e70 + 0x10);
      puVar3 = *(ulonglong **)(lVar1 + lVar4 * 8);
LAB_1802a34ff:
      if (puVar3 == *(ulonglong **)(lVar1 + lVar4 * 8)) {
        *param_2 = 0;
      }
      else {
        plVar2 = (longlong *)puVar3[2];
        *param_2 = (ulonglong)plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))();
        }
      }
      return param_2;
    }
    if ((*param_3 == *puVar3) && (param_3[1] == puVar3[1])) {
      if (puVar3 != (ulonglong *)0x0) {
        lVar4 = *(longlong *)(DAT_180d95e70 + 0x10);
        goto LAB_1802a34ff;
      }
      goto LAB_1802a34f7;
    }
    puVar3 = (ulonglong *)puVar3[3];
  } while( true );
}




/* FUN_1802a3530 @ 0x1802a3530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802a3530(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x830) = 0;
  *(undefined8 *)(param_1 + 0x838) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  uVar1 = _UNK_180b28738;
  *(undefined8 *)(param_1 + 0x850) = _DAT_180b28730;
  *(undefined8 *)(param_1 + 0x858) = uVar1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x840) = 0;
  *(undefined8 *)(param_1 + 0x848) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xdc) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x94) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x870) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined1 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x160) = 1;
  *(undefined4 *)(param_1 + 0x874) = 1;
  *(undefined4 *)(param_1 + 0x878) = 1;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  uVar2 = DAT_180a6f218;
  uVar1 = DAT_180a6f210;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined8 *)(param_1 + 0x140) = uVar1;
  *(undefined8 *)(param_1 + 0x148) = uVar2;
  *(undefined8 *)(param_1 + 0x8c0) = 0;
  uVar1 = _DAT_180b283f8;
  *(undefined8 *)(param_1 + 0xe8) = _DAT_180b283f0;
  *(undefined8 *)(param_1 + 0xf0) = uVar1;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc4) = 0x3f800000;
  *(undefined8 *)(param_1 + 200) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x87c) = 1;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined1 **)(param_1 + 0x8b8) = &DAT_3f8000003f800000;
  uVar1 = DAT_180a6f218;
  *(undefined8 *)(param_1 + 0x20) = DAT_180a6f210;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar3 = _DAT_180b283f8;
  uVar2 = DAT_180a6f218;
  uVar1 = DAT_180a6f210;
  *(undefined8 *)(param_1 + 0x7f0) = _DAT_180b283f0;
  *(undefined8 *)(param_1 + 0x7f8) = uVar3;
  *(undefined1 **)(param_1 + 0x8a8) = &DAT_3f8000003f800000;
  *(undefined8 *)(param_1 + 0x488) = 1;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x800) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x808) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x8c8) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x8d0) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined1 **)(param_1 + 0x8b0) = &DAT_3f8000003f800000;
  *(undefined8 *)(param_1 + 0x890) = *(undefined8 *)(param_1 + 0x888);
  *(undefined8 *)(param_1 + 0x810) = 0;
  *(undefined8 *)(param_1 + 0x818) = 0;
  *(undefined4 *)(param_1 + 0x918) = 0x3f800000;
  uVar1 = _UNK_180ae2538;
  *(undefined **)(param_1 + 0x860) = PTR_180ae2530;
  *(undefined8 *)(param_1 + 0x868) = uVar1;
  *(undefined8 *)(param_1 + 0x820) = 0;
  *(undefined8 *)(param_1 + 0x828) = 0;
  uVar1 = DAT_180a6f218;
  *(undefined8 *)(param_1 + 0x91c) = DAT_180a6f210;
  *(undefined8 *)(param_1 + 0x924) = uVar1;
  return;
}




/* particle_parse_effect_parameters @ 0x1802a3770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void particle_parse_effect_parameters(longlong param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  longlong lVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 auStack_578 [32];
  undefined4 local_558;
  undefined4 local_548 [2];
  undefined4 local_540 [2];
  undefined8 local_538;
  undefined1 local_530 [32];
  undefined1 local_510 [32];
  undefined1 local_4f0 [40];
  undefined **local_4c8;
  undefined8 local_4c0;
  undefined4 local_4b8;
  undefined **local_468;
  undefined8 local_460;
  undefined4 local_458;
  undefined **local_408;
  undefined8 local_400;
  int local_3f8;
  undefined **local_3a8;
  undefined1 *local_3a0;
  int local_398;
  undefined **local_348;
  undefined8 local_340;
  int local_338;
  undefined **local_2e8;
  undefined8 local_2e0;
  int local_2d8;
  undefined **local_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined1 local_228 [96];
  undefined1 local_1c8 [96];
  undefined1 local_168 [96];
  undefined1 local_108 [96];
  undefined1 local_a8 [96];
  ulonglong local_48;
  
  local_538 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_578;
  lVar4 = xml_find_attribute(param_2,&DAT_180ae5f90,0,1);
  if (lVar4 != 0) {
    puVar13 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar4 + 8) != (undefined1 *)0x0) {
      puVar13 = *(undefined1 **)(lVar4 + 8);
    }
    (**(code **)(*(longlong *)(param_1 + 0x40) + 0x10))((longlong *)(param_1 + 0x40),puVar13);
  }
  lVar5 = string_linked_list_find_len(param_2,"parameters",0,1);
  lVar4 = 0;
  if (lVar5 != 0) {
    local_2e0 = 0;
    local_2d8 = 0;
    local_2e8 = rglConstString<64>::vftable;
    fixed_string_clear(&local_2e8);
    local_340 = 0;
    local_338 = 0;
    local_348 = rglConstString<64>::vftable;
    fixed_string_clear(&local_348);
    local_3a0 = (undefined1 *)0x0;
    local_398 = 0;
    local_3a8 = rglConstString<64>::vftable;
    fixed_string_clear(&local_3a8);
    local_400 = 0;
    local_3f8 = 0;
    local_408 = rglConstString<64>::vftable;
    fixed_string_clear(&local_408);
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"billboard_type");
        if (iVar2 == 0) {
          FUN_18072cec0(lVar6,"value",&local_2e8);
          break;
        }
      }
    }
    if (local_2d8 != 0) {
      uVar3 = particle_parse_billboard_rotation_type(&local_2e8);
      *(undefined4 *)(param_1 + 0x488) = uVar3;
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"emit_volume_type");
        if (iVar2 == 0) {
          FUN_18072cec0(lVar6,"value",&local_348);
          break;
        }
      }
    }
    if (local_338 != 0) {
      uVar3 = particle_parse_emit_volume_type(&local_348);
      *(undefined4 *)(param_1 + 0x48c) = uVar3;
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"collision_behaviour");
        if (iVar2 == 0) {
          FUN_18072cec0(lVar6,"value",&local_3a8);
          break;
        }
      }
    }
    if (local_398 != 0) {
      puVar13 = &DAT_180a6d643;
      if (local_3a0 != (undefined1 *)0x0) {
        puVar13 = local_3a0;
      }
      FUN_1802ad540(&PTR_DAT_180d03460,puVar13,param_1 + 0x150);
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"emission_velocity_model");
        if (iVar2 == 0) {
          FUN_18072cec0(lVar6,"value",&local_408);
          break;
        }
      }
    }
    if (local_3f8 != 0) {
      cVar1 = FUN_180724e30(&local_408,"random_velocity_components",1);
      *(uint *)(param_1 + 0x158) = (uint)(cVar1 == '\0');
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"collide_with_ships");
        if (iVar2 == 0) {
          tixml_helper_get_bool_attribute(lVar6,"value",param_1 + 0x154);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"emitter_life");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x6c != 0) {
            format_float(uVar8,param_1 + 0x6c,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"skew_with_particle_velocity_coef");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x8c != 0) {
            format_float(uVar8,param_1 + 0x8c,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"skew_with_particle_velocity_limit");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x90 != 0) {
            format_float(uVar8,param_1 + 0x90,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"scale_with_emitter_velocity_coef");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x94 != 0) {
            format_float(uVar8,param_1 + 0x94,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"scale_with_emitter_velocity_limit");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x98 != 0) {
            format_float(uVar8,param_1 + 0x98,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"inherit_emitter_velocity");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x9c != 0) {
            format_float(uVar8,param_1 + 0x9c,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"emit_volume");
        if (iVar2 == 0) {
          xml_parse_vec3_string(lVar6,"value",param_1 + 0x7f0);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"emit_box_size");
        if (iVar2 == 0) {
          xml_parse_vec3_string(lVar6,"value",param_1 + 0x7f0);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"emit_sphere_radius");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x800 != 0) {
            format_float(uVar8,param_1 + 0x800,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"emit_sphere_radius_inner");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x804 != 0) {
            format_float(uVar8,param_1 + 0x804,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"emit_disc_radius");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x808 != 0) {
            format_float(uVar8,param_1 + 0x808,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"emit_disc_radius_inner");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x80c != 0) {
            format_float(uVar8,param_1 + 0x80c,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        lVar12 = lVar4;
        puVar13 = &DAT_180e57a6c;
        if (*(undefined1 **)(lVar7 + 8) != (undefined1 *)0x0) {
          puVar13 = *(undefined1 **)(lVar7 + 8);
        }
        while (lVar7 = lVar12 + 1, puVar13[lVar12] == "gravity"[lVar12]) {
          lVar12 = lVar7;
          if (lVar7 == 8) {
            xml_parse_vec3_string(lVar6,"value",param_1 + 0x830);
            goto LAB_1802a432d;
          }
        }
      }
    }
LAB_1802a432d:
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"local_force");
        if (iVar2 == 0) {
          xml_parse_vec3_string(lVar6,"value",param_1 + 0x830);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"fixed_billboard_direction");
        if (iVar2 == 0) {
          xml_parse_vec3_string(lVar6,"value",param_1 + 0x850);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"fixed_shading_normal_direction");
        if (iVar2 == 0) {
          xml_parse_vec3_string(lVar6,"value",param_1 + 0x860);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"emission_speed_limit");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x870 != 0) {
            format_float(uVar8,param_1 + 0x870,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"decal_min_scale");
        if (iVar2 == 0) {
          xml_parse_vec2_string(lVar6,"value",param_1 + 0x8a8);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"decal_max_scale");
        if (iVar2 == 0) {
          xml_parse_vec2_string(lVar6,"value",param_1 + 0x8b0);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"skinned_decal_start_index");
        if (iVar2 == 0) {
          lVar6 = FUN_18072d1a0(lVar6,"value");
          if ((param_1 + 0x8c8 != 0) && (lVar6 != 0)) {
            format_hex_uint(lVar6,param_1 + 0x8c8);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"skinned_decal_end_index");
        if (iVar2 == 0) {
          lVar6 = FUN_18072d1a0(lVar6,"value");
          if ((param_1 + 0x8cc != 0) && (lVar6 != 0)) {
            format_hex_uint(lVar6,param_1 + 0x8cc);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"max_alive_particle_count");
        if (iVar2 == 0) {
          pcVar9 = (char *)FUN_18072d1a0(lVar6,"value");
          if ((param_1 + 0x8d0 != 0) && (pcVar9 != (char *)0x0)) {
            sscanf(pcVar9,"%u",param_1 + 0x8d0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"quad_scale");
        if (iVar2 == 0) {
          xml_parse_vec2_string(lVar6,"value",param_1 + 0x8b8);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"quad_bias");
        if (iVar2 == 0) {
          xml_parse_vec2_string(lVar6,"value",param_1 + 0x8c0);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"texture_sprite_count");
        if (iVar2 == 0) {
          xml_parse_int2_string(lVar6,"value",param_1 + 0x874);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"texture_sprite_frame_count");
        if (iVar2 == 0) {
          pcVar9 = (char *)FUN_18072d1a0(lVar6,"value");
          if ((param_1 + 0x87c != 0) && (pcVar9 != (char *)0x0)) {
            sscanf(pcVar9,"%u",param_1 + 0x87c);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"texture_sprite_frame_rate");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0x880 != 0) {
            format_float(uVar8,param_1 + 0x880,0);
          }
          break;
        }
      }
    }
    local_460 = 0;
    local_458 = 0;
    local_468 = rglConstString<64>::vftable;
    fixed_string_clear(&local_468);
    local_4c0 = 0;
    local_4b8 = 0;
    local_4c8 = rglConstString<64>::vftable;
    fixed_string_clear(&local_4c8);
    local_280 = 0;
    local_278 = 0;
    local_288 = rglConstString<64>::vftable;
    fixed_string_clear(&local_288);
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"material");
        if (iVar2 == 0) {
          FUN_18072cec0(lVar6,"value",&local_468);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"decal_material");
        if (iVar2 == 0) {
          FUN_18072cec0(lVar6,"value",&local_288);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"sample_mesh");
        if (iVar2 == 0) {
          FUN_18072cec0(lVar6,"value",&local_4c8);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"fixed_particle_initial_speed");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0xa0 != 0) {
            format_float(uVar8,param_1 + 0xa0,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"fadeout_distance");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0xa4 != 0) {
            format_float(uVar8,param_1 + 0xa4,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"fadeout_coef");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0xa8 != 0) {
            format_float(uVar8,param_1 + 0xa8,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"camera_fadeout_coef");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0xac != 0) {
            format_float(uVar8,param_1 + 0xac,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"camera_fadeout_far_coef");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0xb0 != 0) {
            format_float(uVar8,param_1 + 0xb0,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"normal_vector_as_alpha_coef");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0xb4 != 0) {
            format_float(uVar8,param_1 + 0xb4,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"fog_z_distance_multiplier");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0xb8 != 0) {
            format_float(uVar8,param_1 + 0xb8,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"backlight_multiplier");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0xbc != 0) {
            format_float(uVar8,param_1 + 0xbc,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"diffuse_multiplier");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0xc0 != 0) {
            format_float(uVar8,param_1 + 0xc0,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"emissive_multiplier");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0xc4 != 0) {
            format_float(uVar8,param_1 + 0xc4,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"heatmap_multiplier");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 200 != 0) {
            format_float(uVar8,param_1 + 200,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = &DAT_180e57a6c;
        if (*(char **)(lVar7 + 8) != (char *)0x0) {
          pcVar9 = *(char **)(lVar7 + 8);
        }
        iVar2 = strcmp(pcVar9,"collision_damping");
        if (iVar2 == 0) {
          uVar8 = FUN_18072d1a0(lVar6,"value");
          if (param_1 + 0xcc != 0) {
            format_float(uVar8,param_1 + 0xcc,0);
          }
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"collision_angular_damping");
        if (iVar2 == 0) {
          xml_format_float(lVar6,"value",param_1 + 0xd0,0);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"cone_emit_angle");
        if (iVar2 == 0) {
          xml_format_float(lVar6,"value",param_1 + 0xd4,0);
          break;
        }
      }
    }
    const_string64_init(local_a8);
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"particle_size_curve_op");
        if (iVar2 == 0) {
          FUN_18072cec0(lVar6,"value",local_a8);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"warmup_time");
        if (iVar2 == 0) {
          xml_format_float(lVar6,"value",param_1 + 0xe4,0);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"emit_while_moving_speed_limit");
        if (iVar2 == 0) {
          xml_format_float(lVar6,"value",param_1 + 0xe0,0);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"emit_while_moving_speed_threshold");
        if (iVar2 == 0) {
          xml_format_float(lVar6,"value",param_1 + 0xdc,0);
          break;
        }
      }
    }
    cVar1 = asset_metadata_is_empty(local_a8);
    if (cVar1 == '\0') {
      uVar3 = particle_parse_billboard_type(local_a8);
      *(undefined4 *)(param_1 + 100) = uVar3;
    }
    const_string64_init(local_108);
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"skew_by_particle_velocity_behavior");
        if (iVar2 == 0) {
          FUN_18072cec0(lVar6,"value",local_108);
          break;
        }
      }
    }
    cVar1 = asset_metadata_is_empty(local_108);
    if (cVar1 == '\0') {
      uVar8 = rgl_string_base_c_str(local_108);
      FUN_1802acf20(&PTR_s_legacy_180d034f0,uVar8,param_1 + 0x160);
    }
    const_string64_init(local_168);
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"color_gradient_behavior");
        if (iVar2 == 0) {
          FUN_18072cec0(lVar6,"value",local_168);
          break;
        }
      }
    }
    cVar1 = asset_metadata_is_empty(local_168);
    if (cVar1 == '\0') {
      uVar8 = rgl_string_base_c_str(local_168);
      FUN_1802acfc0(&PTR_s_color_over_time_180d034d0,uVar8,param_1 + 0x15c);
    }
    const_string64_init(local_1c8);
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"parent_activation_event");
        if (iVar2 == 0) {
          FUN_18072cec0(lVar6,"value",local_1c8);
          break;
        }
      }
    }
    cVar1 = asset_metadata_is_empty(local_1c8);
    if (cVar1 == '\0') {
      uVar8 = rgl_string_base_c_str(local_1c8);
      FUN_1802ad5e0(&PTR_s_particle_spawn_180d033c0,uVar8,param_1 + 0x68);
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10")) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"material_guid");
        if (iVar2 == 0) {
          FUN_18072e010(lVar6,"value",param_1 + 0x30);
          break;
        }
      }
    }
    cVar1 = asset_metadata_is_empty(&local_468);
    if (cVar1 == '\0') {
      resource_find_material_warn(DAT_180d91db8,local_540,&local_468,0);
      cVar1 = object_ptr_is_valid(local_540);
      uVar3 = (undefined4)DAT_180a6f210;
      uVar15 = DAT_180a6f210._4_4_;
      uVar16 = (undefined4)DAT_180a6f218;
      uVar17 = DAT_180a6f218._4_4_;
      if (cVar1 != '\0') {
        uVar8 = smart_ptr_get(local_540);
        uVar8 = get_field_0xa8(uVar8);
        puVar10 = (undefined4 *)get_ptr_offset_0xc(uVar8);
        uVar3 = *puVar10;
        uVar15 = puVar10[1];
        uVar16 = puVar10[2];
        uVar17 = puVar10[3];
      }
      *(undefined4 *)(param_1 + 0x30) = uVar3;
      *(undefined4 *)(param_1 + 0x34) = uVar15;
      *(undefined4 *)(param_1 + 0x38) = uVar16;
      *(undefined4 *)(param_1 + 0x3c) = uVar17;
      refcounted_release(local_540);
    }
    lVar6 = string_linked_list_find_len(lVar5,"decal_materials",0,1);
    if (lVar6 != 0) {
      lVar6 = string_linked_list_find_len(lVar6,"decal_material",0,1);
      while (lVar6 != 0) {
        const_string64_init(local_228);
        FUN_18072cec0(lVar6,"value",local_228);
        resource_find_material_warn(DAT_180d91db8,local_540,local_228,0);
        cVar1 = object_ptr_is_null(local_540,0);
        if (cVar1 == '\0') {
          uVar8 = smart_ptr_get(local_540);
          uVar8 = get_field_0xa8(uVar8);
          uVar8 = get_ptr_offset_0xc(uVar8);
          vector_push_16byte(param_1 + 0x888,uVar8);
        }
        else {
          uVar8 = rgl_string_base_c_str(param_1 + 0x40);
          uVar11 = rgl_string_base_c_str(local_228);
          FUN_1807223c0("Can not find decal material %s for particle effect %s",uVar11,uVar8);
        }
        lVar6 = string_linked_list_find(lVar6,"decal_material",0);
        refcounted_release(local_540);
        rgl_string_base_dtor(local_228);
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"sample_mesh_guid");
        if (iVar2 == 0) {
          FUN_18072e010(lVar6,"value",param_1 + 0x20);
          break;
        }
      }
    }
    cVar1 = asset_metadata_is_empty(&local_4c8);
    if (cVar1 == '\0') {
      lVar6 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_4c8,0);
      uVar3 = (undefined4)DAT_180a6f210;
      uVar15 = DAT_180a6f210._4_4_;
      uVar16 = (undefined4)DAT_180a6f218;
      uVar17 = DAT_180a6f218._4_4_;
      if (lVar6 != 0) {
        puVar10 = (undefined4 *)get_ptr_offset_0xc(*(undefined8 *)(lVar6 + 0x30));
        uVar3 = *puVar10;
        uVar15 = puVar10[1];
        uVar16 = puVar10[2];
        uVar17 = puVar10[3];
      }
      *(undefined4 *)(param_1 + 0x20) = uVar3;
      *(undefined4 *)(param_1 + 0x24) = uVar15;
      *(undefined4 *)(param_1 + 0x28) = uVar16;
      *(undefined4 *)(param_1 + 0x2c) = uVar17;
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"initial_rotation");
        if (iVar2 == 0) {
          local_540[0] = 0;
          local_548[0] = 0;
          xml_format_float(lVar6,&DAT_180ae7478,local_540,0);
          xml_format_float(lVar6,&DAT_180afa828,local_548,0);
          FUN_1802afd90(param_1 + 0x470,local_548[0]);
          FUN_1802afd80(param_1 + 0x470,local_540[0]);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"radial_velocity");
        if (iVar2 == 0) {
          local_548[0] = 0;
          local_540[0] = 0;
          xml_format_float(lVar6,&DAT_180ae7478,local_548,0);
          xml_format_float(lVar6,&DAT_180afa828,local_540,0);
          FUN_1802afd90(param_1 + 0x478,local_540[0]);
          FUN_1802afd80(param_1 + 0x478,local_548[0]);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"activation_delay");
        if (iVar2 == 0) {
          local_548[0] = 0;
          local_540[0] = 0;
          xml_format_float(lVar6,&DAT_180ae7478,local_548,0);
          xml_format_float(lVar6,&DAT_180afa828,local_540,0);
          FUN_1802afd90(param_1 + 0x70,local_540[0]);
          FUN_1802afd80(param_1 + 0x70,local_548[0]);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        lVar12 = xml_node_get_content(lVar7);
        lVar7 = lVar4;
        while (lVar14 = lVar7, *(char *)(lVar12 + lVar14) == "damping"[lVar14]) {
          lVar7 = lVar14 + 1;
          if (lVar14 + 1 == 8) {
            FUN_1802afd40(param_1 + 0x1d8,"particle_life",lVar6,(int)lVar14 + 0x17);
            goto LAB_1802a5f11;
          }
        }
      }
    }
LAB_1802a5f11:
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"turbulence_strength");
        if (iVar2 == 0) {
          FUN_1802afd40(param_1 + 0x168,"particle_life",lVar6,0x1e);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"angular_damping");
        if (iVar2 == 0) {
          FUN_1802afd40(param_1 + 0x210,"particle_life",lVar6,0x1e);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"particle_life");
        if (iVar2 == 0) {
          FUN_1802afd40(param_1 + 0x248,"emitter_life",lVar6,0x1e);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"emission_rate");
        if (iVar2 == 0) {
          FUN_1802afd40(param_1 + 0x2e8,"emitter_life",lVar6,0x1e);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"cone_emit_velocity");
        if (iVar2 == 0) {
          FUN_1802afd40(param_1 + 0x1a0,"emitter_life",lVar6,0x1e);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"emit_velocity_x");
        if (iVar2 == 0) {
          FUN_1802afd40(param_1 + 800,"emitter_life",lVar6,0x1e);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"emit_velocity_y");
        if (iVar2 == 0) {
          FUN_1802afd40(param_1 + 0x358,"emitter_life",lVar6,0x1e);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"emit_velocity_z");
        if (iVar2 == 0) {
          FUN_1802afd40(param_1 + 0x390,"emitter_life",lVar6,0x1e);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"emit_rotation_speed");
        if (iVar2 == 0) {
          FUN_1802afd40(param_1 + 0x3c8,"emitter_life",lVar6,0x1e);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"wind_effect");
        if (iVar2 == 0) {
          FUN_1802afd40(param_1 + 0x400,"particle_life",lVar6,0x1e);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"exposure_compensation");
        if (iVar2 == 0) {
          FUN_1802afd40(param_1 + 0x438,&DAT_180aedf34,lVar6,0x1e);
          break;
        }
      }
    }
    for (lVar6 = string_linked_list_find_len(lVar5,"parameter_180880e10",0,1); lVar6 != 0;
        lVar6 = string_linked_list_find(lVar6,"parameter_180880e10",0,1)) {
      lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
      if (lVar7 != 0) {
        pcVar9 = (char *)xml_node_get_content(lVar7);
        iVar2 = strcmp(pcVar9,"particle_size");
        if (iVar2 == 0) {
          local_558 = 0x1e;
          particle_parse_life(param_1 + 0x280,"emitter_life","particle_life",lVar6);
          break;
        }
      }
    }
    FUN_180722ca0(local_4f0,"particle_color");
    FUN_180722ca0(local_510,&DAT_180ae5f90);
    FUN_180722ca0(local_530,"parameter_180880e10");
    lVar5 = FUN_18072e7c0(lVar5,local_530,local_510,local_4f0);
    FUN_180722f20(local_530);
    FUN_180722f20(local_510);
    FUN_180722f20(local_4f0);
    if (lVar5 != 0) {
      color_curve_deserialize(param_1 + 0x490,lVar5);
    }
    rgl_string_base_dtor(local_1c8);
    rgl_string_base_dtor(local_168);
    rgl_string_base_dtor(local_108);
    rgl_string_base_dtor(local_a8);
    rgl_string_base_dtor(&local_288);
    rgl_string_base_dtor(&local_4c8);
    rgl_string_base_dtor(&local_468);
    rgl_string_base_dtor(&local_408);
    rgl_string_base_dtor(&local_3a8);
    rgl_string_base_dtor(&local_348);
    rgl_string_base_dtor(&local_2e8);
  }
  lVar5 = string_linked_list_find_len(param_2,"flags",0,1);
  if (lVar5 == 0) {
    return;
  }
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"emit_while_moving");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a6768;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a6750;
      }
    }
  }
  goto LAB_1802a676d;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a6750:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffffe;
      goto LAB_1802a676d;
    }
  }
LAB_1802a6768:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 1;
LAB_1802a676d:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"dont_emit_while_moving");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a6828;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a6810;
      }
    }
  }
LAB_1802a6830:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"emit_at_once");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a68f8;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a68e0;
      }
    }
  }
LAB_1802a68fd:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"local_emit_dir");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a69b8;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a69a0;
      }
    }
  }
LAB_1802a69bd:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"loop_sprite");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a6a78;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a6a60;
      }
    }
  }
LAB_1802a6a7d:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"uses_sprite_animation");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a6b38;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a6b20;
      }
    }
  }
LAB_1802a6b3d:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"scale_with_respect_to_emitter_velocity");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a6bf8;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a6be0;
      }
    }
  }
LAB_1802a6bfd:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"skew_with_respect_to_particle_velocity");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a6cb8;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a6ca0;
      }
    }
  }
LAB_1802a6cbd:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"spherical_normals");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a6d78;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a6d60;
      }
    }
  }
LAB_1802a6d80:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"emit_on_terrain");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a6e48;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a6e30;
      }
    }
  }
LAB_1802a6e50:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"select_random_sample_mesh");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a6f18;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a6f00;
      }
    }
  }
LAB_1802a6f20:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"fixed_billboard_direction");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a6fe8;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a6fd0;
      }
    }
  }
LAB_1802a6ff0:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"order_by_distance");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a70b8;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a70a0;
      }
    }
  }
LAB_1802a70c0:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"select_random_sprite");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a7188;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a7170;
      }
    }
  }
LAB_1802a7190:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"collide_with_environment");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a7258;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a7240;
      }
    }
  }
LAB_1802a7260:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"create_decal_on_collision");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a7328;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a7310;
      }
    }
  }
LAB_1802a7330:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"create_decal_only_once");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a73f8;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a73e0;
      }
    }
  }
LAB_1802a7400:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"randomize_collision_decal_rotation");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a74c8;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a74b0;
      }
    }
  }
LAB_1802a74d0:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"permanent_collision_decals");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a7598;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a7580;
      }
    }
  }
LAB_1802a75a0:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"collide_with_objects");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a7668;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a7650;
      }
    }
  }
LAB_1802a7670:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"use_color_from_terrain");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a7738;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a7720;
      }
    }
  }
LAB_1802a7740:
  for (lVar6 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1); lVar6 != 0;
      lVar6 = string_linked_list_find(lVar6,&DAT_180ae995c,0,1)) {
    lVar7 = xml_find_attribute(lVar6,&DAT_180ae5f90,0,1);
    lVar12 = xml_find_attribute(lVar6,"value",0,1);
    if (lVar7 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar7);
      iVar2 = strcmp(pcVar9,"enable_collision");
      if (iVar2 == 0) {
        if (lVar12 == 0) goto LAB_1802a7808;
        lVar7 = xml_node_get_content(lVar12);
        lVar6 = lVar4;
        goto LAB_1802a77f0;
      }
    }
  }
LAB_1802a7810:
  lVar5 = string_linked_list_find_len(lVar5,&DAT_180ae995c,0,1);
  do {
    if (lVar5 == 0) {
      return;
    }
    lVar6 = xml_find_attribute(lVar5,&DAT_180ae5f90,0,1);
    lVar7 = xml_find_attribute(lVar5,"value",0,1);
    if (lVar6 != 0) {
      pcVar9 = (char *)xml_node_get_content(lVar6);
      iVar2 = strcmp(pcVar9,"fixed_shading_normal");
      if (iVar2 == 0) {
        if (lVar7 != 0) {
          lVar5 = xml_node_get_content(lVar7);
          do {
            lVar6 = lVar4 + 1;
            if (*(char *)(lVar5 + lVar4) != (&DAT_180ae91b8)[lVar4]) {
              *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0x7fffffff;
              return;
            }
            lVar4 = lVar6;
          } while (lVar6 != 5);
        }
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x80000000;
        return;
      }
    }
    lVar5 = string_linked_list_find(lVar5,&DAT_180ae995c,0,1);
  } while( true );
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a6810:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffdff;
      goto LAB_1802a6830;
    }
  }
LAB_1802a6828:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x200;
  goto LAB_1802a6830;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a68e0:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffffd;
      goto LAB_1802a68fd;
    }
  }
LAB_1802a68f8:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 2;
  goto LAB_1802a68fd;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a69a0:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffffb;
      goto LAB_1802a69bd;
    }
  }
LAB_1802a69b8:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 4;
  goto LAB_1802a69bd;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a6a60:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffff7;
      goto LAB_1802a6a7d;
    }
  }
LAB_1802a6a78:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 8;
  goto LAB_1802a6a7d;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a6b20:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffffef;
      goto LAB_1802a6b3d;
    }
  }
LAB_1802a6b38:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x10;
  goto LAB_1802a6b3d;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a6be0:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffffdf;
      goto LAB_1802a6bfd;
    }
  }
LAB_1802a6bf8:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x20;
  goto LAB_1802a6bfd;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a6ca0:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffffbf;
      goto LAB_1802a6cbd;
    }
  }
LAB_1802a6cb8:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x40;
  goto LAB_1802a6cbd;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a6d60:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffff7f;
      goto LAB_1802a6d80;
    }
  }
LAB_1802a6d78:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x80;
  goto LAB_1802a6d80;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a6e30:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffeff;
      goto LAB_1802a6e50;
    }
  }
LAB_1802a6e48:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x100;
  goto LAB_1802a6e50;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a6f00:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffbffff;
      goto LAB_1802a6f20;
    }
  }
LAB_1802a6f18:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x40000;
  goto LAB_1802a6f20;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a6fd0:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfff7ffff;
      goto LAB_1802a6ff0;
    }
  }
LAB_1802a6fe8:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x80000;
  goto LAB_1802a6ff0;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a70a0:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffffbff;
      goto LAB_1802a70c0;
    }
  }
LAB_1802a70b8:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x400;
  goto LAB_1802a70c0;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a7170:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffff7ff;
      goto LAB_1802a7190;
    }
  }
LAB_1802a7188:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x800;
  goto LAB_1802a7190;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a7240:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffefff;
      goto LAB_1802a7260;
    }
  }
LAB_1802a7258:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x1000;
  goto LAB_1802a7260;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a7310:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffefff;
      goto LAB_1802a7330;
    }
  }
LAB_1802a7328:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x1000;
  goto LAB_1802a7330;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a73e0:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffefffff;
      goto LAB_1802a7400;
    }
  }
LAB_1802a73f8:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x100000;
  goto LAB_1802a7400;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a74b0:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffdfff;
      goto LAB_1802a74d0;
    }
  }
LAB_1802a74c8:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x2000;
  goto LAB_1802a74d0;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a7580:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffbfff;
      goto LAB_1802a75a0;
    }
  }
LAB_1802a7598:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x4000;
  goto LAB_1802a75a0;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a7650:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffff7fff;
      goto LAB_1802a7670;
    }
  }
LAB_1802a7668:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x8000;
  goto LAB_1802a7670;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a7720:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffeffff;
      goto LAB_1802a7740;
    }
  }
LAB_1802a7738:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x10000;
  goto LAB_1802a7740;
  while (lVar6 = lVar12, lVar12 != 5) {
LAB_1802a77f0:
    lVar12 = lVar6 + 1;
    if (*(char *)(lVar7 + lVar6) != (&DAT_180ae91b8)[lVar6]) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xfffdffff;
      goto LAB_1802a7810;
    }
  }
LAB_1802a7808:
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x20000;
  goto LAB_1802a7810;
}



