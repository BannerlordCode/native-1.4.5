/* Module 73: address range 0x1806ee6f0 .. 0x1806fc860 */
/* 177 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1806ee6f0 @ 0x1806ee6f0 */

void FUN_1806ee6f0(longlong param_1)

{
  *(undefined8 *)(param_1 + 200) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0xd0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 200) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xa8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x88) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x90) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x88) = rglString_base::vftable;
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




/* FUN_1806ee850 @ 0x1806ee850 */

undefined1 * FUN_1806ee850(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = *param_2;
  varstring_move_assign(param_1 + 8,param_2 + 8);
  varstring_move_assign(param_1 + 0x28,param_2 + 0x28);
  varstring_move_assign(param_1 + 0x48,param_2 + 0x48);
  varstring_move_assign(param_1 + 0x68,param_2 + 0x68);
  varstring_move_assign(param_1 + 0x88,param_2 + 0x88);
  varstring_move_assign(param_1 + 0xa8,param_2 + 0xa8);
  varstring_move_assign(param_1 + 200,param_2 + 200);
  return param_1;
}




/* FUN_1806ee8e0 @ 0x1806ee8e0 */

undefined4 FUN_1806ee8e0(longlong *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((longlong)param_2 * 0x1c + *param_1);
  switch(param_3) {
  default:
    return *puVar1;
  case 1:
    return puVar1[1];
  case 2:
    return puVar1[2];
  case 3:
    return puVar1[3];
  case 4:
    return puVar1[4];
  case 5:
    return puVar1[5];
  case 6:
    return puVar1[6];
  }
}




/* FUN_1806ee950 @ 0x1806ee950 */

void FUN_1806ee950(undefined4 *param_1,longlong param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined **local_b8;
  undefined4 *local_b0;
  uint local_a8;
  ulonglong local_a0;
  undefined4 local_98;
  undefined **local_90;
  undefined4 *local_88;
  uint local_80;
  ulonglong local_78;
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  ulonglong local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  local_98 = 0;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar9 = '\0';
  local_48 = pcVar9;
  uVar5 = FUN_18074b310(pcVar9);
  uVar4 = s_event__map_army__180b1ffb0._12_4_;
  uVar3 = s_event__map_army__180b1ffb0._8_4_;
  uVar8 = s_event__map_army__180b1ffb0._4_4_;
  local_38 = CONCAT44(local_38._4_4_,uVar5);
  *(undefined4 *)pcVar9 = s_event__map_army__180b1ffb0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar8;
  *(undefined4 *)(pcVar9 + 8) = uVar3;
  *(undefined4 *)(pcVar9 + 0xc) = uVar4;
  pcVar9[0x10] = s_event__map_army__180b1ffb0[0x10];
  local_40 = 0x10;
  pcVar2 = *(code **)(*DAT_180d91d00 + 0xe8);
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (undefined4 *)0x0;
  local_a8 = 0;
  local_98 = 1;
  local_b0 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *(undefined1 *)local_b0 = 0;
  uVar6 = FUN_18074b310(local_b0);
  uVar8 = *(undefined4 *)(pcVar9 + 4);
  uVar3 = *(undefined4 *)(pcVar9 + 8);
  uVar4 = *(undefined4 *)(pcVar9 + 0xc);
  *local_b0 = *(undefined4 *)pcVar9;
  local_b0[1] = uVar8;
  local_b0[2] = uVar3;
  local_b0[3] = uVar4;
  local_a8 = 0x10;
  if (local_b0 != (undefined4 *)0x0) {
    *(undefined1 *)(local_b0 + 4) = 0;
  }
  local_a0 = (ulonglong)uVar6;
  iVar1 = *(int *)(param_2 + 0x18);
  if (0 < iVar1) {
    if (iVar1 + 0x10U != 0) {
      uVar7 = iVar1 + 0x11;
      if (local_b0 == (undefined4 *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_b0 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *(undefined1 *)local_b0 = 0;
      }
      else {
        if (uVar7 <= uVar6) goto LAB_1806eeae9;
        local_b0 = (undefined4 *)crash_handle_exception(DAT_180d9d9a8,local_b0,uVar7,0x10,0x13);
      }
      uVar8 = FUN_18074b310(local_b0);
      local_a0 = CONCAT44(local_a0._4_4_,uVar8);
    }
LAB_1806eeae9:
    memcpy((undefined1 *)((ulonglong)local_a8 + (longlong)local_b0),*(void **)(param_2 + 0x10),
           (longlong)(*(int *)(param_2 + 0x18) + 1));
    local_a8 = iVar1 + 0x10U;
  }
  uVar8 = (*pcVar2)(DAT_180d91d00,&local_b8);
  *param_1 = uVar8;
  local_98 = 0;
  local_b8 = rglVarString::vftable;
  if (local_b0 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_b0 = (undefined4 *)0x0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  pcVar2 = *(code **)(*DAT_180d91d00 + 0xe8);
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (undefined4 *)0x0;
  local_80 = 0;
  local_98 = 2;
  local_88 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *(undefined1 *)local_88 = 0;
  uVar6 = FUN_18074b310(local_88);
  uVar8 = *(undefined4 *)(pcVar9 + 4);
  uVar3 = *(undefined4 *)(pcVar9 + 8);
  uVar4 = *(undefined4 *)(pcVar9 + 0xc);
  *local_88 = *(undefined4 *)pcVar9;
  local_88[1] = uVar8;
  local_88[2] = uVar3;
  local_88[3] = uVar4;
  local_80 = 0x10;
  if (local_88 != (undefined4 *)0x0) {
    *(undefined1 *)(local_88 + 4) = 0;
  }
  local_78 = (ulonglong)uVar6;
  iVar1 = *(int *)(param_2 + 0x38);
  if (0 < iVar1) {
    if (iVar1 + 0x10U != 0) {
      uVar7 = iVar1 + 0x11;
      if (local_88 == (undefined4 *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_88 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *(undefined1 *)local_88 = 0;
      }
      else {
        if (uVar7 <= uVar6) goto LAB_1806eec3d;
        local_88 = (undefined4 *)crash_handle_exception(DAT_180d9d9a8,local_88,uVar7,0x10,0x13);
      }
      uVar8 = FUN_18074b310(local_88);
      local_78 = CONCAT44(local_78._4_4_,uVar8);
    }
LAB_1806eec3d:
    memcpy((undefined1 *)((ulonglong)local_80 + (longlong)local_88),*(void **)(param_2 + 0x30),
           (longlong)(*(int *)(param_2 + 0x38) + 1));
    local_80 = iVar1 + 0x10U;
  }
  uVar8 = (*pcVar2)(DAT_180d91d00,&local_90);
  param_1[1] = uVar8;
  local_98 = 0;
  local_90 = rglVarString::vftable;
  if (local_88 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_88 = (undefined4 *)0x0;
  local_78 = local_78 & 0xffffffff00000000;
  local_90 = rglString_base::vftable;
  pcVar2 = *(code **)(*DAT_180d91d00 + 0xe8);
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (undefined4 *)0x0;
  local_a8 = 0;
  local_98 = 4;
  local_b0 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *(undefined1 *)local_b0 = 0;
  uVar6 = FUN_18074b310(local_b0);
  uVar8 = *(undefined4 *)(pcVar9 + 4);
  uVar3 = *(undefined4 *)(pcVar9 + 8);
  uVar4 = *(undefined4 *)(pcVar9 + 0xc);
  *local_b0 = *(undefined4 *)pcVar9;
  local_b0[1] = uVar8;
  local_b0[2] = uVar3;
  local_b0[3] = uVar4;
  local_a8 = 0x10;
  if (local_b0 != (undefined4 *)0x0) {
    *(undefined1 *)(local_b0 + 4) = 0;
  }
  local_a0 = (ulonglong)uVar6;
  iVar1 = *(int *)(param_2 + 0x58);
  if (0 < iVar1) {
    if (iVar1 + 0x10U != 0) {
      uVar7 = iVar1 + 0x11;
      if (local_b0 == (undefined4 *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_b0 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *(undefined1 *)local_b0 = 0;
      }
      else {
        if (uVar7 <= uVar6) goto LAB_1806eed92;
        local_b0 = (undefined4 *)crash_handle_exception(DAT_180d9d9a8,local_b0,uVar7,0x10,0x13);
      }
      uVar8 = FUN_18074b310(local_b0);
      local_a0 = CONCAT44(local_a0._4_4_,uVar8);
    }
LAB_1806eed92:
    memcpy((undefined1 *)((ulonglong)local_a8 + (longlong)local_b0),*(void **)(param_2 + 0x50),
           (longlong)(*(int *)(param_2 + 0x58) + 1));
    local_a8 = iVar1 + 0x10U;
  }
  uVar8 = (*pcVar2)(DAT_180d91d00,&local_b8);
  param_1[2] = uVar8;
  local_98 = 0;
  local_b8 = rglVarString::vftable;
  if (local_b0 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_b0 = (undefined4 *)0x0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  pcVar2 = *(code **)(*DAT_180d91d00 + 0xe8);
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (undefined4 *)0x0;
  local_80 = 0;
  local_98 = 8;
  local_88 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *(undefined1 *)local_88 = 0;
  uVar6 = FUN_18074b310(local_88);
  uVar8 = *(undefined4 *)(pcVar9 + 4);
  uVar3 = *(undefined4 *)(pcVar9 + 8);
  uVar4 = *(undefined4 *)(pcVar9 + 0xc);
  *local_88 = *(undefined4 *)pcVar9;
  local_88[1] = uVar8;
  local_88[2] = uVar3;
  local_88[3] = uVar4;
  local_80 = 0x10;
  if (local_88 != (undefined4 *)0x0) {
    *(undefined1 *)(local_88 + 4) = 0;
  }
  local_78 = (ulonglong)uVar6;
  iVar1 = *(int *)(param_2 + 0x78);
  if (0 < iVar1) {
    if (iVar1 + 0x10U != 0) {
      uVar7 = iVar1 + 0x11;
      if (local_88 == (undefined4 *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_88 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *(undefined1 *)local_88 = 0;
      }
      else {
        if (uVar7 <= uVar6) goto LAB_1806eeee7;
        local_88 = (undefined4 *)crash_handle_exception(DAT_180d9d9a8,local_88,uVar7,0x10,0x13);
      }
      uVar8 = FUN_18074b310(local_88);
      local_78 = CONCAT44(local_78._4_4_,uVar8);
    }
LAB_1806eeee7:
    memcpy((undefined1 *)((ulonglong)local_80 + (longlong)local_88),*(void **)(param_2 + 0x70),
           (longlong)(*(int *)(param_2 + 0x78) + 1));
    local_80 = iVar1 + 0x10U;
  }
  uVar8 = (*pcVar2)(DAT_180d91d00,&local_90);
  param_1[3] = uVar8;
  local_98 = 0;
  local_90 = rglVarString::vftable;
  if (local_88 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_88 = (undefined4 *)0x0;
  local_78 = local_78 & 0xffffffff00000000;
  local_90 = rglString_base::vftable;
  pcVar2 = *(code **)(*DAT_180d91d00 + 0xe8);
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (undefined4 *)0x0;
  local_a8 = 0;
  local_98 = 0x10;
  local_b0 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *(undefined1 *)local_b0 = 0;
  uVar6 = FUN_18074b310(local_b0);
  uVar8 = *(undefined4 *)(pcVar9 + 4);
  uVar3 = *(undefined4 *)(pcVar9 + 8);
  uVar4 = *(undefined4 *)(pcVar9 + 0xc);
  *local_b0 = *(undefined4 *)pcVar9;
  local_b0[1] = uVar8;
  local_b0[2] = uVar3;
  local_b0[3] = uVar4;
  local_a8 = 0x10;
  if (local_b0 != (undefined4 *)0x0) {
    *(undefined1 *)(local_b0 + 4) = 0;
  }
  local_a0 = (ulonglong)uVar6;
  iVar1 = *(int *)(param_2 + 0x98);
  if (0 < iVar1) {
    if (iVar1 + 0x10U != 0) {
      uVar7 = iVar1 + 0x11;
      if (local_b0 == (undefined4 *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_b0 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *(undefined1 *)local_b0 = 0;
      }
      else {
        if (uVar7 <= uVar6) goto LAB_1806ef03f;
        local_b0 = (undefined4 *)crash_handle_exception(DAT_180d9d9a8,local_b0,uVar7,0x10,0x13);
      }
      uVar8 = FUN_18074b310(local_b0);
      local_a0 = CONCAT44(local_a0._4_4_,uVar8);
    }
LAB_1806ef03f:
    memcpy((undefined1 *)((ulonglong)local_a8 + (longlong)local_b0),*(void **)(param_2 + 0x90),
           (longlong)(*(int *)(param_2 + 0x98) + 1));
    local_a8 = iVar1 + 0x10U;
  }
  uVar8 = (*pcVar2)(DAT_180d91d00,&local_b8);
  param_1[4] = uVar8;
  local_98 = 0;
  local_b8 = rglVarString::vftable;
  if (local_b0 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_b0 = (undefined4 *)0x0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  pcVar2 = *(code **)(*DAT_180d91d00 + 0xe8);
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (undefined4 *)0x0;
  local_80 = 0;
  local_98 = 0x20;
  local_88 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *(undefined1 *)local_88 = 0;
  uVar6 = FUN_18074b310(local_88);
  uVar8 = *(undefined4 *)(pcVar9 + 4);
  uVar3 = *(undefined4 *)(pcVar9 + 8);
  uVar4 = *(undefined4 *)(pcVar9 + 0xc);
  *local_88 = *(undefined4 *)pcVar9;
  local_88[1] = uVar8;
  local_88[2] = uVar3;
  local_88[3] = uVar4;
  local_80 = 0x10;
  if (local_88 != (undefined4 *)0x0) {
    *(undefined1 *)(local_88 + 4) = 0;
  }
  local_78 = (ulonglong)uVar6;
  iVar1 = *(int *)(param_2 + 0xb8);
  if (0 < iVar1) {
    if (iVar1 + 0x10U != 0) {
      uVar7 = iVar1 + 0x11;
      if (local_88 == (undefined4 *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_88 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *(undefined1 *)local_88 = 0;
      }
      else {
        if (uVar7 <= uVar6) goto LAB_1806ef19d;
        local_88 = (undefined4 *)crash_handle_exception(DAT_180d9d9a8,local_88,uVar7,0x10,0x13);
      }
      uVar8 = FUN_18074b310(local_88);
      local_78 = CONCAT44(local_78._4_4_,uVar8);
    }
LAB_1806ef19d:
    memcpy((undefined1 *)((ulonglong)local_80 + (longlong)local_88),*(void **)(param_2 + 0xb0),
           (longlong)(*(int *)(param_2 + 0xb8) + 1));
    local_80 = iVar1 + 0x10U;
  }
  uVar8 = (*pcVar2)(DAT_180d91d00,&local_90);
  param_1[5] = uVar8;
  local_98 = 0;
  local_90 = rglVarString::vftable;
  if (local_88 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_88 = (undefined4 *)0x0;
  local_78 = local_78 & 0xffffffff00000000;
  local_90 = rglString_base::vftable;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (char *)0x0;
  local_60 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *pcVar10 = '\0';
  local_68 = pcVar10;
  uVar5 = FUN_18074b310(pcVar10);
  uVar4 = s_event__map_ambient_bed__180b1ff98._12_4_;
  uVar3 = s_event__map_ambient_bed__180b1ff98._8_4_;
  uVar8 = s_event__map_ambient_bed__180b1ff98._4_4_;
  local_58 = CONCAT44(local_58._4_4_,uVar5);
  *(undefined4 *)pcVar10 = s_event__map_ambient_bed__180b1ff98._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar8;
  *(undefined4 *)(pcVar10 + 8) = uVar3;
  *(undefined4 *)(pcVar10 + 0xc) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = s_event__map_ambient_bed__180b1ff98._16_8_;
  local_60 = 0x17;
  pcVar2 = *(code **)(*DAT_180d91d00 + 0xe8);
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (undefined4 *)0x0;
  local_a8 = 0;
  local_98 = 0x40;
  local_b0 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *(undefined1 *)local_b0 = 0;
  uVar6 = FUN_18074b310(local_b0);
  uVar8 = *(undefined4 *)(pcVar10 + 4);
  uVar3 = *(undefined4 *)(pcVar10 + 8);
  uVar4 = *(undefined4 *)(pcVar10 + 0xc);
  *local_b0 = *(undefined4 *)pcVar10;
  local_b0[1] = uVar8;
  local_b0[2] = uVar3;
  local_b0[3] = uVar4;
  local_b0[4] = *(undefined4 *)(pcVar10 + 0x10);
  *(undefined2 *)(local_b0 + 5) = *(undefined2 *)(pcVar10 + 0x14);
  *(char *)((longlong)local_b0 + 0x16) = pcVar10[0x16];
  local_a8 = 0x17;
  if (local_b0 != (undefined4 *)0x0) {
    *(undefined1 *)((longlong)local_b0 + 0x17) = 0;
  }
  local_a0 = (ulonglong)uVar6;
  iVar1 = *(int *)(param_2 + 0xd8);
  if (iVar1 < 1) goto LAB_1806ef3ac;
  if (iVar1 + 0x17U != 0) {
    uVar7 = iVar1 + 0x18;
    if (local_b0 == (undefined4 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_b0 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *(undefined1 *)local_b0 = 0;
    }
    else {
      if (uVar7 <= uVar6) goto LAB_1806ef38a;
      local_b0 = (undefined4 *)crash_handle_exception(DAT_180d9d9a8,local_b0,uVar7,0x10,0x13);
    }
    uVar8 = FUN_18074b310(local_b0);
    local_a0 = CONCAT44(local_a0._4_4_,uVar8);
  }
LAB_1806ef38a:
  memcpy((undefined1 *)((ulonglong)local_a8 + (longlong)local_b0),*(void **)(param_2 + 0xd0),
         (longlong)(*(int *)(param_2 + 0xd8) + 1));
  local_a8 = iVar1 + 0x17U;
LAB_1806ef3ac:
  uVar8 = (*pcVar2)(DAT_180d91d00,&local_b8);
  param_1[6] = uVar8;
  local_98 = 0;
  local_b8 = rglVarString::vftable;
  if (local_b0 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_b0 = (undefined4 *)0x0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  local_70 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_68 = (char *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  return;
}




/* FUN_1806ef440 @ 0x1806ef440 */

void FUN_1806ef440(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  ulonglong uVar3;
  void *_Dst_00;
  void *_Src;
  
  _Dst_00 = (void *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)_Dst_00) / 0x1c)) {
    if (param_2 != 0) {
      memset(_Dst_00,0,param_2 * 0x1c);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = (longlong)(param_2 * 0x1c + (longlong)_Dst_00);
    return;
  }
  _Src = (void *)*param_1;
  lVar1 = ((longlong)_Dst_00 - (longlong)_Src) / 0x1c;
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
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 0x1c,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != _Dst_00) {
    pvVar2 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar2 = (void *)((((longlong)_Dst_00 - (longlong)_Src) / 0x1c) * 0x1c + (longlong)pvVar2);
  }
  if (param_2 != 0) {
    memset(pvVar2,0,param_2 * 0x1c);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar3 * 0x1c + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0x1c + (longlong)pvVar2);
  return;
}




/* FUN_1806ef5b0 @ 0x1806ef5b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1806ef5b0(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10;
  
  iVar2 = *(int *)(DAT_180da4d60 + 0x62da44) << 4;
  if ((int)((param_2[1] - *param_2) / 0xe0) < iVar2) {
    FUN_180646270(param_2,iVar2);
  }
  local_10 = DAT_180da11d4 == 4;
  local_58 = _DAT_180b27970;
  uStack_50 = _UNK_180b27978;
  local_38 = (undefined4)_DAT_180b279c0;
  iStack_34 = (int)((ulonglong)_DAT_180b279c0 >> 0x20);
  iStack_30 = (int)_UNK_180b279c8;
  uStack_2c = (undefined4)((ulonglong)_UNK_180b279c8 >> 0x20);
  local_48 = _DAT_180b279e0;
  uStack_40 = _UNK_180b279e8;
  local_28 = 0x100000000;
  local_20 = 1;
  cVar1 = integer_compression_decode_safe(param_1,&local_58,&DAT_180b1fed8);
  if (((((cVar1 != '\0') &&
        (cVar1 = integer_compression_decode_safe(param_1,(longlong)&local_58 + 4,&DAT_180b1fec8), cVar1 != '\0')) &&
       (cVar1 = integer_compression_decode_safe(param_1,&uStack_50,&DAT_180b1fed8), cVar1 != '\0')) &&
      ((cVar1 = integer_compression_decode_safe(param_1,(longlong)&uStack_50 + 4,&DAT_180b1fec8), cVar1 != '\0' &&
       (cVar1 = integer_compression_decode_safe(param_1,&local_48,&DAT_180b1feb8), cVar1 != '\0')))) &&
     (cVar1 = integer_compression_decode_safe(param_1,(longlong)&local_48 + 4,&DAT_180b1fea8), cVar1 != '\0')) {
    local_38 = local_58._4_4_;
    uStack_40 = CONCAT44((1 << ((byte)((ulonglong)local_58 >> 0x20) & 0x1f)) + (int)local_58 + -1,
                         (int)local_58);
    iStack_30 = (1 << ((byte)((ulonglong)uStack_50 >> 0x20) & 0x1f)) + (int)uStack_50 + -1;
    uStack_2c = uStack_50._4_4_;
    iStack_34 = (int)uStack_50;
    local_28 = CONCAT44((int)local_48 + -1 + (1 << ((byte)((ulonglong)local_48 >> 0x20) & 0x1f)),
                        (int)local_48);
    local_20 = local_48._4_4_;
    cVar1 = integer_compression_decode_safe(param_1,local_1c,&DAT_180b1fed8);
    if (((cVar1 != '\0') && (cVar1 = integer_compression_decode_safe(param_1,local_18,&DAT_180b1fed8), cVar1 != '\0'))
       && ((cVar1 = integer_compression_decode_safe(param_1,local_14,&DAT_180b1feb8), cVar1 != '\0' &&
           ((cVar1 = FUN_1806ef7f0(param_1,param_2,&local_58), cVar1 != '\0' &&
            (cVar1 = FUN_1806ef7f0(param_1,param_2,&local_58), cVar1 != '\0')))))) {
      return 1;
    }
  }
  return 0;
}




/* FUN_1806ef7f0 @ 0x1806ef7f0 */

ulonglong FUN_1806ef7f0(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  int local_1b4;
  undefined4 uStack_1b0;
  undefined8 local_1a8;
  longlong local_1a0;
  longlong local_190;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined1 local_168 [144];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  
  lVar15 = DAT_180da4d60;
  iVar18 = -1;
  local_1a8 = DAT_180da4d60;
  local_1b4 = 0;
  fVar24 = (float)DAT_180d9d9c8 * DAT_180b26804;
  cVar9 = FUN_18070e2a0(param_1,&local_1b4);
  fVar8 = DAT_180b27698;
  fVar7 = DAT_180b26e1c;
  bVar22 = cVar9 != '\0';
  fVar4 = DAT_180b26f2c;
  fVar5 = DAT_180b2704c;
  fVar6 = DAT_180b270fc;
  iVar17 = local_1b4;
  while (DAT_180b26f2c = fVar4, DAT_180b2704c = fVar5, DAT_180b270fc = fVar6, 0 < iVar17) {
    bVar3 = false;
    if (bVar22 == false) goto LAB_1806f043a;
    iVar18 = iVar18 + iVar17;
    uVar13 = iVar18 >> 0x1f & 0xf;
    lVar15 = *param_2;
    uVar10 = iVar18 + uVar13;
    iVar20 = (int)uVar10 >> 4;
    uVar13 = (uVar10 & 0xf) - uVar13;
    if ((int)((param_2[1] - lVar15) / 0xe0) < iVar18 + 1) {
      FUN_180646270(param_2,iVar18 + 1);
      lVar15 = *param_2;
    }
    lVar15 = (longlong)iVar18 * 0xe0 + lVar15;
    *(undefined1 *)(lVar15 + 0xdc) = 0;
    if ((*(int *)(lVar15 + 0xd0) < *(int *)(param_1 + 0x5a0)) ||
       ((*(int *)(lVar15 + 0xd0) == *(int *)(param_1 + 0x5a0) &&
        (*(int *)(lVar15 + 0xd4) < *(int *)(param_1 + 0x5a4))))) {
      *(undefined8 *)(lVar15 + 0xd0) = *(undefined8 *)(param_1 + 0x5a0);
      *(float *)(lVar15 + 0xd8) = fVar24;
      *(undefined1 *)(lVar15 + 0xdc) = 1;
    }
    if ((((uVar13 == 2) || (uVar13 - 4 < 2)) && (-1 < iVar20)) &&
       (iVar20 = *(int *)((longlong)iVar20 * 0xc60 + 0x32a8 + local_1a8), -1 < iVar20)) {
      lVar15 = *param_2;
      iVar21 = iVar20 * 0x10 + uVar13;
      iVar20 = iVar21 + 1;
      if ((int)((param_2[1] - lVar15) / 0xe0) < iVar20) {
        FUN_180646270(param_2,iVar20);
        lVar15 = *param_2;
      }
      lVar15 = (longlong)iVar21 * 0xe0 + lVar15;
      *(undefined1 *)(lVar15 + 0xdc) = 0;
      if ((*(int *)(lVar15 + 0xd0) < *(int *)(param_1 + 0x5a0)) ||
         ((*(int *)(lVar15 + 0xd0) == *(int *)(param_1 + 0x5a0) &&
          (*(int *)(lVar15 + 0xd4) < *(int *)(param_1 + 0x5a4))))) {
        *(undefined8 *)(lVar15 + 0xd0) = *(undefined8 *)(param_1 + 0x5a0);
        *(float *)(lVar15 + 0xd8) = fVar24;
        *(undefined1 *)(lVar15 + 0xdc) = 1;
      }
    }
    if (uVar13 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x0001806efa6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar11 = (*(code *)((ulonglong)*(uint *)(&DAT_1806f0474 + (longlong)(int)uVar13 * 4) +
                         0x180000000))
                         ((code *)((ulonglong)*(uint *)(&DAT_1806f0474 + (longlong)(int)uVar13 * 4)
                                  + 0x180000000));
      return uVar11;
    }
    if ((bVar22 == false) ||
       (cVar9 = FUN_18070e2a0(param_1,&local_1b4), iVar17 = local_1b4, cVar9 == '\0')) {
      bVar22 = false;
      fVar4 = DAT_180b26f2c;
      fVar5 = DAT_180b2704c;
      fVar6 = DAT_180b270fc;
      lVar15 = local_1a8;
    }
    else {
      bVar22 = true;
      fVar4 = DAT_180b26f2c;
      fVar5 = DAT_180b2704c;
      fVar6 = DAT_180b270fc;
      lVar15 = local_1a8;
    }
  }
  bVar3 = bVar22;
  if (bVar22 != false) {
    iVar17 = 0;
    iVar18 = (int)((param_2[1] - *param_2) / 0xe0);
    iVar18 = (int)(iVar18 + (iVar18 >> 0x1f & 0xfU)) >> 4;
    lVar19 = (longlong)iVar18;
    if (0 < iVar18) {
      local_190 = 0;
      local_1a0 = lVar19;
      do {
        if (((-1 < local_190) && (iVar17 < *(int *)(lVar15 + 0x62da44))) &&
           (-1 < *(short *)(lVar15 + 0x62ca50 + local_190 * 2))) {
          lVar14 = local_190 * 0xc60 + 0x2d50 + lVar15;
          if ((*(longlong *)(lVar14 + 0x880) != 0) &&
             (*(char *)(*(longlong *)(lVar14 + 0x880) + 0x8ce) != '\0')) {
            iVar18 = 0;
            lVar16 = local_190 * 0xe00;
            do {
              lVar19 = *param_2;
              if (*(char *)(lVar16 + 0xdc + lVar19) == '\0') {
                if ((*(int *)(lVar14 + 0x568) == 2) ||
                   ((-1 < *(int *)(lVar14 + 0x558) &&
                    (*(int *)((longlong)*(int *)(lVar14 + 0x558) * 0xc60 + 0x32b8 + lVar15) == 2))))
                {
                  bVar22 = false;
                }
                else {
                  bVar22 = true;
                }
                if (iVar18 == 2) {
                  if ((*(int *)(lVar14 + 0x55c) < 0) &&
                     (fVar6 < fVar24 - *(float *)(lVar16 + 0xd8 + lVar19))) {
                    *(float *)(lVar16 + 0xd8 + lVar19) = fVar24;
                    goto switchD_1806eff74_caseD_2;
                  }
                }
                else if (iVar18 == 4) {
                  if (((((~(byte)(*(uint *)(lVar14 + 0x564) >> 0xb) & 1) != 0) &&
                       (fVar5 < fVar24 - *(float *)(lVar16 + 0xd8 + lVar19))) &&
                      (*(float *)(lVar16 + 0xd8 + lVar19) = fVar24, bVar22)) &&
                     (*(int *)(lVar14 + 0x5f0) == 0)) {
                    uStack_174 = *(undefined4 *)(lVar16 + lVar19);
                    local_178 = *(undefined4 *)(*(longlong *)(lVar14 + 0x20) + 0x1c);
                    *(ulonglong *)(*(longlong *)(lVar14 + 0x20) + 0x1c) =
                         CONCAT44(uStack_174,local_178);
                  }
                }
                else if (iVar18 == 5) {
                  if ((((~(byte)(*(uint *)(lVar14 + 0x564) >> 0xb) & 1) != 0) &&
                      (fVar5 < fVar24 - *(float *)(lVar16 + 0xd8 + lVar19))) &&
                     ((*(float *)(lVar16 + 0xd8 + lVar19) = fVar24, bVar22 &&
                      (*(int *)(lVar14 + 0x5f0) == 0)))) {
                    local_180 = *(undefined4 *)(lVar16 + lVar19);
                    uStack_17c = *(undefined4 *)(*(longlong *)(lVar14 + 0x20) + 0x20);
                    *(ulonglong *)(*(longlong *)(lVar14 + 0x20) + 0x1c) =
                         CONCAT44(uStack_17c,local_180);
                  }
                }
                else if (iVar18 == 7) {
                  if (((*(uint *)(lVar14 + 0x564) >> 0xb & 1) != 0) &&
                     (fVar4 < fVar24 - *(float *)(lVar16 + 0xd8 + lVar19))) {
                    *(float *)(lVar16 + 0xd8 + lVar19) = fVar24;
                    FUN_18060fbc0(lVar14,*(undefined4 *)(lVar16 + lVar19));
                  }
                }
                else if (((iVar18 == 8) && ((*(uint *)(lVar14 + 0x564) >> 0xb & 1) != 0)) &&
                        (fVar4 < fVar24 - *(float *)(lVar16 + 0xd8 + lVar19))) {
                  *(float *)(lVar16 + 0xd8 + lVar19) = fVar24;
                  goto switchD_1806eff74_caseD_8;
                }
              }
              else {
                *(undefined1 *)(lVar16 + 0xdc + lVar19) = 0;
                if ((*(int *)(lVar14 + 0x568) == 2) ||
                   ((-1 < *(int *)(lVar14 + 0x558) &&
                    (*(int *)((longlong)*(int *)(lVar14 + 0x558) * 0xc60 + 0x32b8 + lVar15) == 2))))
                {
                  bVar22 = false;
                }
                else {
                  bVar22 = true;
                }
                switch(iVar18) {
                case 0:
                  if (*(int *)(lVar14 + 0x560) == 1) {
                    if (*(char *)(lVar16 + 0x58 + lVar19) == '\0') {
                      FUN_18063b0c0(local_168,lVar19 + 0x10 + lVar16);
                      FUN_180686a20(lVar14 + 0x28,1);
                    }
                    else {
                      FUN_1805ff470(lVar14,1);
                    }
                  }
                  break;
                case 1:
                  if (*(int *)(lVar14 + 0x560) == 1) {
                    FUN_180686590(lVar14 + 0x28,lVar19 + 0xa0 + lVar16);
                  }
                  break;
                case 2:
switchD_1806eff74_caseD_2:
                  if ((bVar22) && (*(int *)(lVar14 + 0x5f0) == 0)) {
                    puVar1 = (undefined4 *)(lVar16 + lVar19);
                    local_d8 = *puVar1;
                    uStack_d4 = puVar1[1];
                    uStack_d0 = puVar1[2];
                    uStack_cc = puVar1[3];
                    FUN_1805ffaa0(lVar14,&local_d8);
                  }
                  break;
                case 3:
                  if ((bVar22) && (*(int *)(lVar14 + 0x5f0) != 2)) {
                    FUN_180679c90(*(undefined8 *)(lVar14 + 0x20),*(undefined4 *)(lVar16 + lVar19));
                  }
                  break;
                case 4:
                  if ((bVar22) && (*(int *)(lVar14 + 0x5f0) == 0)) {
                    local_1a8 = CONCAT44(*(undefined4 *)(lVar16 + lVar19),
                                         *(undefined4 *)(*(longlong *)(lVar14 + 0x20) + 0x1c));
                    *(longlong *)(*(longlong *)(lVar14 + 0x20) + 0x1c) = local_1a8;
                  }
                  break;
                case 5:
                  if ((bVar22) && (*(int *)(lVar14 + 0x5f0) == 0)) {
                    local_1b4 = *(int *)(lVar16 + lVar19);
                    uStack_1b0 = *(undefined4 *)(*(longlong *)(lVar14 + 0x20) + 0x20);
                    *(ulonglong *)(*(longlong *)(lVar14 + 0x20) + 0x1c) =
                         CONCAT44(uStack_1b0,local_1b4);
                  }
                  break;
                case 6:
                  if (bVar22) {
                    *(undefined4 *)(*(longlong *)(lVar14 + 0x20) + 0x130) =
                         *(undefined4 *)(lVar16 + lVar19);
                  }
                  break;
                case 7:
                  if ((bVar22) && ((*(uint *)(lVar14 + 0x564) & 0x800) != 0)) {
                    FUN_18060fbc0(lVar14,*(undefined4 *)(lVar16 + lVar19));
                  }
                  break;
                case 8:
switchD_1806eff74_caseD_8:
                  FUN_180606320(lVar14,CONCAT71((int7)((ulonglong)lVar19 >> 8),
                                                *(int *)(lVar16 + lVar19) != 0));
                  break;
                case 9:
                  if (*(int *)(lVar14 + 0x560) == 1) {
                    if (*(char *)(lVar16 + 0x58 + lVar19) == '\0') {
                      uVar12 = FUN_18063b0c0(local_168,lVar19 + 0x10 + lVar16);
                      FUN_180686a20(lVar14 + 0x28,0,uVar12,0);
                    }
                    else {
                      FUN_1805ff470(lVar14,0);
                    }
                  }
                  break;
                case 10:
                  if (bVar22) {
                    FUN_180617c90(lVar14 + 0x474,*(undefined4 *)(lVar16 + lVar19));
                  }
                  break;
                case 0xb:
                  if (bVar22) {
                    fVar2 = *(float *)(lVar16 + lVar19);
                    fVar23 = fVar8;
                    if ((fVar8 <= fVar2) && (fVar23 = fVar2, fVar7 <= fVar2)) {
                      fVar23 = fVar7;
                    }
                    fVar2 = *(float *)(lVar14 + 0x47c);
                    *(float *)(lVar14 + 0x47c) = fVar23;
                    *(float *)(lVar14 + 0x48c) = (fVar2 - fVar23) + *(float *)(lVar14 + 0x48c);
                    FUN_1801f1eb0();
                  }
                  break;
                case 0xc:
                  if (bVar22) {
                    *(undefined4 *)(*(longlong *)(lVar14 + 0x20) + 0x38) =
                         *(undefined4 *)(lVar16 + lVar19);
                  }
                  break;
                case 0xd:
                  if (bVar22) {
                    *(undefined4 *)(*(longlong *)(lVar14 + 0x20) + 0x3c) =
                         *(undefined4 *)(lVar16 + lVar19);
                  }
                  break;
                case 0xe:
                  if (bVar22) {
                    *(undefined4 *)(*(longlong *)(lVar14 + 0x20) + 0x134) =
                         *(undefined4 *)(lVar16 + lVar19);
                  }
                  break;
                case 0xf:
                  iVar20 = *(int *)(lVar16 + lVar19);
                  *(int *)(lVar14 + 0x228) = iVar20;
                  if (iVar20 != -1) {
                    FUN_180694de0();
                  }
                }
              }
              iVar18 = iVar18 + 1;
              lVar16 = lVar16 + 0xe0;
              lVar19 = local_1a0;
            } while (iVar18 < 0x10);
          }
        }
        local_190 = local_190 + 1;
        iVar17 = iVar17 + 1;
      } while (local_190 < lVar19);
    }
  }
LAB_1806f043a:
  return (ulonglong)bVar3;
}




/* FUN_1806f0500 @ 0x1806f0500 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1806f0500(char *param_1)

{
  longlong lVar1;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_68 = 0;
  local_60[0] = '\0';
  if (param_1 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_1[lVar1] != '\0');
    local_68 = (undefined4)lVar1;
    strcpy_s(local_60,0x40,param_1);
  }
  get_action_set_or_default(&DAT_180da4c20,&local_78);
  return;
}




/* FUN_1806f0640 @ 0x1806f0640 */

void FUN_1806f0640(undefined4 param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE_00;
  int iVar1;
  
  UNRECOVERED_JUMPTABLE_00 = *(code **)(*DAT_180d9da28 + 0x70);
  iVar1 = FUN_1805a1120(&DAT_180da4c20,param_1,param_2);
  iVar1 = *(int *)(DAT_180da4c58 + (longlong)iVar1 * 4);
  if (iVar1 != -1) {
                    /* WARNING: Could not recover jumptable at 0x0001806f0696. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (DAT_180d9da28,*(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8) + 0x10);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001806f06af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(DAT_180d9da28,0x10);
  return;
}




/* FUN_1806f0710 @ 0x1806f0710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1806f0710(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [32];
  ulonglong local_18;
  
  local_58 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  iVar2 = FUN_1806f0500();
  uVar1 = *(undefined8 *)((longlong)iVar2 * 0xe0 + 0x58 + DAT_180da4ca0);
  local_50 = rglConstString<32>::vftable;
  local_48 = local_38;
  local_40 = 0;
  local_38[0] = '\0';
  if (param_2 != (char *)0x0) {
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (param_2[lVar3] != '\0');
    local_40 = (undefined4)lVar3;
    strcpy_s(local_38,0x20,param_2);
  }
  skeleton_bone_index_find(uVar1,&local_50,1);
  return;
}




/* FUN_1806f07f0 @ 0x1806f07f0 */

bool FUN_1806f07f0(undefined8 param_1,char param_2)

{
  int iVar1;
  
  iVar1 = FUN_1806f0500();
  return *(char *)(*(longlong *)((longlong)iVar1 * 0xe0 + 0x58 + DAT_180da4ca0) + 0x100 +
                  (longlong)param_2) != -1;
}




/* assert_test_run_supported @ 0x1806f0830 */

undefined8 assert_test_run_supported(void)

{
  FUN_180722320("Test Run Is Not Supported on Release");
  return 0;
}




/* FUN_1806f0870 @ 0x1806f0870 */

undefined4 * FUN_1806f0870(undefined4 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  
  lVar6 = *(longlong *)(param_2 + 0x880);
  lVar1 = *(longlong *)(lVar6 + 0x8b8);
  fVar8 = *(float *)(*(longlong *)(param_2 + 0x20) + 0x108) +
          *(float *)(*(longlong *)(param_2 + 0x20) + 0x14) + *(float *)(param_2 + 0xb70);
  if ((*(uint *)(param_2 + 0x564) & 0x800) == 0) {
    lVar5 = *(longlong *)(param_2 + 0x588);
    if (lVar5 == 0) goto LAB_1806f09eb;
    lVar2 = *(longlong *)(lVar1 + 0x298);
    if ((*(byte *)(lVar2 + 0xa8) & 1) == 0) {
      FUN_180359d70(lVar2,*(longlong *)(lVar2 + 0x10) + 0x70,DAT_180b27698);
      lVar5 = *(longlong *)(param_2 + 0x588);
      lVar6 = *(longlong *)(param_2 + 0x880);
    }
    fVar7 = *(float *)(*(longlong *)(lVar5 + 0x25c8) + 0xc) * *(float *)(lVar6 + 0x8d0);
  }
  else {
    lVar6 = *(longlong *)(lVar1 + 0x298);
    if (*(longlong *)(lVar6 + 0x28) == 0) {
      if (*(longlong *)(param_2 + 0x588) != 0) {
        if ((*(byte *)(lVar6 + 0xa8) & 1) == 0) {
          FUN_180359d70(lVar6,*(longlong *)(lVar6 + 0x10) + 0x70,DAT_180b27698);
        }
        fVar8 = fVar8 + *(float *)(*(longlong *)(param_2 + 0x810) + 0x1c0);
      }
      goto LAB_1806f09eb;
    }
    if (*(int *)(param_2 + 0x55c) < 0) goto LAB_1806f09eb;
    lVar5 = (longlong)*(int *)(param_2 + 0x55c) * 0xc60;
    lVar6 = *(longlong *)(param_2 + 0xab8);
    if (((*(uint *)(lVar5 + 0x32b4 + lVar6) & 0x800) != 0) ||
       (*(longlong *)(lVar5 + 0x32d8 + lVar6) == 0)) goto LAB_1806f09eb;
    FUN_180617310(*(undefined8 *)(lVar5 + 0x35d0 + lVar6));
    lVar6 = (longlong)*(int *)(param_2 + 0x55c) * 0xc60;
    fVar7 = *(float *)(*(longlong *)
                        (*(longlong *)(lVar6 + 0x32d8 + *(longlong *)(param_2 + 0xab8)) + 0x25c8) +
                      0xc) *
            *(float *)(*(longlong *)(lVar6 + 0x35d0 + *(longlong *)(param_2 + 0xab8)) + 0x8d0);
  }
  fVar8 = fVar8 + fVar7;
LAB_1806f09eb:
  uVar4 = DAT_180b27598;
  uVar3 = *(undefined4 *)(lVar1 + 100);
  *param_1 = *(undefined4 *)(lVar1 + 0x60);
  param_1[1] = uVar3;
  param_1[2] = fVar8;
  param_1[3] = uVar4;
  return param_1;
}




/* FUN_1806f0a40 @ 0x1806f0a40 */

longlong * FUN_1806f0a40(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_2 + 0x880);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = CONCAT44(uStack_c,uVar2);
  return param_1;
}




/* FUN_1806f0aa0 @ 0x1806f0aa0 */

undefined8 * FUN_1806f0aa0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined4 uStack_c;
  
  lVar1 = *(longlong *)(param_2 + 0x20);
  plVar3 = *(longlong **)(lVar1 + 0x270);
  if (plVar3 == (longlong *)0x0) {
    if (*(char *)(lVar1 + 0xd4) == '\0') {
      plVar3 = (longlong *)0x0;
    }
    else {
      plVar3 = (longlong *)0x0;
      if (*(longlong *)(lVar1 + 0xc0) != 0) {
        plVar3 = *(longlong **)(*(longlong *)(lVar1 + 0xc0) + 0x10);
      }
      if (plVar3 != (longlong *)0x0) goto LAB_1806f0ada;
    }
    uVar2 = 0xffffffff;
  }
  else {
LAB_1806f0ada:
    uVar2 = (**(code **)(*plVar3 + 8))(plVar3);
  }
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  *param_1 = plVar3;
  param_1[1] = CONCAT44(uStack_c,uVar2);
  return param_1;
}




/* FUN_1806f0b50 @ 0x1806f0b50 */

undefined8 FUN_1806f0b50(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x4a4) = param_2;
  return param_2;
}




/* FUN_1806f0cc0 @ 0x1806f0cc0 */

int FUN_1806f0cc0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x888) + 5000);
  lVar2 = *(longlong *)(param_1 + 0xab8);
  if (((-1 < iVar1) && (iVar1 < *(int *)(lVar2 + 0x62da44))) &&
     (-1 < *(short *)(lVar2 + 0x62ca50 + (longlong)iVar1 * 2))) {
    iVar1 = *(int *)((longlong)iVar1 * 0xc60 + 0x2d68 + lVar2);
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
    }
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
    }
    return iVar1;
  }
  return 0;
}




/* FUN_1806f0d70 @ 0x1806f0d70 */

int FUN_1806f0d70(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x888);
  if (*(char *)(lVar1 + 0x2258) == '\0') {
    iVar2 = *(int *)(lVar1 + 0x1504);
  }
  else {
    iVar2 = *(int *)(lVar1 + 0x225c);
  }
  lVar1 = *(longlong *)(param_1 + 0xab8);
  if (((-1 < iVar2) && (iVar2 < *(int *)(lVar1 + 0x62da44))) &&
     (-1 < *(short *)(lVar1 + 0x62ca50 + (longlong)iVar2 * 2))) {
    iVar2 = *(int *)((longlong)iVar2 * 0xc60 + 0x2d68 + lVar1);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
    }
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
    }
    return iVar2;
  }
  return 0;
}




/* FUN_1806f0fa0 @ 0x1806f0fa0 */

void FUN_1806f0fa0(undefined8 param_1,int param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  if ((param_2 != -1) && (cVar1 = script_assert_peer_index(param_2), cVar1 == '\0')) {
    return;
  }
  if (param_2 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260,param_2);
  }
  FUN_180601530(param_1,uVar2);
  return;
}




/* FUN_1806f1010 @ 0x1806f1010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806f1010(longlong param_1)

{
  undefined8 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  char local_res8 [8];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined *local_20;
  undefined4 local_18;
  
  uVar1 = *(undefined8 *)(param_1 + 0x888);
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = DAT_180ae2660;
  uStack_3c = DAT_180ae2664;
  uStack_38 = DAT_180ae2668;
  uStack_34 = _UNK_180ae266c;
  local_30 = DAT_180ae2660;
  uStack_2c = DAT_180ae2664;
  uStack_28 = DAT_180ae2668;
  uStack_24 = _UNK_180ae266c;
  local_20 = PTR_180ae1378;
  local_18 = 0;
  FUN_18069c300(uVar1,0,&local_58,DAT_180b19348,PTR_180ae1378,local_res8);
  if ((local_res8[0] != '\0') && (lVar3 = *(longlong *)(param_1 + 0x908), lVar3 != 0)) {
    uVar2 = *(undefined1 *)(param_1 + 0x5f5);
    uVar4 = FUN_180610670(param_1);
    *(undefined4 *)(lVar3 + 0x118) = uVar4;
    *(undefined1 *)(lVar3 + 0x11c) = uVar2;
    agent_ai_reset_simple_behavior_humanlike_delay(uVar1);
  }
  return;
}




/* validate_agent_initial_frame @ 0x1806f10d0 */

char validate_agent_initial_frame(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,char param_6)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char cVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined1 uVar9;
  longlong lVar10;
  undefined4 uVar11;
  char local_78 [16];
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50 [5];
  
  lVar3 = *(longlong *)(param_1 + 0x888);
  local_58 = param_3;
  local_50[0] = param_4;
  cVar5 = FUN_18069c300(lVar3,1,param_2,param_3,param_4,local_78);
  if ((cVar5 != '\0') && (param_6 != '\0')) {
    FUN_180554760(param_2,3);
    uStack_60 = DAT_180b2759c;
    if (2 < *(int *)(param_2 + 0x40)) {
      uStack_60 = *(undefined4 *)(param_2 + 0x20);
    }
    fVar1 = *(float *)(param_2 + 0x18);
    fVar2 = *(float *)(param_2 + 0x1c);
    local_68 = *(undefined8 *)(param_2 + 0x18);
    lVar10 = *(longlong *)(param_1 + 0xab8);
    uStack_5c = DAT_180b27598;
    local_58 = param_3;
    cVar6 = FUN_1805cea80(lVar10,&local_68);
    if (cVar6 == '\0') {
      puVar4 = *(undefined1 **)(*(longlong *)(lVar10 + 0x18) + 0x7a8);
      puVar7 = &DAT_180a6d643;
      if (puVar4 != (undefined1 *)0x0) {
        puVar7 = puVar4;
      }
      log_message_default(DAT_180d91db0,
                    "Agent initial frame is out of walkable area: x:%.2f y:%.2f. Scene(%s)",
                    (double)fVar1,(double)fVar2,puVar7);
      FUN_1807223c0(
                   "Agent initial frame is out of walkable area. Please see the engine log for exact position."
                   );
      puVar8 = (undefined8 *)FUN_1805ceb30(*(undefined8 *)(param_1 + 0xab8),local_50,&local_68);
      local_68 = *puVar8;
    }
    FUN_1805e89a0(param_1,&local_68,&local_58);
  }
  if ((local_78[0] != '\0') && (lVar10 = *(longlong *)(param_1 + 0x908), lVar10 != 0)) {
    uVar9 = *(undefined1 *)(param_1 + 0x5f5);
    uVar11 = FUN_180610670(param_1);
    *(undefined4 *)(lVar10 + 0x118) = uVar11;
    *(undefined1 *)(lVar10 + 0x11c) = uVar9;
    *(undefined4 *)(lVar3 + 0x15a8) = param_5;
    return cVar5;
  }
  *(undefined4 *)(lVar3 + 0x15a8) = param_5;
  return cVar5;
}




/* FUN_1806f13b0 @ 0x1806f13b0 */

void FUN_1806f13b0(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  FUN_180601dd0(param_1,param_3,param_2);
  return;
}




/* validate_agent_initial_frame_2 @ 0x1806f14e0 */

void validate_agent_initial_frame_2(longlong param_1,float *param_2,undefined8 *param_3,char param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_res8;
  undefined1 local_res10 [8];
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  local_res8 = *param_3;
  fVar6 = *param_2;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = param_2[3];
  if (param_4 == '\0') {
    lVar1 = *(longlong *)(param_1 + 0xab8);
    fStack_20 = fVar8;
    fStack_1c = fVar9;
    local_28 = fVar6;
    fStack_24 = fVar7;
    cVar3 = FUN_1805cea80(lVar1,&local_28);
    if (cVar3 == '\0') {
      puVar2 = *(undefined1 **)(*(longlong *)(lVar1 + 0x18) + 0x7a8);
      puVar4 = &DAT_180a6d643;
      if (puVar2 != (undefined1 *)0x0) {
        puVar4 = puVar2;
      }
      log_message_default(DAT_180d91db0,
                    "Agent initial frame is out of walkable area: x:%.2f y:%.2f. Scene(%s)",
                    (double)local_28,(double)fStack_24,puVar4);
      FUN_1807223c0(
                   "Agent initial frame is out of walkable area. Please see the engine log for exact position."
                   );
      puVar5 = (undefined8 *)FUN_1805ceb30(*(undefined8 *)(param_1 + 0xab8),local_res10,&local_28);
      local_28 = (float)*puVar5;
      fStack_24 = (float)((ulonglong)*puVar5 >> 0x20);
      fVar6 = local_28;
      fVar7 = fStack_24;
      fVar8 = fStack_20;
      fVar9 = fStack_1c;
    }
  }
  _local_28 = CONCAT44(fVar7,fVar6);
  fStack_20 = fVar8;
  fStack_1c = fVar9;
  FUN_1805e89a0(param_1,&local_28,&local_res8);
  return;
}




/* mb_agent_weapon_equipped @ 0x1806f15e0 */

void mb_agent_weapon_equipped(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8,
                  longlong *param_9,undefined1 param_10,undefined1 param_11)

{
  ushort *puVar1;
  bool bVar2;
  longlong *local_res8;
  
  if ((((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) || (*(int *)(param_1 + 0x568) != 1)) ||
     ((param_2 != *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee0) &&
      (param_2 != *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee4))))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  local_res8 = param_9;
  if (param_9 != (longlong *)0x0) {
    (**(code **)(*param_9 + 0x28))();
  }
  FUN_1806008e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_res8,param_10
                ,param_11);
  if (bVar2) {
    FUN_180685ac0(param_1 + 0x28);
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
    *puVar1 = *puVar1 | 1;
  }
  FUN_1805e6670(*(undefined8 *)(param_1 + 0x888),"%s:%d | reset_combat_state: %s",
                "IMono_MBAgent::weapon_equipped",0x29d);
  return;
}




/* mb_agent_drop_item @ 0x1806f1740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mb_agent_drop_item(longlong param_1,int param_2)

{
  ushort *puVar1;
  ulonglong uVar2;
  bool bVar3;
  char cVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 auStack_248 [32];
  undefined *local_228;
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  uVar7 = (ulonglong)param_2;
  lVar5 = uVar7 * 0x2f8 + *(longlong *)(param_1 + 0xad8);
  if ((*(int *)(lVar5 + 0x38) < 1) ||
     ((uVar2 = *(ulonglong *)
                ((longlong)*(int *)(lVar5 + 0xf8) * 0xa0 + 0x50 + *(longlong *)(lVar5 + 0xd8)),
      uVar6 = (uint)uVar2, (uVar2 >> 9 & 1) != 0 && (*(short *)(lVar5 + 0x10) < 1)))) {
    FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBAgent::drop_item: weapon.is_valid_item()!");
    FUN_180717920(local_218);
  }
  else {
    cVar4 = FUN_180617630(lVar5 + 8);
    if ((cVar4 == '\0') && ((uVar6 & 0x103) != 0x100)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    FUN_1805eb110(param_1,uVar7 & 0xffffffff,8);
    if (bVar3) {
      puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
      *puVar1 = *puVar1 | 8;
    }
    local_228 = &DAT_180b18f60;
    if (bVar3) {
      local_228 = &DAT_180b18f04;
    }
    FUN_1805e6670(*(undefined8 *)(param_1 + 0x888),"%s:%d | dropped_item_is_ranged_or_ammo: %s",
                  "IMono_MBAgent::drop_item",0x2b2);
  }
  return;
}




/* FUN_1806f1880 @ 0x1806f1880 */

void FUN_1806f1880(longlong param_1,int param_2,undefined4 param_3)

{
  ushort *puVar1;
  longlong lVar2;
  bool bVar3;
  
  lVar2 = *(longlong *)(param_1 + 0xad8);
  if (-1 < *(int *)(lVar2 + 0xee0 + (longlong)param_2 * 4)) {
    if ((((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) || (*(int *)(param_1 + 0x568) != 1)) ||
       (((*(int *)(lVar2 + 0xee0) < 0 ||
         (lVar2 = *(longlong *)(lVar2 + 0xee8), *(int *)(lVar2 + 0x30) < 1)) ||
        (((*(uint *)((longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar2 + 0xd0))
           >> 9 & 1) != 0 && (*(short *)(lVar2 + 8) < 1)))))) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    FUN_1805e9c50(param_1,param_2,0xffffffff,param_3,0);
    if (bVar3) {
      puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
      *puVar1 = *puVar1 | 1;
    }
  }
  return;
}




/* FUN_1806f1990 @ 0x1806f1990 */

void FUN_1806f1990(longlong param_1)

{
  longlong lVar1;
  
  FUN_1805ea420();
  lVar1 = *(longlong *)(param_1 + 0x888);
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0x2248) = 0xfffffffe;
    *(undefined8 *)(lVar1 + 0x224c) = 0xfffffffffffffffe;
  }
  return;
}




/* FUN_1806f19d0 @ 0x1806f19d0 */

longlong * FUN_1806f19d0(longlong param_1,int param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)
           **(longlong **)((longlong)param_2 * 0x2f8 + 0x100 + *(longlong *)(param_1 + 0xad8));
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return plVar1;
}




/* FUN_1806f1a40 @ 0x1806f1a40 */

void FUN_1806f1a40(longlong param_1,int param_2,undefined1 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  lVar1 = *(longlong *)(param_1 + 0xad8);
  uVar2 = *(undefined8 *)(param_1 + 0x810);
  lVar4 = (longlong)param_2 * 0x2f8 + lVar1;
  if ((*(uint *)((longlong)*(int *)(lVar4 + 0xf8) * 0xa0 + 0x50 + *(longlong *)(lVar4 + 0xd8)) >>
       0xc & 1) != 0) {
    lVar3 = *(longlong *)(lVar4 + 8);
    if ((lVar3 != 0) && (*(short *)(lVar3 + 8) != 0)) {
      FUN_1805e4a70(lVar1,param_2);
    }
    FUN_1805e5380(lVar1,param_2,0);
  }
  if ((*(int *)(lVar1 + 0xee0) == param_2) || (*(int *)(lVar1 + 0xee4) == param_2)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  FUN_18066e620((longlong *)(lVar4 + 8),param_3,uVar2,uVar5);
  return;
}




/* FUN_1806f1b10 @ 0x1806f1b10 */

void FUN_1806f1b10(longlong param_1)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
  if (*(longlong *)(param_1 + 0xad8) != 0) {
    FUN_1805e3fc0();
    iVar1 = *(int *)(param_1 + 0x10);
    piVar2 = *(int **)(param_1 + 0xad8);
    lVar3 = *(longlong *)(param_1 + 0xab8);
    *(longlong *)(piVar2 + 0x3c6) = lVar3;
    *piVar2 = iVar1;
    if ((-1 < iVar1) && (*(longlong *)((longlong)iVar1 * 0xc60 + 0x3658 + lVar3) != 0)) {
      FUN_180692300();
      return;
    }
  }
  return;
}




/* FUN_1806f1b70 @ 0x1806f1b70 */

void FUN_1806f1b70(longlong param_1,int param_2,int param_3,undefined1 param_4,undefined8 param_5,
                  int param_6)

{
  int iVar1;
  
  iVar1 = param_3;
  if (param_2 != 0) {
    iVar1 = *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee0);
  }
  if ((-1 < iVar1) &&
     (*(int *)((longlong)iVar1 * 0x2f8 + 0xf8 + *(longlong *)(param_1 + 0xad8)) != param_6)) {
    FUN_1805e5170();
  }
  FUN_1805ea360(param_1,param_2,param_3,param_4);
  return;
}




/* FUN_1806f1c10 @ 0x1806f1c10 */

void FUN_1806f1c10(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 local_res8 [32];
  
  FUN_1805e5170(*(undefined8 *)(param_1 + 0xad8),param_2,param_3,local_res8);
  return;
}




/* FUN_1806f1c30 @ 0x1806f1c30 */

void FUN_1806f1c30(longlong param_1)

{
  FUN_1805e5380(*(undefined8 *)(param_1 + 0xad8));
  FUN_18061a3a0(*(undefined8 *)(param_1 + 0x880),param_1);
  return;
}




/* FUN_1806f1c80 @ 0x1806f1c80 */

void FUN_1806f1c80(longlong param_1)

{
  ushort *puVar1;
  longlong lVar2;
  undefined1 uVar3;
  
  FUN_1805e5020(*(undefined8 *)(param_1 + 0xad8));
  lVar2 = *(longlong *)(param_1 + 0x880);
  if ((*(int *)(param_1 + 0x568) == 2) && (DAT_180d9a12a != '\0')) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(lVar2 + 0x858) = uVar3;
  FUN_18061e1e0(lVar2);
  FUN_18061a3a0(lVar2,param_1);
  if (((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) && (*(int *)(param_1 + 0x568) == 1)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
    *puVar1 = *puVar1 | 1;
  }
  return;
}




/* FUN_1806f1d30 @ 0x1806f1d30 */

void FUN_1806f1d30(longlong param_1,undefined8 param_2,undefined8 param_3,short param_4)

{
  longlong lVar1;
  short sVar2;
  
  lVar1 = *(longlong *)((longlong)(int)param_2 * 0x2f8 + 8 + *(longlong *)(param_1 + 0xad8));
  sVar2 = 0;
  if (lVar1 != 0) {
    sVar2 = *(short *)(lVar1 + 8);
  }
  if (sVar2 < param_4) {
    FUN_1805e48b0();
  }
  else {
    FUN_1805e4a70(*(longlong *)(param_1 + 0xad8),param_2,sVar2 - param_4);
  }
  FUN_18061a3a0(*(undefined8 *)(param_1 + 0x880),param_1);
  return;
}




/* FUN_1806f1da0 @ 0x1806f1da0 */

void FUN_1806f1da0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  longlong *param_5,undefined1 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *local_res8;
  longlong local_38 [2];
  longlong **local_28;
  undefined8 *local_20;
  
  local_38[1] = 0xfffffffffffffffe;
  local_res8 = param_5;
  if (param_5 != (longlong *)0x0) {
    (**(code **)(*param_5 + 0x28))();
  }
  local_28 = &local_res8;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x2f8,8,3);
  lVar2 = FUN_18066db80(uVar1);
  local_20 = &param_5;
  param_5 = local_res8;
  local_38[0] = lVar2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  FUN_18066bf20(lVar2,param_2,param_3,param_4,&PTR_180b18570,0,0,&param_5,0,0xffffffff,0);
  vector_push_back(param_1 + 0xae0,local_38);
  uVar1 = *(undefined8 *)(param_1 + 0x880);
  local_20 = &param_5;
  param_5 = local_res8;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  FUN_18061ad50(uVar1,lVar2 + 0x100,
                (longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + *(longlong *)(lVar2 + 0xd0),&param_5,
                param_6,param_7);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_1806f1f40 @ 0x1806f1f40 */

void FUN_1806f1f40(longlong param_1,int param_2)

{
  void *_Src;
  short *psVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  void *pvVar7;
  longlong *plVar8;
  void *_Dst;
  longlong *_Dst_00;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  lVar3 = *(longlong *)(param_1 + 0x880);
  lVar2 = (longlong)param_2 * 8;
  plVar4 = *(longlong **)(lVar2 + *(longlong *)(lVar3 + 0x810));
  uVar5 = *(undefined8 *)(lVar3 + 0x8b8);
  plVar8 = (longlong *)*plVar4;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  FUN_180346f50(uVar5,plVar8,0,0,0,0x3ea,uVar9);
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x38))(plVar8);
  }
  _Dst = (void *)(*(longlong *)(lVar3 + 0x810) + lVar2);
  _Src = (void *)((longlong)_Dst + 8);
  pvVar7 = *(void **)(lVar3 + 0x818);
  if (_Src < pvVar7) {
    memmove(_Dst,_Src,(longlong)pvVar7 - (longlong)_Src);
    pvVar7 = *(void **)(lVar3 + 0x818);
  }
  *(longlong *)(lVar3 + 0x818) = (longlong)pvVar7 + -8;
  FUN_1805e13c0(plVar4);
  FUN_18074b280(plVar4);
  lVar6 = *(longlong *)(lVar3 + 0x8b8);
  psVar1 = (short *)(lVar6 + 0x2d8);
  *psVar1 = *psVar1 + 1;
  if (*(longlong *)(lVar6 + 0x170) != 0) {
    FUN_18034ba20();
  }
  FUN_1805ab790(*(undefined8 *)(lVar3 + 0x940),lVar3);
  _Dst_00 = (longlong *)(*(longlong *)(param_1 + 0xae0) + lVar2);
  lVar2 = *_Dst_00;
  plVar4 = _Dst_00 + 1;
  plVar8 = *(longlong **)(param_1 + 0xae8);
  if (plVar4 < plVar8) {
    memmove(_Dst_00,plVar4,(longlong)plVar8 - (longlong)plVar4);
    plVar8 = *(longlong **)(param_1 + 0xae8);
  }
  *(longlong **)(param_1 + 0xae8) = plVar8 + -1;
  if (lVar2 != 0) {
    FUN_18066dc10(lVar2);
    FUN_18074b280(lVar2);
  }
  return;
}




/* FUN_1806f20b0 @ 0x1806f20b0 */

void FUN_1806f20b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  longlong *param_5,undefined4 param_6,undefined8 param_7)

{
  longlong *local_res8;
  
  local_res8 = param_5;
  if (param_5 != (longlong *)0x0) {
    (**(code **)(*param_5 + 0x28))();
  }
  FUN_18060f9e0(param_1,param_2,param_3,param_4,&local_res8,param_6,param_7);
  return;
}




/* FUN_1806f2140 @ 0x1806f2140 */

void FUN_1806f2140(longlong param_1,int param_2,char param_3)

{
  int *_Src;
  char cVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  int local_res8 [2];
  
  lVar2 = *(longlong *)(param_1 + 0x888);
  if (lVar2 != 0) {
    if (param_3 == '\0') {
      piVar6 = *(int **)(lVar2 + 0x21c0);
      piVar5 = *(int **)(lVar2 + 0x21b8);
      if (piVar5 != piVar6) {
        do {
          if (*piVar5 == param_2) break;
          piVar5 = piVar5 + 1;
        } while (piVar5 != piVar6);
        if (piVar5 != piVar6) {
          _Src = piVar5 + 1;
          if (_Src < piVar6) {
            memmove(piVar5,_Src,(longlong)piVar6 - (longlong)_Src);
            piVar6 = *(int **)(lVar2 + 0x21c0);
          }
          *(int **)(lVar2 + 0x21c0) = piVar6 + -1;
          uVar3 = FUN_180412fc0(*(longlong *)(*(longlong *)(lVar2 + 0x14d8) + 0x18) + 0x2da0,
                                lVar2 + 0x21b8);
          *(undefined4 *)(lVar2 + 0x21d8) = uVar3;
        }
      }
    }
    else {
      piVar6 = *(int **)(lVar2 + 0x21c0);
      piVar5 = *(int **)(lVar2 + 0x21b8);
      if (piVar5 != piVar6) {
        do {
          if (*piVar5 == param_2) break;
          piVar5 = piVar5 + 1;
        } while (piVar5 != piVar6);
        if (piVar5 != piVar6) {
          return;
        }
      }
      local_res8[0] = param_2;
      vector_push_uint(lVar2 + 0x21b8,local_res8);
      uVar3 = FUN_180412fc0(*(longlong *)(*(longlong *)(lVar2 + 0x14d8) + 0x18) + 0x2da0,
                            lVar2 + 0x21b8);
      *(undefined4 *)(lVar2 + 0x21d8) = uVar3;
      if ((*(int *)(lVar2 + 0x180) == 0) && (*(char *)(lVar2 + 0x12f4) != '\0')) {
        iVar7 = *(int *)(lVar2 + 0x12f0);
        cVar1 = *(char *)(lVar2 + 0x12ec);
        while( true ) {
          if (cVar1 == '\0') {
            iVar4 = (int)(*(longlong *)(lVar2 + 0x12d0) - *(longlong *)(lVar2 + 0x12c8) >> 5);
          }
          else {
            iVar4 = *(int *)(lVar2 + 0x12e8);
          }
          if (iVar4 <= iVar7) break;
          lVar8 = lVar2 + 0x2c8;
          if (cVar1 == '\0') {
            lVar8 = *(longlong *)(lVar2 + 0x12c8);
          }
          if (*(longlong *)((longlong)iVar7 * 0x20 + 8 + lVar8) != 0) {
            lVar8 = lVar2 + 0x2c8;
            if (cVar1 == '\0') {
              lVar8 = *(longlong *)(lVar2 + 0x12c8);
            }
            if (*(int *)(*(longlong *)((longlong)iVar7 * 0x20 + 8 + lVar8) + 0x130) == param_2) {
              *(undefined4 *)(lVar2 + 0x180) = 9;
              *(undefined2 *)(lVar2 + 0x12f4) = 0;
              *(undefined4 *)(lVar2 + 0x1324) = 0;
              return;
            }
          }
          iVar7 = iVar7 + 1;
        }
      }
    }
  }
  return;
}




/* FUN_1806f2310 @ 0x1806f2310 */

void FUN_1806f2310(longlong param_1,undefined8 param_2)

{
  get_sound_and_collision_info_class(param_1,*(longlong *)(param_1 + 0xab8) + 0xc58750 +
                        (longlong)*(int *)(param_1 + 0x10) * 0x230,param_2);
  return;
}




/* FUN_1806f2340 @ 0x1806f2340 */

void FUN_1806f2340(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    iVar1 = *(int *)(param_1 + 0x10);
    plVar4 = (longlong *)(**(code **)(DAT_180da1260 + 0x20))(&DAT_180da1260);
    lVar3 = *plVar4;
    if (lVar3 != 0) {
      uVar2 = *(undefined4 *)(lVar3 + 0x4b80);
      FUN_18063bbc0(lVar3 + 0x5940,(iVar1 + 1) * 0x10,&DAT_180da19b8);
      *(undefined4 *)(*(longlong *)(lVar3 + 0x5960) + (longlong)iVar1 * 8) = uVar2;
    }
  }
  return;
}




/* FUN_1806f2430 @ 0x1806f2430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806f2430(longlong param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float local_res8;
  float fStackX_c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_res8 = (float)*(undefined8 *)(param_1 + 0x474);
  fStackX_c = (float)((ulonglong)*(undefined8 *)(param_1 + 0x474) >> 0x20);
  fVar1 = fStackX_c * fStackX_c + local_res8 * local_res8;
  auVar3 = rsqrtss(ZEXT416((uint)fVar1),ZEXT416((uint)fVar1));
  fVar2 = auVar3._0_4_;
  local_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  fVar1 = _DAT_180b27fa0 * fVar2 * (_DAT_180b28510 - fVar1 * fVar2 * fVar2);
  _local_res8 = CONCAT44(fStackX_c * fVar1,local_res8 * fVar1);
  FUN_1805e89a0(local_28,&local_28,&local_res8);
  return;
}




/* FUN_1806f24d0 @ 0x1806f24d0 */

undefined8 * FUN_1806f24d0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  uint local_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  
  uVar1 = FUN_1809dd4e0(*(float *)(param_2 + 0x488) + *(float *)(param_2 + 0x484));
  uStack_14 = (undefined4)((ulonglong)uVar1 >> 0x20);
  local_18 = (uint)uVar1 ^ DAT_180b28980;
  fStack_10 = *(float *)(param_2 + 0x48c) + *(float *)(param_2 + 0x47c);
  FUN_1801f1eb0(&local_18);
  *param_1 = CONCAT44(uStack_14,local_18);
  param_1[1] = CONCAT44(uStack_c,fStack_10);
  return param_1;
}




/* FUN_1806f2550 @ 0x1806f2550 */

void FUN_1806f2550(longlong param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  float _Y;
  float fVar3;
  
  fVar3 = (float)param_2[1];
  uVar1 = param_2[2];
  uVar2 = param_2[3];
  _Y = (float)(*param_2 ^ DAT_180b28980);
  *(uint *)(param_1 + 0x474) = *param_2;
  *(float *)(param_1 + 0x478) = fVar3;
  *(uint *)(param_1 + 0x47c) = uVar1;
  *(uint *)(param_1 + 0x480) = uVar2;
  fVar3 = atan2f(_Y,fVar3);
  *(float *)(param_1 + 0x484) = fVar3;
  *(undefined4 *)(param_1 + 0x488) = 0;
  return;
}




/* FUN_1806f2720 @ 0x1806f2720 */

void FUN_1806f2720(longlong param_1,int param_2,undefined8 *param_3)

{
  char cVar1;
  uint uVar2;
  undefined1 uVar3;
  longlong lVar4;
  float fVar5;
  undefined4 uVar6;
  
  cVar1 = script_assert_agent_id_simple(*(undefined8 *)(param_1 + 0xab8),param_2);
  if (cVar1 != '\0') {
    lVar4 = *(longlong *)(param_1 + 0x888);
    if (param_2 < 0) {
      *(undefined4 *)(lVar4 + 0x17b4) = 0xffffffff;
      *(undefined **)(lVar4 + 0x17ac) = PTR_180ae1378;
      if ((*(uint *)(lVar4 + 0x14d4) >> 8 & 1) == 0) {
        return;
      }
      uVar2 = *(uint *)(lVar4 + 0x14d4) & 0xfffffeff;
    }
    else {
      *(undefined8 *)(lVar4 + 0x17ac) = *param_3;
      *(int *)(lVar4 + 0x17b4) = param_2;
      fVar5 = atan2f((float)(*(uint *)((longlong)param_2 * 0xc60 + 0x3208 +
                                      *(longlong *)(lVar4 + 0x14d8)) ^ DAT_180b28980),
                     *(float *)((longlong)param_2 * 0xc60 + 0x320c + *(longlong *)(lVar4 + 0x14d8)))
      ;
      *(float *)(lVar4 + 0x1300) = fVar5;
      if ((*(uint *)(lVar4 + 0x14d4) >> 8 & 1) != 0) {
        return;
      }
      uVar2 = *(uint *)(lVar4 + 0x14d4) | 0x100;
    }
    *(uint *)(lVar4 + 0x14d4) = uVar2;
    lVar4 = *(longlong *)(param_1 + 0x908);
    if (lVar4 != 0) {
      uVar3 = *(undefined1 *)(param_1 + 0x5f5);
      uVar6 = FUN_180610670(param_1);
      *(undefined4 *)(lVar4 + 0x118) = uVar6;
      *(undefined1 *)(lVar4 + 0x11c) = uVar3;
    }
  }
  return;
}




/* FUN_1806f2830 @ 0x1806f2830 */

undefined4
FUN_1806f2830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  uVar1 = get_monster_usage_set_index(&DAT_180da4d90,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_1806f28c0 @ 0x1806f28c0 */

void FUN_1806f28c0(longlong param_1,uint param_2)

{
  ushort *puVar1;
  bool bVar2;
  
  bVar2 = ((byte)*(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x14d4) & 3) == 3;
  param_2 = param_2 & 3;
  FUN_1806b30a0(*(longlong *)(param_1 + 0x888),param_2);
  if ((bVar2 == (param_2 != 0)) || (param_2 == 0)) {
    agent_ai_reset_simple_behavior_humanlike_delay(*(undefined8 *)(param_1 + 0x888));
  }
  else {
    *(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x13e8) = 0;
  }
  if (bVar2 != (param_2 != 0)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
    *puVar1 = *puVar1 | 0x10;
  }
  return;
}




/* FUN_1806f2960 @ 0x1806f2960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806f2960(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_f8 [32];
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0 [80];
  undefined1 local_70 [88];
  ulonglong local_18;
  
  uVar3 = _UNK_180ae266c;
  uVar2 = DAT_180ae2668;
  uVar1 = DAT_180ae2664;
  local_d0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  *(undefined4 *)(param_1 + 0xc10) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0xc14) = uVar1;
  *(undefined4 *)(param_1 + 0xc18) = uVar2;
  *(undefined4 *)(param_1 + 0xc1c) = uVar3;
  uVar3 = _UNK_180ae266c;
  uVar2 = DAT_180ae2668;
  uVar1 = DAT_180ae2664;
  *(undefined4 *)(param_1 + 0xc20) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0xc24) = uVar1;
  *(undefined4 *)(param_1 + 0xc28) = uVar2;
  *(undefined4 *)(param_1 + 0xc2c) = uVar3;
  *(undefined1 *)(param_1 + 0xc30) = 0;
  local_c8 = 0;
  local_d8 = local_c0;
  _Mtx_init_in_situ(local_c0,2);
  local_d8 = local_70;
  _Mtx_init_in_situ(local_70,0x102);
  FUN_1805d05a0(*(undefined8 *)(param_1 + 0xab8),param_1,&local_c8,1);
  local_d8 = local_70;
  _Mtx_destroy_in_situ(local_70);
  local_d8 = local_c0;
  _Mtx_destroy_in_situ(local_c0);
  return;
}




/* FUN_1806f2ac0 @ 0x1806f2ac0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1806f2ac0(longlong param_1)

{
  undefined1 auStack_108 [32];
  undefined1 local_e8;
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0 [80];
  undefined1 local_70 [88];
  ulonglong local_18;
  
  local_d0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_c8 = 0;
  local_d8 = local_c0;
  _Mtx_init_in_situ(local_c0,2);
  local_d8 = local_70;
  _Mtx_init_in_situ(local_70,0x102);
  local_e8 = 0;
  spawn_item_entity(*(undefined8 *)(param_1 + 0xab8),param_1,0xffffffff,&local_c8);
  if ((*(int *)(param_1 + 0x8f0) != 3) &&
     (*(undefined4 *)(param_1 + 0x8f0) = 3, *(char *)(param_1 + 0xb64) != '\0')) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x908) + 0x1d0) = 3;
  }
  *(undefined8 *)(param_1 + 0x8e0) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8e8)];
  *(undefined1 *)(param_1 + 0xc50) = 1;
  local_d8 = local_70;
  _Mtx_destroy_in_situ(local_70);
  local_d8 = local_c0;
  _Mtx_destroy_in_situ(local_c0);
  return;
}




/* FUN_1806f2c00 @ 0x1806f2c00 */

void FUN_1806f2c00(longlong param_1,char param_2,float *param_3)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  lVar2 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298);
  lVar3 = *(longlong *)(lVar2 + 0xd0);
  lVar5 = 0;
  if (lVar3 != 0) {
    lVar5 = *(longlong *)(lVar3 + 0x1000);
  }
  lVar3 = (longlong)param_2;
  cVar1 = *(char *)(lVar3 + 0x209 + lVar5);
  if ((cVar1 < '\0') ||
     (puVar4 = *(undefined8 **)(lVar5 + 8 + (longlong)cVar1 * 8), puVar4 == (undefined8 *)0x0)) {
    do {
      do {
        lVar3 = (longlong)
                *(char *)(lVar3 * 0x1b0 + 0xf0 + *(longlong *)(*(longlong *)(lVar2 + 0x248) + 0x140)
                         );
        cVar1 = *(char *)(lVar3 + 0x209 + lVar5);
      } while (cVar1 < '\0');
      puVar4 = *(undefined8 **)(lVar5 + 8 + (longlong)cVar1 * 8);
    } while (puVar4 == (undefined8 *)0x0);
  }
  local_10 = (float)(**(code **)(*(longlong *)*puVar4 + 0x198))();
  local_10 = DAT_180b26e1c / local_10;
  local_18 = *param_3 * local_10;
  local_14 = param_3[1] * local_10;
  local_10 = param_3[2] * local_10;
  local_c = DAT_180b27598;
  (**(code **)(*(longlong *)*puVar4 + 400))((longlong *)*puVar4,&local_18);
  return;
}




/* FUN_1806f2d10 @ 0x1806f2d10 */

void FUN_1806f2d10(longlong param_1,float param_2,float param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  
  lVar5 = 0;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  lVar3 = lVar5;
  if (lVar1 != 0) {
    lVar3 = *(longlong *)(lVar1 + 0x298);
  }
  if (*(longlong *)(lVar3 + 0xd0) != 0) {
    lVar5 = *(longlong *)(*(longlong *)(lVar3 + 0xd0) + 0x1000);
  }
  if (param_2 < 0.0) {
    param_2 = DAT_180b27340;
  }
  if (param_3 < 0.0) {
    param_3 = DAT_180b271fc;
  }
  cVar4 = '\0';
  if ('\0' < *(char *)(lVar5 + 0x208)) {
    do {
      plVar2 = (longlong *)**(undefined8 **)(lVar5 + 8 + (longlong)cVar4 * 8);
      (**(code **)(*plVar2 + 0x108))(plVar2,param_2,param_3);
      cVar4 = cVar4 + '\x01';
    } while (cVar4 < *(char *)(lVar5 + 0x208));
  }
  return;
}




/* FUN_1806f2ef0 @ 0x1806f2ef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1806f2ef0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined1 local_18 [16];
  
  if (*(longlong *)(param_2 + 0x588) != 0) {
    uVar2 = FUN_180617690(*(longlong *)(param_2 + 0x588),0);
    if ((uVar2 & 0x400000000000) != 0) {
      puVar3 = (undefined8 *)FUN_1805eef10(param_2,local_18);
      uVar1 = puVar3[1];
      *param_1 = *puVar3;
      param_1[1] = uVar1;
      return param_1;
    }
  }
  uVar1 = _DAT_180ae2668;
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar1;
  return param_1;
}




/* FUN_1806f2fd0 @ 0x1806f2fd0 */

void FUN_1806f2fd0(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10,undefined1 param_11,undefined4 param_12,
                  undefined1 param_13)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  
  local_24 = param_6;
  local_20 = param_7;
  local_10 = param_5;
  local_1c = param_8;
  local_18 = param_12;
  local_f = param_11;
  local_14 = param_9;
  local_28 = param_10;
  local_d = param_13;
  local_e = 0;
  local_c = 0;
  local_38 = param_2;
  local_34 = param_3;
  local_30 = param_4;
  FUN_1805ff4f0(param_9,&local_38);
  return;
}




/* FUN_1806f30a0 @ 0x1806f30a0 */

void FUN_1806f30a0(longlong param_1)

{
  FUN_180607760();
  get_anim_clip_checked(*(undefined8 *)(param_1 + 0x588),*(undefined8 *)(param_1 + 0x810));
  return;
}




/* FUN_1806f3110 @ 0x1806f3110 */

void FUN_1806f3110(longlong param_1)

{
  ushort *puVar1;
  ushort uVar2;
  
  FUN_180610080();
  uVar2 = *(ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa);
  if (uVar2 != 0) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5ac);
    *puVar1 = *puVar1 | uVar2;
    *(undefined2 *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x5a4) = 0xffffffff;
  }
  FUN_1805f6ce0(param_1,0xffff);
  FUN_180607760(param_1,DAT_180b26924);
                    /* WARNING: Could not recover jumptable at 0x0001806f3194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_1 + 0x588))
            (*(undefined8 **)(param_1 + 0x588),DAT_180b26924,*(undefined8 *)(param_1 + 0x810));
  return;
}




/* FUN_1806f31d0 @ 0x1806f31d0 */

int FUN_1806f31d0(longlong param_1)

{
  int iVar1;
  
  if (-1 < *(int *)(param_1 + 0x55c)) {
    iVar1 = *(int *)((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x2d68 +
                    *(longlong *)(param_1 + 0xab8));
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
    }
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
    }
    return iVar1;
  }
  return 0;
}




/* FUN_1806f3260 @ 0x1806f3260 */

void FUN_1806f3260(longlong param_1,int param_2)

{
  char cVar1;
  
  cVar1 = script_assert_agent_id_simple(*(undefined8 *)(param_1 + 0xab8),param_2);
  if (cVar1 != '\0') {
    if (-1 < *(int *)(param_1 + 0x55c)) {
      FUN_180610ce0((longlong)*(int *)(param_1 + 0x55c) * 0xc60 +
                    *(longlong *)(param_1 + 0xab8) + 0x2d50,0xffffffff,1);
    }
    if (-1 < param_2) {
      FUN_180610ce0((longlong)param_2 * 0xc60 + *(longlong *)(param_1 + 0xab8) + 0x2d50,
                    *(undefined4 *)(param_1 + 0x10),1);
    }
    FUN_180611000(param_1,param_2,1,0);
  }
  return;
}




/* FUN_1806f3300 @ 0x1806f3300 */

int FUN_1806f3300(longlong param_1)

{
  int iVar1;
  
  if (-1 < *(int *)(param_1 + 0x558)) {
    iVar1 = *(int *)((longlong)*(int *)(param_1 + 0x558) * 0xc60 + 0x2d68 +
                    *(longlong *)(param_1 + 0xab8));
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
    }
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
    }
    return iVar1;
  }
  return 0;
}




/* FUN_1806f33a0 @ 0x1806f33a0 */

void FUN_1806f33a0(longlong param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x888);
  if (param_2 != -1) {
    agent_ai_reset_simple_behavior_humanlike_delay(lVar1);
  }
  *(int *)(lVar1 + 0x17a4) = param_2;
  return;
}




/* FUN_1806f3490 @ 0x1806f3490 */

undefined4
FUN_1806f3490(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  uVar1 = get_action_index(&DAT_180da4e50,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_1806f3500 @ 0x1806f3500 */

void FUN_1806f3500(longlong param_1,uint *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  float fVar3;
  
  uVar2 = *(undefined8 *)param_2;
  fVar3 = atan2f((float)(*param_2 ^ DAT_180b28980),(float)param_2[1]);
  *(float *)(*(longlong *)(param_1 + 0x20) + 0x34) = fVar3;
  *(undefined8 *)(param_1 + 0x49c) = 0;
  *(undefined **)(param_1 + 0x4a4) = PTR_180ae1378;
  *(undefined8 *)(param_1 + 0x474) = uVar2;
  *(float *)(param_1 + 0x484) = fVar3;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  *(undefined1 *)(param_1 + 0x4ac) = 0;
  *(undefined8 *)(param_1 + 0x488) = 0;
  *(undefined8 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x498) = 0xffffffff;
  lVar1 = *(longlong *)(param_1 + 0x888);
  *(undefined8 *)(lVar1 + 0x1600) = 0;
  *(undefined **)(lVar1 + 0x1608) = PTR_180ae1378;
  *(float *)(lVar1 + 0x15e8) = fVar3;
  *(undefined8 *)(lVar1 + 0x15d8) = uVar2;
  *(undefined4 *)(lVar1 + 0x15e0) = 0;
  *(undefined1 *)(lVar1 + 0x1610) = 0;
  *(undefined8 *)(lVar1 + 0x15ec) = 0;
  *(undefined8 *)(lVar1 + 0x15f4) = 0;
  *(undefined4 *)(lVar1 + 0x15fc) = 0xffffffff;
  return;
}




/* FUN_1806f35e0 @ 0x1806f35e0 */

void FUN_1806f35e0(longlong param_1)

{
  FUN_1803456b0(*(undefined8 *)(*(longlong *)(param_1 + 0x880) + 0x8b8),0);
  if ((*(int *)(param_1 + 0x8f0) != 2) &&
     (*(undefined4 *)(param_1 + 0x8f0) = 2, *(char *)(param_1 + 0xb64) != '\0')) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x908) + 0x1d0) = 2;
  }
  *(undefined8 *)(param_1 + 0x8e0) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8e8)];
  return;
}




/* mb_agent_set_scripted_position_and_direction @ 0x1806f3690 */

char mb_agent_set_scripted_position_and_direction(longlong param_1,longlong param_2,float param_3,char param_4,uint param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  char cVar5;
  undefined1 local_78 [40];
  float local_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  lVar1 = *(longlong *)(param_1 + 0x888);
  if ((*(byte *)(lVar1 + 0x2110) & 1) != 0) {
    if (*(char *)(lVar1 + 0x2178) != '\0') {
      puVar3 = (undefined8 *)FUN_1805e5600(lVar1 + 0x2118,local_78,lVar1 + 0x2120);
      uVar2 = puVar3[1];
      *(undefined8 *)(lVar1 + 0x2148) = *puVar3;
      *(undefined8 *)(lVar1 + 0x2150) = uVar2;
      *(undefined8 *)(lVar1 + 0x2168) = *(undefined8 *)(lVar1 + 0x2148);
    }
    local_50 = *(float *)(lVar1 + 0x2148);
    fStack_4c = *(float *)(lVar1 + 0x214c);
    uStack_48 = *(undefined4 *)(lVar1 + 0x2150);
    uStack_44 = *(undefined4 *)(lVar1 + 0x2154);
    if ((local_50 == *(float *)(param_2 + 0x18)) && (fStack_4c == *(float *)(param_2 + 0x1c))) {
      cVar5 = '\0';
      goto LAB_1806f3722;
    }
  }
  cVar5 = '\x01';
LAB_1806f3722:
  if (((cVar5 != '\0') || (*(uint *)(lVar1 + 0x2110) != (param_5 | 5))) ||
     (param_3 != *(float *)(lVar1 + 0x2180))) {
    *(uint *)(lVar1 + 0x2110) = param_5 | 5;
    FUN_1805e58f0(lVar1 + 0x2118,param_2);
    *(float *)(lVar1 + 0x2180) = param_3;
    if (param_4 == '\0') {
      *(undefined4 *)(lVar1 + 0x13e8) = 0;
    }
    else {
      agent_ai_reset_simple_behavior_humanlike_delay(lVar1);
    }
    puVar4 = &DAT_180b18f60;
    if (param_4 != '\0') {
      puVar4 = &DAT_180b18f04;
    }
    FUN_1805e6670(lVar1,"%s | (%.2f %.2f) %.2f %s %d",
                  "IMono_MBAgent::set_scripted_position_and_direction",
                  (double)*(float *)(param_2 + 0x18),(double)*(float *)(param_2 + 0x1c),
                  (double)param_3,puVar4,param_5);
  }
  return cVar5;
}




/* mb_agent_set_scripted_position @ 0x1806f3810 */

undefined8 mb_agent_set_scripted_position(longlong param_1,longlong param_2,char param_3,uint param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined1 local_78 [40];
  float local_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  lVar1 = *(longlong *)(param_1 + 0x888);
  uVar3 = *(uint *)(lVar1 + 0x2110);
  if ((uVar3 & 1) == 0) {
LAB_1806f38aa:
    uVar6 = 1;
  }
  else {
    if (*(char *)(lVar1 + 0x2178) != '\0') {
      puVar4 = (undefined8 *)FUN_1805e5600(lVar1 + 0x2118,local_78,lVar1 + 0x2120);
      uVar6 = puVar4[1];
      *(undefined8 *)(lVar1 + 0x2148) = *puVar4;
      *(undefined8 *)(lVar1 + 0x2150) = uVar6;
      *(undefined8 *)(lVar1 + 0x2168) = *(undefined8 *)(lVar1 + 0x2148);
      uVar3 = *(uint *)(lVar1 + 0x2110);
    }
    local_50 = *(float *)(lVar1 + 0x2148);
    fStack_4c = *(float *)(lVar1 + 0x214c);
    uStack_48 = *(undefined4 *)(lVar1 + 0x2150);
    uStack_44 = *(undefined4 *)(lVar1 + 0x2154);
    if ((local_50 != *(float *)(param_2 + 0x18)) || (fStack_4c != *(float *)(param_2 + 0x1c)))
    goto LAB_1806f38aa;
    uVar6 = 0;
  }
  if (uVar3 == (param_4 | 1)) {
    if (*(char *)(lVar1 + 0x2178) != '\0') {
      puVar4 = (undefined8 *)FUN_1805e5600(lVar1 + 0x2118,local_78,lVar1 + 0x2120);
      uVar2 = puVar4[1];
      *(undefined8 *)(lVar1 + 0x2148) = *puVar4;
      *(undefined8 *)(lVar1 + 0x2150) = uVar2;
      *(undefined8 *)(lVar1 + 0x2168) = *(undefined8 *)(lVar1 + 0x2148);
    }
    fVar7 = *(float *)(param_2 + 0x18) - *(float *)(lVar1 + 0x2148);
    fVar8 = *(float *)(param_2 + 0x1c) - *(float *)(lVar1 + 0x214c);
    if (fVar7 * fVar7 + fVar8 * fVar8 <= DAT_180b26a2c) goto LAB_1806f398d;
  }
  puVar5 = &DAT_180b18f60;
  if (param_3 != '\0') {
    puVar5 = &DAT_180b18f04;
  }
  FUN_1805e6670(lVar1,"%s | (%.2f %.2f) %s %d","IMono_MBAgent::set_scripted_position",
                (double)*(float *)(param_2 + 0x18),(double)*(float *)(param_2 + 0x1c),puVar5,param_4
               );
  if (param_3 == '\0') {
    *(undefined4 *)(lVar1 + 0x13e8) = 0;
  }
  else {
    agent_ai_reset_simple_behavior_humanlike_delay();
  }
LAB_1806f398d:
  FUN_1805e58f0(lVar1 + 0x2118,param_2);
  *(uint *)(lVar1 + 0x2110) = param_4 | 1;
  return uVar6;
}




/* FUN_1806f39d0 @ 0x1806f39d0 */

void FUN_1806f39d0(longlong param_1,longlong param_2,undefined8 param_3,char param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong local_res8;
  longlong local_28 [4];
  
  lVar2 = *(longlong *)(param_1 + 0x888);
  if ((param_4 == '\0') || (*(longlong *)(lVar2 + 0x2188) != param_2)) {
    local_res8 = *(longlong *)(lVar2 + 0x2188);
    uVar1 = *(uint *)(lVar2 + 0x21b0);
    if ((local_res8 != 0) && (uVar1 != 0xffffffff)) {
      FUN_1805d6d60(*(longlong *)(param_1 + 0xab8) + 0x11843a8,local_28,param_3,&local_res8,
                    local_res8);
      *(uint *)(local_28[0] + 8) = *(uint *)(local_28[0] + 8) & ~(1 << (uVar1 & 0x1f));
    }
    agent_ai_set_attack_entity(lVar2,param_2,*(uint *)(lVar2 + 0x2114) & 0x800 | (uint)param_3 | 1);
  }
  return;
}




/* FUN_1806f3b00 @ 0x1806f3b00 */

void FUN_1806f3b00(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong local_res8;
  longlong local_28 [4];
  
  lVar2 = *(longlong *)(param_1 + 0x888);
  local_res8 = *(longlong *)(lVar2 + 0x2188);
  uVar1 = *(uint *)(lVar2 + 0x21b0);
  if ((local_res8 != 0) && (uVar1 != 0xffffffff)) {
    FUN_1805d6d60(*(longlong *)(param_1 + 0xab8) + 0x11843a8,local_28,param_3,&local_res8,local_res8
                 );
    *(uint *)(local_28[0] + 8) = *(uint *)(local_28[0] + 8) & ~(1 << (uVar1 & 0x1f));
  }
  agent_ai_set_attack_entity(lVar2,0,*(uint *)(lVar2 + 0x2114) & 0x800);
  return;
}




/* FUN_1806f3ba0 @ 0x1806f3ba0 */

void FUN_1806f3ba0(longlong param_1)

{
  FUN_1806f6bf0(*(longlong *)(param_1 + 0x888) + 0x180);
  return;
}




/* FUN_1806f3c00 @ 0x1806f3c00 */

void FUN_1806f3c00(longlong param_1)

{
  FUN_1806f74e0(*(longlong *)(param_1 + 0x888) + 0x180);
  return;
}




/* FUN_1806f3c70 @ 0x1806f3c70 */

void FUN_1806f3c70(longlong param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  FUN_1806cd310(*(longlong *)(param_1 + 0x888) + 0x180,param_2,&local_18);
  return;
}




/* FUN_1806f3ca0 @ 0x1806f3ca0 */

ulonglong FUN_1806f3ca0(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 local_18;
  
  lVar2 = *(longlong *)(param_1 + 0x888);
  if (*(char *)(lVar2 + 0x230) != '\0') {
    puVar4 = (undefined8 *)FUN_1805e5600(lVar2 + 0x1d0,local_68,lVar2 + 0x1d8);
    uVar3 = puVar4[1];
    *(undefined8 *)(lVar2 + 0x200) = *puVar4;
    *(undefined8 *)(lVar2 + 0x208) = uVar3;
    *(undefined8 *)(lVar2 + 0x220) = *(undefined8 *)(lVar2 + 0x200);
  }
  local_58 = *(undefined8 *)(lVar2 + 0x1e8);
  local_40 = *(undefined4 *)(lVar2 + 0x200);
  uStack_3c = *(undefined4 *)(lVar2 + 0x204);
  uStack_38 = *(undefined4 *)(lVar2 + 0x208);
  uStack_34 = *(undefined4 *)(lVar2 + 0x20c);
  local_50 = *(undefined8 *)(lVar2 + 0x1f0);
  local_30 = *(undefined4 *)(lVar2 + 0x210);
  uStack_2c = *(undefined4 *)(lVar2 + 0x214);
  uStack_28 = *(undefined4 *)(lVar2 + 0x218);
  uStack_24 = *(undefined4 *)(lVar2 + 0x21c);
  local_48 = *(longlong *)(lVar2 + 0x1f8);
  local_20 = *(undefined8 *)(lVar2 + 0x220);
  local_18 = *(undefined4 *)(lVar2 + 0x228);
  FUN_1805552b0(&local_58);
  uVar5 = 0;
  if (local_48 != 0) {
    uVar1 = *(uint *)(local_48 + 0x130);
    uVar5 = (ulonglong)uVar1;
    if ((param_2 <= (int)uVar1) && ((int)uVar1 < param_3)) {
      return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
    }
  }
  return uVar5 & 0xffffffffffffff00;
}




/* FUN_1806f3d70 @ 0x1806f3d70 */

void FUN_1806f3d70(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong in_stack_ffffffffffffffa8;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  lVar1 = *(longlong *)(param_1 + 0x818);
  uVar2 = FUN_1804dd8f0(lVar1,&local_18,0xffffffff,DAT_180b26f2c,
                        in_stack_ffffffffffffffa8 & 0xffffffffffffff00);
  FUN_1804eeee0(lVar1 + 0x2da0,*(undefined8 *)(param_1 + 3000),uVar2,
                *(longlong *)(param_1 + 0x20) + 0xc,&local_18,
                *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x1d0));
  return;
}




/* FUN_1806f3e20 @ 0x1806f3e20 */

undefined8 * FUN_1806f3e20(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uStack_14;
  
  lVar1 = *(longlong *)(param_2 + 3000);
  lVar8 = *(longlong *)(param_2 + 0x20);
  if ((lVar1 == 0) || (cVar6 = FUN_180413700(lVar1), lVar7 = lVar1, cVar6 == '\0')) {
    lVar7 = 0;
  }
  uVar2 = *(undefined8 *)(lVar8 + 0xc);
  uVar3 = *(undefined8 *)(lVar8 + 0x14);
  uVar4 = *(undefined8 *)(lVar8 + 0xb0);
  uVar5 = *(undefined8 *)(lVar8 + 0xb8);
  *param_1 = *(undefined8 *)(*(longlong *)(param_2 + 0xab8) + 0x18);
  param_1[1] = lVar7;
  param_1[2] = lVar1;
  param_1[3] = uVar2;
  param_1[4] = uVar3;
  param_1[5] = uVar4;
  param_1[6] = uVar5;
  param_1[7] = uVar2;
  param_1[8] = CONCAT44(uStack_14,3);
  return param_1;
}




/* find_face_animation_record_3 @ 0x1806f3ef0 */

void find_face_animation_record_3(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *_Dst;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *_Src;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined **local_50;
  undefined1 *local_48;
  int local_40;
  
  FUN_180722ca0(&local_50,param_3,param_3,param_4,0xfffffffffffffffe);
  _Dst = (byte *)0x0;
  iVar8 = 0;
  if (local_40 != 0) {
    iVar3 = local_40 + 1;
    if (iVar3 < 0x10) {
      iVar3 = 0x10;
    }
    _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
    *_Dst = 0;
    FUN_18074b310(_Dst);
  }
  if (local_40 < 1) {
    if (local_48 != (undefined1 *)0x0) {
      iVar8 = 0;
      if (_Dst != (byte *)0x0) {
        *_Dst = 0;
      }
    }
  }
  else {
    _Src = &DAT_180a6d643;
    if (local_48 != (undefined1 *)0x0) {
      _Src = local_48;
    }
    memcpy(_Dst,_Src,(longlong)(local_40 + 1));
    iVar8 = local_40;
  }
  if (iVar8 != 0) {
    puVar7 = (undefined8 *)(DAT_180d95e78 + 0x50);
    puVar4 = puVar7;
    puVar9 = *(undefined8 **)(DAT_180d95e78 + 0x60);
    if (*(undefined8 **)(DAT_180d95e78 + 0x60) == (undefined8 *)0x0) {
LAB_1806f408a:
      puVar4 = puVar7;
    }
    else {
      do {
        if (*(int *)(puVar9 + 6) == 0) {
          bVar2 = true;
LAB_1806f4048:
          puVar10 = (undefined8 *)*puVar9;
        }
        else {
          pbVar5 = _Dst;
          do {
            uVar6 = (uint)pbVar5[puVar9[5] - (longlong)_Dst];
            iVar8 = *pbVar5 - uVar6;
            if (*pbVar5 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar2 = 0 < iVar8;
          if (0 < iVar8) goto LAB_1806f4048;
          puVar10 = (undefined8 *)puVar9[1];
        }
        if (bVar2) {
          puVar9 = puVar4;
        }
        puVar4 = puVar9;
        puVar9 = puVar10;
      } while (puVar10 != (undefined8 *)0x0);
      if (puVar4 == puVar7) goto LAB_1806f408a;
      if (*(int *)(puVar4 + 6) != 0) {
        pbVar5 = (byte *)puVar4[5];
        lVar11 = (longlong)_Dst - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar11];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) goto LAB_1806f408a;
      }
    }
    if (puVar4 != puVar7) {
      iVar8 = *(int *)(puVar4 + 8);
      goto LAB_1806f40b2;
    }
    pbVar5 = &DAT_180a6d643;
    if (_Dst != (byte *)0x0) {
      pbVar5 = _Dst;
    }
    FUN_1807223c0("Could not find face animation record with name: %s",pbVar5);
  }
  iVar8 = -1;
LAB_1806f40b2:
  if (_Dst != (byte *)0x0) {
    FUN_18074b280(_Dst);
  }
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x588) + 0x45f0);
  if (lVar11 != 0) {
    *(int *)(lVar11 + 0x1108 + (longlong)param_2 * 4) = iVar8;
    *(char *)((longlong)param_2 + 0x1114 + lVar11) = (char)param_4;
    if (iVar8 != -1) {
      *(undefined4 *)(lVar11 + 0x1118) = 0xffffffff;
    }
  }
  local_50 = rglVarString::vftable;
  if (local_48 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1806f4150 @ 0x1806f4150 */

undefined4 FUN_1806f4150(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 in_R9;
  undefined **local_30;
  char *local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char *)0x0;
  local_20 = 0;
  local_28 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13,in_R9,0xfffffffffffffffe);
  *local_28 = '\0';
  uVar3 = FUN_18074b310(local_28);
  uVar2 = s_there_is_not_face_anim_180b20120._12_4_;
  uVar1 = s_there_is_not_face_anim_180b20120._8_4_;
  uVar4 = s_there_is_not_face_anim_180b20120._4_4_;
  local_18 = CONCAT44(local_18._4_4_,uVar3);
  *(undefined4 *)local_28 = s_there_is_not_face_anim_180b20120._0_4_;
  *(undefined4 *)(local_28 + 4) = uVar4;
  *(undefined4 *)(local_28 + 8) = uVar1;
  *(undefined4 *)(local_28 + 0xc) = uVar2;
  *(undefined4 *)(local_28 + 0x10) = s_there_is_not_face_anim_180b20120._16_4_;
  *(undefined2 *)(local_28 + 0x14) = s_there_is_not_face_anim_180b20120._20_2_;
  local_28[0x16] = s_there_is_not_face_anim_180b20120[0x16];
  local_20 = 0x16;
  uVar4 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar4;
}




/* FUN_1806f4240 @ 0x1806f4240 */

void FUN_1806f4240(longlong param_1)

{
  longlong lVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x880);
  UNRECOVERED_JUMPTABLE_00 = *(code **)(*DAT_180d9da28 + 0x70);
  if (((lVar1 != 0) && (*(char *)(lVar1 + 0x8ce) != '\0')) && (-1 < *(int *)(lVar1 + 0x8c4))) {
                    /* WARNING: Could not recover jumptable at 0x0001806f4295. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (DAT_180d9da28,(longlong)*(int *)(lVar1 + 0x8c4) * 0x60 + DAT_180da4dd0);
    return;
  }
  uVar2 = FUN_180724280();
                    /* WARNING: Could not recover jumptable at 0x0001806f42af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(DAT_180d9da28,uVar2);
  return;
}




/* FUN_1806f44e0 @ 0x1806f44e0 */

void FUN_1806f44e0(longlong param_1,int param_2)

{
  longlong lVar1;
  
  if ((param_2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(param_2);
  }
  if ((*(int *)(param_1 + 0x18) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  lVar1 = DAT_180d9da28;
  *(int *)(param_1 + 0x18) = param_2;
  if ((param_2 != 0) && (lVar1 != 0)) {
    (**(code **)(lVar1 + 0x30))();
    lVar1 = DAT_180d9da28;
  }
  if ((param_2 != 0) && (lVar1 != 0)) {
    (**(code **)(lVar1 + 0x18))();
  }
  return;
}




/* FUN_1806f45b0 @ 0x1806f45b0 */

void FUN_1806f45b0(longlong param_1,longlong *param_2,undefined1 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *local_res8;
  longlong *local_res10;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16,0xfffffffffffffffe);
  plVar3 = (longlong *)FUN_1802b58b0(uVar2);
  local_res10 = plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  FUN_1802b6530(plVar3,0,&local_res8,1);
  if (*(longlong *)(param_1 + 0x810) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x880);
    if ((undefined **)*plVar3 == rglMeta_mesh::vftable) {
      plVar4 = plVar3 + 0x66;
    }
    else {
      plVar4 = (longlong *)(*(code *)((undefined **)*plVar3)[0x2d])(plVar3);
    }
    FUN_18035af00(*(undefined8 *)(*(longlong *)(lVar1 + 0x8b8) + 0x298),param_3,plVar3,plVar4);
    FUN_1805ab790(*(undefined8 *)(lVar1 + 0x940),lVar1);
  }
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  return;
}




/* FUN_1806f46c0 @ 0x1806f46c0 */

void FUN_1806f46c0(longlong param_1,undefined8 param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  
  if (*(longlong *)(param_1 + 0x810) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x880);
    lVar8 = (longlong)param_3 * 0x100;
    lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x8b8) + 0x298);
    plVar7 = *(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xb0 + lVar8);
    if (plVar7 < *(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xb8 + lVar8)) {
      do {
        iVar6 = (**(code **)(*(longlong *)*plVar7 + 0xa0))();
        if (iVar6 == 0) {
          lVar3 = *plVar7;
          cVar4 = FUN_1802c44f0(lVar3,param_2);
          if ((cVar4 != '\0') &&
             ((*(longlong *)(lVar3 + 0x40) - *(longlong *)(lVar3 + 0x38) & 0xfffffffffffffff0U) == 0
             )) {
            uVar5 = FUN_18035b720(lVar2,lVar3);
            FUN_18035ba10(lVar2,lVar3,uVar5);
            break;
          }
        }
        plVar7 = plVar7 + 1;
      } while (plVar7 < *(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xb8 + lVar8));
    }
    FUN_1805ab790(*(undefined8 *)(lVar1 + 0x940),lVar1);
  }
  return;
}




/* FUN_1806f47c0 @ 0x1806f47c0 */

undefined8 *
FUN_1806f47c0(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined1 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined4 uStack_34;
  undefined **local_30;
  longlong local_28;
  
  if (*(longlong *)(param_2 + 0x810) == 0) {
    *param_1 = 0;
    param_1[1] = CONCAT44(uStack_34,0xffffffff);
  }
  else {
    FUN_180722ca0(&local_30,param_3,param_3,param_4,0xfffffffffffffffe);
    lVar1 = *(longlong *)(param_2 + 0x880);
    uVar2 = *(undefined8 *)(*(longlong *)(lVar1 + 0x8b8) + 0x298);
    uVar4 = unclassified_proc_180240380(DAT_180d91d60,&local_30);
    plVar5 = (longlong *)FUN_18035f8f0(uVar2,uVar4,param_4);
    FUN_1805ab790(*(undefined8 *)(lVar1 + 0x940),lVar1);
    if (plVar5 == (longlong *)0x0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = (**(code **)(*plVar5 + 8))(plVar5);
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
    *param_1 = plVar5;
    param_1[1] = CONCAT44(uStack_34,uVar3);
  }
  return param_1;
}




/* FUN_1806f48f0 @ 0x1806f48f0 */

void FUN_1806f48f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined1 local_46;
  undefined4 local_44;
  undefined1 local_40;
  undefined8 local_38;
  longlong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined8 local_10;
  
  uVar4 = 0xfffffffffffffffe;
  lVar2 = *(longlong *)(param_1 + 0x880) + 0x968;
  iVar1 = _Mtx_lock(lVar2);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  lVar3 = 0;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0xffffffff;
  local_48 = 1;
  local_46 = 0;
  local_44 = 0xffffffff;
  local_40 = 1;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 3;
  local_10 = 0;
  FUN_180341aa0(*(undefined8 *)(*(longlong *)(param_1 + 0x880) + 0x8b8),&local_58);
  if (-1 < *(int *)(param_1 + 0x55c)) {
    lVar3 = *(longlong *)(param_1 + 0xab8) + 0xc58750 + (longlong)*(int *)(param_1 + 0x55c) * 0x230;
  }
  FUN_180607570(param_1,*(longlong *)(param_1 + 0xab8) +
                        (longlong)*(int *)(param_1 + 0x10) * 0x230 + 0xc58750,lVar3,param_4,uVar4);
  if (local_30 != 0) {
    FUN_18074b280();
  }
  iVar1 = _Mtx_unlock(lVar2);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_1806f4a50 @ 0x1806f4a50 */

undefined8 * FUN_1806f4a50(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined1 local_68 [84];
  undefined4 uStack_14;
  
  lVar2 = *(longlong *)(param_2 + 0x888);
  if (*(char *)(lVar2 + 0x230) != '\0') {
    puVar10 = (undefined8 *)FUN_1805e5600(lVar2 + 0x1d0,local_68,lVar2 + 0x1d8);
    uVar3 = puVar10[1];
    *(undefined8 *)(lVar2 + 0x200) = *puVar10;
    *(undefined8 *)(lVar2 + 0x208) = uVar3;
    *(undefined8 *)(lVar2 + 0x220) = *(undefined8 *)(lVar2 + 0x200);
  }
  uVar6 = *(undefined8 *)(lVar2 + 0x200);
  uVar7 = *(undefined8 *)(lVar2 + 0x208);
  uVar3 = *(undefined8 *)(lVar2 + 0x1f0);
  uVar8 = *(undefined8 *)(lVar2 + 0x210);
  uVar9 = *(undefined8 *)(lVar2 + 0x218);
  uVar4 = *(undefined8 *)(lVar2 + 0x1f8);
  uVar5 = *(undefined8 *)(lVar2 + 0x220);
  uVar1 = *(undefined4 *)(lVar2 + 0x228);
  *param_1 = *(undefined8 *)(lVar2 + 0x1e8);
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar6;
  param_1[4] = uVar7;
  param_1[5] = uVar8;
  param_1[6] = uVar9;
  param_1[7] = uVar5;
  param_1[8] = CONCAT44(uStack_14,uVar1);
  return param_1;
}




/* FUN_1806f4b20 @ 0x1806f4b20 */

undefined8
FUN_1806f4b20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined1 *param_5)

{
  undefined1 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = param_2;
  uVar1 = FUN_1806129e0(param_1,local_res8);
  *param_5 = uVar1;
  return local_res8[0];
}




/* FUN_1806f4b50 @ 0x1806f4b50 */

undefined8 * FUN_1806f4b50(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined1 local_68 [84];
  undefined4 uStack_14;
  
  lVar2 = *(longlong *)(param_2 + 0x888);
  if (*(char *)(lVar2 + 0x1468) != '\0') {
    puVar10 = (undefined8 *)FUN_1805e5600(lVar2 + 0x1408,local_68,lVar2 + 0x1410);
    uVar3 = puVar10[1];
    *(undefined8 *)(lVar2 + 0x1438) = *puVar10;
    *(undefined8 *)(lVar2 + 0x1440) = uVar3;
    *(undefined8 *)(lVar2 + 0x1458) = *(undefined8 *)(lVar2 + 0x1438);
  }
  uVar6 = *(undefined8 *)(lVar2 + 0x1438);
  uVar7 = *(undefined8 *)(lVar2 + 0x1440);
  uVar3 = *(undefined8 *)(lVar2 + 0x1428);
  uVar8 = *(undefined8 *)(lVar2 + 0x1448);
  uVar9 = *(undefined8 *)(lVar2 + 0x1450);
  uVar4 = *(undefined8 *)(lVar2 + 0x1430);
  uVar5 = *(undefined8 *)(lVar2 + 0x1458);
  uVar1 = *(undefined4 *)(lVar2 + 0x1460);
  *param_1 = *(undefined8 *)(lVar2 + 0x1420);
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar6;
  param_1[4] = uVar7;
  param_1[5] = uVar8;
  param_1[6] = uVar9;
  param_1[7] = uVar5;
  param_1[8] = CONCAT44(uStack_14,uVar1);
  return param_1;
}




/* FUN_1806f4c40 @ 0x1806f4c40 */

void FUN_1806f4c40(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_180694b80(param_1 + 0x158,param_2,0);
  *(int *)(param_1 + 0x228) = iVar1;
  if (iVar1 != -1) {
    FUN_180694de0(param_1 + 0x158);
    return;
  }
  return;
}




/* FUN_1806f4ce0 @ 0x1806f4ce0 */

ulonglong FUN_1806f4ce0(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar4 = *(ulonglong *)(param_1 + 0xad8);
  lVar3 = *(longlong *)(uVar4 + 0xee8);
  plVar1 = (longlong *)(uVar4 + 0xef0);
  if ((((lVar3 == 0) ||
       (uVar4 = *(ulonglong *)(lVar3 + 0xd0),
       (*(byte *)((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 0x50 + uVar4) & 1) != 0)) &&
      (*(int *)(param_1 + 0x21c) == 1)) &&
     (uVar4 = (ulonglong)(uint)(int)*(float *)(DAT_180da4cb8 + 0xc),
     (int)*(float *)(DAT_180da4cb8 + 0xc) < 2)) {
    iVar2 = *(int *)(*(ulonglong *)(param_1 + 0x588) + 0x24b8);
    uVar4 = *(ulonglong *)(param_1 + 0x588);
    if (((iVar2 != -1) &&
        (uVar4 = (longlong)iVar2, *(char *)((longlong)iVar2 * 0x68 + 0x60 + DAT_180da4e50) == '\0'))
       && (uVar4 = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x140)] - *(longlong *)(param_1 + 0x138),
          (float)(longlong)uVar4 * DAT_180b26804 < DAT_180b26a2c)) goto LAB_1806f4e08;
  }
  if ((*plVar1 == 0) && (*(int *)(param_1 + 0x21c) == 7)) {
    uVar4 = *(ulonglong *)(param_1 + 0x588);
    iVar2 = *(int *)(uVar4 + 0x24b8);
    if (((iVar2 != -1) &&
        (((uVar4 = (longlong)iVar2 * 0x68, 0 < *(int *)(uVar4 + 0x58 + DAT_180da4e50) &&
          (uVar4 = (longlong)iVar2 * 0x68, *(int *)(uVar4 + 0x58 + DAT_180da4e50) < 0xf)) &&
         (uVar4 = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x130)] - *(longlong *)(param_1 + 0x128),
         (float)(longlong)uVar4 * DAT_180b26804 < DAT_180b26a2c)))) &&
       (uVar4 = (ulonglong)(uint)(int)*(float *)(DAT_180da4cb8 + 8),
       (int)*(float *)(DAT_180da4cb8 + 8) == 0)) {
LAB_1806f4e08:
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffffffffffff00;
}




/* FUN_1806f4e40 @ 0x1806f4e40 */

void FUN_1806f4e40(longlong param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x5f4) != '\0') {
    *(undefined4 *)(param_1 + 0x484) = param_2;
    *(undefined4 *)(param_1 + 0x488) = 0;
    uVar1 = FUN_1809dd4e0(param_2);
    *(uint *)(param_1 + 0x474) = (uint)uVar1 ^ DAT_180b28980;
    *(int *)(param_1 + 0x478) = (int)((ulonglong)uVar1 >> 0x20);
    FUN_1801f1eb0((uint *)(param_1 + 0x474));
    return;
  }
  return;
}




/* FUN_1806f5120 @ 0x1806f5120 */

undefined8 FUN_1806f5120(longlong param_1,float param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 local_res8 [4];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar12;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar13;
  undefined1 local_38 [16];
  
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
  iVar4 = -1;
  if ((lVar2 != 0) && (0 < *(int *)(lVar2 + 0x30))) {
    iVar5 = *(int *)(lVar2 + 0xf0);
    uVar3 = *(ulonglong *)((longlong)iVar5 * 0xa0 + 0x50 + *(longlong *)(lVar2 + 0xd0));
    if ((((uVar3 >> 9 & 1) == 0) || (0 < *(short *)(lVar2 + 8))) &&
       (lVar6 = lVar2, (uVar3 >> 1 & 1) != 0)) goto LAB_1806f51f8;
  }
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x888) + 0x21f8);
  lVar6 = 0;
  iVar5 = iVar4;
  if ((-1 < iVar1) &&
     (lVar7 = *(longlong *)(param_1 + 0xad8) + 8 + (longlong)iVar1 * 0x2f8, lVar7 != 0)) {
    if (*(int *)(lVar7 + 0x30) < 1) {
      return 0;
    }
    iVar4 = *(int *)(lVar7 + 0xf0);
    uVar3 = *(ulonglong *)((longlong)iVar4 * 0xa0 + 0x50 + *(longlong *)(lVar7 + 0xd0));
    if (((uVar3 >> 9 & 1) != 0) && (*(short *)(lVar7 + 8) < 1)) {
      return 0;
    }
    if (((byte)uVar3 >> 1 & 1) == 0) {
      iVar4 = FUN_1806be670(lVar7);
    }
    lVar6 = 0;
    if (-1 < iVar4) {
      lVar6 = lVar7;
      iVar5 = iVar4;
    }
  }
LAB_1806f51f8:
  if (lVar6 == 0) {
    return 0;
  }
  uVar9 = *(undefined8 *)(param_1 + 0x888);
  uVar8 = FUN_1806a0c00(uVar9,lVar6,iVar5,lVar2);
  lVar2 = *(longlong *)(param_1 + 0x20);
  uVar10 = CONCAT44(uVar12,*(undefined4 *)(lVar2 + 0x1d0));
  FUN_1806a0ca0(uVar9,lVar2,*(float *)(lVar2 + 0x14) - param_2,uVar8,uVar10,
                CONCAT44(uVar13,DAT_180da5198));
  uVar12 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if ((*(longlong *)(param_1 + 0x620) == lVar6) && (*(int *)(param_1 + 0x63c) == iVar5)) {
    uVar8 = *(undefined4 *)(param_1 + 0x634);
    uVar13 = *(undefined4 *)(param_1 + 0x630);
  }
  else {
    puVar11 = local_res20;
    local_res20[0] = 0xffffffff;
    local_res18[0] = 0xffffffff;
    local_res8[0] = 0xffffffff;
    FUN_1805ecfd0(param_1,lVar6,local_res18,local_res8,puVar11,local_38,iVar5);
    uVar12 = (undefined4)((ulonglong)puVar11 >> 0x20);
    uVar9 = *(undefined8 *)(param_1 + 0x888);
    uVar8 = local_res8[0];
    uVar13 = local_res18[0];
  }
  lVar2 = *(longlong *)(param_1 + 0xab8);
  uVar9 = FUN_1806a12d0(uVar9,lVar2,
                        (float)((&DAT_180d9d9c0)[*(int *)(lVar2 + 0x10448c0)] -
                               *(longlong *)(lVar2 + 0x10448b8)) * DAT_180b26804,uVar13,
                        CONCAT44(uVar12,uVar8));
  return uVar9;
}




/* FUN_1806f5360 @ 0x1806f5360 */

int FUN_1806f5360(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_1805ec460();
  if (iVar1 != -1) {
    iVar2 = *(int *)((longlong)iVar1 * 0xc60 + 0x2d68 + *(longlong *)(param_1 + 0xab8));
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
    }
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
      return iVar2;
    }
  }
  return iVar2;
}




/* FUN_1806f5400 @ 0x1806f5400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1806f5400(longlong param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  
  *param_2 = 0;
  uVar5 = _UNK_180b00a8c;
  uVar4 = _UNK_180b00a88;
  uVar1 = DAT_180b00a84;
  *(undefined4 *)param_3 = DAT_180b00a80;
  *(undefined4 *)((longlong)param_3 + 4) = uVar1;
  *(undefined4 *)(param_3 + 1) = uVar4;
  *(undefined4 *)((longlong)param_3 + 0xc) = uVar5;
  uVar6 = FUN_1805ec460();
  if (-1 < (int)uVar6) {
    lVar2 = *(longlong *)((longlong)(int)uVar6 * 0xc60 + 0x2d70 + *(longlong *)(param_1 + 0xab8));
    uVar1 = *(undefined4 *)(lVar2 + 0x84);
    *param_2 = uVar1;
    uVar3 = *(undefined8 *)(lVar2 + 0x14);
    *param_3 = *(undefined8 *)(lVar2 + 0xc);
    param_3[1] = uVar3;
    return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
  }
  return uVar6 & 0xffffffffffffff00;
}




/* FUN_1806f5490 @ 0x1806f5490 */

void FUN_1806f5490(longlong param_1)

{
  undefined1 local_res8 [32];
  
  if (*(longlong *)(param_1 + 0x2a0) != 0) {
    FUN_180685be0(param_1 + 0x28,*(undefined4 *)(*(longlong *)(param_1 + 0x2a0) + 0x1c),local_res8);
    return;
  }
  FUN_180685be0(param_1 + 0x28,0xffffffff,local_res8);
  return;
}




/* FUN_1806f54f0 @ 0x1806f54f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1806f54f0(undefined8 *param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  lVar4 = FUN_1806686a0(*(longlong *)(param_2 + 0x588),
                        *(undefined4 *)
                         (*(longlong *)(param_2 + 0x588) + 0x2470 + (longlong)param_3 * 0x48));
  uVar3 = _UNK_180b28628;
  uVar2 = DAT_180b27598;
  if (lVar4 != 0) {
    uVar1 = *(undefined4 *)(lVar4 + 0x40);
    *(undefined4 *)param_1 = *(undefined4 *)(lVar4 + 0x44);
    *(undefined4 *)((longlong)param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar2;
    return param_1;
  }
  *param_1 = _DAT_180b28620;
  param_1[1] = uVar3;
  return param_1;
}




/* FUN_1806f55b0 @ 0x1806f55b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806f55b0(longlong param_1,char param_2,char param_3,undefined8 *param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  undefined1 auStack_b8 [32];
  uint local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  uVar3 = _UNK_180ae2678;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  lVar2 = *(longlong *)(param_1 + 0x810);
  if (lVar2 != 0) {
    if (param_3 != '\0') {
      param_2 = *(char *)(*(longlong *)(lVar2 + 0x248) + 0xc0 + (longlong)param_2);
    }
    puVar5 = (uint *)((longlong)param_2 * 0x100 + *(longlong *)(lVar2 + 0x18));
    do {
      LOCK();
      uVar1 = *puVar5;
      *puVar5 = *puVar5 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_98 = puVar5[1];
    uStack_94 = puVar5[2];
    uStack_90 = puVar5[3];
    uStack_8c = puVar5[4];
    uVar3 = *(undefined8 *)(puVar5 + 5);
    uVar4 = *(undefined8 *)(puVar5 + 7);
    *puVar5 = 0;
    local_88 = uVar3;
    uStack_80 = uVar4;
    local_48 = local_98;
    uStack_44 = uStack_94;
    uStack_40 = uStack_90;
    uStack_3c = uStack_8c;
    local_38 = uVar3;
    uStack_30 = uVar4;
    FUN_180737930(&local_78,&local_98);
    *param_4 = local_78;
    param_4[1] = uStack_70;
    param_4[2] = local_68;
    param_4[3] = uStack_60;
    param_4[4] = local_58;
    param_4[5] = uStack_50;
    param_4[6] = uVar3;
    param_4[7] = uVar4;
    return;
  }
  *param_4 = _DAT_180ae2670;
  param_4[1] = uVar3;
  uVar3 = _UNK_180ae2688;
  param_4[2] = _DAT_180ae2680;
  param_4[3] = uVar3;
  uVar3 = _UNK_180ae2698;
  param_4[4] = _DAT_180ae2690;
  param_4[5] = uVar3;
  uVar3 = _UNK_180ae26a8;
  param_4[6] = _DAT_180ae26a0;
  param_4[7] = uVar3;
  return;
}




/* FUN_1806f5740 @ 0x1806f5740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1806f5740(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_2d8 [32];
  undefined4 local_2b8;
  undefined4 local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 local_228 [32];
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 local_194;
  undefined1 local_193;
  undefined1 local_192;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 local_70;
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_2d8;
  local_258 = *param_2;
  uStack_250 = param_2[1];
  local_248 = *(undefined4 *)(param_2 + 2);
  uStack_244 = *(undefined4 *)((longlong)param_2 + 0x14);
  uStack_240 = *(undefined4 *)(param_2 + 3);
  uStack_23c = *(undefined4 *)((longlong)param_2 + 0x1c);
  local_238 = *(undefined4 *)(param_2 + 4);
  uStack_234 = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_230 = *(undefined4 *)(param_2 + 5);
  uStack_22c = *(undefined4 *)((longlong)param_2 + 0x2c);
  FUN_180307470(&local_258,&local_2a8);
  local_288 = *param_3;
  uStack_280 = param_3[1];
  local_278 = *(undefined4 *)(param_3 + 2);
  uStack_274 = *(undefined4 *)((longlong)param_3 + 0x14);
  uStack_270 = *(undefined4 *)(param_3 + 3);
  uStack_26c = *(undefined4 *)((longlong)param_3 + 0x1c);
  local_268 = *(undefined4 *)(param_3 + 4);
  uStack_264 = *(undefined4 *)((longlong)param_3 + 0x24);
  uStack_260 = *(undefined4 *)(param_3 + 5);
  uStack_25c = *(undefined4 *)((longlong)param_3 + 0x2c);
  FUN_180307470(&local_288,&local_2a8);
  lVar2 = *(longlong *)(param_1 + 0x588);
  uVar1 = *(undefined1 *)(lVar2 + 0x2634);
  FUN_1807377b0(&local_298,&local_288);
  FUN_1807377b0(&local_2a8,&local_258);
  if (((*(float *)(param_3 + 6) != 0.0) || (*(float *)((longlong)param_3 + 0x34) != 0.0)) ||
     (*(float *)(param_3 + 7) != 0.0)) {
    uVar3 = param_3[6];
    uVar4 = param_3[7];
    local_2b0 = 0;
    local_2b8 = 2;
    FUN_1807604b0(local_228,*(undefined1 *)(lVar2 + 0x262d),*(undefined1 *)(lVar2 + 0x262f),uVar1);
    *(undefined8 *)(lVar2 + 0x3e40) = uVar3;
    *(undefined8 *)(lVar2 + 0x3e48) = uVar4;
    *(undefined8 *)(lVar2 + 0x3e50) = local_298;
    *(undefined8 *)(lVar2 + 0x3e58) = uStack_290;
    *(undefined1 *)(lVar2 + 0x3ed4) = local_194;
    *(undefined8 *)(lVar2 + 0x3fe0) = local_88;
    *(undefined8 *)(lVar2 + 0x3fe8) = uStack_80;
    *(undefined1 *)(lVar2 + 0x3ed5) = local_193;
    *(undefined8 *)(lVar2 + 0x3e60) = local_208;
    *(undefined8 *)(lVar2 + 0x3e68) = uStack_200;
    *(undefined8 *)(lVar2 + 0x3e70) = local_1f8;
    *(undefined8 *)(lVar2 + 0x3e78) = uStack_1f0;
    *(undefined8 *)(lVar2 + 16000) = local_1e8;
    *(undefined8 *)(lVar2 + 0x3e88) = uStack_1e0;
    *(undefined8 *)(lVar2 + 0x3e90) = local_1d8;
    *(undefined8 *)(lVar2 + 0x3e98) = uStack_1d0;
    *(undefined1 *)(lVar2 + 0x3ed6) = local_192;
    *(undefined8 *)(lVar2 + 0x3ea0) = local_1c8;
    *(undefined8 *)(lVar2 + 0x3ea8) = uStack_1c0;
    *(undefined1 *)(lVar2 + 0x3ff4) = local_74;
    *(undefined4 *)(lVar2 + 0x3ff0) = local_78;
    *(undefined8 *)(lVar2 + 0x3eb0) = local_1b8;
    *(undefined8 *)(lVar2 + 0x3eb8) = uStack_1b0;
    *(undefined4 *)(lVar2 + 0x3ff8) = local_70;
    *(undefined4 *)(lVar2 + 0x3ed0) = 7;
    *(undefined4 *)(lVar2 + 0x3ec0) = local_1a8;
    *(undefined4 *)(lVar2 + 0x3ec4) = uStack_1a4;
    *(undefined4 *)(lVar2 + 0x3ec8) = uStack_1a0;
    *(undefined4 *)(lVar2 + 0x3ecc) = uStack_19c;
    *(undefined1 *)(lVar2 + 0x4010) = 1;
    *(undefined4 *)(lVar2 + 0x4004) = 0x3f800000;
    *(undefined4 *)(lVar2 + 0x4008) = 0x40400000;
    *(undefined4 *)(lVar2 + 0x400c) = 0x42200000;
  }
  if (((*(float *)(param_2 + 6) != 0.0) || (*(float *)((longlong)param_2 + 0x34) != 0.0)) ||
     (*(float *)(param_2 + 7) != 0.0)) {
    uVar3 = param_2[6];
    uVar4 = param_2[7];
    local_2b0 = 0;
    local_2b8 = 2;
    FUN_1807604b0(local_228,*(undefined1 *)(lVar2 + 0x262e),*(undefined1 *)(lVar2 + 0x2630),uVar1);
    *(undefined8 *)(lVar2 + 0x4030) = uVar3;
    *(undefined8 *)(lVar2 + 0x4038) = uVar4;
    *(undefined8 *)(lVar2 + 0x4040) = local_2a8;
    *(undefined8 *)(lVar2 + 0x4048) = uStack_2a0;
    *(undefined1 *)(lVar2 + 0x40c4) = local_194;
    *(undefined8 *)(lVar2 + 0x41d0) = local_88;
    *(undefined8 *)(lVar2 + 0x41d8) = uStack_80;
    *(undefined1 *)(lVar2 + 0x40c5) = local_193;
    *(undefined8 *)(lVar2 + 0x4050) = local_208;
    *(undefined8 *)(lVar2 + 0x4058) = uStack_200;
    *(undefined8 *)(lVar2 + 0x4060) = local_1f8;
    *(undefined8 *)(lVar2 + 0x4068) = uStack_1f0;
    *(undefined8 *)(lVar2 + 0x4070) = local_1e8;
    *(undefined8 *)(lVar2 + 0x4078) = uStack_1e0;
    *(undefined8 *)(lVar2 + 0x4080) = local_1d8;
    *(undefined8 *)(lVar2 + 0x4088) = uStack_1d0;
    *(undefined1 *)(lVar2 + 0x40c6) = local_192;
    *(undefined8 *)(lVar2 + 0x4090) = local_1c8;
    *(undefined8 *)(lVar2 + 0x4098) = uStack_1c0;
    *(undefined1 *)(lVar2 + 0x41e4) = local_74;
    *(undefined4 *)(lVar2 + 0x41e0) = local_78;
    *(undefined8 *)(lVar2 + 0x40a0) = local_1b8;
    *(undefined8 *)(lVar2 + 0x40a8) = uStack_1b0;
    *(undefined4 *)(lVar2 + 0x41e8) = local_70;
    *(undefined4 *)(lVar2 + 0x40c0) = 7;
    *(undefined4 *)(lVar2 + 0x40b0) = local_1a8;
    *(undefined4 *)(lVar2 + 0x40b4) = uStack_1a4;
    *(undefined4 *)(lVar2 + 0x40b8) = uStack_1a0;
    *(undefined4 *)(lVar2 + 0x40bc) = uStack_19c;
    *(undefined1 *)(lVar2 + 0x4200) = 1;
    *(undefined4 *)(lVar2 + 0x41f4) = 0x3f800000;
    *(undefined4 *)(lVar2 + 0x41f8) = 0x40400000;
    *(undefined4 *)(lVar2 + 0x41fc) = 0x42200000;
  }
  FUN_1805f6a70(param_1,0x400,0xffff);
  return 1;
}




/* FUN_1806f5aa0 @ 0x1806f5aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1806f5aa0(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_338 [32];
  undefined4 local_318;
  undefined4 local_310;
  undefined4 local_288;
  undefined1 local_278 [128];
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 local_1e4;
  undefined1 local_1e3;
  undefined1 local_1e2;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined1 local_c4;
  undefined4 local_c0;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_338;
  lVar2 = *(longlong *)(param_1 + 0x588);
  uVar3 = *param_2;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  uVar1 = *(undefined1 *)(lVar2 + 0x2634);
  uVar7 = param_2[4];
  uVar8 = param_2[5];
  local_310 = 0;
  uVar9 = param_2[6];
  uVar10 = param_2[7];
  uVar11 = *param_3;
  uVar12 = param_3[1];
  local_318 = 2;
  uVar13 = param_3[2];
  uVar14 = param_3[3];
  uVar15 = param_3[4];
  uVar16 = param_3[5];
  uVar17 = param_3[6];
  uVar18 = param_3[7];
  local_288 = param_4;
  FUN_1807604b0(local_278,*(undefined1 *)(lVar2 + 0x262d),*(undefined1 *)(lVar2 + 0x262f),uVar1);
  *(undefined8 *)(lVar2 + 0x3e40) = uVar3;
  *(undefined8 *)(lVar2 + 0x3e48) = uVar4;
  *(undefined8 *)(lVar2 + 0x3e50) = uVar5;
  *(undefined8 *)(lVar2 + 0x3e58) = uVar6;
  *(undefined8 *)(lVar2 + 0x3e60) = uVar7;
  *(undefined8 *)(lVar2 + 0x3e68) = uVar8;
  *(undefined8 *)(lVar2 + 0x3e70) = uVar9;
  *(undefined8 *)(lVar2 + 0x3e78) = uVar10;
  *(undefined8 *)(lVar2 + 16000) = uVar11;
  *(undefined8 *)(lVar2 + 0x3e88) = uVar12;
  *(undefined8 *)(lVar2 + 0x3e90) = uVar13;
  *(undefined8 *)(lVar2 + 0x3e98) = uVar14;
  *(undefined8 *)(lVar2 + 0x3ea0) = uVar15;
  *(undefined8 *)(lVar2 + 0x3ea8) = uVar16;
  *(undefined8 *)(lVar2 + 0x3fe0) = local_d8;
  *(undefined8 *)(lVar2 + 0x3fe8) = uStack_d0;
  *(undefined4 *)(lVar2 + 0x3ed0) = 8;
  *(undefined8 *)(lVar2 + 0x3eb0) = uVar17;
  *(undefined8 *)(lVar2 + 0x3eb8) = uVar18;
  *(undefined1 *)(lVar2 + 0x4010) = 1;
  local_1f8 = local_288;
  *(undefined1 *)(lVar2 + 0x3ed4) = local_1e4;
  *(undefined1 *)(lVar2 + 0x3ed5) = local_1e3;
  *(undefined1 *)(lVar2 + 0x3ed6) = local_1e2;
  *(undefined1 *)(lVar2 + 0x3ff4) = local_c4;
  *(undefined4 *)(lVar2 + 0x3ff0) = local_c8;
  *(undefined4 *)(lVar2 + 0x3ff8) = local_c0;
  *(undefined4 *)(lVar2 + 0x3ec0) = local_288;
  *(undefined4 *)(lVar2 + 0x3ec4) = uStack_1f4;
  *(undefined4 *)(lVar2 + 0x3ec8) = uStack_1f0;
  *(undefined4 *)(lVar2 + 0x3ecc) = uStack_1ec;
  *(undefined4 *)(lVar2 + 0x4004) = 0x3f800000;
  *(undefined4 *)(lVar2 + 0x4008) = 0x40400000;
  *(undefined4 *)(lVar2 + 0x400c) = 0x42200000;
  uVar3 = *param_2;
  uVar4 = param_2[1];
  local_310 = 0;
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  local_318 = 2;
  uVar7 = param_2[4];
  uVar8 = param_2[5];
  uVar9 = param_2[6];
  uVar10 = param_2[7];
  uVar11 = *param_3;
  uVar12 = param_3[1];
  uVar13 = param_3[2];
  uVar14 = param_3[3];
  uVar15 = param_3[4];
  uVar16 = param_3[5];
  uVar17 = param_3[6];
  uVar18 = param_3[7];
  local_288 = param_4;
  FUN_1807604b0(local_278,*(undefined1 *)(lVar2 + 0x262e),*(undefined1 *)(lVar2 + 0x2630),uVar1);
  local_1f8 = local_288;
  *(undefined1 *)(lVar2 + 0x40c4) = local_1e4;
  *(undefined1 *)(lVar2 + 0x40c5) = local_1e3;
  *(undefined1 *)(lVar2 + 0x40c6) = local_1e2;
  *(undefined1 *)(lVar2 + 0x41e4) = local_c4;
  *(undefined4 *)(lVar2 + 0x40c0) = 8;
  *(undefined8 *)(lVar2 + 0x4030) = uVar3;
  *(undefined8 *)(lVar2 + 0x4038) = uVar4;
  *(undefined8 *)(lVar2 + 0x4040) = uVar5;
  *(undefined8 *)(lVar2 + 0x4048) = uVar6;
  *(undefined8 *)(lVar2 + 0x4050) = uVar7;
  *(undefined8 *)(lVar2 + 0x4058) = uVar8;
  *(undefined8 *)(lVar2 + 0x4060) = uVar9;
  *(undefined8 *)(lVar2 + 0x4068) = uVar10;
  *(undefined8 *)(lVar2 + 0x4070) = uVar11;
  *(undefined8 *)(lVar2 + 0x4078) = uVar12;
  *(undefined8 *)(lVar2 + 0x4080) = uVar13;
  *(undefined8 *)(lVar2 + 0x4088) = uVar14;
  *(undefined8 *)(lVar2 + 0x4090) = uVar15;
  *(undefined8 *)(lVar2 + 0x4098) = uVar16;
  *(undefined8 *)(lVar2 + 0x41d0) = local_d8;
  *(undefined8 *)(lVar2 + 0x41d8) = uStack_d0;
  *(undefined4 *)(lVar2 + 0x41e0) = local_c8;
  *(undefined8 *)(lVar2 + 0x40a0) = uVar17;
  *(undefined8 *)(lVar2 + 0x40a8) = uVar18;
  *(undefined4 *)(lVar2 + 0x40b0) = local_288;
  *(undefined4 *)(lVar2 + 0x40b4) = uStack_1f4;
  *(undefined4 *)(lVar2 + 0x40b8) = uStack_1f0;
  *(undefined4 *)(lVar2 + 0x40bc) = uStack_1ec;
  *(undefined4 *)(lVar2 + 0x41e8) = local_c0;
  *(undefined1 *)(lVar2 + 0x4200) = 1;
  *(undefined4 *)(lVar2 + 0x41f4) = 0x3f800000;
  *(undefined4 *)(lVar2 + 0x41f8) = 0x40400000;
  *(undefined4 *)(lVar2 + 0x41fc) = 0x42200000;
  FUN_1805f6a70(param_1,0x400,0xffff);
  return 1;
}




/* FUN_1806f5e40 @ 0x1806f5e40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1806f5e40(undefined8 *param_1,longlong param_2,undefined1 param_3,int param_4,undefined4 param_5
             )

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 local_58 [32];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  uVar3 = _UNK_180ae2688;
  uVar2 = _DAT_180ae2680;
  uVar6 = _UNK_180ae2678;
  if ((param_2 != 0) && (*(longlong *)(param_2 + 0x810) != 0)) {
    iVar1 = *(int *)(DAT_180da4c58 + (longlong)param_4 * 4);
    if (iVar1 == -1) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(DAT_180da4c78 + (longlong)iVar1 * 8);
    }
    lVar5 = FUN_18048f670(*(undefined8 *)(*(longlong *)(param_2 + 0x810) + 0x248),local_58,uVar6,
                          param_3,param_5,0);
    FUN_180737930(&local_38);
    *param_1 = local_38;
    param_1[1] = uStack_30;
    param_1[2] = local_28;
    param_1[3] = uStack_20;
    param_1[4] = local_18;
    param_1[5] = uStack_10;
    uVar6 = *(undefined8 *)(lVar5 + 0x18);
    param_1[6] = *(undefined8 *)(lVar5 + 0x10);
    param_1[7] = uVar6;
    return param_1;
  }
  *param_1 = _DAT_180ae2670;
  param_1[1] = uVar6;
  uVar4 = _UNK_180ae2698;
  uVar6 = _DAT_180ae2690;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar3 = _UNK_180ae26a8;
  uVar2 = _DAT_180ae26a0;
  param_1[4] = uVar6;
  param_1[5] = uVar4;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  return param_1;
}




/* FUN_1806f5f30 @ 0x1806f5f30 */

void FUN_1806f5f30(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  float *pfVar4;
  float local_res8;
  float fStackX_c;
  float local_18;
  float fStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (((*(int *)(param_1 + 0x568) == 1) && (lVar1 = *(longlong *)(param_1 + 0x888), lVar1 != 0)) &&
     (*(char *)(lVar1 + 0x15a0) != '\0')) {
    lVar2 = *(longlong *)(lVar1 + 0x1588);
    if (lVar2 == 0) {
      uVar3 = *(undefined8 *)(lVar1 + 0x1540);
    }
    else {
      uVar3 = CONCAT44(*(float *)(lVar1 + 0x1590) * *(float *)(lVar2 + 0x74) +
                       *(float *)(lVar1 + 0x1594) * *(float *)(lVar2 + 0x84) +
                       *(float *)(lVar1 + 0x1598) * *(float *)(lVar2 + 0x94) +
                       *(float *)(lVar2 + 0xa4),
                       *(float *)(lVar1 + 0x1594) * *(float *)(lVar2 + 0x80) +
                       *(float *)(lVar1 + 0x1590) * *(float *)(lVar2 + 0x70) +
                       *(float *)(lVar1 + 0x1598) * *(float *)(lVar2 + 0x90) +
                       *(float *)(lVar2 + 0xa0));
    }
    pfVar4 = (float *)(*(longlong *)(param_1 + 0x20) + 0xc);
    local_res8 = (float)uVar3;
    fStackX_c = (float)((ulonglong)uVar3 >> 0x20);
    local_18 = local_res8 - *pfVar4;
    fStack_14 = fStackX_c - *(float *)(*(longlong *)(param_1 + 0x20) + 0x10);
    local_10 = 0;
    local_c = DAT_180b27598;
    FUN_18072ee90(DAT_180d9d9f8,pfVar4,&local_18,0xffffff00,0,0);
  }
  return;
}




/* FUN_1806f6070 @ 0x1806f6070 */

void FUN_1806f6070(longlong param_1,char param_2)

{
  longlong lVar1;
  
  FUN_1806f8350(*(undefined8 *)(param_1 + 0x20));
  if ((param_2 == '\0') && (*(char *)(param_1 + 0xb64) != '\0')) {
    lVar1 = *(longlong *)(param_1 + 0x908);
    *(undefined1 *)(lVar1 + 0x2c) = 0;
    *(undefined4 *)(lVar1 + 0x54) = 0;
  }
  return;
}




/* FUN_1806f60e0 @ 0x1806f60e0 */

undefined8 * FUN_1806f60e0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_18 [16];
  
  puVar2 = (undefined8 *)FUN_180669fc0(*(undefined8 *)(param_2 + 0x588),local_18);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}




/* FUN_1806f6110 @ 0x1806f6110 */

undefined4 FUN_1806f6110(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_180758490(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c0) + 0x48)
                        + 0x60,0);
  return *(undefined4 *)(lVar1 + 0x10);
}




/* FUN_1806f62c0 @ 0x1806f62c0 */

void FUN_1806f62c0(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_180b26b48;
  uVar2 = DAT_180b269d0;
  lVar1 = *(longlong *)(param_1 + 0x888);
  if (*(int *)(lVar1 + 0x2204) != param_2) {
    *(int *)(lVar1 + 0x2204) = param_2;
    agent_ai_reset_simple_behavior_randomized_delay(lVar1,uVar2,uVar3);
    *(undefined4 *)(lVar1 + 0x1804) = 0;
    *(undefined8 *)(lVar1 + 0x13c8) = (&DAT_180d9d9c0)[*(int *)(lVar1 + 0x13d0)];
  }
  return;
}




/* FUN_1806f6440 @ 0x1806f6440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806f6440(longlong param_1,float *param_2,float *param_3,float *param_4)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  ulonglong local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined1 local_278 [220];
  undefined4 local_19c;
  float local_180;
  
  pfVar6 = param_3;
  FUN_1806f66b0(local_278,
                *(longlong *)(param_1 + 0xab8) + 0xc58750 +
                (longlong)*(int *)(param_1 + 0x10) * 0x230);
  fVar3 = DAT_180b26c00;
  fVar2 = DAT_180b26924;
  lVar1 = *(longlong *)(param_1 + 0x20);
  iVar5 = 0;
  local_19c = 1;
  fVar9 = 0.0;
  fVar8 = 0.0;
  local_358 = *(undefined8 *)(lVar1 + 8);
  uStack_350 = *(undefined8 *)(lVar1 + 0x10);
  uStack_340 = *(undefined8 *)(lVar1 + 0x20);
  local_338 = *(undefined8 *)(lVar1 + 0x28);
  uStack_330 = *(undefined8 *)(lVar1 + 0x30);
  local_328 = *(undefined8 *)(lVar1 + 0x38);
  uStack_320 = *(undefined8 *)(lVar1 + 0x40);
  local_318 = *(undefined8 *)(lVar1 + 0x48);
  uStack_310 = *(undefined8 *)(lVar1 + 0x50);
  local_308 = *(undefined8 *)(lVar1 + 0x58);
  uStack_300 = *(undefined8 *)(lVar1 + 0x60);
  uStack_2e0 = *(undefined8 *)(lVar1 + 0x80);
  uStack_2d0 = *(undefined8 *)(lVar1 + 0x90);
  local_2c8 = *(undefined8 *)(lVar1 + 0x98);
  uStack_2c0 = *(undefined8 *)(lVar1 + 0xa0);
  local_2b8 = *(undefined8 *)(lVar1 + 0xa8);
  uStack_2b0 = *(undefined8 *)(lVar1 + 0xb0);
  local_2a8 = *(undefined8 *)(lVar1 + 0xb8);
  uStack_2a0 = *(undefined8 *)(lVar1 + 0xc0);
  local_298 = *(undefined8 *)(lVar1 + 200);
  uStack_290 = *(undefined8 *)(lVar1 + 0xd0);
  local_288 = *(undefined8 *)(lVar1 + 0xd8);
  local_2d8._4_4_ = (float)((ulonglong)*(undefined8 *)(lVar1 + 0x88) >> 0x20);
  local_2f8 = _DAT_180b28730;
  uStack_2f0 = _UNK_180b28738;
  local_348._4_4_ = (float)((ulonglong)*(undefined8 *)(lVar1 + 0x18) >> 0x20);
  fVar7 = local_348._4_4_ * local_348._4_4_;
  local_2e8 = *(ulonglong *)(lVar1 + 0x78) & 0xffffffff;
  local_348 = *(undefined8 *)(lVar1 + 0x18);
  uVar4 = *(undefined8 *)(lVar1 + 0x88);
  if (local_2d8._4_4_ <= SQRT((float)uStack_340 * (float)uStack_340 + fVar7)) {
    *param_2 = 0.0;
    *pfVar6 = local_2d8._4_4_;
  }
  else {
    do {
      local_2d8 = uVar4;
      FUN_180676dd0(*(undefined8 *)(param_1 + 0xab8),fVar2,local_278,&local_358,PTR_180ae1378);
      fVar9 = fVar9 + fVar2;
      if (((float)iVar5 * fVar3 < fVar9) && (iVar5 < 10)) {
        iVar5 = iVar5 + 1;
        *param_4 = SQRT((float)uStack_340 * (float)uStack_340 + local_348._4_4_ * local_348._4_4_);
        param_4 = param_4 + 1;
      }
      fVar7 = SQRT((float)uStack_340 * (float)uStack_340 + local_348._4_4_ * local_348._4_4_);
      if (local_180 * local_2d8._4_4_ <= fVar7) {
        fVar8 = fVar8 + fVar2;
      }
      uVar4 = local_2d8;
    } while (fVar7 < local_2d8._4_4_);
    *param_2 = fVar8;
    *param_3 = local_2d8._4_4_;
  }
  return;
}




/* FUN_1806f66b0 @ 0x1806f66b0 */

undefined8 * FUN_1806f66b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[1] = param_2[1];
  *param_1 = *param_2;
  param_1[2] = param_2[2];
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined1 *)((longlong)param_1 + 0x2c) = *(undefined1 *)((longlong)param_2 + 0x2c);
  uVar1 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar1;
  param_1[8] = param_2[8];
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_2 + 0x4c);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_2 + 0x54);
  uVar1 = param_2[0xc];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = uVar1;
  uVar1 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = uVar1;
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_2 + 0xf);
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x13);
  *(undefined4 *)((longlong)param_1 + 0x9c) = *(undefined4 *)((longlong)param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((longlong)param_1 + 0xa4) = *(undefined4 *)((longlong)param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_2 + 0x15);
  *(undefined1 *)((longlong)param_1 + 0xac) = *(undefined1 *)((longlong)param_2 + 0xac);
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0x16);
  *(undefined4 *)((longlong)param_1 + 0xb4) = *(undefined4 *)((longlong)param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0x17);
  *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)((longlong)param_2 + 0xbc);
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
  *(undefined1 *)((longlong)param_1 + 0xc1) = *(undefined1 *)((longlong)param_2 + 0xc1);
  *(undefined1 *)((longlong)param_1 + 0xc2) = *(undefined1 *)((longlong)param_2 + 0xc2);
  *(undefined1 *)((longlong)param_1 + 0xc3) = *(undefined1 *)((longlong)param_2 + 0xc3);
  *(undefined1 *)((longlong)param_1 + 0xc4) = *(undefined1 *)((longlong)param_2 + 0xc4);
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 0x19);
  *(undefined4 *)((longlong)param_1 + 0xcc) = *(undefined4 *)((longlong)param_2 + 0xcc);
  *(undefined4 *)(param_1 + 0x1a) = *(undefined4 *)(param_2 + 0x1a);
  *(undefined4 *)((longlong)param_1 + 0xd4) = *(undefined4 *)((longlong)param_2 + 0xd4);
  *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_2 + 0x1b);
  *(undefined4 *)((longlong)param_1 + 0xdc) = *(undefined4 *)((longlong)param_2 + 0xdc);
  param_1[0x1c] = param_2[0x1c];
  *(undefined4 *)(param_1 + 0x1d) = *(undefined4 *)(param_2 + 0x1d);
  *(undefined4 *)((longlong)param_1 + 0xec) = *(undefined4 *)((longlong)param_2 + 0xec);
  *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x1e);
  *(undefined4 *)((longlong)param_1 + 0xf4) = *(undefined4 *)((longlong)param_2 + 0xf4);
  *(undefined4 *)(param_1 + 0x1f) = *(undefined4 *)(param_2 + 0x1f);
  *(undefined4 *)((longlong)param_1 + 0xfc) = *(undefined4 *)((longlong)param_2 + 0xfc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)((longlong)param_1 + 0x104) = *(undefined4 *)((longlong)param_2 + 0x104);
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_2 + 0x21);
  param_1[0x22] = param_2[0x22];
  *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(param_2 + 0x23);
  *(undefined1 *)((longlong)param_1 + 0x11c) = *(undefined1 *)((longlong)param_2 + 0x11c);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined1 *)((longlong)param_1 + 0x124) = *(undefined1 *)((longlong)param_2 + 0x124);
  uVar1 = param_2[0x26];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = uVar1;
  uVar1 = param_2[0x28];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = uVar1;
  uVar1 = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = uVar1;
  uVar1 = param_2[0x2c];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = uVar1;
  *(undefined4 *)(param_1 + 0x2d) = *(undefined4 *)(param_2 + 0x2d);
  *(undefined4 *)((longlong)param_1 + 0x16c) = *(undefined4 *)((longlong)param_2 + 0x16c);
  *(undefined4 *)(param_1 + 0x2e) = *(undefined4 *)(param_2 + 0x2e);
  *(undefined4 *)((longlong)param_1 + 0x174) = *(undefined4 *)((longlong)param_2 + 0x174);
  *(undefined4 *)(param_1 + 0x2f) = *(undefined4 *)(param_2 + 0x2f);
  *(undefined4 *)((longlong)param_1 + 0x17c) = *(undefined4 *)((longlong)param_2 + 0x17c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)((longlong)param_1 + 0x184) = *(undefined4 *)((longlong)param_2 + 0x184);
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(param_2 + 0x31);
  *(undefined4 *)((longlong)param_1 + 0x18c) = *(undefined4 *)((longlong)param_2 + 0x18c);
  *(undefined4 *)(param_1 + 0x32) = *(undefined4 *)(param_2 + 0x32);
  *(undefined4 *)((longlong)param_1 + 0x194) = *(undefined4 *)((longlong)param_2 + 0x194);
  *(undefined4 *)(param_1 + 0x33) = *(undefined4 *)(param_2 + 0x33);
  *(undefined4 *)((longlong)param_1 + 0x19c) = *(undefined4 *)((longlong)param_2 + 0x19c);
  *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_2 + 0x34);
  *(undefined4 *)((longlong)param_1 + 0x1a4) = *(undefined4 *)((longlong)param_2 + 0x1a4);
  *(undefined4 *)(param_1 + 0x35) = *(undefined4 *)(param_2 + 0x35);
  *(undefined4 *)((longlong)param_1 + 0x1ac) = *(undefined4 *)((longlong)param_2 + 0x1ac);
  *(undefined1 *)(param_1 + 0x36) = *(undefined1 *)(param_2 + 0x36);
  uVar1 = *(undefined8 *)((longlong)param_2 + 0x1bc);
  *(undefined8 *)((longlong)param_1 + 0x1b4) = *(undefined8 *)((longlong)param_2 + 0x1b4);
  *(undefined8 *)((longlong)param_1 + 0x1bc) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x1c4) = *(undefined4 *)((longlong)param_2 + 0x1c4);
  *(undefined1 *)(param_1 + 0x39) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)((longlong)param_1 + 0x1c9) = *(undefined1 *)((longlong)param_2 + 0x1c9);
  *(undefined4 *)((longlong)param_1 + 0x1cc) = *(undefined4 *)((longlong)param_2 + 0x1cc);
  *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x3a);
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  *(undefined4 *)(param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x3e);
  param_1[0x3f] = param_2[0x3f];
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((longlong)param_1 + 0x204) = *(undefined4 *)((longlong)param_2 + 0x204);
  *(undefined4 *)(param_1 + 0x41) = *(undefined4 *)(param_2 + 0x41);
  *(undefined4 *)((longlong)param_1 + 0x20c) = *(undefined4 *)((longlong)param_2 + 0x20c);
  uVar1 = param_2[0x43];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = uVar1;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined1 *)((longlong)param_1 + 0x224) = *(undefined1 *)((longlong)param_2 + 0x224);
  *(undefined1 *)((longlong)param_1 + 0x225) = *(undefined1 *)((longlong)param_2 + 0x225);
  param_1[0x45] = param_2[0x45];
  return param_1;
}




/* FUN_1806f6b50 @ 0x1806f6b50 */

undefined8 FUN_1806f6b50(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)(*(longlong *)(**(longlong **)(param_1 + 0x888) + 0xad8) + 0xee8);
  if ((lVar1 != 0) && (0 < *(int *)(lVar1 + 0x30))) {
    uVar2 = *(ulonglong *)
             ((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar1 + 0xd0));
    if ((((uVar2 >> 9 & 1) == 0) || (0 < *(short *)(lVar1 + 8))) && ((uVar2 >> 1 & 1) != 0)) {
      uVar3 = FUN_1806a0d60(*(longlong **)(param_1 + 0x888),lVar1,(longlong)*(int *)(lVar1 + 0xf0),
                            lVar1,0,0);
      return uVar3;
    }
  }
  return 0;
}




/* FUN_1806f6bf0 @ 0x1806f6bf0 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_1806f6bf0(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,float *param_5,
             int param_6)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar12;
  float *pfVar13;
  longlong lVar14;
  int iVar15;
  char cVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_res8;
  int local_res10;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_128;
  longlong local_120;
  float local_118;
  float local_114;
  float local_108;
  float local_104;
  float local_e8;
  float local_e4;
  float local_d8;
  float fStack_d4;
  undefined8 local_c8;
  undefined8 local_c0;
  longlong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined4 local_88;
  float local_80;
  float fStack_7c;
  float local_70;
  float fStack_6c;
  
  pfVar13 = param_5;
  lVar7 = **(longlong **)(param_1 + 0x28);
  local_120 = *(longlong *)(lVar7 + 0xab8);
  if ((*param_5 == 0.0) && (param_5[1] == 0.0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  lVar2 = *(longlong *)(lVar7 + 3000);
  if ((lVar2 != 0) && (*(int *)(lVar2 + 0x130) == param_2)) {
    return 1;
  }
  local_res10 = param_2;
  if (*(char *)(param_1 + 0x1174) != '\0') {
    local_res8 = 0;
    if (*(int *)(param_1 + 0x1c) == 1) {
      if (-1 < param_6) {
        local_res8 = *(longlong *)((longlong)param_6 * 0xc60 + 0x3908 + local_120);
      }
    }
    else {
      if (*(char *)(param_1 + 0xb0) != '\0') {
        puVar6 = (undefined8 *)FUN_1805e5600(param_1 + 0x50,&local_d8,param_1 + 0x58);
        uVar8 = puVar6[1];
        *(undefined8 *)(param_1 + 0x80) = *puVar6;
        *(undefined8 *)(param_1 + 0x88) = uVar8;
        *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x80);
      }
      local_c8 = *(undefined8 *)(param_1 + 0x68);
      local_b0 = *(undefined8 *)(param_1 + 0x80);
      uStack_a8 = *(undefined8 *)(param_1 + 0x88);
      local_c0 = *(undefined8 *)(param_1 + 0x70);
      local_a0 = *(undefined4 *)(param_1 + 0x90);
      uStack_9c = *(undefined4 *)(param_1 + 0x94);
      uStack_98 = *(undefined4 *)(param_1 + 0x98);
      uStack_94 = *(undefined4 *)(param_1 + 0x9c);
      local_b8 = *(longlong *)(param_1 + 0x78);
      local_90 = *(undefined8 *)(param_1 + 0xa0);
      local_88 = *(undefined4 *)(param_1 + 0xa8);
      FUN_1805552b0(&local_c8);
      local_res8 = local_b8;
    }
    fVar17 = DAT_180b26804;
    lVar1 = param_1 + 0x148;
    if (*(char *)(param_1 + 0x116c) == '\0') {
      iVar15 = (int)(*(longlong *)(param_1 + 0x1150) - *(longlong *)(param_1 + 0x1148) >> 5);
    }
    else {
      iVar15 = *(int *)(param_1 + 0x1168);
    }
    lVar9 = (longlong)*(int *)(param_1 + 0x1170);
    if (*(int *)(param_1 + 0x1170) < iVar15) {
      lVar11 = lVar9 * 0x20;
      lVar14 = lVar1;
      if (*(char *)(param_1 + 0x116c) == '\0') {
        lVar14 = *(longlong *)(param_1 + 0x1148);
      }
      lVar10 = *(longlong *)(lVar14 + (lVar9 * 8 + 2) * 4);
      if ((lVar10 == 0) || ((*(byte *)(lVar10 + 0x139) & 4) == 0)) {
        uVar8 = *(undefined8 *)(lVar14 + lVar9 * 0x20);
      }
      else {
        FUN_1804134d0(lVar10,&local_118);
        fVar18 = *(float *)(lVar14 + lVar11 + 4);
        local_138 = CONCAT44(fVar18 * local_104 + *(float *)(lVar14 + lVar11) * local_114 + local_e4
                             ,fVar18 * local_108 + *(float *)(lVar14 + lVar11) * local_118 +
                              local_e8);
        uVar8 = local_138;
      }
      pfVar12 = (float *)(*(longlong *)(lVar7 + 0x20) + 0xc);
      local_148._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
      local_148._0_4_ = (float)uVar8;
      fVar19 = local_148._4_4_ - *(float *)(*(longlong *)(lVar7 + 0x20) + 0x10);
      fVar18 = (float)local_148 - *pfVar12;
      local_140 = CONCAT44(fVar19,fVar18);
      local_148 = uVar8;
      if ((!bVar4) || (0.0 < fVar19 * pfVar13[1] + fVar18 * *pfVar13)) {
        lVar7 = lVar1;
        if (*(char *)(param_1 + 0x116c) == '\0') {
          lVar7 = *(longlong *)(param_1 + 0x1148);
        }
        lVar9 = local_res8;
        if (*(longlong *)(lVar7 + ((longlong)*(int *)(param_1 + 0x1170) * 8 + 2) * 4) != 0) {
          lVar7 = lVar1;
          if (*(char *)(param_1 + 0x116c) == '\0') {
            lVar7 = *(longlong *)(param_1 + 0x1148);
          }
          lVar9 = *(longlong *)(lVar7 + ((longlong)*(int *)(param_1 + 0x1170) * 8 + 2) * 4);
        }
        if ((lVar2 != 0) && (lVar9 != 0)) {
          if (lVar2 == lVar9) {
            cVar16 = *(int *)(lVar2 + 0x130) == param_2;
          }
          else {
            fVar18 = fVar18 * fVar18 + fVar19 * fVar19;
            if (fVar18 < fVar17) goto LAB_1806f6f13;
            cVar16 = FUN_1806f7e40(*(longlong *)(local_120 + 0x18) + 0x2da0,lVar2,fVar18,pfVar12,
                                   &local_140,0,param_2);
          }
          if (cVar16 != '\0') {
            return 1;
          }
        }
      }
    }
LAB_1806f6f13:
    iVar15 = *(int *)(param_1 + 0x1170);
    iVar3 = iVar15;
    do {
      iVar3 = iVar3 + 1;
      cVar16 = *(char *)(param_1 + 0x116c);
      if (cVar16 == '\0') {
        iVar5 = (int)(*(longlong *)(param_1 + 0x1150) - *(longlong *)(param_1 + 0x1148) >> 5);
      }
      else {
        iVar5 = *(int *)(param_1 + 0x1168);
      }
      if (iVar5 + -1 <= iVar15) {
        return 0;
      }
      lVar9 = (longlong)iVar3;
      lVar14 = lVar9 * 0x20;
      lVar7 = lVar1;
      if (cVar16 == '\0') {
        lVar7 = *(longlong *)(param_1 + 0x1148);
      }
      if (*(longlong *)(lVar7 + (lVar9 * 8 + 2) * 4) == lVar2) {
        return 0;
      }
      lVar7 = lVar1;
      if (cVar16 == '\0') {
        lVar7 = *(longlong *)(param_1 + 0x1148);
      }
      lVar11 = *(longlong *)(lVar7 + (lVar9 * 8 + 2) * 4);
      if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
        local_128 = *(undefined8 *)(lVar7 + lVar9 * 0x20);
      }
      else {
        FUN_1804134d0(lVar11,&local_118);
        cVar16 = *(char *)(param_1 + 0x116c);
        local_80 = local_108 * *(float *)(lVar14 + 4 + lVar7) +
                   local_118 * *(float *)(lVar14 + lVar7) + local_e8;
        fStack_7c = local_104 * *(float *)(lVar14 + 4 + lVar7) +
                    local_114 * *(float *)(lVar14 + lVar7) + local_e4;
        local_128 = CONCAT44(fStack_7c,local_80);
      }
      lVar9 = (longlong)iVar15;
      lVar11 = lVar9 * 0x20;
      lVar7 = lVar1;
      if (cVar16 == '\0') {
        lVar7 = *(longlong *)(param_1 + 0x1148);
      }
      lVar10 = *(longlong *)(lVar7 + (lVar9 * 8 + 2) * 4);
      if ((lVar10 == 0) || ((*(byte *)(lVar10 + 0x139) & 4) == 0)) {
        uVar8 = *(undefined8 *)(lVar7 + lVar9 * 0x20);
      }
      else {
        FUN_1804134d0(lVar10,&local_118);
        local_70 = local_108 * *(float *)(lVar7 + lVar11 + 4) +
                   local_118 * *(float *)(lVar7 + lVar11) + local_e8;
        fStack_6c = local_104 * *(float *)(lVar7 + lVar11 + 4) +
                    local_114 * *(float *)(lVar7 + lVar11) + local_e4;
        uVar8 = CONCAT44(fStack_6c,local_70);
      }
      local_140._0_4_ = (float)uVar8;
      fVar19 = (float)local_128 - (float)local_140;
      local_140._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
      fVar18 = local_128._4_4_ - local_140._4_4_;
      local_148 = CONCAT44(fVar18,fVar19);
      local_140 = uVar8;
      if ((!bVar4) || (0.0 < fVar18 * pfVar13[1] + fVar19 * *pfVar13)) {
        cVar16 = *(char *)(param_1 + 0x116c);
        lVar7 = *(longlong *)(local_120 + 0x18);
        lVar9 = lVar1;
        if (cVar16 == '\0') {
          lVar9 = *(longlong *)(param_1 + 0x1148);
        }
        lVar10 = *(longlong *)(lVar9 + lVar11 + 8);
        if ((lVar10 == 0) || ((*(byte *)(lVar10 + 0x139) & 4) == 0)) {
          local_138 = *(undefined8 *)(lVar9 + lVar11);
        }
        else {
          FUN_1804134d0(lVar10,&local_118);
          cVar16 = *(char *)(param_1 + 0x116c);
          local_d8 = local_108 * *(float *)(lVar9 + lVar11 + 4) +
                     local_118 * *(float *)(lVar9 + lVar11) + local_e8;
          fStack_d4 = local_104 * *(float *)(lVar9 + lVar11 + 4) +
                      local_114 * *(float *)(lVar9 + lVar11) + local_e4;
          local_138 = CONCAT44(fStack_d4,local_d8);
          fVar18 = local_148._4_4_;
          fVar19 = (float)local_148;
        }
        lVar9 = lVar1;
        if (cVar16 == '\0') {
          lVar9 = *(longlong *)(param_1 + 0x1148);
        }
        lVar10 = local_res8;
        if (*(longlong *)(lVar14 + 8 + lVar9) != 0) {
          lVar9 = lVar1;
          if (cVar16 == '\0') {
            lVar9 = *(longlong *)(param_1 + 0x1148);
          }
          lVar10 = *(longlong *)(lVar14 + 8 + lVar9);
        }
        lVar9 = lVar1;
        if (cVar16 == '\0') {
          lVar9 = *(longlong *)(param_1 + 0x1148);
        }
        lVar9 = *(longlong *)(lVar9 + lVar11 + 8);
        if ((lVar9 != 0) && (lVar10 != 0)) {
          if (lVar9 == lVar10) {
            cVar16 = *(int *)(lVar9 + 0x130) == local_res10;
          }
          else {
            fVar18 = fVar18 * fVar18 + fVar19 * fVar19;
            if (fVar18 < fVar17) goto LAB_1806f7229;
            cVar16 = FUN_1806f7e40(lVar7 + 0x2da0,lVar9,fVar18,&local_138,&local_148,0,local_res10);
          }
          if (cVar16 != '\0') {
            return 1;
          }
        }
LAB_1806f7229:
        pfVar13 = (float *)CONCAT44(param_5._4_4_,param_5._0_4_);
      }
      iVar15 = iVar15 + 1;
    } while( true );
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    if (param_6 < 0) {
      return 0;
    }
    pfVar13 = (float *)(*(longlong *)(lVar7 + 0x20) + 0xc);
    lVar1 = *(longlong *)((longlong)param_6 * 0xc60 + 0x2d70 + local_120);
    fVar18 = *(float *)(*(longlong *)(lVar7 + 0x20) + 0x10) - *(float *)(lVar1 + 0x10);
    fVar17 = *pfVar13 - *(float *)(lVar1 + 0xc);
    if ((bVar4) && (fVar18 * param_5[1] + *param_5 * fVar17 <= 0.0)) {
      return 0;
    }
    if (lVar2 == 0) {
      return 0;
    }
    lVar7 = *(longlong *)((longlong)param_6 * 0xc60 + 0x3908 + local_120);
    if (lVar7 == 0) {
      return 0;
    }
    if (lVar2 == lVar7) {
      cVar16 = *(int *)(lVar2 + 0x130) == param_2;
      goto LAB_1806f74a0;
    }
    if (fVar17 * fVar17 + fVar18 * fVar18 < DAT_180b26804) {
      return 0;
    }
    lVar1 = *(longlong *)(local_120 + 0x18);
    puVar6 = &param_5;
    param_5._0_4_ = fVar17;
    param_5._4_4_ = fVar18;
  }
  else {
    if (*(char *)(param_1 + 0xb0) != '\0') {
      puVar6 = (undefined8 *)FUN_1805e5600(param_1 + 0x50,&local_d8,param_1 + 0x58);
      uVar8 = puVar6[1];
      *(undefined8 *)(param_1 + 0x80) = *puVar6;
      *(undefined8 *)(param_1 + 0x88) = uVar8;
      *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x80);
    }
    lVar7 = *(longlong *)(lVar7 + 0x20);
    local_b0 = *(undefined8 *)(param_1 + 0x80);
    uStack_a8 = *(undefined8 *)(param_1 + 0x88);
    local_138._4_4_ = (float)((ulonglong)local_b0 >> 0x20);
    local_138._0_4_ = (float)local_b0;
    local_138._4_4_ = local_138._4_4_ - *(float *)(lVar7 + 0x10);
    local_138._0_4_ = (float)local_138 - *(float *)(lVar7 + 0xc);
    local_res8 = CONCAT44(local_138._4_4_,(float)local_138);
    if ((bVar4) &&
       (local_138._4_4_ * ((float *)CONCAT44(param_5._4_4_,param_5._0_4_))[1] +
        (float)local_138 * *(float *)CONCAT44(param_5._4_4_,param_5._0_4_) <= 0.0)) {
      return 0;
    }
    lVar1 = *(longlong *)(local_120 + 0x18);
    local_138 = local_b0;
    if (*(char *)(param_1 + 0xb0) != '\0') {
      puVar6 = (undefined8 *)FUN_1805e5600(param_1 + 0x50,&local_d8,param_1 + 0x58);
      uVar8 = puVar6[1];
      *(undefined8 *)(param_1 + 0x80) = *puVar6;
      *(undefined8 *)(param_1 + 0x88) = uVar8;
      *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x80);
    }
    local_c8 = *(undefined8 *)(param_1 + 0x68);
    local_b0 = *(undefined8 *)(param_1 + 0x80);
    uStack_a8 = *(undefined8 *)(param_1 + 0x88);
    local_c0 = *(undefined8 *)(param_1 + 0x70);
    local_a0 = *(undefined4 *)(param_1 + 0x90);
    uStack_9c = *(undefined4 *)(param_1 + 0x94);
    uStack_98 = *(undefined4 *)(param_1 + 0x98);
    uStack_94 = *(undefined4 *)(param_1 + 0x9c);
    local_b8 = *(longlong *)(param_1 + 0x78);
    local_90 = *(undefined8 *)(param_1 + 0xa0);
    local_88 = *(undefined4 *)(param_1 + 0xa8);
    FUN_1805552b0(&local_c8);
    if (lVar2 == 0) {
      return 0;
    }
    if (local_b8 == 0) {
      return 0;
    }
    if (lVar2 == local_b8) {
      cVar16 = *(int *)(lVar2 + 0x130) == param_2;
      goto LAB_1806f74a0;
    }
    if (local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8 < DAT_180b26804)
    {
      return 0;
    }
    puVar6 = &local_res8;
    pfVar13 = (float *)(lVar7 + 0xc);
    lVar7 = local_b8;
  }
  cVar16 = FUN_1806f7e40(lVar1 + 0x2da0,lVar2,lVar7,pfVar13,puVar6,0,param_2);
LAB_1806f74a0:
  if (cVar16 != '\0') {
    return 1;
  }
  return 0;
}




/* FUN_1806f74e0 @ 0x1806f74e0 */

undefined8
FUN_1806f74e0(longlong param_1,int param_2,int param_3,int param_4,float *param_5,int param_6)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar12;
  float *pfVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_168;
  undefined8 local_160;
  longlong local_158;
  undefined8 local_150;
  undefined8 local_140;
  longlong local_138;
  float local_128;
  float local_124;
  float local_118;
  float local_114;
  float local_f8;
  float local_f4;
  float local_e8;
  float fStack_e4;
  undefined8 local_d8;
  undefined8 local_d0;
  longlong local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined4 local_98;
  float local_90;
  float fStack_8c;
  float local_80;
  float fStack_7c;
  
  pfVar13 = param_5;
  lVar7 = **(longlong **)(param_1 + 0x28);
  local_138 = *(longlong *)(lVar7 + 0xab8);
  if ((*param_5 == 0.0) && (param_5[1] == 0.0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  lVar2 = *(longlong *)(lVar7 + 3000);
  if ((lVar2 == 0) ||
     (((iVar15 = *(int *)(lVar2 + 0x130), iVar15 != param_2 && (iVar15 != param_3)) &&
      (iVar15 != param_4)))) {
    if (*(char *)(param_1 + 0x1174) != '\0') {
      local_158 = 0;
      if (*(int *)(param_1 + 0x1c) == 1) {
        if (-1 < param_6) {
          local_158 = *(longlong *)((longlong)param_6 * 0xc60 + 0x3908 + local_138);
        }
      }
      else {
        if (*(char *)(param_1 + 0xb0) != '\0') {
          puVar6 = (undefined8 *)FUN_1805e5600(param_1 + 0x50,&local_e8,param_1 + 0x58);
          uVar8 = puVar6[1];
          *(undefined8 *)(param_1 + 0x80) = *puVar6;
          *(undefined8 *)(param_1 + 0x88) = uVar8;
          *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x80);
        }
        local_d8 = *(undefined8 *)(param_1 + 0x68);
        local_c0 = *(undefined8 *)(param_1 + 0x80);
        uStack_b8 = *(undefined8 *)(param_1 + 0x88);
        local_d0 = *(undefined8 *)(param_1 + 0x70);
        local_b0 = *(undefined4 *)(param_1 + 0x90);
        uStack_ac = *(undefined4 *)(param_1 + 0x94);
        uStack_a8 = *(undefined4 *)(param_1 + 0x98);
        uStack_a4 = *(undefined4 *)(param_1 + 0x9c);
        local_c8 = *(longlong *)(param_1 + 0x78);
        local_a0 = *(undefined8 *)(param_1 + 0xa0);
        local_98 = *(undefined4 *)(param_1 + 0xa8);
        FUN_1805552b0(&local_d8);
        local_158 = local_c8;
      }
      lVar1 = param_1 + 0x148;
      if (*(char *)(param_1 + 0x116c) == '\0') {
        iVar15 = (int)(*(longlong *)(param_1 + 0x1150) - *(longlong *)(param_1 + 0x1148) >> 5);
      }
      else {
        iVar15 = *(int *)(param_1 + 0x1168);
      }
      lVar9 = (longlong)*(int *)(param_1 + 0x1170);
      if (*(int *)(param_1 + 0x1170) < iVar15) {
        lVar11 = lVar9 * 0x20;
        lVar14 = lVar1;
        if (*(char *)(param_1 + 0x116c) == '\0') {
          lVar14 = *(longlong *)(param_1 + 0x1148);
        }
        lVar10 = *(longlong *)(lVar14 + (lVar9 * 8 + 2) * 4);
        if ((lVar10 == 0) || ((*(byte *)(lVar10 + 0x139) & 4) == 0)) {
          uVar8 = *(undefined8 *)(lVar14 + lVar9 * 0x20);
        }
        else {
          FUN_1804134d0(lVar10,&local_128);
          local_150 = CONCAT44(local_114 * *(float *)(lVar11 + 4 + lVar14) +
                               local_124 * *(float *)(lVar11 + lVar14) + local_f4,
                               local_118 * *(float *)(lVar11 + 4 + lVar14) +
                               local_128 * *(float *)(lVar11 + lVar14) + local_f8);
          uVar8 = local_150;
        }
        pfVar12 = (float *)(*(longlong *)(lVar7 + 0x20) + 0xc);
        local_160._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
        local_160._0_4_ = (float)uVar8;
        fVar17 = local_160._4_4_ - *(float *)(*(longlong *)(lVar7 + 0x20) + 0x10);
        fVar18 = (float)local_160 - *pfVar12;
        local_168 = CONCAT44(fVar17,fVar18);
        local_160 = uVar8;
        if ((!bVar3) || (0.0 < fVar17 * pfVar13[1] + fVar18 * *pfVar13)) {
          lVar7 = lVar1;
          if (*(char *)(param_1 + 0x116c) == '\0') {
            lVar7 = *(longlong *)(param_1 + 0x1148);
          }
          lVar9 = local_158;
          if (*(longlong *)(lVar7 + ((longlong)*(int *)(param_1 + 0x1170) * 8 + 2) * 4) != 0) {
            lVar7 = lVar1;
            if (*(char *)(param_1 + 0x116c) == '\0') {
              lVar7 = *(longlong *)(param_1 + 0x1148);
            }
            lVar9 = *(longlong *)(lVar7 + ((longlong)*(int *)(param_1 + 0x1170) * 8 + 2) * 4);
          }
          if ((lVar2 != 0) &&
             (cVar4 = FUN_1806f7d90(*(longlong *)(local_138 + 0x18) + 0x2da0,lVar2,lVar9,pfVar12,
                                    &local_168,param_2,param_3,param_4), cVar4 != '\0')) {
            return 1;
          }
        }
      }
      fVar17 = DAT_180b26804;
      iVar16 = *(int *)(param_1 + 0x1170);
      iVar15 = iVar16 + 1;
      do {
        while( true ) {
          cVar4 = *(char *)(param_1 + 0x116c);
          if (cVar4 == '\0') {
            iVar5 = (int)(*(longlong *)(param_1 + 0x1150) - *(longlong *)(param_1 + 0x1148) >> 5);
          }
          else {
            iVar5 = *(int *)(param_1 + 0x1168);
          }
          if (iVar5 + -1 <= iVar16) {
            return 0;
          }
          lVar9 = (longlong)iVar15;
          lVar14 = lVar9 * 0x20;
          lVar7 = lVar1;
          if (cVar4 == '\0') {
            lVar7 = *(longlong *)(param_1 + 0x1148);
          }
          if (*(longlong *)(lVar7 + (lVar9 * 8 + 2) * 4) == lVar2) {
            return 0;
          }
          lVar7 = lVar1;
          if (cVar4 == '\0') {
            lVar7 = *(longlong *)(param_1 + 0x1148);
          }
          lVar11 = *(longlong *)(lVar7 + (lVar9 * 8 + 2) * 4);
          if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0x139) & 4) == 0)) {
            local_140 = *(undefined8 *)(lVar7 + lVar9 * 0x20);
          }
          else {
            FUN_1804134d0(lVar11,&local_128);
            fVar18 = *(float *)(lVar7 + lVar14 + 4);
            cVar4 = *(char *)(param_1 + 0x116c);
            local_90 = fVar18 * local_118 + *(float *)(lVar7 + lVar14) * local_128 + local_f8;
            fStack_8c = fVar18 * local_114 + *(float *)(lVar7 + lVar14) * local_124 + local_f4;
            local_140 = CONCAT44(fStack_8c,local_90);
          }
          lVar9 = (longlong)iVar16;
          lVar11 = lVar9 * 0x20;
          lVar7 = lVar1;
          if (cVar4 == '\0') {
            lVar7 = *(longlong *)(param_1 + 0x1148);
          }
          lVar10 = *(longlong *)(lVar7 + (lVar9 * 8 + 2) * 4);
          if ((lVar10 == 0) || ((*(byte *)(lVar10 + 0x139) & 4) == 0)) {
            uVar8 = *(undefined8 *)(lVar7 + lVar9 * 0x20);
          }
          else {
            FUN_1804134d0(lVar10,&local_128);
            local_80 = local_118 * *(float *)(lVar11 + 4 + lVar7) +
                       local_128 * *(float *)(lVar11 + lVar7) + local_f8;
            fStack_7c = local_114 * *(float *)(lVar11 + 4 + lVar7) +
                        local_124 * *(float *)(lVar11 + lVar7) + local_f4;
            uVar8 = CONCAT44(fStack_7c,local_80);
          }
          local_168._0_4_ = (float)uVar8;
          fVar19 = (float)local_140 - (float)local_168;
          local_168._4_4_ = (float)((ulonglong)uVar8 >> 0x20);
          fVar18 = local_140._4_4_ - local_168._4_4_;
          local_160 = CONCAT44(fVar18,fVar19);
          local_168 = uVar8;
          if ((!bVar3) || (0.0 < fVar18 * pfVar13[1] + fVar19 * *pfVar13)) break;
LAB_1806f7b4d:
          iVar16 = iVar16 + 1;
          iVar15 = iVar15 + 1;
        }
        cVar4 = *(char *)(param_1 + 0x116c);
        lVar7 = *(longlong *)(local_138 + 0x18);
        lVar9 = lVar1;
        if (cVar4 == '\0') {
          lVar9 = *(longlong *)(param_1 + 0x1148);
        }
        lVar10 = *(longlong *)(lVar11 + 8 + lVar9);
        if ((lVar10 == 0) || ((*(byte *)(lVar10 + 0x139) & 4) == 0)) {
          local_150 = *(undefined8 *)(lVar11 + lVar9);
        }
        else {
          FUN_1804134d0(lVar10,&local_128);
          cVar4 = *(char *)(param_1 + 0x116c);
          local_e8 = local_118 * *(float *)(lVar11 + 4 + lVar9) +
                     local_128 * *(float *)(lVar11 + lVar9) + local_f8;
          fStack_e4 = local_114 * *(float *)(lVar11 + 4 + lVar9) +
                      local_124 * *(float *)(lVar11 + lVar9) + local_f4;
          local_150 = CONCAT44(fStack_e4,local_e8);
          fVar18 = local_160._4_4_;
          fVar19 = (float)local_160;
        }
        lVar9 = lVar1;
        if (cVar4 == '\0') {
          lVar9 = *(longlong *)(param_1 + 0x1148);
        }
        lVar10 = local_158;
        if (*(longlong *)(lVar14 + 8 + lVar9) != 0) {
          lVar9 = lVar1;
          if (cVar4 == '\0') {
            lVar9 = *(longlong *)(param_1 + 0x1148);
          }
          lVar10 = *(longlong *)(lVar14 + 8 + lVar9);
        }
        lVar9 = lVar1;
        if (cVar4 == '\0') {
          lVar9 = *(longlong *)(param_1 + 0x1148);
        }
        lVar9 = *(longlong *)(lVar11 + 8 + lVar9);
        if ((lVar9 == 0) || (lVar10 == 0)) {
LAB_1806f7b46:
          pfVar13 = (float *)CONCAT44(param_5._4_4_,param_5._0_4_);
          goto LAB_1806f7b4d;
        }
        if (lVar9 != lVar10) {
          fVar18 = fVar18 * fVar18 + fVar19 * fVar19;
          if ((fVar17 <= fVar18) &&
             (cVar4 = FUN_1806f80b0(lVar7 + 0x2da0,lVar9,fVar18,&local_150,&local_160,0,param_2,
                                    param_3,param_4,0), cVar4 != '\0')) {
            return 1;
          }
          goto LAB_1806f7b46;
        }
        iVar5 = *(int *)(lVar9 + 0x130);
        if (iVar5 == param_2) {
          return 1;
        }
        if (iVar5 == param_3) {
          return 1;
        }
        if (iVar5 == param_4) {
          return 1;
        }
        pfVar13 = (float *)CONCAT44(param_5._4_4_,param_5._0_4_);
        iVar16 = iVar16 + 1;
        iVar15 = iVar15 + 1;
      } while( true );
    }
    if (*(int *)(param_1 + 0x1c) == 1) {
      if (param_6 < 0) {
        return 0;
      }
      pfVar13 = (float *)(*(longlong *)(lVar7 + 0x20) + 0xc);
      lVar1 = *(longlong *)((longlong)param_6 * 0xc60 + 0x2d70 + local_138);
      fVar17 = *(float *)(*(longlong *)(lVar7 + 0x20) + 0x10) - *(float *)(lVar1 + 0x10);
      fVar18 = *pfVar13 - *(float *)(lVar1 + 0xc);
      if ((bVar3) && (fVar17 * param_5[1] + *param_5 * fVar18 <= 0.0)) {
        return 0;
      }
      lVar1 = *(longlong *)(local_138 + 0x18);
      if (lVar2 == 0) {
        return 0;
      }
      puVar6 = &param_5;
      lVar7 = *(longlong *)((longlong)param_6 * 0xc60 + 0x3908 + local_138);
      param_5._0_4_ = fVar18;
      param_5._4_4_ = fVar17;
    }
    else {
      if (*(char *)(param_1 + 0xb0) != '\0') {
        puVar6 = (undefined8 *)FUN_1805e5600(param_1 + 0x50,&local_e8,param_1 + 0x58);
        uVar8 = puVar6[1];
        *(undefined8 *)(param_1 + 0x80) = *puVar6;
        *(undefined8 *)(param_1 + 0x88) = uVar8;
        *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x80);
      }
      local_c0 = *(undefined8 *)(param_1 + 0x80);
      uStack_b8 = *(undefined8 *)(param_1 + 0x88);
      lVar7 = *(longlong *)(lVar7 + 0x20);
      local_150._4_4_ = (float)((ulonglong)local_c0 >> 0x20);
      local_150._4_4_ = local_150._4_4_ - *(float *)(lVar7 + 0x10);
      local_150._0_4_ = (float)local_c0;
      local_150._0_4_ = (float)local_150 - *(float *)(lVar7 + 0xc);
      local_168 = CONCAT44(local_150._4_4_,(float)local_150);
      if ((bVar3) &&
         (local_150._4_4_ * ((float *)CONCAT44(param_5._4_4_,param_5._0_4_))[1] +
          (float)local_150 * *(float *)CONCAT44(param_5._4_4_,param_5._0_4_) <= 0.0)) {
        return 0;
      }
      lVar1 = *(longlong *)(local_138 + 0x18);
      local_150 = local_c0;
      if (*(char *)(param_1 + 0xb0) != '\0') {
        puVar6 = (undefined8 *)FUN_1805e5600(param_1 + 0x50,&local_e8,param_1 + 0x58);
        uVar8 = puVar6[1];
        *(undefined8 *)(param_1 + 0x80) = *puVar6;
        *(undefined8 *)(param_1 + 0x88) = uVar8;
        *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x80);
      }
      local_d8 = *(undefined8 *)(param_1 + 0x68);
      local_c0 = *(undefined8 *)(param_1 + 0x80);
      uStack_b8 = *(undefined8 *)(param_1 + 0x88);
      local_d0 = *(undefined8 *)(param_1 + 0x70);
      local_b0 = *(undefined4 *)(param_1 + 0x90);
      uStack_ac = *(undefined4 *)(param_1 + 0x94);
      uStack_a8 = *(undefined4 *)(param_1 + 0x98);
      uStack_a4 = *(undefined4 *)(param_1 + 0x9c);
      local_c8 = *(longlong *)(param_1 + 0x78);
      local_a0 = *(undefined8 *)(param_1 + 0xa0);
      local_98 = *(undefined4 *)(param_1 + 0xa8);
      FUN_1805552b0(&local_d8);
      if (lVar2 == 0) {
        return 0;
      }
      pfVar13 = (float *)(lVar7 + 0xc);
      puVar6 = &local_168;
      lVar7 = local_c8;
    }
    cVar4 = FUN_1806f7d90(lVar1 + 0x2da0,lVar2,lVar7,pfVar13,puVar6,param_2,param_3,param_4);
    if (cVar4 == '\0') {
      return 0;
    }
  }
  return 1;
}




/* FUN_1806f7d90 @ 0x1806f7d90 */

ulonglong FUN_1806f7d90(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4,
                       float *param_5,uint param_6,uint param_7,uint param_8)

{
  uint uVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  float fVar3;
  
  if (param_3 != 0) {
    if (param_2 == param_3) {
      uVar1 = *(uint *)(param_2 + 0x130);
      in_RAX = (ulonglong)uVar1;
      if (((uVar1 == param_6) || (uVar1 == param_7)) || (uVar1 == param_8)) {
        return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
      }
    }
    else {
      fVar3 = *param_5 * *param_5 + param_5[1] * param_5[1];
      if (DAT_180b26804 <= fVar3) {
        uVar2 = FUN_1806f80b0(param_1,fVar3,param_3,param_4,param_5,0,param_6,param_7,param_8,0);
        return uVar2;
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1806f7e40 @ 0x1806f7e40 */

bool FUN_1806f7e40(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  float *param_5,undefined8 *param_6,int param_7,undefined8 param_8,
                  undefined8 param_9,int param_10)

{
  float fVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  byte bVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  float *pfVar11;
  float *pfVar12;
  undefined8 *puVar13;
  float *pfVar14;
  undefined8 local_68;
  undefined8 local_60;
  float local_58;
  float local_54;
  longlong local_50;
  
  if (*(int *)(param_2 + 0x130) == param_7) {
LAB_1806f8083:
    bVar3 = true;
  }
  else {
    if (param_2 != param_3) {
      iVar6 = 0;
      bVar7 = *(byte *)(param_2 + 0xa8);
      param_8._0_4_ = *(undefined4 *)(*(longlong *)(param_1 + 0x570) + 0x98bc8);
      if (bVar7 != 0) {
        iVar4 = FUN_180411510(param_2);
        fVar1 = DAT_180b26854;
        puVar13 = (undefined8 *)(param_2 + 0x60);
        local_50 = (longlong)iVar4;
        lVar10 = 0;
        do {
          lVar8 = 0;
          puVar5 = (undefined8 *)0x0;
          pfVar14 = (float *)0x0;
          pfVar12 = (float *)0x0;
          if (lVar10 != local_50) {
            lVar8 = puVar13[10];
            if (lVar8 != 0) {
              puVar5 = (undefined8 *)*puVar13;
            }
            pfVar14 = (float *)puVar13[4];
            pfVar12 = *(float **)(param_2 + 0x80 + (longlong)((iVar6 + 1) % (int)(uint)bVar7) * 8);
          }
          lVar10 = lVar10 + 1;
          iVar6 = iVar6 + 1;
          puVar13 = puVar13 + 1;
          if (((lVar8 != 0) && (param_6 != puVar5)) && (1 < *(byte *)(puVar5 + 4))) {
            lVar8 = puVar5[2];
            if (lVar8 == param_2) {
              lVar8 = puVar5[3];
            }
            local_68 = *(undefined8 *)*puVar5;
            local_60 = *(undefined8 *)puVar5[1];
            if ((lVar8 != param_2) && (cVar2 = FUN_18050c2c0(lVar8), cVar2 != '\0')) {
              local_58 = (float)local_60 - (float)local_68;
              local_54 = local_60._4_4_ - local_68._4_4_;
              uVar9 = param_4;
              pfVar11 = param_5;
              cVar2 = FUN_18041ccc0(&local_68,&local_58,param_4,param_5,0);
              if ((cVar2 != '\0') &&
                 ((pfVar14[1] - pfVar12[1]) * *pfVar11 + (*pfVar12 - *pfVar14) * pfVar11[1] <= fVar1
                 )) {
                if (lVar8 == param_3) {
                  return *(int *)(param_3 + 0x130) == param_7;
                }
                cVar2 = FUN_1806f7e40(param_1,lVar8,param_3,uVar9,pfVar11,puVar5,param_7,0xffffffff,
                                      0xffffffff,param_10 + 1);
                if (cVar2 != '\0') goto LAB_1806f8083;
              }
            }
          }
          bVar7 = *(byte *)(param_2 + 0xa8);
        } while (iVar6 < (int)(uint)bVar7);
      }
    }
    bVar3 = false;
  }
  return bVar3;
}




/* FUN_1806f80b0 @ 0x1806f80b0 */

undefined8
FUN_1806f80b0(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4,float *param_5
             ,undefined8 *param_6,int param_7,int param_8,int param_9,int param_10)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  float *pfVar6;
  byte bVar7;
  longlong lVar8;
  longlong lVar9;
  float *pfVar10;
  int iVar11;
  undefined8 *puVar12;
  float *pfVar13;
  undefined8 local_70;
  undefined8 local_68;
  float local_60;
  float local_5c;
  longlong local_58;
  
  iVar11 = *(int *)(param_2 + 0x130);
  if (((iVar11 == param_7) || (iVar11 == param_8)) || (iVar11 == param_9)) {
LAB_1806f832a:
    uVar4 = 1;
  }
  else {
    if (param_2 != param_3) {
      iVar11 = 0;
      bVar7 = *(byte *)(param_2 + 0xa8);
      if (bVar7 != 0) {
        iVar3 = FUN_180411510(param_2);
        fVar1 = DAT_180b26854;
        puVar12 = (undefined8 *)(param_2 + 0x60);
        local_58 = (longlong)iVar3;
        lVar9 = 0;
        do {
          lVar8 = 0;
          puVar5 = (undefined8 *)0x0;
          pfVar6 = (float *)0x0;
          pfVar13 = (float *)0x0;
          if (lVar9 != local_58) {
            lVar8 = puVar12[10];
            if (lVar8 != 0) {
              puVar5 = (undefined8 *)*puVar12;
            }
            pfVar6 = (float *)puVar12[4];
            pfVar13 = *(float **)(param_2 + 0x80 + (longlong)((iVar11 + 1) % (int)(uint)bVar7) * 8);
          }
          lVar9 = lVar9 + 1;
          iVar11 = iVar11 + 1;
          puVar12 = puVar12 + 1;
          if (((lVar8 != 0) && (param_6 != puVar5)) && (1 < *(byte *)(puVar5 + 4))) {
            lVar8 = puVar5[2];
            if (lVar8 == param_2) {
              lVar8 = puVar5[3];
            }
            local_70 = *(undefined8 *)*puVar5;
            local_68 = *(undefined8 *)puVar5[1];
            if ((lVar8 != param_2) && (cVar2 = FUN_18050c2c0(lVar8), cVar2 != '\0')) {
              local_60 = (float)local_68 - (float)local_70;
              local_5c = local_68._4_4_ - local_70._4_4_;
              uVar4 = param_4;
              pfVar10 = param_5;
              cVar2 = FUN_18041ccc0(&local_70,&local_60,param_4,param_5,0);
              if ((cVar2 != '\0') &&
                 ((pfVar6[1] - pfVar13[1]) * *pfVar10 + (*pfVar13 - *pfVar6) * pfVar10[1] <= fVar1))
              {
                if (lVar8 == param_3) {
                  iVar11 = *(int *)(param_3 + 0x130);
                  if (((iVar11 == param_7) || (iVar11 == param_8)) || (iVar11 == param_9))
                  goto LAB_1806f832a;
                  break;
                }
                cVar2 = FUN_1806f80b0(param_1,lVar8,param_3,uVar4,pfVar10,puVar5,param_7,param_8,
                                      param_9,param_10 + 1);
                if (cVar2 != '\0') goto LAB_1806f832a;
              }
            }
          }
          bVar7 = *(byte *)(param_2 + 0xa8);
        } while (iVar11 < (int)(uint)bVar7);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_1806f8350 @ 0x1806f8350 */

ulonglong FUN_1806f8350(longlong param_1,int param_2,char param_3)

{
  uint3 uVar1;
  byte bVar2;
  ulonglong uVar3;
  
  uVar1 = (uint3)((uint)(param_2 + 1) >> 8);
  bVar2 = (char)(param_2 + 1) << 2;
  uVar3 = (ulonglong)CONCAT31(uVar1,bVar2);
  if (*(byte *)(param_1 + 0x40) == bVar2) {
    return (ulonglong)*(byte *)(param_1 + 0x40);
  }
  if ((char)param_2 != '\0') {
    *(undefined1 *)(param_1 + 0x40) = 8;
    return CONCAT71((uint7)uVar1,8);
  }
  *(undefined1 *)(param_1 + 0x40) = 4;
  if (((param_3 != '\0') && (uVar3 = *(ulonglong *)(param_1 + 0xc0), uVar3 != 0)) &&
     ((*(byte *)(uVar3 + 0x18) & 0x10) != 0)) {
    *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x110) + *(float *)(param_1 + 0x24c);
    *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x250) + *(float *)(param_1 + 0x114);
    *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x254) + *(float *)(param_1 + 0x118);
    return (ulonglong)*(byte *)(param_1 + 0x40);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return CONCAT71((int7)(uVar3 >> 8),4);
}




/* FUN_1806f8400 @ 0x1806f8400 */

longlong * FUN_1806f8400(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x2d38,8,3,0xfffffffffffffffe);
  *plVar2 = (longlong)Game_scene_controller::vftable;
  plVar2[1] = 0;
  agent_visuals_setup_lod(plVar2 + 2);
  plVar2[0x5a6] = 0;
  plVar1 = *(longlong **)(param_1 + 0x688);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1,0);
  }
  *(longlong **)(param_1 + 0x688) = plVar2;
  (**(code **)(*plVar2 + 8))(plVar2,param_1);
  FUN_1801ee000(plVar2[1] + 0x348,plVar2 + 2);
  *(undefined1 *)(plVar2[1] + 0x99658) = 1;
  return plVar2;
}




/* FUN_1806f84f0 @ 0x1806f84f0 */

void FUN_1806f84f0(longlong *param_1,undefined8 param_2,char param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong **pplVar3;
  longlong lVar4;
  longlong **pplVar5;
  longlong **local_res8;
  undefined8 uVar6;
  longlong *local_28 [2];
  undefined1 *local_18;
  code *local_10;
  
  uVar6 = 0xfffffffffffffffe;
  if (param_3 == '\0') {
    if ((undefined **)*param_1 == rglScene::vftable) {
      LOCK();
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      UNLOCK();
    }
    else {
      (*(code *)((undefined **)*param_1)[5])(param_1);
    }
    uVar6 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,uVar6);
    local_res8 = local_28;
    local_18 = &LAB_1806fb0f0;
    local_10 = FUN_1806fb060;
    local_28[0] = param_1;
    pplVar5 = (longlong **)simple_task_construct(uVar6,local_28);
    pplVar3 = pplVar5;
    uVar6 = DAT_180d8dce8;
    if (pplVar5 != (longlong **)0x0) {
      (*(code *)(*pplVar5)[5])(pplVar5);
      uVar6 = DAT_180d8dce8;
      local_res8 = pplVar5;
      (*(code *)(*pplVar5)[5])(pplVar5);
      pplVar3 = local_res8;
    }
    local_res8 = pplVar3;
    dispatch_main_queue_task(uVar6,&local_res8);
    if (pplVar5 != (longlong **)0x0) {
      (*(code *)(*pplVar5)[7])(pplVar5);
    }
  }
  else {
    plVar1 = (longlong *)param_1[0xd1];
    FUN_1805b9d90(plVar1);
    plVar2 = (longlong *)param_1[0xd1];
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 8))(plVar2,0);
    }
    param_1[0xd1] = 0;
    if (plVar1 != (longlong *)0x0) {
      lVar4 = __RTCastToVoid(plVar1);
      (**(code **)(*plVar1 + 0x10))(plVar1,0);
      if (lVar4 != 0) {
        FUN_18074b280(lVar4);
        return;
      }
    }
  }
  return;
}




/* FUN_1806f8660 @ 0x1806f8660 */

undefined4 *
FUN_1806f8660(undefined4 *param_1,longlong param_2,undefined8 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined1 local_res8 [8];
  longlong *local_res10 [2];
  longlong *local_res20;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x9c0,0x10,3);
  plVar7 = (longlong *)FUN_180619530(uVar6,*(longlong *)(param_2 + 0x688) + 0x10);
  local_res20 = plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  local_res8[0] = 4;
  scene_create_attach_object(param_2,local_res10,local_res8,0,&DAT_180ae2670,1,1);
  plVar4 = local_res10[0];
  *(byte *)((longlong)local_res10[0] + 0x311) = *(byte *)((longlong)local_res10[0] + 0x311) | 2;
  uVar1 = *(uint *)((longlong)local_res10[0] + 0x2d4);
  *(uint *)((longlong)local_res10[0] + 0x2d4) = uVar1 | 0x2020000;
  FUN_18034a790(local_res10[0],uVar1);
  FUN_18034a920(plVar4,uVar1);
  FUN_18061f740(plVar7,local_res10[0]);
  uVar5 = param_4[1];
  uVar2 = param_4[2];
  uVar3 = param_4[3];
  *(undefined4 *)(plVar7 + 0x126) = *param_4;
  *(undefined4 *)((longlong)plVar7 + 0x934) = uVar5;
  *(undefined4 *)(plVar7 + 0x127) = uVar2;
  *(undefined4 *)((longlong)plVar7 + 0x93c) = uVar3;
  uVar5 = (**(code **)(*plVar7 + 8))(plVar7);
  (**(code **)(*plVar7 + 0x28))(plVar7);
  local_38 = SUB84(plVar7,0);
  uStack_34 = (undefined4)((ulonglong)plVar7 >> 0x20);
  *param_1 = local_38;
  param_1[1] = uStack_34;
  param_1[2] = uVar5;
  param_1[3] = uStack_2c;
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  (**(code **)(*plVar7 + 0x38))(plVar7);
  return param_1;
}




/* FUN_1806f87b0 @ 0x1806f87b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806f87b0(longlong param_1,longlong param_2,undefined8 param_3,char param_4,float param_5)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined *puVar5;
  char cVar6;
  undefined1 uVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  float fVar12;
  undefined *local_res8;
  undefined4 local_res10;
  float fStackX_14;
  undefined1 local_78 [16];
  undefined4 local_68;
  int local_64;
  longlong local_60;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  if (((lVar3 != 0) && (*(longlong **)(lVar3 + 0x250) != (longlong *)0x0)) &&
     (cVar6 = (**(code **)(**(longlong **)(lVar3 + 0x250) + 0x30))(), cVar6 != '\0')) {
    plVar4 = *(longlong **)(lVar3 + 0x250);
    iVar2 = *(int *)((longlong)(int)plVar4[0x18] * 0xe0 + 0x60 + DAT_180da4ca0);
    if (param_4 == '\0') {
      local_res8 = PTR_180ae1378;
      puVar5 = local_res8;
      local_res8._0_4_ = SUB84(PTR_180ae1378,0);
      fVar12 = local_res8._0_4_;
      local_res8 = puVar5;
    }
    else {
      fStackX_14 = param_5;
      local_res10 = 0;
      fVar12 = 0.0;
    }
    ppuVar8 = &local_res8;
    if (param_4 != '\0') {
      ppuVar8 = (undefined **)&local_res10;
    }
    lVar10 = 0;
    fVar1 = *(float *)((longlong)ppuVar8 + 4);
    plVar4[0x14] = (longlong)*ppuVar8;
    if (fVar12 * fVar12 + fVar1 * fVar1 < DAT_180b26928) {
      plVar4[0x14] = 0;
    }
    *(undefined4 *)(plVar4 + 0x15) = 0;
    if ((param_4 == '\0') || (param_5 == 0.0)) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
    *(undefined1 *)(plVar4 + 0x1a) = uVar7;
    *(undefined1 *)((longlong)plVar4 + 0xd1) = 0;
    if (iVar2 == 0) {
      uVar11 = *(undefined8 *)(lVar3 + 0x248);
      plVar4[0x4a9] = DAT_180da4ce0;
      FUN_1806521a0(plVar4,0,param_5,0xffffffff);
      local_64 = FUN_18064e410(plVar4,0);
      local_60 = lVar10;
      if (local_64 == -1) {
        local_60 = 2;
      }
      local_68 = 0;
      local_54 = _DAT_180b289d0;
      uStack_4c = _UNK_180b289d8;
      local_44 = DAT_180b26c00;
      local_58 = 0;
      local_40 = 0x1000000;
      local_3c = 0;
      (**(code **)(*plVar4 + 0x180))(plVar4,&local_68,uVar11);
      if (param_2 == 0) {
        FUN_18061f360(param_1,0);
        uVar11 = 0;
        uVar9 = 0;
      }
      else {
        FUN_18061f360(param_1,param_2);
        lVar3 = *(longlong *)(param_2 + 0x8b8);
        if (lVar3 != 0) {
          lVar10 = *(longlong *)(lVar3 + 0x298);
        }
        matrix3_extract_scale(lVar3 + 0x70,local_78);
        uVar9 = *(undefined8 *)(lVar10 + 0x250);
      }
      FUN_18064e4d0(plVar4,uVar9,uVar11);
    }
    FUN_180667500(plVar4,0,*(undefined8 *)
                            (*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x248),0);
  }
  return;
}




/* FUN_1806f8a50 @ 0x1806f8a50 */

void FUN_1806f8a50(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x8ce) != '\0')) {
    lVar2 = *(longlong *)(param_1 + 0x8b8);
    if ((*(longlong *)(lVar2 + 0x298) != 0) &&
       (lVar1 = *(longlong *)(*(longlong *)(lVar2 + 0x298) + 0x250), lVar1 != 0)) {
      *(undefined8 *)(lVar1 + 0x48) = 0;
      *(undefined8 *)(lVar1 + 0x50) = 0;
      lVar2 = *(longlong *)(param_1 + 0x8b8);
    }
    FUN_18034b970(lVar2);
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
    if ((lVar2 != 0) && (lVar2 = *(longlong *)(lVar2 + 0x250), lVar2 != 0)) {
      *(longlong *)(lVar2 + 0x48) = param_1;
      *(code **)(lVar2 + 0x50) = FUN_18061b070;
    }
    FUN_18061e890(param_1);
    FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  }
  return;
}




/* FUN_1806f8b10 @ 0x1806f8b10 */

void FUN_1806f8b10(longlong param_1,undefined1 param_2,undefined1 param_3)

{
  FUN_18061a7a0(param_1,0);
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    FUN_180345110(*(longlong *)(param_1 + 0x8b8),param_2,1,1,0);
  }
  FUN_18061a080(param_1,param_3);
  if (*(longlong *)(param_1 + 0x830) != 0) {
    FUN_180625940();
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return;
}




/* FUN_1806f8b90 @ 0x1806f8b90 */

void FUN_1806f8b90(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  longlong **local_res20;
  
  if (((param_1 != 0) && (*(char *)(param_1 + 0x8ce) != '\0')) && (param_2 != (longlong *)0x0)) {
    uVar1 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,3,0xfffffffffffffffe);
    plVar2 = (longlong *)FUN_1802b58b0(uVar1);
    local_res10 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    local_res18 = &local_res8;
    local_res8 = param_2;
    (**(code **)(*param_2 + 0x28))(param_2);
    FUN_1802b6530(plVar2,0,&local_res8,1);
    uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
    local_res18 = &local_res8;
    local_res8 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    local_res20 = &local_res8;
    FUN_18035b0c0(uVar1,local_res8);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))(plVar2);
    }
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return;
}




/* FUN_1806f8cb0 @ 0x1806f8cb0 */

void FUN_1806f8cb0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  longlong *plVar6;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  
  if (((param_1 != 0) && (*(char *)(param_1 + 0x8ce) != '\0')) && (param_2 != 0)) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
    for (plVar6 = *(longlong **)(lVar1 + 0x1e8); plVar6 < *(longlong **)(lVar1 + 0x1f0);
        plVar6 = plVar6 + 1) {
      iVar5 = (**(code **)(*(longlong *)*plVar6 + 0xa0))();
      if (iVar5 == 0) {
        plVar2 = (longlong *)*plVar6;
        local_res10 = plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        cVar3 = FUN_1802c44f0(plVar2,param_2);
        if ((cVar3 != '\0') && ((plVar2[8] - plVar2[7] & 0xfffffffffffffff0U) == 0)) {
          local_res8 = plVar2;
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x28))(plVar2);
          }
          local_res18 = &local_res8;
          uVar4 = FUN_18035b720(lVar1,local_res8);
          FUN_18035ba10(lVar1,local_res8,uVar4);
          if (local_res8 != (longlong *)0x0) {
            (**(code **)(*local_res8 + 0x38))();
          }
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x38))(plVar2);
          }
          break;
        }
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x38))(plVar2);
        }
      }
    }
  }
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return;
}




/* FUN_1806f8e70 @ 0x1806f8e70 */

undefined8 * FUN_1806f8e70(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_18 [16];
  
  puVar2 = (undefined8 *)
           get_current_helmet_scaling_factor(param_1,local_18,*(undefined8 *)(*(longlong *)(param_2 + 0x830) + 0x188));
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}




/* setup_horse_rein_cloth @ 0x1806f8ec0 */

void setup_horse_rein_cloth(longlong param_1,longlong param_2,longlong param_3)

{
  int *piVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  longlong *plVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong lVar19;
  undefined1 local_res10 [8];
  longlong *local_res18;
  undefined1 *local_res20;
  longlong *local_68;
  longlong *plStack_60;
  ulonglong local_58;
  undefined4 local_50;
  
  uVar16 = 0;
  if (*(int *)(param_3 + 0x58) < 2) {
    *(undefined4 *)(param_3 + 0x58) = 2;
  }
  else {
    local_68 = (longlong *)0x0;
    plStack_60 = (longlong *)0x0;
    local_58 = 0;
    local_50 = 0x16;
    plVar12 = *(longlong **)(param_3 + 0x38);
    iVar8 = (int)(*(longlong *)(param_3 + 0x40) - (longlong)plVar12 >> 4);
    lVar19 = (longlong)iVar8;
    uVar13 = uVar16;
    uVar15 = uVar16;
    uVar17 = uVar16;
    uVar14 = 0x16;
    if (0 < iVar8) {
      do {
        plVar12 = *(longlong **)(param_3 + 0x38);
        if ((*(byte *)(uVar17 + 8 + (longlong)plVar12) & 1) != 0) {
          lVar9 = FUN_1806fadc0(&local_68,plVar12 + (longlong)(int)uVar15 * 2);
          *(undefined4 *)(lVar9 + 8) = 1;
          plVar12 = *(longlong **)(param_3 + 0x38);
        }
        lVar19 = lVar19 + -1;
        uVar13 = local_58;
        uVar15 = (ulonglong)((int)uVar15 + 1);
        uVar17 = uVar17 + 0x10;
        uVar14 = local_50;
      } while (lVar19 != 0);
    }
    *(longlong **)(param_3 + 0x38) = local_68;
    plVar7 = *(longlong **)(param_3 + 0x40);
    *(longlong **)(param_3 + 0x40) = plStack_60;
    local_58 = *(undefined8 *)(param_3 + 0x48);
    *(ulonglong *)(param_3 + 0x48) = uVar13;
    local_50 = *(undefined4 *)(param_3 + 0x50);
    *(undefined4 *)(param_3 + 0x50) = uVar14;
    plStack_60 = plVar7;
    local_68 = plVar12;
    for (plVar18 = plVar12; plVar18 != plVar7; plVar18 = plVar18 + 2) {
      if ((longlong *)*plVar18 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar18 + 0x38))();
      }
    }
    if (plVar12 != (longlong *)0x0) {
      FUN_18074b280(plVar12);
    }
  }
  if (*(int *)(param_2 + 0x58) < 2) {
    iVar8 = (int)(*(longlong *)(param_2 + 0x40) - *(longlong *)(param_2 + 0x38) >> 4);
    lVar19 = (longlong)iVar8;
    if (0 < iVar8) {
      do {
        piVar1 = (int *)(*(longlong *)(param_2 + 0x38) + 8 + uVar16);
        *piVar1 = *piVar1 << 1;
        uVar16 = uVar16 + 0x10;
        lVar19 = lVar19 + -1;
      } while (lVar19 != 0);
    }
    *(undefined4 *)(param_2 + 0x58) = 2;
  }
  else {
    FUN_1802b8e70(param_2,0);
  }
  lVar19 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x250);
  uVar10 = crash_write_dump(DAT_180d9d9a8,0x230,0x10,3);
  uVar2 = *(undefined1 *)(lVar19 + 0x25b9);
  uVar3 = *(undefined1 *)(lVar19 + 0x25b8);
  uVar4 = *(undefined1 *)(lVar19 + 0x25b7);
  uVar5 = *(undefined1 *)(lVar19 + 0x25b6);
  uVar6 = *(undefined1 *)(lVar19 + 0x25b5);
  local_res20 = local_res10;
  uVar11 = FUN_18061fb50(lVar19,local_res10);
  uVar10 = rope_physx_validate_bones(uVar10,*(undefined8 *)(*(longlong *)(param_1 + 0x8b8) + 0x298),
                         *(undefined8 *)(lVar19 + 0x2578),uVar11,uVar6,uVar5,uVar4,uVar3,uVar2);
  uVar11 = crash_write_dump(DAT_180d9d9a8,800,0x10,3);
  plVar12 = (longlong *)FUN_180340940(uVar11,4);
  if (plVar12 != (longlong *)0x0) {
    local_res18 = plVar12;
    (**(code **)(*plVar12 + 0x28))(plVar12);
  }
  local_res18 = *(longlong **)(param_1 + 0x10);
  *(longlong **)(param_1 + 0x10) = plVar12;
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))();
  }
  log_diag_message(*(undefined8 *)(param_1 + 0x10),"horse_rein_cloth");
  FUN_180347e80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(lVar19 + 0x2578),uVar10);
  FUN_18035b0c0(*(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x298),param_3);
  FUN_1805a6440(*(undefined8 *)(param_1 + 0x10));
  FUN_180342dc0(*(undefined8 *)(param_1 + 0x8b8),*(undefined8 *)(param_1 + 0x10),0,1);
  return;
}




/* validate_horse_skeleton_bone_index @ 0x1806f91e0 */

void validate_horse_skeleton_bone_index(longlong param_1,undefined4 *param_2,undefined4 param_3,byte param_4,
                  longlong param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  longlong lVar10;
  longlong lVar11;
  
  lVar11 = 0;
  if (*(longlong *)(param_1 + 0x8b8) != 0) {
    lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  }
  cVar2 = *(char *)(*(longlong *)(lVar11 + 0x248) + 0x148);
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x28,8,3);
  puVar9 = (undefined4 *)FUN_1804b2ef0(uVar8,cVar2);
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  puVar9[4] = param_3;
  *puVar9 = uVar4;
  puVar9[1] = uVar5;
  puVar9[2] = uVar6;
  puVar9[3] = uVar7;
  if (param_4 != 0) {
    lVar10 = 0;
    do {
      cVar3 = *(char *)(lVar10 + param_5);
      if (cVar3 < cVar2) {
        uVar4 = param_6[1];
        uVar5 = param_6[2];
        uVar6 = param_6[3];
        puVar1 = (undefined4 *)(*(longlong *)(puVar9 + 6) + (longlong)cVar3 * 0x10);
        *puVar1 = *param_6;
        puVar1[1] = uVar4;
        puVar1[2] = uVar5;
        puVar1[3] = uVar6;
      }
      else {
        FUN_1807223c0("Invalid bone index for horse skeleton %d",(int)cVar3);
      }
      lVar10 = lVar10 + 1;
      param_6 = param_6 + 4;
    } while (lVar10 < (longlong)(ulonglong)param_4);
  }
  lVar10 = *(longlong *)(lVar11 + 0xd8);
  if (lVar10 != 0) {
    if (*(longlong *)(lVar10 + 0x18) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar10 + 0x18) = 0;
    FUN_18074b280(lVar10);
  }
  *(undefined4 **)(lVar11 + 0xd8) = puVar9;
  return;
}




/* FUN_1806f9310 @ 0x1806f9310 */

void FUN_1806f9310(longlong param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  undefined1 uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 local_res8;
  
  if (param_1 != 0) {
    iVar3 = (int)param_3;
    if (*(char *)(param_1 + 0x8ce) != '\0') {
      if (iVar3 != -1) {
        param_2 = *(longlong *)(param_1 + 0x18 + (longlong)iVar3 * 8);
      }
      lVar2 = 0;
      if (*(longlong *)(param_1 + 0x8b8) != 0) {
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
      }
      if ((param_2 != 0) && (lVar2 != 0)) {
        uVar1 = FUN_18035b720(lVar2,param_2,param_3,param_4,0xfffffffffffffffe);
        FUN_18035ba10(lVar2,param_2,uVar1);
        if (iVar3 != -1) {
          local_res8 = 0;
          FUN_18061f670(param_1,param_3 & 0xffffffff,&local_res8);
        }
      }
      FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
    }
  }
  return;
}




/* FUN_1806f93d0 @ 0x1806f93d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806f93d0(longlong param_1)

{
  undefined8 local_res8 [2];
  undefined8 *local_res18;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined8 local_cc;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_3c;
  undefined8 uStack_34;
  undefined8 local_2c;
  undefined4 local_24;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x8ce) != '\0')) {
    local_res18 = local_res8;
    local_res8[0] = 0;
    local_160 = _DAT_180ae2670;
    uStack_158 = _UNK_180ae2678;
    local_150 = _DAT_180ae2680;
    uStack_148 = _UNK_180ae2688;
    local_140 = _DAT_180ae2690;
    uStack_138 = _UNK_180ae2698;
    local_130 = _DAT_180ae26a0;
    uStack_12c = _UNK_180ae26a4;
    uStack_128 = _UNK_180ae26a8;
    uStack_124 = _UNK_180ae26ac;
    local_120 = DAT_180ae2660;
    uStack_11c = DAT_180ae2664;
    uStack_118 = DAT_180ae2668;
    uStack_114 = _UNK_180ae266c;
    local_110 = 0;
    local_108 = 0;
    local_104 = _DAT_180b27ab0;
    uStack_fc = _UNK_180b27ab8;
    local_f4 = _DAT_180b27800;
    uStack_ec = _UNK_180b27808;
    local_e4 = 0;
    local_e0 = 100;
    local_dc = 0;
    uStack_d4 = 0;
    local_cc = 0;
    local_c4 = 0;
    local_c0 = _DAT_180ae2670;
    uStack_b8 = _UNK_180ae2678;
    local_b0 = _DAT_180ae2680;
    uStack_a8 = _UNK_180ae2688;
    local_a0 = _DAT_180ae2690;
    uStack_98 = _UNK_180ae2698;
    local_90 = _DAT_180ae26a0;
    uStack_8c = _UNK_180ae26a4;
    uStack_88 = _UNK_180ae26a8;
    uStack_84 = _UNK_180ae26ac;
    local_80 = DAT_180ae2660;
    uStack_7c = DAT_180ae2664;
    uStack_78 = DAT_180ae2668;
    uStack_74 = _UNK_180ae266c;
    local_70 = 0;
    local_68 = 0;
    local_64 = _DAT_180b27ab0;
    uStack_5c = _UNK_180b27ab8;
    local_54 = _DAT_180b27800;
    uStack_4c = _UNK_180b27808;
    local_44 = 0;
    local_40 = 100;
    local_3c = 0;
    uStack_34 = 0;
    local_2c = 0;
    local_24 = 0;
    FUN_18061a8c0(param_1,_DAT_180b27800,0,0,&local_c0,&local_160,local_res8,1,0);
  }
  return;
}




/* FUN_1806f9550 @ 0x1806f9550 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1806f9550(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined4 param_8,
                  longlong *param_9)

{
  undefined1 auStack_3b8 [32];
  undefined8 local_398;
  undefined8 local_390;
  undefined4 local_388;
  longlong **local_380;
  longlong local_378;
  undefined4 local_370;
  undefined1 local_368;
  longlong *local_358;
  undefined8 local_350;
  longlong **local_348;
  undefined1 local_338 [768];
  ulonglong local_38;
  
  if (param_1 != 0) {
    local_350 = 0xfffffffffffffffe;
    local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
    if (*(char *)(param_1 + 0x8ce) != '\0') {
      FUN_18066db80(local_338);
      local_348 = &local_358;
      local_358 = param_9;
      if (param_9 != (longlong *)0x0) {
        (**(code **)(*param_9 + 0x28))();
      }
      local_368 = 1;
      local_380 = &local_358;
      local_388 = param_8;
      local_390 = param_7;
      local_398 = param_6;
      local_378 = param_1;
      local_370 = param_2;
      FUN_18066bf20(local_338,param_3,param_4,param_5);
      FUN_18066dc10(local_338);
    }
  }
  return;
}




/* FUN_1806f9650 @ 0x1806f9650 */

void FUN_1806f9650(longlong param_1,int param_2,int param_3)

{
  if (param_1 != 0) {
    if (*(char *)(param_1 + 0x8ce) != '\0') {
      FUN_18061e1e0();
      *(undefined1 *)(param_1 + 0x1b5) = 0;
      *(undefined1 *)(param_1 + 0x335) = 0;
      *(undefined1 *)(param_1 + 0x4b5) = 0;
      *(undefined1 *)(param_1 + 0x635) = 0;
      *(undefined1 *)(param_1 + 0x7b5) = 0;
      if (-1 < param_2) {
        *(undefined1 *)((longlong)param_2 * 0x180 + 0x1b5 + param_1) = 1;
      }
      if (-1 < param_3) {
        *(undefined1 *)((longlong)param_3 * 0x180 + 0x1b5 + param_1) = 1;
      }
    }
  }
  return;
}




/* FUN_1806f96e0 @ 0x1806f96e0 */

void FUN_1806f96e0(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  FUN_18061e5c0(local_18,0,0,&local_18,0,0,0);
  return;
}




/* FUN_1806f9720 @ 0x1806f9720 */

void FUN_1806f9720(longlong param_1,undefined1 param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x8b8);
  lVar4 = 0;
  iVar2 = (int)(*(longlong *)(lVar1 + 0x200) - *(longlong *)(lVar1 + 0x1f8) >> 3);
  lVar5 = lVar4;
  if (0 < iVar2) {
    do {
      iVar3 = (**(code **)(**(longlong **)(*(longlong *)(lVar1 + 0x1f8) + lVar5 * 8) + 0xa0))();
      if (iVar3 == 3) {
        *(undefined1 *)(*(longlong *)(*(longlong *)(lVar1 + 0x1f8) + lVar5 * 8) + 0xc4) = param_2;
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 < iVar2);
  }
  lVar1 = *(longlong *)(lVar1 + 0x298);
  if ((lVar1 != 0) &&
     (iVar2 = (int)(*(longlong *)(lVar1 + 0x210) - *(longlong *)(lVar1 + 0x208) >> 3), 0 < iVar2)) {
    do {
      iVar3 = (**(code **)(**(longlong **)(*(longlong *)(lVar1 + 0x208) + lVar4 * 8) + 0xa0))();
      if (iVar3 == 3) {
        *(undefined1 *)(*(longlong *)(*(longlong *)(lVar1 + 0x208) + lVar4 * 8) + 0xc4) = param_2;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar2);
  }
  return;
}




/* FUN_1806f9840 @ 0x1806f9840 */

void FUN_1806f9840(longlong param_1,byte param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298) + 0x250);
  (**(code **)(*plVar1 + 0x168))(plVar1,param_2);
  *(uint *)(param_1 + 0x92c) = (param_2 ^ 1) << 3;
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return;
}




/* agent_get_frame @ 0x1806f9950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void agent_get_frame(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x8ce) != '\0')) {
    lVar1 = *(longlong *)(param_1 + 0x8b8);
    uVar2 = *(undefined8 *)(lVar1 + 0x38);
    *param_2 = *(undefined8 *)(lVar1 + 0x30);
    param_2[1] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x48);
    param_2[2] = *(undefined8 *)(lVar1 + 0x40);
    param_2[3] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x58);
    param_2[4] = *(undefined8 *)(lVar1 + 0x50);
    param_2[5] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x68);
    param_2[6] = *(undefined8 *)(lVar1 + 0x60);
    param_2[7] = uVar2;
    return;
  }
  FUN_180722320("get_frame() command failed: Valid AgentVisuals not found!");
  uVar2 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar2;
  uVar2 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar2;
  uVar2 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar2;
  uVar2 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar2;
  return;
}




/* agent_get_global_frame @ 0x1806f99d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void agent_get_global_frame(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x8ce) != '\0')) {
    lVar1 = *(longlong *)(param_1 + 0x8b8);
    uVar2 = *(undefined8 *)(lVar1 + 0x78);
    *param_2 = *(undefined8 *)(lVar1 + 0x70);
    param_2[1] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x88);
    param_2[2] = *(undefined8 *)(lVar1 + 0x80);
    param_2[3] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0x98);
    param_2[4] = *(undefined8 *)(lVar1 + 0x90);
    param_2[5] = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 0xa8);
    param_2[6] = *(undefined8 *)(lVar1 + 0xa0);
    param_2[7] = uVar2;
    return;
  }
  FUN_180722320("get_global_frame() command failed: Valid AgentVisuals not found!");
  uVar2 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar2;
  uVar2 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar2;
  uVar2 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar2;
  uVar2 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar2;
  return;
}




/* FUN_1806f9ab0 @ 0x1806f9ab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1806f9ab0(undefined8 *param_1,longlong param_2,undefined1 param_3,int param_4,undefined4 param_5
             )

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 local_28 [32];
  
  uVar3 = _UNK_180ae2678;
  if (((param_2 != 0) && (*(char *)(param_2 + 0x8ce) != '\0')) &&
     (lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x8b8) + 0x298), lVar2 != 0)) {
    iVar1 = *(int *)(DAT_180da4c58 + (longlong)param_4 * 4);
    if (iVar1 == -1) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(DAT_180da4c78 + (longlong)iVar1 * 8);
    }
    uVar3 = FUN_18048f670(*(undefined8 *)(lVar2 + 0x248),local_28,uVar3,param_3,param_5,0);
    FUN_1801f0fe0(uVar3,param_1);
    return param_1;
  }
  *param_1 = _DAT_180ae2670;
  param_1[1] = uVar3;
  uVar3 = _UNK_180ae2688;
  param_1[2] = _DAT_180ae2680;
  param_1[3] = uVar3;
  uVar3 = _UNK_180ae2698;
  param_1[4] = _DAT_180ae2690;
  param_1[5] = uVar3;
  uVar3 = _UNK_180ae26a8;
  param_1[6] = _DAT_180ae26a0;
  param_1[7] = uVar3;
  return param_1;
}




/* FUN_1806f9b80 @ 0x1806f9b80 */

void FUN_1806f9b80(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined1 uVar7;
  undefined7 uVar8;
  longlong lVar9;
  undefined4 uVar10;
  
  uVar8 = (undefined7)((ulonglong)param_2 >> 8);
  uVar7 = (undefined1)param_2;
  if ((param_1 != 0) && (*(char *)(param_1 + 0x8ce) != '\0')) {
    lVar9 = *(longlong *)(param_1 + 0x8b8);
    puVar6 = (undefined8 *)(lVar9 + 0x30);
    cVar5 = FUN_1802c7680();
    if (cVar5 != '\0') {
      uVar4 = ((undefined8 *)CONCAT71(uVar8,uVar7))[1];
      *puVar6 = *(undefined8 *)CONCAT71(uVar8,uVar7);
      puVar6[1] = uVar4;
      uVar4 = *(undefined8 *)(CONCAT71(uVar8,uVar7) + 0x18);
      puVar6[2] = *(undefined8 *)(CONCAT71(uVar8,uVar7) + 0x10);
      puVar6[3] = uVar4;
      lVar1 = CONCAT71(uVar8,uVar7);
      uVar10 = *(undefined4 *)(lVar1 + 0x24);
      uVar2 = *(undefined4 *)(lVar1 + 0x28);
      uVar3 = *(undefined4 *)(lVar1 + 0x2c);
      *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(lVar1 + 0x20);
      *(undefined4 *)((longlong)puVar6 + 0x24) = uVar10;
      *(undefined4 *)(puVar6 + 5) = uVar2;
      *(undefined4 *)((longlong)puVar6 + 0x2c) = uVar3;
      lVar1 = CONCAT71(uVar8,uVar7);
      uVar10 = *(undefined4 *)(lVar1 + 0x34);
      uVar2 = *(undefined4 *)(lVar1 + 0x38);
      uVar3 = *(undefined4 *)(lVar1 + 0x3c);
      *(undefined4 *)(puVar6 + 6) = *(undefined4 *)(lVar1 + 0x30);
      *(undefined4 *)((longlong)puVar6 + 0x34) = uVar10;
      *(undefined4 *)(puVar6 + 7) = uVar2;
      *(undefined4 *)((longlong)puVar6 + 0x3c) = uVar3;
      uVar10 = FUN_180293200(lVar9);
      FUN_1803460f0(uVar10,1,0);
      return;
    }
  }
  return;
}




/* FUN_1806f9d60 @ 0x1806f9d60 */

undefined8 * FUN_1806f9d60(undefined8 *param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined4 uStack_c;
  
  if ((param_2 != 0) && (*(char *)(param_2 + 0x8ce) != '\0')) {
    plVar2 = (longlong *)0x0;
    if ((*(longlong *)(param_2 + 0x8b8) == 0) ||
       (plVar2 = *(longlong **)(*(longlong *)(param_2 + 0x8b8) + 0x298), plVar2 == (longlong *)0x0))
    {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = (**(code **)(*plVar2 + 8))(plVar2);
    }
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    *param_1 = plVar2;
    param_1[1] = CONCAT44(uStack_c,uVar1);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = CONCAT44(uStack_c,0xffffffff);
  return param_1;
}




/* FUN_1806f9e00 @ 0x1806f9e00 */

longlong * FUN_1806f9e00(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  if ((param_2 != 0) && (*(char *)(param_2 + 0x8ce) != '\0')) {
    plVar1 = *(longlong **)(param_2 + 0x8b8);
    if (plVar1 == (longlong *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = (**(code **)(*plVar1 + 8))(plVar1);
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    *param_1 = (longlong)plVar1;
    param_1[1] = CONCAT44(uStack_c,uVar2);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = CONCAT44(uStack_c,0xffffffff);
  return param_1;
}




/* FUN_1806f9eb0 @ 0x1806f9eb0 */

undefined8 * FUN_1806f9eb0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_18 [16];
  
  if ((param_2 != 0) && (*(char *)(param_2 + 0x8ce) != '\0')) {
    puVar2 = (undefined8 *)FUN_18061f9a0(param_2,local_18);
    uVar1 = puVar2[1];
    *param_1 = *puVar2;
    param_1[1] = uVar1;
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}




/* FUN_1806f9f00 @ 0x1806f9f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_1806f9f00(float *param_1,longlong param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  char cVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint *puVar16;
  float fVar17;
  
  if ((param_2 != 0) && (*(char *)(param_2 + 0x8ce) != '\0')) {
    lVar11 = *(longlong *)(*(longlong *)(param_2 + 0x8b8) + 0x298);
    cVar10 = *(char *)(*(longlong *)(lVar11 + 0x250) + 0xf6);
    puVar16 = (uint *)((longlong)*(char *)(*(longlong *)(lVar11 + 0x250) + 0xfa) * 0x100 +
                      *(longlong *)(lVar11 + 0x18));
    do {
      LOCK();
      uVar1 = *puVar16;
      *puVar16 = *puVar16 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    fVar13 = (float)puVar16[5];
    fVar14 = (float)puVar16[6];
    *puVar16 = 0;
    fVar15 = DAT_180b27598;
    lVar12 = *(longlong *)(param_2 + 0x8b8);
    fVar2 = *(float *)(lVar12 + 0x78);
    fVar3 = *(float *)(lVar12 + 0x74);
    fVar4 = *(float *)(lVar12 + 0x88);
    fVar5 = *(float *)(lVar12 + 0x84);
    fVar17 = (float)puVar16[7] +
             *(float *)(*(longlong *)(*(longlong *)(lVar11 + 0x248) + 0x140) + 0x100 +
                       (longlong)cVar10 * 0x1b0);
    fVar6 = *(float *)(lVar12 + 0x94);
    fVar7 = *(float *)(lVar12 + 0x98);
    fVar8 = *(float *)(lVar12 + 0xa4);
    fVar9 = *(float *)(lVar12 + 0xa8);
    *param_1 = fVar14 * *(float *)(lVar12 + 0x80) + fVar13 * *(float *)(lVar12 + 0x70) +
               fVar17 * *(float *)(lVar12 + 0x90) + *(float *)(lVar12 + 0xa0);
    param_1[1] = fVar13 * fVar3 + fVar14 * fVar5 + fVar17 * fVar6 + fVar8;
    param_1[2] = fVar13 * fVar2 + fVar14 * fVar4 + fVar17 * fVar7 + fVar9;
    param_1[3] = fVar15;
    return param_1;
  }
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  return param_1;
}




/* FUN_1806fa0b0 @ 0x1806fa0b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806fa0b0(longlong param_1,char param_2,char param_3,undefined8 *param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  undefined1 auStack_b8 [32];
  uint local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  uVar3 = _UNK_180ae2678;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x8b8) + 0x298);
  if (lVar2 != 0) {
    if (param_3 != '\0') {
      param_2 = *(char *)(*(longlong *)(lVar2 + 0x248) + 0xc0 + (longlong)param_2);
    }
    puVar5 = (uint *)((longlong)param_2 * 0x100 + *(longlong *)(lVar2 + 0x18));
    do {
      LOCK();
      uVar1 = *puVar5;
      *puVar5 = *puVar5 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_98 = puVar5[1];
    uStack_94 = puVar5[2];
    uStack_90 = puVar5[3];
    uStack_8c = puVar5[4];
    uVar3 = *(undefined8 *)(puVar5 + 5);
    uVar4 = *(undefined8 *)(puVar5 + 7);
    *puVar5 = 0;
    local_88 = uVar3;
    uStack_80 = uVar4;
    local_48 = local_98;
    uStack_44 = uStack_94;
    uStack_40 = uStack_90;
    uStack_3c = uStack_8c;
    local_38 = uVar3;
    uStack_30 = uVar4;
    FUN_180737930(&local_78,&local_98);
    *param_4 = local_78;
    param_4[1] = uStack_70;
    param_4[2] = local_68;
    param_4[3] = uStack_60;
    param_4[4] = local_58;
    param_4[5] = uStack_50;
    param_4[6] = uVar3;
    param_4[7] = uVar4;
    return;
  }
  *param_4 = _DAT_180ae2670;
  param_4[1] = uVar3;
  uVar3 = _UNK_180ae2688;
  param_4[2] = _DAT_180ae2680;
  param_4[3] = uVar3;
  uVar3 = _UNK_180ae2698;
  param_4[4] = _DAT_180ae2690;
  param_4[5] = uVar3;
  uVar3 = _UNK_180ae26a8;
  param_4[6] = _DAT_180ae26a0;
  param_4[7] = uVar3;
  return;
}




/* FUN_1806fa1e0 @ 0x1806fa1e0 */

void FUN_1806fa1e0(longlong param_1,longlong *param_2,undefined1 param_3)

{
  longlong *plVar1;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res20;
  
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = local_res8;
  local_res20 = &local_res8;
  local_res10 = local_res8;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))(local_res8);
  }
  local_res10 = *(longlong **)(param_1 + 0x840);
  *(longlong **)(param_1 + 0x840) = plVar1;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x848) = param_3;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}




/* FUN_1806fa2a0 @ 0x1806fa2a0 */

longlong * FUN_1806fa2a0(longlong *param_1,longlong param_2,int param_3)

{
  longlong *local_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((param_2 == 0) || (*(char *)(param_2 + 0x8ce) == '\0')) {
    local_18 = (longlong *)0x0;
    uStack_10 = 0xffffffff;
  }
  else {
    local_18 = (longlong *)**(longlong **)(*(longlong *)(param_2 + 0x810) + (longlong)param_3 * 8);
    if (local_18 == (longlong *)0x0) {
      uStack_10 = 0xffffffff;
    }
    else {
      (**(code **)(*local_18 + 0x28))(local_18);
      (**(code **)(*local_18 + 0x38))(local_18);
      uStack_10 = (**(code **)(*local_18 + 8))(local_18);
      (**(code **)(*local_18 + 0x28))(local_18);
    }
  }
  *param_1 = (longlong)local_18;
  param_1[1] = CONCAT44(uStack_c,uStack_10);
  return param_1;
}




/* FUN_1806fa370 @ 0x1806fa370 */

void FUN_1806fa370(longlong param_1,undefined4 param_2,undefined1 param_3,longlong *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *local_res8;
  
  plVar4 = (longlong *)particle_effect_get_by_index(param_1,&local_res8,param_2);
  plVar4 = (longlong *)*plVar4;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
  plVar6 = (longlong *)FUN_1802f17e0(uVar5);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  local_res8 = plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  FUN_1802f3330(plVar6,&local_res8);
  lVar3 = param_4[1];
  plVar6[10] = *param_4;
  plVar6[0xb] = lVar3;
  lVar3 = param_4[3];
  plVar6[0xc] = param_4[2];
  plVar6[0xd] = lVar3;
  uVar1 = *(undefined4 *)((longlong)param_4 + 0x24);
  lVar3 = param_4[5];
  uVar2 = *(undefined4 *)((longlong)param_4 + 0x2c);
  *(int *)(plVar6 + 0xe) = (int)param_4[4];
  *(undefined4 *)((longlong)plVar6 + 0x74) = uVar1;
  *(int *)(plVar6 + 0xf) = (int)lVar3;
  *(undefined4 *)((longlong)plVar6 + 0x7c) = uVar2;
  uVar1 = *(undefined4 *)((longlong)param_4 + 0x34);
  lVar3 = param_4[7];
  uVar2 = *(undefined4 *)((longlong)param_4 + 0x3c);
  *(int *)(plVar6 + 0x10) = (int)param_4[6];
  *(undefined4 *)((longlong)plVar6 + 0x84) = uVar1;
  *(int *)(plVar6 + 0x11) = (int)lVar3;
  *(undefined4 *)((longlong)plVar6 + 0x8c) = uVar2;
  FUN_18035af00(*(undefined8 *)(*(longlong *)(param_1 + 0x8b8) + 0x298),param_3,plVar6,param_4);
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
                    /* WARNING: Could not recover jumptable at 0x0001806fa482. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar6 + 0x38))(plVar6);
  return;
}




/* FUN_1806fa4c0 @ 0x1806fa4c0 */

undefined8 * FUN_1806fa4c0(undefined8 *param_1,longlong param_2,undefined8 param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_18 [16];
  
  puVar2 = (undefined8 *)
           FUN_1806fa510(local_18,param_2,param_3,
                         *(undefined1 *)
                          (*(longlong *)
                            (*(longlong *)(*(longlong *)(param_2 + 0x8b8) + 0x298) + 0x248) + 0xc0 +
                          (longlong)param_4));
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}




/* FUN_1806fa510 @ 0x1806fa510 */

undefined4 *
FUN_1806fa510(undefined4 *param_1,longlong param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined **local_30;
  longlong local_28;
  
  FUN_180722ca0(&local_30,param_3,param_3,param_4,0xfffffffffffffffe);
  uVar1 = *(undefined8 *)(*(longlong *)(param_2 + 0x8b8) + 0x298);
  uVar3 = unclassified_proc_180240380(DAT_180d91d60,&local_30);
  plVar4 = (longlong *)FUN_18035f8f0(uVar1,uVar3,param_4);
  FUN_1805ab790(*(undefined8 *)(param_2 + 0x940),param_2);
  if (plVar4 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*plVar4 + 8))(plVar4);
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  local_40 = SUB84(plVar4,0);
  uStack_3c = (undefined4)((ulonglong)plVar4 >> 0x20);
  *param_1 = local_40;
  param_1[1] = uStack_3c;
  param_1[2] = uVar2;
  param_1[3] = uStack_34;
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_1806fa610 @ 0x1806fa610 */

undefined1 FUN_1806fa610(longlong param_1,undefined8 param_2)

{
  FUN_180342dc0(*(undefined8 *)(param_1 + 0x8b8),param_2,0,1);
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return 0;
}




/* FUN_1806fa650 @ 0x1806fa650 */

void FUN_1806fa650(longlong param_1,float *param_2,char param_3,int param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  longlong *local_res8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  iVar5 = 0;
  fVar6 = *param_2;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  plVar1 = *(longlong **)((longlong)param_4 * 0x180 + 0x90 + param_1);
  local_res8 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  iVar3 = FUN_180348dd0(plVar1,3);
  if (0 < iVar3) {
    fVar6 = fVar6 * DAT_180b27310;
    fVar7 = fVar7 * DAT_180b27310;
    fVar8 = fVar8 * DAT_180b27310;
    do {
      plVar4 = (longlong *)FUN_180348ef0(plVar1,&local_res8,3,iVar5,uVar9);
      lVar2 = *plVar4;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      if (param_3 == '\0') {
        *(undefined4 *)(lVar2 + 0x70) = 2;
      }
      else {
        *(undefined4 *)(lVar2 + 0x70) = 1;
      }
      *(float *)(lVar2 + 0x78) = fVar6;
      *(float *)(lVar2 + 0x7c) = fVar7;
      *(float *)(lVar2 + 0x80) = fVar8;
      *(undefined4 *)(lVar2 + 0x84) = 0x7f7fffff;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return;
}




/* FUN_1806fa7e0 @ 0x1806fa7e0 */

void FUN_1806fa7e0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_180346f50(*(undefined8 *)(param_1 + 0x8b8),param_2,0,0,0,param_3);
  FUN_1805ab790(*(undefined8 *)(param_1 + 0x940),param_1);
  return;
}




/* FUN_1806fa820 @ 0x1806fa820 */

bool FUN_1806fa820(longlong param_1,byte param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  ushort local_48;
  undefined1 local_46;
  undefined4 local_44;
  undefined1 local_40;
  undefined8 local_38;
  longlong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined8 local_10;
  
  local_58 = 0;
  local_50 = 0;
  local_4c = 0xffffffff;
  local_46 = 0;
  local_44 = 0xffffffff;
  local_40 = 1;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 3;
  local_10 = 0;
  local_48 = (ushort)param_2;
  iVar1 = FUN_180341aa0(*(undefined8 *)(param_1 + 0x8b8),&local_58,0,param_4,0xfffffffffffffffe);
  if (local_30 != 0) {
    FUN_18074b280();
  }
  return iVar1 == 0;
}




/* FUN_1806fa8d0 @ 0x1806fa8d0 */

void FUN_1806fa8d0(longlong param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined **local_50;
  float *local_48;
  undefined ***local_18;
  
  local_54 = (float)(param_2 >> 0x18) * DAT_180b268dc;
  local_60 = (float)(param_2 >> 0x10 & 0xff) * DAT_180b268dc;
  local_5c = (float)(param_2 >> 8 & 0xff) * DAT_180b268dc;
  local_58 = (float)(param_2 & 0xff) * DAT_180b268dc;
  local_50 = std::
             _Func_impl_no_alloc<<lambda_ff90fc2fc40b92f1ebafe7f514a79d3c>,void,rglMesh*___ptr64>::
             vftable;
  local_48 = &local_60;
  local_18 = &local_50;
  FUN_180343800(*(undefined8 *)(param_1 + 0x8b8),&local_50,1,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_1806fa990 @ 0x1806fa990 */

void FUN_1806fa990(longlong param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_res10 [24];
  undefined **local_50;
  undefined1 *local_48;
  undefined ***local_18;
  
  local_50 = std::
             _Func_impl_no_alloc<<lambda_56ad91a1f9bbe34a0d6593a9161db9cc>,void,rglMesh*___ptr64>::
             vftable;
  local_48 = local_res10;
  local_18 = &local_50;
  local_res10[0] = param_2;
  FUN_180343800(*(undefined8 *)(param_1 + 0x8b8),&local_50,1,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_1806fa9f0 @ 0x1806fa9f0 */

void FUN_1806fa9f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_50 [7];
  undefined ***local_18;
  
  local_50[0] = std::
                _Func_impl_no_alloc<<lambda_511c6e92574c657a9f1722952da7fd8f>,void,rglMesh*___ptr64>
                ::vftable;
  local_18 = local_50;
  FUN_180343800(*(undefined8 *)(param_1 + 0x8b8),local_50,1,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_1806faa40 @ 0x1806faa40 */

void FUN_1806faa40(longlong param_1,char param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x8b8);
  uVar1 = *(uint *)(lVar2 + 0x2d4);
  if (param_2 == '\0') {
    uVar3 = uVar1 | 0x200;
  }
  else {
    uVar3 = uVar1 & 0xfffffdff;
  }
  *(uint *)(lVar2 + 0x2d4) = uVar3;
  FUN_18034a790(lVar2,uVar1);
  FUN_18034a920(lVar2,uVar1);
  return;
}




/* FUN_1806faa90 @ 0x1806faa90 */

/* WARNING: Removing unreachable block (ram,0x0001806fab50) */
/* WARNING: Removing unreachable block (ram,0x0001806fab60) */

void FUN_1806faa90(longlong *param_1)

{
  longlong **pplVar1;
  longlong **pplVar2;
  longlong **local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong **local_res20;
  undefined8 uVar3;
  longlong *local_48 [2];
  code *local_38;
  code *local_30;
  
  uVar3 = 0xfffffffffffffffe;
  local_res18 = param_1;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  uVar3 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,uVar3);
  local_res20 = local_48;
  local_res8 = &local_res10;
  local_res10 = param_1;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_30 = FUN_1806faf40;
  local_38 = FUN_1806fafc0;
  local_48[0] = local_res10;
  local_res10 = (longlong *)0x0;
  local_res8 = (longlong **)0x0;
  pplVar2 = (longlong **)simple_task_construct(uVar3,local_48);
  pplVar1 = pplVar2;
  local_res20 = pplVar2;
  uVar3 = DAT_180d8dce8;
  if (pplVar2 != (longlong **)0x0) {
    (*(code *)(*pplVar2)[5])(pplVar2);
    uVar3 = DAT_180d8dce8;
    local_res8 = pplVar2;
    (*(code *)(*pplVar2)[5])(pplVar2);
    pplVar1 = local_res8;
  }
  local_res8 = pplVar1;
  dispatch_main_queue_task(uVar3,&local_res8);
  if (pplVar2 != (longlong **)0x0) {
    (*(code *)(*pplVar2)[7])(pplVar2);
  }
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  return;
}




/* FUN_1806fabe0 @ 0x1806fabe0 */

void FUN_1806fabe0(longlong param_1)

{
  longlong local_28;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  if (*(char *)(param_1 + 0x8ce) != '\0') {
    FUN_180619b40(param_1,1,0);
    local_20 = *(undefined4 *)(param_1 + 0x948);
    local_28 = param_1;
    FUN_1805b67d0(*(longlong *)(param_1 + 0x940) + 0x2b58,local_18,&local_28);
  }
  return;
}




/* FUN_1806fac70 @ 0x1806fac70 */

void FUN_1806fac70(longlong param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined **local_30;
  longlong local_28;
  
  uVar5 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_30);
  cVar2 = FUN_18071fdd0();
  if ((cVar2 == '\0') || (param_3 == -1)) {
    lVar4 = *(longlong *)(param_1 + 0x8b8);
    if ((lVar4 != 0) &&
       ((*(longlong *)(lVar4 + 0x298) != 0 &&
        (lVar1 = *(longlong *)(*(longlong *)(lVar4 + 0x298) + 0x250), lVar1 != 0)))) {
      FUN_180649910(lVar1,&DAT_180a6d643,param_3,param_4,uVar5);
      lVar4 = *(longlong *)(param_1 + 0x8b8);
    }
    if (((lVar4 != 0) && (*(longlong *)(lVar4 + 0x298) != 0)) &&
       (lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x298) + 0x250), lVar4 != 0)) {
      *(undefined1 *)(lVar4 + 0x346d) = 0;
    }
  }
  else {
    lVar4 = *(longlong *)(param_1 + 0x8b8);
    if (((lVar4 == 0) || (*(longlong *)(lVar4 + 0x298) == 0)) ||
       (lVar1 = *(longlong *)(*(longlong *)(lVar4 + 0x298) + 0x250), lVar1 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_180649910(lVar1,param_2,param_3,param_4,uVar5);
      lVar4 = *(longlong *)(param_1 + 0x8b8);
    }
    if (((lVar4 != 0) && (*(longlong *)(lVar4 + 0x298) != 0)) &&
       (lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x298) + 0x250), lVar4 != 0)) {
      *(undefined1 *)(lVar4 + 0x346d) = uVar3;
    }
  }
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1806fadc0 @ 0x1806fadc0 */

longlong * FUN_1806fadc0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  
  plVar7 = (longlong *)param_1[1];
  if (plVar7 < (longlong *)param_1[2]) {
    plVar4 = (longlong *)*param_2;
    *plVar7 = (longlong)plVar4;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))();
    }
    *(int *)(plVar7 + 1) = (int)param_2[1];
    param_1[1] = param_1[1] + 0x10;
    return (longlong *)(param_1[1] + -0x10);
  }
  plVar4 = (longlong *)*param_1;
  lVar5 = (longlong)plVar7 - (longlong)plVar4 >> 4;
  plVar3 = (longlong *)0x0;
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_1806fae6a;
  }
  plVar3 = (longlong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 << 4,(char)param_1[3],param_4,0xfffffffffffffffe);
  plVar7 = (longlong *)param_1[1];
  plVar4 = (longlong *)*param_1;
LAB_1806fae6a:
  plVar6 = plVar3;
  if (plVar4 != plVar7) {
    lVar8 = (longlong)plVar4 - (longlong)plVar3;
    lVar2 = 8 - (longlong)plVar4;
    do {
      *plVar6 = *plVar4;
      *plVar4 = 0;
      puVar1 = (undefined4 *)((longlong)plVar3 + lVar2 + (longlong)plVar4);
      *puVar1 = *(undefined4 *)((longlong)puVar1 + lVar8);
      plVar4 = plVar4 + 2;
      plVar6 = plVar6 + 2;
    } while (plVar4 != plVar7);
  }
  plVar7 = (longlong *)*param_2;
  *plVar6 = (longlong)plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))();
  }
  *(int *)(plVar6 + 1) = (int)param_2[1];
  plVar7 = (longlong *)param_1[1];
  plVar4 = (longlong *)*param_1;
  if (plVar4 != plVar7) {
    do {
      if ((longlong *)*plVar4 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar4 + 0x38))();
      }
      plVar4 = plVar4 + 2;
    } while (plVar4 != plVar7);
    plVar4 = (longlong *)*param_1;
  }
  if (plVar4 != (longlong *)0x0) {
    FUN_18074b280(plVar4);
  }
  *param_1 = (longlong)plVar3;
  param_1[1] = (longlong)(plVar6 + 2);
  param_1[2] = (longlong)(plVar3 + lVar5 * 2);
  return plVar6;
}




/* FUN_1806faf40 @ 0x1806faf40 */

void FUN_1806faf40(longlong *param_1)

{
  longlong local_28;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  local_28 = *param_1;
  if (*(longlong *)(local_28 + 0x8b8) != 0) {
    FUN_18034d870(*(longlong *)(local_28 + 0x8b8),0xffffffff);
    local_28 = *param_1;
  }
  if (*(char *)(local_28 + 0x8ce) != '\0') {
    FUN_180619b40(local_28,1,0);
    local_20 = *(undefined4 *)(local_28 + 0x948);
    FUN_1805b67d0(*(longlong *)(local_28 + 0x940) + 0x2b58,local_18,&local_28);
  }
  return;
}




/* FUN_1806fafc0 @ 0x1806fafc0 */

TypeDescriptor * FUN_1806fafc0(TypeDescriptor *param_1,longlong *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_278ffb0382275609f55a614f8a130cf8>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return param_1;
  }
  if (param_3 == 0) {
    param_2 = param_1->pVFTable;
  }
  else {
    if (param_3 == 1) {
      param_2 = (longlong *)*param_2;
      param_1->pVFTable = param_2;
      if (param_2 != (longlong *)0x0) {
        (**(code **)(*param_2 + 0x28))(param_2);
      }
      return (TypeDescriptor *)0x0;
    }
    if (param_3 != 2) {
      return (TypeDescriptor *)0x0;
    }
    param_1->pVFTable = (void *)*param_2;
    *param_2 = 0;
    param_2 = (longlong *)*param_2;
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))();
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_1806fb060 @ 0x1806fb060 */

void FUN_1806fb060(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  plVar1 = *(longlong **)(*param_1 + 0x688);
  FUN_1805b9d90(plVar1);
  lVar3 = *param_1;
  plVar2 = *(longlong **)(lVar3 + 0x688);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 8))(plVar2,0);
  }
  *(undefined8 *)(lVar3 + 0x688) = 0;
  if (plVar1 != (longlong *)0x0) {
    lVar3 = __RTCastToVoid(plVar1);
    (**(code **)(*plVar1 + 0x10))(plVar1,0);
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001806fb0e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*param_1 + 0x38))();
  return;
}




/* mb_animation_validate_id @ 0x1806fb130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 mb_animation_validate_id(int param_1)

{
  undefined8 uVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if ((-1 < param_1) && (param_1 < (int)(DAT_180da4c80 - DAT_180da4c78 >> 3))) {
    uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))
                      (DAT_180d9da28,
                       *(longlong *)
                        (DAT_180da4c78 +
                        (longlong)*(int *)(DAT_180da4c58 + (longlong)param_1 * 4) * 8) + 0x10);
    return uVar1;
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Invalid Animation ID: %d");
  FUN_180717920(local_218);
  return 0;
}




/* FUN_1806fb1e0 @ 0x1806fb1e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1806fb1e0(char *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined **local_78;
  char *local_70;
  int local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_68 = 0;
  local_60[0] = '\0';
  uVar3 = 0xffffffffffffffff;
  uVar2 = uVar3;
  if (param_1 != (char *)0x0) {
    do {
      uVar2 = uVar2 + 1;
    } while (param_1[uVar2] != '\0');
    local_68 = (int)uVar2;
    strcpy_s(local_60,0x40,param_1);
  }
  if (0 < local_68) {
    uVar1 = FUN_1805a0fd0(&DAT_180da4c20,&local_78);
    uVar3 = (ulonglong)uVar1;
  }
  return uVar3 & 0xffffffff;
}




/* FUN_1806fb2b0 @ 0x1806fb2b0 */

undefined8 * FUN_1806fb2b0(undefined8 *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_1805a1120(&DAT_180da4c20);
  iVar1 = *(int *)(DAT_180da4c58 + (longlong)iVar1 * 4);
  if (iVar1 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(DAT_180da4c78 + (longlong)iVar1 * 8);
  }
  lVar2 = FUN_180490d10(uVar3);
  uVar3 = *(undefined8 *)(lVar2 + 0x10);
  *param_1 = *(undefined8 *)(lVar2 + 8);
  param_1[1] = uVar3;
  return param_1;
}




/* FUN_1806fb330 @ 0x1806fb330 */

void FUN_1806fb330(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1805a1120(&DAT_180da4c20,param_1,param_2);
  iVar1 = *(int *)(DAT_180da4c58 + (longlong)iVar1 * 4);
  if (iVar1 != -1) {
    FUN_1804861f0(*(undefined8 *)(DAT_180da4c78 + (longlong)iVar1 * 8));
    return;
  }
  FUN_1804861f0(0);
  return;
}




/* FUN_1806fb3a0 @ 0x1806fb3a0 */

undefined8 FUN_1806fb3a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1805a1120(&DAT_180da4c20,param_1,param_2);
  iVar1 = *(int *)(DAT_180da4c58 + (longlong)iVar1 * 4);
  if (iVar1 != -1) {
    return *(undefined8 *)(*(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8) + 0x1d0);
  }
  return uRam00000000000001d0;
}




/* mb_animation_get_action_type @ 0x1806fb3f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 mb_animation_get_action_type(int param_1)

{
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if (-1 < param_1) {
    if (param_1 < (int)((DAT_180da4e58 - DAT_180da4e50) / 0x68)) {
      return *(undefined4 *)((longlong)param_1 * 0x68 + 0x58 + DAT_180da4e50);
    }
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                "IMono_MBAnimation::get_action_type");
  FUN_180717920(local_218);
  return 0;
}




/* mb_animation_get_animation_duration @ 0x1806fb4b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 mb_animation_get_animation_duration(int param_1)

{
  int iVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if ((-1 < param_1) && (param_1 < (int)(DAT_180da4c80 - DAT_180da4c78 >> 3))) {
    iVar1 = *(int *)(DAT_180da4c58 + (longlong)param_1 * 4);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8) + 0x188);
    }
    return uRam0000000000000188;
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                "IMono_MBAnimation::get_animation_duration");
  FUN_180717920(local_218);
  return 0;
}




/* mb_animation_get_animation_parameter1 @ 0x1806fb590 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 mb_animation_get_animation_parameter1(int param_1)

{
  int iVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if ((-1 < param_1) && (param_1 < (int)(DAT_180da4c80 - DAT_180da4c78 >> 3))) {
    iVar1 = *(int *)(DAT_180da4c58 + (longlong)param_1 * 4);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8) + 0x1d8);
    }
    return uRam00000000000001d8;
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                "IMono_MBAnimation::get_animation_parameter1");
  FUN_180717920(local_218);
  return 0;
}




/* mb_animation_get_animation_parameter2 @ 0x1806fb670 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 mb_animation_get_animation_parameter2(int param_1)

{
  int iVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if ((-1 < param_1) && (param_1 < (int)(DAT_180da4c80 - DAT_180da4c78 >> 3))) {
    iVar1 = *(int *)(DAT_180da4c58 + (longlong)param_1 * 4);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8) + 0x1dc);
    }
    return uRam00000000000001dc;
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                "IMono_MBAnimation::get_animation_parameter2");
  FUN_180717920(local_218);
  return 0;
}




/* mb_animation_get_animation_parameter3 @ 0x1806fb750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 mb_animation_get_animation_parameter3(int param_1)

{
  int iVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if ((-1 < param_1) && (param_1 < (int)(DAT_180da4c80 - DAT_180da4c78 >> 3))) {
    iVar1 = *(int *)(DAT_180da4c58 + (longlong)param_1 * 4);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8) + 0x1e0);
    }
    return uRam00000000000001e0;
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                "IMono_MBAnimation::get_animation_parameter3");
  FUN_180717920(local_218);
  return 0;
}




/* FUN_1806fb830 @ 0x1806fb830 */

undefined4 FUN_1806fb830(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1805a1120(&DAT_180da4c20,param_1,param_2);
  iVar1 = *(int *)(DAT_180da4c58 + (longlong)iVar1 * 4);
  if (iVar1 != -1) {
    return *(undefined4 *)(*(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8) + 0x188);
  }
  return uRam0000000000000188;
}




/* FUN_1806fb880 @ 0x1806fb880 */

undefined4 FUN_1806fb880(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1805a1120(&DAT_180da4c20,param_1,param_2);
  iVar1 = *(int *)(DAT_180da4c58 + (longlong)iVar1 * 4);
  if (iVar1 != -1) {
    return *(undefined4 *)(*(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8) + 0x1f0);
  }
  return uRam00000000000001f0;
}




/* mb_animation_get_animation_blend_in_period @ 0x1806fb8d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 mb_animation_get_animation_blend_in_period(int param_1)

{
  int iVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if ((-1 < param_1) && (param_1 < (int)(DAT_180da4c80 - DAT_180da4c78 >> 3))) {
    iVar1 = *(int *)(DAT_180da4c58 + (longlong)param_1 * 4);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8) + 0x1e4);
    }
    return uRam00000000000001e4;
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                "IMono_MBAnimation::get_animation_blend_in_period");
  FUN_180717920(local_218);
  return 0;
}




/* mb_animation_get_animation_blends_with_action_in @ 0x1806fb9b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 mb_animation_get_animation_blends_with_action_in(int param_1)

{
  int iVar1;
  undefined1 auStack_238 [32];
  undefined1 local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if ((-1 < param_1) && (param_1 < (int)(DAT_180da4c80 - DAT_180da4c78 >> 3))) {
    iVar1 = *(int *)(DAT_180da4c58 + (longlong)param_1 * 4);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8) + 0x1ec);
    }
    return uRam00000000000001ec;
  }
  FUN_180722250(local_218,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                "IMono_MBAnimation::get_animation_blends_with_action_index");
  FUN_180717920(local_218);
  return 0xffffffff;
}




/* mb_animation_get_animation_displacement_at_progr @ 0x1806fba80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * mb_animation_get_animation_displacement_at_progr(float *param_1,int param_2,float param_3)

{
  int iVar1;
  float fVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auStack_258 [48];
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  if ((param_2 < 0) || ((int)(DAT_180da4c80 - DAT_180da4c78 >> 3) <= param_2)) {
    FUN_180722250(local_228,0x200,"SCRIPT ERROR: Condition not satisfied: %s",
                  "IMono_MBAnimation::get_animation_displacement_at_progress");
    FUN_180717920(local_228);
    fVar5 = DAT_180ae2660;
    fVar6 = DAT_180ae2664;
    fVar7 = DAT_180ae2668;
    fVar8 = _UNK_180ae266c;
  }
  else {
    iVar1 = *(int *)(DAT_180da4c58 + (longlong)param_2 * 4);
    if (iVar1 == -1) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(DAT_180da4c78 + (longlong)iVar1 * 8);
    }
    lVar3 = FUN_180490d10(uVar4);
    fVar2 = DAT_180b27598;
    fVar5 = DAT_180ae2660;
    fVar6 = DAT_180ae2664;
    fVar7 = DAT_180ae2668;
    fVar8 = _UNK_180ae266c;
    if (lVar3 != 0) {
      if (param_3 < *(float *)(lVar3 + 0x18)) {
        param_3 = param_3 / *(float *)(lVar3 + 0x18);
        fVar5 = *(float *)(lVar3 + 0xc);
        fVar6 = *(float *)(lVar3 + 0x10);
        *param_1 = param_3 * *(float *)(lVar3 + 8);
        param_1[1] = param_3 * fVar5;
        param_1[2] = param_3 * fVar6;
        param_1[3] = fVar2;
        return param_1;
      }
      fVar5 = *(float *)(lVar3 + 8);
      fVar6 = *(float *)(lVar3 + 0xc);
      fVar7 = *(float *)(lVar3 + 0x10);
      fVar8 = *(float *)(lVar3 + 0x14);
    }
  }
  *param_1 = fVar5;
  param_1[1] = fVar6;
  param_1[2] = fVar7;
  param_1[3] = fVar8;
  return param_1;
}




/* FUN_1806fbba0 @ 0x1806fbba0 */

void FUN_1806fbba0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_1805a1120(&DAT_180da4c20,param_1,param_2);
  iVar1 = *(int *)(DAT_180da4c58 + (longlong)iVar1 * 4);
  if (iVar1 == -1) {
    lVar2 = 0;
  }
  else {
    lVar2 = *(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001806fbbe9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,lVar2 + 0x10);
  return;
}




/* FUN_1806fbbf0 @ 0x1806fbbf0 */

float FUN_1806fbbf0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_1805a1120(&DAT_180da4c20,param_1,param_2);
  iVar1 = *(int *)(DAT_180da4c58 + (longlong)iVar1 * 4);
  if (iVar1 == -1) {
    lVar2 = 0;
  }
  else {
    lVar2 = *(longlong *)(DAT_180da4c78 + (longlong)iVar1 * 8);
  }
  return DAT_180b26e1c - *(float *)(lVar2 + 0x1e8) / *(float *)(lVar2 + 0x188);
}




/* parse_action_name_3 @ 0x1806fbc50 */

undefined4
parse_action_name_3(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong local_40 [2];
  undefined **local_30;
  char *local_28;
  int local_20;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  if (local_20 == 8) {
    iVar1 = strcmp(local_28,"act_none");
    if (iVar1 != 0) goto LAB_1806fbc89;
  }
  else {
LAB_1806fbc89:
    FUN_180489130(&DAT_180da4e70,local_40,&local_30);
    if (local_40[0] != *(longlong *)(DAT_180da4e78 + DAT_180da4e80 * 8)) {
      uVar2 = *(undefined4 *)(local_40[0] + 0x20);
      goto LAB_1806fbcc2;
    }
  }
  uVar2 = 0xffffffff;
LAB_1806fbcc2:
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* action_name_to_index_4 @ 0x1806fbd00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void action_name_to_index_4(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*DAT_180d9da28 + 0x70);
  if (param_1 == -1) {
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x48) < DAT_180e58eb8) {
      _Init_thread_header(&DAT_180e58eb8);
      if (DAT_180e58eb8 == -1) {
        _DAT_180e58ec0 = rglConstString<64>::vftable;
        _DAT_180e58ec8 = &DAT_180e58ed8;
        DAT_180e58ed8 = 0;
        _DAT_180e58ed0 = 8;
        strcpy_s(&DAT_180e58ed8,0x40,"act_none");
        atexit(FUN_180a28b10);
        _Init_thread_footer(&DAT_180e58eb8);
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0001806fbd63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(DAT_180d9da28,&DAT_180e58ec0);
    return;
  }
  if (-1 < param_1) {
    if (param_1 < (int)((DAT_180da4e58 - DAT_180da4e50) / 0x68)) {
                    /* WARNING: Could not recover jumptable at 0x0001806fbdaf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(DAT_180d9da28,(longlong)param_1 * 0x68 + DAT_180da4e50);
      return;
    }
  }
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e58f18) {
    _Init_thread_header(&DAT_180e58f18);
    if (DAT_180e58f18 == -1) {
      _DAT_180e58f20 = rglConstString<64>::vftable;
      _DAT_180e58f28 = &DAT_180e58f38;
      DAT_180e58f38 = 0;
      _DAT_180e58f30 = 0;
      strcpy_s(&DAT_180e58f38,0x40,"");
      atexit(FUN_180a28b30);
      _Init_thread_footer(&DAT_180e58f18);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001806fbdeb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(DAT_180d9da28,&DAT_180e58f20);
  return;
}




/* register_network_types @ 0x1806fbfc0 */

int register_network_types(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *_Str1;
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  char *pcVar4;
  undefined **local_30;
  char *local_28;
  int local_20;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  _Str1 = local_28;
  if (local_20 == 0x10) {
    iVar1 = strcmp(local_28,"Action_code_type");
    if ((iVar1 != 0) && (iVar1 = strcmp(_Str1,"Agent_guard_mode"), iVar1 != 0)) {
      iVar1 = strcmp(_Str1,"Agent_spawn_data");
      if (iVar1 == 0) {
        iVar1 = 100;
        goto LAB_1806fc813;
      }
      goto LAB_1806fc811;
    }
LAB_1806fc80a:
    iVar1 = 4;
  }
  else {
    if (local_20 == 0xd) {
      iVar1 = strcmp(local_28,"Ai_state_flag");
      if (iVar1 == 0) {
        iVar1 = 4;
        goto LAB_1806fc813;
      }
LAB_1806fc554:
      pcVar4 = "rglTimer_type";
LAB_1806fc801:
      iVar1 = strcmp(_Str1,pcVar4);
      if (iVar1 == 0) goto LAB_1806fc80a;
    }
    else {
      if (local_20 == 0x19) {
        iVar1 = strcmp(local_28,"Agent_event_control_flags");
        if (iVar1 == 0) {
          iVar1 = 4;
          goto LAB_1806fc813;
        }
LAB_1806fc7f7:
        pcVar4 = "Weapon_slots_in_equipment";
        goto LAB_1806fc801;
      }
      if (local_20 == 7) {
        lVar3 = 0;
        do {
          lVar2 = lVar3;
          if (local_28[lVar2] != (&DAT_180b20448)[lVar2]) goto LAB_1806fc811;
          lVar3 = lVar2 + 1;
        } while (lVar2 + 1 != 8);
        iVar1 = (int)lVar2 + -6;
        goto LAB_1806fc813;
      }
      if (local_20 == 0x1c) {
        pcVar4 = "Agent_movement_control_flags";
        goto LAB_1806fc801;
      }
      if (local_20 != 0xf) {
        if (local_20 == 0x18) {
          iVar1 = strcmp(local_28,"Weapon_wield_action_type");
          if (iVar1 == 0) {
            iVar1 = 4;
            goto LAB_1806fc813;
          }
LAB_1806fc39e:
          iVar1 = strcmp(_Str1,"Integer_compression_info");
          if (iVar1 == 0) {
            iVar1 = 0xc;
            goto LAB_1806fc813;
          }
LAB_1806fc4b3:
          iVar1 = strcmp(_Str1,"Hit_particle_result_data");
          if (iVar1 == 0) {
            iVar1 = 0xc;
            goto LAB_1806fc813;
          }
LAB_1806fc565:
          pcVar4 = "Melee_collision_reaction";
        }
        else {
          if (local_20 != 0x1b) {
            if (local_20 == 0x23) {
              iVar1 = strcmp(local_28,"Managed_proximity_map_search_struct");
              if (iVar1 == 0) {
                iVar1 = 0x28;
                goto LAB_1806fc813;
              }
LAB_1806fc3fb:
              iVar1 = strcmp(_Str1,"Unsigned_integer64_compression_info");
              if (iVar1 == 0) {
                iVar1 = 0x18;
                goto LAB_1806fc813;
              }
            }
            else if (local_20 == 0x1a) {
              iVar1 = strcmp(local_28,"Animation_system_bone_data");
              if (iVar1 == 0) {
                iVar1 = 0x1c;
                goto LAB_1806fc813;
              }
LAB_1806fc3c2:
              iVar1 = strcmp(_Str1,"Integer64_compression_info");
              if (iVar1 == 0) {
                iVar1 = 0x18;
                goto LAB_1806fc813;
              }
LAB_1806fc771:
              iVar1 = strcmp(_Str1,"Mission_initializer_record");
              if (iVar1 == 0) {
                iVar1 = 0x570;
                goto LAB_1806fc813;
              }
            }
            else if (local_20 == 0x20) {
              iVar1 = strcmp(local_28,"Animation_system_bone_data_biped");
              if (iVar1 == 0) {
                iVar1 = 0x30;
                goto LAB_1806fc813;
              }
            }
            else if (local_20 == 0x24) {
              iVar1 = strcmp(local_28,"Animation_system_bone_data_quadruped");
              if (iVar1 == 0) {
                iVar1 = 0x12;
                goto LAB_1806fc813;
              }
            }
            else {
              if (local_20 == 0x15) {
                iVar1 = strcmp(local_28,"Animation_system_data");
                if (iVar1 == 0) {
                  iVar1 = 0xb0;
                  goto LAB_1806fc813;
                }
LAB_1806fc24b:
                iVar1 = strcmp(_Str1,"Attack_collision_data");
                if (iVar1 == 0) {
                  iVar1 = 0xf8;
                  goto LAB_1806fc813;
                }
LAB_1806fc576:
                iVar1 = strcmp(_Str1,"Agent_creation_result");
                if (iVar1 == 0) {
                  iVar1 = 0x70;
                  goto LAB_1806fc813;
                }
LAB_1806fc69c:
                pcVar4 = "Agent_controller_type";
                goto LAB_1806fc801;
              }
              if (local_20 == 0x1f) {
                iVar1 = strcmp(local_28,"Animation_system_data_quadruped");
                if (iVar1 == 0) {
                  iVar1 = 0x48;
                  goto LAB_1806fc813;
                }
LAB_1806fc5e8:
                pcVar4 = "Skeleton_model_bounds_rec_flags";
LAB_1806fc6b8:
                iVar1 = strcmp(_Str1,pcVar4);
                if (iVar1 == 0) {
LAB_1806fc6c5:
                  iVar1 = 1;
                  goto LAB_1806fc813;
                }
              }
              else {
                if (local_20 == 10) {
                  iVar1 = strcmp(local_28,"Anim_flags");
                  if (iVar1 == 0) {
                    iVar1 = 8;
                    goto LAB_1806fc813;
                  }
LAB_1806fc2a7:
                  iVar1 = strcmp(_Str1,"Blow_flags");
                  if (iVar1 == 0) {
                    iVar1 = 4;
                    goto LAB_1806fc813;
                  }
LAB_1806fc760:
                  pcVar4 = "Item_flags";
                  goto LAB_1806fc801;
                }
                if (local_20 == 0x15) goto LAB_1806fc24b;
                if (local_20 == 4) {
                  lVar3 = 0;
                  do {
                    lVar2 = lVar3 + 1;
                    if (local_28[lVar3] != (&DAT_180b2067c)[lVar3]) goto LAB_1806fc811;
                    lVar3 = lVar2;
                  } while (lVar2 != 5);
                  iVar1 = 200;
                  goto LAB_1806fc813;
                }
                if (local_20 == 10) goto LAB_1806fc2a7;
                if (local_20 == 0x12) {
                  iVar1 = strcmp(local_28,"Blow_weapon_record");
                  if (iVar1 == 0) {
                    iVar1 = 0x58;
                    goto LAB_1806fc813;
                  }
                }
                else {
                  if (local_20 == 0x13) {
                    iVar1 = strcmp(local_28,"Bone_body_part_type");
                    if (iVar1 != 0) {
                      iVar1 = strcmp(_Str1,"Bone_body_type_data");
                      if (iVar1 == 0) {
                        iVar1 = 3;
                        goto LAB_1806fc813;
                      }
                      iVar1 = strcmp(_Str1,"Mission_combat_type");
                      if (iVar1 == 0) goto LAB_1806fc80a;
                      pcVar4 = "Underwear_mesh_type";
                      goto LAB_1806fc801;
                    }
                    goto LAB_1806fc6c5;
                  }
                  if (local_20 == 0x17) {
                    iVar1 = strcmp(local_28,"Combat_hit_result_flags");
                    if (iVar1 == 0) {
                      iVar1 = 1;
                      goto LAB_1806fc813;
                    }
LAB_1806fc620:
                    iVar1 = strcmp(_Str1,"Terrain_type_sound_slot");
                    if (iVar1 == 0) {
                      iVar1 = 4;
                      goto LAB_1806fc813;
                    }
LAB_1806fc73c:
                    pcVar4 = "Dynamic_body_properties";
LAB_1806fc746:
                    iVar1 = strcmp(_Str1,pcVar4);
                    if (iVar1 == 0) {
                      iVar1 = 0xc;
                      goto LAB_1806fc813;
                    }
                  }
                  else if (local_20 == 0x16) {
                    iVar1 = strcmp(local_28,"Float_compression_info");
                    if (iVar1 == 0) {
                      iVar1 = 0x10;
                      goto LAB_1806fc813;
                    }
LAB_1806fc445:
                    iVar1 = strcmp(_Str1,"Face_generation_params");
                    if (iVar1 == 0) {
                      iVar1 = 0x56c;
                      goto LAB_1806fc813;
                    }
LAB_1806fc4d7:
                    iVar1 = strcmp(_Str1,"behavior_values_struct");
                    if (iVar1 == 0) {
                      iVar1 = 0x14;
                      goto LAB_1806fc813;
                    }
LAB_1806fc5fc:
                    iVar1 = strcmp(_Str1,"Skin_generation_params");
                    if (iVar1 == 0) {
                      iVar1 = 0x2c;
                      goto LAB_1806fc813;
                    }
LAB_1806fc797:
                    iVar1 = strcmp(_Str1,"Static_body_properties");
                    if (iVar1 == 0) {
                      iVar1 = 0x40;
                      goto LAB_1806fc813;
                    }
                  }
                  else {
                    if (local_20 == 0x18) goto LAB_1806fc39e;
                    if (local_20 == 0x1a) goto LAB_1806fc3c2;
                    if (local_20 == 0x21) {
                      pcVar4 = "Unsigned_integer_compression_info";
                      goto LAB_1806fc746;
                    }
                    if (local_20 == 0x23) goto LAB_1806fc3fb;
                    if (local_20 == 0xf) goto LAB_1806fc41f;
                    if (local_20 == 0x16) goto LAB_1806fc445;
                    if (local_20 == 0x26) {
                      iVar1 = strcmp(local_28,"Debug_network_packet_statistics_struct");
                      if (iVar1 == 0) {
                        iVar1 = 0xa8;
                        goto LAB_1806fc813;
                      }
                    }
                    else {
                      if (local_20 != 0x34) {
                        if (local_20 == 0x18) goto LAB_1806fc4b3;
                        if (local_20 == 0x16) goto LAB_1806fc4d7;
                        if (local_20 == 0xc) {
                          iVar1 = strcmp(local_28,"Killing_blow");
                          if (iVar1 == 0) {
                            iVar1 = 0x68;
                            goto LAB_1806fc813;
                          }
LAB_1806fc7c2:
                          iVar1 = strcmp(_Str1,"Weapon_class");
                          if (iVar1 == 0) {
                            iVar1 = 4;
                            goto LAB_1806fc813;
                          }
                          iVar1 = strcmp(_Str1,"Weapon_flags");
                          if (iVar1 == 0) {
                            iVar1 = 8;
                            goto LAB_1806fc813;
                          }
                          goto LAB_1806fc811;
                        }
                        if (local_20 == 3) {
                          iVar1 = 4;
                          lVar3 = 0;
                          do {
                            lVar2 = lVar3 + 1;
                            if (local_28[lVar3] != (&DAT_180af3fe4)[lVar3]) goto LAB_1806fc811;
                            lVar3 = lVar2;
                          } while (lVar2 != 4);
                          goto LAB_1806fc813;
                        }
                        if (local_20 == 0xd) goto LAB_1806fc554;
                        if (local_20 == 0x18) goto LAB_1806fc565;
                        if (local_20 == 0x15) goto LAB_1806fc576;
                        if (local_20 == 0x11) {
                          iVar1 = strcmp(local_28,"Weapon_spawn_flag");
                          if (iVar1 == 0) {
                            iVar1 = 4;
                            goto LAB_1806fc813;
                          }
LAB_1806fc66e:
                          iVar1 = strcmp(_Str1,"Weapon_stats_data");
                          if (iVar1 == 0) {
                            iVar1 = 0xa0;
                            goto LAB_1806fc813;
                          }
                          pcVar4 = "Agent_attack_type";
                          goto LAB_1806fc801;
                        }
                        if (local_20 == 0xf) goto LAB_1806fc5c2;
                        if (local_20 == 0x1f) goto LAB_1806fc5e8;
                        if (local_20 == 0x16) goto LAB_1806fc5fc;
                        if (local_20 == 0x17) goto LAB_1806fc620;
                        if (local_20 == 0xb) {
                          iVar1 = strcmp(local_28,"Weapon_data");
                          if (iVar1 == 0) {
                            iVar1 = 0x348;
                            goto LAB_1806fc813;
                          }
LAB_1806fc6d4:
                          iVar1 = strcmp(_Str1,"Agent_state");
                          if (iVar1 == 0) {
                            iVar1 = 4;
                            goto LAB_1806fc813;
                          }
LAB_1806fc718:
                          iVar1 = strcmp(_Str1,"Damage_type");
                          if (iVar1 == 0) {
                            iVar1 = 4;
                            goto LAB_1806fc813;
                          }
LAB_1806fc7b4:
                          pcVar4 = "Strike_type";
                          goto LAB_1806fc801;
                        }
                        if (local_20 == 0x11) goto LAB_1806fc66e;
                        if (local_20 != 0x15) {
                          if (local_20 == 0x14) {
                            pcVar4 = "Agent_movement_modes";
                            goto LAB_1806fc6b8;
                          }
                          if (local_20 == 0xb) goto LAB_1806fc6d4;
                          if (local_20 == 0xf) goto LAB_1806fc6f4;
                          if (local_20 == 0xb) goto LAB_1806fc718;
                          if (local_20 == 0x17) goto LAB_1806fc73c;
                          if (local_20 != 10) {
                            if (local_20 == 0x1a) goto LAB_1806fc771;
                            if (local_20 == 0x16) goto LAB_1806fc797;
                            if (local_20 != 0xb) {
                              if (local_20 != 0xc) {
                                if (local_20 == 0x19) goto LAB_1806fc7f7;
                                goto LAB_1806fc811;
                              }
                              goto LAB_1806fc7c2;
                            }
                            goto LAB_1806fc7b4;
                          }
                          goto LAB_1806fc760;
                        }
                        goto LAB_1806fc69c;
                      }
                      iVar1 = strcmp(local_28,"Debug_network_position_compression_statistics_struct"
                                    );
                      if (iVar1 == 0) {
                        iVar1 = 0x14;
                        goto LAB_1806fc813;
                      }
                    }
                  }
                }
              }
            }
            goto LAB_1806fc811;
          }
          pcVar4 = "Agent_movement_locked_state";
        }
        goto LAB_1806fc801;
      }
      iVar1 = strcmp(local_28,"Usage_direction");
      if (iVar1 == 0) {
        iVar1 = 4;
        goto LAB_1806fc813;
      }
LAB_1806fc41f:
      iVar1 = strcmp(_Str1,"Deform_Key_Data");
      if (iVar1 == 0) {
        iVar1 = 0x214;
        goto LAB_1806fc813;
      }
LAB_1806fc5c2:
      iVar1 = strcmp(_Str1,"Navigation_data");
      if (iVar1 == 0) {
        iVar1 = 0x2028;
        goto LAB_1806fc813;
      }
LAB_1806fc6f4:
      iVar1 = strcmp(_Str1,"Body_properties");
      if (iVar1 == 0) {
        iVar1 = 0x50;
        goto LAB_1806fc813;
      }
    }
LAB_1806fc811:
    iVar1 = 0;
  }
LAB_1806fc813:
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    FUN_18074b280();
  }
  return iVar1;
}




/* register_network_struct_types @ 0x1806fc860 */

undefined8
register_network_struct_types(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined1 local_50 [32];
  undefined1 local_30 [40];
  
  FUN_180722ca0(local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  FUN_180722ca0(local_50,param_2);
  cVar1 = FUN_180724e30(local_30,"Managed_proximity_map_search_struct",1);
  if (cVar1 == '\0') {
    cVar1 = FUN_180724e30(local_30,"Agent_spawn_data",1);
    if (cVar1 == '\0') {
      cVar1 = FUN_180724e30(local_30,"Animation_system_bone_data",1);
      if (cVar1 == '\0') {
        cVar1 = FUN_180724e30(local_30,"Animation_system_bone_data_biped",1);
        if (cVar1 == '\0') {
          cVar1 = FUN_180724e30(local_30,"Animation_system_bone_data_quadruped",1);
          if (cVar1 == '\0') {
            cVar1 = FUN_180724e30(local_30,"Animation_system_data",1);
            if (cVar1 == '\0') {
              cVar1 = FUN_180724e30(local_30,"Animation_system_data_quadruped",1);
              if (cVar1 == '\0') {
                cVar1 = fixed_string_equals_cstr(local_30,"Attack_collision_data");
                if (cVar1 == '\0') {
                  cVar1 = fixed_string_equals_cstr(local_30,&DAT_180b2067c);
                  if (cVar1 == '\0') {
                    cVar1 = fixed_string_equals_cstr(local_30,"Blow_weapon_record");
                    if (cVar1 == '\0') {
                      cVar1 = fixed_string_equals_cstr(local_30,"Bone_body_type_data");
                      if (cVar1 == '\0') {
                        cVar1 = fixed_string_equals_cstr(local_30,"Float_compression_info");
                        if (cVar1 == '\0') {
                          cVar1 = fixed_string_equals_cstr(local_30,"Integer_compression_info");
                          if (cVar1 == '\0') {
                            cVar1 = fixed_string_equals_cstr(local_30,"Integer64_compression_info");
                            if (cVar1 == '\0') {
                              cVar1 = fixed_string_equals_cstr(local_30,"Unsigned_integer_compression_info");
                              if (cVar1 == '\0') {
                                cVar1 = fixed_string_equals_cstr(local_30,"Unsigned_integer64_compression_info"
                                                     );
                                if (cVar1 != '\0') goto LAB_1806fdd7d;
                                cVar1 = fixed_string_equals_cstr(local_30,"Deform_Key_Data");
                                if (cVar1 == '\0') {
                                  cVar1 = fixed_string_equals_cstr(local_30,"Face_generation_params");
                                  if (cVar1 == '\0') {
                                    cVar1 = fixed_string_equals_cstr(local_30,
                                                  "Debug_network_packet_statistics_struct");
                                    if (cVar1 == '\0') {
                                      cVar1 = fixed_string_equals_cstr(local_30,
                                                  "Debug_network_position_compression_statistics_struct"
                                                  );
                                      if (cVar1 != '\0') {
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_position_upload");
                                        if (cVar1 != '\0') goto LAB_1806ff4e9;
                                        cVar1 = fixed_string_equals_cstr(local_50,
                                                  "total_position_precision_bit_count");
                                        if (cVar1 != '\0') goto LAB_1806ff326;
                                        cVar1 = fixed_string_equals_cstr(local_50,
                                                  "total_position_coarse_bit_count_x");
                                        if (cVar1 != '\0') goto LAB_1806fdd5f;
                                        cVar1 = fixed_string_equals_cstr(local_50,
                                                  "total_position_coarse_bit_count_y");
                                        if (cVar1 != '\0') goto LAB_1806fdcf9;
                                        pcVar2 = "total_position_coarse_bit_count_z";
                                        goto LAB_1806fddb0;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_30,"Hit_particle_result_data");
                                      if (cVar1 == '\0') {
                                        cVar1 = fixed_string_equals_cstr(local_30,"behavior_values_struct");
                                        if (cVar1 == '\0') {
                                          cVar1 = fixed_string_equals_cstr(local_30,"Killing_blow");
                                          if (cVar1 == '\0') {
                                            cVar1 = fixed_string_equals_cstr(local_30,&DAT_180af3fe4);
                                            if (cVar1 == '\0') {
                                              cVar1 = fixed_string_equals_cstr(local_30,"Agent_creation_result"
                                                                   );
                                              if (cVar1 == '\0') {
                                                cVar1 = fixed_string_equals_cstr(local_30,"Navigation_data");
                                                if (cVar1 == '\0') {
                                                  cVar1 = fixed_string_equals_cstr(local_30,
                                                  "Skin_generation_params");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = fixed_string_equals_cstr(local_30,"Weapon_data");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = fixed_string_equals_cstr(local_30,
                                                  "Weapon_stats_data");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = fixed_string_equals_cstr(local_30,"Body_properties"
                                                                         );
                                                    if (cVar1 == '\0') {
                                                      cVar1 = fixed_string_equals_cstr(local_30,
                                                  "Dynamic_body_properties");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = fixed_string_equals_cstr(local_30,
                                                  "Mission_initializer_record");
                                                  if (cVar1 != '\0') {
                                                    cVar1 = fixed_string_equals_cstr(local_50,"terrain_type");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = fixed_string_equals_cstr(local_50,
                                                  "damage_to_friends_multiplier");
                                                  if (cVar1 != '\0') goto LAB_1806ff326;
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "damage_from_player_to_friends_multiplier");
                                                  if (cVar1 != '\0') goto LAB_1806fdd5f;
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "needs_random_terrain");
                                                  if (cVar1 != '\0') goto LAB_1806fdcf9;
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "random_terrain_seed");
                                                  if (cVar1 != '\0') goto LAB_1806fddc1;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"scene_name");
                                                  if (cVar1 != '\0') goto LAB_1806fded9;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"scene_levels");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x214;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "playing_in_campaign_mode");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x414;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "enable_scene_recording");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x415;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "scene_upgrade_level");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x418;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "scene_has_map_patch");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x41c;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"patch_coordinates"
                                                                       );
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x420;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "patch_encounter_dir");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x428;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "do_not_use_loading_screen");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x430;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "disable_dynamic_pointlight_shadows");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x431;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "disable_corpse_fade_out");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x432;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"decal_atlas_group"
                                                                       );
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x434;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "atmosphere_on_campaign");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x438;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar1 = fixed_string_equals_cstr(local_50,&DAT_180b228fc);
                                                    if (cVar1 == '\0') {
                                                      cVar1 = fixed_string_equals_cstr(local_50,"weight");
                                                      if (cVar1 == '\0') {
                                                        pcVar2 = "build";
                                                        goto LAB_1806fdd4e;
                                                      }
                                                      goto LAB_1806ff326;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    cVar1 = fixed_string_equals_cstr(local_50,
                                                  "dynamic_body_properties_");
                                                  if (cVar1 == '\0') {
                                                    pcVar2 = "static_body_properties_";
                                                    goto LAB_1806fddb0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar1 = fixed_string_equals_cstr(local_50,"weapon_frame");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = fixed_string_equals_cstr(local_50,
                                                  "rotation_speed");
                                                  if (cVar1 != '\0') goto LAB_1806ff004;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"weapon_flags");
                                                  if (cVar1 != '\0') {
LAB_1806ff022:
                                                    uVar3 = 0x50;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"properties");
                                                  if (cVar1 != '\0') {
LAB_1806ff040:
                                                    uVar3 = 0x58;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"weapon_class");
                                                  if (cVar1 != '\0') {
LAB_1806ff05e:
                                                    uVar3 = 0x5c;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"ammo_class");
                                                  if (cVar1 != '\0') {
LAB_1806fcb7c:
                                                    uVar3 = 0x60;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"item_usage_index")
                                                  ;
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 100;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"thrust_speed");
                                                  if (cVar1 != '\0') goto LAB_1806fd2c4;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"swing_speed");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x6c;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"missile_speed");
                                                  if (cVar1 != '\0') {
LAB_1806ff0e8:
                                                    uVar3 = 0x70;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"shield_armor");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x74;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"thrust_damage");
                                                  if (cVar1 != '\0') goto LAB_1806ff124;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"swing_damage");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x7c;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"defend_speed");
                                                  if (cVar1 != '\0') goto LAB_1806ff160;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"accuracy");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x84;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"weapon_length");
                                                  if (cVar1 != '\0') goto LAB_1806ff19c;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"weapon_balance");
                                                  if (cVar1 != '\0') goto LAB_1806ff1ba;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"sweet_spot");
                                                  if (cVar1 != '\0') goto LAB_1806ff1d8;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"max_data_value");
                                                  if (cVar1 != '\0') goto LAB_1806ff1f6;
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "reload_phase_count");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x96;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "thrust_damage_type");
                                                  if (cVar1 != '\0') goto LAB_1806ff232;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"swing_damage_type"
                                                                       );
                                                  if (cVar1 != '\0') goto LAB_1806ff254;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar1 = fixed_string_equals_cstr(local_50,"weapon_mesh");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = fixed_string_equals_cstr(local_50,"holster_mesh")
                                                      ;
                                                      if (cVar1 != '\0') goto LAB_1806fdd5f;
                                                      cVar1 = fixed_string_equals_cstr(local_50,
                                                  "holster_mesh_with_weapon");
                                                  if (cVar1 != '\0') goto LAB_1806fddc1;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"flying_mesh");
                                                  if (cVar1 != '\0') goto LAB_1806fec2e;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"prefab_name");
                                                  if (cVar1 != '\0') goto LAB_1806fec4c;
                                                  cVar1 = fixed_string_equals_cstr(local_50,&DAT_180ae7188);
                                                  if (cVar1 != '\0') goto LAB_1806fec6a;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"collision_body");
                                                  if (cVar1 != '\0') goto LAB_1806fec88;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"tableau_material")
                                                  ;
                                                  if (cVar1 != '\0') goto LAB_1806feca6;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"weapon_frame");
                                                  if (cVar1 != '\0') goto LAB_1806fecc4;
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "physics_material_index");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0xf8;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"weapon_kind");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0xfc;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "item_holster_indices");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x100;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"difficulty");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x110;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"base_weight");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x114;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"total_inertia");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x118;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"reload_phase");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x11c;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "has_flag_animation");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x11e;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"ammo_offset");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x120;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"sticking_frame");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x130;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"scale_factor");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x170;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"center_of_mass");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x174;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"center_of_mass_3d"
                                                                       );
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x178;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "holster_position_shift");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x188;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"flying_sound_code"
                                                                       );
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x198;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"passby_sound_code"
                                                                       );
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x19c;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "flying_missile_trail_particle_name");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x1a0;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"skeleton_name");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x220;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "static_animation_name");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x2a0;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "center_of_mass_shift");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 800;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"data_value");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x330;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "current_usage_index");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x334;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "air_friction_constant");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x338;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "has_lower_holster_priority");
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x33c;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  cVar1 = fixed_string_equals_cstr(local_50,"gloss_multiplier")
                                                  ;
                                                  if (cVar1 != '\0') {
                                                    uVar3 = 0x340;
                                                    goto LAB_1806ff4eb;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar1 = fixed_string_equals_cstr(local_50,
                                                  "skin_meshes_visibility_mask");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = fixed_string_equals_cstr(local_50,"underwear_type")
                                                    ;
                                                    if (cVar1 != '\0') goto LAB_1806ff326;
                                                    cVar1 = fixed_string_equals_cstr(local_50,"body_mesh_type")
                                                    ;
                                                    if (cVar1 != '\0') goto LAB_1806fdd5f;
                                                    cVar1 = fixed_string_equals_cstr(local_50,"hair_cover_type"
                                                                         );
                                                    if (cVar1 != '\0') goto LAB_1806fdcf9;
                                                    cVar1 = fixed_string_equals_cstr(local_50,
                                                  "beard_cover_type");
                                                  if (cVar1 != '\0') goto LAB_1806fddc1;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"body_deform_type")
                                                  ;
                                                  if (cVar1 != '\0') goto LAB_1806fded9;
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "prepare_immediately");
                                                  if (cVar1 != '\0') goto LAB_1806fec2e;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"use_translucency")
                                                  ;
                                                  if (cVar1 != '\0') goto LAB_1806feb22;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"use_tesselation");
                                                  if (cVar1 != '\0') goto LAB_1806feb40;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"face_dirt_amount")
                                                  ;
                                                  if (cVar1 != '\0') goto LAB_1806feb5e;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"gender");
                                                  if (cVar1 != '\0') goto LAB_1806fec4c;
                                                  cVar1 = fixed_string_equals_cstr(local_50,&DAT_180b15e1c);
                                                  if (cVar1 != '\0') goto LAB_1806fc953;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"face_cache_id");
                                                  if (cVar1 != '\0') goto LAB_1806febb0;
                                                  }
                                                  }
                                                }
                                                else {
                                                  cVar1 = fixed_string_equals_cstr(local_50,"points");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = fixed_string_equals_cstr(local_50,"start_point");
                                                    if (cVar1 != '\0') {
                                                      uVar3 = 0x2000;
                                                      goto LAB_1806ff4eb;
                                                    }
                                                    cVar1 = fixed_string_equals_cstr(local_50,"end_point");
                                                    if (cVar1 != '\0') {
                                                      uVar3 = 0x2010;
                                                      goto LAB_1806ff4eb;
                                                    }
                                                    cVar1 = fixed_string_equals_cstr(local_50,"point_size");
                                                    if (cVar1 != '\0') {
                                                      uVar3 = 0x2020;
                                                      goto LAB_1806ff4eb;
                                                    }
                                                    cVar1 = fixed_string_equals_cstr(local_50,"agent_radius");
                                                    if (cVar1 != '\0') {
                                                      uVar3 = 0x2024;
                                                      goto LAB_1806ff4eb;
                                                    }
                                                  }
                                                }
                                              }
                                              else {
                                                cVar1 = fixed_string_equals_cstr(local_50,"index");
                                                if (cVar1 == '\0') {
                                                  cVar1 = fixed_string_equals_cstr(local_50,"agent_ptr");
                                                  if (cVar1 != '\0') goto LAB_1806fdd5f;
                                                  cVar1 = fixed_string_equals_cstr(local_50,"position_ptr");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = fixed_string_equals_cstr(local_50,"index_ptr");
                                                    if (cVar1 != '\0') {
LAB_1806fec2e:
                                                      uVar3 = 0x18;
                                                      goto LAB_1806ff4eb;
                                                    }
                                                    cVar1 = fixed_string_equals_cstr(local_50,"flags_ptr");
                                                    if (cVar1 == '\0') {
                                                      cVar1 = fixed_string_equals_cstr(local_50,"state_ptr");
                                                      if (cVar1 != '\0') goto LAB_1806febb0;
                                                      cVar1 = fixed_string_equals_cstr(local_50,
                                                  "movement_mode_pointer");
                                                  if (cVar1 != '\0') goto LAB_1806fe8e7;
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "controller_pointer");
                                                  if (cVar1 != '\0') goto LAB_1806fe905;
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "movement_direction_pointer");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = fixed_string_equals_cstr(local_50,
                                                  "primary_wielded_item_index_pointer");
                                                  if (cVar1 != '\0') goto LAB_1806fe93b;
                                                  cVar1 = fixed_string_equals_cstr(local_50,
                                                  "off_hand_wielded_item_index_pointer");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = fixed_string_equals_cstr(local_50,
                                                  "channel_0current_action_pointer");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = fixed_string_equals_cstr(local_50,
                                                  "channel_1current_action_pointer");
                                                  if (cVar1 == '\0') {
                                                    cVar1 = fixed_string_equals_cstr(local_50,
                                                  "maximum_forward_unlimited_speed");
                                                  goto LAB_1806fd2bc;
                                                  }
                                                  goto LAB_1806fcb7c;
                                                  }
                                                  goto LAB_1806ff040;
                                                  }
                                                  goto LAB_1806ff022;
                                                  }
LAB_1806ff004:
                                                  uVar3 = 0x40;
                                                  goto LAB_1806ff4eb;
                                                  }
                                                  goto LAB_1806fec4c;
                                                  }
                                                  goto LAB_1806fddc1;
                                                }
                                              }
                                            }
                                          }
                                          else {
                                            cVar1 = fixed_string_equals_cstr(local_50,
                                                  "ragdoll_impulse_local_point");
                                            if (cVar1 == '\0') {
                                              cVar1 = fixed_string_equals_cstr(local_50,
                                                  "ragdoll_impulse_amount");
                                              if (cVar1 != '\0') goto LAB_1806fddc1;
                                              cVar1 = fixed_string_equals_cstr(local_50,"death_action");
                                              if (cVar1 != '\0') {
LAB_1806fec4c:
                                                uVar3 = 0x20;
                                                goto LAB_1806ff4eb;
                                              }
                                              cVar1 = fixed_string_equals_cstr(local_50,"damage_type");
                                              if (cVar1 != '\0') goto LAB_1806fc953;
                                              cVar1 = fixed_string_equals_cstr(local_50,"attack_type");
                                              if (cVar1 != '\0') {
LAB_1806febb0:
                                                uVar3 = 0x28;
                                                goto LAB_1806ff4eb;
                                              }
                                              cVar1 = fixed_string_equals_cstr(local_50,"owner_id");
                                              if (cVar1 != '\0') {
LAB_1806fe71b:
                                                uVar3 = 0x2c;
                                                goto LAB_1806ff4eb;
                                              }
                                              cVar1 = fixed_string_equals_cstr(local_50,"victim_body_part");
                                              if (cVar1 != '\0') goto LAB_1806fe8e7;
                                              cVar1 = fixed_string_equals_cstr(local_50,"weapon_class");
                                              if (cVar1 != '\0') {
LAB_1806fe751:
                                                uVar3 = 0x34;
                                                goto LAB_1806ff4eb;
                                              }
                                              cVar1 = fixed_string_equals_cstr(local_50,"override_kill_info");
                                              if (cVar1 != '\0') {
LAB_1806fe905:
                                                uVar3 = 0x38;
                                                goto LAB_1806ff4eb;
                                              }
                                              cVar1 = fixed_string_equals_cstr(local_50,"blow_position");
                                              if (cVar1 != '\0') {
LAB_1806fe787:
                                                uVar3 = 0x3c;
                                                goto LAB_1806ff4eb;
                                              }
                                              cVar1 = fixed_string_equals_cstr(local_50,
                                                  "weapon_record_weapon_flags");
                                              if (cVar1 != '\0') goto LAB_1806ff022;
                                              cVar1 = fixed_string_equals_cstr(local_50,"weapon_item_kind");
                                              if (cVar1 != '\0') goto LAB_1806ff040;
                                              cVar1 = fixed_string_equals_cstr(local_50,"inflicted_damage");
                                              if (cVar1 != '\0') goto LAB_1806ff05e;
                                              cVar1 = fixed_string_equals_cstr(local_50,"is_missile");
                                              if (cVar1 != '\0') goto LAB_1806fcb7c;
                                              cVar1 = fixed_string_equals_cstr(local_50,"is_valid");
                                              if (cVar1 != '\0') {
                                                uVar3 = 0x61;
                                                goto LAB_1806ff4eb;
                                              }
                                            }
                                          }
                                        }
                                        else {
                                          cVar1 = fixed_string_equals_cstr(local_50,&DAT_180b22190);
                                          if (cVar1 == '\0') {
                                            cVar1 = fixed_string_equals_cstr(local_50,&DAT_180b221b4);
                                            if (cVar1 == '\0') {
                                              cVar1 = fixed_string_equals_cstr(local_50,&DAT_180b221b0);
                                              if (cVar1 == '\0') {
                                                cVar1 = fixed_string_equals_cstr(local_50,&DAT_180b222a4);
                                                if (cVar1 == '\0') {
                                                  pcVar2 = "y3";
                                                  goto LAB_1806fddb0;
                                                }
                                                goto LAB_1806fdcf9;
                                              }
                                              goto LAB_1806fdd5f;
                                            }
                                            goto LAB_1806ff326;
                                          }
                                        }
                                      }
                                      else {
                                        cVar1 = fixed_string_equals_cstr(local_50,"start_hit_particle_index");
                                        if (cVar1 == '\0') {
                                          cVar1 = fixed_string_equals_cstr(local_50,
                                                  "continue_hit_particle_index");
                                          if (cVar1 == '\0') {
                                            pcVar2 = "end_hit_particle_index";
                                            goto LAB_1806fdd4e;
                                          }
LAB_1806ff326:
                                          uVar3 = 4;
                                          goto LAB_1806ff4eb;
                                        }
                                      }
                                    }
                                    else {
                                      cVar1 = fixed_string_equals_cstr(local_50,"total_packets");
                                      if (cVar1 == '\0') {
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_upload");
                                        if (cVar1 != '\0') goto LAB_1806ff326;
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_constants_upload");
                                        if (cVar1 != '\0') goto LAB_1806fdd5f;
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_reliable_event_upload"
                                                             );
                                        if (cVar1 != '\0') goto LAB_1806fdcf9;
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_replication_upload");
                                        if (cVar1 != '\0') goto LAB_1806fddc1;
                                        cVar1 = fixed_string_equals_cstr(local_50,
                                                  "total_unreliable_event_upload");
                                        if (cVar1 != '\0') goto LAB_1806fded9;
                                        cVar1 = fixed_string_equals_cstr(local_50,
                                                  "total_replication_table_adder_count");
                                        if (cVar1 != '\0') goto LAB_1806fec2e;
                                        cVar1 = fixed_string_equals_cstr(local_50,
                                                  "total_replication_table_adder_bit_count");
                                        if (cVar1 != '\0') goto LAB_1806feb5e;
                                        cVar1 = fixed_string_equals_cstr(local_50,
                                                  "total_replication_table_adder");
                                        if (cVar1 != '\0') goto LAB_1806fec4c;
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_cell_priority");
                                        if (cVar1 != '\0') goto LAB_1806febb0;
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_cell_agent_priority");
                                        if (cVar1 != '\0') goto LAB_1806fe8e7;
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_cell_cell_priority");
                                        if (cVar1 != '\0') goto LAB_1806fe905;
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_cell_priority_checks")
                                        ;
                                        if (cVar1 != '\0') goto LAB_1806ff004;
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_sent_cell_count");
                                        if (cVar1 != '\0') goto LAB_1806fe3a5;
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_not_sent_cell_count");
                                        if (cVar1 != '\0') goto LAB_1806fe93b;
                                        cVar1 = fixed_string_equals_cstr(local_50,
                                                  "total_replication_write_count");
                                        if (cVar1 != '\0') goto LAB_1806fe3db;
                                        cVar1 = fixed_string_equals_cstr(local_50,
                                                  "cur_max_packet_size_in_bytes");
                                        if (cVar1 != '\0') goto LAB_1806ff022;
                                        cVar1 = fixed_string_equals_cstr(local_50,"average_ping_time");
                                        if (cVar1 != '\0') goto LAB_1806ff040;
                                        cVar1 = fixed_string_equals_cstr(local_50,"average_dt_to_send_packet");
                                        if (cVar1 != '\0') goto LAB_1806fcb7c;
                                        cVar1 = fixed_string_equals_cstr(local_50,"time_out_period");
                                        if (cVar1 != '\0') goto LAB_1806fd2c4;
                                        cVar1 = fixed_string_equals_cstr(local_50,"pacing_rate");
                                        if (cVar1 != '\0') goto LAB_1806ff0e8;
                                        cVar1 = fixed_string_equals_cstr(local_50,"delivery_rate");
                                        if (cVar1 != '\0') goto LAB_1806ff124;
                                        cVar1 = fixed_string_equals_cstr(local_50,"round_trip_time");
                                        if (cVar1 != '\0') {
LAB_1806ff160:
                                          uVar3 = 0x80;
                                          goto LAB_1806ff4eb;
                                        }
                                        cVar1 = fixed_string_equals_cstr(local_50,"inflight_bit_count");
                                        if (cVar1 != '\0') goto LAB_1806ff19c;
                                        cVar1 = fixed_string_equals_cstr(local_50,"is_congested");
                                        if (cVar1 != '\0') goto LAB_1806ff1ba;
                                        cVar1 = fixed_string_equals_cstr(local_50,"probe_bw_phase_index");
                                        if (cVar1 != '\0') goto LAB_1806ff1d8;
                                        cVar1 = fixed_string_equals_cstr(local_50,"lost_percent");
                                        if (cVar1 != '\0') goto LAB_1806ff232;
                                        cVar1 = fixed_string_equals_cstr(local_50,"lost_count");
                                        if (cVar1 != '\0') goto LAB_1806fec6a;
                                        cVar1 = fixed_string_equals_cstr(local_50,"total_count_on_lost_check");
                                        if (cVar1 != '\0') goto LAB_1806fe51d;
                                      }
                                    }
                                  }
                                  else {
                                    cVar1 = fixed_string_equals_cstr(local_50,&DAT_180b10cf4);
                                    if (cVar1 == '\0') {
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_beard");
                                      if (cVar1 != '\0') goto LAB_1806ff326;
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_hair");
                                      if (cVar1 != '\0') goto LAB_1806fdd5f;
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_eyebrow");
                                      if (cVar1 != '\0') goto LAB_1806fdcf9;
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_race");
                                      if (cVar1 != '\0') goto LAB_1806fddc1;
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_gender");
                                      if (cVar1 != '\0') goto LAB_1806fded9;
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_face_texture");
                                      if (cVar1 != '\0') goto LAB_1806fec2e;
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_mouth_texture");
                                      if (cVar1 != '\0') goto LAB_1806feb5e;
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_face_tattoo");
                                      if (cVar1 != '\0') goto LAB_1806fec4c;
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_voice");
                                      if (cVar1 != '\0') goto LAB_1806fc953;
                                      cVar1 = fixed_string_equals_cstr(local_50,"hair_filter");
                                      if (cVar1 != '\0') goto LAB_1806febb0;
                                      cVar1 = fixed_string_equals_cstr(local_50,"beard_filter");
                                      if (cVar1 != '\0') goto LAB_1806fe71b;
                                      cVar1 = fixed_string_equals_cstr(local_50,"tattoo_filter");
                                      if (cVar1 != '\0') goto LAB_1806fe8e7;
                                      cVar1 = fixed_string_equals_cstr(local_50,"face_texture_filter");
                                      if (cVar1 != '\0') goto LAB_1806fe751;
                                      cVar1 = fixed_string_equals_cstr(local_50,"tattoo_zero_probability");
                                      if (cVar1 != '\0') goto LAB_1806fe905;
                                      cVar1 = fixed_string_equals_cstr(local_50,"key_weights");
                                      if (cVar1 != '\0') goto LAB_1806fe787;
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_age");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x53c;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_weight");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x540;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_build");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x544;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_skin_color_offset");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x548;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_hair_color_offset");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x54c;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"current_eye_color_offset");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x550;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"face_dirt_amount");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x554;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,
                                                  "current_face_tattoo_color_offset_1");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x558;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"height_multiplier");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x55c;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"voice_pitch");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x560;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"is_hair_flipped");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x564;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"use_cache");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x565;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"use_gpu_morph");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x566;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"padding_2");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x567;
                                        goto LAB_1806ff4eb;
                                      }
                                      cVar1 = fixed_string_equals_cstr(local_50,"face_cache_id");
                                      if (cVar1 != '\0') {
                                        uVar3 = 0x568;
                                        goto LAB_1806ff4eb;
                                      }
                                    }
                                  }
                                }
                                else {
                                  cVar1 = fixed_string_equals_cstr(local_50,"group_id");
                                  if (cVar1 == '\0') {
                                    cVar1 = fixed_string_equals_cstr(local_50,"key_time_point");
                                    if (cVar1 != '\0') goto LAB_1806ff326;
                                    cVar1 = fixed_string_equals_cstr(local_50,"key_min");
                                    if (cVar1 != '\0') goto LAB_1806fdd5f;
                                    cVar1 = fixed_string_equals_cstr(local_50,&DAT_180b15668);
                                    if (cVar1 != '\0') goto LAB_1806fdcf9;
                                    cVar1 = fixed_string_equals_cstr(local_50,"value");
                                    if (cVar1 != '\0') goto LAB_1806fddc1;
                                    cVar1 = fixed_string_equals_cstr(local_50,&DAT_180aedda0);
                                    if (cVar1 != '\0') goto LAB_1806fded9;
                                  }
                                }
                              }
                              else {
                                cVar1 = fixed_string_equals_cstr(local_50,"min_value");
                                if (cVar1 == '\0') {
                                  cVar1 = fixed_string_equals_cstr(local_50,"max_value");
                                  if (cVar1 != '\0') {
                                    uVar3 = 4;
                                    goto LAB_1806ff4eb;
                                  }
                                  goto LAB_1806fdd47;
                                }
                              }
                            }
                            else {
LAB_1806fdd7d:
                              cVar1 = fixed_string_equals_cstr(local_50,"min_value");
                              if (cVar1 == '\0') {
                                cVar1 = fixed_string_equals_cstr(local_50,"max_value");
                                if (cVar1 != '\0') goto LAB_1806fdd5f;
                                pcVar2 = "num_bits";
LAB_1806fddb0:
                                cVar1 = fixed_string_equals_cstr(local_50,pcVar2);
                                if (cVar1 != '\0') {
LAB_1806fddc1:
                                  uVar3 = 0x10;
                                  goto LAB_1806ff4eb;
                                }
                              }
                            }
                          }
                          else {
                            cVar1 = fixed_string_equals_cstr(local_50,"min_value");
                            if (cVar1 == '\0') {
                              cVar1 = fixed_string_equals_cstr(local_50,"max_value");
                              if (cVar1 != '\0') goto LAB_1806ff326;
LAB_1806fdd47:
                              pcVar2 = "num_bits";
LAB_1806fdd4e:
                              cVar1 = fixed_string_equals_cstr(local_50,pcVar2);
                              if (cVar1 != '\0') goto LAB_1806fdd5f;
                            }
                          }
                        }
                        else {
                          cVar1 = fixed_string_equals_cstr(local_50,"min_value");
                          if (cVar1 == '\0') {
                            cVar1 = fixed_string_equals_cstr(local_50,"max_value");
                            if (cVar1 != '\0') goto LAB_1806ff326;
                            cVar1 = fixed_string_equals_cstr(local_50,"precision");
                            if (cVar1 != '\0') goto LAB_1806fdd5f;
                            cVar1 = fixed_string_equals_cstr(local_50,"num_bits");
                            if (cVar1 != '\0') goto LAB_1806fdcf9;
                          }
                        }
                      }
                      else {
                        cVar1 = fixed_string_equals_cstr(local_50,"body_part_type_");
                        if (cVar1 == '\0') {
                          cVar1 = fixed_string_equals_cstr(local_50,"priority_");
                          if (cVar1 != '\0') goto LAB_1806fdc5d;
                          cVar1 = fixed_string_equals_cstr(local_50,"data_flags_");
                          if (cVar1 != '\0') goto LAB_1806fdc7f;
                        }
                      }
                    }
                    else {
                      cVar1 = fixed_string_equals_cstr(local_50,"starting_position");
                      if (cVar1 == '\0') {
                        cVar1 = fixed_string_equals_cstr(local_50,"current_position");
                        if (cVar1 != '\0') goto LAB_1806fddc1;
                        cVar1 = fixed_string_equals_cstr(local_50,"velocity");
                        if (cVar1 != '\0') goto LAB_1806fec4c;
                        cVar1 = fixed_string_equals_cstr(local_50,"item_flags");
                        if (cVar1 != '\0') goto LAB_1806fe8e7;
                        cVar1 = fixed_string_equals_cstr(local_50,"weapon_flags");
                        if (cVar1 != '\0') goto LAB_1806fe905;
                        cVar1 = fixed_string_equals_cstr(local_50,"weapon_class");
                        if (cVar1 != '\0') goto LAB_1806ff004;
                        cVar1 = fixed_string_equals_cstr(local_50,"bone_no_to_attach");
                        if (cVar1 != '\0') {
LAB_1806fe3a5:
                          uVar3 = 0x44;
                          goto LAB_1806ff4eb;
                        }
                        cVar1 = fixed_string_equals_cstr(local_50,"affector_weapon_slot_or_missile_index");
                        if (cVar1 != '\0') goto LAB_1806fe93b;
                        cVar1 = fixed_string_equals_cstr(local_50,"weight");
                        if (cVar1 != '\0') goto LAB_1806fe3db;
                        cVar1 = fixed_string_equals_cstr(local_50,"is_missile");
                        if (cVar1 != '\0') goto LAB_1806ff022;
                        cVar1 = fixed_string_equals_cstr(local_50,"is_material_metal_");
                        if (cVar1 != '\0') {
                          uVar3 = 0x51;
                          goto LAB_1806ff4eb;
                        }
                      }
                    }
                  }
                  else {
                    cVar1 = fixed_string_equals_cstr(local_50,"weapon_record");
                    if (cVar1 == '\0') {
                      cVar1 = fixed_string_equals_cstr(local_50,"global_position");
                      if (cVar1 != '\0') goto LAB_1806ff040;
                      cVar1 = fixed_string_equals_cstr(local_50,"direction");
                      if (cVar1 != '\0') {
LAB_1806fd2c4:
                        uVar3 = 0x68;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"swing_direction");
                      if (cVar1 != '\0') {
LAB_1806ff124:
                        uVar3 = 0x78;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"inflicted_damage");
                      if (cVar1 != '\0') {
LAB_1806ff19c:
                        uVar3 = 0x88;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"self_inflicted_damage");
                      if (cVar1 != '\0') {
LAB_1806ff1ba:
                        uVar3 = 0x8c;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"base_magnitude");
                      if (cVar1 != '\0') {
LAB_1806ff1d8:
                        uVar3 = 0x90;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"defender_stun_period");
                      if (cVar1 != '\0') {
LAB_1806ff1f6:
                        uVar3 = 0x94;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"attacker_stun_period");
                      if (cVar1 != '\0') {
LAB_1806ff232:
                        uVar3 = 0x98;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"absorbed_by_armor");
                      if (cVar1 != '\0') {
LAB_1806ff254:
                        uVar3 = 0x9c;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"movement_speed_damage_modifier");
                      if (cVar1 != '\0') {
LAB_1806fec6a:
                        uVar3 = 0xa0;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"strike_type");
                      if (cVar1 != '\0') {
LAB_1806fe51d:
                        uVar3 = 0xa4;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"attack_type");
                      if (cVar1 != '\0') {
LAB_1806fec88:
                        uVar3 = 0xa8;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"blow_flags");
                      if (cVar1 != '\0') {
                        uVar3 = 0xac;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"owner_id");
                      if (cVar1 != '\0') {
LAB_1806feca6:
                        uVar3 = 0xb0;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"bone_index");
                      if (cVar1 != '\0') {
                        uVar3 = 0xb4;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"victim_body_part");
                      if (cVar1 != '\0') {
                        uVar3 = 0xb5;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"damage_type");
                      if (cVar1 != '\0') {
LAB_1806fecc4:
                        uVar3 = 0xb8;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"no_ignore");
                      if (cVar1 != '\0') {
                        uVar3 = 0xbc;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"damage_calculated");
                      if (cVar1 != '\0') {
                        uVar3 = 0xbd;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"is_fall_damage");
                      if (cVar1 != '\0') {
                        uVar3 = 0xbe;
                        goto LAB_1806ff4eb;
                      }
                      cVar1 = fixed_string_equals_cstr(local_50,"damaged_percentage");
                      if (cVar1 != '\0') {
LAB_1806fdae9:
                        uVar3 = 0xc0;
                        goto LAB_1806ff4eb;
                      }
                    }
                  }
                }
                else {
                  cVar1 = fixed_string_equals_cstr(local_50,"attack_blocked_with_shield_");
                  if (cVar1 == '\0') {
                    cVar1 = fixed_string_equals_cstr(local_50,"correct_side_shield_block_");
                    if (cVar1 != '\0') {
LAB_1806fdc5d:
                      uVar3 = 1;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"is_alternative_attack_");
                    if (cVar1 != '\0') {
LAB_1806fdc7f:
                      uVar3 = 2;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"is_collider_agent_");
                    if (cVar1 != '\0') {
                      uVar3 = 3;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"collided_with_shield_on_back_");
                    if (cVar1 != '\0') goto LAB_1806ff326;
                    cVar1 = fixed_string_equals_cstr(local_50,"is_missile_");
                    if (cVar1 != '\0') {
                      uVar3 = 5;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"missile_blocked_with_weapon_");
                    if (cVar1 != '\0') {
                      uVar3 = 6;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"missile_has_physics_");
                    if (cVar1 != '\0') goto LAB_1806fd499;
                    cVar1 = fixed_string_equals_cstr(local_50,"entity_exists_");
                    if (cVar1 != '\0') goto LAB_1806fdd5f;
                    cVar1 = fixed_string_equals_cstr(local_50,"thrust_tip_hit_");
                    if (cVar1 != '\0') goto LAB_1806fd4cf;
                    cVar1 = fixed_string_equals_cstr(local_50,"missile_gone_under_water_");
                    if (cVar1 != '\0') goto LAB_1806fd4ed;
                    cVar1 = fixed_string_equals_cstr(local_50,"missile_gone_out_of_border_");
                    if (cVar1 != '\0') goto LAB_1806fd50b;
                    cVar1 = fixed_string_equals_cstr(local_50,"collided_with_last_bone_segment_");
                    if (cVar1 != '\0') goto LAB_1806fdcf9;
                    cVar1 = fixed_string_equals_cstr(local_50,"collision_result_");
                    if (cVar1 != '\0') goto LAB_1806fddc1;
                    cVar1 = fixed_string_equals_cstr(local_50,"affector_weapon_slot_or_missile_index_");
                    if (cVar1 != '\0') goto LAB_1806fded9;
                    cVar1 = fixed_string_equals_cstr(local_50,"strike_type_");
                    if (cVar1 != '\0') goto LAB_1806fec2e;
                    cVar1 = fixed_string_equals_cstr(local_50,"damage_type_");
                    if (cVar1 != '\0') goto LAB_1806feb5e;
                    cVar1 = fixed_string_equals_cstr(local_50,"collision_bone_index_");
                    if (cVar1 != '\0') goto LAB_1806fec4c;
                    cVar1 = fixed_string_equals_cstr(local_50,"victim_hit_body_part_");
                    if (cVar1 != '\0') goto LAB_1806fd5b9;
                    cVar1 = fixed_string_equals_cstr(local_50,"attack_bone_index_");
                    if (cVar1 != '\0') goto LAB_1806fd5d7;
                    cVar1 = fixed_string_equals_cstr(local_50,"attack_direction_");
                    if (cVar1 != '\0') goto LAB_1806fc953;
                    cVar1 = fixed_string_equals_cstr(local_50,"physics_material_index_");
                    if (cVar1 != '\0') goto LAB_1806febb0;
                    cVar1 = fixed_string_equals_cstr(local_50,"collision_hit_result_flags_");
                    if (cVar1 != '\0') goto LAB_1806fe71b;
                    cVar1 = fixed_string_equals_cstr(local_50,"attack_progress_");
                    if (cVar1 != '\0') goto LAB_1806fe8e7;
                    cVar1 = fixed_string_equals_cstr(local_50,"collision_distance_on_weapon_");
                    if (cVar1 != '\0') goto LAB_1806fe751;
                    cVar1 = fixed_string_equals_cstr(local_50,"attacker_stun_period_");
                    if (cVar1 != '\0') goto LAB_1806fe905;
                    cVar1 = fixed_string_equals_cstr(local_50,"defender_stun_period_");
                    if (cVar1 != '\0') goto LAB_1806fe787;
                    cVar1 = fixed_string_equals_cstr(local_50,"missile_total_damage_");
                    if (cVar1 != '\0') goto LAB_1806ff004;
                    cVar1 = fixed_string_equals_cstr(local_50,"missile_starting_base_speed_");
                    if (cVar1 != '\0') goto LAB_1806fe3a5;
                    cVar1 = fixed_string_equals_cstr(local_50,"charge_velocity_");
                    if (cVar1 != '\0') goto LAB_1806fe93b;
                    cVar1 = fixed_string_equals_cstr(local_50,"fall_speed_");
                    if (cVar1 != '\0') goto LAB_1806fe3db;
                    cVar1 = fixed_string_equals_cstr(local_50,"weapon_rot_up_");
                    if (cVar1 != '\0') goto LAB_1806ff022;
                    cVar1 = fixed_string_equals_cstr(local_50,"weapon_blow_dir_");
                    if (cVar1 != '\0') goto LAB_1806fcb7c;
                    cVar1 = fixed_string_equals_cstr(local_50,"collision_global_position_");
                    if (cVar1 != '\0') goto LAB_1806ff0e8;
                    cVar1 = fixed_string_equals_cstr(local_50,"missile_velocity_");
                    if (cVar1 != '\0') goto LAB_1806ff160;
                    cVar1 = fixed_string_equals_cstr(local_50,"missile_starting_position_");
                    if (cVar1 != '\0') goto LAB_1806ff1d8;
                    cVar1 = fixed_string_equals_cstr(local_50,"victim_agent_cur_velocity_");
                    if (cVar1 != '\0') goto LAB_1806fec6a;
                    cVar1 = fixed_string_equals_cstr(local_50,"collision_global_normal_");
                    if (cVar1 != '\0') goto LAB_1806feca6;
                    cVar1 = fixed_string_equals_cstr(local_50,"last_bone_segment_rot_up_");
                    if (cVar1 != '\0') goto LAB_1806fdae9;
                    cVar1 = fixed_string_equals_cstr(local_50,"last_bone_segment_swing_dir_");
                    if (cVar1 != '\0') {
                      uVar3 = 0xd0;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"base_magnitude_");
                    if (cVar1 != '\0') {
                      uVar3 = 0xe0;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"movement_speed_damage_modifier_");
                    if (cVar1 != '\0') {
                      uVar3 = 0xe4;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"absorbed_by_armor_");
                    if (cVar1 != '\0') {
                      uVar3 = 0xe8;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"inflicted_damage_");
                    if (cVar1 != '\0') {
                      uVar3 = 0xec;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"self_inflicted_damage_");
                    if (cVar1 != '\0') {
                      uVar3 = 0xf0;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"is_shield_broken_");
                    if (cVar1 != '\0') {
                      uVar3 = 0xf4;
                      goto LAB_1806ff4eb;
                    }
                    cVar1 = fixed_string_equals_cstr(local_50,"is_sneak_attack_");
                    if (cVar1 != '\0') {
                      uVar3 = 0xf5;
                      goto LAB_1806ff4eb;
                    }
                  }
                }
              }
              else {
                cVar1 = FUN_180724e30(local_50,"rein_handle_left_local_position",1);
                if (cVar1 == '\0') {
                  cVar1 = FUN_180724e30(local_50,"rein_handle_right_local_position",1);
                  if (cVar1 != '\0') goto LAB_1806fddc1;
                  cVar1 = FUN_180724e30(local_50,"rein_skeleton",1);
                  if (cVar1 != '\0') goto LAB_1806fec4c;
                  cVar1 = FUN_180724e30(local_50,"rein_collision_body",1);
                  if (cVar1 != '\0') goto LAB_1806febb0;
                  cVar1 = FUN_180724e30(local_50,"index_of_bone_to_detect_ground_slope_front",1);
                  if (cVar1 != '\0') {
LAB_1806fe8e7:
                    uVar3 = 0x30;
                    goto LAB_1806ff4eb;
                  }
                  cVar1 = FUN_180724e30(local_50,"index_of_bone_to_detect_ground_slope_back",1);
                  if (cVar1 != '\0') {
                    uVar3 = 0x31;
                    goto LAB_1806ff4eb;
                  }
                  cVar1 = FUN_180724e30(local_50,"bones",1);
                  if (cVar1 != '\0') {
                    uVar3 = 0x32;
                    goto LAB_1806ff4eb;
                  }
                }
              }
            }
            else {
              cVar1 = FUN_180724e30(local_50,"action_set_no",1);
              if (cVar1 == '\0') {
                cVar1 = FUN_180724e30(local_50,"num_paces",1);
                if (cVar1 != '\0') goto LAB_1806ff326;
                cVar1 = FUN_180724e30(local_50,"monster_usage_set_index",1);
                if (cVar1 != '\0') goto LAB_1806fdd5f;
                cVar1 = FUN_180724e30(local_50,"walking_speed_limit",1);
                if (cVar1 != '\0') goto LAB_1806fdcf9;
                cVar1 = FUN_180724e30(local_50,"crouch_walking_speed_limit",1);
                if (cVar1 != '\0') goto LAB_1806fddc1;
                cVar1 = FUN_180724e30(local_50,"step_size",1);
                if (cVar1 != '\0') goto LAB_1806fded9;
                cVar1 = FUN_180724e30(local_50,"has_clipping_plane",1);
                if (cVar1 != '\0') goto LAB_1806fec2e;
                cVar1 = FUN_180724e30(local_50,"bones",1);
                if (cVar1 != '\0') {
LAB_1806feb22:
                  uVar3 = 0x19;
                  goto LAB_1806ff4eb;
                }
                cVar1 = FUN_180724e30(local_50,"biped_",1);
                if (cVar1 != '\0') {
                  uVar3 = 0x35;
                  goto LAB_1806ff4eb;
                }
                cVar1 = FUN_180724e30(local_50,"quadruped_",1);
LAB_1806fd2bc:
                if (cVar1 != '\0') goto LAB_1806fd2c4;
              }
            }
          }
          else {
            cVar1 = FUN_180724e30(local_50,"bone_indices_to_modify_on_sloping_ground",1);
            if (cVar1 == '\0') {
              cVar1 = FUN_180724e30(local_50,"bone_indices_to_modify_on_sloping_ground_count",1);
              if (cVar1 != '\0') {
LAB_1806fd499:
                uVar3 = 7;
                goto LAB_1806ff4eb;
              }
              cVar1 = FUN_180724e30(local_50,"body_rotation_reference_bone_index",1);
              if (cVar1 != '\0') goto LAB_1806fdd5f;
              cVar1 = FUN_180724e30(local_50,"rider_sit_bone_index",1);
              if (cVar1 != '\0') goto LAB_1806fd4cf;
              cVar1 = FUN_180724e30(local_50,"rein_handle_bone_index",1);
              if (cVar1 != '\0') {
LAB_1806fd4ed:
                uVar3 = 10;
                goto LAB_1806ff4eb;
              }
              cVar1 = FUN_180724e30(local_50,"rein_collision_1_bone_index",1);
              if (cVar1 != '\0') goto LAB_1806fd50b;
              cVar1 = FUN_180724e30(local_50,"rein_collision_2_bone_index",1);
              if (cVar1 != '\0') goto LAB_1806fdcf9;
              cVar1 = FUN_180724e30(local_50,"rein_head_bone_index",1);
              if (cVar1 != '\0') {
                uVar3 = 0xd;
                goto LAB_1806ff4eb;
              }
              cVar1 = FUN_180724e30(local_50,"rein_head_right_attachment_bone_index",1);
              if (cVar1 != '\0') {
                uVar3 = 0xe;
                goto LAB_1806ff4eb;
              }
              cVar1 = FUN_180724e30(local_50,"rein_head_left_attachment_bone_index",1);
              if (cVar1 != '\0') {
                uVar3 = 0xf;
                goto LAB_1806ff4eb;
              }
              cVar1 = FUN_180724e30(local_50,"rein_right_hand_bone_index",1);
              if (cVar1 != '\0') goto LAB_1806fddc1;
              cVar1 = FUN_180724e30(local_50,"rein_left_hand_bone_index",1);
              if (cVar1 != '\0') goto LAB_1806fd18e;
            }
          }
        }
        else {
          cVar1 = FUN_180724e30(local_50,"ragdoll_stationary_check_bone_indices",1);
          if (cVar1 == '\0') {
            cVar1 = FUN_180724e30(local_50,"ragdoll_stationary_check_bone_count",1);
            if (cVar1 != '\0') {
LAB_1806fdd5f:
              uVar3 = 8;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"move_adder_bone_indices",1);
            if (cVar1 != '\0') {
LAB_1806fd4cf:
              uVar3 = 9;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"move_adder_bone_count",1);
            if (cVar1 != '\0') goto LAB_1806fddc1;
            cVar1 = FUN_180724e30(local_50,"splash_decal_bone_indices",1);
            if (cVar1 != '\0') goto LAB_1806fd18e;
            cVar1 = FUN_180724e30(local_50,"splash_decal_bone_count",1);
            if (cVar1 != '\0') {
LAB_1806fce0b:
              uVar3 = 0x17;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"blood_burst_bone_indices",1);
            if (cVar1 != '\0') goto LAB_1806fec2e;
            cVar1 = FUN_180724e30(local_50,"blood_burst_bone_count",1);
            if (cVar1 != '\0') goto LAB_1806fec4c;
            cVar1 = FUN_180724e30(local_50,"main_hand_bone_index",1);
            if (cVar1 != '\0') {
LAB_1806fd5b9:
              uVar3 = 0x21;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"off_hand_bone_index",1);
            if (cVar1 != '\0') {
LAB_1806fd5d7:
              uVar3 = 0x22;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"main_hand_item_bone_index",1);
            if (cVar1 != '\0') {
              uVar3 = 0x23;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"off_hand_item_bone_index",1);
            if (cVar1 != '\0') goto LAB_1806fc953;
            cVar1 = FUN_180724e30(local_50,"main_hand_item_secondary_bone_index",1);
            if (cVar1 != '\0') {
              uVar3 = 0x25;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"off_hand_item_secondary_bone_index",1);
            if (cVar1 != '\0') {
              uVar3 = 0x26;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"off_hand_shoulder_bone_index",1);
            if (cVar1 != '\0') {
              uVar3 = 0x27;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"hand_num_bones_for_ik",1);
            if (cVar1 != '\0') goto LAB_1806febb0;
            cVar1 = FUN_180724e30(local_50,"primary_foot_bone_index",1);
            if (cVar1 != '\0') {
              uVar3 = 0x29;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"secondary_foot_bone_index",1);
            if (cVar1 != '\0') {
              uVar3 = 0x2a;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"right_foot_ik_end_effector_bone_index",1);
            if (cVar1 != '\0') {
              uVar3 = 0x2b;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"left_foot_ik_end_effector_bone_index",1);
            if (cVar1 != '\0') goto LAB_1806fe71b;
            cVar1 = FUN_180724e30(local_50,"right_foot_ik_tip_bone_index",1);
            if (cVar1 != '\0') {
              uVar3 = 0x2d;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"left_foot_ik_tip_bone_index",1);
            if (cVar1 != '\0') {
              uVar3 = 0x2e;
              goto LAB_1806ff4eb;
            }
            cVar1 = FUN_180724e30(local_50,"foot_num_bones_for_ik",1);
            if (cVar1 != '\0') {
              uVar3 = 0x2f;
              goto LAB_1806ff4eb;
            }
          }
        }
      }
      else {
        cVar1 = FUN_180724e30(local_50,"indices_of_ragdoll_bones_to_check_for_corpses",1);
        if (cVar1 == '\0') {
          cVar1 = FUN_180724e30(local_50,"count_of_ragdoll_bones_to_check_for_corpses",1);
          if (cVar1 != '\0') {
LAB_1806fd50b:
            uVar3 = 0xb;
            goto LAB_1806ff4eb;
          }
          cVar1 = FUN_180724e30(local_50,"ragdoll_fall_sound_bone_indices",1);
          if (cVar1 != '\0') goto LAB_1806fdcf9;
          cVar1 = FUN_180724e30(local_50,"ragdoll_fall_sound_bone_index_count",1);
          if (cVar1 != '\0') goto LAB_1806fddc1;
          cVar1 = FUN_180724e30(local_50,"head_look_direction_bone_index",1);
          if (cVar1 != '\0') {
LAB_1806fd18e:
            uVar3 = 0x11;
            goto LAB_1806ff4eb;
          }
          cVar1 = FUN_180724e30(local_50,"spine_lower_bone_index",1);
          if (cVar1 != '\0') {
            uVar3 = 0x12;
            goto LAB_1806ff4eb;
          }
          cVar1 = FUN_180724e30(local_50,"spine_upper_bone_index",1);
          if (cVar1 != '\0') {
            uVar3 = 0x13;
            goto LAB_1806ff4eb;
          }
          cVar1 = FUN_180724e30(local_50,"thorax_look_direction_bone_index",1);
          if (cVar1 != '\0') goto LAB_1806fded9;
          cVar1 = FUN_180724e30(local_50,"neck_root_bone_index",1);
          if (cVar1 != '\0') {
            uVar3 = 0x15;
            goto LAB_1806ff4eb;
          }
          cVar1 = FUN_180724e30(local_50,"pelvis_bone_index",1);
          if (cVar1 != '\0') {
            uVar3 = 0x16;
            goto LAB_1806ff4eb;
          }
          cVar1 = FUN_180724e30(local_50,"right_upper_arm_bone_index",1);
          if (cVar1 != '\0') goto LAB_1806fce0b;
          cVar1 = FUN_180724e30(local_50,"left_upper_arm_bone_index",1);
          if (cVar1 != '\0') goto LAB_1806fec2e;
          cVar1 = FUN_180724e30(local_50,"fall_blow_damage_bone_index",1);
          if (cVar1 != '\0') goto LAB_1806feb22;
          cVar1 = FUN_180724e30(local_50,"terrain_decal_bone_0_index",1);
          if (cVar1 != '\0') {
LAB_1806feb40:
            uVar3 = 0x1a;
            goto LAB_1806ff4eb;
          }
          cVar1 = FUN_180724e30(local_50,"terrain_decal_bone_1_index",1);
          if (cVar1 != '\0') {
            uVar3 = 0x1b;
            goto LAB_1806ff4eb;
          }
        }
      }
    }
    else {
      cVar1 = FUN_180724e30(local_50,"hit_points",1);
      if (cVar1 == '\0') {
        cVar1 = FUN_180724e30(local_50,"monster_usage_index",1);
        if (cVar1 != '\0') goto LAB_1806ff326;
        cVar1 = FUN_180724e30(local_50,"weight",1);
        if (cVar1 != '\0') goto LAB_1806fdd5f;
        cVar1 = FUN_180724e30(local_50,"standing_chest_height",1);
        if (cVar1 != '\0') goto LAB_1806fdcf9;
        cVar1 = FUN_180724e30(local_50,"standing_pelvis_height",1);
        if (cVar1 != '\0') goto LAB_1806fddc1;
        cVar1 = FUN_180724e30(local_50,"standing_eye_height",1);
        if (cVar1 != '\0') goto LAB_1806fded9;
        cVar1 = FUN_180724e30(local_50,"crouch_eye_height",1);
        if (cVar1 != '\0') goto LAB_1806fec2e;
        cVar1 = FUN_180724e30(local_50,"mounted_eye_height",1);
        if (cVar1 != '\0') goto LAB_1806feb5e;
        cVar1 = FUN_180724e30(local_50,"rider_eye_height_adder",1);
        if (cVar1 != '\0') goto LAB_1806fec4c;
        cVar1 = FUN_180724e30(local_50,"jump_acceleration",1);
        if (cVar1 != '\0') goto LAB_1806fc953;
        cVar1 = FUN_180724e30(local_50,"eye_offset_wrt_head",1);
        if (cVar1 != '\0') goto LAB_1806febb0;
        cVar1 = FUN_180724e30(local_50,"first_person_camera_offset_wrt_head",1);
        if (cVar1 != '\0') goto LAB_1806fe905;
        cVar1 = FUN_180724e30(local_50,"rider_camera_height_adder",1);
        if (cVar1 != '\0') {
LAB_1806fe93b:
          uVar3 = 0x48;
          goto LAB_1806ff4eb;
        }
        cVar1 = FUN_180724e30(local_50,"rider_body_capsule_height_adder",1);
        if (cVar1 != '\0') {
LAB_1806fe3db:
          uVar3 = 0x4c;
          goto LAB_1806ff4eb;
        }
        cVar1 = FUN_180724e30(local_50,"rider_body_capsule_forward_adder",1);
        if (cVar1 != '\0') goto LAB_1806ff022;
        cVar1 = FUN_180724e30(local_50,"arm_length",1);
        if (cVar1 != '\0') {
          uVar3 = 0x54;
          goto LAB_1806ff4eb;
        }
        cVar1 = FUN_180724e30(local_50,"arm_weight",1);
        if (cVar1 != '\0') goto LAB_1806ff040;
        cVar1 = FUN_180724e30(local_50,"jump_speed_limit",1);
        if (cVar1 != '\0') goto LAB_1806ff05e;
        cVar1 = FUN_180724e30(local_50,"relative_speed_limit_for_charge",1);
        if (cVar1 != '\0') goto LAB_1806fcb7c;
      }
    }
  }
  else {
    cVar1 = FUN_180724e30(local_50,"current_element_index",1);
    if (cVar1 == '\0') {
      cVar1 = FUN_180724e30(local_50,&DAT_180b209f0,1);
      if (cVar1 != '\0') goto LAB_1806ff326;
      cVar1 = FUN_180724e30(local_50,"grid_min",1);
      if (cVar1 != '\0') {
LAB_1806fdcf9:
        uVar3 = 0xc;
        goto LAB_1806ff4eb;
      }
      cVar1 = FUN_180724e30(local_50,"grid_max",1);
      if (cVar1 != '\0') {
LAB_1806fded9:
        uVar3 = 0x14;
        goto LAB_1806ff4eb;
      }
      cVar1 = FUN_180724e30(local_50,"search_pos",1);
      if (cVar1 != '\0') {
LAB_1806feb5e:
        uVar3 = 0x1c;
        goto LAB_1806ff4eb;
      }
      cVar1 = FUN_180724e30(local_50,"search_dist_sq",1);
      if (cVar1 != '\0') {
LAB_1806fc953:
        uVar3 = 0x24;
        goto LAB_1806ff4eb;
      }
    }
  }
LAB_1806ff4e9:
  uVar3 = 0;
LAB_1806ff4eb:
  FUN_180722f20(local_50);
  FUN_180722f20(local_30);
  return uVar3;
}



