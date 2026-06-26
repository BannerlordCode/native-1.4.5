/* Module 55: address range 0x18051fa60 .. 0x180533d20 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18051fa60 @ 0x18051fa60 */

void FUN_18051fa60(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *local_50;
  longlong *plStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  local_50 = (longlong *)0x0;
  plStack_48 = (longlong *)0x0;
  local_40 = 0;
  local_38 = 3;
  FUN_18035d170(0,&local_50,0xffffffff,param_4,0xfffffffffffffffe);
  plVar6 = local_50;
  if (local_50 != plStack_48) {
    do {
      plVar1 = (longlong *)*plVar6;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      plVar5 = *(longlong **)(param_2 + 0x18);
      if (plVar5 < *(longlong **)(param_2 + 0x20)) {
        *(longlong **)(param_2 + 0x18) = plVar5 + 1;
        *plVar5 = (longlong)plVar1;
      }
      else {
        plVar3 = *(longlong **)(param_2 + 0x10);
        lVar4 = (longlong)plVar5 - (longlong)plVar3 >> 3;
        if (lVar4 == 0) {
          lVar4 = 1;
LAB_18051fb22:
          plVar2 = (longlong *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(param_2 + 0x28));
          plVar5 = *(longlong **)(param_2 + 0x18);
          plVar3 = *(longlong **)(param_2 + 0x10);
          plVar7 = plVar2;
        }
        else {
          lVar4 = lVar4 * 2;
          plVar2 = (longlong *)0x0;
          plVar7 = (longlong *)0x0;
          if (lVar4 != 0) goto LAB_18051fb22;
        }
        for (; plVar3 != plVar5; plVar3 = plVar3 + 1) {
          *plVar2 = *plVar3;
          *plVar3 = 0;
          plVar2 = plVar2 + 1;
        }
        *plVar2 = (longlong)plVar1;
        plVar1 = *(longlong **)(param_2 + 0x18);
        plVar5 = *(longlong **)(param_2 + 0x10);
        if (plVar5 != plVar1) {
          do {
            if ((longlong *)*plVar5 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar5 + 0x38))();
            }
            plVar5 = plVar5 + 1;
          } while (plVar5 != plVar1);
          plVar5 = *(longlong **)(param_2 + 0x10);
        }
        if (plVar5 != (longlong *)0x0) {
          FUN_18074b280(plVar5);
        }
        *(longlong **)(param_2 + 0x10) = plVar7;
        *(longlong **)(param_2 + 0x18) = plVar2 + 1;
        *(longlong **)(param_2 + 0x20) = plVar7 + lVar4;
      }
      plVar6 = plVar6 + 1;
    } while (plVar6 != plStack_48);
  }
  if (local_50 != (longlong *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18051fc00 @ 0x18051fc00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_18051fc00(char *param_1,char *param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStack_8b8 [32];
  longlong *local_898;
  undefined8 local_888;
  undefined **local_878;
  char *local_870;
  undefined4 local_868;
  char local_860 [1032];
  undefined **local_458;
  char *local_450;
  undefined4 local_448;
  char local_440 [1032];
  ulonglong local_38;
  
  local_888 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_8b8;
  local_458 = rglConstString<1024>::vftable;
  local_450 = local_440;
  local_448 = 0;
  local_440[0] = '\0';
  lVar3 = -1;
  lVar2 = lVar3;
  if (param_1 != (char *)0x0) {
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != '\0');
    local_448 = (undefined4)lVar2;
    strcpy_s(local_440,0x400,param_1);
  }
  resource_find_skeleton_model_warn();
  if (local_898 == (longlong *)0x0) {
    uVar1 = 0xff;
  }
  else {
    local_878 = rglConstString<1024>::vftable;
    local_870 = local_860;
    local_868 = 0;
    local_860[0] = '\0';
    if (param_2 != (char *)0x0) {
      do {
        lVar3 = lVar3 + 1;
      } while (param_2[lVar3] != '\0');
      local_868 = (undefined4)lVar3;
      strcpy_s(local_860,0x400,param_2);
    }
    uVar1 = skeleton_bone_index_find(local_898,&local_878,1);
    local_878 = rglString_base::vftable;
  }
  if (local_898 != (longlong *)0x0) {
    (**(code **)(*local_898 + 0x38))();
  }
  return uVar1;
}




/* FUN_18051fd80 @ 0x18051fd80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18051fd80(undefined8 *param_1,longlong param_2,longlong param_3,char param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    memset(param_1,0,0x50);
  }
  else {
    puVar5 = (undefined8 *)FUN_180266c00(param_3,param_4,*(undefined8 *)(param_2 + 0x248));
    uVar4 = _UNK_180b28758;
    uVar3 = _DAT_180b28750;
    local_68 = *puVar5;
    uStack_60 = puVar5[1];
    lVar6 = ((longlong)param_4 + 0x40) * 2;
    puVar1 = (undefined4 *)(param_3 + ((longlong)param_4 + 0x40) * 0x10);
    local_58 = *puVar1;
    uStack_54 = puVar1[1];
    uStack_50 = puVar1[2];
    uStack_4c = puVar1[3];
    FUN_180737930(&local_48,&local_68);
    puVar5 = (undefined8 *)(param_3 + lVar6 * 8);
    uVar2 = puVar5[1];
    *param_1 = *puVar5;
    param_1[1] = uVar2;
    param_1[2] = local_48;
    param_1[3] = uStack_40;
    param_1[4] = local_38;
    param_1[5] = uStack_30;
    param_1[8] = uVar3;
    param_1[9] = uVar4;
    param_1[6] = local_28;
    param_1[7] = uStack_20;
  }
  return param_1;
}




/* FUN_18051fea0 @ 0x18051fea0 */

void FUN_18051fea0(longlong param_1,longlong param_2,char param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    lVar3 = *(longlong *)(param_1 + 0x248);
    FUN_1807377b0(&local_18,param_4);
    uVar2 = (ulonglong)param_3;
    puVar1 = (undefined8 *)(param_2 + (uVar2 + 0x82) * 0x10);
    *puVar1 = local_18;
    puVar1[1] = uStack_10;
    *(ulonglong *)(param_2 + 0x800) =
         *(ulonglong *)(param_2 + 0x800) |
         *(ulonglong *)(uVar2 * 0x1b0 + 0xe8 + *(longlong *)(lVar3 + 0x140));
    *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar2 & 0x3f);
  }
  return;
}




/* FUN_18051ff20 @ 0x18051ff20 */

undefined4 FUN_18051ff20(undefined8 param_1)

{
  longlong lVar1;
  longlong *local_res18;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  FUN_180722ca0(&local_30,param_1);
  create_event_by_name();
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  local_28 = 0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  lVar1 = local_res18[10];
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))();
  }
  return (int)lVar1;
}




/* FUN_18051ffc0 @ 0x18051ffc0 */

undefined4
FUN_18051ffc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d91d00 + 0xe8);
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d91d00,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_180520080 @ 0x180520080 */

void FUN_180520080(undefined4 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res10 [3];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(char *)(DAT_180d91d00 + 0x208) == '\0') {
    get_event_by_id(DAT_180d91d00,local_res10,param_1,param_4,0xfffffffffffffffe);
    if (local_res10[0] != (longlong *)0x0) {
      local_18 = *param_2;
      uStack_14 = param_2[1];
      uStack_10 = param_2[2];
      uStack_c = param_2[3];
      (**(code **)(*local_res10[0] + 0xf8))(local_res10[0],&local_18);
    }
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x38))();
    }
  }
  return;
}




/* FUN_1805200f0 @ 0x1805200f0 */

undefined4 FUN_1805200f0(ulonglong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *local_res18 [2];
  
  create_event_by_id(param_1,local_res18,param_1 & 0xffffffff,param_2,1);
  lVar1 = local_res18[0][10];
  if (local_res18[0] != (longlong *)0x0) {
    (**(code **)(*local_res18[0] + 0x38))();
  }
  return (int)lVar1;
}




/* FUN_180520140 @ 0x180520140 */

undefined8
FUN_180520140(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  longlong *local_res10 [3];
  
  get_event_by_id(DAT_180d91d00,local_res10,param_1,param_4,0xfffffffffffffffe);
  if (local_res10[0] != (longlong *)0x0) {
    cVar1 = (**(code **)(*local_res10[0] + 0xe0))();
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_180520181;
    }
  }
  uVar2 = 0;
LAB_180520181:
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return uVar2;
}




/* FUN_1805201a0 @ 0x1805201a0 */

void FUN_1805201a0(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res10 [3];
  
  get_event_by_id(DAT_180d91d00,local_res10,param_1,param_4,0xfffffffffffffffe);
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return;
}




/* FUN_1805201e0 @ 0x1805201e0 */

void FUN_1805201e0(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *local_res20;
  undefined **local_40;
  longlong local_38;
  undefined4 local_28;
  
  get_event_by_id(DAT_180d91d00,&local_res20,param_1,param_4,0xfffffffffffffffe);
  plVar2 = local_res20;
  if (local_res20 != (longlong *)0x0) {
    pcVar1 = *(code **)(*local_res20 + 0x150);
    uVar3 = FUN_180722ca0(&local_40,param_2);
    (*pcVar1)(plVar2,uVar3,param_3);
    local_40 = rglVarString::vftable;
    if (local_38 != 0) {
      FUN_18074b280();
    }
    local_38 = 0;
    local_28 = 0;
    local_40 = rglString_base::vftable;
  }
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  return;
}




/* FUN_1805202b0 @ 0x1805202b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_1805202b0(undefined4 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *local_res8 [4];
  undefined1 local_30 [40];
  
  get_event_by_id(DAT_180d91d00,local_res8,param_2,param_4,0xfffffffffffffffe);
  uVar2 = _DAT_180b288c0;
  uVar3 = _UNK_180b288c4;
  uVar4 = _UNK_180b288c8;
  uVar5 = _UNK_180b288cc;
  if (local_res8[0] != (longlong *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*local_res8[0] + 0x128))(local_res8[0],local_30);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
  }
  if (local_res8[0] != (longlong *)0x0) {
    (**(code **)(*local_res8[0] + 0x38))();
  }
  *param_1 = uVar2;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  return param_1;
}




/* FUN_180520330 @ 0x180520330 */

void FUN_180520330(undefined4 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res18 [2];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  get_event_by_id(DAT_180d91d00,local_res18,param_1,param_4,0xfffffffffffffffe);
  if (local_res18[0] != (longlong *)0x0) {
    local_20 = *param_2;
    uStack_1c = param_2[1];
    uStack_18 = param_2[2];
    uStack_14 = param_2[3];
    (**(code **)(*local_res18[0] + 0xb0))(local_res18[0],&local_20);
  }
  if (local_res18[0] != (longlong *)0x0) {
    (**(code **)(*local_res18[0] + 0x38))();
  }
  return;
}




/* FUN_180520390 @ 0x180520390 */

void FUN_180520390(undefined4 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res18 [2];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  get_event_by_id(DAT_180d91d00,local_res18,param_1,param_4,0xfffffffffffffffe);
  if (local_res18[0] != (longlong *)0x0) {
    local_20 = *param_2;
    uStack_1c = param_2[1];
    uStack_18 = param_2[2];
    uStack_14 = param_2[3];
    (**(code **)(*local_res18[0] + 0xf0))(local_res18[0],&local_20);
  }
  if (local_res18[0] != (longlong *)0x0) {
    (**(code **)(*local_res18[0] + 0x38))();
  }
  return;
}




/* FUN_1805203f0 @ 0x1805203f0 */

undefined8
FUN_1805203f0(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  longlong *local_res10 [3];
  
  get_event_by_id(DAT_180d91d00,local_res10,param_1,param_4,0xfffffffffffffffe);
  if (local_res10[0] != (longlong *)0x0) {
    cVar1 = (**(code **)(*local_res10[0] + 0x68))();
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_18052042e;
    }
  }
  uVar2 = 0;
LAB_18052042e:
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return uVar2;
}




/* FUN_180520450 @ 0x180520450 */

undefined1
FUN_180520450(undefined4 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  longlong *local_res18 [2];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  get_event_by_id(DAT_180d91d00,local_res18,param_1,param_4,0xfffffffffffffffe);
  if (local_res18[0] == (longlong *)0x0) {
    uVar1 = 0;
  }
  else {
    local_20 = *param_2;
    uStack_1c = param_2[1];
    uStack_18 = param_2[2];
    uStack_14 = param_2[3];
    (**(code **)(*local_res18[0] + 0xb0))(local_res18[0],&local_20);
    uVar1 = (**(code **)(*local_res18[0] + 0x68))();
  }
  if (local_res18[0] != (longlong *)0x0) {
    (**(code **)(*local_res18[0] + 0x38))();
  }
  return uVar1;
}




/* FUN_1805204d0 @ 0x1805204d0 */

void FUN_1805204d0(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res10 [3];
  
  get_event_by_id(DAT_180d91d00,local_res10,param_1,param_4,0xfffffffffffffffe);
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x70))();
  }
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return;
}




/* FUN_180520520 @ 0x180520520 */

void FUN_180520520(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res10 [3];
  
  get_event_by_id(DAT_180d91d00,local_res10,param_1,param_4,0xfffffffffffffffe);
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x78))();
  }
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return;
}




/* FUN_180520570 @ 0x180520570 */

void FUN_180520570(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res10 [3];
  
  get_event_by_id(DAT_180d91d00,local_res10,param_1,param_4,0xfffffffffffffffe);
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x80))();
  }
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return;
}




/* FUN_1805205c0 @ 0x1805205c0 */

void FUN_1805205c0(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *local_res18 [2];
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  get_event_by_id(DAT_180d91d00,local_res18,param_1,param_4,0xfffffffffffffffe);
  plVar2 = local_res18[0];
  if (local_res18[0] != (longlong *)0x0) {
    pcVar1 = *(code **)(*local_res18[0] + 0x168);
    uVar3 = FUN_180722ca0(&local_30,param_2);
    (*pcVar1)(plVar2,uVar3);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
    local_28 = 0;
    local_18 = 0;
    local_30 = rglString_base::vftable;
  }
  if (local_res18[0] != (longlong *)0x0) {
    (**(code **)(*local_res18[0] + 0x38))();
  }
  return;
}




/* FUN_180520670 @ 0x180520670 */

void FUN_180520670(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *local_res20;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  get_event_by_id(DAT_180d91d00,&local_res20,param_1,param_4,0xfffffffffffffffe);
  plVar2 = local_res20;
  if (local_res20 != (longlong *)0x0) {
    pcVar1 = *(code **)(*local_res20 + 0x160);
    uVar3 = FUN_180722ca0(&local_30,param_3);
    uVar4 = FUN_180722ca0(&local_50,param_2);
    (*pcVar1)(plVar2,uVar4,uVar3);
    local_50 = rglVarString::vftable;
    if (local_48 != 0) {
      FUN_18074b280();
    }
    local_48 = 0;
    local_38 = 0;
    local_50 = rglString_base::vftable;
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
    local_28 = 0;
    local_18 = 0;
    local_30 = rglString_base::vftable;
  }
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  return;
}




/* FUN_180520770 @ 0x180520770 */

void FUN_180520770(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res10 [3];
  
  get_event_by_id(DAT_180d91d00,local_res10,param_1,param_4,0xfffffffffffffffe);
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x170))();
  }
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return;
}




/* FUN_1805207c0 @ 0x1805207c0 */

void FUN_1805207c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  longlong *local_res20;
  
  get_event_by_id(DAT_180d91d00,&local_res20,param_1,param_4,0xfffffffffffffffe);
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x148))(local_res20,param_2,param_3);
  }
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  return;
}




/* FUN_180520830 @ 0x180520830 */

undefined8
FUN_180520830(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  longlong *local_res10 [3];
  
  get_event_by_id(DAT_180d91d00,local_res10,param_1,param_4,0xfffffffffffffffe);
  if (local_res10[0] != (longlong *)0x0) {
    cVar1 = (**(code **)(*local_res10[0] + 0x88))();
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_180520871;
    }
  }
  uVar2 = 0;
LAB_180520871:
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return uVar2;
}




/* FUN_180520890 @ 0x180520890 */

undefined8
FUN_180520890(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  longlong *local_res10 [3];
  
  get_event_by_id(DAT_180d91d00,local_res10,param_1,param_4,0xfffffffffffffffe);
  if (local_res10[0] != (longlong *)0x0) {
    cVar1 = (**(code **)(*local_res10[0] + 0x90))();
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_1805208d1;
    }
  }
  uVar2 = 0;
LAB_1805208d1:
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return uVar2;
}




/* FUN_1805208f0 @ 0x1805208f0 */

undefined8
FUN_1805208f0(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  longlong *local_res10 [3];
  
  get_event_by_id(DAT_180d91d00,local_res10,param_1,param_4,0xfffffffffffffffe);
  if (local_res10[0] != (longlong *)0x0) {
    cVar1 = (**(code **)(*local_res10[0] + 0x98))();
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_180520931;
    }
  }
  uVar2 = 0;
LAB_180520931:
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return uVar2;
}




/* FUN_180520950 @ 0x180520950 */

undefined4
FUN_180520950(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined1 param_4,
             undefined1 param_5)

{
  longlong lVar1;
  longlong *local_res10 [3];
  
  create_positional_event(param_1,local_res10,param_1,*param_2,(longlong)*(int *)(param_2 + 1),param_3,param_4
                ,param_5);
  lVar1 = local_res10[0][10];
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x38))();
  }
  return (int)lVar1;
}




/* FUN_1805209b0 @ 0x1805209b0 */

undefined4
FUN_1805209b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
             undefined1 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *local_38;
  undefined8 local_30;
  undefined **local_28;
  longlong local_20;
  undefined4 local_10;
  
  local_30 = 0xfffffffffffffffe;
  uVar2 = FUN_180722ca0(&local_28);
  create_event_with_soundname(DAT_180d91d00,&local_38,param_1,uVar2,param_3,param_4,param_5);
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  local_20 = 0;
  local_10 = 0;
  local_28 = rglString_base::vftable;
  lVar1 = local_38[10];
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x38))();
  }
  return (int)lVar1;
}




/* FUN_180520a70 @ 0x180520a70 */

void FUN_180520a70(undefined8 param_1,undefined4 *param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  (**(code **)(*DAT_180d91d00 + 0x50))(DAT_180d91d00,param_1,&local_18);
  return;
}




/* FUN_180520b40 @ 0x180520b40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_180520b40(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 auStackY_198 [32];
  undefined **local_168;
  longlong lStack_160;
  undefined4 local_150;
  undefined **local_148;
  longlong local_140;
  undefined4 local_130;
  undefined8 local_128;
  longlong local_118 [4];
  undefined4 auStack_f8 [2];
  undefined1 auStack_f0 [152];
  int local_58;
  ulonglong local_48;
  
  local_128 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_198;
  _eh_vector_constructor_iterator_(local_118,0x30,4,FUN_1801f28e0,varstring_destroy);
  local_58 = 0;
  lVar3 = FUN_180722ca0(&local_168,param_3);
  lVar5 = (longlong)local_58;
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar3 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(lVar3 + 8);
  }
  (**(code **)(local_118[lVar5 * 6] + 0x10))(local_118 + lVar5 * 6,puVar6);
  auStack_f8[lVar5 * 0xc] = 0xffffffff;
  auStack_f8[lVar5 * 0xc + 1] = param_4;
  auStack_f0[lVar5 * 0x30] = 1;
  local_58 = local_58 + 1;
  local_168 = rglVarString::vftable;
  if (lStack_160 != 0) {
    FUN_18074b280();
  }
  local_150 = 0;
  pcVar1 = *(code **)(*DAT_180d91d00 + 0x78);
  local_168 = (undefined **)*param_2;
  lStack_160 = param_2[1];
  uVar4 = FUN_180722ca0(&local_148,param_1);
  uVar2 = (*pcVar1)(DAT_180d91d00,uVar4,&local_168,local_118);
  local_148 = rglVarString::vftable;
  if (local_140 != 0) {
    FUN_18074b280();
  }
  local_140 = 0;
  local_130 = 0;
  local_148 = rglString_base::vftable;
  _eh_vector_destructor_iterator_(local_118,0x30,4,varstring_destroy);
  return uVar2;
}




/* FUN_180520d00 @ 0x180520d00 */

undefined1
FUN_180520d00(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d91d00 + 0x78);
  local_40 = *param_2;
  uStack_3c = param_2[1];
  uStack_38 = param_2[2];
  uStack_34 = param_2[3];
  uVar3 = FUN_180722ca0(&local_30,param_1,*DAT_180d91d00,param_4,0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d91d00,uVar3,&local_40,0);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_180520d90 @ 0x180520d90 */

void FUN_180520d90(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  (**(code **)(*DAT_180d91d00 + 0x68))(DAT_180d91d00,param_1,&local_18,0);
  return;
}




/* FUN_180520dc0 @ 0x180520dc0 */

void FUN_180520dc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  undefined **local_30;
  longlong local_28;
  
  uVar4 = 0xfffffffffffffffe;
  pcVar1 = *(code **)(*DAT_180d91d00 + 0x1f0);
  uVar2 = FUN_180722ca0(&local_30);
  uVar3 = FUN_180722ca0(&local_50,param_1);
  (*pcVar1)(DAT_180d91d00,uVar3,uVar2,param_4,uVar4);
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  local_48 = 0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180520e80 @ 0x180520e80 */

void FUN_180520e80(undefined8 param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d91d00 + 0x40);
  FUN_180722ca0(&local_30,param_1,*DAT_180d91d00,param_4,0xfffffffffffffffe);
  (*pcVar1)(DAT_180d91d00,&local_30,param_2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180520f10 @ 0x180520f10 */

void FUN_180520f10(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined **local_40;
  longlong local_38;
  
  pcVar1 = *(code **)(*DAT_180d91d00 + 0x18);
  uVar2 = FUN_180722ca0(&local_40,param_1,param_3,param_4,0xfffffffffffffffe);
  (*pcVar1)(DAT_180d91d00,uVar2,param_2);
  local_40 = rglVarString::vftable;
  if (local_38 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180520f90 @ 0x180520f90 */

undefined4
FUN_180520f90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d91d00 + 0xe8);
  uVar3 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d91d00,uVar3);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_180521010 @ 0x180521010 */

void FUN_180521010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d91d00 + 0x110);
  uVar2 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  (*pcVar1)(DAT_180d91d00,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180521090 @ 0x180521090 */

void FUN_180521090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d91d00 + 0x118);
  uVar2 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  (*pcVar1)(DAT_180d91d00,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* create_decoder @ 0x180521110 */

void create_decoder(undefined4 param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int local_res8 [2];
  undefined4 local_res10;
  longlong local_28 [4];
  
  lVar1 = DAT_180d91d00;
  local_res10 = param_1;
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,8,8,3);
  *puVar2 = 0;
  uVar3 = FUN_1807d6660(*(undefined4 *)(lVar1 + 0x210),*(undefined4 *)(lVar1 + 0x214),local_res8);
  *puVar2 = uVar3;
  if (local_res8[0] < 0) {
    FUN_180722320("Failed to create a decoder!");
    *puVar2 = 0;
  }
  FUN_1803bc280(lVar1 + 0x218,local_28);
  *(undefined8 **)(local_28[0] + 8) = puVar2;
  return;
}




/* FUN_1805211c0 @ 0x1805211c0 */

void FUN_1805211c0(uint param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  ulonglong uVar6;
  uint *puVar7;
  
  lVar2 = DAT_180d91d00;
  for (puVar7 = *(uint **)(*(longlong *)(DAT_180d91d00 + 0x220) +
                          ((ulonglong)param_1 % (ulonglong)*(uint *)(DAT_180d91d00 + 0x228)) * 8);
      puVar7 != (uint *)0x0; puVar7 = *(uint **)(puVar7 + 4)) {
    if (param_1 == *puVar7) goto LAB_18052121e;
  }
  puVar7 = *(uint **)(*(longlong *)(DAT_180d91d00 + 0x220) +
                     *(longlong *)(DAT_180d91d00 + 0x228) * 8);
LAB_18052121e:
  puVar1 = *(undefined8 **)(puVar7 + 2);
  if ((void *)*puVar1 != (void *)0x0) {
    free((void *)*puVar1);
    *puVar1 = 0;
  }
  FUN_18074b280(puVar1);
  uVar6 = (ulonglong)param_1 % (ulonglong)*(uint *)(lVar2 + 0x228);
  puVar7 = (uint *)(*(longlong *)(lVar2 + 0x220) + uVar6 * 8);
  puVar5 = *(uint **)(*(longlong *)(lVar2 + 0x220) + uVar6 * 8);
  if (puVar5 != (uint *)0x0) {
    do {
      puVar3 = puVar5;
      if (param_1 == *puVar5) break;
      puVar3 = *(uint **)(puVar5 + 4);
      puVar7 = puVar5 + 4;
      puVar5 = puVar3;
    } while (puVar3 != (uint *)0x0);
    puVar5 = (uint *)0x0;
    if (puVar3 != (uint *)0x0) {
      do {
        puVar4 = puVar3;
        if (param_1 != *puVar4) break;
        *(undefined8 *)puVar7 = *(undefined8 *)(puVar4 + 4);
        *(uint **)(puVar4 + 4) = puVar5;
        *(longlong *)(lVar2 + 0x230) = *(longlong *)(lVar2 + 0x230) + -1;
        puVar3 = *(uint **)puVar7;
        puVar5 = puVar4;
      } while (*(uint **)puVar7 != (uint *)0x0);
      while (puVar5 != (uint *)0x0) {
        puVar7 = *(uint **)(puVar5 + 4);
        FUN_18074b280(puVar5);
        puVar5 = puVar7;
      }
    }
  }
  return;
}




/* FUN_1805213a0 @ 0x1805213a0 */

void FUN_1805213a0(undefined8 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 local_res8 [2];
  
  (**(code **)(*DAT_180d91d00 + 0x248))(DAT_180d91d00,*param_1,param_2,local_res8);
  *param_3 = local_res8[0];
  return;
}




/* FUN_180521400 @ 0x180521400 */

void FUN_180521400(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
                  undefined4 *param_5)

{
  undefined4 local_res10 [6];
  
  feed_decoded_audio_samples(param_1,*param_2,param_3,*param_4,local_res10);
  *param_5 = local_res10[0];
  return;
}




/* FUN_180521430 @ 0x180521430 */

void FUN_180521430(ulonglong param_1,undefined8 *param_2,undefined4 param_3,undefined8 *param_4,
                  undefined4 *param_5)

{
  undefined4 local_res10 [6];
  
  decode_audio_stream_chunk(param_1,param_1 & 0xffffffff,*param_2,param_3,*param_4,local_res10);
  *param_5 = local_res10[0];
  return;
}




/* FUN_180521470 @ 0x180521470 */

undefined4 * FUN_180521470(undefined4 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_28;
  
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x930,0x10,3,0xfffffffffffffffe);
  scene_view_set_default(plVar2);
  *plVar2 = (longlong)rglTableau_view::vftable;
  *(undefined4 *)((longlong)plVar2 + 0x909) = 0x10000;
  *(undefined1 *)((longlong)plVar2 + 0xfe) = 1;
  *(undefined4 *)(plVar2 + 0x122) = 0;
  *(undefined1 *)((longlong)plVar2 + 0xfc) = 0;
  plVar2[0x120] = 0;
  *(undefined1 *)(plVar2 + 0x121) = 1;
  *(undefined1 *)((longlong)plVar2 + 0x90d) = 0;
  *(undefined4 *)((longlong)plVar2 + 0x914) = 0xffffffff;
  *(undefined8 *)((longlong)plVar2 + 0x91c) = 0;
  *(undefined8 *)((longlong)plVar2 + 0x924) = 0;
  *(undefined4 *)((longlong)plVar2 + 0x92c) = 0;
  *(undefined1 *)(plVar2 + 3) = 1;
  *(undefined4 *)(plVar2 + 0x123) = 2;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  uVar3 = FUN_180722ca0(&local_40,param_2);
  FUN_180722f70(plVar2 + 4,uVar3);
  local_40 = rglVarString::vftable;
  if (uStack_38 != 0) {
    FUN_18074b280();
  }
  uStack_38 = 0;
  local_28 = 0;
  local_40 = rglString_base::vftable;
  uVar1 = (**(code **)(*plVar2 + 8))(plVar2);
  local_40 = (undefined **)plVar2;
  uStack_38._0_4_ = uVar1;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  *param_1 = (undefined4)local_40;
  param_1[1] = local_40._4_4_;
  param_1[2] = (undefined4)uStack_38;
  param_1[3] = uStack_38._4_4_;
  (**(code **)(*plVar2 + 0x38))(plVar2);
  return param_1;
}




/* FUN_180521600 @ 0x180521600 */

/* WARNING: Removing unreachable block (ram,0x0001805216b2) */

undefined8 * FUN_180521600(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *local_res8;
  undefined8 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_30);
  resource_find_texture_warn(DAT_180d91db8,&local_res8,&local_30,1,uVar2);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uStack_38 = 0xffffffff;
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  else {
    uStack_38 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  *param_1 = plVar1;
  param_1[1] = CONCAT44(uStack_34,uStack_38);
  return param_1;
}




/* FUN_180521700 @ 0x180521700 */

void FUN_180521700(undefined8 param_1,char param_2)

{
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  if (param_2 != '\0') {
    FUN_1802777c0();
    return;
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = (code *)0x0;
  local_18 = _guard_check_icall;
  FUN_180279290(param_1,0,0,&local_30,0xfffffffffffffffe);
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_30,0,0);
  }
  return;
}




/* FUN_180521770 @ 0x180521770 */

void FUN_180521770(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong local_res8 [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong *local_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  code *local_20;
  undefined1 *local_18;
  
  if (param_1 != 0) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
    local_30 = local_res8;
    local_20 = FUN_180523130;
    local_18 = &LAB_180523120;
    uStack_38 = (undefined4)param_2;
    uStack_34 = (undefined4)((ulonglong)param_2 >> 0x20);
    uStack_28 = uStack_38;
    uStack_24 = uStack_34;
    local_res8[0] = param_1;
    (**(code **)(*plVar1 + 0x60))
              (plVar1,&DAT_180ae3488,*(longlong *)(param_1 + 0xa8) + 0xc,0,&local_30);
    if (local_20 != (code *)0x0) {
      (*local_20)(&local_30,0,0);
    }
  }
  return;
}




/* FUN_180521820 @ 0x180521820 */

void FUN_180521820(undefined8 *param_1,longlong param_2,size_t param_3)

{
  undefined8 uVar1;
  ushort uVar2;
  ushort uVar3;
  longlong lVar4;
  void *_Src;
  char cVar5;
  float fVar6;
  float fVar7;
  void *_Dst;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  char cVar12;
  ulonglong uVar13;
  bool bVar14;
  void *local_f8;
  size_t local_f0;
  undefined2 local_e8;
  undefined1 local_e6;
  undefined8 local_e4;
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined4 uStack_9c;
  undefined2 uStack_98;
  undefined2 uStack_96;
  undefined2 uStack_94;
  char cStack_92;
  undefined5 uStack_91;
  float local_88;
  float local_84;
  undefined8 local_78;
  
  local_78 = 0xfffffffffffffffe;
  local_e6 = 3;
  lVar4 = *(longlong *)*param_1;
  local_e4 = *(undefined8 *)(lVar4 + 0x2e4);
  uStack_dc = *(undefined8 *)(lVar4 + 0x2ec);
  local_d4 = *(undefined8 *)(lVar4 + 0x2f4);
  uStack_cc = *(undefined8 *)(lVar4 + 0x2fc);
  local_c4 = *(undefined8 *)(lVar4 + 0x304);
  uStack_bc = *(undefined8 *)(lVar4 + 0x30c);
  local_b4 = *(undefined8 *)(lVar4 + 0x314);
  uStack_ac = *(undefined8 *)(lVar4 + 0x31c);
  local_a4 = *(undefined8 *)(lVar4 + 0x324);
  uVar1 = *(undefined8 *)(lVar4 + 0x32c);
  uStack_9c = (undefined4)uVar1;
  uStack_98 = (undefined2)((ulonglong)uVar1 >> 0x20);
  uStack_96 = (undefined2)((ulonglong)uVar1 >> 0x30);
  uVar1 = *(undefined8 *)(lVar4 + 0x334);
  uStack_94 = (undefined2)uVar1;
  cStack_92 = (char)((ulonglong)uVar1 >> 0x10);
  uStack_91 = (undefined5)((ulonglong)uVar1 >> 0x18);
  _Src = *(void **)(param_2 + 8);
  local_e8 = 1;
  bVar14 = cStack_92 == '\0';
  _Dst = _Src;
  local_f0 = param_3;
  if (bVar14) {
    local_f8 = _Src;
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_3,3);
    memcpy(_Dst,_Src,param_3);
    local_e8 = local_e8 & 0xff00;
  }
  fVar7 = DAT_180b27410;
  fVar6 = DAT_180b26e1c;
  uVar9 = 0;
  uVar2 = *(ushort *)(*(longlong *)*param_1 + 0x32c);
  uVar3 = *(ushort *)(*(longlong *)*param_1 + 0x32e);
  cVar12 = '\0';
  local_f8 = _Dst;
  cVar5 = !bVar14;
  if (uVar3 != 0) {
    uVar13 = uVar9;
    do {
      iVar8 = 0;
      if (uVar2 != 0) {
        uVar11 = uVar13;
        do {
          image_bc6_pixel_accessor(&local_f8,&local_88,
                        CONCAT44(fVar6 - (float)(int)uVar9 / (float)uVar3,
                                 (float)iVar8 * (fVar6 / (float)uVar2)),1,1);
          *(char *)(uVar11 + *(longlong *)param_1[1]) = (char)(longlong)(local_88 * fVar7);
          *(char *)(*(longlong *)param_1[1] + 1 + uVar11) = (char)(longlong)(local_84 * fVar7);
          iVar8 = iVar8 + 1;
          uVar11 = uVar11 + 2;
        } while (iVar8 < (int)(uint)uVar2);
      }
      uVar10 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar10;
      uVar13 = uVar13 + (ulonglong)uVar2 * 2;
    } while ((int)uVar10 < (int)(uint)uVar3);
    cVar12 = local_e8._1_1_;
    cVar5 = (char)local_e8;
  }
  if (((cVar12 == '\0') && (cVar5 == '\0')) && (local_f8 != (void *)0x0)) {
    FUN_18074b280(local_f8);
  }
  return;
}




/* FUN_180521ac0 @ 0x180521ac0 */

/* WARNING: Removing unreachable block (ram,0x000180521c20) */

undefined8 * FUN_180521ac0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *local_res8;
  longlong *local_80;
  undefined8 uStack_78;
  code *local_70;
  code *local_68;
  undefined **local_60;
  longlong *local_58;
  undefined4 local_48;
  undefined **local_40;
  longlong local_38;
  
  FUN_180722ca0(&local_40);
  uVar2 = FUN_180722ca0(&local_60,param_3);
  texture_format_unknown_warn(uVar2,&local_res8,&local_40,&local_60);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uStack_78 = CONCAT44(uStack_78._4_4_,0xffffffff);
    local_80 = local_res8;
    local_60 = rglVarString::vftable;
    if (local_58 != (longlong *)0x0) {
      FUN_18074b280();
    }
    local_58 = local_res8;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    if (local_38 != 0) {
      FUN_18074b280();
    }
  }
  else {
    uVar3 = (**(code **)(*local_res8 + 0x28))(local_res8);
    uVar2 = 0xffffffff;
    resource_prepare_for_render(uVar3,plVar1,0xffffffff);
    uVar3 = (**(code **)(*plVar1 + 0x38))(plVar1);
    local_80 = (longlong *)0x0;
    uStack_78 = 0;
    local_70 = (code *)0x0;
    local_68 = _guard_check_icall;
    resource_notify_material_changed(uVar3,local_res8,&local_80);
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,0,0);
    }
    plVar1 = local_res8;
    if (local_res8 != (longlong *)0x0) {
      uVar2 = (**(code **)(*local_res8 + 8))(local_res8);
    }
    local_80 = plVar1;
    uStack_78 = CONCAT44(uStack_78._4_4_,uVar2);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_60 = rglVarString::vftable;
    if (local_58 != (longlong *)0x0) {
      FUN_18074b280();
    }
    local_58 = (longlong *)0x0;
    local_48 = 0;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    if (local_38 != 0) {
      FUN_18074b280();
    }
  }
  *param_1 = local_80;
  param_1[1] = uStack_78;
  return param_1;
}




/* FUN_180521ca0 @ 0x180521ca0 */

/* WARNING: Removing unreachable block (ram,0x000180521d55) */

undefined8 * FUN_180521ca0(undefined8 *param_1)

{
  longlong *local_res8;
  longlong *local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined **local_28;
  longlong local_20;
  
  FUN_180722ca0(&local_28);
  resource_find_texture_warn(DAT_180d91db8,&local_res8,&local_28,0);
  local_38 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    local_38 = (longlong *)0x0;
    uStack_30 = 0xffffffff;
    local_28 = rglVarString::vftable;
    if (local_20 != 0) {
      FUN_18074b280();
    }
  }
  else {
    uStack_30 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*local_38 + 0x28))(local_38);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_28 = rglVarString::vftable;
    if (local_20 != 0) {
      FUN_18074b280();
    }
  }
  *param_1 = local_38;
  param_1[1] = CONCAT44(uStack_2c,uStack_30);
  return param_1;
}




/* FUN_180521e20 @ 0x180521e20 */

undefined8 * FUN_180521e20(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  concurrent_task_base_init();
  *param_1 = rglTexture_release_later_task::vftable;
  *(undefined4 *)(param_1 + 0x19) = param_3;
  param_1[0x1a] = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  return param_1;
}




/* FUN_180521e90 @ 0x180521e90 */

void FUN_180521e90(longlong param_1)

{
  longlong **pplVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  
  if (0 < *(int *)(param_1 + 200)) {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3,0xfffffffffffffffe);
    plVar3 = (longlong *)
             FUN_180521e20(uVar2,*(undefined8 *)(param_1 + 0xd0),*(int *)(param_1 + 200) + -1);
    local_res18 = &local_res8;
    local_res8 = plVar3;
    local_res10 = plVar3;
    pplVar1 = &local_res8;
    uVar2 = DAT_180d8dce8;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
      uVar2 = DAT_180d8dce8;
      (**(code **)(*plVar3 + 0x28))(plVar3);
      pplVar1 = local_res18;
    }
    local_res18 = pplVar1;
    dispatch_main_queue_task(uVar2,&local_res8);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))(plVar3);
    }
    return;
  }
  FUN_180277ed0(*(undefined8 *)(param_1 + 0xd0),0);
  return;
}




/* FUN_180521f60 @ 0x180521f60 */

void * FUN_180521f60(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0xd0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0xd0) + 0x38))();
  }
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180521fc0 @ 0x180521fc0 */

void FUN_180521fc0(longlong *param_1)

{
  undefined8 uVar1;
  longlong **pplVar2;
  longlong **local_res8;
  longlong **local_res10;
  longlong ***local_res18;
  longlong *local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,0xfffffffffffffffe);
  local_res8 = local_30;
  local_20 = &LAB_1805230e0;
  local_18 = FUN_1805230b0;
  local_30[0] = param_1;
  pplVar2 = (longlong **)simple_task_construct(uVar1,local_30);
  local_res10 = pplVar2;
  if (pplVar2 != (longlong **)0x0) {
    (*(code *)(*pplVar2)[5])(pplVar2);
  }
  if ((undefined **)*param_1 == rglTexture::vftable) {
    LOCK();
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    UNLOCK();
  }
  else {
    (*(code *)((undefined **)*param_1)[5])(param_1);
  }
  uVar1 = DAT_180d8dce8;
  local_res18 = &local_res8;
  local_res8 = pplVar2;
  if (pplVar2 != (longlong **)0x0) {
    (*(code *)(*pplVar2)[5])(pplVar2);
  }
  dispatch_main_queue_task(uVar1,&local_res8);
  if (pplVar2 != (longlong **)0x0) {
    (*(code *)(*pplVar2)[7])(pplVar2);
  }
  return;
}




/* FUN_1805220b0 @ 0x1805220b0 */

void FUN_1805220b0(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *local_res8;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3,0xfffffffffffffffe);
  plVar2 = (longlong *)FUN_180521e20(uVar1,param_1,param_2);
  local_res8 = plVar2;
  uVar1 = DAT_180d8dce8;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
    uVar1 = DAT_180d8dce8;
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  dispatch_main_queue_task(uVar1,&local_res8);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return;
}




/* FUN_180522160 @ 0x180522160 */

int FUN_180522160(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x324);
    iVar1 = FUN_180261cb0(iVar2);
    iVar1 = iVar1 * (uint)*(ushort *)(param_1 + 0x330) * (uint)*(ushort *)(param_1 + 0x32e) *
            (uint)*(ushort *)(param_1 + 0x32c);
    if (iVar2 == 0xf) {
      iVar1 = (int)((double)iVar1 * DAT_180b26fb8);
    }
    if (1 < *(byte *)(param_1 + 0x335)) {
      iVar1 = (int)((double)iVar1 * DAT_180b27028);
    }
    return iVar1;
  }
  return 0;
}




/* FUN_1805221f0 @ 0x1805221f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 *
FUN_1805221f0(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
             undefined1 param_5,char param_6,undefined1 param_7,char param_8)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 auStack_158 [32];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined8 local_124;
  undefined8 uStack_11c;
  undefined1 local_114;
  undefined4 local_113;
  undefined2 local_10f;
  undefined1 local_10d;
  undefined1 local_10c;
  undefined4 local_108;
  undefined1 local_104;
  undefined8 local_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  longlong *local_e8;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_130 = 1;
  local_12c = 1;
  local_113 = 1;
  local_10f = 0;
  local_10d = 0;
  local_108 = 0xffffffff;
  local_104 = 0;
  local_128 = 1;
  local_114 = param_5;
  local_10c = param_7;
  local_124 = 0;
  uStack_11c = 0;
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c8 = 0;
  local_c0[0] = '\0';
  local_138 = param_3;
  local_134 = param_4;
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_c8 = (undefined4)lVar1;
    strcpy_s(local_c0,0x80,param_2);
  }
  plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_100,&local_d8,&local_138);
  plVar2 = (longlong *)*plVar2;
  local_e8 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  local_d8 = rglString_base::vftable;
  if (param_6 != '\0') {
    *(undefined4 *)(plVar2 + 0x6e) = 1;
  }
  if (param_8 != '\0') {
    *(uint *)(plVar2 + 0x65) = *(uint *)(plVar2 + 0x65) | 0x20000000;
  }
  local_100 = plVar2;
  uStack_f8 = 0xffffffff;
  if (plVar2 != (longlong *)0x0) {
    uStack_f8 = (**(code **)(*plVar2 + 8))(plVar2);
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  *param_1 = (undefined4)local_100;
  param_1[1] = local_100._4_4_;
  param_1[2] = uStack_f8;
  param_1[3] = uStack_f4;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return param_1;
}




/* FUN_1805223a0 @ 0x1805223a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_1805223a0(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_138 [32];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  longlong *local_e0;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_110 = 1;
  local_104 = 0x101018a;
  uVar3 = 0;
  local_108 = 0;
  local_100 = 0xffffffff;
  local_10c = 0x1a;
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c8 = 0;
  local_c0[0] = '\0';
  local_118 = param_3;
  local_114 = param_4;
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_c8 = (undefined4)lVar1;
    strcpy_s(local_c0,0x80,param_2);
    uVar3 = extraout_XMM0_Da;
  }
  plVar2 = (longlong *)depth_texture_pool_acquire(uVar3,&local_f8,&local_d8,&local_118);
  plVar2 = (longlong *)*plVar2;
  local_e0 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  local_d8 = rglString_base::vftable;
  local_f8 = plVar2;
  uStack_f0 = 0xffffffff;
  if (plVar2 != (longlong *)0x0) {
    uStack_f0 = (**(code **)(*plVar2 + 8))(plVar2);
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  *param_1 = (undefined4)local_f8;
  param_1[1] = local_f8._4_4_;
  param_1[2] = uStack_f0;
  param_1[3] = uStack_ec;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return param_1;
}




/* FUN_180522500 @ 0x180522500 */

void FUN_180522500(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined **local_30;
  longlong local_28;
  
  FUN_180722ca0(&local_30);
  (**(code **)(param_1[2] + 0x10))();
  uVar6 = 0;
  if ((int)param_1[4] != 0) {
    lVar4 = 0;
    do {
      cVar1 = *(char *)(param_1[3] + lVar4);
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        *(char *)(param_1[3] + lVar4) = cVar1 + ' ';
      }
      uVar6 = uVar6 + 1;
      lVar4 = lVar4 + 1;
    } while (uVar6 < *(uint *)(param_1 + 4));
  }
  lVar2 = DAT_180d91db8;
  lVar4 = DAT_180d91db8 + 0x770;
  iVar3 = _Mtx_lock(lVar4);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  (**(code **)(*param_1 + 0x28))(param_1);
  for (puVar5 = *(undefined8 **)(lVar2 + 0x6c0);
      (puVar5 != *(undefined8 **)(lVar2 + 0x6c8) && ((longlong *)*puVar5 != param_1));
      puVar5 = puVar5 + 1) {
  }
  vector_erase_pointer_at();
  (**(code **)(*param_1 + 0x38))(param_1);
  iVar3 = _Mtx_unlock(lVar4);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  FUN_1802f1180(lVar2 + 0xa0,param_1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180522660 @ 0x180522660 */

void FUN_180522660(longlong param_1)

{
  longlong *plVar1;
  
  if (param_1 != 0) {
    plVar1 = *(longlong **)(param_1 + 0x378);
    *(undefined8 *)(param_1 + 0x378) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  return;
}




/* FUN_1805226a0 @ 0x1805226a0 */

void FUN_1805226a0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if (param_1 != 0) {
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))(param_2);
    }
    plVar1 = *(longlong **)(param_1 + 0x378);
    *(longlong **)(param_1 + 0x378) = param_2;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  return;
}




/* FUN_180522700 @ 0x180522700 */

undefined4 * FUN_180522700(undefined4 *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_res8;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  undefined **local_30;
  longlong local_28;
  
  get_base_path_by_mode(&local_30);
  uVar2 = FUN_180722ca0(&local_50,param_2 + 0x204);
  texture_format_unknown_warn(uVar2,&local_res8,&local_50,&local_30);
  plVar1 = local_res8;
  if (local_res8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_res8 + 8))(local_res8);
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_60 = SUB84(plVar1,0);
  uStack_5c = (undefined4)((ulonglong)plVar1 >> 0x20);
  *param_1 = local_60;
  param_1[1] = uStack_5c;
  param_1[2] = uVar2;
  param_1[3] = uStack_54;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  local_48 = 0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_180522820 @ 0x180522820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 *
FUN_180522820(undefined4 *param_1,undefined8 *param_2,undefined2 param_3,undefined2 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_118 [32];
  longlong *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  void **local_e0;
  longlong **pplStack_d8;
  undefined1 *local_d0;
  code *local_c8;
  undefined8 local_c0;
  undefined8 **local_b8;
  void *local_a8;
  undefined8 local_a0;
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
  undefined2 local_4c;
  undefined2 uStack_4a;
  undefined2 local_48;
  undefined4 local_46;
  undefined1 local_42;
  ulonglong local_38;
  
  local_c0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
  local_f8 = (longlong *)FUN_180277160(uVar3,0);
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x28))(local_f8);
  }
  local_a8 = (void *)0x0;
  local_a0 = 0;
  local_98 = 0;
  local_96 = 3;
  local_42 = 0;
  local_94 = 0;
  local_8c = 0;
  local_84 = 0;
  local_7c = 0;
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  _local_4c = CONCAT22(param_4,param_3);
  local_46 = 0x1020001;
  local_48 = 1;
  local_54 = 8;
  FUN_1802e4d30(&local_a8);
  memcpy(local_a8,(void *)*param_2,(longlong)*(int *)(param_2 + 1));
  local_b8 = &local_e0;
  local_f0 = &local_a8;
  uStack_e8 = &local_f8;
  local_d0 = &LAB_180523070;
  local_c8 = FUN_180522fe0;
  local_e0 = local_f0;
  pplStack_d8 = uStack_e8;
  render_thread_run_blocking(&local_e0);
  plVar1 = local_f8;
  if (local_f8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_f8 + 8))(local_f8);
  }
  local_f0 = (void **)plVar1;
  uStack_e8._0_4_ = uVar2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  *param_1 = (undefined4)local_f0;
  param_1[1] = local_f0._4_4_;
  param_1[2] = (undefined4)uStack_e8;
  param_1[3] = uStack_e8._4_4_;
  if (local_98._1_1_ == '\0') {
    if (((char)local_98 == '\0') && (local_a8 != (void *)0x0)) {
      FUN_18074b280();
    }
    local_a8 = (void *)0x0;
    local_a0 = 0;
    local_98 = local_98 & 0xff00;
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  return param_1;
}




/* FUN_180522a00 @ 0x180522a00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_180522a00(undefined4 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auStack_118 [48];
  undefined4 local_e8;
  longlong *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  longlong *local_c0;
  longlong **pplStack_b8;
  undefined1 *local_b0;
  code *local_a8;
  undefined8 local_a0;
  undefined8 **local_98;
  longlong local_88 [2];
  undefined2 local_78;
  undefined1 local_76;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined8 local_44;
  undefined8 local_3c;
  undefined8 local_34;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_26;
  undefined1 local_22;
  ulonglong local_18;
  
  local_a0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
  local_d8 = (longlong *)FUN_180277160(uVar3,0);
  if (local_d8 != (longlong *)0x0) {
    (**(code **)(*local_d8 + 0x28))(local_d8);
  }
  local_88[0] = 0;
  local_88[1] = 0;
  local_78 = 0;
  local_76 = 3;
  local_26 = 0;
  local_34 = 0;
  local_2c = 0;
  local_28 = 0;
  local_22 = 0;
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  local_54 = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_e8 = 0;
  FUN_1802ec390(*param_2,*(undefined4 *)(param_2 + 1),local_88);
  FUN_1802ed9a0(local_88);
  local_98 = &local_c0;
  local_d0 = local_88;
  uStack_c8 = &local_d8;
  local_b0 = &LAB_180523030;
  local_a8 = FUN_180522fe0;
  local_c0 = local_d0;
  pplStack_b8 = uStack_c8;
  render_thread_run_blocking(&local_c0);
  plVar1 = local_d8;
  if (local_d8 == (longlong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*local_d8 + 8))(local_d8);
  }
  local_d0 = plVar1;
  uStack_c8._0_4_ = uVar2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  *param_1 = (undefined4)local_d0;
  param_1[1] = local_d0._4_4_;
  param_1[2] = (undefined4)uStack_c8;
  param_1[3] = uStack_c8._4_4_;
  if (local_78._1_1_ == '\0') {
    if (((char)local_78 == '\0') && (local_88[0] != 0)) {
      FUN_18074b280();
    }
    local_88[0] = 0;
    local_88[1] = 0;
    local_78 = local_78 & 0xff00;
  }
  if (local_d8 != (longlong *)0x0) {
    (**(code **)(*local_d8 + 0x38))();
  }
  return param_1;
}




/* FUN_180522bc0 @ 0x180522bc0 */

void FUN_180522bc0(void)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  lVar5 = DAT_180d91db8;
  lVar1 = DAT_180d91db8 + 0x900;
  iVar3 = _Mtx_lock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  plVar4 = *(longlong **)(lVar5 + 0xa0);
  if (plVar4 != *(longlong **)(lVar5 + 0xa8)) {
    do {
      plVar2 = (longlong *)*plVar4;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      if (((int)plVar2[0x71] == 2) && ((*(uint *)(plVar2 + 0x65) & 0x20000000) == 0)) {
        FUN_180277ed0(plVar2,0);
      }
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))(plVar2);
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != *(longlong **)(lVar5 + 0xa8));
  }
  concurrent_task_base_init_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
  lVar5 = DAT_180d91cf8 + 0x20;
  iVar3 = _Mtx_lock(lVar5);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_unlock(lVar5);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_unlock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* FUN_180522d00 @ 0x180522d00 */

undefined4 FUN_180522d00(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_180279d20();
  return *puVar1;
}




/* FUN_180522d10 @ 0x180522d10 */

longlong * FUN_180522d10(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  plVar1 = *(longlong **)(param_2 + 0x378);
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




/* FUN_180522d80 @ 0x180522d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180522d80(longlong *param_1,void *param_2,char param_3)

{
  undefined ***pppuVar1;
  undefined ****ppppuVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined ***pppuVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 auStack_398 [32];
  undefined ***local_378;
  undefined ****local_370;
  undefined8 local_368;
  undefined ***local_360;
  undefined **local_358;
  undefined1 *local_350;
  undefined4 local_348;
  undefined1 local_340 [128];
  undefined4 local_2c0;
  longlong *local_2b8;
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined **local_278;
  char *local_270;
  uint local_268;
  char local_260 [264];
  undefined **local_158 [36];
  ulonglong local_38;
  
  local_368 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_398;
  local_278 = rglConstString<256>::vftable;
  local_270 = local_260;
  local_268 = 0;
  local_260[0] = '\0';
  if (param_3 == '\0') {
    (*(code *)rglConstString<256>::vftable[2])(&local_278);
  }
  else {
    lVar3 = FUN_18071f280(local_158);
    local_268 = *(uint *)(lVar3 + 0x10);
    pcVar7 = "";
    if (*(char **)(lVar3 + 8) != (char *)0x0) {
      pcVar7 = *(char **)(lVar3 + 8);
    }
    strcpy_s(local_270,0x100,pcVar7);
    local_158[0] = rglString_base::vftable;
    lVar3 = -1;
    do {
      lVar4 = lVar3;
      lVar3 = lVar4 + 1;
    } while (*(char *)((longlong)param_2 + lVar3) != '\0');
    if (0 < (int)lVar3) {
      uVar8 = local_268 + (int)lVar3;
      if (uVar8 < 0xff) {
        memcpy(local_270 + local_268,param_2,(longlong)((int)lVar4 + 2));
        local_268 = uVar8;
      }
    }
  }
  local_378 = &local_358;
  local_358 = rglConstString<128>::vftable;
  local_350 = local_340;
  local_348 = 0;
  local_340[0] = 0;
  local_2c0 = 0x2e;
  local_2a8 = 3;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  pcVar7 = "";
  if (local_270 != (char *)0x0) {
    pcVar7 = local_270;
  }
  local_2b0 = FUN_180722ca0(uVar5,pcVar7);
  local_2b8 = param_1;
  (**(code **)(*param_1 + 0x28))(param_1);
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
  pppuVar6 = (undefined ***)rgl_render_thread_task_ctor(uVar5,&local_358);
  local_370 = &local_378;
  pppuVar1 = pppuVar6;
  ppppuVar2 = &local_378;
  local_360 = pppuVar6;
  uVar5 = DAT_180d8dce8;
  if (pppuVar6 != (undefined ***)0x0) {
    (*(code *)(*pppuVar6)[5])(pppuVar6);
    uVar5 = DAT_180d8dce8;
    local_378 = pppuVar6;
    (*(code *)(*pppuVar6)[5])(pppuVar6);
    pppuVar1 = local_378;
    ppppuVar2 = local_370;
  }
  local_370 = ppppuVar2;
  local_378 = pppuVar1;
  dispatch_render_queue_task(uVar5,&local_378);
  if (pppuVar6 != (undefined ***)0x0) {
    (*(code *)(*pppuVar6)[7])(pppuVar6);
  }
  return;
}




/* FUN_180522fe0 @ 0x180522fe0 */

void FUN_180522fe0(undefined8 *param_1)

{
  gpu_device_create_texture_from_image(DAT_180d91cf8,*param_1,1,0,*(undefined8 *)param_1[1],0xffffffff);
  FUN_180279c60(*(undefined8 *)param_1[1]);
  return;
}




/* FUN_1805230b0 @ 0x1805230b0 */

void FUN_1805230b0(undefined8 *param_1)

{
  FUN_180277ed0(*param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0001805230ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*param_1 + 0x38))();
  return;
}




/* FUN_180523130 @ 0x180523130 */

TypeDescriptor * FUN_180523130(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_0a16241221e8cb939421c0150a9288dc>::RTTI_Type_Descriptor;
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




/* FUN_180523170 @ 0x180523170 */

undefined4 * FUN_180523170(undefined4 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *plVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x128,8,3,0xfffffffffffffffe);
  rgl_view_output_register(plVar3);
  *plVar3 = (longlong)rglTexture_view::vftable;
  plVar3[0x22] = 0;
  plVar3[0x23] = 0;
  plVar1 = (longlong *)plVar3[0x22];
  plVar3[0x22] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)plVar3[0x23];
  plVar3[0x23] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined1 *)(plVar3 + 0x24) = 1;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  uVar2 = (**(code **)(*plVar3 + 8))(plVar3);
  (**(code **)(*plVar3 + 0x28))(plVar3);
  local_20 = SUB84(plVar3,0);
  uStack_1c = (undefined4)((ulonglong)plVar3 >> 0x20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uVar2;
  param_1[3] = uStack_14;
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return param_1;
}




/* FUN_180523270 @ 0x180523270 */

void FUN_180523270(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if (param_1 != 0) {
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))(param_2);
    }
    plVar1 = *(longlong **)(param_1 + 0x110);
    *(longlong **)(param_1 + 0x110) = param_2;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    show_texture(param_1);
  }
  return;
}




/* FUN_1805232e0 @ 0x1805232e0 */

undefined4 * FUN_1805232e0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  char *pcVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined8 local_28;
  
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x228,8,3,0xfffffffffffffffe);
  plVar6 = (longlong *)load_envmap_cubemaps(uVar5);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  local_40 = rglVarString::vftable;
  local_28 = 0;
  uStack_38 = (char *)0x0;
  local_30 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
  *pcVar7 = '\0';
  uStack_38 = pcVar7;
  uVar3 = FUN_18074b310(pcVar7);
  uVar2 = s_ThumbnailCreatorView_mono_180b11718._12_4_;
  uVar1 = s_ThumbnailCreatorView_mono_180b11718._8_4_;
  uVar4 = s_ThumbnailCreatorView_mono_180b11718._4_4_;
  *(undefined4 *)pcVar7 = s_ThumbnailCreatorView_mono_180b11718._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar4;
  *(undefined4 *)(pcVar7 + 8) = uVar1;
  *(undefined4 *)(pcVar7 + 0xc) = uVar2;
  *(undefined8 *)(pcVar7 + 0x10) = s_ThumbnailCreatorView_mono_180b11718._16_8_;
  *(undefined2 *)(pcVar7 + 0x18) = s_ThumbnailCreatorView_mono_180b11718._24_2_;
  local_30 = 0x19;
  local_28._0_4_ = uVar3;
  FUN_180722f70(plVar6 + 4,&local_40);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  uStack_38 = (char *)0x0;
  local_28 = (ulonglong)local_28._4_4_ << 0x20;
  local_40 = rglString_base::vftable;
  if (plVar6 == (longlong *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = (**(code **)(*plVar6 + 8))(plVar6);
  }
  local_40 = (undefined **)plVar6;
  uStack_38._0_4_ = uVar4;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  *param_1 = (undefined4)local_40;
  param_1[1] = local_40._4_4_;
  param_1[2] = (undefined4)uStack_38;
  param_1[3] = uStack_38._4_4_;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  return param_1;
}




/* FUN_180523450 @ 0x180523450 */

void FUN_180523450(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_30;
  longlong local_28;
  
  FUN_180722ca0(&local_30,param_4,param_3,param_4,0xfffffffffffffffe);
  if (param_1 == 0) {
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  else {
    FUN_180559550(param_1,param_2,param_3,&local_30);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_180523510 @ 0x180523510 */

void FUN_180523510(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined **local_30;
  longlong local_28;
  
  if (param_1 != 0) {
    uVar1 = 0xfffffffffffffffe;
    FUN_180722ca0(&local_30);
    unregister_cached_entity(param_1,&local_30,param_3,param_4,uVar1);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1805235b0 @ 0x1805235b0 */

void FUN_1805235b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined **local_30;
  longlong local_28;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_180722ca0(&local_30);
  FUN_1805569c0(param_1,&local_30,param_3,param_4,uVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180523680 @ 0x180523680 */

undefined4 * FUN_180523680(undefined4 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_18;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x91d8,8,3,0xfffffffffffffffe);
  plVar3 = (longlong *)FUN_18036dec0(uVar2);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  uVar2 = FUN_180722ca0(&local_30,param_2);
  FUN_180722f70(plVar3 + 4,uVar2);
  local_30 = rglVarString::vftable;
  if (uStack_28 != 0) {
    FUN_18074b280();
  }
  uStack_28 = 0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  if (plVar3 == (longlong *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*plVar3 + 8))(plVar3);
  }
  local_30 = (undefined **)plVar3;
  uStack_28._0_4_ = uVar1;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  *param_1 = (undefined4)local_30;
  param_1[1] = local_30._4_4_;
  param_1[2] = (undefined4)uStack_28;
  param_1[3] = uStack_28._4_4_;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  return param_1;
}




/* FUN_180523780 @ 0x180523780 */

void FUN_180523780(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  FUN_18036ea70();
  *(undefined1 *)(param_1 + 0x138) = 1;
  uVar1 = *(int *)(param_1 + 0x13c) + 1U & 0x80000001;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0x13c) = uVar1;
  *(undefined4 *)(param_1 + 0x140) = 0;
  lVar3 = *(longlong *)(param_1 + 0x178);
  while (lVar3 != param_1 + 0x170) {
    lVar2 = *(longlong *)(lVar3 + 0x30);
    *(undefined4 *)(lVar2 + 0x20) = 0;
    *(int *)(lVar2 + 0x24) = *(int *)(lVar2 + 0x24) + 1;
    if (*(int *)(lVar2 + 0x24) < 0x79) {
      lVar3 = FUN_180772760(lVar3);
    }
    else {
      vector_release_pointers(lVar2);
      FUN_18074b280(lVar2);
      *(longlong *)(param_1 + 400) = *(longlong *)(param_1 + 400) + -1;
      lVar2 = FUN_180772760(lVar3);
      FUN_1807723f0(lVar3,param_1 + 0x170);
      FUN_18074b280(lVar3);
      lVar3 = lVar2;
    }
  }
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(DAT_180d91d08 + 0x40);
  FUN_18036eb40(param_1);
  return;
}




/* FUN_1805238c0 @ 0x1805238c0 */

longlong * FUN_1805238c0(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18 [2];
  
  local_res10 = param_3;
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x28))(param_3);
  }
  local_res18[0] = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  FUN_18036fed0(param_1,&local_res8,local_res18,&local_res10);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x38))(param_3);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return local_res8;
}




/* FUN_180523970 @ 0x180523970 */

void FUN_180523970(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *local_res8;
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  FUN_18036ec10(param_1,&local_res8,param_3,param_4,uVar1);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  return;
}




/* FUN_1805239e0 @ 0x1805239e0 */

undefined1 FUN_1805239e0(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  longlong *local_res8;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  local_res8 = param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  uVar1 = FUN_18036fab0(param_1,&local_res8,param_3,param_4,uVar2);
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  return uVar1;
}




/* FUN_180523a50 @ 0x180523a50 */

void FUN_180523a50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,longlong *param_7,undefined8 param_8)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = param_7;
  uVar2 = 0xfffffffffffffffe;
  if (param_7 != (longlong *)0x0) {
    (**(code **)(*param_7 + 0x28))(param_7);
  }
  FUN_18036f1a0(param_1,param_2,param_3,param_4,param_5,param_6,&param_7,param_8,uVar2);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return;
}




/* report_memory_allocation @ 0x180523b10 */

undefined4 report_memory_allocation(void)

{
  undefined4 uVar1;
  undefined **local_30;
  longlong local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = 0;
  local_20 = 0;
  FUN_180723470(&local_30,"Requested: %.2f MB, Allocated: %.2f MB",0,0,0xfffffffffffffffe);
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_180523c00 @ 0x180523c00 */

void FUN_180523c00(void)

{
  undefined1 local_30 [40];
  
  FUN_180722ca0(local_30);
  graphics_settings_ui();
  return;
}




/* report_application_memory @ 0x180523ca0 */

undefined4 report_application_memory(void)

{
  undefined4 uVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  longlong *local_res8;
  undefined8 **local_res10;
  undefined **local_118;
  longlong local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined **local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  ulonglong local_e0;
  undefined **local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  ulonglong local_c0;
  undefined **local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  ulonglong local_a0;
  undefined8 **local_98 [2];
  undefined1 *local_88;
  code *local_80;
  longlong local_78 [10];
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_118 = rglVarString::vftable;
  local_100 = 0;
  local_110 = 0;
  local_108 = 0;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_f8 = rglVarString::vftable;
  local_e0 = 0;
  local_f0 = 0;
  local_e8 = 0;
  lVar2 = FUN_18071eec0();
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  local_78[4] = 0;
  local_78[5] = 0;
  local_78[6] = 0;
  local_78[7] = 0;
  local_78[8] = 0;
  local_res8 = local_78;
  local_res10 = local_98;
  local_88 = &LAB_1800b87d0;
  local_80 = zero_task_context;
  local_98[0] = &local_res8;
  render_thread_run_blocking(local_98);
  fVar3 = (float)local_78[0];
  if (local_78[0] < 0) {
    fVar3 = fVar3 + DAT_180b2757c;
  }
  fVar4 = (float)lVar2;
  if (lVar2 < 0) {
    fVar4 = fVar4 + DAT_180b2757c;
  }
  FUN_180723470(&local_118,"Application memory size: %.2f MB, GPU: %.2f MB",
                (double)(fVar4 * DAT_180b267e4),(double)(fVar3 * DAT_180b267e4));
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_118);
  local_f0 = 0;
  local_e0 = local_e0 & 0xffffffff00000000;
  local_f8 = rglString_base::vftable;
  local_d0 = 0;
  local_c0 = local_c0 & 0xffffffff00000000;
  local_d8 = rglString_base::vftable;
  local_b0 = 0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  local_118 = rglVarString::vftable;
  if (local_110 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_180523ea0 @ 0x180523ea0 */

undefined1
FUN_180523ea0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined **local_30;
  longlong local_28;
  
  uVar2 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  uVar1 = name_registry_contains(DAT_180d91cf0,uVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_180523f10 @ 0x180523f10 */

undefined4 FUN_180523f10(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 in_R9;
  undefined **local_30;
  char *local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char *)0x0;
  local_20 = 0;
  local_28 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1f,0x13,in_R9,0xfffffffffffffffe);
  *local_28 = '\0';
  uVar4 = FUN_18074b310(local_28);
  uVar3 = s_Edit_mode_needs_to_be_enabled__180b11738._12_4_;
  uVar2 = s_Edit_mode_needs_to_be_enabled__180b11738._8_4_;
  uVar5 = s_Edit_mode_needs_to_be_enabled__180b11738._4_4_;
  local_18 = CONCAT44(local_18._4_4_,uVar4);
  *(undefined4 *)local_28 = s_Edit_mode_needs_to_be_enabled__180b11738._0_4_;
  *(undefined4 *)(local_28 + 4) = uVar5;
  *(undefined4 *)(local_28 + 8) = uVar2;
  *(undefined4 *)(local_28 + 0xc) = uVar3;
  *(undefined8 *)(local_28 + 0x10) = s_Edit_mode_needs_to_be_enabled__180b11738._16_8_;
  *(undefined4 *)(local_28 + 0x18) = s_Edit_mode_needs_to_be_enabled__180b11738._24_4_;
  *(undefined2 *)(local_28 + 0x1c) = s_Edit_mode_needs_to_be_enabled__180b11738._28_2_;
  local_28[0x1e] = s_Edit_mode_needs_to_be_enabled__180b11738[0x1e];
  local_20 = 0x1e;
  uVar5 = (*pcVar1)(DAT_180d9da28,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar5;
}




/* FUN_180524020 @ 0x180524020 */

void FUN_180524020(void)

{
  show_global_loading_screen();
  module_load_modules(*DAT_180d91cf0,1);
  *(undefined4 *)(DAT_180d91cf0 + 4) = 0;
  asset_load_all_packages();
  flora_clear_kind_pointers();
  flora_set_debug_flags(DAT_180d91df8);
  flora_load_kinds_xml();
  project_mbproj_load();
  load_prefabs_2();
  load_special_meshes();
  FUN_18019afe0();
  hide_global_loading_screen();
  return;
}




/* FUN_180524090 @ 0x180524090 */

float FUN_180524090(void)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = FUN_18071eec0();
  fVar2 = (float)lVar1;
  if (lVar1 < 0) {
    fVar2 = fVar2 + DAT_180b2757c;
  }
  return fVar2;
}




/* FUN_1805240e0 @ 0x1805240e0 */

void FUN_1805240e0(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = DAT_180d91cf0;
  lVar2 = crash_write_dump();
  *(undefined4 *)(lVar2 + 0x19) = 0;
  *(undefined2 *)(lVar2 + 0x1d) = 0;
  *(undefined1 *)(lVar2 + 0x1f) = 0;
  *(undefined4 *)(lVar2 + 0x28) = 3;
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  *(undefined1 *)(lVar2 + 0x18) = 0;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  lVar3 = lVar2 + 0x30;
  *(undefined8 *)(lVar2 + 0x48) = 0;
  *(undefined4 *)(lVar2 + 0x58) = 3;
  *(longlong *)lVar3 = lVar3;
  *(longlong *)(lVar2 + 0x38) = lVar3;
  *(undefined8 *)(lVar2 + 0x40) = 0;
  *(undefined1 *)(lVar2 + 0x48) = 0;
  *(undefined8 *)(lVar2 + 0x50) = 0;
  *(undefined8 *)(lVar2 + 0x60) = 0;
  *(undefined8 *)(lVar2 + 0x68) = 0;
  *(undefined8 *)(lVar2 + 0x70) = 0;
  *(undefined4 *)(lVar2 + 0x78) = 3;
  LOCK();
  *(undefined4 *)(lVar2 + 0x80) = 0;
  UNLOCK();
  *(longlong *)(lVar1 + 0x120) = lVar2;
  return;
}




/* FUN_1805241a0 @ 0x1805241a0 */

void FUN_1805241a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = DAT_180d91cf0;
  uVar3 = 0xfffffffffffffffe;
  FUN_18019e5c0(*(undefined8 *)(DAT_180d91cf0 + 0x120));
  lVar1 = *(longlong *)(lVar2 + 0x120);
  if (lVar1 != 0) {
    FUN_18019ef90();
    FUN_18019eff0(lVar1 + 0x30,*(undefined8 *)(lVar1 + 0x40),param_3,param_4,uVar3);
    tree_destroy_pointer_nodes_rec(lVar1,*(undefined8 *)(lVar1 + 0x10));
    FUN_18074b280(lVar1);
  }
  *(undefined8 *)(lVar2 + 0x120) = 0;
  return;
}




/* FUN_180524230 @ 0x180524230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180524230(void)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 auStack_168 [32];
  undefined8 local_148;
  undefined1 local_138 [288];
  ulonglong local_18;
  
  local_148 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar2 = FUN_18071f280(local_138);
  (*pcVar1)(DAT_180d9da28,uVar2);
  return;
}




/* FUN_1805242a0 @ 0x1805242a0 */

void FUN_1805242a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined **local_30;
  longlong local_28;
  
  lVar1 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(lVar1 + 8);
  }
  (**(code **)(*(longlong *)(DAT_180d91cf0 + 0x1b0) + 0x10))
            ((longlong *)(DAT_180d91cf0 + 0x1b0),puVar2);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180524320 @ 0x180524320 */

void FUN_180524320(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined **local_30;
  longlong local_28;
  
  uVar1 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  scene_load_from_map_string(DAT_180d91cf0,uVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180524390 @ 0x180524390 */

void FUN_180524390(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined ***local_res18 [2];
  undefined8 uVar4;
  undefined **local_30;
  longlong local_28;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = *DAT_180d91cf0;
  local_res18[0] = &local_30;
  uVar3 = FUN_180722ca0(&local_30);
  uVar2 = module_map_find_index(lVar1,uVar3,param_3,param_4,uVar4);
  FUN_180722ca0(&local_30,param_1);
  local_res18[0] = (undefined ***)CONCAT44(local_res18[0]._4_4_,uVar2);
  uVar3 = string_map_emplace_hint(lVar1 + 0x858,&local_30);
  vector_push_uint(uVar3,local_res18);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180524450 @ 0x180524450 */

undefined4
FUN_180524450(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar3 = collect_module_names(*DAT_180d9da28,&local_30,param_3,param_4,0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_1805244c0 @ 0x1805244c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1805244c0(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  undefined **local_290;
  longlong local_288;
  undefined8 local_270;
  undefined1 *local_268;
  undefined1 local_260 [40];
  undefined **local_238 [68];
  ulonglong local_18;
  
  local_270 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  local_298 = 0;
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  lVar5 = *DAT_180d91cf0;
  local_268 = local_260;
  uVar4 = FUN_180722ca0(local_260,param_1);
  iVar2 = module_map_find_index(lVar5,uVar4);
  if (-1 < iVar2) {
    if ((ulonglong)(longlong)iVar2 <
        (ulonglong)(*(longlong *)(lVar5 + 0x890) - *(longlong *)(lVar5 + 0x888) >> 5)) {
      lVar5 = (longlong)iVar2 * 0x20 + *(longlong *)(lVar5 + 0x888);
      goto LAB_180524563;
    }
  }
  lVar5 = FUN_180724280();
LAB_180524563:
  uVar4 = path_expand_base(local_238,lVar5);
  uVar4 = FUN_180722d50(&local_290,uVar4);
  local_298 = 1;
  local_238[0] = rglString_base::vftable;
  uVar3 = (*pcVar1)(DAT_180d9da28,uVar4);
  local_298 = 0;
  local_290 = rglVarString::vftable;
  if (local_288 != 0) {
    FUN_18074b280();
  }
  return uVar3;
}




/* FUN_180524610 @ 0x180524610 */

undefined4
FUN_180524610(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar3 = string_vector_join(*DAT_180d91cf0,&local_30,param_3,param_4,0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_180524690 @ 0x180524690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_180524690(char *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined1 auStack_178 [32];
  undefined **local_158;
  char *local_150;
  undefined4 local_148;
  ulonglong local_140;
  undefined **local_130;
  longlong local_128;
  undefined4 local_118;
  undefined **local_110;
  longlong local_108;
  undefined4 local_f8;
  undefined **local_f0;
  longlong local_e8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_d0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b8 = 0;
  local_b0[0] = '\0';
  if (param_1 != (char *)0x0) {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (param_1[lVar7] != '\0');
    local_b8 = (undefined4)lVar7;
    strcpy_s(local_b0,0x80,param_1);
  }
  scene_object_filename_build(&local_f0,&local_c8);
  local_c8 = rglString_base::vftable;
  lVar7 = *DAT_180d91cf0;
  FUN_180722ca0(&local_130,param_1);
  iVar4 = string_map_find_value(lVar7,&local_130);
  local_130 = rglVarString::vftable;
  if (local_128 != 0) {
    FUN_18074b280();
  }
  local_128 = 0;
  local_118 = 0;
  local_130 = rglString_base::vftable;
  if (iVar4 == -1) {
    pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = (char *)0x0;
    local_148 = 0;
    local_150 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *local_150 = '\0';
    uVar5 = FUN_18074b310(local_150);
    uVar3 = s_SCENE_NOT_FOUND_180b11758._12_4_;
    uVar2 = s_SCENE_NOT_FOUND_180b11758._8_4_;
    uVar6 = s_SCENE_NOT_FOUND_180b11758._4_4_;
    local_140 = CONCAT44(local_140._4_4_,uVar5);
    *(undefined4 *)local_150 = s_SCENE_NOT_FOUND_180b11758._0_4_;
    *(undefined4 *)(local_150 + 4) = uVar6;
    *(undefined4 *)(local_150 + 8) = uVar2;
    *(undefined4 *)(local_150 + 0xc) = uVar3;
    local_148 = 0xf;
    uVar6 = (*pcVar1)(DAT_180d9da28,&local_158);
    local_158 = rglVarString::vftable;
    if (local_150 != (char *)0x0) {
      FUN_18074b280();
    }
    local_150 = (char *)0x0;
    local_140 = local_140 & 0xffffffff00000000;
    local_158 = rglString_base::vftable;
  }
  else {
    if ((iVar4 < 0) ||
       ((ulonglong)(*(longlong *)(lVar7 + 0x890) - *(longlong *)(lVar7 + 0x888) >> 5) <=
        (ulonglong)(longlong)iVar4)) {
      lVar7 = FUN_180724280();
    }
    else {
      lVar7 = (longlong)iVar4 * 0x20 + *(longlong *)(lVar7 + 0x888);
    }
    FUN_180723070(lVar7,&local_110,&local_f0);
    uVar6 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_110);
    local_110 = rglVarString::vftable;
    if (local_108 != 0) {
      FUN_18074b280();
    }
    local_108 = 0;
    local_f8 = 0;
    local_110 = rglString_base::vftable;
  }
  local_f0 = rglVarString::vftable;
  if (local_e8 != 0) {
    FUN_18074b280();
  }
  return uVar6;
}




/* FUN_1805248f0 @ 0x1805248f0 */

undefined4 FUN_1805248f0(undefined8 param_1)

{
  code *pcVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint uVar8;
  undefined **local_68;
  undefined1 *local_60;
  uint local_58;
  undefined8 local_50;
  undefined1 local_48 [32];
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  lVar2 = *DAT_180d91cf0;
  uVar6 = FUN_180722ca0(local_48,param_1);
  iVar3 = module_map_find_index(lVar2,uVar6);
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (undefined1 *)0x0;
  local_58 = 0;
  lVar7 = *(longlong *)(lVar2 + 0x860);
  if (lVar7 != lVar2 + 0x858) {
    do {
      if (((*(longlong *)(lVar7 + 0x48) - (longlong)*(int **)(lVar7 + 0x40) & 0xfffffffffffffffcU)
           == 4) && (**(int **)(lVar7 + 0x40) == iVar3)) {
        if (0 < *(int *)(lVar7 + 0x30)) {
          uVar8 = local_58 + *(int *)(lVar7 + 0x30);
          if (uVar8 != 0) {
            uVar5 = uVar8 + 1;
            if (local_60 == (undefined1 *)0x0) {
              if ((int)uVar5 < 0x10) {
                uVar5 = 0x10;
              }
              local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
              *local_60 = 0;
            }
            else {
              if (uVar5 <= (uint)local_50) goto LAB_180524a3d;
              local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar5,0x10,0x13);
            }
            uVar4 = FUN_18074b310(local_60);
            local_50 = CONCAT44(local_50._4_4_,uVar4);
          }
LAB_180524a3d:
          memcpy(local_60 + local_58,*(void **)(lVar7 + 0x28),(longlong)(*(int *)(lVar7 + 0x30) + 1)
                );
          local_58 = uVar8;
        }
        uVar8 = local_58 + 1;
        if (uVar8 != 0) {
          uVar5 = local_58 + 2;
          if (local_60 == (undefined1 *)0x0) {
            if ((int)uVar5 < 0x10) {
              uVar5 = 0x10;
            }
            local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
            *local_60 = 0;
          }
          else {
            if (uVar5 <= (uint)local_50) goto LAB_180524abd;
            local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar5,0x10,0x13);
          }
          uVar4 = FUN_18074b310(local_60);
          local_50 = CONCAT44(local_50._4_4_,uVar4);
        }
LAB_180524abd:
        *(undefined2 *)(local_60 + local_58) = DAT_180ae0188;
        local_58 = uVar8;
      }
      lVar7 = FUN_180772760(lVar7);
    } while (lVar7 != lVar2 + 0x858);
  }
  uVar4 = (*pcVar1)(DAT_180d9da28,&local_68);
  local_68 = rglVarString::vftable;
  if (local_60 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar4;
}




/* FUN_180524b50 @ 0x180524b50 */

undefined4
FUN_180524b50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_28;
  longlong local_20;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar3 = FUN_180722e70(&local_28,DAT_180d91cf0 + 0x328,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3,param_3,param_4,1);
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_180524c30 @ 0x180524c30 */

undefined1 FUN_180524c30(void)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = *(longlong **)(DAT_180d95e90 + 0x40);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x70) == task_cancel_flag_get) {
      cVar2 = (char)plVar1[3] != '\0';
    }
    else {
      cVar2 = (**(code **)(*plVar1 + 0x70))();
    }
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}




/* FUN_180524c80 @ 0x180524c80 */

void FUN_180524c80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  undefined **local_30;
  longlong local_28;
  
  *(undefined1 *)(DAT_180d91dd0 + 0x17f8) = 0;
  FUN_180722ca0(&local_30,param_3,param_3,param_4,0xfffffffffffffffe);
  FUN_180722ca0(&local_50,param_2);
  FUN_180722ca0(&local_70,param_1);
  shader_make_name();
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  local_68 = 0;
  local_58 = 0;
  local_70 = rglString_base::vftable;
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  local_48 = 0;
  local_38 = 0;
  local_50 = rglString_base::vftable;
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180524d80 @ 0x180524d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180524d80(char *param_1,char *param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auStack_f8 [32];
  undefined **local_d8;
  longlong local_d0;
  undefined8 local_b8;
  undefined **local_b0;
  char *local_a8;
  undefined4 local_a0;
  char local_98 [32];
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [32];
  ulonglong local_40;
  
  local_b8 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  *(undefined1 *)(DAT_180d91dd0 + 0x17f8) = 0;
  FUN_180722ca0(&local_d8,param_3);
  local_78 = rglConstString<32>::vftable;
  local_70 = local_60;
  local_68 = 0;
  local_60[0] = '\0';
  lVar2 = -1;
  lVar1 = lVar2;
  if (param_2 != (char *)0x0) {
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_68 = (undefined4)lVar1;
    strcpy_s(local_60,0x20,param_2);
  }
  local_b0 = rglConstString<32>::vftable;
  local_a8 = local_98;
  local_a0 = 0;
  local_98[0] = '\0';
  if (param_1 != (char *)0x0) {
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != '\0');
    local_a0 = (undefined4)lVar2;
    strcpy_s(local_98,0x20,param_1);
  }
  shader_write_terrain_header_data();
  local_b0 = rglString_base::vftable;
  local_78 = rglString_base::vftable;
  local_d8 = rglVarString::vftable;
  if (local_d0 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180524ef0 @ 0x180524ef0 */

void FUN_180524ef0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_30;
  longlong local_28;
  
  *(undefined1 *)(DAT_180d91dd0 + 0x17f8) = 0;
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  shader_platform_name();
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180524f90 @ 0x180524f90 */

undefined1 FUN_180524f90(void)

{
  undefined1 uVar1;
  int iVar2;
  longlong lVar3;
  longlong ***ppplVar4;
  int iVar5;
  longlong ****pppplVar6;
  char cVar7;
  longlong ***local_res8;
  longlong ***local_res10;
  longlong ***local_res18;
  
  pppplVar6 = (longlong ****)crash_write_dump(DAT_180d9d9a8,0xd8,8,3,0xfffffffffffffffe);
  ppplVar4 = DAT_180d95e90;
  local_res8 = (longlong ***)pppplVar6;
  concurrent_task_base_init(pppplVar6);
  *pppplVar6 = (longlong ***)rglShader_manager_task::vftable;
  *(undefined1 *)(pppplVar6 + 0x19) = 0;
  pppplVar6[0x1a] = ppplVar4;
  local_res18 = (longlong ***)pppplVar6;
  (*(code *)(*pppplVar6)[5])(pppplVar6);
  lVar3 = DAT_180d8dce8;
  local_res10 = (longlong ***)&local_res8;
  local_res8 = (longlong ***)pppplVar6;
  (*(code *)(*pppplVar6)[5])(pppplVar6);
  dispatch_main_queue_task(lVar3,&local_res8);
  iVar5 = _Thrd_id();
  lVar3 = DAT_180d8dce8;
  if (DAT_180d9fcc0 == 0) {
    iVar2 = *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48);
joined_r0x0001805250a8:
    if (iVar5 != iVar2) {
      while( true ) {
        if ((*pppplVar6)[0xe] == (longlong **)task_cancel_flag_get) {
          cVar7 = *(char *)(pppplVar6 + 3) != '\0';
        }
        else {
          cVar7 = (*(code *)(*pppplVar6)[0xe])(pppplVar6);
        }
        if (cVar7 != '\0') break;
        Sleep(1000);
      }
      goto LAB_18052507b;
    }
  }
  else {
    iVar2 = DAT_180d9fcc0;
    if (iVar5 != *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48)) goto joined_r0x0001805250a8;
  }
  local_res8 = (longlong ***)&local_res10;
  local_res10 = (longlong ***)pppplVar6;
  (*(code *)(*pppplVar6)[5])(pppplVar6);
  worker_thread_run_loop_1800654c0(lVar3,&local_res10,1);
LAB_18052507b:
  uVar1 = *(undefined1 *)(pppplVar6 + 0x19);
  (*(code *)(*pppplVar6)[7])(pppplVar6);
  return uVar1;
}




/* FUN_180525110 @ 0x180525110 */

undefined4
FUN_180525110(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong local_48;
  undefined **local_30;
  longlong local_28;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  uVar3 = cmdline_handle_unknown_option();
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3);
  if (local_48 != 0) {
    FUN_18074b280();
  }
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_1805251e0 @ 0x1805251e0 */

void FUN_1805251e0(void)

{
  code *pcVar1;
  
  _Exit();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* FUN_1805252b0 @ 0x1805252b0 */

void FUN_1805252b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  undefined **local_40;
  longlong local_38;
  
  FUN_180722ca0(&local_40,param_2,param_3,param_4,0xfffffffffffffffe);
  FUN_180722ca0(&local_60,param_1);
  profile_scene_metric_set();
  local_60 = rglVarString::vftable;
  if (local_58 != 0) {
    FUN_18074b280();
  }
  local_58 = 0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  local_40 = rglVarString::vftable;
  if (local_38 != 0) {
    FUN_18074b280();
  }
  return;
}




/* log_loading_time @ 0x180525370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void log_loading_time(undefined8 param_1,undefined8 param_2,float param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  bool bVar6;
  undefined1 auStack_e8 [32];
  undefined **local_c8;
  char *local_c0;
  int local_b8;
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_90;
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  int local_70;
  char local_68 [32];
  ulonglong local_48;
  
  local_88 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  uVar4 = FUN_180722ca0(&local_a8);
  iVar3 = profile_scene_vector_find(&DAT_180cff4d0,uVar4);
  if (iVar3 == -1) {
    iVar3 = profile_scene_vector_add(&DAT_180cff4d0,uVar4);
  }
  local_a8 = rglVarString::vftable;
  if (local_a0 != 0) {
    FUN_18074b280();
  }
  local_a0 = 0;
  local_90 = 0;
  local_a8 = rglString_base::vftable;
  FUN_180722ca0(&local_c8,param_1);
  local_80 = rglConstString<32>::vftable;
  local_78 = local_68;
  local_68[0] = '\0';
  local_70 = 0xc;
  strcpy_s(local_68,0x20,"loading_time");
  if (local_b8 == local_70) {
    if (local_b8 != 0) {
      pcVar5 = local_c0;
      do {
        cVar1 = *pcVar5;
        cVar2 = pcVar5[(longlong)local_78 - (longlong)local_c0];
        if (cVar1 != cVar2) break;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      bVar6 = cVar1 == cVar2;
      goto LAB_180525498;
    }
LAB_18052548e:
    if (local_70 == 0) {
      bVar6 = true;
      goto LAB_180525498;
    }
  }
  else if (local_b8 == 0) goto LAB_18052548e;
  bVar6 = false;
LAB_180525498:
  local_80 = rglString_base::vftable;
  if (bVar6) {
    *(double *)((longlong)iVar3 * 0x100 + 0x78 + DAT_180cff4d8) = (double)param_3;
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180525510 @ 0x180525510 */

void FUN_180525510(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined **local_70;
  longlong local_68;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  FUN_180722ca0(&local_70,param_1,param_3,param_4,0xfffffffffffffffe);
  local_50 = (undefined8 *)0x0;
  puStack_48 = (undefined8 *)0x0;
  uVar5 = 0;
  local_40 = 0;
  local_38 = 3;
  if (local_68 != 0) {
    string_split_by_delimiters(&local_70,&local_50,&DAT_180adec70);
  }
  puVar2 = puStack_48;
  puVar1 = local_50;
  lVar9 = *DAT_180d91d80;
  uVar10 = (longlong)puStack_48 - (longlong)local_50 >> 5;
  if (uVar10 < 2) {
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    puVar6 = puVar1 + 4;
  }
  else {
    uVar8 = uVar5;
    if (uVar10 != 1) {
      do {
        lVar3 = command_list_find_by_name(lVar9,puVar1 + uVar5 * 4);
        if (lVar3 == 0) {
          uVar4 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
          lVar3 = command_node_construct(uVar4,puVar1 + uVar5 * 4);
          command_list_add_unique(lVar9,lVar3);
        }
        lVar9 = lVar3;
        uVar7 = (int)uVar8 + 1;
        uVar5 = (ulonglong)(int)uVar7;
        uVar8 = (ulonglong)uVar7;
      } while (uVar5 < uVar10 - 1);
    }
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
    puVar6 = puVar1 + uVar10 * 4 + -4;
  }
  lVar3 = command_node_construct(uVar4,puVar6);
  *(undefined4 *)(lVar3 + 0x20) = 3;
  command_list_add_unique(lVar9,lVar3);
  for (puVar6 = puVar1; puVar6 != puVar2; puVar6 = puVar6 + 4) {
    (**(code **)*puVar6)(puVar6,0);
  }
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18074b280(puVar1);
  }
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1805256f0 @ 0x1805256f0 */

void FUN_1805256f0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  longlong *local_res8;
  undefined8 **local_res10;
  undefined8 **local_90 [2];
  undefined1 *local_80;
  code *local_78;
  longlong local_68 [10];
  
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  local_68[4] = 0;
  local_68[5] = 0;
  local_68[6] = 0;
  local_68[7] = 0;
  local_68[8] = 0;
  local_res8 = local_68;
  local_res10 = local_90;
  local_80 = &LAB_1800b87d0;
  local_78 = zero_task_context;
  local_90[0] = &local_res8;
  render_thread_run_blocking(local_90);
  fVar1 = DAT_180b2757c;
  fVar2 = (float)local_68[0];
  if (local_68[0] < 0) {
    fVar2 = fVar2 + DAT_180b2757c;
  }
  *param_1 = fVar2;
  fVar2 = (float)local_68[2];
  if (local_68[2] < 0) {
    fVar2 = fVar2 + fVar1;
  }
  *param_2 = fVar2;
  fVar2 = (float)local_68[3];
  if (local_68[3] < 0) {
    fVar2 = fVar2 + fVar1;
  }
  *param_3 = fVar2;
  fVar2 = (float)local_68[4];
  if (local_68[4] < 0) {
    fVar2 = fVar2 + fVar1;
  }
  *param_4 = fVar2;
  fVar2 = (float)local_68[5];
  if (local_68[5] < 0) {
    fVar2 = fVar2 + fVar1;
  }
  *param_5 = fVar2;
  return;
}




/* FUN_180525840 @ 0x180525840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180525840(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e5890c) {
    _Init_thread_header(&DAT_180e5890c);
    if (DAT_180e5890c == -1) {
      _DAT_180e58910 = rglConstString<512>::vftable;
      _DAT_180e58918 = &DAT_180e58928;
      DAT_180e58928 = 0;
      _DAT_180e58920 = 6;
      strcpy_s(&DAT_180e58928,0x200,"../../");
      atexit(FUN_180a282b0);
      _Init_thread_footer(&DAT_180e5890c);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000180525885. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&DAT_180e58910);
  return;
}




/* visual_tests_valid_visuals @ 0x180525920 */

undefined4
visual_tests_valid_visuals(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_28;
  longlong local_20;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar3 = get_product_name(&local_28,L"ValidVisuals",param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3,param_3,param_4,1);
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* visual_tests_tests_path @ 0x1805259c0 */

undefined4
visual_tests_tests_path(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **local_28;
  longlong local_20;
  
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar3 = get_product_name(&local_28,L"VisualTests\\Tests",param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3,param_3,param_4,1);
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_180525a60 @ 0x180525a60 */

undefined4
FUN_180525a60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined **local_30;
  longlong local_28;
  
  uVar4 = 0xfffffffffffffffe;
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  uVar3 = build_testautomation_path(&local_30);
  uVar2 = (*pcVar1)(DAT_180d9da28,uVar3,param_3,param_4,uVar4);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar2;
}




/* FUN_180525ad0 @ 0x180525ad0 */

void FUN_180525ad0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_30 [48];
  
  FUN_180722ca0(local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  profile_start_scene_benchmark();
  return;
}




/* FUN_180525b30 @ 0x180525b30 */

void FUN_180525b30(undefined8 param_1)

{
  undefined **local_50;
  longlong local_48;
  undefined1 local_30 [40];
  
  thread_exit_cleanup(DAT_180d8dce8);
  var_string_build_from_field(&local_50,param_1);
  FUN_180722e70(local_30,&local_50);
  resource_create_by_name();
  thread_exit_cleanup(DAT_180d8dce8);
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180525bd0 @ 0x180525bd0 */

void FUN_180525bd0(undefined8 param_1)

{
  undefined1 local_30 [40];
  
  thread_exit_cleanup(DAT_180d8dce8);
  FUN_180722ca0(local_30,param_1);
  resource_create_by_name();
  thread_exit_cleanup(DAT_180d8dce8);
  return;
}




/* FUN_180525c50 @ 0x180525c50 */

void FUN_180525c50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *local_res10 [3];
  undefined1 local_40 [16];
  undefined1 local_30 [40];
  
  uVar1 = *DAT_180d91cf0;
  local_res10[0] = local_30;
  uVar3 = FUN_180722ca0(local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  iVar2 = module_map_find_index(uVar1,uVar3);
  local_res10[0] = (undefined1 *)CONCAT44(local_res10[0]._4_4_,iVar2);
  if (iVar2 != -1) {
    int_keyed_map_emplace(DAT_180d95e58 + 0x150,local_40,local_res10);
  }
  granite_load_tileset(DAT_180d95e58);
  return;
}




/* FUN_180525d40 @ 0x180525d40 */

undefined4
FUN_180525d40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined **local_30;
  longlong local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = 0;
  local_20 = 0;
  build_string_with_separators(param_1,&local_30,param_3,param_4,0xfffffffffffffffe);
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_180526060 @ 0x180526060 */

undefined8 FUN_180526060(void *param_1,int param_2,int param_3,longlong param_4)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  float *pfVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  undefined **local_c8;
  undefined1 *local_c0;
  int local_b8;
  ulonglong local_b0;
  longlong local_a8 [2];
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
  undefined2 local_4c;
  undefined2 uStack_4a;
  undefined2 local_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined1 local_42;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  lVar8 = 0;
  local_a8[0] = 0;
  local_a8[1] = 0;
  local_98 = 0;
  local_96 = 3;
  local_42 = 0;
  local_94 = 0;
  local_8c = 0;
  local_84 = 0;
  local_7c = 0;
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  _local_4c = CONCAT22((short)param_3,(short)param_2);
  local_54 = 8;
  local_48 = 1;
  uStack_46 = 1;
  uStack_44 = 0x102;
  FUN_1802e4d30(local_a8);
  fVar1 = DAT_180b27410;
  lVar7 = (longlong)(param_2 * param_3);
  if (3 < lVar7) {
    puVar4 = (undefined1 *)(local_a8[0] + 2);
    lVar9 = param_4 - local_a8[0];
    lVar10 = (lVar7 - 4U >> 2) + 1;
    lVar8 = lVar10 * 4;
    do {
      fVar11 = *(float *)(puVar4 + lVar9 + -2) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + -2) * fVar1) {
        fVar11 = fVar1;
      }
      puVar4[-2] = (char)(int)fVar11;
      fVar11 = *(float *)(puVar4 + lVar9 + -2) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + -2) * fVar1) {
        fVar11 = fVar1;
      }
      puVar4[-1] = (char)(int)fVar11;
      fVar11 = *(float *)(puVar4 + lVar9 + -2) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + -2) * fVar1) {
        fVar11 = fVar1;
      }
      *puVar4 = (char)(int)fVar11;
      puVar4[1] = 0xff;
      fVar11 = *(float *)(puVar4 + lVar9 + 2) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + 2) * fVar1) {
        fVar11 = fVar1;
      }
      puVar4[2] = (char)(int)fVar11;
      fVar11 = *(float *)(puVar4 + lVar9 + 2) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + 2) * fVar1) {
        fVar11 = fVar1;
      }
      puVar4[3] = (char)(int)fVar11;
      fVar11 = *(float *)(puVar4 + lVar9 + 2) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + 2) * fVar1) {
        fVar11 = fVar1;
      }
      puVar4[4] = (char)(int)fVar11;
      puVar4[5] = 0xff;
      fVar11 = *(float *)(puVar4 + lVar9 + 6) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + 6) * fVar1) {
        fVar11 = fVar1;
      }
      puVar4[6] = (char)(int)fVar11;
      fVar11 = *(float *)(puVar4 + lVar9 + 6) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + 6) * fVar1) {
        fVar11 = fVar1;
      }
      puVar4[7] = (char)(int)fVar11;
      fVar11 = *(float *)(puVar4 + lVar9 + 6) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + 6) * fVar1) {
        fVar11 = fVar1;
      }
      puVar4[8] = (char)(int)fVar11;
      puVar4[9] = 0xff;
      fVar11 = *(float *)(puVar4 + lVar9 + 10) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + 10) * fVar1) {
        fVar11 = fVar1;
      }
      puVar4[10] = (char)(int)fVar11;
      fVar11 = *(float *)(puVar4 + lVar9 + 10) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + 10) * fVar1) {
        fVar11 = fVar1;
      }
      puVar4[0xb] = (char)(int)fVar11;
      fVar11 = *(float *)(puVar4 + lVar9 + 10) * fVar1;
      if (fVar1 <= *(float *)(puVar4 + lVar9 + 10) * fVar1) {
        fVar11 = fVar1;
      }
      puVar4[0xc] = (char)(int)fVar11;
      puVar4[0xd] = 0xff;
      puVar4 = puVar4 + 0x10;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if (lVar8 < lVar7) {
    pfVar5 = (float *)(param_4 + lVar8 * 4);
    param_4 = local_a8[0] - param_4;
    lVar8 = lVar7 - lVar8;
    do {
      fVar11 = *pfVar5 * fVar1;
      if (fVar1 <= *pfVar5 * fVar1) {
        fVar11 = fVar1;
      }
      *(char *)(param_4 + (longlong)pfVar5) = (char)(int)fVar11;
      fVar11 = *pfVar5 * fVar1;
      if (fVar1 <= *pfVar5 * fVar1) {
        fVar11 = fVar1;
      }
      *(char *)(param_4 + 1 + (longlong)pfVar5) = (char)(int)fVar11;
      fVar11 = *pfVar5 * fVar1;
      if (fVar1 <= *pfVar5 * fVar1) {
        fVar11 = fVar1;
      }
      *(char *)(param_4 + 2 + (longlong)pfVar5) = (char)(int)fVar11;
      *(undefined1 *)(param_4 + 3 + (longlong)pfVar5) = 0xff;
      pfVar5 = pfVar5 + 1;
      lVar8 = lVar8 + -1;
      lVar7 = 0;
    } while (lVar8 != 0);
  }
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = 0;
  if (param_1 != (void *)0x0) {
    lVar8 = -1;
    do {
      lVar9 = lVar8;
      lVar8 = lVar9 + 1;
    } while (*(char *)((longlong)param_1 + lVar8) != '\0');
    if ((int)lVar8 == 0) {
      local_b8 = 0;
    }
    else {
      uVar6 = (int)lVar9 + 2;
      uVar2 = uVar6;
      if ((int)uVar6 < 0x10) {
        uVar2 = 0x10;
      }
      puVar4 = (undefined1 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,
                             CONCAT71((int7)((ulonglong)lVar7 >> 8),0x13));
      *puVar4 = 0;
      local_c0 = puVar4;
      uVar3 = FUN_18074b310(puVar4);
      local_b0 = CONCAT44(local_b0._4_4_,uVar3);
      memcpy(puVar4,param_1,(ulonglong)uVar6);
      local_b8 = (int)lVar8;
    }
  }
  resource_compiler_save_image(&local_c8,local_a8,3);
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = local_b0 & 0xffffffff00000000;
  local_c8 = rglString_base::vftable;
  if (((local_98._1_1_ == '\0') && ((char)local_98 == '\0')) && (local_a8[0] != 0)) {
    FUN_18074b280();
  }
  return 0;
}




/* FUN_1805263e0 @ 0x1805263e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805263e0(char *param_1)

{
  longlong *plVar1;
  longlong **pplVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *local_res10;
  longlong *local_res18;
  longlong **local_res20;
  undefined8 uVar5;
  longlong local_30 [2];
  undefined1 *local_20;
  undefined1 *local_18;
  
  uVar5 = 0xfffffffffffffffe;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48) < DAT_180e58c48) && (_Init_thread_header(), DAT_180e58c48 == -1)) {
    _DAT_180e58b30 = rglConstString<256>::vftable;
    DAT_180e58b38 = &DAT_180e58b48;
    DAT_180e58b40 = 0;
    DAT_180e58b48 = 0;
    if (param_1 != (char *)0x0) {
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (param_1[lVar4] != '\0');
      DAT_180e58b40 = (undefined4)lVar4;
      strcpy_s(&DAT_180e58b48,0x100,param_1);
    }
    atexit(FUN_180a282d0);
    _Init_thread_footer(&DAT_180e58c48);
  }
  uVar5 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,uVar5);
  local_res10 = local_30;
  local_20 = &LAB_180527ac0;
  local_18 = &LAB_180527ab0;
  plVar3 = (longlong *)simple_task_construct(uVar5,local_30);
  local_res20 = &local_res10;
  plVar1 = plVar3;
  local_res18 = plVar3;
  pplVar2 = &local_res10;
  uVar5 = DAT_180d8dce8;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
    uVar5 = DAT_180d8dce8;
    local_res10 = plVar3;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    plVar1 = local_res10;
    pplVar2 = local_res20;
  }
  local_res20 = pplVar2;
  local_res10 = plVar1;
  dispatch_main_queue_task(uVar5,&local_res10);
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  return;
}




/* FUN_180526580 @ 0x180526580 */

void FUN_180526580(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  undefined1 *_Dst;
  longlong *plVar5;
  undefined1 *_Src;
  ulonglong _Size;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  undefined1 *_Src_00;
  uint uVar6;
  
  lVar1 = *(longlong *)(DAT_180d91cf0 + 8);
  _Dst = (undefined1 *)0x0;
  _Src_00 = (undefined1 *)0x0;
  uVar6 = 0;
  local_res8 = param_1;
  if (DAT_180e58b40 != 0) {
    iVar4 = DAT_180e58b40 + 1;
    if (iVar4 < 0x10) {
      iVar4 = 0x10;
    }
    _Dst = (undefined1 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13,param_4,0xfffffffffffffffe,
                         rglVarString::vftable,0,0,0);
    *_Dst = 0;
    _Src_00 = _Dst;
    FUN_18074b310(_Dst);
    if (0 < (int)DAT_180e58b40) {
      _Src = &DAT_180a6d643;
      if (DAT_180e58b38 != (undefined1 *)0x0) {
        _Src = DAT_180e58b38;
      }
      memcpy(_Dst,_Src,(longlong)(int)(DAT_180e58b40 + 1));
      uVar6 = DAT_180e58b40;
      goto LAB_18052666c;
    }
  }
  if ((DAT_180e58b38 != (undefined1 *)0x0) && (uVar6 = 0, _Dst != (undefined1 *)0x0)) {
    *_Dst = 0;
  }
LAB_18052666c:
  plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3);
  *plVar5 = (longlong)ftlObject::vftable;
  *plVar5 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar5 + 1) = 0;
  *plVar5 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar5[2] = -1;
  LOCK();
  *(undefined1 *)(plVar5 + 3) = 0;
  UNLOCK();
  plVar5[4] = -1;
  *plVar5 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar5 + 6) = 0xd;
  plVar5[5] = lVar1;
  local_res10 = (longlong **)plVar5;
  local_res18 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  _Size = (ulonglong)uVar6;
  if (_Src_00 != (undefined1 *)0x0) {
    FUN_180722b50(lVar1 + 0x148,_Size);
  }
  if (uVar6 != 0) {
    memcpy(*(void **)(lVar1 + 0x150),_Src_00,_Size);
  }
  *(uint *)(lVar1 + 0x158) = uVar6;
  if (*(longlong *)(lVar1 + 0x150) != 0) {
    *(undefined1 *)(_Size + *(longlong *)(lVar1 + 0x150)) = 0;
  }
  *(undefined4 *)(lVar1 + 0x164) = 0;
  puVar2 = *(undefined8 **)(lVar1 + 0x140);
  pcVar3 = *(code **)*puVar2;
  local_res10 = &local_res8;
  local_res8 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  (*pcVar3)(puVar2,&local_res8);
  (**(code **)(*plVar5 + 0x38))(plVar5);
  if (_Src_00 != (undefined1 *)0x0) {
    FUN_18074b280(_Src_00);
  }
  return;
}




/* FUN_1805267d0 @ 0x1805267d0 */

undefined4
FUN_1805267d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined **local_50;
  longlong local_48;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  native_managed_interface_init();
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  local_28 = 0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_50);
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_180526890 @ 0x180526890 */

undefined4 FUN_180526890(void)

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
  local_28 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1e,0x13,in_R9,0xfffffffffffffffe);
  *local_28 = '\0';
  uVar3 = FUN_18074b310(local_28);
  uVar2 = s_Mount_and_Blade_II_Bannerlord_180adee08._12_4_;
  uVar1 = s_Mount_and_Blade_II_Bannerlord_180adee08._8_4_;
  uVar4 = s_Mount_and_Blade_II_Bannerlord_180adee08._4_4_;
  local_18 = CONCAT44(local_18._4_4_,uVar3);
  *(undefined4 *)local_28 = s_Mount_and_Blade_II_Bannerlord_180adee08._0_4_;
  *(undefined4 *)(local_28 + 4) = uVar4;
  *(undefined4 *)(local_28 + 8) = uVar1;
  *(undefined4 *)(local_28 + 0xc) = uVar2;
  *(undefined8 *)(local_28 + 0x10) = s_Mount_and_Blade_II_Bannerlord_180adee08._16_8_;
  *(undefined4 *)(local_28 + 0x18) = s_Mount_and_Blade_II_Bannerlord_180adee08._24_4_;
  *(undefined2 *)(local_28 + 0x1c) = s_Mount_and_Blade_II_Bannerlord_180adee08._28_2_;
  local_20 = 0x1d;
  uVar4 = (**(code **)(*DAT_180d9da28 + 0x70))(DAT_180d9da28,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar4;
}




/* FUN_180526990 @ 0x180526990 */

void FUN_180526990(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined **local_50;
  longlong local_48;
  undefined1 local_30 [40];
  
  uVar3 = FUN_180722ca0(&local_50,param_1,param_3,param_4,0xfffffffffffffffe);
  plVar2 = DAT_180d9fca0;
  if (DAT_180d9fca0 != (longlong *)0x0) {
    pcVar1 = *(code **)(*DAT_180d9fca0 + 0x28);
    uVar3 = FUN_180722e70(local_30,uVar3);
    (*pcVar1)(plVar2,uVar3);
  }
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  return;
}




/* apply_option_default_value @ 0x180526aa0 */

void apply_option_default_value(undefined8 param_1)

{
  longlong lVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 local_res8 [8];
  
  if ((char)param_1 != '\0') {
    FUN_18021ff40(param_1,0);
    lVar1 = DAT_180d91d90;
    local_res8[0] = 1;
    uVar3 = 1;
    if ((*(longlong *)(DAT_180d91d90 + 0x680) != 0) &&
       (cVar2 = (**(code **)(DAT_180d91d90 + 0x688))(local_res8), uVar3 = local_res8[0],
       cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar1 + 0x630) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(lVar1 + 0x630);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar4);
      }
      *(undefined4 *)(lVar1 + 0x620) = *(undefined4 *)(lVar1 + 0x668);
      return;
    }
    *(undefined4 *)(lVar1 + 0x620) = uVar3;
  }
  return;
}




/* FUN_180526b40 @ 0x180526b40 */

void FUN_180526b40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_30;
  longlong local_28;
  
  FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180526bb0 @ 0x180526bb0 */

void FUN_180526bb0(byte param_1)

{
  longlong *plVar1;
  
  plVar1 = DAT_180d91cf8;
  if (*(uint *)((longlong)DAT_180d91cf8 + 0x1d5c) != (uint)param_1) {
    *(uint *)((longlong)DAT_180d91cf8 + 0x1d5c) = (uint)param_1;
    if ((undefined **)*plVar1 != rglGPU_device_d3d11::vftable) {
      (*(code *)((undefined **)*plVar1)[0xc])();
    }
  }
  return;
}




/* log_game_locale @ 0x180526bf0 */

undefined4 log_game_locale(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 in_R9;
  undefined **local_30;
  undefined4 *local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (undefined4 *)0x0;
  local_20 = 0;
  local_28 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,in_R9,0xfffffffffffffffe);
  *(undefined1 *)local_28 = 0;
  uVar1 = FUN_18074b310(local_28);
  local_18 = CONCAT44(local_18._4_4_,uVar1);
  *local_28 = DAT_180b11778;
  *(undefined2 *)(local_28 + 1) = DAT_180b1177c;
  local_20 = 5;
  puVar2 = (undefined4 *)&DAT_180a6d643;
  if (local_28 != (undefined4 *)0x0) {
    puVar2 = local_28;
  }
  log_message_default(DAT_180d91db0,"Game is using locale: %s\n",puVar2);
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x78))(DAT_180d9da28,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_180526d10 @ 0x180526d10 */

undefined8
FUN_180526d10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_28;
  longlong local_20;
  
  if (*(longlong *)(DAT_180d91cf8 + 8) != 0) {
    FUN_180722ca0(&local_28,param_1,param_3,param_4,0,0xfffffffffffffffe);
    local_28 = rglVarString::vftable;
    if (local_20 != 0) {
      FUN_18074b280();
    }
  }
  return 0xffffffff;
}




/* FUN_180526dc0 @ 0x180526dc0 */

undefined4 FUN_180526dc0(void)

{
  undefined4 uVar1;
  
  uVar1 = _Thrd_id();
  return uVar1;
}




/* mono_util_get_platform_module_paths @ 0x180526df0 */

undefined4 mono_util_get_platform_module_paths(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  ulonglong uVar18;
  int iVar19;
  longlong *plVar20;
  undefined **local_90;
  undefined1 *local_88;
  uint local_80;
  ulonglong local_78;
  undefined8 *local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined4 local_58;
  longlong *local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  log_message_default(DAT_180d91db0,"IMono_Util::get_platform_module_paths\n");
  local_50 = (longlong *)0x0;
  lStack_48 = 0;
  iVar19 = 0;
  local_40 = 0;
  local_38 = 3;
  if (DAT_180d9fca0 != 0) {
    FUN_180754510(&local_50);
  }
  local_70 = (undefined8 *)0x0;
  puStack_68 = (undefined8 *)0x0;
  local_60 = 0;
  local_58 = 3;
  enumerate_modules_validate_dlc(DAT_180d91cf0,&local_70);
  puVar16 = local_70;
  uVar13 = (longlong)puStack_68 - (longlong)local_70 >> 5;
  if (uVar13 != 0) {
    puVar14 = local_70 + 1;
    iVar11 = iVar19;
    do {
      puVar17 = &DAT_180a6d643;
      if ((undefined1 *)*puVar14 != (undefined1 *)0x0) {
        puVar17 = (undefined1 *)*puVar14;
      }
      log_message_default(DAT_180d91db0,"\tmodules[%d]: %s\n",iVar11,puVar17);
      iVar11 = iVar11 + 1;
      puVar14 = puVar14 + 4;
    } while ((ulonglong)(longlong)iVar11 < uVar13);
  }
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (undefined1 *)0x0;
  local_80 = 0;
  bVar5 = true;
  uVar18 = lStack_48 - (longlong)local_50 >> 3;
  plVar20 = local_50;
  if (uVar18 != 0) {
    do {
      if (!bVar5) {
        uVar12 = local_80 + 1;
        if (uVar12 != 0) {
          uVar7 = local_80 + 2;
          if (local_88 == (undefined1 *)0x0) {
            if ((int)uVar7 < 0x10) {
              uVar7 = 0x10;
            }
            local_88 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
            *local_88 = 0;
          }
          else {
            if (uVar7 <= (uint)local_78) goto LAB_180526f8f;
            local_88 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_88,uVar7,0x10,0x13);
          }
          uVar8 = FUN_18074b310(local_88);
          local_78 = CONCAT44(local_78._4_4_,uVar8);
        }
LAB_180526f8f:
        *(undefined2 *)(local_88 + local_80) = DAT_180b1187c;
        local_80 = uVar12;
      }
      puVar17 = &DAT_180a6d643;
      if (*(undefined1 **)(*plVar20 + 8) != (undefined1 *)0x0) {
        puVar17 = *(undefined1 **)(*plVar20 + 8);
      }
      log_message_default(DAT_180d91db0,"\tplatform_modules[%d]: %s\n",iVar19,puVar17);
      lVar4 = *plVar20;
      iVar11 = 0;
      if (uVar13 != 0) {
        iVar2 = *(int *)(lVar4 + 0x10);
        puVar16 = local_70 + 1;
        do {
          iVar3 = *(int *)(puVar16 + 1);
          iVar10 = iVar2;
          if (iVar3 == iVar2) {
            if (iVar3 != 0) {
              pbVar9 = (byte *)*puVar16;
              lVar15 = *(longlong *)(lVar4 + 8) - (longlong)pbVar9;
              do {
                pbVar1 = pbVar9 + lVar15;
                iVar10 = (uint)*pbVar9 - (uint)*pbVar1;
                if (iVar10 != 0) break;
                pbVar9 = pbVar9 + 1;
              } while (*pbVar1 != 0);
            }
LAB_18052702e:
            if (iVar10 == 0) {
              if (iVar11 != -1) {
                if (0 < *(int *)(lVar4 + 0x98)) {
                  uVar12 = local_80 + *(int *)(lVar4 + 0x98);
                  if (uVar12 != 0) {
                    uVar7 = uVar12 + 1;
                    if (local_88 == (undefined1 *)0x0) {
                      if ((int)uVar7 < 0x10) {
                        uVar7 = 0x10;
                      }
                      local_88 = (undefined1 *)
                                 crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
                      *local_88 = 0;
                    }
                    else {
                      if (uVar7 <= (uint)local_78) goto LAB_1805270c8;
                      local_88 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_88,uVar7,0x10,0x13)
                      ;
                    }
                    uVar8 = FUN_18074b310(local_88);
                    local_78 = CONCAT44(local_78._4_4_,uVar8);
                  }
LAB_1805270c8:
                  memcpy(local_88 + local_80,*(void **)(lVar4 + 0x90),
                         (longlong)(*(int *)(lVar4 + 0x98) + 1));
                  local_80 = uVar12;
                }
                puVar17 = &DAT_180a6d643;
                if (*(undefined1 **)(*plVar20 + 8) != (undefined1 *)0x0) {
                  puVar17 = *(undefined1 **)(*plVar20 + 8);
                }
                log_message_default(DAT_180d91db0,"\tplatform_modules[%d]: %s - correct\n",iVar19,puVar17)
                ;
                bVar5 = false;
              }
              break;
            }
          }
          else if (iVar3 == 0) goto LAB_18052702e;
          iVar11 = iVar11 + 1;
          puVar16 = puVar16 + 4;
        } while ((ulonglong)(longlong)iVar11 < uVar13);
      }
      iVar19 = iVar19 + 1;
      puVar16 = local_70;
      plVar20 = plVar20 + 1;
    } while ((ulonglong)(longlong)iVar19 < uVar18);
  }
  uVar8 = (**(code **)(*DAT_180d9da28 + 0x78))(DAT_180d9da28,&local_90);
  local_90 = rglVarString::vftable;
  if (local_88 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  puVar6 = puStack_68;
  local_88 = (undefined1 *)0x0;
  local_78 = local_78 & 0xffffffff00000000;
  local_90 = rglString_base::vftable;
  for (puVar14 = puVar16; puVar14 != puVar6; puVar14 = puVar14 + 4) {
    (**(code **)*puVar14)(puVar14,0);
  }
  if (puVar16 != (undefined8 *)0x0) {
    FUN_18074b280(puVar16);
  }
  if (local_50 != (longlong *)0x0) {
    FUN_18074b280();
  }
  return uVar8;
}




/* FUN_180527200 @ 0x180527200 */

bool FUN_180527200(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*DAT_180d95e18 + 0x48);
  iVar2 = _Thrd_id();
  return iVar2 == iVar1;
}




/* FUN_180527260 @ 0x180527260 */

void FUN_180527260(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a0;
  undefined **local_98;
  longlong local_90;
  undefined4 local_80;
  undefined **local_78;
  longlong local_70;
  undefined4 local_60;
  undefined **local_58;
  longlong local_50;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  plVar1 = *(longlong **)(DAT_180d9d998 + 0x18);
  if (plVar1 != (longlong *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
    uVar3 = FUN_180722ca0(&local_58,param_4);
    uVar4 = FUN_180722ca0(&local_78,param_3);
    uVar5 = FUN_180722ca0(&local_98,param_2);
    uVar6 = FUN_180722ca0(&local_b8,param_1);
    (*pcVar2)(plVar1,uVar6,uVar5,uVar4,uVar3);
    local_b8 = rglVarString::vftable;
    if (local_b0 != 0) {
      FUN_18074b280();
    }
    local_b0 = 0;
    local_a0 = 0;
    local_b8 = rglString_base::vftable;
    local_98 = rglVarString::vftable;
    if (local_90 != 0) {
      FUN_18074b280();
    }
    local_90 = 0;
    local_80 = 0;
    local_98 = rglString_base::vftable;
    local_78 = rglVarString::vftable;
    if (local_70 != 0) {
      FUN_18074b280();
    }
    local_70 = 0;
    local_60 = 0;
    local_78 = rglString_base::vftable;
    local_58 = rglVarString::vftable;
    if (local_50 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_1805273d0 @ 0x1805273d0 */

void FUN_1805273d0(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18 [2];
  undefined4 local_38;
  longlong local_28;
  undefined8 *puStack_20;
  undefined1 *local_18;
  undefined1 *local_10;
  
  local_28 = DAT_180d95e48 + 8;
  puStack_20 = local_res18;
  local_18 = &LAB_180527a70;
  local_10 = &LAB_180527a10;
  local_38 = (undefined4)local_28;
  local_res18[0] = param_3;
  FUN_1801f1f90(local_38,param_1,param_2,param_4,0xffffffffffffffff,&local_28,0xfffffffffffffffe,
                &local_28);
  return;
}




/* FUN_180527450 @ 0x180527450 */

void FUN_180527450(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18 [2];
  undefined4 local_38;
  longlong local_28;
  undefined8 *puStack_20;
  undefined1 *local_18;
  undefined1 *local_10;
  
  local_28 = DAT_180d95e48 + 8;
  puStack_20 = local_res18;
  local_18 = &LAB_180527a30;
  local_10 = &LAB_180527a10;
  local_38 = (undefined4)local_28;
  local_res18[0] = param_3;
  FUN_1801f1f90(local_38,param_1,param_2,param_4,0xfffffffffffffffd,&local_28,0xfffffffffffffffe,
                &local_28);
  return;
}




/* FUN_1805274d0 @ 0x1805274d0 */

void FUN_1805274d0(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18 [2];
  undefined4 local_38;
  longlong local_28;
  undefined8 *puStack_20;
  undefined1 *local_18;
  undefined1 *local_10;
  
  local_28 = DAT_180d95e48 + 8;
  puStack_20 = local_res18;
  local_18 = &LAB_1805279d0;
  local_10 = &LAB_180527970;
  local_38 = (undefined4)local_28;
  local_res18[0] = param_3;
  FUN_1801f1f90(local_38,param_1,param_2,param_4,0xffffffffffffffff,&local_28,0xfffffffffffffffe,
                &local_28);
  return;
}




/* FUN_180527550 @ 0x180527550 */

void FUN_180527550(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18 [2];
  undefined4 local_38;
  longlong local_28;
  undefined8 *puStack_20;
  undefined1 *local_18;
  undefined1 *local_10;
  
  local_28 = DAT_180d95e48 + 8;
  puStack_20 = local_res18;
  local_18 = &LAB_180527990;
  local_10 = &LAB_180527970;
  local_38 = (undefined4)local_28;
  local_res18[0] = param_3;
  FUN_1801f1f90(local_38,param_1,param_2,param_4,0xfffffffffffffffd,&local_28,0xfffffffffffffffe,
                &local_28);
  return;
}




/* FUN_1805275d0 @ 0x1805275d0 */

void FUN_1805275d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  uVar1 = FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
  lVar2 = resource_find_meta_mesh_warn(DAT_180d91db8,uVar1,0);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  uVar5 = 0;
  local_28 = 0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  if ((lVar2 != 0) &&
     (lVar3 = *(longlong *)(lVar2 + 0x38), uVar6 = uVar5,
     *(longlong *)(lVar2 + 0x40) - lVar3 >> 4 != 0)) {
    do {
      if ((*(byte *)(uVar6 + 8 + lVar3) & 1) != 0) {
        FUN_1802223e0();
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      lVar3 = *(longlong *)(lVar2 + 0x38);
      uVar6 = uVar6 + 0x10;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(*(longlong *)(lVar2 + 0x40) - lVar3 >> 4)
            );
  }
  return;
}




/* FUN_1805276a0 @ 0x1805276a0 */

undefined4 FUN_1805276a0(void)

{
  undefined8 uVar1;
  undefined4 local_res8 [2];
  undefined1 local_res10 [8];
  undefined1 local_res18 [8];
  longlong **local_res20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong *local_30 [2];
  code *local_20;
  code *local_18;
  
  uVar1 = DAT_180d95ed8;
  local_res20 = local_30;
  local_20 = unclassified_proc_18023be70;
  local_18 = unclassified_proc_18023bce0;
  local_30[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
  *local_30[0] = (longlong)local_res8;
  local_30[0][1] = (longlong)local_res10;
  uStack_38 = (undefined4)uVar1;
  uStack_34 = (undefined4)((ulonglong)uVar1 >> 0x20);
  local_30[0][2] = (longlong)local_res18;
  *(undefined4 *)(local_30[0] + 3) = uStack_38;
  *(undefined4 *)((longlong)local_30[0] + 0x1c) = uStack_34;
  render_thread_run_blocking(local_30);
  return local_res8[0];
}




/* FUN_180527740 @ 0x180527740 */

undefined4
FUN_180527740(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined **local_30;
  longlong local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = 0;
  local_20 = 0;
  uVar1 = (**(code **)(*DAT_180d9da28 + 0x78))
                    (DAT_180d9da28,&local_30,param_3,param_4,0xfffffffffffffffe);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_1805277e0 @ 0x1805277e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1805277e0(undefined8 param_1,int param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined1 auStack_c8 [32];
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [32];
  ulonglong local_28;
  
  local_68 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  FUN_180722ca0(&local_a8,param_1);
  FUN_18018dd10();
  local_a8 = rglVarString::vftable;
  if (local_a0 != 0) {
    FUN_18074b280();
  }
  local_a0 = 0;
  local_90 = 0;
  local_a8 = rglString_base::vftable;
  uVar4 = (longlong)local_80 - (longlong)local_88 >> 5;
  if (uVar4 == 0) {
    pcVar1 = *(code **)(*DAT_180d9da28 + 0x78);
    local_60 = rglConstString<32>::vftable;
    local_58 = local_48;
    local_48[0] = '\0';
    local_50 = 0;
    strcpy_s(local_48,0x20,"");
    uVar3 = (*pcVar1)(DAT_180d9da28,&local_60);
    local_60 = rglString_base::vftable;
    puVar2 = local_88;
  }
  else {
    uVar3 = (**(code **)(*DAT_180d9da28 + 0x78))
                      (DAT_180d9da28,
                       local_88 + (longlong)(int)((ulonglong)(longlong)param_2 % uVar4) * 4);
    puVar2 = local_88;
  }
  for (; puVar2 != local_80; puVar2 = puVar2 + 4) {
    (**(code **)*puVar2)(puVar2,0);
  }
  if (local_88 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  return uVar3;
}




/* FUN_180527ae0 @ 0x180527ae0 */

undefined4 * FUN_180527ae0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined8 local_28;
  
  uVar8 = 0xfffffffffffffffe;
  plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x128,8,3,0xfffffffffffffffe);
  rgl_view_output_register(plVar5);
  *plVar5 = (longlong)rglVideo_player_view::vftable;
  plVar5[0x23] = 0;
  plVar5[0x24] = 0;
  *(undefined4 *)(plVar5 + 0x1e) = 0xff000000;
  if ((DAT_180d8dcd0 == '\0') && (DAT_180d8dcc6 == '\0')) {
    uVar8 = crash_write_dump(DAT_180d9d9a8,0x398,8,3,uVar8);
    lVar6 = video_player_vpx_construct(uVar8);
    plVar5[0x22] = lVar6;
  }
  else {
    plVar5[0x22] = 0;
  }
  (**(code **)(*plVar5 + 0x28))(plVar5);
  local_40 = rglVarString::vftable;
  local_28 = 0;
  uStack_38 = (char *)0x0;
  local_30 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  uStack_38 = pcVar7;
  uVar3 = FUN_18074b310(pcVar7);
  uVar2 = s_VideoPlayerView_180b11880._12_4_;
  uVar1 = s_VideoPlayerView_180b11880._8_4_;
  uVar4 = s_VideoPlayerView_180b11880._4_4_;
  *(undefined4 *)pcVar7 = s_VideoPlayerView_180b11880._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar4;
  *(undefined4 *)(pcVar7 + 8) = uVar1;
  *(undefined4 *)(pcVar7 + 0xc) = uVar2;
  local_30 = 0xf;
  local_28._0_4_ = uVar3;
  FUN_180722f70(plVar5 + 4,&local_40);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  uStack_38 = (char *)0x0;
  local_28 = (ulonglong)local_28._4_4_ << 0x20;
  local_40 = rglString_base::vftable;
  uVar4 = (**(code **)(*plVar5 + 8))(plVar5);
  local_40 = (undefined **)plVar5;
  uStack_38._0_4_ = uVar4;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  *param_1 = (undefined4)local_40;
  param_1[1] = local_40._4_4_;
  param_1[2] = (undefined4)uStack_38;
  param_1[3] = uStack_38._4_4_;
  (**(code **)(*plVar5 + 0x38))(plVar5);
  return param_1;
}




/* FUN_180527c90 @ 0x180527c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180527c90(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined1 param_5)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 auStack_428 [32];
  undefined1 local_408;
  undefined **local_3f8;
  char *local_3f0;
  undefined4 local_3e8;
  undefined4 local_3e0;
  undefined **local_3d8;
  char *local_3d0;
  undefined4 local_3c8;
  undefined8 local_3b8;
  undefined ***local_3b0;
  undefined ***local_3a8;
  undefined ***local_3a0;
  undefined ***local_398;
  undefined **local_390;
  char *local_388;
  undefined4 local_380;
  char local_378 [256];
  undefined **local_278;
  char *local_270;
  undefined4 local_268;
  char local_260 [520];
  ulonglong local_58;
  
  local_3b8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_428;
  FUN_180722ca0(&local_3d8);
  lVar2 = path_expand_base(&local_278,&local_3d8);
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(lVar2 + 8);
  }
  (*(code *)local_3d8[2])(&local_3d8,puVar3);
  local_278 = rglString_base::vftable;
  FUN_180722ca0(&local_3f8,param_3);
  lVar2 = path_expand_base(&local_278,&local_3f8);
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(lVar2 + 8);
  }
  (*(code *)local_3f8[2])(&local_3f8,puVar3);
  local_278 = rglString_base::vftable;
  if (param_1 != 0) {
    local_3b0 = &local_278;
    local_278 = rglConstString<256>::vftable;
    local_270 = local_260;
    local_260[0] = '\0';
    local_268 = local_3e8;
    pcVar4 = "";
    if (local_3f0 != (char *)0x0) {
      pcVar4 = local_3f0;
    }
    strcpy_s(local_260,0x100,pcVar4);
    local_3a8 = &local_278;
    local_3a0 = &local_390;
    local_390 = rglConstString<256>::vftable;
    local_388 = local_378;
    local_378[0] = '\0';
    local_380 = local_3c8;
    pcVar4 = "";
    if (local_3d0 != (char *)0x0) {
      pcVar4 = local_3d0;
    }
    strcpy_s(local_378,0x100,pcVar4);
    local_398 = &local_390;
    plVar1 = *(longlong **)(param_1 + 0x110);
    if (plVar1 != (longlong *)0x0) {
      local_408 = param_5;
      (**(code **)(*plVar1 + 8))(plVar1,&local_390,&local_278,param_4);
    }
    local_390 = rglString_base::vftable;
  }
  local_3f8 = rglVarString::vftable;
  if (local_3f0 != (char *)0x0) {
    FUN_18074b280();
  }
  local_3f0 = (char *)0x0;
  local_3e0 = 0;
  local_3f8 = rglString_base::vftable;
  local_3d8 = rglVarString::vftable;
  if (local_3d0 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180527ef0 @ 0x180527ef0 */

void FUN_180527ef0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  
  if ((param_1 != 0) && (plVar1 = *(longlong **)(param_1 + 0x110), plVar1 != (longlong *)0x0)) {
    if ((undefined **)*plVar1 == rglVideo_player_vpx::vftable) {
      *(uint *)(plVar1 + 0x24) = *(uint *)(plVar1 + 0x24) & 0xfffffffd;
      if ((((longlong *)plVar1[0x4f] != (longlong *)0x0) &&
          (cVar2 = (**(code **)(*(longlong *)plVar1[0x4f] + 0xe0))(), cVar2 != '\0')) &&
         (cVar2 = (**(code **)(*(longlong *)plVar1[0x4f] + 0x88))(), cVar2 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x000180527f64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(longlong *)plVar1[0x4f] + 0x70))();
        return;
      }
    }
    else {
      (*(code *)((undefined **)*plVar1)[4])(plVar1);
    }
  }
  return;
}




/* FUN_180527f80 @ 0x180527f80 */

bool FUN_180527f80(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  
  if (param_1 == 0) {
    return true;
  }
  plVar1 = *(longlong **)(param_1 + 0x110);
  if (plVar1 != (longlong *)0x0) {
    if ((undefined **)*plVar1 == rglVideo_player_vpx::vftable) {
      return (*(uint *)(plVar1 + 0x24) >> 1 & 1) == 0;
    }
    cVar2 = (*(code *)((undefined **)*plVar1)[3])();
    return cVar2 == '\0';
  }
  return true;
}




/* FUN_1805280b0 @ 0x1805280b0 */

void FUN_1805280b0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = *(longlong **)(param_1 + 0x58);
  *(longlong **)(param_1 + 0x58) = param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}




/* FUN_180528180 @ 0x180528180 */

void FUN_180528180(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined **local_30;
  longlong local_28;
  
  uVar4 = 0xfffffffffffffffe;
  lVar2 = FUN_180722ca0(&local_30);
  pcVar1 = *(code **)(*(longlong *)(param_1 + 0xa8) + 0x10);
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(lVar2 + 8);
  }
  (*pcVar1)((longlong *)(param_1 + 0xa8),puVar3,pcVar1,param_4,uVar4);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180528200 @ 0x180528200 */

void FUN_180528200(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined **local_30;
  longlong local_28;
  
  uVar4 = 0xfffffffffffffffe;
  lVar2 = FUN_180722ca0(&local_30);
  pcVar1 = *(code **)(*(longlong *)(param_1 + 200) + 0x10);
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(lVar2 + 8);
  }
  (*pcVar1)((longlong *)(param_1 + 200),puVar3,pcVar1,param_4,uVar4);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* prt_probe_visibility_atlas @ 0x180528290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * prt_probe_visibility_atlas(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_118 [32];
  longlong *local_f8;
  longlong *local_f0;
  undefined4 local_e8;
  int local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined1 local_d4;
  undefined2 local_d3;
  undefined1 local_d1;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 *local_c0;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a0 [136];
  ulonglong local_18;
  
  local_c8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0x21;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0x21;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x21;
  param_1[1] = param_2;
  local_f8 = (longlong *)&DAT_80000000c0;
  *(undefined1 **)((longlong)param_1 + 0x7c) = &DAT_80000000c0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0x10;
  local_e8 = 0xc00;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xc00;
  local_e4 = *(int *)(param_1 + 0x10) << 4;
  *(int *)(param_1 + 0xf) = local_e4;
  *(undefined4 *)(param_1 + 0xe) = 0;
  local_e0 = 1;
  local_d3 = 1;
  local_d1 = 0;
  local_d8 = DAT_180b26e1c;
  local_d4 = 0x8a;
  local_dc = 0x1a;
  local_d0 = *(undefined4 *)(*(longlong *)(param_2 + 0x88) + 0xc0);
  local_b8 = rglConstString<128>::vftable;
  local_b0 = local_a0;
  local_a0[0] = '\0';
  local_a8 = 0x1a;
  local_c0 = param_1;
  strcpy_s(local_a0,0x80,"prt_probe_visibility_atlas");
  puVar2 = (undefined8 *)depth_texture_pool_acquire(extraout_XMM0_Da,&local_f8,&local_b8,&local_e8);
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_f0 = (longlong *)param_1[2];
  param_1[2] = uVar1;
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x38))();
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  local_b8 = rglString_base::vftable;
  *(undefined1 *)(param_1 + 0x15) = 1;
  local_f0 = (longlong *)param_1[8];
  param_1[8] = 0;
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x38))();
  }
  local_f0 = (longlong *)param_1[7];
  param_1[7] = 0;
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x38))();
  }
  local_f0 = (longlong *)param_1[9];
  param_1[9] = 0;
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x38))();
  }
  *param_1 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  return param_1;
}




/* FUN_180528500 @ 0x180528500 */

void FUN_180528500(longlong param_1)

{
  FUN_18052b390(*(undefined8 *)(param_1 + 0xb0));
  *(undefined8 *)(param_1 + 0xb0) = 0;
  FUN_18052b390(*(undefined8 *)(param_1 + 0xb8));
  *(undefined8 *)(param_1 + 0xb8) = 0;
  FUN_1805288a0(param_1);
  if (*(longlong *)(param_1 + 0x88) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    FUN_18074b280();
  }
  if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x38) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x38) + 0x38))();
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
  }
  if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  return;
}




/* prt_probe_visibility_data_buffers @ 0x1805285e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void prt_probe_visibility_data_buffers(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  longlong lVar7;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_188 [32];
  undefined4 local_168;
  undefined4 local_160;
  undefined4 local_158;
  undefined4 local_150;
  int local_148;
  longlong *local_140;
  undefined1 local_138;
  undefined4 local_130;
  undefined4 local_128;
  longlong *local_120;
  longlong *local_118;
  longlong *local_110;
  undefined8 local_108;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [72];
  undefined **local_98;
  char *pcStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  char cStack_80;
  undefined7 uStack_7f;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  uVar1 = DAT_180d95e20;
  local_108 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  lVar7 = 0;
  local_128 = 0;
  iVar2 = (int)(*(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x18) >> 4);
  iVar6 = iVar2 * 0x60;
  local_f8 = rglConstString<64>::vftable;
  local_f0 = local_e0;
  local_e0[0] = '\0';
  local_e8 = 0x1c;
  strcpy_s(local_e0,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0(extraout_XMM0_Da,iVar6,&local_f8);
  local_f8 = rglString_base::vftable;
  lVar4 = crash_write_dump(DAT_180d9d9a8,iVar6,0x10,3);
  FUN_18052b720(uVar1,&local_120);
  local_120[2] = lVar4;
  *(int *)(local_120 + 3) = iVar6;
  *(int *)((longlong)local_120 + 0x1c) = iVar6;
  *(undefined1 *)(local_120 + 4) = 0;
  local_128 = 1;
  lVar4 = (longlong)iVar2;
  if (0 < iVar2) {
    do {
      iVar6 = (int)*(float *)(lVar7 + 0xc + *(longlong *)(param_1 + 0x18));
      FUN_18052b1c0(param_1,iVar6,&local_98);
      puVar5 = (undefined8 *)((longlong)iVar6 * 0x60 + local_120[2]);
      *puVar5 = local_98;
      puVar5[1] = pcStack_90;
      puVar5[2] = CONCAT44(uStack_84,local_88);
      puVar5[3] = CONCAT71(uStack_7f,cStack_80);
      puVar5[4] = local_78;
      puVar5[5] = uStack_70;
      puVar5[6] = local_68;
      puVar5[7] = uStack_60;
      *(undefined4 *)(puVar5 + 8) = local_58;
      *(undefined4 *)((longlong)puVar5 + 0x44) = uStack_54;
      *(undefined4 *)(puVar5 + 9) = uStack_50;
      *(undefined4 *)((longlong)puVar5 + 0x4c) = uStack_4c;
      puVar5[10] = local_48;
      puVar5[0xb] = uStack_40;
      lVar7 = lVar7 + 0x10;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  plVar3 = local_120;
  local_98 = rglConstString<64>::vftable;
  pcStack_90 = &cStack_80;
  cStack_80 = '\0';
  local_88 = 0x19;
  strcpy_s(&cStack_80,0x40,"prt_probe_visibility_data");
  lVar7 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x88);
  local_130 = 1;
  local_138 = 1;
  local_140 = plVar3;
  local_150 = 0x60;
  local_158 = 0;
  local_160 = 1;
  local_168 = 0x41;
  local_148 = iVar2;
  puVar5 = (undefined8 *)gpu_buffer_pool_acquire(lVar7,&local_110,*(undefined4 *)(lVar7 + 0xc0),&local_98);
  lVar7 = *(longlong *)(param_1 + 8);
  uVar1 = *puVar5;
  *puVar5 = 0;
  local_118 = *(longlong **)(lVar7 + 0x1d8);
  *(undefined8 *)(lVar7 + 0x1d8) = uVar1;
  if (local_118 != (longlong *)0x0) {
    (**(code **)(*local_118 + 0x38))();
  }
  if (local_110 != (longlong *)0x0) {
    (**(code **)(*local_110 + 0x38))();
  }
  local_98 = rglString_base::vftable;
  local_128 = 0;
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x38))();
  }
  return;
}




/* FUN_1805288a0 @ 0x1805288a0 */

void FUN_1805288a0(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar1 = *param_1;
  uVar4 = 0;
  if (lVar1 == 0) {
    *param_1 = 0;
    return;
  }
  uVar2 = *(ulonglong *)(lVar1 + -0x10);
  uVar3 = uVar2 >> 0x20;
  if ((int)(uVar2 >> 0x20) != 0) {
    do {
      if (*(longlong *)(uVar4 + lVar1) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar4 + lVar1) = 0;
      uVar3 = uVar3 - 1;
      uVar4 = (ulonglong)(uint)((int)uVar4 + (int)uVar2);
    } while (uVar3 != 0);
  }
  FUN_18074b280(lVar1 + -0x10);
  *param_1 = 0;
  return;
}




/* prt_visibility_probe_setup @ 0x180528950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void prt_visibility_probe_setup(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *_Dst;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *_Src;
  longlong *plVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined4 uVar17;
  longlong *plVar18;
  longlong lVar19;
  float *pfVar20;
  longlong lVar21;
  int iVar22;
  undefined4 *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auStack_4e8 [32];
  undefined1 *local_4c8;
  undefined4 local_4c0;
  undefined4 local_4b8;
  undefined4 local_4b0;
  undefined4 local_4a8;
  longlong *local_4a0;
  undefined1 local_498;
  undefined4 local_490;
  longlong *local_488;
  float local_480;
  longlong *local_478;
  longlong *local_470;
  longlong *local_468;
  longlong *local_460;
  longlong *local_458;
  longlong local_450;
  undefined1 *local_448;
  float fStack_440;
  undefined4 uStack_43c;
  float local_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float local_428;
  float fStack_424;
  float fStack_420;
  undefined4 uStack_41c;
  float local_418;
  float fStack_414;
  float fStack_410;
  undefined4 uStack_40c;
  undefined1 *local_400;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  undefined8 local_3e8;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  float local_3b8;
  float fStack_3b4;
  float fStack_3b0;
  undefined4 uStack_3ac;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined1 local_398 [12];
  undefined4 local_38c;
  undefined4 local_37c;
  undefined4 local_36c;
  undefined4 local_35c;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined1 local_318 [16];
  undefined **local_308;
  ulonglong *puStack_300;
  undefined8 local_2f8;
  ulonglong uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined **local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char local_2b0 [72];
  undefined1 local_268 [80];
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined8 local_150;
  undefined4 local_148;
  undefined1 local_144;
  undefined1 local_118 [4];
  undefined1 local_114 [92];
  ulonglong local_b8;
  
  local_3e8 = 0xfffffffffffffffe;
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_4e8;
  plVar18 = (longlong *)(*(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x18) >> 4);
  local_488 = plVar18;
  uVar24 = gpu_dump_non_pooled_buffers_alt(param_1,&local_460,(ulonglong)plVar18 & 0xffffffff);
  plVar12 = (longlong *)local_460[2];
  local_478 = plVar12;
  uVar24 = resource_buffers_non_pooled(uVar24,&local_468,(ulonglong)plVar18 & 0xffffffff);
  resource_buffers_non_pooled_2(uVar24,&local_470,(ulonglong)plVar18 & 0xffffffff);
  uVar9 = _DAT_180b283f8;
  uVar8 = _DAT_180b283f0;
  uVar7 = _UNK_180b283e8;
  uVar24 = _DAT_180b283e0;
  local_480 = 0.0;
  local_458 = (longlong *)(longlong)(int)plVar18;
  if (0 < (int)plVar18) {
    local_450 = 0;
    local_438 = 1.0;
    fStack_434 = 1.0;
    fStack_42c = 1.0;
    uStack_40c = DAT_180b27598;
    uStack_41c = 0x3f800000;
    do {
      lVar19 = local_450;
      iVar22 = 0;
      pfVar20 = (float *)(*(longlong *)(param_1 + 0x18) + local_450 * 0x10);
      fVar1 = *pfVar20;
      fVar2 = pfVar20[1];
      uVar6 = *(undefined8 *)pfVar20;
      local_448 = *(undefined1 **)pfVar20;
      fVar3 = pfVar20[2];
      fVar4 = pfVar20[3];
      uStack_43c = 0x3f800000;
      pfVar20 = (float *)(plVar12 + local_450 * 2);
      *pfVar20 = fVar1;
      pfVar20[1] = fVar2;
      pfVar20[2] = fVar3;
      pfVar20[3] = 1.0;
      pfVar20 = (float *)(local_450 * 0x70 + local_468[2]);
      lVar21 = local_450 * 0x1e0 + local_470[2];
      *pfVar20 = fVar1;
      pfVar20[1] = fVar2;
      pfVar20[2] = fVar3;
      pfVar20[3] = 1.0;
      *(undefined8 *)(pfVar20 + 4) = uVar8;
      *(undefined8 *)(pfVar20 + 6) = uVar9;
      *(undefined8 *)(pfVar20 + 8) = uVar8;
      *(undefined8 *)(pfVar20 + 10) = uVar9;
      *(undefined8 *)(pfVar20 + 0xc) = uVar24;
      *(undefined8 *)(pfVar20 + 0xe) = uVar7;
      fStack_430 = (float)(int)local_480;
      pfVar20[0x10] = local_438;
      pfVar20[0x11] = fStack_434;
      pfVar20[0x12] = fStack_430;
      pfVar20[0x13] = fStack_42c;
      *(undefined8 *)(pfVar20 + 0x14) = uVar8;
      *(undefined8 *)(pfVar20 + 0x16) = uVar9;
      pfVar20[0x18] = local_480;
      fStack_440 = fVar3;
      FUN_18052b1c0(param_1,(int)fVar4,local_118);
      puVar11 = (undefined8 *)(lVar21 + 0x60);
      puVar23 = (undefined4 *)(lVar21 + 8);
      local_400 = local_118 + -lVar21;
      local_448 = local_114 + -lVar21;
      uVar5 = CONCAT44(uStack_41c,fVar3);
      local_428 = fVar1;
      fStack_424 = fVar2;
      fStack_420 = fVar3;
      do {
        puVar23[-2] = *(undefined4 *)((longlong)puVar23 + (longlong)local_400);
        puVar23[-1] = *(undefined4 *)((longlong)puVar23 + (longlong)local_448);
        *puVar23 = *(undefined4 *)(local_400 + -8 + (longlong)puVar23);
        puVar23[1] = *(undefined4 *)(local_448 + -8 + (longlong)puVar23);
        puVar13 = local_268;
        lVar21 = 6;
        do {
          asset_metadata_get_self(puVar13);
          puVar13 = puVar13 + 0x20;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
        local_1a8 = _DAT_180ae2670;
        uStack_1a0 = _UNK_180ae2678;
        local_198 = _DAT_180ae2680;
        uStack_190 = _UNK_180ae2688;
        local_188 = _DAT_180ae2690;
        uStack_180 = _UNK_180ae2698;
        local_178 = _DAT_180ae26a0;
        uStack_174 = _UNK_180ae26a4;
        uStack_170 = _UNK_180ae26a8;
        uStack_16c = _UNK_180ae26ac;
        local_168 = 1;
        local_164 = 0xbf800000;
        local_160 = 0x3f800000;
        local_158 = 0xbf800000;
        local_15c = 0x3f800000;
        local_154 = 0x3f800000;
        local_150 = 0x447a0000;
        local_148 = 0x3f800000;
        uVar25 = FUN_1802c8100(local_268);
        local_144 = 0;
        local_4c8 = local_318;
        FUN_18039c530(uVar25,iVar22,&local_3f8,&local_3d8);
        fStack_410 = fVar3 + local_3f0;
        fStack_414 = fVar2 + local_3f4;
        local_418 = fVar1 + local_3f8;
        local_3c8 = local_3d8;
        uStack_3c0 = uStack_3d0;
        uStack_3ac = uStack_40c;
        local_3b8 = local_418;
        fStack_3b4 = fStack_414;
        fStack_3b0 = fStack_410;
        local_3a8 = uVar6;
        uStack_3a0 = uVar5;
        FUN_1802c8c10(local_268,&local_3a8,&local_3b8,&local_3c8);
        local_148 = 0x3f800000;
        local_168 = 1;
        local_154 = 0x3c23d70a;
        local_150 = 0x3fc90fdb41200000;
        local_164 = 0xbc23d70a;
        local_160 = 0x3c23d70a;
        local_158 = 0xbc23d70a;
        local_15c = 0x3c23d70a;
        FUN_1802c8100(local_268);
        FUN_1802c96e0(&local_1a8,local_398);
        local_38c = 0;
        local_37c = 0;
        local_36c = 0;
        local_35c = 0x3f800000;
        uVar25 = FUN_1802c7c20(local_268,&local_2c8,0);
        matrix4_multiply(local_398,&local_358,uVar25);
        *puVar11 = local_358;
        puVar11[1] = uStack_350;
        puVar11[2] = local_348;
        puVar11[3] = uStack_340;
        puVar11[4] = local_338;
        puVar11[5] = uStack_330;
        *(undefined4 *)(puVar11 + 6) = local_328;
        *(undefined4 *)((longlong)puVar11 + 0x34) = uStack_324;
        *(undefined4 *)(puVar11 + 7) = uStack_320;
        *(undefined4 *)((longlong)puVar11 + 0x3c) = uStack_31c;
        if (lVar19 == 0) {
          local_308 = (undefined **)0x0;
          puStack_300 = (ulonglong *)0x0;
          local_2f8 = 0;
          uStack_2f0 = 0;
          local_2e8 = 0;
          uStack_2e0 = 0;
          local_2d8 = 0;
          uStack_2d0 = 0;
          puVar14 = *(undefined8 **)(param_1 + 0x58);
          if (puVar14 < *(undefined8 **)(param_1 + 0x60)) {
            *(undefined8 **)(param_1 + 0x58) = puVar14 + 8;
            *puVar14 = 0;
            puVar14[1] = 0;
            puVar14[2] = 0;
            puVar14[3] = 0;
            puVar14[4] = 0;
            puVar14[5] = 0;
            puVar14[6] = 0;
            puVar14[7] = 0;
            puVar15 = *(undefined8 **)(param_1 + 0x58);
          }
          else {
            _Src = *(undefined8 **)(param_1 + 0x50);
            lVar19 = (longlong)puVar14 - (longlong)_Src >> 6;
            if (lVar19 == 0) {
              lVar19 = 1;
LAB_180528e34:
              _Dst = (undefined8 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar19 << 6,*(undefined1 *)(param_1 + 0x68));
              puVar14 = *(undefined8 **)(param_1 + 0x58);
              _Src = *(undefined8 **)(param_1 + 0x50);
            }
            else {
              lVar19 = lVar19 * 2;
              if (lVar19 != 0) goto LAB_180528e34;
              _Dst = (undefined8 *)0x0;
            }
            puVar15 = _Dst;
            if (_Src != puVar14) {
              pvVar10 = memmove(_Dst,_Src,(longlong)puVar14 - (longlong)_Src);
              puVar15 = (undefined8 *)
                        (((longlong)puVar14 - (longlong)_Src & 0xffffffffffffffc0U) +
                        (longlong)pvVar10);
            }
            *puVar15 = local_308;
            puVar15[1] = puStack_300;
            puVar15[2] = local_2f8;
            puVar15[3] = uStack_2f0;
            puVar15[4] = local_2e8;
            puVar15[5] = uStack_2e0;
            *(undefined4 *)(puVar15 + 6) = (undefined4)local_2d8;
            *(undefined4 *)((longlong)puVar15 + 0x34) = local_2d8._4_4_;
            *(undefined4 *)(puVar15 + 7) = (undefined4)uStack_2d0;
            *(undefined4 *)((longlong)puVar15 + 0x3c) = uStack_2d0._4_4_;
            puVar15 = puVar15 + 8;
            if (*(longlong *)(param_1 + 0x50) != 0) {
              FUN_18074b280();
            }
            *(undefined8 **)(param_1 + 0x50) = _Dst;
            *(undefined8 **)(param_1 + 0x58) = puVar15;
            *(undefined8 **)(param_1 + 0x60) = _Dst + lVar19 * 8;
            lVar19 = local_450;
          }
          lVar21 = *(longlong *)(param_1 + 0x50);
          uVar16 = (longlong)puVar15 - lVar21 & 0xffffffffffffffc0;
          puVar14 = (undefined8 *)((uVar16 - 0x40) + lVar21);
          *puVar14 = local_218;
          puVar14[1] = uStack_210;
          puVar14 = (undefined8 *)((uVar16 - 0x30) + lVar21);
          *puVar14 = local_1f8;
          puVar14[1] = uStack_1f0;
          puVar14 = (undefined8 *)((uVar16 - 0x20) + lVar21);
          *puVar14 = local_1d8;
          puVar14[1] = uStack_1d0;
          puVar14 = (undefined8 *)((uVar16 - 0x10) + lVar21);
          *puVar14 = local_1b8;
          puVar14[1] = uStack_1b0;
        }
        iVar22 = iVar22 + 1;
        puVar23 = puVar23 + 4;
        puVar11 = puVar11 + 8;
      } while (iVar22 < 6);
      local_480 = (float)((int)local_480 + 1);
      local_450 = lVar19 + 1;
      plVar12 = local_478;
      plVar18 = local_488;
    } while (local_450 < (longlong)local_458);
  }
  plVar12 = local_468;
  local_308 = rglConstString<32>::vftable;
  puStack_300 = &uStack_2f0;
  uStack_2f0 = uStack_2f0 & 0xffffffffffffff00;
  local_2f8 = CONCAT44((int)((ulonglong)local_2f8 >> 0x20),0x1b);
  strcpy_s((char *)&uStack_2f0,0x20,"prt_visibility_probe_params");
  lVar19 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x88);
  local_490 = 1;
  local_498 = 1;
  local_4a0 = plVar12;
  uVar17 = SUB84(plVar18,0);
  local_4b0 = 0x70;
  local_4b8 = 0;
  local_4c0 = 1;
  local_4c8 = (undefined1 *)CONCAT44(local_4c8._4_4_,0x41);
  local_4a8 = uVar17;
  puVar11 = (undefined8 *)gpu_buffer_pool_acquire(lVar19,&local_478,*(undefined4 *)(lVar19 + 0xc0),&local_308)
  ;
  uVar24 = *puVar11;
  *puVar11 = 0;
  local_488 = *(longlong **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = uVar24;
  if (local_488 != (longlong *)0x0) {
    (**(code **)(*local_488 + 0x38))();
  }
  if (local_478 != (longlong *)0x0) {
    (**(code **)(*local_478 + 0x38))();
  }
  plVar12 = local_470;
  local_308 = rglString_base::vftable;
  local_2c8 = rglConstString<64>::vftable;
  local_2c0 = local_2b0;
  local_2b0[0] = '\0';
  local_2b8 = 0x22;
  strcpy_s(local_2b0,0x40,"prt_visibility_probe_shadow_params");
  lVar19 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x88);
  local_490 = 1;
  local_498 = 1;
  local_4a0 = plVar12;
  local_4b0 = 0x1e0;
  local_4b8 = 0;
  local_4c0 = 1;
  local_4c8 = (undefined1 *)CONCAT44(local_4c8._4_4_,0x41);
  local_4a8 = uVar17;
  puVar11 = (undefined8 *)gpu_buffer_pool_acquire(lVar19,&local_458,*(undefined4 *)(lVar19 + 0xc0),&local_2c8)
  ;
  uVar24 = *puVar11;
  *puVar11 = 0;
  local_488 = *(longlong **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = uVar24;
  if (local_488 != (longlong *)0x0) {
    (**(code **)(*local_488 + 0x38))();
  }
  if (local_458 != (longlong *)0x0) {
    (**(code **)(*local_458 + 0x38))();
  }
  plVar12 = local_460;
  local_2c8 = rglString_base::vftable;
  local_308 = rglConstString<32>::vftable;
  puStack_300 = &uStack_2f0;
  uStack_2f0 = uStack_2f0 & 0xffffffffffffff00;
  local_2f8 = CONCAT44((int)((ulonglong)local_2f8 >> 0x20),0x1e);
  strcpy_s((char *)&uStack_2f0,0x20,"prt_visibility_probe_positions");
  lVar19 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x88);
  local_490 = 1;
  local_498 = 1;
  local_4a0 = plVar12;
  local_4b0 = 0x10;
  local_4b8 = 0x22;
  local_4c0 = 1;
  local_4c8 = (undefined1 *)CONCAT44(local_4c8._4_4_,1);
  local_4a8 = uVar17;
  puVar11 = (undefined8 *)gpu_buffer_pool_acquire(lVar19,&local_478,*(undefined4 *)(lVar19 + 0xc0),&local_308)
  ;
  uVar24 = *puVar11;
  *puVar11 = 0;
  local_488 = *(longlong **)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x48) = uVar24;
  if (local_488 != (longlong *)0x0) {
    (**(code **)(*local_488 + 0x38))();
  }
  if (local_478 != (longlong *)0x0) {
    (**(code **)(*local_478 + 0x38))();
  }
  local_308 = rglString_base::vftable;
  if (local_470 != (longlong *)0x0) {
    (**(code **)(*local_470 + 0x38))();
  }
  if (local_468 != (longlong *)0x0) {
    (**(code **)(*local_468 + 0x38))();
  }
  if (local_460 != (longlong *)0x0) {
    (**(code **)(*local_460 + 0x38))();
  }
  return;
}




/* prt_scene_visibility_renderer_init @ 0x1805292d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void prt_scene_visibility_renderer_init(longlong *param_1,longlong param_2)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  ulonglong *puVar11;
  undefined8 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  longlong lVar15;
  char *pcVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
  undefined8 *puVar20;
  longlong *plVar21;
  undefined4 *puVar22;
  byte bVar23;
  int iVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined1 auStack_328 [32];
  undefined8 *local_308;
  longlong **local_300;
  undefined4 *local_2f8;
  int local_2f0 [2];
  longlong local_2e8;
  longlong **local_2e0;
  int local_2d8;
  int local_2d4;
  undefined8 *local_2d0;
  undefined8 *puStack_2c8;
  undefined8 *local_2c0;
  undefined4 local_2b8;
  longlong *local_2b0;
  undefined4 **ppuStack_2a8;
  longlong *local_2a0;
  longlong *plStack_298;
  undefined4 **local_290;
  int *piStack_288;
  longlong *local_280;
  longlong **local_278;
  longlong *local_270;
  longlong *local_268;
  longlong *local_260;
  longlong *local_258;
  longlong *local_250;
  longlong *local_248;
  undefined4 *local_240;
  longlong local_238;
  longlong local_230;
  undefined4 *local_228;
  longlong local_220;
  longlong local_218 [2];
  undefined8 local_208;
  undefined4 local_200;
  undefined2 local_1fc;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined1 local_1e4;
  undefined4 local_1e0;
  undefined8 local_1dc;
  undefined8 local_1d4;
  undefined2 local_1cc;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined2 local_1a4;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined1 local_190;
  longlong local_188;
  longlong *local_178 [2];
  undefined1 *local_168;
  undefined1 *local_160;
  longlong *local_158 [2];
  code *local_148;
  code *local_140;
  longlong *local_138 [2];
  code *local_128;
  code *local_120;
  longlong *local_118 [2];
  code *local_108;
  code *local_100;
  undefined8 local_f8;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_328;
  if ((param_1[0xb] - param_1[10] & 0xffffffffffffffc0U) == 0) {
    return;
  }
  local_2e8 = param_2;
  local_2f8 = (undefined4 *)alloc_frame_render_context();
  bVar23 = 0;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x28;
  strcpy_s(local_d0,0x80,"rglPrt_scene_loading_visibility_renderer");
  pcVar16 = "";
  if (local_e0 != (char *)0x0) {
    pcVar16 = local_e0;
  }
  (**(code **)(*(longlong *)(local_2f8 + 0x2148) + 0x10))(local_2f8 + 0x2148,pcVar16);
  local_e8 = rglString_base::vftable;
  *local_2f8 = 0x20;
  *(undefined1 *)((longlong)local_2f8 + 0xea25) = 1;
  local_2f8[0x5b0c] = 0;
  local_2f8[0x5b0d] = 0;
  local_2f8[0x5b0e] = (float)*(int *)((longlong)param_1 + 0x74);
  local_2f8[0x5b0f] = (float)(int)param_1[0xf];
  local_2f8[0x5b10] = 0;
  local_2f8[0x5b11] = 0x3f800000;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)(local_2f8 + 0x3c) = _DAT_180ae2670;
  *(undefined8 *)(local_2f8 + 0x3e) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)(local_2f8 + 0x40) = _DAT_180ae2680;
  *(undefined8 *)(local_2f8 + 0x42) = uVar3;
  uVar3 = _UNK_180ae2698;
  *(undefined8 *)(local_2f8 + 0x44) = _DAT_180ae2690;
  *(undefined8 *)(local_2f8 + 0x46) = uVar3;
  uVar3 = _UNK_180ae26a8;
  *(undefined8 *)(local_2f8 + 0x48) = _DAT_180ae26a0;
  *(undefined8 *)(local_2f8 + 0x4a) = uVar3;
  FUN_1802c8100();
  *(undefined1 *)(local_2f8 + 8) = 1;
  local_2f8[0x3a91] = 0xffffffff;
  local_2f8[1] = 0x10100;
  if ((char)param_1[0x15] != '\0') {
    local_2f8[1] = local_2f8[1] | 2;
    *(undefined1 *)(param_1 + 0x15) = 0;
  }
  local_2f8[0x5b42] = DAT_180d0093c;
  *(undefined1 *)((longlong)local_2f8 + 0x16c4f) = 0;
  refcounted_ptr_copy_assign(local_2f8 + 2,DAT_180d91d18 + 0x1418);
  *(undefined1 *)(local_2f8 + 0x39c6) = 3;
  local_270 = *(longlong **)(local_2f8 + 0x39a6);
  *(undefined8 *)(local_2f8 + 0x39a6) = 0;
  if (local_270 != (longlong *)0x0) {
    (**(code **)(*local_270 + 0x38))();
  }
  puVar22 = local_2f8;
  plVar21 = (longlong *)param_1[2];
  if (plVar21 != (longlong *)0x0) {
    local_268 = plVar21;
    (**(code **)(*plVar21 + 0x28))(plVar21);
  }
  local_268 = *(longlong **)(puVar22 + 0x39ac);
  *(longlong **)(puVar22 + 0x39ac) = plVar21;
  if (local_268 != (longlong *)0x0) {
    (**(code **)(*local_268 + 0x38))();
  }
  local_2f8[0x72] = 0x208782;
  local_2f0[0] = FUN_18052a1a0(param_1);
  FUN_18040d430(local_2f8 + 0x3a40);
  memset(*(void **)(local_2f8 + 0x3a40),0,(longlong)local_2f0[0] << 2);
  FUN_18040d5a0(local_2f8 + 0x3a48,
                (*(longlong *)(*(longlong *)(param_1[1] + 0x88) + 0x8f8) -
                *(longlong *)(*(longlong *)(param_1[1] + 0x88) + 0x8f0)) / 0xbc);
  puVar22 = local_2f8;
  plVar21 = *(longlong **)(local_2e8 + 0x8580);
  if (plVar21 != (longlong *)0x0) {
    local_260 = plVar21;
    (**(code **)(*plVar21 + 0x28))(plVar21);
  }
  local_260 = *(longlong **)(puVar22 + 0x2160);
  *(longlong **)(puVar22 + 0x2160) = plVar21;
  if (local_260 != (longlong *)0x0) {
    (**(code **)(*local_260 + 0x38))();
  }
  *(undefined1 *)(local_2f8 + 0x71c) = 1;
  puVar22 = local_2f8;
  uVar6 = render_depth_prepass_needed(DAT_180d91d18,local_2f8);
  *(undefined1 *)((longlong)puVar22 + 0x1c71) = uVar6;
  if (puVar22[2] != -1) {
    bVar23 = (byte)puVar22[6];
  }
  *(byte *)((longlong)puVar22 + 0x1c72) = bVar23 & 1;
  uVar7 = FUN_18028a760(puVar22);
  puVar4 = local_2f8;
  puVar22[0x71d] = uVar7;
  local_280 = param_1 + 3;
  iVar8 = (int)(param_1[4] - param_1[3] >> 4);
  iVar24 = 0x40;
  if (iVar8 < 0x40) {
    iVar24 = iVar8;
  }
  plVar21 = (longlong *)param_1[7];
  if (plVar21 != (longlong *)0x0) {
    local_258 = plVar21;
    (**(code **)(*plVar21 + 0x28))(plVar21);
  }
  local_258 = *(longlong **)(puVar4 + 0x3a12);
  *(longlong **)(puVar4 + 0x3a12) = plVar21;
  if (local_258 != (longlong *)0x0) {
    (**(code **)(*local_258 + 0x38))();
  }
  puVar22 = local_2f8;
  plVar21 = (longlong *)param_1[8];
  if (plVar21 != (longlong *)0x0) {
    local_250 = plVar21;
    (**(code **)(*plVar21 + 0x28))(plVar21);
  }
  local_250 = *(longlong **)(puVar22 + 0x3a14);
  *(longlong **)(puVar22 + 0x3a14) = plVar21;
  if (local_250 != (longlong *)0x0) {
    (**(code **)(*local_250 + 0x38))();
  }
  puVar22 = local_2f8;
  plVar21 = (longlong *)param_1[9];
  if (plVar21 != (longlong *)0x0) {
    local_248 = plVar21;
    (**(code **)(*plVar21 + 0x28))(plVar21);
  }
  local_248 = *(longlong **)(puVar22 + 0x3a0c);
  *(longlong **)(puVar22 + 0x3a0c) = plVar21;
  if (local_248 != (longlong *)0x0) {
    (**(code **)(*local_248 + 0x38))();
  }
  local_2f8[0x5d47] = iVar24;
  puVar12 = (undefined8 *)param_1[10];
  lVar17 = 3;
  puVar10 = (undefined8 *)(local_2f8 + 0x2173);
  do {
    uVar3 = puVar12[1];
    *puVar10 = *puVar12;
    puVar10[1] = uVar3;
    uVar3 = puVar12[3];
    puVar10[2] = puVar12[2];
    puVar10[3] = uVar3;
    uVar3 = puVar12[5];
    puVar10[4] = puVar12[4];
    puVar10[5] = uVar3;
    uVar3 = puVar12[7];
    puVar10[6] = puVar12[6];
    puVar10[7] = uVar3;
    uVar3 = puVar12[9];
    puVar10[8] = puVar12[8];
    puVar10[9] = uVar3;
    uVar3 = puVar12[0xb];
    puVar10[10] = puVar12[10];
    puVar10[0xb] = uVar3;
    uVar3 = puVar12[0xd];
    puVar10[0xc] = puVar12[0xc];
    puVar10[0xd] = uVar3;
    uVar3 = puVar12[0xf];
    puVar10[0xe] = puVar12[0xe];
    puVar10[0xf] = uVar3;
    puVar12 = puVar12 + 0x10;
    lVar17 = lVar17 + -1;
    puVar10 = puVar10 + 0x10;
  } while (lVar17 != 0);
  lVar17 = *(longlong *)(param_1[1] + 0x88);
  if ((*(char *)(lVar17 + 0x82b) != '\0') &&
     (lVar15 = *(longlong *)(lVar17 + 0x878) - *(longlong *)(lVar17 + 0x870),
     iVar19 = (int)(lVar15 >> 0x3f), iVar8 = (int)(lVar15 / 0xc) + iVar19,
     iVar8 != iVar19 && -1 < iVar8 - iVar19)) {
    FUN_18052a400(param_1,local_2e8,local_2f8);
  }
  if (param_1[0x16] != 0) {
    FUN_18052b390();
    param_1[0x16] = 0;
  }
  if (param_1[0x17] != 0) {
    FUN_18052b390();
    param_1[0x17] = 0;
  }
  iVar8 = 1;
  if (1 < local_2f0[0] / 100) {
    iVar8 = local_2f0[0] / 100;
  }
  *(int *)(param_1 + 0x18) = iVar8;
  uVar25 = (*(longlong *)(lVar17 + 0x8f8) - *(longlong *)(lVar17 + 0x8f0)) / 0xbc;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar25;
  lVar15 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar2,8);
  iVar9 = (int)((uVar25 - lVar15 >> 1) + lVar15 >> 6);
  iVar19 = 1;
  if (1 < iVar9) {
    iVar19 = iVar9;
  }
  *(int *)((longlong)param_1 + 0xc4) = iVar19;
  lVar15 = FUN_18052b670((longlong)iVar8);
  param_1[0x16] = lVar15;
  lVar15 = FUN_18052b670((longlong)*(int *)((longlong)param_1 + 0xc4));
  param_1[0x17] = lVar15;
  *(undefined8 *)(lVar17 + 0x2ae0) = *(undefined8 *)(lVar17 + 0x2ad8);
  local_278 = local_178;
  local_168 = &LAB_18052bd40;
  local_160 = &LAB_18052bd30;
  local_300 = local_178;
  local_308 = (undefined8 *)0xffffffffffffffff;
  local_178[0] = param_1;
  FUN_1801f1f90(local_300,0,param_1[0x12] - param_1[0x11] >> 3,0x20);
  if (0 < iVar24) {
    iVar8 = (int)(*(longlong *)(DAT_180d8dce8 + 0x10) - *(longlong *)(DAT_180d8dce8 + 8) >> 3);
    if (*param_1 == 0) {
      uVar25 = (ulonglong)iVar8;
      if (iVar8 == 0) {
        local_2e0 = (longlong **)0x0;
      }
      else {
        puVar11 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar25 * 0x18 + 0x10,3);
        *puVar11 = uVar25 << 0x20 | 0x18;
        puVar11 = puVar11 + 2;
        iVar19 = 0;
        local_2e0 = (longlong **)puVar11;
        do {
          *puVar11 = 0;
          uVar26 = crash_write_memory_dump_core(DAT_180d9d9a8,0x80000,0xd);
          *puVar11 = uVar26;
          LOCK();
          puVar11[1] = 0;
          UNLOCK();
          *(undefined4 *)(puVar11 + 2) = 0;
          iVar19 = iVar19 + 1;
          puVar11 = puVar11 + 3;
        } while ((ulonglong)(longlong)iVar19 < uVar25);
      }
      *param_1 = (longlong)local_2e0;
    }
    local_2d4 = iVar24 * 6;
    iVar19 = local_2d4 + -1;
    iVar9 = ((int)(iVar19 + (iVar19 >> 0x1f & 7U)) >> 3) + 1;
    if (iVar9 < iVar8) {
      iVar8 = iVar9;
    }
    local_2d8 = iVar19 / iVar8 + 1;
    local_2e0 = local_158;
    local_2b0 = (longlong *)&local_2d8;
    ppuStack_2a8 = (undefined4 **)&local_2d4;
    plStack_298 = &local_2e8;
    local_290 = &local_2f8;
    piStack_288 = local_2f0;
    local_148 = FUN_18052bc50;
    local_140 = FUN_18052bb00;
    local_2a0 = param_1;
    local_158[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
    *local_158[0] = (longlong)local_2b0;
    local_158[0][1] = (longlong)ppuStack_2a8;
    local_158[0][2] = (longlong)local_2a0;
    local_158[0][3] = (longlong)plStack_298;
    local_158[0][4] = (longlong)local_290;
    local_158[0][5] = (longlong)piStack_288;
    local_300 = local_158;
    local_308 = (undefined8 *)0xffffffffffffffff;
    FUN_1801f1f90();
  }
  if ((*(char *)(lVar17 + 0x82b) != '\0') &&
     (lVar15 = *(longlong *)(lVar17 + 0x878) - *(longlong *)(lVar17 + 0x870),
     iVar19 = (int)(lVar15 >> 0x3f), iVar8 = (int)(lVar15 / 0xc) + iVar19,
     iVar8 != iVar19 && -1 < iVar8 - iVar19)) {
    FUN_18028e210(lVar17 + 0x838,local_2e8,local_2f8);
  }
  if (*(int *)(DAT_180d91da8 + 0x1c0) == 0) {
    local_240 = local_2f8;
    local_238 = local_2e8;
    local_2e0 = local_138;
    ppuStack_2a8 = &local_240;
    local_2a0 = &local_238;
    plStack_298 = &local_230;
    local_128 = FUN_18052c140;
    local_120 = FUN_18052bfd0;
    local_2b0 = param_1;
    local_230 = lVar17;
    local_138[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
    *local_138[0] = (longlong)local_2b0;
    local_138[0][1] = (longlong)ppuStack_2a8;
    local_138[0][2] = (longlong)local_2a0;
    local_138[0][3] = (longlong)plStack_298;
    lVar15 = param_1[0x12] - param_1[0x11];
    local_300 = local_138;
  }
  else {
    if (*(int *)(DAT_180d91da8 + 0x1c0) != 1) goto LAB_180529cdd;
    local_228 = local_2f8;
    local_220 = local_2e8;
    local_2e0 = local_118;
    local_2a0 = &local_220;
    plStack_298 = local_218;
    local_108 = FUN_18052bef0;
    local_100 = FUN_18052bd80;
    local_2b0 = param_1;
    ppuStack_2a8 = &local_228;
    local_218[0] = lVar17;
    local_118[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
    *local_118[0] = (longlong)local_2b0;
    local_118[0][1] = (longlong)ppuStack_2a8;
    local_118[0][2] = (longlong)local_2a0;
    local_118[0][3] = (longlong)plStack_298;
    lVar15 = param_1[0x12] - param_1[0x11];
    local_300 = local_118;
  }
  local_308 = (undefined8 *)0xffffffffffffffff;
  FUN_1801f1f90(local_300,0,lVar15 >> 3,0x10);
LAB_180529cdd:
  local_208 = 0;
  local_1fc = 0xff00;
  local_1f8 = 0;
  local_1f0 = 0xffffffffffffffff;
  local_1e8 = 0xffffffff;
  local_1e4 = 0xff;
  local_1e0 = 0xffffffff;
  local_1dc = 0;
  local_1d4 = 0;
  local_1cc = 0x400;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  local_1a4 = 0;
  local_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  local_200 = 0;
  local_308 = &local_208;
  local_188 = lVar17 + 0x2ad8;
  (**(code **)(**(longlong **)(lVar17 + 0x2ad0) + 0x1d8))
            (*(longlong **)(lVar17 + 0x2ad0),local_2f8,lVar17,&DAT_180ae2670);
  LOCK();
  piVar1 = (int *)(local_2e8 + 0x16a60);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  *(undefined4 **)(local_2e8 + 60000 + (longlong)iVar8 * 8) = local_2f8;
  uVar3 = *(undefined8 *)(local_2e8 + 0xea54);
  *(undefined8 *)(local_2f8 + 0x3a93) = *(undefined8 *)(local_2e8 + 0xea4c);
  *(undefined8 *)(local_2f8 + 0x3a95) = uVar3;
  lVar17 = param_1[1];
  plVar21 = (longlong *)param_1[2];
  if (plVar21 != (longlong *)0x0) {
    local_278 = (longlong **)plVar21;
    (**(code **)(*plVar21 + 0x28))(plVar21);
  }
  local_278 = *(longlong ***)(lVar17 + 0x228);
  *(longlong **)(lVar17 + 0x228) = plVar21;
  if (local_278 != (longlong **)0x0) {
    (**(code **)((longlong)*local_278 + 0x38))();
  }
  local_2d0 = (undefined8 *)0x0;
  puStack_2c8 = (undefined8 *)0x0;
  local_2c0 = (undefined8 *)0x0;
  local_2b8 = 0x21;
  plVar21 = param_1 + 3;
  lVar17 = param_1[4];
  uVar25 = lVar17 - *plVar21 >> 4;
  uVar26 = (ulonglong)iVar24;
  if (uVar26 < uVar25) {
    lVar15 = uVar25 - uVar26;
    if (lVar15 != 0) {
      puStack_2c8 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 0x10,0x21);
      local_2c0 = puStack_2c8 + lVar15 * 2;
      lVar17 = local_280[1];
      plVar21 = local_280;
    }
    lVar15 = *plVar21;
    puVar12 = puStack_2c8;
    local_2d0 = puStack_2c8;
    if (uVar26 < (ulonglong)(lVar17 - lVar15 >> 4)) {
      lVar17 = uVar26 << 4;
      puVar10 = puStack_2c8;
      puVar20 = local_2c0;
      do {
        puVar5 = puStack_2c8;
        if (puStack_2c8 < puVar20) {
          uVar3 = ((undefined8 *)(lVar17 + lVar15))[1];
          *puStack_2c8 = *(undefined8 *)(lVar17 + lVar15);
          puStack_2c8[1] = uVar3;
          puVar12 = puVar10;
          puVar14 = puStack_2c8;
        }
        else {
          lVar18 = (longlong)puStack_2c8 - (longlong)puVar10 >> 4;
          if (lVar18 == 0) {
            lVar18 = 1;
LAB_180529ecf:
            puVar12 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 << 4,0x21);
          }
          else {
            lVar18 = lVar18 * 2;
            if (lVar18 != 0) goto LAB_180529ecf;
            puVar12 = (undefined8 *)0x0;
          }
          puVar14 = puVar12;
          if (puVar10 != puVar5) {
            uVar25 = (longlong)puVar5 - (longlong)puVar10;
            pvVar13 = memmove(puVar12,puVar10,uVar25);
            puVar14 = (undefined8 *)((longlong)pvVar13 + (uVar25 & 0xfffffffffffffff0));
          }
          uVar3 = ((undefined8 *)(lVar17 + lVar15))[1];
          *puVar14 = *(undefined8 *)(lVar17 + lVar15);
          puVar14[1] = uVar3;
          if (puVar10 != (undefined8 *)0x0) {
            FUN_18074b280(puVar10);
          }
          puVar20 = puVar12 + lVar18 * 2;
          plVar21 = local_280;
          local_2d0 = puVar12;
          local_2c0 = puVar20;
        }
        puStack_2c8 = puVar14 + 2;
        iVar24 = iVar24 + 1;
        lVar17 = lVar17 + 0x10;
        lVar15 = *plVar21;
        puVar10 = puVar12;
      } while ((ulonglong)(longlong)iVar24 < (ulonglong)(plVar21[1] - lVar15 >> 4));
    }
  }
  else {
    puVar12 = (undefined8 *)0x0;
  }
  assign_vector_0x10(plVar21,&local_2d0);
  if (puVar12 != (undefined8 *)0x0) {
    FUN_18074b280(puVar12);
  }
  return;
}




/* FUN_180529fc0 @ 0x180529fc0 */

void FUN_180529fc0(longlong *param_1,int param_2,int param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *_Dst;
  void *pvVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *local_50;
  longlong *plStack_48;
  longlong *local_40;
  undefined4 local_38;
  
  uVar9 = 0xfffffffffffffffe;
  lVar8 = (longlong)param_2;
  do {
    if (param_3 <= lVar8) {
      return;
    }
    lVar6 = *(longlong *)(*(longlong *)(*param_1 + 0x88) + lVar8 * 8);
    *(undefined8 *)(*(longlong *)(lVar6 + 0x28) + 0x138) =
         *(undefined8 *)(*(longlong *)(lVar6 + 0x28) + 0x130);
    if (*(longlong *)(lVar6 + 0x170) == 0) {
      local_50 = (longlong *)0x0;
      plStack_48 = (longlong *)0x0;
      local_40 = (longlong *)0x0;
      local_38 = 3;
      FUN_180342fb0(lVar6,&local_50,0,param_4,uVar9);
      if (plStack_48 < local_40) {
        *plStack_48 = lVar6;
        plVar5 = plStack_48;
      }
      else {
        lVar3 = (longlong)plStack_48 - (longlong)local_50 >> 3;
        if (lVar3 == 0) {
          lVar3 = 1;
LAB_18052a0a6:
          _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 8);
        }
        else {
          lVar3 = lVar3 * 2;
          if (lVar3 != 0) goto LAB_18052a0a6;
          _Dst = (longlong *)0x0;
        }
        plVar2 = plStack_48;
        plVar1 = local_50;
        plVar5 = _Dst;
        if (local_50 != plStack_48) {
          pvVar4 = memmove(_Dst,local_50,(longlong)plStack_48 - (longlong)local_50);
          plVar5 = (longlong *)((longlong)pvVar4 + ((longlong)plVar2 - (longlong)plVar1 >> 3) * 8);
        }
        *plVar5 = lVar6;
        if (local_50 != (longlong *)0x0) {
          FUN_18074b280();
        }
        local_40 = _Dst + lVar3;
        local_50 = _Dst;
      }
      plStack_48 = plVar5 + 1;
      iVar7 = 0;
      if ((longlong)plStack_48 - (longlong)local_50 >> 3 != 0) {
        lVar6 = 0;
        do {
          FUN_1801f0960(*(undefined8 *)(lVar6 + (longlong)local_50));
          iVar7 = iVar7 + 1;
          lVar6 = lVar6 + 8;
        } while ((ulonglong)(longlong)iVar7 <
                 (ulonglong)((longlong)plStack_48 - (longlong)local_50 >> 3));
      }
      if (local_50 != (longlong *)0x0) {
        FUN_18074b280();
      }
    }
    lVar8 = lVar8 + 1;
  } while( true );
}




/* FUN_18052a1a0 @ 0x18052a1a0 */

int FUN_18052a1a0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  void *_Dst;
  void *pvVar3;
  longlong lVar4;
  longlong *_Dst_00;
  void *pvVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *_Src;
  longlong *plVar9;
  size_t _Size;
  ulonglong uVar10;
  int iVar11;
  longlong *local_48;
  ulonglong local_40;
  longlong local_30;
  
  iVar11 = -1;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x88);
  *(longlong *)(param_1 + 0x90) = *(longlong *)(param_1 + 0x88);
  if ((ulonglong)(*(longlong *)(param_1 + 0x98) - *(longlong *)(param_1 + 0x88) >> 3) < 0x1000) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x8000);
    pvVar5 = *(void **)(param_1 + 0x88);
    pvVar3 = _Dst;
    if (pvVar5 != *(void **)(param_1 + 0x90)) {
      _Size = (longlong)*(void **)(param_1 + 0x90) - (longlong)pvVar5;
      pvVar3 = memmove(_Dst,pvVar5,_Size);
      pvVar5 = *(void **)(param_1 + 0x88);
      pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 3) * 8);
    }
    if (pvVar5 != (void *)0x0) {
      FUN_18074b280();
    }
    *(void **)(param_1 + 0x88) = _Dst;
    *(longlong *)(param_1 + 0x98) = (longlong)_Dst + 0x8000;
    *(void **)(param_1 + 0x90) = pvVar3;
  }
  uVar2 = *(ulonglong *)(lVar1 + 0x99100);
  FUN_1801f1c30(lVar1 + 0x990f8,&local_48);
  uVar10 = local_40;
  lVar1 = local_30;
  do {
    if (uVar10 == uVar2) {
      return iVar11 + 1;
    }
    _Dst_00 = (longlong *)0x0;
    plVar9 = *(longlong **)(param_1 + 0x90);
    if (iVar11 < *(int *)(lVar1 + 0x2e0)) {
      iVar11 = *(int *)(lVar1 + 0x2e0);
    }
    if (plVar9 < *(longlong **)(param_1 + 0x98)) {
      *plVar9 = lVar1;
      *(longlong *)(param_1 + 0x90) = *(longlong *)(param_1 + 0x90) + 8;
    }
    else {
      _Src = *(longlong **)(param_1 + 0x88);
      lVar4 = (longlong)plVar9 - (longlong)_Src >> 3;
      if (lVar4 == 0) {
        lVar4 = 1;
LAB_18052a30a:
        _Dst_00 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8);
        _Src = *(longlong **)(param_1 + 0x88);
        plVar9 = *(longlong **)(param_1 + 0x90);
      }
      else {
        lVar4 = lVar4 * 2;
        if (lVar4 != 0) goto LAB_18052a30a;
      }
      plVar6 = _Dst_00;
      if (_Src != plVar9) {
        pvVar5 = memmove(_Dst_00,_Src,(longlong)plVar9 - (longlong)_Src);
        plVar6 = (longlong *)((longlong)pvVar5 + ((longlong)plVar9 - (longlong)_Src >> 3) * 8);
      }
      *plVar6 = lVar1;
      if (*(longlong *)(param_1 + 0x88) != 0) {
        FUN_18074b280();
      }
      *(longlong **)(param_1 + 0x88) = _Dst_00;
      *(longlong **)(param_1 + 0x98) = _Dst_00 + lVar4;
      *(longlong **)(param_1 + 0x90) = plVar6 + 1;
    }
    lVar4 = *local_48;
    do {
      uVar10 = uVar10 + 1;
      lVar7 = (uVar10 & 0xffffffff) * 0x10;
      lVar8 = lVar7 + 8 + lVar4;
      if ((*(ulonglong *)(lVar7 + lVar4) & 0xffffffff00000000) == 0) {
        lVar8 = 0;
      }
      if (lVar8 != 0) {
        lVar1 = *(longlong *)(lVar4 + 8 + (uVar10 & 0xffffffff) * 0x10);
        break;
      }
    } while (uVar10 != local_48[1]);
  } while( true );
}




/* FUN_18052a400 @ 0x18052a400 */

void FUN_18052a400(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  int *local_50 [2];
  undefined1 *local_40;
  undefined1 *local_38;
  longlong local_30;
  undefined1 *local_20;
  undefined1 *local_18;
  
  uVar6 = 0xfffffffffffffffe;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x88);
  lVar1 = lVar2 + 0x838;
  if ((*(char *)(lVar2 + 0x82b) != '\0') &&
     (lVar5 = *(longlong *)(lVar2 + 0x878) - *(longlong *)(lVar2 + 0x870),
     iVar4 = (int)(lVar5 >> 0x3f), iVar3 = (int)(lVar5 / 0xc) + iVar4,
     iVar3 != iVar4 && -1 < iVar3 - iVar4)) {
    iVar3 = *(int *)(lVar2 + 0x2950);
    *(int *)(lVar2 + 0x2950) = iVar3 + 1;
    *(int *)(param_3 + 0xea40) = iVar3;
    *(longlong *)(param_3 + 0xea38) = lVar1;
    FUN_18028d420(lVar1,*(undefined8 *)(param_3 + 0x8580));
    *(undefined1 *)
     ((longlong)*(int *)(param_3 + 0xea40) +
     ((longlong)*(int *)(*(longlong *)(param_2 + 0x8580) + 0x650) + 0x200) * 0x80 + DAT_180d91d48) =
         1;
    local_50[0] = (int *)(((longlong)*(int *)(*(longlong *)(param_2 + 0x8580) + 0x650) * 0x80 +
                          (longlong)*(int *)(param_3 + 0xea40)) * 0x20 + DAT_180d91d48);
    local_40 = &LAB_18052bac0;
    local_38 = &LAB_18052ba90;
    FUN_1801f1f90(local_50[0],0,local_50[0][2] - *local_50[0],0x10,0xffffffffffffffff,local_50,uVar6
                 );
    local_30 = (((longlong)*(int *)(*(longlong *)(param_2 + 0x8580) + 0x650) + 8) * 0x80 +
               (longlong)*(int *)(param_3 + 0xea40)) * 0x20 + DAT_180d91d48;
    local_20 = &LAB_18052ba50;
    local_18 = &LAB_18052ba20;
    FUN_1801f1f90();
    FUN_18028d730(lVar1,*(undefined8 *)(param_2 + 0x8580),param_3);
  }
  return;
}




/* FUN_18052a5f0 @ 0x18052a5f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18052a5f0(longlong param_1,int param_2,longlong param_3,longlong param_4,float *param_5,
                  int param_6,int param_7,longlong *param_8)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 ****ppppuVar4;
  undefined8 *****pppppuVar5;
  undefined8 ***pppuVar6;
  longlong *plVar7;
  longlong *plVar8;
  int *piVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  ulonglong *puVar15;
  undefined8 *****pppppuVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 *****pppppuVar21;
  uint uVar22;
  longlong lVar23;
  longlong lVar24;
  ulonglong *puVar25;
  int iVar26;
  int *_Dst;
  longlong lVar27;
  undefined8 uVar28;
  ulonglong uVar29;
  void *pvVar30;
  int *piVar31;
  bool bVar32;
  undefined4 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auStack_3b8 [32];
  undefined4 local_398;
  int local_388 [2];
  longlong local_380;
  int local_378;
  int local_374;
  longlong local_370;
  longlong *local_368;
  longlong local_360;
  undefined8 local_358;
  float local_350;
  undefined4 local_34c;
  int *local_340;
  ulonglong local_338;
  longlong local_330;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  longlong *local_318;
  undefined8 ****local_310;
  undefined8 ****local_308;
  undefined8 ****local_300;
  undefined8 local_2f8;
  longlong local_2f0;
  undefined4 local_2e8;
  int local_2e0 [2];
  undefined8 local_2d8;
  float local_2d0;
  undefined4 local_2cc;
  char local_2c8 [4];
  uint local_2c4;
  longlong local_2c0;
  longlong local_2b8;
  longlong *local_2b0;
  ulonglong local_2a8;
  void *local_2a0;
  longlong lStack_298;
  undefined8 local_290;
  undefined4 local_288;
  float local_280;
  float local_27c;
  float local_278;
  undefined4 local_274;
  float local_270;
  float local_26c;
  float local_268;
  undefined4 local_264;
  int local_260;
  longlong *local_258;
  longlong lStack_250;
  undefined8 local_248;
  undefined4 local_240;
  longlong *local_238;
  longlong lStack_230;
  undefined8 local_228;
  undefined4 local_220;
  int *local_218;
  int *local_210;
  longlong local_208;
  longlong *plStack_200;
  undefined8 local_1f8;
  longlong local_1f0;
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [224];
  float local_f8;
  uint local_f4;
  uint local_f0;
  ulonglong local_88;
  
  local_1f8 = 0xfffffffffffffffe;
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  local_358 = param_8;
  local_380 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x88);
  local_378 = param_2;
  local_360 = param_1;
  local_2b8 = param_4;
  uVar33 = camera_init_defaults(local_1d8);
  FUN_18039e550(uVar33,local_1d8,param_5,param_6);
  lVar24 = local_380;
  fVar34 = *(float *)(*(longlong *)(param_1 + 8) + 0x210) * DAT_180b26c6c;
  fVar35 = (float)(local_f0 ^ DAT_180b28980) * fVar34 + param_5[2];
  fVar36 = (float)(local_f4 ^ DAT_180b28980) * fVar34 + param_5[1];
  fVar37 = *param_5 - local_f8 * fVar34;
  if ((*(char *)(local_380 + 0x82b) != '\0') &&
     (lVar17 = *(longlong *)(local_380 + 0x878) - *(longlong *)(local_380 + 0x870),
     iVar26 = (int)(lVar17 >> 0x3f), iVar13 = (int)(lVar17 / 0xc) + iVar26,
     iVar13 != iVar26 && -1 < iVar13 - iVar26)) {
    local_2a0 = (void *)0x0;
    lStack_298 = 0;
    local_290 = 0;
    local_288 = 3;
    vector_resize_4byte(&local_2a0,
                  (*(longlong *)(local_380 + 0x8d8) - *(longlong *)(local_380 + 0x8d0)) / 0xbc);
    pvVar30 = local_2a0;
    memset(local_2a0,-1,lStack_298 - (longlong)local_2a0 & 0xfffffffffffffffc);
    lVar17 = (longlong)*(int *)(*(longlong *)(param_3 + 0x8580) + 0x650);
    local_2d8 = (longlong *)
                ((lVar17 * 0x80 + (longlong)*(int *)(param_4 + 0xea40)) * 0x20 + DAT_180d91d48);
    local_2b0 = (longlong *)
                (((lVar17 + 8) * 0x80 + (longlong)*(int *)(param_4 + 0xea40)) * 0x20 + DAT_180d91d48
                );
    local_258 = (longlong *)0x0;
    lStack_250 = 0;
    local_248 = 0;
    local_240 = 3;
    local_328 = DAT_180b26e1c;
    local_324 = DAT_180b2704c;
    local_318 = param_8;
    local_338 = 1;
    local_340 = (int *)&DAT_180cea000;
    local_330 = 0;
    local_320 = 0;
    local_278 = fVar35 + fVar34;
    local_27c = fVar36 + fVar34;
    local_280 = fVar37 + fVar34;
    local_274 = 0x7f7fffff;
    local_268 = fVar35 - fVar34;
    local_26c = fVar36 - fVar34;
    local_270 = fVar37 - fVar34;
    local_264 = 0x7f7fffff;
    FUN_180462f20(lVar24 + 0x840,&local_258,&local_270,&local_280);
    local_388[0] = 0;
    local_2a8 = lStack_250 - (longlong)local_258 >> 3;
    plVar7 = local_258;
    if (local_2a8 != 0) {
      do {
        local_368 = plVar7;
        lVar24 = *local_368;
        local_374 = 0;
        lVar17 = *(longlong *)(lVar24 + 8);
        local_370 = lVar24;
        if (*(longlong *)(lVar24 + 0x10) - lVar17 >> 2 != 0) {
          local_2c0 = 0;
          do {
            iVar26 = local_374;
            _Dst = (int *)0x0;
            iVar13 = *(int *)(lVar17 + local_2c0);
            uVar29 = (ulonglong)iVar13;
            local_260 = iVar13;
            lVar17 = *(longlong *)(local_340 + local_338 * 2);
            uVar20 = uVar29 % (local_338 & 0xffffffff);
            for (piVar31 = *(int **)(local_340 + uVar20 * 2); piVar31 != (int *)0x0;
                piVar31 = *(int **)(piVar31 + 2)) {
              if (iVar13 == *piVar31) {
                local_218 = piVar31;
                local_210 = local_340 + uVar20 * 2;
                pauVar14 = (undefined1 (*) [16])&local_218;
                goto LAB_18052a967;
              }
            }
            local_208 = lVar17;
            plStack_200 = (longlong *)(local_340 + local_338 * 2);
            pauVar14 = (undefined1 (*) [16])&local_208;
LAB_18052a967:
            local_1e8 = *pauVar14;
            pvVar30 = local_2a0;
            lVar23 = local_2c0;
            if (SUB168(*pauVar14,0) == lVar17) {
              for (piVar31 = *(int **)(local_340 + uVar20 * 2); piVar31 != (int *)0x0;
                  piVar31 = *(int **)(piVar31 + 2)) {
                if (iVar13 == *piVar31) goto LAB_18052aaea;
              }
              uVar18 = (longlong)((int)local_318[2] + 0xf) & 0xfffffffffffffff0;
              uVar12 = (int)uVar18 + 0x10;
              *(uint *)(local_318 + 2) = uVar12;
              piVar31 = _Dst;
              if (uVar12 < 0x80001) {
                piVar31 = (int *)(*local_318 + uVar18);
              }
              *piVar31 = iVar13;
              piVar31[2] = 0;
              piVar31[3] = 0;
              local_398 = 1;
              FUN_180772c10(&local_328,local_2c8,local_338 & 0xffffffff);
              piVar9 = local_340;
              uVar18 = local_338;
              if (local_2c8[0] != '\0') {
                uVar18 = (ulonglong)local_2c4;
                uVar20 = uVar29 % uVar18;
                uVar19 = (longlong)((int)local_318[2] + 7) & 0xfffffffffffffff8;
                uVar12 = (int)uVar19 + (local_2c4 + 1) * 8;
                *(uint *)(local_318 + 2) = uVar12;
                if (uVar12 < 0x80001) {
                  _Dst = (int *)(*local_318 + uVar19);
                }
                memset(_Dst,0,uVar18 * 8);
                (_Dst + uVar18 * 2)[0] = -1;
                (_Dst + uVar18 * 2)[1] = -1;
                uVar19 = 0;
                iVar26 = local_374;
                piVar9 = _Dst;
                if (local_338 != 0) {
                  do {
                    piVar2 = *(int **)(local_340 + uVar19 * 2);
                    while (piVar2 != (int *)0x0) {
                      iVar1 = *piVar2;
                      *(undefined8 *)(local_340 + uVar19 * 2) = *(undefined8 *)(piVar2 + 2);
                      *(undefined8 *)(piVar2 + 2) =
                           *(undefined8 *)(_Dst + ((ulonglong)(longlong)iVar1 % uVar18) * 2);
                      *(int **)(_Dst + ((ulonglong)(longlong)iVar1 % uVar18) * 2) = piVar2;
                      piVar2 = *(int **)(local_340 + uVar19 * 2);
                    }
                    uVar19 = uVar19 + 1;
                  } while (uVar19 < local_338);
                }
              }
              local_338 = uVar18;
              local_340 = piVar9;
              *(undefined8 *)(piVar31 + 2) = *(undefined8 *)(local_340 + uVar20 * 2);
              *(int **)(local_340 + uVar20 * 2) = piVar31;
              local_330 = local_330 + 1;
              lVar24 = local_370;
LAB_18052aaea:
              pvVar30 = local_2a0;
              lVar23 = local_2c0;
              lVar17 = local_360;
              iVar13 = iVar13 / 100;
              if ((-1 < iVar13) && (iVar13 < *(int *)(local_360 + 0xc4))) {
                lVar3 = *(longlong *)(local_380 + 0x870);
                lVar27 = (longlong)*(int *)(lVar3 + 4 + uVar29 * 0xc);
                uVar12 = (int)*(char *)(lVar27 + *local_2d8) & 0xf;
                uVar22 = *(int *)(lVar3 + 8 + uVar29 * 0xc) - 1;
                if ((int)uVar22 < (int)uVar12) {
                  uVar12 = uVar22;
                }
                if ((*(uint *)(lVar3 + uVar29 * 0xc) & 1 << ((byte)uVar12 & 0x1f)) != 0) {
                  iVar1 = *(int *)((longlong)local_2a0 + lVar27 * 4);
                  if (iVar1 == -1) {
                    bVar10 = FUN_180738a90(local_1d8,
                                           lVar27 * 0xbc + *(longlong *)(local_380 + 0x8d0));
                    *(uint *)((longlong)pvVar30 + lVar27 * 4) = (uint)bVar10;
                    lVar24 = local_370;
                    if (bVar10 != 0) {
LAB_18052aba4:
                      cVar11 = FUN_180738a90(local_1d8,
                                             uVar29 * 0xbc + *(longlong *)(local_380 + 0x8f0));
                      lVar24 = local_370;
                      if (cVar11 != '\0') {
                        lVar24 = (longlong)iVar13 * 0x50 + *(longlong *)(lVar17 + 0xb8);
                        local_1f0 = lVar24;
                        iVar13 = _Mtx_lock(lVar24);
                        if (iVar13 != 0) {
                          std::_Throw_C_error(iVar13);
                        }
                        local_2e0[0] = param_6 + local_378 * 6;
                        vector_push_uint(uVar29 * 0x20 + *(longlong *)(local_2b8 + 0xe920),local_2e0);
                        *(byte *)(uVar29 + *local_2b0) = *(byte *)(uVar29 + *local_2b0) | 0x10;
                        iVar13 = _Mtx_unlock(lVar24);
                        lVar24 = local_370;
                        if (iVar13 != 0) {
                          std::_Throw_C_error(iVar13);
                          lVar24 = local_370;
                        }
                      }
                    }
                  }
                  else if (iVar1 == 1) goto LAB_18052aba4;
                }
              }
            }
            local_374 = iVar26 + 1;
            local_2c0 = lVar23 + 4;
            lVar17 = *(longlong *)(lVar24 + 8);
          } while ((ulonglong)(longlong)local_374 <
                   (ulonglong)(*(longlong *)(lVar24 + 0x10) - lVar17 >> 2));
        }
        local_388[0] = local_388[0] + 1;
        local_368 = local_368 + 1;
        plVar7 = local_368;
        lVar24 = local_380;
        param_8 = local_358;
        param_2 = local_378;
      } while ((ulonglong)(longlong)local_388[0] < local_2a8);
    }
    uVar20 = 0;
    if (local_338 != 0) {
      do {
        (local_340 + uVar20 * 2)[0] = 0;
        (local_340 + uVar20 * 2)[1] = 0;
        uVar20 = uVar20 + 1;
      } while (uVar20 < local_338);
    }
    local_330 = 0;
    if (local_258 != (longlong *)0x0) {
      FUN_18074b280(local_258);
    }
    if (pvVar30 != (void *)0x0) {
      FUN_18074b280(pvVar30);
    }
  }
  LOCK();
  param_8[1] = 0;
  UNLOCK();
  *(undefined4 *)(param_8 + 2) = 0;
  local_238 = (longlong *)0x0;
  lStack_230 = 0;
  local_228 = 0;
  local_220 = 3;
  local_350 = fVar35 + fVar34;
  local_358 = (longlong *)CONCAT44(fVar36 + fVar34,fVar37 + fVar34);
  local_34c = 0x7f7fffff;
  local_2d0 = fVar35 - fVar34;
  local_2d8 = (longlong *)CONCAT44(fVar36 - fVar34,fVar37 - fVar34);
  local_2cc = 0x7f7fffff;
  FUN_180462f20(lVar24 + 0x995d0,&local_238,&local_2d8,&local_358);
  local_2e8 = 3;
  local_310 = &local_310;
  local_308 = &local_310;
  local_300 = (undefined8 *****)0x0;
  local_2f8 = 0;
  local_2f0 = 0;
  local_388[0] = 0;
  local_358 = (longlong *)(lStack_230 - (longlong)local_238 >> 3);
  plVar8 = local_238;
  pppppuVar21 = (undefined8 *****)local_300;
  plVar7 = local_238;
  if (local_358 != (longlong *)0x0) {
    do {
      local_368 = plVar8;
      uVar29 = 0;
      lVar17 = *local_368;
      lVar23 = *(longlong *)(lVar17 + 8);
      uVar20 = uVar29;
      if (*(longlong *)(lVar17 + 0x10) - lVar23 >> 2 != 0) {
        do {
          uVar12 = *(uint *)(lVar23 + uVar20);
          iVar13 = (int)uVar12 / 100;
          if ((-1 < iVar13) && (iVar13 < *(int *)(local_360 + 0xc0))) {
            puVar15 = (ulonglong *)((ulonglong)uVar12 * 0x10 + *(longlong *)(lVar24 + 0x990f8));
            puVar25 = puVar15 + 1;
            if ((*puVar15 & 0xffffffff00000000) == 0) {
              puVar25 = (ulonglong *)0x0;
            }
            lVar24 = local_380;
            if (((((puVar25 != (ulonglong *)0x0) &&
                  (ppppuVar4 = (undefined8 ****)*puVar25, ppppuVar4 != (undefined8 ****)0x0)) &&
                 ((int)uVar12 < param_7)) &&
                ((pppuVar6 = ppppuVar4[0x62], ((ulonglong)pppuVar6 & 1) != 0 &&
                 (((ulonglong)pppuVar6 & 2) != 0)))) && (((ulonglong)pppuVar6 & 8) != 0)) {
              FUN_1801f0960(ppppuVar4);
              cVar11 = FUN_180738a90(local_1d8,ppppuVar4[5]);
              lVar24 = local_380;
              if (cVar11 != '\0') {
                pppppuVar21 = &local_310;
                pppppuVar16 = (undefined8 *****)local_300;
                if ((undefined8 *****)local_300 != (undefined8 *****)0x0) {
                  do {
                    if (pppppuVar16[4] < ppppuVar4) {
                      pppppuVar5 = (undefined8 *****)*pppppuVar16;
                    }
                    else {
                      pppppuVar5 = (undefined8 *****)pppppuVar16[1];
                      pppppuVar21 = pppppuVar16;
                    }
                    pppppuVar16 = pppppuVar5;
                  } while (pppppuVar5 != (undefined8 *****)0x0);
                  if ((pppppuVar21 != &local_310) && (pppppuVar21[4] <= ppppuVar4))
                  goto LAB_18052b08d;
                }
                uVar18 = (longlong)iVar13 * 0x50 + *(longlong *)(local_360 + 0xb0);
                local_2a8 = uVar18;
                iVar13 = _Mtx_lock(uVar18);
                if (iVar13 != 0) {
                  std::_Throw_C_error(iVar13);
                }
                *(undefined4 *)(*(longlong *)(local_2b8 + 0xe900) + (longlong)(int)uVar12 * 4) = 1;
                local_374 = param_6 + local_378 * 6;
                vector_push_uint(ppppuVar4[5] + 0x26,&local_374);
                iVar13 = _Mtx_unlock(uVar18);
                if (iVar13 != 0) {
                  std::_Throw_C_error(iVar13);
                }
                lVar24 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_2e8);
                *(undefined8 *****)(lVar24 + 0x20) = ppppuVar4;
                bVar32 = true;
                pppppuVar21 = &local_310;
                pppppuVar16 = (undefined8 *****)local_300;
                while (pppppuVar16 != (undefined8 *****)0x0) {
                  bVar32 = ppppuVar4 < pppppuVar16[4];
                  pppppuVar21 = pppppuVar16;
                  if (bVar32) {
                    pppppuVar16 = (undefined8 *****)pppppuVar16[1];
                  }
                  else {
                    pppppuVar16 = (undefined8 *****)*pppppuVar16;
                  }
                }
                pppppuVar16 = pppppuVar21;
                if (bVar32) {
                  if (pppppuVar21 != (undefined8 *****)local_308) {
                    pppppuVar16 = (undefined8 *****)FUN_180772390(pppppuVar21);
                    goto LAB_18052b037;
                  }
                }
                else {
LAB_18052b037:
                  if (*(undefined8 *****)(lVar24 + 0x20) <= pppppuVar16[4]) {
                    FUN_18074b280(lVar24);
                    lVar24 = local_380;
                    goto LAB_18052b08d;
                  }
                }
                if ((pppppuVar21 == &local_310) ||
                   (*(undefined8 *****)(lVar24 + 0x20) < pppppuVar21[4])) {
                  uVar28 = 0;
                }
                else {
                  uVar28 = 1;
                }
                FUN_1807727b0(lVar24,pppppuVar21,&local_310,uVar28);
                local_2f0 = local_2f0 + 1;
                lVar24 = local_380;
              }
            }
          }
LAB_18052b08d:
          uVar12 = (int)uVar29 + 1;
          uVar29 = (ulonglong)uVar12;
          lVar23 = *(longlong *)(lVar17 + 8);
          uVar20 = uVar20 + 4;
        } while ((ulonglong)(longlong)(int)uVar12 <
                 (ulonglong)(*(longlong *)(lVar17 + 0x10) - lVar23 >> 2));
      }
      local_388[0] = local_388[0] + 1;
      local_368 = local_368 + 1;
      plVar8 = local_368;
      pppppuVar21 = (undefined8 *****)local_300;
      plVar7 = local_238;
      param_2 = local_378;
    } while ((ulonglong)(longlong)local_388[0] < local_358);
  }
  while (plVar8 = local_238, pppppuVar21 != (undefined8 *****)0x0) {
    local_238 = plVar7;
    physx_callback_node_destroy_recursive(&local_310,*pppppuVar21);
    pppppuVar16 = (undefined8 *****)pppppuVar21[1];
    FUN_18074b280(pppppuVar21);
    pppppuVar21 = pppppuVar16;
    plVar7 = local_238;
    local_238 = plVar8;
  }
  bVar32 = local_238 != (longlong *)0x0;
  local_238 = plVar7;
  if (bVar32) {
    FUN_18074b280(plVar8);
  }
  uVar28 = *(undefined8 *)(local_360 + 0xb0);
  local_2b0 = (longlong *)uVar28;
  iVar13 = _Mtx_lock(uVar28);
  if (iVar13 != 0) {
    std::_Throw_C_error(iVar13);
  }
  local_388[0] = param_6 + param_2 * 6;
  vector_push_uint(local_380 + 0x2ad8,local_388);
  iVar13 = _Mtx_unlock(uVar28);
  if (iVar13 != 0) {
    std::_Throw_C_error(iVar13);
  }
  return;
}




/* FUN_18052b1c0 @ 0x18052b1c0 */

void FUN_18052b1c0(longlong param_1,int param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar2 = param_2 >> 0x1f & 0x3f;
  uVar1 = param_2 + uVar2;
  fVar8 = (float)(int)(((uVar1 & 0x3f) - uVar2) * 3);
  fVar5 = (float)*(int *)(param_1 + 0x84) / (float)*(int *)(param_1 + 0x74);
  fVar6 = (float)*(int *)(param_1 + 0x84) / (float)*(int *)(param_1 + 0x78);
  fVar7 = (float)(((int)uVar1 >> 6) * 2);
  fVar3 = fVar6 * fVar7;
  fVar7 = fVar7 + DAT_180b26e1c;
  fVar9 = (fVar8 + DAT_180b2704c) * fVar5;
  fVar4 = (fVar8 + DAT_180b26e1c) * fVar5;
  *param_3 = fVar5;
  param_3[1] = fVar6;
  param_3[2] = fVar8 * fVar5;
  param_3[3] = fVar3;
  fVar7 = fVar7 * fVar6;
  param_3[4] = fVar5;
  param_3[5] = fVar6;
  param_3[6] = fVar4;
  param_3[7] = fVar3;
  param_3[8] = fVar5;
  param_3[9] = fVar6;
  param_3[10] = fVar9;
  param_3[0xb] = fVar3;
  param_3[0xc] = fVar5;
  param_3[0xd] = fVar6;
  param_3[0xe] = fVar8 * fVar5;
  param_3[0xf] = fVar7;
  param_3[0x10] = fVar5;
  param_3[0x11] = fVar6;
  param_3[0x12] = fVar4;
  param_3[0x13] = fVar7;
  param_3[0x14] = fVar5;
  param_3[0x15] = fVar6;
  param_3[0x16] = fVar9;
  param_3[0x17] = fVar7;
  return;
}




/* FUN_18052b2f0 @ 0x18052b2f0 */

undefined8 * FUN_18052b2f0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglLight_manager::LightParams>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18052b340 @ 0x18052b340 */

undefined8 * FUN_18052b340(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglPRT_probe::Visibility_data>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18052b390 @ 0x18052b390 */

void FUN_18052b390(longlong param_1)

{
  ulonglong uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(ulonglong *)(param_1 + -0x10) >> 0x20;
    if ((int)(*(ulonglong *)(param_1 + -0x10) >> 0x20) != 0) {
      do {
        _Mtx_destroy_in_situ();
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}




/* resource_buffers_non_pooled @ 0x18052b410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * resource_buffers_non_pooled(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d95e20;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  param_3 = param_3 * 0x70;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  local_98 = param_2;
  strcpy_s(local_70,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0();
  local_88 = rglString_base::vftable;
  uVar2 = crash_write_dump(DAT_180d9d9a8,param_3,0x10,0x21);
  FUN_18052b8a0(uVar1,param_2);
  *(undefined8 *)(*param_2 + 0x10) = uVar2;
  *(int *)(*param_2 + 0x18) = param_3;
  *(int *)(*param_2 + 0x1c) = param_3;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  return param_2;
}




/* resource_buffers_non_pooled_2 @ 0x18052b540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * resource_buffers_non_pooled_2(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d95e20;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  param_3 = param_3 * 0x1e0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  local_98 = param_2;
  strcpy_s(local_70,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0();
  local_88 = rglString_base::vftable;
  uVar2 = crash_write_dump(DAT_180d9d9a8,param_3,0x10,0x21);
  FUN_18040dd50(uVar1,param_2);
  *(undefined8 *)(*param_2 + 0x10) = uVar2;
  *(int *)(*param_2 + 0x18) = param_3;
  *(int *)(*param_2 + 0x1c) = param_3;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  return param_2;
}




/* FUN_18052b670 @ 0x18052b670 */

ulonglong *
FUN_18052b670(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_1 == 0) {
    return (ulonglong *)0x0;
  }
  puVar1 = (ulonglong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x50 + 0x10,0x21,param_4,0xfffffffffffffffe);
  *puVar1 = param_1 << 0x20 | 0x50;
  uVar2 = 0;
  uVar4 = uVar2;
  do {
    _Mtx_init_in_situ(puVar1 + 2 + uVar2 * 10,2);
    uVar3 = (int)uVar4 + 1;
    uVar4 = (ulonglong)uVar3;
    uVar2 = (ulonglong)(int)uVar3;
  } while (uVar2 < param_1);
  return puVar1 + 2;
}




/* FUN_18052b720 @ 0x18052b720 */

longlong * FUN_18052b720(longlong param_1,longlong *param_2)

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
    *plVar3 = (longlong)rglMemory_block<rglPRT_probe::Visibility_data>::vftable;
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
    *plVar3 = (longlong)rglMemory_block<rglPRT_probe::Visibility_data>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* FUN_18052b8a0 @ 0x18052b8a0 */

longlong * FUN_18052b8a0(longlong param_1,longlong *param_2)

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
    *plVar3 = (longlong)rglMemory_block<rglLight_manager::LightParams>::vftable;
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
    *plVar3 = (longlong)rglMemory_block<rglLight_manager::LightParams>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* FUN_18052bb00 @ 0x18052bb00 */

void FUN_18052bb00(int param_1,int param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  param_3 = (undefined8 *)*param_3;
  lVar5 = (longlong)param_1;
  if (lVar5 < param_2) {
    lVar7 = param_2 - lVar5;
    lVar5 = lVar5 * 0x18;
    do {
      iVar4 = *(int *)*param_3 * (param_1 + 1);
      iVar3 = *(int *)param_3[1];
      if (iVar4 < *(int *)param_3[1]) {
        iVar3 = iVar4;
      }
      iVar4 = *(int *)*param_3 * param_1;
      if (iVar4 < iVar3) {
        do {
          iVar6 = iVar4 / 6 + (iVar4 >> 0x1f) +
                  (int)(((longlong)iVar4 / 6 + ((longlong)iVar4 >> 0x3f) & 0xffffffffU) >> 0x1f);
          puVar1 = (undefined4 *)(((longlong *)param_3[2])[3] + (longlong)iVar6 * 0x10);
          local_38 = *puVar1;
          uStack_34 = puVar1[1];
          uStack_30 = puVar1[2];
          fStack_2c = (float)puVar1[3];
          lVar2 = *(longlong *)param_3[2];
          LOCK();
          *(undefined8 *)(lVar5 + 8 + lVar2) = 0;
          UNLOCK();
          *(undefined4 *)(lVar5 + 0x10 + lVar2) = 0;
          FUN_18052a5f0((longlong *)param_3[2],(int)fStack_2c,*(undefined8 *)param_3[3],
                        *(undefined8 *)param_3[4],&local_38,iVar4 + iVar6 * -6,
                        *(undefined4 *)param_3[5],*(longlong *)param_3[2] + (longlong)param_1 * 0x18
                       );
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      lVar5 = lVar5 + 0x18;
      lVar7 = lVar7 + -1;
      param_1 = param_1 + 1;
    } while (lVar7 != 0);
  }
  return;
}




/* FUN_18052bc50 @ 0x18052bc50 */

TypeDescriptor * FUN_18052bc50(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_f00a6657f5fa1cde2ebef1c15ebd46b0>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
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




/* FUN_18052bd80 @ 0x18052bd80 */

void FUN_18052bd80(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 local_84;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined2 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined2 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30;
  longlong local_28;
  
  param_3 = (longlong *)*param_3;
  for (lVar3 = (longlong)param_1; lVar3 < param_2; lVar3 = lVar3 + 1) {
    lVar1 = *(longlong *)(*(longlong *)(*param_3 + 0x88) + lVar3 * 8);
    if ((*(byte *)(lVar1 + 0x310) & 0xb) == 0xb) {
      local_a4 = *(int *)(lVar1 + 0x2e0);
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = *(longlong *)(lVar1 + 0x28) + 0x130;
      local_a8 = 0;
      local_9c = 0xff00;
      local_98 = 0;
      local_90 = 0xffffffffffffffff;
      lVar2 = *(longlong *)param_3[1];
      local_88 = 0xffffffff;
      local_84 = 0xff;
      local_80 = 0xffffffff;
      local_7c = 0;
      local_74 = 0;
      local_6c = 0x400;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      local_44 = 0;
      local_a0 = 1;
      if (*(int *)(*(longlong *)(lVar2 + 0xe900) + (longlong)local_a4 * 4) != 0) {
        if (*(longlong *)(lVar1 + 0x298) != 0) {
          spatial_range_query_test_b(*(longlong *)(lVar1 + 0x298),lVar1 + 0x70,*(longlong *)param_3[2] + 0xf0,
                        *(undefined4 *)(*(longlong *)param_3[3] + 0x40ae8));
          lVar2 = *(longlong *)param_3[1];
        }
        FUN_180341310(lVar1,lVar2,&local_a8);
      }
    }
  }
  return;
}




/* FUN_18052bef0 @ 0x18052bef0 */

TypeDescriptor * FUN_18052bef0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_3f03c499be84396eeaa49adba3a78716>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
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




/* FUN_18052bfd0 @ 0x18052bfd0 */

void FUN_18052bfd0(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 local_84;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined2 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined2 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30;
  longlong local_28;
  
  param_3 = (longlong *)*param_3;
  for (lVar3 = (longlong)param_1; lVar3 < param_2; lVar3 = lVar3 + 1) {
    lVar1 = *(longlong *)(*(longlong *)(*param_3 + 0x88) + lVar3 * 8);
    if ((*(byte *)(lVar1 + 0x310) & 0xb) == 0xb) {
      local_a4 = *(int *)(lVar1 + 0x2e0);
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = *(longlong *)(lVar1 + 0x28) + 0x130;
      local_a8 = 0;
      local_9c = 0xff00;
      local_98 = 0;
      local_90 = 0xffffffffffffffff;
      lVar2 = *(longlong *)param_3[1];
      local_88 = 0xffffffff;
      local_84 = 0xff;
      local_80 = 0xffffffff;
      local_7c = 0;
      local_74 = 0;
      local_6c = 0x400;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      local_44 = 0;
      local_a0 = 1;
      if (*(int *)(*(longlong *)(lVar2 + 0xe900) + (longlong)local_a4 * 4) != 0) {
        if (*(longlong *)(lVar1 + 0x298) != 0) {
          spatial_range_query_test(*(longlong *)(lVar1 + 0x298),lVar1 + 0x70,*(longlong *)param_3[2] + 0xf0,
                        *(undefined4 *)(*(longlong *)param_3[3] + 0x40ae8));
          lVar2 = *(longlong *)param_3[1];
        }
        FUN_180341310(lVar1,lVar2,&local_a8);
      }
    }
  }
  return;
}




/* FUN_18052c140 @ 0x18052c140 */

TypeDescriptor * FUN_18052c140(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_fecfdaf465f91e5d7927764aca9bd75f>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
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




/* FUN_18052c220 @ 0x18052c220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_18052c220(float *param_1,float *param_2,float *param_3,float *param_4,int param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined1 local_108 [240];
  
  fVar10 = DAT_180b26e1c;
  fVar7 = param_2[0xc] - param_3[0xc];
  fVar8 = param_2[0xd] - param_3[0xd];
  fVar9 = param_2[0xe] - param_3[0xe];
  fVar6 = fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9;
  if (fVar6 < DAT_180b268a0) {
    uVar1 = *(undefined8 *)(param_2 + 2);
    uVar2 = *(undefined8 *)(param_2 + 4);
    uVar3 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 2) = uVar1;
    uVar1 = *(undefined8 *)(param_2 + 8);
    uVar4 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 4) = uVar2;
    *(undefined8 *)(param_1 + 6) = uVar3;
    uVar2 = *(undefined8 *)(param_2 + 0xc);
    uVar3 = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 8) = uVar1;
    *(undefined8 *)(param_1 + 10) = uVar4;
    *(undefined8 *)(param_1 + 0xc) = uVar2;
    *(undefined8 *)(param_1 + 0xe) = uVar3;
    return param_1;
  }
  fVar6 = ((param_4[1] - param_3[0xd]) * fVar8 + (*param_4 - param_3[0xc]) * fVar7 +
          (param_4[2] - param_3[0xe]) * fVar9) / fVar6;
  fVar7 = 0.0;
  if ((0.0 <= fVar6) && (fVar7 = fVar6, DAT_180b26e1c <= fVar6)) {
    fVar7 = DAT_180b26e1c;
  }
  fVar7 = DAT_180b26e1c - fVar7;
  local_168 = _DAT_180ae2670;
  uStack_160 = _UNK_180ae2678;
  local_148 = _DAT_180ae2690;
  uStack_140 = _UNK_180ae2698;
  local_158 = CONCAT44(_UNK_180ae2684,_DAT_180ae2680);
  uStack_150 = CONCAT44(_UNK_180ae268c,_UNK_180ae2688);
  local_118 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  uStack_110 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  if (param_5 == 0) {
    puVar5 = (undefined8 *)FUN_18052d390(local_108,_DAT_180ae2680,fVar6,fVar7);
  }
  else if (param_5 == 2) {
    puVar5 = (undefined8 *)FUN_18052c680(local_108,_DAT_180ae2680,fVar6,fVar7);
  }
  else {
    if (param_5 != 1) goto LAB_18052c3ee;
    puVar5 = (undefined8 *)FUN_18052cd70(local_108,_DAT_180ae2680,fVar6,fVar7);
  }
  local_168 = *puVar5;
  uStack_160 = puVar5[1];
  local_158 = puVar5[2];
  uStack_150 = puVar5[3];
  local_148 = puVar5[4];
  uStack_140 = puVar5[5];
  local_118 = puVar5[6];
  uStack_110 = puVar5[7];
LAB_18052c3ee:
  fVar10 = fVar10 - fVar7;
  fVar6 = SQRT(*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) * fVar7 +
          SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]) * fVar10;
  fVar8 = SQRT(param_2[4] * param_2[4] + param_2[5] * param_2[5] + param_2[6] * param_2[6]) * fVar10
          + SQRT(param_3[4] * param_3[4] + param_3[5] * param_3[5] + param_3[6] * param_3[6]) *
            fVar7;
  fVar10 = SQRT(param_2[8] * param_2[8] + param_2[9] * param_2[9] + param_2[10] * param_2[10]) *
           fVar10 + SQRT(param_3[8] * param_3[8] + param_3[9] * param_3[9] +
                         param_3[10] * param_3[10]) * fVar7;
  *param_1 = (float)local_168 * fVar6;
  param_1[1] = local_168._4_4_ * fVar6;
  param_1[2] = (float)uStack_160 * fVar6;
  param_1[3] = uStack_160._4_4_;
  param_1[4] = (float)local_158 * fVar8;
  param_1[5] = local_158._4_4_ * fVar8;
  param_1[6] = (float)uStack_150 * fVar8;
  param_1[7] = uStack_150._4_4_;
  param_1[8] = (float)local_148 * fVar10;
  param_1[9] = local_148._4_4_ * fVar10;
  param_1[10] = (float)uStack_140 * fVar10;
  param_1[0xb] = uStack_140._4_4_;
  *(undefined8 *)(param_1 + 0xc) = local_118;
  *(undefined8 *)(param_1 + 0xe) = uStack_110;
  return param_1;
}




/* FUN_18052c680 @ 0x18052c680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_18052c680(float *param_1,longlong param_2,longlong param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
  fVar3 = *(float *)(param_3 + 0x70);
  fVar4 = *(float *)(param_3 + 0x74);
  fVar15 = DAT_180b26e1c - param_4;
  fVar5 = *(float *)(param_3 + 0x30);
  fVar6 = *(float *)(param_3 + 0x34);
  fVar7 = *(float *)(param_2 + 0xb0);
  fVar8 = *(float *)(param_2 + 0xb4);
  fVar9 = *(float *)(param_2 + 0xb8);
  fVar28 = fVar15 * fVar15 * fVar15;
  fVar10 = *(float *)(param_2 + 0x30);
  fVar11 = *(float *)(param_2 + 0x34);
  fVar12 = *(float *)(param_2 + 0x38);
  fVar16 = fVar15 * DAT_180b270fc * fVar15 * param_4;
  fVar31 = fVar15 * DAT_180b270fc * param_4 * param_4;
  fVar29 = param_4 * param_4 * param_4;
  fVar13 = *(float *)(param_3 + 0x78);
  fVar14 = *(float *)(param_3 + 0x38);
  fVar19 = param_4 * DAT_180b270fc * param_4;
  fVar17 = fVar15 * DAT_180b271e0 * param_4;
  fVar36 = (*(float *)(param_2 + 0xb0) - fVar10) * DAT_180b270fc * fVar15 * fVar15 +
           (*(float *)(param_3 + 0x70) - *(float *)(param_2 + 0xb0)) * fVar17 +
           (*(float *)(param_3 + 0x30) - *(float *)(param_3 + 0x70)) * fVar19;
  fVar22 = (fVar8 - fVar11) * DAT_180b270fc * fVar15 * fVar15 + (fVar4 - fVar8) * fVar17 +
           (fVar6 - fVar4) * fVar19;
  fVar17 = (fVar9 - fVar12) * DAT_180b270fc * fVar15 * fVar15 + (fVar13 - fVar9) * fVar17 +
           (fVar14 - fVar13) * fVar19;
  fVar23 = fVar22 * fVar22 + fVar36 * fVar36 + fVar17 * fVar17;
  auVar18 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
  fVar19 = auVar18._0_4_;
  fVar34 = param_4 * *(float *)(param_3 + 0x20) + fVar15 * *(float *)(param_2 + 0x20);
  fVar23 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar23 * fVar19 * fVar19);
  fVar20 = param_4 * *(float *)(param_3 + 0x28) + fVar15 * *(float *)(param_2 + 0x28);
  fVar24 = fVar15 * *(float *)(param_2 + 0x24) + param_4 * *(float *)(param_3 + 0x24);
  fVar25 = fVar24 * fVar24 + fVar34 * fVar34 + fVar20 * fVar20;
  auVar18 = rsqrtss(ZEXT416((uint)fVar25),ZEXT416((uint)fVar25));
  fVar19 = auVar18._0_4_;
  fVar19 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar25 * fVar19 * fVar19);
  fVar24 = fVar24 * fVar19;
  fVar20 = fVar20 * fVar19;
  fVar34 = fVar34 * fVar19;
  fVar30 = fVar22 * fVar23 * fVar20 - fVar24 * fVar17 * fVar23;
  fVar35 = fVar34 * fVar17 * fVar23 - fVar20 * fVar36 * fVar23;
  fVar33 = fVar24 * fVar36 * fVar23 - fVar34 * fVar22 * fVar23;
  fVar17 = fVar30 * fVar30 + fVar35 * fVar35 + fVar33 * fVar33;
  auVar18 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
  fVar19 = auVar18._0_4_;
  fVar17 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar17 * fVar19 * fVar19);
  fVar30 = fVar30 * fVar17;
  fVar35 = fVar35 * fVar17;
  fVar33 = fVar33 * fVar17;
  fVar32 = fVar33 * fVar24 - fVar35 * fVar20;
  fVar21 = fVar35 * fVar34 - fVar30 * fVar24;
  fVar26 = fVar30 * fVar20 - fVar33 * fVar34;
  fVar22 = fVar26 * fVar26 + fVar32 * fVar32 + fVar21 * fVar21;
  auVar18 = rsqrtss(ZEXT416((uint)fVar22),ZEXT416((uint)fVar22));
  fVar19 = auVar18._0_4_;
  fVar17 = *(float *)(param_2 + 0xc0);
  fVar27 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar22 * fVar19 * fVar19);
  fVar19 = *(float *)(param_3 + 0xc0);
  fVar22 = *(float *)(param_2 + 200);
  fVar23 = *(float *)(param_2 + 0xcc);
  fVar25 = *(float *)(param_2 + 0xc4);
  fVar36 = *(float *)(param_3 + 0xc4);
  fVar1 = *(float *)(param_3 + 0xcc);
  fVar2 = *(float *)(param_3 + 200);
  param_1[0x11] = 1.0;
  param_1[0x12] = 1.0;
  param_1[0x13] = 3.4028235e+38;
  *param_1 = fVar30;
  param_1[1] = fVar35;
  param_1[2] = fVar33;
  param_1[3] = 0.0;
  param_1[4] = fVar32 * fVar27;
  param_1[5] = fVar26 * fVar27;
  param_1[6] = fVar21 * fVar27;
  param_1[7] = 0.0;
  *(ulonglong *)(param_1 + 8) = CONCAT44(fVar24,fVar34);
  *(ulonglong *)(param_1 + 10) = (ulonglong)(uint)fVar20;
  *(ulonglong *)(param_1 + 0xc) =
       CONCAT44(fVar11 * fVar28 + fVar8 * fVar16 + fVar4 * fVar31 + fVar6 * fVar29,
                fVar10 * fVar28 + fVar7 * fVar16 + fVar3 * fVar31 + fVar5 * fVar29);
  *(ulonglong *)(param_1 + 0xe) =
       CONCAT44(0x3f800000,fVar12 * fVar28 + fVar9 * fVar16 + fVar13 * fVar31 + fVar14 * fVar29);
  param_1[0x10] = fVar15 * fVar17 + param_4 * fVar19;
  param_1[0x11] = fVar15 * fVar25 + param_4 * fVar36;
  param_1[0x12] = fVar15 * fVar22 + param_4 * fVar2;
  param_1[0x13] = fVar15 * fVar23 + param_4 * fVar1;
  return param_1;
}




/* FUN_18052cd70 @ 0x18052cd70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_18052cd70(float *param_1,longlong param_2,longlong param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  fVar20 = param_4 * param_4;
  fVar3 = *(float *)(param_2 + 0xb0);
  fVar4 = *(float *)(param_2 + 0xb4);
  fVar5 = *(float *)(param_2 + 0xb8);
  fVar6 = *(float *)(param_3 + 0x30);
  fVar7 = *(float *)(param_3 + 0x34);
  fVar8 = *(float *)(param_3 + 0x38);
  fVar9 = *(float *)(param_2 + 0x30);
  fVar10 = *(float *)(param_2 + 0x34);
  fVar11 = *(float *)(param_2 + 0x38);
  fVar12 = DAT_180b26e1c - param_4;
  fVar23 = fVar12 * fVar12;
  fVar14 = (fVar12 + fVar12) * param_4;
  fVar13 = fVar12 * DAT_180b276e0;
  fVar15 = param_4 + param_4;
  fVar31 = (DAT_180b26e1c - fVar15) + (DAT_180b26e1c - fVar15);
  fVar32 = fVar9 * fVar13 + fVar3 * fVar31 + fVar6 * fVar15;
  fVar30 = fVar10 * fVar13 + fVar4 * fVar31 + fVar7 * fVar15;
  fVar27 = fVar11 * fVar13 + fVar5 * fVar31 + fVar8 * fVar15;
  fVar13 = fVar32 * fVar32 + fVar30 * fVar30 + fVar27 * fVar27;
  auVar18 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
  fVar15 = auVar18._0_4_;
  fVar24 = fVar12 * *(float *)(param_2 + 0x20) + param_4 * *(float *)(param_3 + 0x20);
  fVar31 = _DAT_180b27fa0 * fVar15 * (_DAT_180b28510 - fVar13 * fVar15 * fVar15);
  fVar17 = fVar12 * *(float *)(param_2 + 0x24) + param_4 * *(float *)(param_3 + 0x24);
  fVar16 = fVar12 * *(float *)(param_2 + 0x28) + param_4 * *(float *)(param_3 + 0x28);
  fVar13 = fVar24 * fVar24 + fVar17 * fVar17 + fVar16 * fVar16;
  auVar18 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
  fVar15 = auVar18._0_4_;
  fVar13 = _DAT_180b27fa0 * fVar15 * (_DAT_180b28510 - fVar13 * fVar15 * fVar15);
  fVar17 = fVar17 * fVar13;
  fVar24 = fVar13 * fVar24;
  fVar16 = fVar16 * fVar13;
  fVar25 = fVar30 * fVar31 * fVar16 - fVar27 * fVar31 * fVar17;
  fVar29 = fVar27 * fVar31 * fVar24 - fVar31 * fVar32 * fVar16;
  fVar28 = fVar31 * fVar32 * fVar17 - fVar30 * fVar31 * fVar24;
  fVar13 = fVar29 * fVar29 + fVar25 * fVar25 + fVar28 * fVar28;
  auVar18 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
  fVar15 = auVar18._0_4_;
  fVar13 = _DAT_180b27fa0 * fVar15 * (_DAT_180b28510 - fVar13 * fVar15 * fVar15);
  fVar29 = fVar29 * fVar13;
  fVar28 = fVar28 * fVar13;
  fVar25 = fVar25 * fVar13;
  fVar26 = fVar28 * fVar17 - fVar29 * fVar16;
  fVar19 = fVar29 * fVar24 - fVar25 * fVar17;
  fVar21 = fVar25 * fVar16 - fVar28 * fVar24;
  fVar30 = fVar21 * fVar21 + fVar26 * fVar26 + fVar19 * fVar19;
  auVar18 = rsqrtss(ZEXT416((uint)fVar30),ZEXT416((uint)fVar30));
  fVar27 = auVar18._0_4_;
  fVar13 = *(float *)(param_3 + 0xc4);
  fVar15 = *(float *)(param_3 + 0xc0);
  fVar31 = *(float *)(param_2 + 0xc0);
  fVar22 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar30 * fVar27 * fVar27);
  fVar27 = *(float *)(param_2 + 0xc4);
  fVar30 = *(float *)(param_3 + 200);
  fVar32 = *(float *)(param_3 + 0xcc);
  fVar1 = *(float *)(param_2 + 200);
  fVar2 = *(float *)(param_2 + 0xcc);
  param_1[0x11] = 1.0;
  param_1[0x12] = 1.0;
  param_1[0x13] = 3.4028235e+38;
  *param_1 = fVar25;
  param_1[1] = fVar29;
  param_1[2] = fVar28;
  param_1[3] = 0.0;
  param_1[0x10] = fVar12 * fVar31 + param_4 * fVar15;
  param_1[0x11] = param_4 * fVar13 + fVar12 * fVar27;
  param_1[0x12] = param_4 * fVar30 + fVar12 * fVar1;
  param_1[0x13] = fVar12 * fVar2 + param_4 * fVar32;
  param_1[4] = fVar26 * fVar22;
  param_1[5] = fVar21 * fVar22;
  param_1[6] = fVar19 * fVar22;
  param_1[7] = 0.0;
  *(ulonglong *)(param_1 + 8) = CONCAT44(fVar17,fVar24);
  *(ulonglong *)(param_1 + 10) = (ulonglong)(uint)fVar16;
  *(ulonglong *)(param_1 + 0xc) =
       CONCAT44(fVar4 * fVar14 + fVar10 * fVar23 + fVar7 * fVar20,
                fVar3 * fVar14 + fVar9 * fVar23 + fVar6 * fVar20);
  *(ulonglong *)(param_1 + 0xe) =
       CONCAT44(0x3f800000,fVar5 * fVar14 + fVar11 * fVar23 + fVar8 * fVar20);
  return param_1;
}




/* FUN_18052d390 @ 0x18052d390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18052d390(undefined8 *param_1,longlong param_2,longlong param_3,float param_4)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 in_XMM2 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_108 [32];
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  lVar8 = param_3;
  FUN_1807377b0(&local_e8);
  uVar5 = FUN_1807377b0(&local_a8,lVar8);
  fVar22 = DAT_180b26e1c;
  fVar15 = local_e8;
  fVar20 = fStack_e4;
  fVar13 = fStack_e0;
  fVar21 = fStack_dc;
  if (DAT_180b268a0 <= param_4) {
    fVar15 = (float)local_a8;
    fVar20 = local_a8._4_4_;
    fVar13 = (float)uStack_a0;
    fVar21 = uStack_a0._4_4_;
    if (param_4 <= DAT_180b26df4) {
      uStack_a0._0_4_ = (float)uStack_a0 * fStack_e0;
      uStack_a0._4_4_ = uStack_a0._4_4_ * fStack_dc;
      local_98 = _DAT_180b28a50;
      uStack_90 = _UNK_180b28a58;
      auVar16._0_4_ = (float)uStack_a0 + (float)local_a8 * local_e8;
      auVar16._4_4_ = uStack_a0._4_4_ + local_a8._4_4_ * fStack_e4;
      auVar16._8_4_ = (float)uStack_a0 + (float)uStack_a0;
      auVar16._12_4_ = uStack_a0._4_4_ + uStack_a0._4_4_;
      in_XMM2._4_12_ = auVar16._4_12_;
      in_XMM2._0_4_ = auVar16._0_4_ + auVar16._4_4_;
      local_a8 = _DAT_180b283f0;
      uStack_a0 = _DAT_180b283f8;
      uVar6 = movmskps(uVar5,in_XMM2);
      uVar7 = (ulonglong)(uVar6 & 1);
      fVar12 = *(float *)(&local_a8 + uVar7 * 2);
      fVar14 = *(float *)(&uStack_a0 + uVar7 * 2);
      fVar20 = *(float *)((longlong)&local_a8 + uVar7 * 0x10 + 4) * fVar20;
      fVar21 = *(float *)((longlong)&uStack_a0 + uVar7 * 0x10 + 4) * fVar21;
      if (DAT_180b26dfc < (float)((uint)in_XMM2._0_4_ & DAT_180b28950)) {
        fVar9 = DAT_180b26e1c - param_4;
        fVar11 = fVar9 * local_e8 + param_4 * fVar12 * fVar15;
        fVar19 = fVar9 * fStack_e4 + param_4 * fVar20;
        fVar17 = fVar9 * fStack_e0 + param_4 * fVar14 * fVar13;
        fVar18 = fVar9 * fStack_dc + param_4 * fVar21;
        fVar20 = fVar18 * fVar18 + fVar11 * fVar11;
        fVar13 = fVar17 * fVar17 + fVar19 * fVar19;
        fVar9 = fVar20 + fVar19 * fVar19 + fVar17 * fVar17;
        fVar10 = fVar13 + fVar11 * fVar11 + fVar18 * fVar18;
        auVar4._4_4_ = _UNK_180b27bc4 + fVar20 + fVar13;
        auVar4._0_4_ = ram0x000180b27bc0 + fVar13 + fVar20;
        auVar4._8_4_ = _UNK_180b27bc8 + fVar9;
        auVar4._12_4_ = _UNK_180b27bcc + fVar10;
        in_XMM2 = rsqrtps(in_XMM2,auVar4);
        fVar15 = in_XMM2._0_4_;
        fVar21 = in_XMM2._4_4_;
        fVar12 = in_XMM2._8_4_;
        fVar14 = in_XMM2._12_4_;
        fVar15 = fVar11 * (_DAT_180b28510 - fVar15 * fVar15 * (fVar13 + fVar20)) *
                          _DAT_180b27fa0 * fVar15;
        fVar20 = fVar19 * (_UNK_180b28514 - fVar21 * fVar21 * (fVar20 + fVar13)) *
                          _UNK_180b27fa4 * fVar21;
        fVar13 = fVar17 * (_UNK_180b28518 - fVar12 * fVar12 * fVar9) * _UNK_180b27fa8 * fVar12;
        fVar21 = fVar18 * (_UNK_180b2851c - fVar14 * fVar14 * fVar10) * _UNK_180b27fac * fVar14;
      }
      else {
        fVar9 = acosf((float)((uint)in_XMM2._0_4_ & DAT_180b28950));
        fVar10 = sinf(fVar9);
        fVar10 = fVar22 / fVar10;
        fVar11 = sinf(fVar9 - fVar9 * param_4);
        fVar11 = fVar11 * fVar10;
        fVar9 = sinf(fVar9 * param_4);
        fVar9 = fVar9 * fVar10;
        fVar15 = fVar11 * local_e8 + fVar9 * fVar12 * fVar15;
        fVar20 = fVar11 * fStack_e4 + fVar9 * fVar20;
        fVar13 = fVar11 * fStack_e0 + fVar9 * fVar14 * fVar13;
        fVar21 = fVar11 * fStack_dc + fVar9 * fVar21;
      }
    }
  }
  fVar12 = fVar21 * fVar21 + fVar15 * fVar15;
  fVar14 = fVar13 * fVar13 + fVar20 * fVar20;
  fVar17 = fVar12 + fVar20 * fVar20 + fVar13 * fVar13;
  fVar18 = fVar14 + fVar15 * fVar15 + fVar21 * fVar21;
  auVar3._4_4_ = _UNK_180b27bc4 + fVar12 + fVar14;
  auVar3._0_4_ = ram0x000180b27bc0 + fVar14 + fVar12;
  auVar3._8_4_ = _UNK_180b27bc8 + fVar17;
  auVar3._12_4_ = _UNK_180b27bcc + fVar18;
  auVar16 = rsqrtps(in_XMM2,auVar3);
  fVar9 = auVar16._0_4_;
  fVar10 = auVar16._4_4_;
  fVar11 = auVar16._8_4_;
  fVar19 = auVar16._12_4_;
  local_a8 = CONCAT44(fVar20 * (_UNK_180b28514 - fVar10 * fVar10 * (fVar12 + fVar14)) *
                               _UNK_180b27fa4 * fVar10,
                      fVar15 * (_DAT_180b28510 - fVar9 * fVar9 * (fVar14 + fVar12)) *
                               _DAT_180b27fa0 * fVar9);
  uStack_a0 = CONCAT44(fVar21 * (_UNK_180b2851c - fVar19 * fVar19 * fVar18) *
                                _UNK_180b27fac * fVar19,
                       fVar13 * (_UNK_180b28518 - fVar11 * fVar11 * fVar17) *
                                _UNK_180b27fa8 * fVar11);
  FUN_180737930(&local_d8,&local_a8);
  uVar5 = DAT_180b27598;
  fVar22 = fVar22 - param_4;
  fVar15 = *(float *)(param_3 + 0x30);
  fVar20 = *(float *)(param_3 + 0x34);
  fVar13 = *(float *)(param_3 + 200);
  fVar21 = *(float *)(param_2 + 0x30);
  fVar12 = *(float *)(param_2 + 0xc0);
  fVar14 = *(float *)(param_3 + 0x38);
  fVar9 = *(float *)(param_3 + 0xc4);
  fVar10 = *(float *)(param_2 + 0x34);
  fVar11 = *(float *)(param_2 + 0x38);
  fVar19 = *(float *)(param_3 + 0xc0);
  fVar17 = *(float *)(param_3 + 0xcc);
  fVar18 = *(float *)(param_2 + 0xc4);
  fVar1 = *(float *)(param_2 + 200);
  fVar2 = *(float *)(param_2 + 0xcc);
  *(undefined4 *)((longlong)param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0x7f7fffff;
  *param_1 = local_d8;
  param_1[1] = uStack_d0;
  param_1[2] = local_c8;
  param_1[3] = uStack_c0;
  *(float *)(param_1 + 8) = fVar22 * fVar12 + param_4 * fVar19;
  *(float *)((longlong)param_1 + 0x44) = param_4 * fVar9 + fVar22 * fVar18;
  *(float *)(param_1 + 9) = param_4 * fVar13 + fVar22 * fVar1;
  *(float *)((longlong)param_1 + 0x4c) = fVar22 * fVar2 + param_4 * fVar17;
  param_1[4] = local_b8;
  param_1[5] = uStack_b0;
  *(float *)(param_1 + 6) = fVar22 * fVar21 + param_4 * fVar15;
  *(float *)((longlong)param_1 + 0x34) = param_4 * fVar20 + fVar22 * fVar10;
  *(float *)(param_1 + 7) = param_4 * fVar14 + fVar22 * fVar11;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar5;
  return param_1;
}




/* FUN_18052d720 @ 0x18052d720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18052d720(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  uVar3 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar3;
  uVar3 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar3;
  uVar3 = param_2[6];
  uVar4 = param_2[7];
  param_1[0x1a] = param_3;
  uVar5 = _DAT_180b283f8;
  param_1[0x18] = _DAT_180b283f0;
  param_1[0x19] = uVar5;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  uVar3 = param_2[1];
  param_1[8] = *param_2;
  param_1[9] = uVar3;
  uVar3 = param_2[3];
  param_1[10] = param_2[2];
  param_1[0xb] = uVar3;
  uVar3 = param_2[5];
  param_1[0xc] = param_2[4];
  param_1[0xd] = uVar3;
  uVar3 = param_2[7];
  param_1[0xe] = param_2[6];
  param_1[0xf] = uVar3;
  fVar1 = *(float *)((longlong)param_2 + 0x14);
  fVar2 = *(float *)(param_2 + 3);
  *(float *)(param_1 + 0xe) =
       *(float *)(param_2 + 2) + *(float *)(param_2 + 2) + *(float *)(param_1 + 0xe);
  *(float *)((longlong)param_1 + 0x74) = fVar1 + fVar1 + *(float *)((longlong)param_1 + 0x74);
  *(float *)(param_1 + 0xf) = fVar2 + fVar2 + *(float *)(param_1 + 0xf);
  uVar3 = param_2[1];
  param_1[0x10] = *param_2;
  param_1[0x11] = uVar3;
  uVar3 = param_2[3];
  param_1[0x12] = param_2[2];
  param_1[0x13] = uVar3;
  uVar3 = param_2[5];
  param_1[0x14] = param_2[4];
  param_1[0x15] = uVar3;
  uVar3 = param_2[7];
  param_1[0x16] = param_2[6];
  param_1[0x17] = uVar3;
  fVar1 = *(float *)((longlong)param_2 + 0x14);
  fVar2 = *(float *)(param_2 + 3);
  *(float *)(param_1 + 0x16) =
       *(float *)(param_1 + 0x16) - (*(float *)(param_2 + 2) + *(float *)(param_2 + 2));
  *(float *)((longlong)param_1 + 0xb4) = *(float *)((longlong)param_1 + 0xb4) - (fVar1 + fVar1);
  *(float *)(param_1 + 0x17) = *(float *)(param_1 + 0x17) - (fVar2 + fVar2);
  return param_1;
}




/* FUN_18052d840 @ 0x18052d840 */

void FUN_18052d840(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    uVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar1;
    uVar1 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar1;
    uVar1 = param_2[5];
    param_1[4] = param_2[4];
    param_1[5] = uVar1;
    uVar1 = param_2[7];
    param_1[6] = param_2[6];
    param_1[7] = uVar1;
  }
  else {
    if (param_3 == 1) {
      uVar1 = param_2[1];
      param_1[8] = *param_2;
      param_1[9] = uVar1;
      uVar1 = param_2[3];
      param_1[10] = param_2[2];
      param_1[0xb] = uVar1;
      uVar1 = param_2[5];
      param_1[0xc] = param_2[4];
      param_1[0xd] = uVar1;
      uVar1 = param_2[7];
      param_1[0xe] = param_2[6];
      param_1[0xf] = uVar1;
      uVar2 = DAT_180b27598;
      *(float *)(param_1 + 0x16) =
           (*(float *)(param_1 + 6) - *(float *)(param_1 + 0xe)) + *(float *)(param_1 + 6);
      *(float *)((longlong)param_1 + 0xb4) =
           (*(float *)((longlong)param_1 + 0x34) - *(float *)((longlong)param_1 + 0x74)) +
           *(float *)((longlong)param_1 + 0x34);
      *(float *)(param_1 + 0x17) =
           (*(float *)(param_1 + 7) - *(float *)(param_1 + 0xf)) + *(float *)(param_1 + 7);
      *(undefined4 *)((longlong)param_1 + 0xbc) = uVar2;
      return;
    }
    if (param_3 == 2) {
      uVar1 = param_2[1];
      param_1[0x10] = *param_2;
      param_1[0x11] = uVar1;
      uVar1 = param_2[3];
      param_1[0x12] = param_2[2];
      param_1[0x13] = uVar1;
      uVar1 = param_2[5];
      param_1[0x14] = param_2[4];
      param_1[0x15] = uVar1;
      uVar1 = param_2[7];
      param_1[0x16] = param_2[6];
      param_1[0x17] = uVar1;
      uVar2 = DAT_180b27598;
      *(float *)(param_1 + 0xe) =
           (*(float *)(param_1 + 6) - *(float *)(param_1 + 0x16)) + *(float *)(param_1 + 6);
      *(float *)((longlong)param_1 + 0x74) =
           (*(float *)((longlong)param_1 + 0x34) - *(float *)((longlong)param_1 + 0xb4)) +
           *(float *)((longlong)param_1 + 0x34);
      *(float *)(param_1 + 0xf) =
           (*(float *)(param_1 + 7) - *(float *)(param_1 + 0x17)) + *(float *)(param_1 + 7);
      *(undefined4 *)((longlong)param_1 + 0x7c) = uVar2;
      return;
    }
  }
  return;
}




/* unnamed_path @ 0x18052d9a0 */

undefined8 *
unnamed_path(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char *_Src;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglPath::vftable;
  param_1[4] = 0;
  param_1[5] = _guard_check_icall;
  param_1[8] = 0;
  param_1[9] = _guard_check_icall;
  param_1[0xc] = 0;
  param_1[0xd] = _guard_check_icall;
  plVar1 = param_1 + 0xf;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *plVar1 = (longlong)rglConstString<64>::vftable;
  param_1[0x10] = param_1 + 0x12;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 3;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 3;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x26) = 3;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  puVar2 = param_1 + 0x30;
  param_1[0x33] = 0;
  *(undefined4 *)(param_1 + 0x35) = 3;
  *puVar2 = puVar2;
  param_1[0x31] = puVar2;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x34] = 0;
  param_1[0x38] = rglString_base::vftable;
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  param_1[0x38] = rglConstString<128>::vftable;
  param_1[0x39] = param_1 + 0x3b;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  (**(code **)(*plVar1 + 0x10))
            (plVar1,"unnamed_path",rglString_base::vftable,param_4,0xfffffffffffffffe);
  param_1[0x37] = param_2;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  fetch_path_debug_render_mesh(param_1);
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1b4) = 1;
  lVar3 = DAT_180d9da00;
  *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(DAT_180d9da00 + 0x10);
  _Src = "";
  if (*(char **)(lVar3 + 8) != (char *)0x0) {
    _Src = *(char **)(lVar3 + 8);
  }
  strcpy_s((char *)param_1[0x39],0x80,_Src);
  *(undefined4 *)((longlong)param_1 + 0x174) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2f) = 0xf;
  return param_1;
}




/* FUN_18052dbd0 @ 0x18052dbd0 */

undefined8 * FUN_18052dbd0(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *_Src;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglPath::vftable;
  param_1[4] = 0;
  param_1[5] = _guard_check_icall;
  param_1[8] = 0;
  param_1[9] = _guard_check_icall;
  param_1[0xc] = 0;
  param_1[0xd] = _guard_check_icall;
  plVar1 = param_1 + 0xf;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *plVar1 = (longlong)rglConstString<64>::vftable;
  param_1[0x10] = param_1 + 0x12;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 3;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 3;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x26) = 3;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  puVar2 = param_1 + 0x30;
  param_1[0x33] = 0;
  *(undefined4 *)(param_1 + 0x35) = 3;
  *puVar2 = puVar2;
  param_1[0x31] = puVar2;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x34] = 0;
  param_1[0x38] = rglString_base::vftable;
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  param_1[0x38] = rglConstString<128>::vftable;
  param_1[0x39] = param_1 + 0x3b;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(param_2 + 8);
  }
  (**(code **)(*plVar1 + 0x10))
            (plVar1,puVar4,*(code **)(*plVar1 + 0x10),rglString_base::vftable,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  param_1[0x37] = param_3;
  fetch_path_debug_render_mesh(param_1);
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1b4) = 1;
  lVar3 = DAT_180d9da00;
  *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(DAT_180d9da00 + 0x10);
  _Src = "";
  if (*(char **)(lVar3 + 8) != (char *)0x0) {
    _Src = *(char **)(lVar3 + 8);
  }
  strcpy_s((char *)param_1[0x39],0x80,_Src);
  *(undefined4 *)((longlong)param_1 + 0x174) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2f) = 0xf;
  return param_1;
}




/* FUN_18052de20 @ 0x18052de20 */

float FUN_18052de20(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int iVar12;
  
  lVar1 = *(longlong *)(param_1 + 0xd0);
  uVar10 = 0;
  fVar25 = 0.0;
  iVar12 = (int)(*(longlong *)(param_1 + 0xd8) - lVar1 >> 3);
  uVar11 = iVar12 - 1;
  if (3 < uVar11) {
    plVar8 = (longlong *)(lVar1 + 0x10);
    uVar9 = 2;
    uVar6 = (iVar12 - 5U >> 2) + 1;
    uVar7 = (ulonglong)uVar6;
    uVar10 = (ulonglong)(uVar6 * 4);
    do {
      lVar2 = plVar8[-2];
      lVar3 = *(longlong *)(lVar1 + (ulonglong)(uVar9 - 1) * 8);
      fVar14 = *(float *)(lVar2 + 0x34) - *(float *)(lVar3 + 0x34);
      fVar24 = *(float *)(lVar2 + 0x30) - *(float *)(lVar3 + 0x30);
      fVar22 = *(float *)(lVar2 + 0x38) - *(float *)(lVar3 + 0x38);
      lVar2 = plVar8[-1];
      lVar3 = *(longlong *)(lVar1 + (ulonglong)uVar9 * 8);
      lVar4 = *plVar8;
      fVar13 = *(float *)(lVar2 + 0x38) - *(float *)(lVar3 + 0x38);
      fVar23 = *(float *)(lVar2 + 0x34) - *(float *)(lVar3 + 0x34);
      lVar5 = *(longlong *)(lVar1 + (ulonglong)(uVar9 + 1) * 8);
      fVar21 = *(float *)(lVar2 + 0x30) - *(float *)(lVar3 + 0x30);
      fVar20 = *(float *)(lVar4 + 0x34) - *(float *)(lVar5 + 0x34);
      fVar19 = *(float *)(lVar4 + 0x30) - *(float *)(lVar5 + 0x30);
      fVar17 = *(float *)(lVar4 + 0x38) - *(float *)(lVar5 + 0x38);
      lVar2 = plVar8[1];
      lVar3 = *(longlong *)(lVar1 + (ulonglong)(uVar9 + 2) * 8);
      plVar8 = plVar8 + 4;
      uVar9 = uVar9 + 4;
      fVar18 = *(float *)(lVar2 + 0x34) - *(float *)(lVar3 + 0x34);
      fVar16 = *(float *)(lVar2 + 0x30) - *(float *)(lVar3 + 0x30);
      fVar15 = *(float *)(lVar2 + 0x38) - *(float *)(lVar3 + 0x38);
      fVar25 = SQRT(fVar24 * fVar24 + fVar14 * fVar14 + fVar22 * fVar22) + fVar25 +
               SQRT(fVar23 * fVar23 + fVar21 * fVar21 + fVar13 * fVar13) +
               SQRT(fVar20 * fVar20 + fVar19 * fVar19 + fVar17 * fVar17) +
               SQRT(fVar18 * fVar18 + fVar16 * fVar16 + fVar15 * fVar15);
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if ((uint)uVar10 < uVar11) {
    plVar8 = (longlong *)(lVar1 + uVar10 * 8);
    do {
      lVar2 = *plVar8;
      uVar6 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar6;
      plVar8 = plVar8 + 1;
      lVar3 = *(longlong *)(lVar1 + uVar10 * 8);
      fVar15 = *(float *)(lVar2 + 0x34) - *(float *)(lVar3 + 0x34);
      fVar13 = *(float *)(lVar2 + 0x38) - *(float *)(lVar3 + 0x38);
      fVar14 = *(float *)(lVar2 + 0x30) - *(float *)(lVar3 + 0x30);
      fVar25 = fVar25 + SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13);
    } while (uVar6 < uVar11);
  }
  return fVar25;
}




/* FUN_18052e090 @ 0x18052e090 */

undefined8 * FUN_18052e090(longlong param_1,undefined8 *param_2,float param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  fVar19 = (float)FUN_18052de20();
  if (param_3 < fVar19) {
    plVar2 = *(longlong **)(param_1 + 0xd0);
    uVar18 = 0;
    lVar3 = *plVar2;
    lVar4 = plVar2[1];
    lVar17 = *(longlong *)(param_1 + 0xd8) - (longlong)plVar2 >> 3;
    fVar24 = 0.0;
    fVar22 = *(float *)(lVar3 + 0x34) - *(float *)(lVar4 + 0x34);
    fVar20 = *(float *)(lVar3 + 0x30) - *(float *)(lVar4 + 0x30);
    fVar19 = *(float *)(lVar3 + 0x38) - *(float *)(lVar4 + 0x38);
    fVar19 = SQRT(fVar22 * fVar22 + fVar20 * fVar20 + fVar19 * fVar19);
    if (lVar17 != 1) {
      uVar16 = 1;
      do {
        iVar15 = (int)uVar16;
        if (param_3 <= fVar19) {
          lVar3 = plVar2[uVar18 & 0xffffffff];
          lVar4 = plVar2[uVar16];
          fVar22 = *(float *)(lVar3 + 0x34) - *(float *)(lVar4 + 0x34);
          fVar19 = *(float *)(lVar3 + 0x38) - *(float *)(lVar4 + 0x38);
          fVar20 = *(float *)(lVar3 + 0x30) - *(float *)(lVar4 + 0x30);
          FUN_18052efd0(param_1,param_2,
                        (param_3 - fVar24) /
                        SQRT(fVar22 * fVar22 + fVar20 * fVar20 + fVar19 * fVar19),
                        uVar18 & 0xffffffff);
          return param_2;
        }
        lVar3 = plVar2[uVar16];
        lVar4 = plVar2[iVar15 + 1];
        fVar22 = *(float *)(lVar3 + 0x30) - *(float *)(lVar4 + 0x30);
        fVar23 = *(float *)(lVar3 + 0x34) - *(float *)(lVar4 + 0x34);
        fVar20 = *(float *)(lVar3 + 0x38) - *(float *)(lVar4 + 0x38);
        uVar14 = uVar18 & 0xffffffff;
        uVar18 = (ulonglong)iVar15;
        uVar16 = (ulonglong)(iVar15 + 1);
        lVar4 = plVar2[uVar14];
        fVar21 = *(float *)(lVar4 + 0x30) - *(float *)(lVar3 + 0x30);
        fVar19 = fVar19 + SQRT(fVar23 * fVar23 + fVar22 * fVar22 + fVar20 * fVar20);
        fVar22 = *(float *)(lVar4 + 0x34) - *(float *)(lVar3 + 0x34);
        fVar20 = *(float *)(lVar4 + 0x38) - *(float *)(lVar3 + 0x38);
        fVar24 = fVar24 + SQRT(fVar22 * fVar22 + fVar21 * fVar21 + fVar20 * fVar20);
      } while (uVar18 < lVar17 - 1U);
    }
    puVar1 = (undefined8 *)plVar2[(longlong)(int)lVar17 + -1];
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    uVar8 = puVar1[4];
    uVar9 = puVar1[5];
    uVar10 = puVar1[6];
    uVar11 = puVar1[7];
    uVar12 = puVar1[0x18];
    uVar13 = puVar1[0x19];
    *param_2 = *puVar1;
    param_2[1] = uVar5;
    param_2[2] = uVar6;
    param_2[3] = uVar7;
    param_2[4] = uVar8;
    param_2[5] = uVar9;
    param_2[6] = uVar10;
    param_2[7] = uVar11;
    param_2[8] = uVar12;
    param_2[9] = uVar13;
  }
  else {
    puVar1 = *(undefined8 **)
              (*(longlong *)(param_1 + 0xd0) + -8 +
              (longlong)(int)(*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) >> 3) *
              8);
    uVar5 = puVar1[1];
    uVar6 = puVar1[2];
    uVar7 = puVar1[3];
    uVar8 = puVar1[4];
    uVar9 = puVar1[5];
    uVar10 = puVar1[6];
    uVar11 = puVar1[7];
    uVar12 = puVar1[0x18];
    uVar13 = puVar1[0x19];
    *param_2 = *puVar1;
    param_2[1] = uVar5;
    param_2[2] = uVar6;
    param_2[3] = uVar7;
    param_2[4] = uVar8;
    param_2[5] = uVar9;
    param_2[6] = uVar10;
    param_2[7] = uVar11;
    param_2[8] = uVar12;
    param_2[9] = uVar13;
  }
  return param_2;
}




/* FUN_18052e310 @ 0x18052e310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_18052e310(longlong param_1,float *param_2,float param_3)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  int local_res8 [2];
  undefined1 local_res20 [8];
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  
  lVar13 = *(longlong *)(param_1 + 0xd8);
  lVar15 = *(longlong *)(param_1 + 0xd0);
  local_res8[0] = 0;
  if (lVar13 - lVar15 >> 3 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0x180);
    do {
      iVar5 = local_res8[0];
      puVar12 = puVar1;
      puVar4 = *(undefined8 **)(param_1 + 400);
      while (puVar4 != (undefined8 *)0x0) {
        if (*(int *)(puVar4 + 4) < local_res8[0]) {
          puVar4 = (undefined8 *)*puVar4;
        }
        else {
          puVar12 = puVar4;
          puVar4 = (undefined8 *)puVar4[1];
        }
      }
      if ((puVar12 == puVar1) || (local_res8[0] < *(int *)(puVar12 + 4))) {
        puVar12 = (undefined8 *)FUN_180531f70(puVar1,local_res20,lVar13,puVar12,local_res8);
        puVar12 = (undefined8 *)*puVar12;
      }
      puVar11 = puVar12 + 5;
      puVar4 = (undefined8 *)puVar12[7];
      while (puVar4 != (undefined8 *)0x0) {
        if (*(float *)(puVar4 + 4) <= param_3) {
          puVar4 = (undefined8 *)*puVar4;
        }
        else {
          puVar11 = puVar4;
          puVar4 = (undefined8 *)puVar4[1];
        }
      }
      if (puVar11 == (undefined8 *)puVar12[6]) {
        if (iVar5 != 0) {
          local_res8[0] = iVar5 + -1;
          puVar12 = puVar1;
          puVar4 = *(undefined8 **)(param_1 + 400);
          while (puVar4 != (undefined8 *)0x0) {
            if (*(int *)(puVar4 + 4) < local_res8[0]) {
              puVar4 = (undefined8 *)*puVar4;
            }
            else {
              puVar12 = puVar4;
              puVar4 = (undefined8 *)puVar4[1];
            }
          }
          if ((puVar12 == puVar1) || (local_res8[0] < *(int *)(puVar12 + 4))) {
            puVar12 = (undefined8 *)FUN_180531f70(puVar1,&local_168);
            puVar12 = (undefined8 *)*puVar12;
          }
          uVar14 = FUN_180772760(puVar12[6]);
          lVar13 = FUN_180772390(uVar14);
          fVar16 = *(float *)(lVar13 + 0x20);
          lVar13 = FUN_180772390(uVar14);
          local_148 = *(undefined8 *)(lVar13 + 0x34);
          uStack_140 = *(undefined8 *)(lVar13 + 0x3c);
          local_138 = *(undefined8 *)(lVar13 + 0x44);
          uStack_130 = *(undefined8 *)(lVar13 + 0x4c);
          local_128 = *(undefined8 *)(lVar13 + 0x54);
          uStack_120 = *(undefined8 *)(lVar13 + 0x5c);
          lVar13 = FUN_180772390(uVar14);
LAB_18052e5c2:
          fVar25 = (param_3 - fVar16) / (*(float *)(puVar11 + 4) - fVar16);
          fVar16 = *(float *)((longlong)puVar11 + 0x54);
          fVar2 = *(float *)(puVar11 + 0xb);
          fVar3 = *(float *)((longlong)puVar11 + 0x5c);
          fVar34 = DAT_180b26e1c - fVar25;
          fVar23 = fVar25 * *(float *)((longlong)puVar11 + 0x34) + (float)local_148 * fVar34;
          fVar22 = fVar25 * *(float *)(puVar11 + 7) + local_148._4_4_ * fVar34;
          fVar32 = fVar25 * *(float *)((longlong)puVar11 + 0x3c) + (float)uStack_140 * fVar34;
          fVar18 = fVar22 * fVar22 + fVar23 * fVar23 + fVar32 * fVar32;
          auVar20 = rsqrtss(ZEXT416((uint)fVar18),ZEXT416((uint)fVar18));
          fVar19 = auVar20._0_4_;
          fVar21 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar18 * fVar19 * fVar19);
          fVar31 = (float)local_138 * fVar34 + fVar25 * *(float *)((longlong)puVar11 + 0x44);
          fVar30 = fVar25 * *(float *)(puVar11 + 9) + local_138._4_4_ * fVar34;
          fVar29 = fVar25 * *(float *)((longlong)puVar11 + 0x4c) + (float)uStack_130 * fVar34;
          fVar18 = fVar30 * fVar30 + fVar31 * fVar31 + fVar29 * fVar29;
          auVar20 = rsqrtss(ZEXT416((uint)fVar18),ZEXT416((uint)fVar18));
          fVar19 = auVar20._0_4_;
          fVar18 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar18 * fVar19 * fVar19);
          fVar29 = fVar29 * fVar18;
          fVar30 = fVar30 * fVar18;
          fVar31 = fVar31 * fVar18;
          fVar28 = fVar29 * fVar22 * fVar21 - fVar30 * fVar32 * fVar21;
          fVar27 = fVar30 * fVar23 * fVar21 - fVar22 * fVar21 * fVar31;
          fVar33 = fVar32 * fVar21 * fVar31 - fVar29 * fVar23 * fVar21;
          fVar18 = fVar33 * fVar33 + fVar28 * fVar28 + fVar27 * fVar27;
          auVar20 = rsqrtss(ZEXT416((uint)fVar18),ZEXT416((uint)fVar18));
          fVar19 = auVar20._0_4_;
          fVar18 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar18 * fVar19 * fVar19);
          fVar33 = fVar33 * fVar18;
          fVar27 = fVar27 * fVar18;
          fVar28 = fVar28 * fVar18;
          fVar26 = fVar30 * fVar27 - fVar29 * fVar33;
          fVar24 = fVar28 * fVar29 - fVar31 * fVar27;
          fVar32 = fVar31 * fVar33 - fVar28 * fVar30;
          fVar18 = fVar24 * fVar24 + fVar26 * fVar26 + fVar32 * fVar32;
          auVar20 = rsqrtss(ZEXT416((uint)fVar18),ZEXT416((uint)fVar18));
          fVar19 = auVar20._0_4_;
          local_168 = (float)*(undefined8 *)(lVar13 + 100);
          fVar23 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar18 * fVar19 * fVar19);
          fVar18 = *(float *)((longlong)puVar11 + 100);
          fVar19 = *(float *)(puVar11 + 0xd);
          fVar21 = *(float *)((longlong)puVar11 + 0x6c);
          fStack_164 = (float)((ulonglong)*(undefined8 *)(lVar13 + 100) >> 0x20);
          fVar22 = *(float *)(puVar11 + 0xe);
          fStack_160 = (float)*(undefined8 *)(lVar13 + 0x6c);
          fStack_15c = (float)((ulonglong)*(undefined8 *)(lVar13 + 0x6c) >> 0x20);
          *param_2 = fVar28;
          param_2[1] = fVar33;
          param_2[2] = fVar27;
          param_2[3] = 3.4028235e+38;
          param_2[4] = fVar26 * fVar23;
          param_2[5] = fVar24 * fVar23;
          param_2[6] = fVar32 * fVar23;
          param_2[7] = 3.4028235e+38;
          param_2[8] = fVar31;
          param_2[9] = fVar30;
          param_2[10] = fVar29;
          param_2[0xb] = 3.4028235e+38;
          *(ulonglong *)(param_2 + 0xc) =
               CONCAT44(fVar25 * fVar2 + local_128._4_4_ * fVar34,
                        fVar25 * fVar16 + (float)local_128 * fVar34);
          *(ulonglong *)(param_2 + 0xe) =
               CONCAT44(0x7f7fffff,fVar25 * fVar3 + (float)uStack_120 * fVar34);
          param_2[0x10] = fVar25 * fVar18 + local_168 * fVar34;
          param_2[0x11] = fVar25 * fVar19 + fStack_164 * fVar34;
          param_2[0x12] = fVar25 * fVar21 + fStack_160 * fVar34;
          param_2[0x13] = fVar25 * fVar22 + fVar34 * fStack_15c;
          return param_2;
        }
        uVar14 = *(undefined8 *)((longlong)puVar11 + 0x2c);
        uVar17 = *(undefined8 *)((longlong)puVar11 + 0x34);
        uVar6 = *(undefined8 *)((longlong)puVar11 + 0x3c);
        *(undefined8 *)param_2 = *(undefined8 *)((longlong)puVar11 + 0x24);
        *(undefined8 *)(param_2 + 2) = uVar14;
        uVar14 = *(undefined8 *)((longlong)puVar11 + 0x44);
        uVar7 = *(undefined8 *)((longlong)puVar11 + 0x4c);
        *(undefined8 *)(param_2 + 4) = uVar17;
        *(undefined8 *)(param_2 + 6) = uVar6;
        uVar6 = *(undefined8 *)((longlong)puVar11 + 0x54);
        uVar8 = *(undefined8 *)((longlong)puVar11 + 0x5c);
        *(undefined8 *)(param_2 + 8) = uVar14;
        *(undefined8 *)(param_2 + 10) = uVar7;
        uVar14 = *(undefined8 *)((longlong)puVar11 + 100);
        uVar17 = *(undefined8 *)((longlong)puVar11 + 0x6c);
        *(undefined8 *)(param_2 + 0xc) = uVar6;
        *(undefined8 *)(param_2 + 0xe) = uVar8;
        goto LAB_18052e4a9;
      }
      if (puVar11 != puVar12 + 5) {
        lVar13 = FUN_180772390(puVar11);
        local_148 = *(undefined8 *)(lVar13 + 0x34);
        uStack_140 = *(undefined8 *)(lVar13 + 0x3c);
        local_138 = *(undefined8 *)(lVar13 + 0x44);
        uStack_130 = *(undefined8 *)(lVar13 + 0x4c);
        fVar16 = *(float *)(lVar13 + 0x20);
        local_128 = *(undefined8 *)(lVar13 + 0x54);
        uStack_120 = *(undefined8 *)(lVar13 + 0x5c);
        goto LAB_18052e5c2;
      }
      lVar13 = *(longlong *)(param_1 + 0xd8);
      local_res8[0] = iVar5 + 1;
      lVar15 = *(longlong *)(param_1 + 0xd0);
    } while ((ulonglong)(longlong)local_res8[0] < (ulonglong)(lVar13 - lVar15 >> 3));
  }
  iVar5 = (int)(lVar13 - lVar15 >> 3);
  fVar16 = (float)(iVar5 + -1);
  if (DAT_180b27578 <= fVar16) {
    fVar16 = fVar16 - DAT_180b27578;
  }
  puVar1 = *(undefined8 **)(lVar15 + (longlong)fVar16 * 8);
  uVar14 = puVar1[1];
  uVar17 = puVar1[2];
  uVar6 = puVar1[3];
  uVar7 = puVar1[4];
  uVar8 = puVar1[5];
  uVar9 = puVar1[6];
  uVar10 = puVar1[7];
  lVar13 = *(longlong *)(lVar15 + -8 + (longlong)iVar5 * 8);
  *(undefined8 *)param_2 = *puVar1;
  *(undefined8 *)(param_2 + 2) = uVar14;
  *(undefined8 *)(param_2 + 4) = uVar17;
  *(undefined8 *)(param_2 + 6) = uVar6;
  uVar14 = *(undefined8 *)(lVar13 + 0xc0);
  uVar17 = *(undefined8 *)(lVar13 + 200);
  *(undefined8 *)(param_2 + 8) = uVar7;
  *(undefined8 *)(param_2 + 10) = uVar8;
  *(undefined8 *)(param_2 + 0xc) = uVar9;
  *(undefined8 *)(param_2 + 0xe) = uVar10;
LAB_18052e4a9:
  *(undefined8 *)(param_2 + 0x10) = uVar14;
  *(undefined8 *)(param_2 + 0x12) = uVar17;
  return param_2;
}




/* path_interpolation_type_names @ 0x18052eaa0 */

int path_interpolation_type_names(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(param_2 + 2);
  if (iVar1 == 6) {
    lVar2 = 0;
    while (lVar3 = lVar2 + 1, *(char *)(param_2[1] + lVar2) == "linear"[lVar2]) {
      lVar2 = lVar3;
      if (lVar3 == 7) {
        *param_2 = rglVarString::vftable;
        if (param_2[1] != 0) {
          FUN_18074b280();
        }
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 3) = 0;
        *param_2 = rglString_base::vftable;
        return 0;
      }
    }
  }
  if (iVar1 == 7) {
    lVar2 = 0;
    while (lVar3 = lVar2, *(char *)(param_2[1] + lVar3) == "hermite"[lVar3]) {
      lVar2 = lVar3 + 1;
      if (lVar3 + 1 == 8) {
        FUN_180722f20(param_2);
        return (int)lVar3 + -5;
      }
    }
  }
  if (iVar1 == 9) {
    iVar1 = strcmp((char *)param_2[1],"quadratic");
    if (iVar1 == 0) {
      FUN_180722f20(param_2);
      return 1;
    }
  }
  FUN_180722f20(param_2);
  return 0;
}




/* FUN_18052ebb0 @ 0x18052ebb0 */

ulonglong FUN_18052ebb0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0xd8);
  lVar2 = *(longlong *)(param_1 + 0xd0);
  uVar3 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
  local_res8 = FUN_18052d720(uVar3,param_2,param_3);
  vector_push_back(param_1 + 0xd0,&local_res8);
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  return lVar1 - lVar2 >> 3 & 0xffffffff;
}




/* FUN_18052ec40 @ 0x18052ec40 */

void FUN_18052ec40(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  float local_res18;
  float fStackX_1c;
  
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  local_res18 = (float)param_3;
  fStackX_1c = (float)((ulonglong)param_3 >> 0x20);
  if (DAT_180b27578 <= local_res18) {
    local_res18 = local_res18 - DAT_180b27578;
  }
  FUN_18052d840(*(undefined8 *)(*(longlong *)(param_1 + 0xd0) + (longlong)local_res18 * 8),
                DAT_180b27578,(int)fStackX_1c);
  return;
}




/* FUN_18052eca0 @ 0x18052eca0 */

undefined * FUN_18052eca0(longlong param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  float local_res10;
  float fStackX_14;
  
  local_res10 = (float)param_2;
  if (DAT_180b27578 <= local_res10) {
    local_res10 = local_res10 - DAT_180b27578;
  }
  puVar1 = *(undefined **)(*(longlong *)(param_1 + 0xd0) + (longlong)local_res10 * 8);
  fStackX_14 = (float)((ulonglong)param_2 >> 0x20);
  iVar2 = (int)fStackX_14;
  if (iVar2 == 0) {
    return puVar1;
  }
  if (iVar2 == 1) {
    return puVar1 + 0x40;
  }
  if (iVar2 == 2) {
    return puVar1 + 0x80;
  }
  return &DAT_180ae2670;
}




/* FUN_18052ed20 @ 0x18052ed20 */

float FUN_18052ed20(longlong param_1,uint param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *(int *)(param_1 + 0x1b0);
  if (iVar1 == 0) {
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)param_2 * 8);
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)(param_2 + 1) * 8);
    fVar4 = *(float *)(lVar2 + 0x38) - *(float *)(lVar3 + 0x38);
    fVar6 = *(float *)(lVar2 + 0x34) - *(float *)(lVar3 + 0x34);
    fVar5 = *(float *)(lVar2 + 0x30) - *(float *)(lVar3 + 0x30);
    return SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
  }
  if ((iVar1 != 2) && (iVar1 != 1)) {
    return 0.0;
  }
  if (*(int *)(param_1 + 0x70) != *(int *)(param_1 + 0xf0)) {
    FUN_18052fea0();
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x70);
  }
  return *(float *)(*(longlong *)(param_1 + 0xf8) + (ulonglong)param_2 * 4);
}




/* FUN_18052ede0 @ 0x18052ede0 */

ulonglong FUN_18052ede0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  float fVar3;
  ulonglong uVar4;
  
  if (*(int *)(param_1 + 0x1b0) == 0) {
    uVar4 = FUN_18052de20();
    return uVar4;
  }
  if (1 < *(int *)(param_1 + 0x1b0) - 1U) {
    return 0;
  }
  if (*(int *)(param_1 + 0x70) != *(int *)(param_1 + 0xf0)) {
    FUN_18052fea0();
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x70);
  }
  uVar1 = 0;
  fVar3 = 0.0;
  uVar4 = *(longlong *)(param_1 + 0x100) - *(longlong *)(param_1 + 0xf8) >> 2;
  if (uVar4 != 0) {
    uVar2 = 0;
    do {
      fVar3 = fVar3 + *(float *)(*(longlong *)(param_1 + 0xf8) + uVar2 * 4);
      uVar1 = uVar1 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar2 < uVar4);
  }
  return (ulonglong)(uint)fVar3;
}




/* FUN_18052ee70 @ 0x18052ee70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18052ee70(longlong param_1,undefined8 *param_2,float *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  uVar3 = _UNK_180ae2688;
  uVar2 = _DAT_180ae2680;
  uVar1 = _UNK_180ae2678;
  iVar13 = 0;
  lVar14 = *(longlong *)(param_1 + 0xd8);
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar1;
  uVar7 = _UNK_180ae269c;
  uVar6 = _UNK_180ae2698;
  uVar5 = _UNK_180ae2694;
  uVar4 = DAT_180ae2690;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  uVar11 = _UNK_180ae26ac;
  uVar10 = _UNK_180ae26a8;
  uVar9 = _UNK_180ae26a4;
  uVar8 = _DAT_180ae26a0;
  *(undefined4 *)(param_2 + 4) = uVar4;
  *(undefined4 *)((longlong)param_2 + 0x24) = uVar5;
  *(undefined4 *)(param_2 + 5) = uVar6;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar7;
  *(undefined4 *)(param_2 + 6) = uVar8;
  *(undefined4 *)((longlong)param_2 + 0x34) = uVar9;
  *(undefined4 *)(param_2 + 7) = uVar10;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar11;
  lVar12 = *(longlong *)(param_1 + 0xd0);
  if (lVar14 - lVar12 >> 3 != 1) {
    lVar14 = 0;
    fVar16 = DAT_180b27598;
    do {
      FUN_18052c220(&local_58,*(undefined8 *)(lVar14 + lVar12),*(undefined8 *)(lVar14 + 8 + lVar12),
                    param_3,*(undefined4 *)(param_1 + 0x1b0));
      fVar15 = (*param_3 - local_28) * (*param_3 - local_28) +
               (param_3[1] - fStack_24) * (param_3[1] - fStack_24) +
               (param_3[2] - fStack_20) * (param_3[2] - fStack_20);
      if (fVar15 < fVar16) {
        *param_2 = local_58;
        param_2[1] = uStack_50;
        param_2[2] = local_48;
        param_2[3] = uStack_40;
        *(undefined4 *)(param_2 + 4) = local_38;
        *(undefined4 *)((longlong)param_2 + 0x24) = uStack_34;
        *(undefined4 *)(param_2 + 5) = uStack_30;
        *(undefined4 *)((longlong)param_2 + 0x2c) = uStack_2c;
        *(float *)(param_2 + 6) = local_28;
        *(float *)((longlong)param_2 + 0x34) = fStack_24;
        *(float *)(param_2 + 7) = fStack_20;
        *(undefined4 *)((longlong)param_2 + 0x3c) = uStack_1c;
        fVar16 = fVar15;
      }
      lVar12 = *(longlong *)(param_1 + 0xd0);
      iVar13 = iVar13 + 1;
      lVar14 = lVar14 + 8;
    } while ((ulonglong)(longlong)iVar13 < (*(longlong *)(param_1 + 0xd8) - lVar12 >> 3) - 1U);
  }
  return param_2;
}




/* FUN_18052efd0 @ 0x18052efd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18052efd0(longlong param_1,undefined8 *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_180ae2678;
  iVar1 = *(int *)(param_1 + 0x1b0);
  if (iVar1 == 0) {
    FUN_18052d390(param_2,*(undefined8 *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)param_4 * 8),
                  *(undefined8 *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)(param_4 + 1) * 8),
                  param_3);
    return param_2;
  }
  if (iVar1 == 2) {
    FUN_18052c680(param_2,*(undefined8 *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)param_4 * 8),
                  *(undefined8 *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)(param_4 + 1) * 8),
                  param_3);
    return param_2;
  }
  if (iVar1 == 1) {
    FUN_18052cd70(param_2,*(undefined8 *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)param_4 * 8),
                  *(undefined8 *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)(param_4 + 1) * 8),
                  param_3);
    return param_2;
  }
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
  *(undefined4 *)(param_2 + 8) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_2 + 9) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x7f7fffff;
  return param_2;
}




/* FUN_18052f0c0 @ 0x18052f0c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18052f0c0(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x70) != *(int *)(param_1 + 0xf0)) {
    FUN_18052fea0();
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x70);
  }
  uVar1 = _UNK_180ae2678;
  if (*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) >> 3 != 0) {
    if (*(int *)(param_1 + 0x1b0) == 0) {
      FUN_18052e090(param_1,param_2,param_3);
      return param_2;
    }
    if (*(int *)(param_1 + 0x1b0) - 1U < 2) {
      FUN_18052e310(param_1,param_2,param_3);
      return param_2;
    }
  }
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar1;
  uVar1 = _UNK_180ae2698;
  param_2[4] = _DAT_180ae2690;
  param_2[5] = uVar1;
  uVar1 = _UNK_180ae26a8;
  param_2[6] = _DAT_180ae26a0;
  param_2[7] = uVar1;
  *(undefined4 *)(param_2 + 8) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_2 + 9) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x7f7fffff;
  return param_2;
}




/* parse_path_data @ 0x18052f1c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_path_data(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  longlong *plVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  longlong lVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 extraout_XMM0_Da;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 *local_res8;
  undefined8 local_res18 [2];
  undefined **local_278;
  longlong local_270;
  int local_268;
  ulonglong local_260;
  undefined8 local_258;
  ulonglong uStack_250;
  undefined8 local_248;
  longlong lStack_240;
  float local_238;
  float fStack_234;
  longlong lStack_230;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined **local_218;
  longlong local_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined4 uStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_198;
  ulonglong uStack_190;
  undefined4 local_188;
  undefined4 uStack_184;
  float fStack_180;
  uint uStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  uint uStack_16c;
  undefined8 local_168;
  ulonglong uStack_160;
  undefined8 local_158;
  longlong lStack_150;
  float local_148;
  float fStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  ulonglong uStack_120;
  undefined8 local_118;
  longlong lStack_110;
  float local_108;
  float fStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  
  local_e8 = 0xfffffffffffffffe;
  pcVar17 = "name";
  do {
    pcVar18 = pcVar17;
    pcVar17 = pcVar18 + 1;
  } while (*pcVar17 != '\0');
  pcVar17 = (char *)0x0;
  for (puVar16 = *(undefined8 **)(param_2 + 0x40); puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[6]) {
    pcVar11 = (char *)*puVar16;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar12 = pcVar17;
    }
    else {
      pcVar12 = (char *)puVar16[2];
    }
    if (pcVar12 == pcVar18 + -0x180ae5f8f) {
      pcVar12 = pcVar12 + (longlong)pcVar11;
      if (pcVar12 <= pcVar11) {
LAB_18052f297:
        puVar15 = &DAT_180e57a6c;
        if ((undefined1 *)puVar16[1] != (undefined1 *)0x0) {
          puVar15 = (undefined1 *)puVar16[1];
        }
        (**(code **)(*(longlong *)(param_1 + 0x78) + 0x10))(param_1 + 0x78,puVar15);
        break;
      }
      lVar14 = (longlong)&DAT_180ae5f90 - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar14]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar12 <= pcVar11) goto LAB_18052f297;
      }
    }
  }
  pcVar18 = "season_mask_";
  do {
    pcVar11 = pcVar18;
    pcVar18 = pcVar11 + 1;
  } while (*pcVar18 != '\0');
  puVar16 = *(undefined8 **)(param_2 + 0x40);
LAB_18052f2cf:
  if (puVar16 == (undefined8 *)0x0) {
    *(undefined1 *)(param_1 + 0x178) = 0xf;
  }
  else {
    pcVar18 = (char *)*puVar16;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar12 = pcVar17;
    }
    else {
      pcVar12 = (char *)puVar16[2];
    }
    if (pcVar12 != pcVar11 + -0x180b11a5f) goto LAB_18052f37f;
    pcVar12 = pcVar12 + (longlong)pcVar18;
    if (pcVar18 < pcVar12) {
      lVar14 = (longlong)"season_mask_" - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar14]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar12 <= pcVar18) goto LAB_18052f320;
      }
      goto LAB_18052f37f;
    }
LAB_18052f320:
    pcVar18 = &DAT_180e57a6c;
    if ((char *)puVar16[1] != (char *)0x0) {
      pcVar18 = (char *)puVar16[1];
    }
    uVar7 = 0xffffffffffffffff;
    do {
      uVar7 = uVar7 + 1;
    } while (pcVar18[uVar7] != '\0');
    if (((uVar7 < 3) || (*pcVar18 != '0')) || (pcVar11 = "%X", (pcVar18[1] + 0xa8U & 0xdf) != 0)) {
      pcVar11 = "%u";
    }
    sscanf(pcVar18,pcVar11,&local_res8);
    *(byte *)(param_1 + 0x178) = (byte)local_res8 & 0xf;
  }
  puVar1 = (undefined4 *)(param_1 + 0x174);
  pcVar18 = "scene_upgrade_level_mask_";
  do {
    pcVar11 = pcVar18;
    pcVar18 = pcVar11 + 1;
  } while (*pcVar18 != '\0');
  for (puVar16 = *(undefined8 **)(param_2 + 0x40); pcVar18 = pcVar17, puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[6]) {
    pcVar18 = (char *)*puVar16;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar12 = pcVar17;
    }
    else {
      pcVar12 = (char *)puVar16[2];
    }
    if (pcVar12 == pcVar11 + -0x180b11a6f) {
      pcVar12 = pcVar12 + (longlong)pcVar18;
      if (pcVar12 <= pcVar18) {
LAB_18052f3f0:
        pcVar18 = &DAT_180e57a6c;
        if ((char *)puVar16[1] != (char *)0x0) {
          pcVar18 = (char *)puVar16[1];
        }
        break;
      }
      lVar14 = (longlong)"scene_upgrade_level_mask_" - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar14]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar12 <= pcVar18) goto LAB_18052f3f0;
      }
    }
  }
  if (puVar1 == (undefined4 *)0x0) {
LAB_18052f425:
    if (pcVar18 != (char *)0x0) goto LAB_18052f430;
  }
  else if (pcVar18 != (char *)0x0) {
    sscanf(pcVar18,"%u",puVar1);
    goto LAB_18052f425;
  }
  *puVar1 = 0xffffffff;
LAB_18052f430:
  local_218 = rglVarString::vftable;
  local_200 = 0;
  local_210 = 0;
  local_208 = 0;
  pcVar18 = "interpolation_type";
  do {
    pcVar11 = pcVar18;
    pcVar18 = pcVar11 + 1;
  } while (*pcVar18 != '\0');
  for (puVar16 = *(undefined8 **)(param_2 + 0x40); puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[6]) {
    pcVar18 = (char *)*puVar16;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar12 = pcVar17;
    }
    else {
      pcVar12 = (char *)puVar16[2];
    }
    if (pcVar12 == pcVar11 + -0x180b11aff) {
      pcVar12 = pcVar12 + (longlong)pcVar18;
      if (pcVar12 <= pcVar18) {
LAB_18052f4c4:
        puVar15 = &DAT_180e57a6c;
        if ((undefined1 *)puVar16[1] != (undefined1 *)0x0) {
          puVar15 = (undefined1 *)puVar16[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_218,puVar15);
        local_res8 = &local_1b8;
        uVar8 = FUN_180722e70(&local_1b8,&local_218);
        uVar6 = path_interpolation_type_names(extraout_XMM0_Da,uVar8);
        *(undefined4 *)(param_1 + 0x1b0) = uVar6;
        break;
      }
      lVar14 = (longlong)"interpolation_type" - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar14]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar12 <= pcVar18) goto LAB_18052f4c4;
      }
    }
  }
  local_278 = rglVarString::vftable;
  local_260 = 0;
  local_270 = 0;
  local_268 = 0;
  pcVar18 = "road_parent_entity_name";
  do {
    pcVar11 = pcVar18;
    pcVar18 = pcVar11 + 1;
  } while (*pcVar18 != '\0');
  for (puVar16 = *(undefined8 **)(param_2 + 0x40); puVar16 != (undefined8 *)0x0;
      puVar16 = (undefined8 *)puVar16[6]) {
    pcVar18 = (char *)*puVar16;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar12 = pcVar17;
    }
    else {
      pcVar12 = (char *)puVar16[2];
    }
    if (pcVar12 == pcVar11 + -0x180b11b17) {
      pcVar12 = pcVar18 + (longlong)pcVar12;
      if (pcVar12 <= pcVar18) {
LAB_18052f590:
        puVar15 = &DAT_180e57a6c;
        if ((undefined1 *)puVar16[1] != (undefined1 *)0x0) {
          puVar15 = (undefined1 *)puVar16[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_278,puVar15);
        break;
      }
      lVar14 = (longlong)"road_parent_entity_name" - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar14]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar12 <= pcVar18) goto LAB_18052f590;
      }
    }
  }
  if (local_268 != 0) {
    lVar9 = scene_find_entity_by_name(*(undefined8 *)(param_1 + 0x1b8),&local_278);
    lVar14 = DAT_180d9da00;
    if (lVar9 == 0) {
      *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(DAT_180d9da00 + 0x10);
      pcVar18 = "";
      if (*(char **)(lVar14 + 8) != (char *)0x0) {
        pcVar18 = *(char **)(lVar14 + 8);
      }
    }
    else {
      lVar14 = FUN_1802626f0(lVar9 + 0x178);
      *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(lVar14 + 0x10);
      pcVar18 = "";
      if (*(char **)(lVar14 + 8) != (char *)0x0) {
        pcVar18 = *(char **)(lVar14 + 8);
      }
    }
    strcpy_s(*(char **)(param_1 + 0x1c8),0x80,pcVar18);
  }
  parse_flags_name(param_1,param_2);
  fVar5 = DAT_180b2704c;
  fVar4 = DAT_180b26e1c;
  pcVar18 = "points";
  do {
    pcVar11 = pcVar18;
    pcVar18 = pcVar11 + 1;
  } while (*pcVar18 != '\0');
  puVar16 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar16 == (undefined8 *)0x0) goto LAB_18052fdfb;
    pcVar18 = (char *)*puVar16;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar12 = pcVar17;
    }
    else {
      pcVar12 = (char *)puVar16[2];
    }
    if (pcVar12 == pcVar11 + -0x180aff317) {
      pcVar12 = pcVar12 + (longlong)pcVar18;
      if (pcVar12 <= pcVar18) {
LAB_18052f696:
        pcVar18 = "point";
        cVar3 = s_point_180a6d828[0];
        while (cVar3 != '\0') {
          pcVar18 = pcVar18 + 1;
          cVar3 = *pcVar18;
        }
        for (pcVar11 = (char *)puVar16[6]; pcVar11 != (char *)0x0;
            pcVar11 = *(char **)(pcVar11 + 0x58)) {
          pcVar12 = *(char **)pcVar11;
          if (pcVar12 == (char *)0x0) {
            pcVar12 = &DAT_180e57a6c;
            pcVar13 = pcVar17;
          }
          else {
            pcVar13 = *(char **)(pcVar11 + 0x10);
          }
          if (pcVar13 == pcVar18 + -0x180a6d828) {
            pcVar13 = pcVar12 + (longlong)pcVar13;
            if (pcVar13 <= pcVar12) {
LAB_18052f714:
              plVar2 = (longlong *)(param_1 + 0xd0);
              do {
                local_res8 = (undefined4 *)0x0;
                local_258 = _DAT_180ae2670;
                uStack_250 = _UNK_180ae2678;
                local_248 = _DAT_180ae2680;
                lStack_240 = _UNK_180ae2688;
                local_238 = DAT_180ae2690;
                fStack_234 = _UNK_180ae2694;
                lStack_230 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
                local_228 = _DAT_180ae26a0;
                uStack_224 = _UNK_180ae26a4;
                uStack_220 = _UNK_180ae26a8;
                uStack_21c = _UNK_180ae26ac;
                local_1e8 = _DAT_180b28750;
                fStack_1e4 = _UNK_180b28754;
                fStack_1e0 = _UNK_180b28758;
                uStack_1dc = _UNK_180b2875c;
                xml_parse_vec3_string(pcVar11,"position",&local_228);
                xml_parse_vec3_string(pcVar11,"scale",&local_1e8);
                local_1b8 = _DAT_180b28200;
                uStack_1b4 = _UNK_180b28204;
                uStack_1b0 = _UNK_180b28208;
                uStack_1ac = _UNK_180b2820c;
                xml_parse_vec4_string(pcVar11,"color",&local_1b8);
                local_1f8 = _DAT_180af7eb0;
                uStack_1f0 = _UNK_180af7eb8;
                local_198 = _DAT_180ae3850;
                uStack_190 = _UNK_180ae3858;
                local_188 = _DAT_180ae3860;
                uStack_184 = _UNK_180ae3864;
                fStack_180 = _UNK_180ae3868;
                uStack_17c = _UNK_180ae386c;
                local_178 = _DAT_180ae3870;
                fStack_174 = _UNK_180ae3874;
                fStack_170 = _UNK_180ae3878;
                uStack_16c = _UNK_180ae387c;
                lVar14 = xml_parse_rotation_string(pcVar11,_DAT_180ae3870,&local_1f8);
                if (lVar14 == 0) {
                  lVar14 = xml_parse_matrix3_string(pcVar11,"rotation_mat",&local_198);
                  if (lVar14 == 0) {
                    fVar19 = (float)lStack_230;
                    fVar22 = (float)uStack_250;
                    fVar23 = (float)lStack_240;
                  }
                  else {
                    local_238 = local_178;
                    fStack_234 = fStack_174;
                    lStack_230 = (ulonglong)uStack_16c << 0x20;
                    local_248 = CONCAT44(uStack_184,local_188);
                    lStack_240 = (ulonglong)uStack_17c << 0x20;
                    local_258 = local_198;
                    uStack_250 = uStack_190 & 0xffffffff00000000;
                    fVar19 = fStack_170;
                    fVar22 = (float)uStack_190;
                    fVar23 = fStack_180;
                  }
                }
                else {
                  fVar21 = (float)uStack_1f0 * fVar5;
                  fVar19 = uStack_1f0._4_4_ * fVar5;
                  fVar20 = local_1f8._4_4_ * fVar5 * local_1f8._4_4_;
                  fStack_234 = local_1f8._4_4_ * fVar5 * (float)local_1f8;
                  local_258._0_4_ = fVar4 - (fVar19 * uStack_1f0._4_4_ + fVar21 * (float)uStack_1f0)
                  ;
                  local_258._4_4_ = fVar19 * (float)local_1f8 + fVar21 * local_1f8._4_4_;
                  fVar22 = fVar19 * local_1f8._4_4_ - fVar21 * (float)local_1f8;
                  local_248._0_4_ = fVar21 * local_1f8._4_4_ - fVar19 * (float)local_1f8;
                  local_248._4_4_ = fVar4 - (fVar19 * uStack_1f0._4_4_ + fVar20);
                  fVar23 = fStack_234 + fVar19 * (float)uStack_1f0;
                  local_238 = fVar21 * (float)local_1f8 + fVar19 * local_1f8._4_4_;
                  fStack_234 = fVar19 * (float)uStack_1f0 - fStack_234;
                  fVar19 = fVar4 - (fVar21 * (float)uStack_1f0 + fVar20);
                }
                local_258 = CONCAT44(local_258._4_4_ * local_1e8,(float)local_258 * local_1e8);
                uStack_250 = CONCAT44(uStack_250._4_4_,fVar22 * local_1e8);
                local_248 = CONCAT44(local_248._4_4_ * fStack_1e4,(float)local_248 * fStack_1e4);
                lStack_240 = CONCAT44(lStack_240._4_4_,fVar23 * fStack_1e4);
                _local_238 = CONCAT44(fStack_234 * fStack_1e0,local_238 * fStack_1e0);
                lStack_230 = CONCAT44(lStack_230._4_4_,fVar19 * fStack_1e0);
                pcVar18 = "custom_data";
                do {
                  pcVar12 = pcVar18;
                  pcVar18 = pcVar12 + 1;
                } while (*pcVar18 != '\0');
                for (puVar16 = *(undefined8 **)(pcVar11 + 0x30); puVar16 != (undefined8 *)0x0;
                    puVar16 = (undefined8 *)puVar16[0xb]) {
                  pcVar18 = (char *)*puVar16;
                  if (pcVar18 == (char *)0x0) {
                    pcVar18 = &DAT_180e57a6c;
                    pcVar13 = pcVar17;
                  }
                  else {
                    pcVar13 = (char *)puVar16[2];
                  }
                  if (pcVar13 == pcVar12 + -0x180b11b2f) {
                    pcVar13 = pcVar18 + (longlong)pcVar13;
                    if (pcVar13 <= pcVar18) {
LAB_18052fa35:
                      if (*(longlong *)(param_1 + 0x20) != 0) {
                        (**(code **)(param_1 + 0x28))(&local_res8,puVar16);
                      }
                      break;
                    }
                    lVar14 = (longlong)"custom_data" - (longlong)pcVar18;
                    while (*pcVar18 == pcVar18[lVar14]) {
                      pcVar18 = pcVar18 + 1;
                      if (pcVar13 <= pcVar18) goto LAB_18052fa35;
                    }
                  }
                }
                puVar1 = local_res8;
                uVar8 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
                local_res18[0] = FUN_18052d720(uVar8,&local_258,puVar1);
                vector_push_back(plVar2,local_res18);
                *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
                pcVar18 = "first_tangent";
                do {
                  pcVar12 = pcVar18;
                  pcVar18 = pcVar12 + 1;
                } while (*pcVar18 != '\0');
                for (puVar16 = *(undefined8 **)(pcVar11 + 0x30); puVar16 != (undefined8 *)0x0;
                    puVar16 = (undefined8 *)puVar16[0xb]) {
                  pcVar18 = (char *)*puVar16;
                  if (pcVar18 == (char *)0x0) {
                    pcVar18 = &DAT_180e57a6c;
                    pcVar13 = pcVar17;
                  }
                  else {
                    pcVar13 = (char *)puVar16[2];
                  }
                  if (pcVar13 == pcVar12 + -0x180b11b3f) {
                    pcVar13 = pcVar18 + (longlong)pcVar13;
                    if (pcVar13 <= pcVar18) {
LAB_18052fb04:
                      local_168 = _DAT_180ae2670;
                      uStack_160 = _UNK_180ae2678;
                      local_158 = _DAT_180ae2680;
                      lStack_150 = _UNK_180ae2688;
                      local_148 = DAT_180ae2690;
                      fStack_144 = _UNK_180ae2694;
                      uStack_140 = _UNK_180ae2698;
                      uStack_13c = _UNK_180ae269c;
                      local_138 = _DAT_180ae26a0;
                      uStack_134 = _UNK_180ae26a4;
                      uStack_130 = _UNK_180ae26a8;
                      uStack_12c = _UNK_180ae26ac;
                      xml_parse_vec3_string(puVar16,"position",&local_138);
                      lVar14 = *(longlong *)
                                (*plVar2 + -8 + (*(longlong *)(param_1 + 0xd8) - *plVar2 >> 3) * 8);
                      *(undefined8 *)(lVar14 + 0x40) = local_168;
                      *(ulonglong *)(lVar14 + 0x48) = uStack_160;
                      *(undefined8 *)(lVar14 + 0x50) = local_158;
                      *(longlong *)(lVar14 + 0x58) = lStack_150;
                      *(ulonglong *)(lVar14 + 0x60) = CONCAT44(fStack_144,local_148);
                      *(ulonglong *)(lVar14 + 0x68) = CONCAT44(uStack_13c,uStack_140);
                      *(ulonglong *)(lVar14 + 0x70) = CONCAT44(uStack_134,local_138);
                      *(ulonglong *)(lVar14 + 0x78) = CONCAT44(uStack_12c,uStack_130);
                      fStack_1d0 = (*(float *)(lVar14 + 0x38) - *(float *)(lVar14 + 0x78)) +
                                   *(float *)(lVar14 + 0x38);
                      fStack_1d4 = (*(float *)(lVar14 + 0x34) - *(float *)(lVar14 + 0x74)) +
                                   *(float *)(lVar14 + 0x34);
                      local_1d8 = (*(float *)(lVar14 + 0x30) - *(float *)(lVar14 + 0x70)) +
                                  *(float *)(lVar14 + 0x30);
                      uStack_1cc = 0x7f7fffff;
                      *(float *)(lVar14 + 0xb0) = local_1d8;
                      *(float *)(lVar14 + 0xb4) = fStack_1d4;
                      *(float *)(lVar14 + 0xb8) = fStack_1d0;
                      *(undefined4 *)(lVar14 + 0xbc) = 0x7f7fffff;
                      break;
                    }
                    lVar14 = (longlong)"first_tangent" - (longlong)pcVar18;
                    while (*pcVar18 == pcVar18[lVar14]) {
                      pcVar18 = pcVar18 + 1;
                      if (pcVar13 <= pcVar18) goto LAB_18052fb04;
                    }
                  }
                }
                pcVar18 = "second_tangent";
                do {
                  pcVar12 = pcVar18;
                  pcVar18 = pcVar12 + 1;
                } while (*pcVar18 != '\0');
                for (puVar16 = *(undefined8 **)(pcVar11 + 0x30); puVar16 != (undefined8 *)0x0;
                    puVar16 = (undefined8 *)puVar16[0xb]) {
                  pcVar18 = (char *)*puVar16;
                  if (pcVar18 == (char *)0x0) {
                    pcVar18 = &DAT_180e57a6c;
                    pcVar13 = pcVar17;
                  }
                  else {
                    pcVar13 = (char *)puVar16[2];
                  }
                  if (pcVar13 == pcVar12 + -0x180b11a9f) {
                    pcVar13 = pcVar13 + (longlong)pcVar18;
                    if (pcVar13 <= pcVar18) {
LAB_18052fc54:
                      local_128 = _DAT_180ae2670;
                      uStack_120 = _UNK_180ae2678;
                      local_118 = _DAT_180ae2680;
                      lStack_110 = _UNK_180ae2688;
                      local_108 = DAT_180ae2690;
                      fStack_104 = _UNK_180ae2694;
                      uStack_100 = _UNK_180ae2698;
                      uStack_fc = _UNK_180ae269c;
                      local_f8 = _DAT_180ae26a0;
                      uStack_f4 = _UNK_180ae26a4;
                      uStack_f0 = _UNK_180ae26a8;
                      uStack_ec = _UNK_180ae26ac;
                      xml_parse_vec3_string(puVar16,"position",&local_f8);
                      lVar14 = *(longlong *)
                                (*plVar2 + -8 + (*(longlong *)(param_1 + 0xd8) - *plVar2 >> 3) * 8);
                      *(undefined8 *)(lVar14 + 0x80) = local_128;
                      *(ulonglong *)(lVar14 + 0x88) = uStack_120;
                      *(undefined8 *)(lVar14 + 0x90) = local_118;
                      *(longlong *)(lVar14 + 0x98) = lStack_110;
                      *(ulonglong *)(lVar14 + 0xa0) = CONCAT44(fStack_104,local_108);
                      *(ulonglong *)(lVar14 + 0xa8) = CONCAT44(uStack_fc,uStack_100);
                      *(ulonglong *)(lVar14 + 0xb0) = CONCAT44(uStack_f4,local_f8);
                      *(ulonglong *)(lVar14 + 0xb8) = CONCAT44(uStack_ec,uStack_f0);
                      fStack_1c0 = *(float *)(lVar14 + 0x38) +
                                   (*(float *)(lVar14 + 0x38) - *(float *)(lVar14 + 0xb8));
                      fStack_1c4 = *(float *)(lVar14 + 0x34) +
                                   (*(float *)(lVar14 + 0x34) - *(float *)(lVar14 + 0xb4));
                      local_1c8 = (*(float *)(lVar14 + 0x30) - *(float *)(lVar14 + 0xb0)) +
                                  *(float *)(lVar14 + 0x30);
                      uStack_1bc = 0x7f7fffff;
                      *(float *)(lVar14 + 0x70) = local_1c8;
                      *(float *)(lVar14 + 0x74) = fStack_1c4;
                      *(float *)(lVar14 + 0x78) = fStack_1c0;
                      *(undefined4 *)(lVar14 + 0x7c) = 0x7f7fffff;
                      break;
                    }
                    lVar14 = (longlong)"second_tangent" - (longlong)pcVar18;
                    while (*pcVar18 == pcVar18[lVar14]) {
                      pcVar18 = pcVar18 + 1;
                      if (pcVar13 <= pcVar18) goto LAB_18052fc54;
                    }
                  }
                }
                lVar14 = *(longlong *)
                          (*plVar2 + -8 + (*(longlong *)(param_1 + 0xd8) - *plVar2 >> 3) * 8);
                *(undefined4 *)(lVar14 + 0xc0) = local_1b8;
                *(undefined4 *)(lVar14 + 0xc4) = uStack_1b4;
                *(undefined4 *)(lVar14 + 200) = uStack_1b0;
                *(undefined4 *)(lVar14 + 0xcc) = uStack_1ac;
                pcVar18 = "point";
                cVar3 = s_point_180a6d828[0];
                while (cVar3 != '\0') {
                  pcVar18 = pcVar18 + 1;
                  cVar3 = *pcVar18;
                }
                for (pcVar12 = *(char **)(pcVar11 + 0x58); pcVar11 = pcVar17, pcVar12 != (char *)0x0
                    ; pcVar12 = *(char **)(pcVar12 + 0x58)) {
                  pcVar13 = *(char **)pcVar12;
                  if (pcVar13 == (char *)0x0) {
                    pcVar13 = &DAT_180e57a6c;
                    pcVar10 = pcVar17;
                  }
                  else {
                    pcVar10 = *(char **)(pcVar12 + 0x10);
                  }
                  if (pcVar10 == pcVar18 + -0x180a6d828) {
                    pcVar10 = pcVar10 + (longlong)pcVar13;
                    pcVar11 = pcVar12;
                    if (pcVar10 <= pcVar13) break;
                    lVar14 = (longlong)"point" - (longlong)pcVar13;
                    while (*pcVar13 == pcVar13[lVar14]) {
                      pcVar13 = pcVar13 + 1;
                      if (pcVar10 <= pcVar13) goto LAB_18052fde4;
                    }
                  }
                }
LAB_18052fde4:
              } while (pcVar11 != (char *)0x0);
              break;
            }
            lVar14 = (longlong)"point" - (longlong)pcVar12;
            while (*pcVar12 == pcVar12[lVar14]) {
              pcVar12 = pcVar12 + 1;
              if (pcVar13 <= pcVar12) goto LAB_18052f714;
            }
          }
        }
LAB_18052fdfb:
        local_278 = rglVarString::vftable;
        if (local_270 != 0) {
          FUN_18074b280();
        }
        local_270 = 0;
        local_260 = local_260 & 0xffffffff00000000;
        local_278 = rglString_base::vftable;
        local_218 = rglVarString::vftable;
        if (local_210 != 0) {
          FUN_18074b280();
        }
        return;
      }
      lVar14 = (longlong)"points" - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar14]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar12 <= pcVar18) goto LAB_18052f696;
      }
    }
    puVar16 = (undefined8 *)puVar16[0xb];
  } while( true );
LAB_18052f37f:
  puVar16 = (undefined8 *)puVar16[6];
  goto LAB_18052f2cf;
}




/* FUN_18052fea0 @ 0x18052fea0 */

void FUN_18052fea0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *******pppppppuVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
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
  undefined8 ******ppppppuVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 ******ppppppuVar24;
  float *_Dst;
  void *pvVar25;
  float *pfVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  undefined8 *******pppppppuVar30;
  undefined8 ******ppppppuVar31;
  float *_Src;
  float *pfVar32;
  float *pfVar33;
  undefined8 ******ppppppuVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  int iVar37;
  uint uVar38;
  float *pfVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 local_res8;
  float local_res10 [2];
  float local_res18;
  undefined4 uStackX_1c;
  float local_res20;
  undefined4 uStackX_24;
  undefined8 ******local_1d8;
  undefined8 ******local_1d0;
  undefined8 ******local_1c8;
  ulonglong local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  undefined4 uStack_164;
  float local_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined1 local_100 [8];
  undefined1 local_f8 [184];
  
  local_108 = 0xfffffffffffffffe;
  if ((ulonglong)(*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) >> 3) < 2) {
    return;
  }
  if ((*(uint *)(param_1 + 0x170) >> 1 & 1) != 0) {
    FUN_180530a10(param_1,1,0);
  }
  puVar1 = (undefined8 *)(param_1 + 0x180);
  FUN_18021ba70(puVar1,*(undefined8 *)(param_1 + 400));
  *puVar1 = puVar1;
  *(undefined8 **)(param_1 + 0x188) = puVar1;
  pfVar39 = (float *)0x0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined1 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  vector_clear_pointers(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0xf8);
  fVar44 = 0.0;
  local_res10[0] = 0.0;
  local_res8 = 0;
  puVar22 = (undefined8 *)FUN_18052eca0(param_1,0);
  fVar18 = DAT_180b26e1c;
  local_1a8 = *puVar22;
  uStack_1a0 = puVar22[1];
  local_198 = puVar22[2];
  uStack_190 = puVar22[3];
  local_188 = puVar22[4];
  uStack_180 = puVar22[5];
  fVar43 = *(float *)(puVar22 + 6);
  fVar41 = *(float *)((longlong)puVar22 + 0x34);
  fVar47 = *(float *)(puVar22 + 7);
  local_res8._0_4_ = 0x3f800000;
  local_res8._4_4_ = 0;
  puVar22 = (undefined8 *)FUN_18052eca0(param_1,0x3f800000);
  fVar17 = DAT_180b269d0;
  fVar16 = DAT_180b267e8;
  local_158 = *puVar22;
  uStack_150 = puVar22[1];
  local_148 = puVar22[2];
  uStack_140 = puVar22[3];
  local_138 = puVar22[4];
  uStack_130 = puVar22[5];
  fVar45 = 0.0;
  fVar40 = *(float *)((longlong)puVar22 + 0x34) - fVar41;
  fVar46 = DAT_180b269d0 /
           SQRT((*(float *)(puVar22 + 6) - fVar43) * (*(float *)(puVar22 + 6) - fVar43) +
                fVar40 * fVar40 +
                (*(float *)(puVar22 + 7) - fVar47) * (*(float *)(puVar22 + 7) - fVar47)) +
           DAT_180b26854;
  local_res8._0_4_ = 0;
  local_1b0 = 3;
  local_1d8 = &local_1d8;
  local_1d0 = &local_1d8;
  local_1c8 = (undefined8 *******)0x0;
  local_1c0 = 0;
  local_1b8 = 0;
  pfVar32 = pfVar39;
  fVar40 = 0.0;
  do {
    fVar42 = fVar40;
    if (fVar18 < fVar45) {
      iVar37 = (int)pfVar32;
      puVar23 = puVar1;
      puVar22 = *(undefined8 **)(param_1 + 400);
      while (puVar22 != (undefined8 *)0x0) {
        if (*(int *)(puVar22 + 4) < iVar37) {
          puVar22 = (undefined8 *)*puVar22;
        }
        else {
          puVar23 = puVar22;
          puVar22 = (undefined8 *)puVar22[1];
        }
      }
      if ((puVar23 == puVar1) || (iVar37 < *(int *)(puVar23 + 4))) {
        puVar23 = (undefined8 *)FUN_180531f70(puVar1,local_100);
        puVar23 = (undefined8 *)*puVar23;
      }
      pppppppuVar2 = (undefined8 *******)(puVar23 + 5);
      pppppppuVar30 = (undefined8 *******)local_1c8;
      if (pppppppuVar2 == &local_1d8) {
joined_r0x0001805301a1:
        while (pppppppuVar30 != (undefined8 *******)0x0) {
          physx_callback_node_destroy_recursive(&local_1d8,*pppppppuVar30);
          pppppppuVar2 = (undefined8 *******)pppppppuVar30[1];
          FUN_18074b280(pppppppuVar30);
          pppppppuVar30 = pppppppuVar2;
        }
      }
      else {
        linked_list_clear(pppppppuVar2);
        if ((undefined8 *******)local_1c8 != (undefined8 *******)0x0) {
          ppppppuVar24 = (undefined8 ******)FUN_1805320e0(pppppppuVar2,local_1c8,pppppppuVar2);
          puVar23[7] = ppppppuVar24;
          ppppppuVar34 = (undefined8 ******)*ppppppuVar24;
          ppppppuVar31 = ppppppuVar24;
          while (ppppppuVar15 = ppppppuVar34, ppppppuVar15 != (undefined8 ******)0x0) {
            ppppppuVar31 = ppppppuVar15;
            ppppppuVar34 = (undefined8 ******)*ppppppuVar15;
          }
          *pppppppuVar2 = ppppppuVar31;
          ppppppuVar31 = (undefined8 ******)ppppppuVar24[1];
          while (ppppppuVar34 = ppppppuVar31, ppppppuVar34 != (undefined8 ******)0x0) {
            ppppppuVar24 = ppppppuVar34;
            ppppppuVar31 = (undefined8 ******)ppppppuVar34[1];
          }
          puVar23[6] = ppppppuVar24;
          puVar23[9] = local_1b8;
          pppppppuVar30 = (undefined8 *******)local_1c8;
          goto joined_r0x0001805301a1;
        }
      }
      local_1d8 = &local_1d8;
      local_1d0 = &local_1d8;
      local_1c8 = (undefined8 *******)0x0;
      local_1c0 = local_1c0 & 0xffffffffffffff00;
      local_1b8 = 0;
      uVar38 = iVar37 + 1;
      pfVar32 = (float *)(ulonglong)uVar38;
      lVar29 = *(longlong *)(*(longlong *)(param_1 + 0xd0) + (longlong)(int)uVar38 * 8);
      fVar46 = fVar41 - *(float *)(lVar29 + 0x34);
      fVar42 = fVar43 - *(float *)(lVar29 + 0x30);
      fVar45 = fVar47 - *(float *)(lVar29 + 0x38);
      fVar42 = SQRT(fVar42 * fVar42 + fVar46 * fVar46 + fVar45 * fVar45) + fVar44;
      pfVar33 = *(float **)(param_1 + 0x100);
      local_res8._0_4_ = uVar38;
      if (pfVar33 < *(float **)(param_1 + 0x108)) {
        *(float **)(param_1 + 0x100) = pfVar33 + 1;
        *pfVar33 = fVar42 - fVar40;
      }
      else {
        _Src = *(float **)(param_1 + 0xf8);
        lVar29 = (longlong)pfVar33 - (longlong)_Src >> 2;
        if (lVar29 == 0) {
          lVar29 = 1;
LAB_180530293:
          _Dst = (float *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar29 * 4,*(undefined1 *)(param_1 + 0x110));
          pfVar33 = *(float **)(param_1 + 0x100);
          _Src = *(float **)(param_1 + 0xf8);
        }
        else {
          lVar29 = lVar29 * 2;
          _Dst = pfVar39;
          if (lVar29 != 0) goto LAB_180530293;
        }
        pfVar26 = _Dst;
        if (_Src != pfVar33) {
          pvVar25 = memmove(_Dst,_Src,(longlong)pfVar33 - (longlong)_Src);
          pfVar26 = (float *)((longlong)pvVar25 + ((longlong)pfVar33 - (longlong)_Src >> 2) * 4);
        }
        *pfVar26 = fVar42 - fVar40;
        if (*(longlong *)(param_1 + 0xf8) != 0) {
          FUN_18074b280();
        }
        *(float **)(param_1 + 0xf8) = _Dst;
        *(float **)(param_1 + 0x100) = pfVar26 + 1;
        *(float **)(param_1 + 0x108) = _Dst + lVar29;
      }
      lVar29 = *(longlong *)(param_1 + 0xd0);
      uVar35 = *(longlong *)(param_1 + 0xd8) - lVar29 >> 3;
      uVar36 = uVar35 - 1;
      if ((ulonglong)(longlong)(int)uVar38 < uVar36) {
        iVar37 = iVar37 + 2;
        local_res18 = (float)iVar37;
        uStackX_1c = 0;
        lVar27 = FUN_18052eca0(param_1,local_res18);
        local_res20 = (float)(int)uVar38;
        uStackX_24 = 0;
        lVar28 = FUN_18052eca0(param_1);
        fVar46 = *(float *)(lVar27 + 0x38) - *(float *)(lVar28 + 0x38);
        fVar40 = *(float *)(lVar27 + 0x34) - *(float *)(lVar28 + 0x34);
        fVar45 = *(float *)(lVar27 + 0x30) - *(float *)(lVar28 + 0x30);
        if (SQRT(fVar45 * fVar45 + fVar40 * fVar40 + fVar46 * fVar46) < fVar16) {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar35;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = (longlong)iVar37;
          pfVar32 = SUB168(auVar4 % auVar3,0);
          local_res8._0_4_ = SUB164(auVar4 % auVar3,0);
        }
      }
      iVar37 = (int)pfVar32;
      if (uVar36 <= (ulonglong)(longlong)iVar37) {
        puVar22 = *(undefined8 **)(lVar29 + (longlong)iVar37 * 8);
        uVar5 = *puVar22;
        uVar6 = puVar22[1];
        uVar7 = puVar22[2];
        uVar8 = puVar22[3];
        uVar9 = puVar22[4];
        uVar10 = puVar22[5];
        uVar11 = puVar22[6];
        uVar12 = puVar22[7];
        uVar13 = puVar22[0x18];
        uVar14 = puVar22[0x19];
        pppppppuVar30 = &local_1d8;
        pppppppuVar2 = (undefined8 *******)local_1c8;
        while (pppppppuVar2 != (undefined8 *******)0x0) {
          if (*(float *)(pppppppuVar2 + 4) <= fVar44 && fVar44 != *(float *)(pppppppuVar2 + 4)) {
            pppppppuVar2 = (undefined8 *******)*pppppppuVar2;
          }
          else {
            pppppppuVar30 = pppppppuVar2;
            pppppppuVar2 = (undefined8 *******)pppppppuVar2[1];
          }
        }
        if ((pppppppuVar30 == &local_1d8) || (fVar44 < *(float *)(pppppppuVar30 + 4))) {
          puVar22 = (undefined8 *)FUN_1805321d0(&local_1d8,&local_res18);
          pppppppuVar30 = (undefined8 *******)*puVar22;
        }
        *(undefined8 *)((longlong)pppppppuVar30 + 0x24) = uVar5;
        *(undefined8 *)((longlong)pppppppuVar30 + 0x2c) = uVar6;
        *(undefined8 *)((longlong)pppppppuVar30 + 0x34) = uVar7;
        *(undefined8 *)((longlong)pppppppuVar30 + 0x3c) = uVar8;
        *(undefined8 *)((longlong)pppppppuVar30 + 0x44) = uVar9;
        *(undefined8 *)((longlong)pppppppuVar30 + 0x4c) = uVar10;
        *(undefined8 *)((longlong)pppppppuVar30 + 0x54) = uVar11;
        *(undefined8 *)((longlong)pppppppuVar30 + 0x5c) = uVar12;
        *(undefined8 *)((longlong)pppppppuVar30 + 100) = uVar13;
        *(undefined8 *)((longlong)pppppppuVar30 + 0x6c) = uVar14;
        puVar23 = puVar1;
        puVar22 = *(undefined8 **)(param_1 + 400);
        while (puVar22 != (undefined8 *)0x0) {
          if (*(int *)(puVar22 + 4) < iVar37) {
            puVar22 = (undefined8 *)*puVar22;
          }
          else {
            puVar23 = puVar22;
            puVar22 = (undefined8 *)puVar22[1];
          }
        }
        if ((puVar23 == puVar1) || (iVar37 < *(int *)(puVar23 + 4))) {
          puVar23 = (undefined8 *)FUN_180531f70(puVar1,local_res10);
          puVar23 = (undefined8 *)*puVar23;
        }
        pppppppuVar2 = (undefined8 *******)(puVar23 + 5);
        if ((pppppppuVar2 != &local_1d8) &&
           (linked_list_clear(pppppppuVar2), (undefined8 *******)local_1c8 != (undefined8 *******)0x0))
        {
          ppppppuVar31 = (undefined8 ******)FUN_1805320e0(pppppppuVar2,local_1c8,pppppppuVar2);
          puVar23[7] = ppppppuVar31;
          ppppppuVar24 = (undefined8 ******)*ppppppuVar31;
          ppppppuVar34 = ppppppuVar31;
          if ((undefined8 ******)*ppppppuVar31 != (undefined8 ******)0x0) {
            do {
              ppppppuVar34 = ppppppuVar24;
              ppppppuVar24 = (undefined8 ******)*ppppppuVar34;
            } while ((undefined8 ******)*ppppppuVar34 != (undefined8 ******)0x0);
            ppppppuVar31 = (undefined8 ******)puVar23[7];
          }
          *pppppppuVar2 = ppppppuVar34;
          ppppppuVar24 = (undefined8 ******)ppppppuVar31[1];
          while (ppppppuVar34 = ppppppuVar24, ppppppuVar34 != (undefined8 ******)0x0) {
            ppppppuVar31 = ppppppuVar34;
            ppppppuVar24 = (undefined8 ******)ppppppuVar34[1];
          }
          puVar23[6] = ppppppuVar31;
          puVar23[9] = local_1b8;
        }
        uVar38 = *(uint *)(param_1 + 0x170);
        if ((uVar38 >> 1 & 1) != 0) {
          FUN_180530a10(param_1,0,1);
          uVar38 = (uint)*(byte *)(param_1 + 0x170);
        }
        fVar43 = DAT_180b27578;
        pppppppuVar2 = (undefined8 *******)local_1c8;
        if ((uVar38 & 1) != 0) {
          local_res8._0_4_ = 0;
          lVar29 = *(longlong *)(param_1 + 0xd8);
          lVar27 = *(longlong *)(param_1 + 0xd0);
          if (lVar29 - lVar27 >> 3 != 1) {
            do {
              iVar37 = (int)pfVar39;
              puVar22 = *(undefined8 **)(lVar27 + (longlong)iVar37 * 8);
              local_1a8 = *puVar22;
              uStack_1a0 = puVar22[1];
              local_198 = puVar22[2];
              uStack_190 = puVar22[3];
              local_188 = puVar22[4];
              uStack_180 = puVar22[5];
              local_178 = puVar22[6];
              uStack_170 = puVar22[7];
              puVar23 = puVar1;
              puVar22 = *(undefined8 **)(param_1 + 400);
              while (puVar22 != (undefined8 *)0x0) {
                if (*(int *)(puVar22 + 4) < iVar37) {
                  puVar22 = (undefined8 *)*puVar22;
                }
                else {
                  puVar23 = puVar22;
                  puVar22 = (undefined8 *)puVar22[1];
                }
              }
              if ((puVar23 == puVar1) || (iVar37 < *(int *)(puVar23 + 4))) {
                puVar23 = (undefined8 *)
                          FUN_180531f70(puVar1,local_res10,pfVar39,puVar23,&local_res8);
                puVar23 = (undefined8 *)*puVar23;
              }
              lVar29 = puVar23[6];
              local_1a8 = *(undefined8 *)(lVar29 + 0x24);
              uStack_1a0 = *(undefined8 *)(lVar29 + 0x2c);
              local_198 = *(undefined8 *)(lVar29 + 0x34);
              uStack_190 = *(undefined8 *)(lVar29 + 0x3c);
              local_188 = *(undefined8 *)(lVar29 + 0x44);
              uStack_180 = *(undefined8 *)(lVar29 + 0x4c);
              fVar41 = (float)iVar37;
              *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
              if (fVar43 <= fVar41) {
                fVar41 = fVar41 - fVar43;
              }
              FUN_18052d840(*(undefined8 *)(*(longlong *)(param_1 + 0xd0) + (longlong)fVar41 * 8),
                            &local_1a8,0);
              local_res8._0_4_ = iVar37 + 1;
              pfVar39 = (float *)(ulonglong)(uint)local_res8;
              lVar29 = *(longlong *)(param_1 + 0xd8);
              lVar27 = *(longlong *)(param_1 + 0xd0);
            } while ((ulonglong)(longlong)(int)(uint)local_res8 < (lVar29 - lVar27 >> 3) - 1U);
          }
          lVar29 = lVar29 - lVar27 >> 3;
          puVar22 = *(undefined8 **)(lVar27 + -8 + lVar29 * 8);
          local_1a8 = *puVar22;
          uStack_1a0 = puVar22[1];
          local_198 = puVar22[2];
          uStack_190 = puVar22[3];
          local_188 = puVar22[4];
          uStack_180 = puVar22[5];
          local_178 = puVar22[6];
          uStack_170 = puVar22[7];
          local_res8._0_4_ = (int)lVar29 - 2;
          puVar23 = puVar1;
          puVar22 = *(undefined8 **)(param_1 + 400);
          while (puVar22 != (undefined8 *)0x0) {
            if (*(int *)(puVar22 + 4) < (int)(uint)local_res8) {
              puVar22 = (undefined8 *)*puVar22;
            }
            else {
              puVar23 = puVar22;
              puVar22 = (undefined8 *)puVar22[1];
            }
          }
          if ((puVar23 == puVar1) || ((int)(uint)local_res8 < *(int *)(puVar23 + 4))) {
            puVar23 = (undefined8 *)
                      FUN_180531f70(puVar1,local_res10,(uint)local_res8,puVar23,&local_res8);
            puVar23 = (undefined8 *)*puVar23;
          }
          lVar29 = FUN_180772390(puVar23 + 5);
          local_1a8 = *(undefined8 *)(lVar29 + 0x24);
          uStack_1a0 = *(undefined8 *)(lVar29 + 0x2c);
          local_198 = *(undefined8 *)(lVar29 + 0x34);
          uStack_190 = *(undefined8 *)(lVar29 + 0x3c);
          local_188 = *(undefined8 *)(lVar29 + 0x44);
          uStack_180 = *(undefined8 *)(lVar29 + 0x4c);
          lVar29 = (*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) >> 3) + -1;
          fVar41 = (float)lVar29;
          if (lVar29 < 0) {
            fVar41 = fVar41 + DAT_180b2757c;
          }
          *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
          if (fVar43 <= fVar41) {
            fVar41 = fVar41 - fVar43;
          }
          FUN_18052d840(*(undefined8 *)(*(longlong *)(param_1 + 0xd0) + (longlong)fVar41 * 8),
                        &local_1a8,0);
          pppppppuVar2 = (undefined8 *******)local_1c8;
        }
        while (pppppppuVar2 != (undefined8 *******)0x0) {
          physx_callback_node_destroy_recursive(&local_1d8,*pppppppuVar2);
          pppppppuVar30 = (undefined8 *******)pppppppuVar2[1];
          FUN_18074b280(pppppppuVar2);
          pppppppuVar2 = pppppppuVar30;
        }
        return;
      }
      local_168 = (float)(iVar37 + 1);
      uStack_164 = 0;
      lVar29 = FUN_18052eca0(param_1,local_168);
      local_160 = (float)iVar37;
      uStack_15c = 0;
      lVar27 = FUN_18052eca0(param_1,local_160);
      fVar46 = *(float *)(lVar29 + 0x30) - *(float *)(lVar27 + 0x30);
      fVar45 = *(float *)(lVar29 + 0x34) - *(float *)(lVar27 + 0x34);
      fVar40 = *(float *)(lVar29 + 0x38) - *(float *)(lVar27 + 0x38);
      fVar46 = fVar17 / SQRT(fVar45 * fVar45 + fVar46 * fVar46 + fVar40 * fVar40);
      fVar45 = 0.0;
    }
    FUN_18052efd0(param_1,&local_158);
    fVar43 = (fStack_124 - fVar41) * (fStack_124 - fVar41) +
             (local_128 - fVar43) * (local_128 - fVar43) +
             (fStack_120 - fVar47) * (fStack_120 - fVar47);
    fVar44 = fVar44 + SQRT(fVar43);
    pppppppuVar30 = &local_1d8;
    pppppppuVar2 = (undefined8 *******)local_1c8;
    while (pppppppuVar2 != (undefined8 *******)0x0) {
      if (*(float *)(pppppppuVar2 + 4) <= fVar44 && fVar44 != *(float *)(pppppppuVar2 + 4)) {
        pppppppuVar2 = (undefined8 *******)*pppppppuVar2;
      }
      else {
        pppppppuVar30 = pppppppuVar2;
        pppppppuVar2 = (undefined8 *******)pppppppuVar2[1];
      }
    }
    local_res10[0] = fVar44;
    if ((pppppppuVar30 == &local_1d8) || (fVar44 < *(float *)(pppppppuVar30 + 4))) {
      puVar22 = (undefined8 *)FUN_1805321d0(&local_1d8,local_f8,fVar43,pppppppuVar30,local_res10);
      pppppppuVar30 = (undefined8 *******)*puVar22;
    }
    uVar6 = uStack_150;
    uVar5 = local_158;
    *(undefined8 *)((longlong)pppppppuVar30 + 0x24) = local_158;
    *(undefined8 *)((longlong)pppppppuVar30 + 0x2c) = uVar6;
    uVar8 = uStack_140;
    uVar7 = local_148;
    uVar19 = local_148._4_4_;
    uVar20 = (undefined4)uStack_140;
    uVar21 = uStack_140._4_4_;
    *(undefined4 *)((longlong)pppppppuVar30 + 0x34) = (undefined4)local_148;
    *(undefined4 *)(pppppppuVar30 + 7) = uVar19;
    *(undefined4 *)((longlong)pppppppuVar30 + 0x3c) = uVar20;
    *(undefined4 *)(pppppppuVar30 + 8) = uVar21;
    uVar10 = uStack_130;
    uVar9 = local_138;
    uVar19 = local_138._4_4_;
    uVar20 = (undefined4)uStack_130;
    uVar21 = uStack_130._4_4_;
    *(undefined4 *)((longlong)pppppppuVar30 + 0x44) = (undefined4)local_138;
    *(undefined4 *)(pppppppuVar30 + 9) = uVar19;
    *(undefined4 *)((longlong)pppppppuVar30 + 0x4c) = uVar20;
    *(undefined4 *)(pppppppuVar30 + 10) = uVar21;
    uVar19 = uStack_11c;
    fVar47 = fStack_120;
    fVar41 = fStack_124;
    fVar43 = local_128;
    *(float *)((longlong)pppppppuVar30 + 0x54) = local_128;
    *(float *)(pppppppuVar30 + 0xb) = fVar41;
    *(float *)((longlong)pppppppuVar30 + 0x5c) = fVar47;
    *(undefined4 *)(pppppppuVar30 + 0xc) = uVar19;
    uVar11 = uStack_110;
    *(undefined8 *)((longlong)pppppppuVar30 + 100) = local_118;
    *(undefined8 *)((longlong)pppppppuVar30 + 0x6c) = uVar11;
    local_1a8 = uVar5;
    uStack_1a0 = uVar6;
    local_198 = uVar7;
    uStack_190 = uVar8;
    local_188 = uVar9;
    uStack_180 = uVar10;
    fVar45 = fVar45 + fVar46;
    local_178 = CONCAT44(fVar41,fVar43);
    uStack_170 = CONCAT44(uVar19,fVar47);
    fVar40 = fVar42;
  } while( true );
}




/* FUN_180530a10 @ 0x180530a10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180530a10(longlong param_1,char param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char cVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  undefined1 auStack_2d8 [32];
  float *local_2b8;
  float local_2a8;
  undefined4 local_2a4;
  undefined4 uStack_2a0;
  float fStack_29c;
  undefined4 uStack_298;
  float local_290;
  undefined4 uStack_28c;
  float local_288;
  float local_284;
  float local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 uStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  float local_268;
  undefined4 uStack_264;
  undefined4 local_260;
  undefined4 local_25c;
  float local_258;
  undefined4 local_254;
  float local_250;
  float fStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 local_23c;
  float local_238;
  undefined4 local_234;
  undefined8 local_230;
  float fStack_228;
  undefined4 uStack_224;
  undefined8 local_220;
  undefined1 local_218;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 *puStack_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  int local_e8;
  ulonglong local_d8;
  
  fVar5 = DAT_180b27578;
  fVar6 = DAT_180b27244;
  local_178 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_2d8;
  lVar1 = *(longlong *)(param_1 + 0x1b8);
  lVar2 = *(longlong *)(lVar1 + 0x2bf0);
  iVar15 = 0;
  if ((param_2 != '\0') &&
     (lVar14 = *(longlong *)(param_1 + 0xd0), *(longlong *)(param_1 + 0xd8) - lVar14 >> 3 != 0)) {
    do {
      local_2a8 = (float)iVar15;
      fVar17 = local_2a8;
      if (fVar5 <= local_2a8) {
        fVar17 = local_2a8 - fVar5;
      }
      lVar16 = (longlong)fVar17;
      puVar11 = *(undefined8 **)(lVar14 + lVar16 * 8);
      local_1f8 = *puVar11;
      uStack_1f0 = puVar11[1];
      local_1e8 = puVar11[2];
      uStack_1e0 = puVar11[3];
      local_1d8 = puVar11[4];
      puStack_1d0 = (undefined8 *)puVar11[5];
      local_1c8 = *(undefined4 *)(puVar11 + 6);
      uStack_1c4 = *(undefined4 *)((longlong)puVar11 + 0x34);
      fStack_1c0 = *(float *)(puVar11 + 7);
      uStack_1bc = *(undefined4 *)((longlong)puVar11 + 0x3c);
      if (lVar2 != 0) {
        local_258 = fStack_1c0 + fVar6;
        local_254 = 0x7f7fffff;
        local_2b8 = &local_288;
        local_278 = local_1c8;
        uStack_274 = uStack_1c4;
        fStack_270 = fStack_1c0;
        uStack_26c = uStack_1bc;
        local_260 = local_1c8;
        local_25c = uStack_1c4;
        cVar10 = physics_raycast_segment(lVar1,&local_260,local_1c8,&local_278);
        if (cVar10 != '\0') {
          matrix3_extract_scale(&local_1f8,&local_230);
          fVar17 = local_280 * local_280 + local_284 * local_284 + local_288 * local_288;
          auVar19 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
          fVar18 = auVar19._0_4_;
          fStack_190 = _DAT_180b27fa0 * fVar18 * (_DAT_180b28510 - fVar17 * fVar18 * fVar18);
          local_198 = local_288 * fStack_190;
          fStack_194 = local_284 * fStack_190;
          fStack_190 = local_280 * fStack_190;
          local_1b0 = (float)local_1e8 * fStack_194 - local_1e8._4_4_ * local_198;
          local_1b4 = (float)uStack_1e0 * local_198 - (float)local_1e8 * fStack_190;
          local_1b8 = local_1e8._4_4_ * fStack_190 - (float)uStack_1e0 * fStack_194;
          fVar17 = local_1b0 * local_1b0 + local_1b8 * local_1b8 + local_1b4 * local_1b4;
          auVar19 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
          fVar18 = auVar19._0_4_;
          fVar17 = _DAT_180b27fa0 * fVar18 * (_DAT_180b28510 - fVar17 * fVar18 * fVar18);
          local_1b8 = fVar17 * local_1b8;
          local_1b4 = local_1b4 * fVar17;
          local_1b0 = local_1b0 * fVar17;
          fVar20 = local_1b4 * local_198 - fStack_194 * local_1b8;
          fStack_24c = fStack_190 * local_1b8 - local_1b0 * local_198;
          local_250 = fStack_194 * local_1b0 - local_1b4 * fStack_190;
          fVar17 = fVar20 * fVar20 + local_250 * local_250 + fStack_24c * fStack_24c;
          auVar19 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
          fVar18 = auVar19._0_4_;
          fStack_248 = _DAT_180b27fa0 * fVar18 * (_DAT_180b28510 - fVar17 * fVar18 * fVar18);
          local_250 = local_250 * fStack_248;
          fStack_24c = fStack_248 * fStack_24c;
          fStack_248 = fStack_248 * fVar20;
          uStack_244 = 0x7f7fffff;
          uStack_19c = 0x7f7fffff;
          uStack_18c = local_27c;
          local_1ac = 0x7f7fffff;
          local_188 = CONCAT44(uStack_274,local_278);
          uStack_180 = CONCAT44(uStack_26c,fStack_270);
          *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
          local_1a8 = local_250;
          fStack_1a4 = fStack_24c;
          fStack_1a0 = fStack_248;
          FUN_18052d840(*(undefined8 *)(*(longlong *)(param_1 + 0xd0) + lVar16 * 8),&local_1b8,0);
          fVar17 = local_2a8;
          local_268 = local_2a8;
          uStack_264 = 0x3f800000;
          puVar11 = (undefined8 *)FUN_18052eca0(param_1,CONCAT44(0x3f800000,local_2a8));
          local_168 = *puVar11;
          uStack_160 = puVar11[1];
          local_158 = puVar11[2];
          uStack_150 = puVar11[3];
          local_148 = puVar11[4];
          uStack_140 = puVar11[5];
          local_240 = *(undefined4 *)(puVar11 + 6);
          local_23c = *(undefined4 *)((longlong)puVar11 + 0x34);
          local_238 = *(float *)(puVar11 + 7) + fVar6;
          local_234 = 0x7f7fffff;
          local_2b8 = &local_288;
          physics_raycast_segment(lVar1,&local_240,local_238,&local_278);
          local_138 = CONCAT44(uStack_274,local_278);
          uStack_130 = CONCAT44(uStack_26c,fStack_270);
          *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
          FUN_18052d840(*(undefined8 *)(*(longlong *)(param_1 + 0xd0) + lVar16 * 8),&local_168,1);
          local_290 = fVar17;
          uStack_28c = 0x40000000;
          puVar11 = (undefined8 *)FUN_18052eca0(param_1,CONCAT44(0x40000000,fVar17));
          local_128 = *puVar11;
          uStack_120 = puVar11[1];
          local_118 = puVar11[2];
          uStack_110 = puVar11[3];
          local_108 = puVar11[4];
          uStack_100 = puVar11[5];
          local_2a4 = *(undefined4 *)(puVar11 + 6);
          uStack_2a0 = *(undefined4 *)((longlong)puVar11 + 0x34);
          fStack_29c = *(float *)(puVar11 + 7) + fVar6;
          uStack_298 = 0x7f7fffff;
          local_2b8 = &local_288;
          physics_raycast_segment(lVar1,&local_2a4,fStack_29c,&local_278);
          local_f8 = CONCAT44(uStack_274,local_278);
          uStack_f0 = CONCAT44(uStack_26c,fStack_270);
          *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
          FUN_18052d840(*(undefined8 *)(*(longlong *)(param_1 + 0xd0) + lVar16 * 8),&local_128);
        }
      }
      iVar15 = iVar15 + 1;
      lVar14 = *(longlong *)(param_1 + 0xd0);
    } while ((ulonglong)(longlong)iVar15 < (ulonglong)(*(longlong *)(param_1 + 0xd8) - lVar14 >> 3))
    ;
  }
  fVar5 = DAT_180b26f2c;
  if ((param_3 != '\0') &&
     (local_2a8 = 0.0, *(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) >> 3 != 0)) {
    puVar11 = (undefined8 *)(param_1 + 0x180);
    do {
      fVar17 = local_2a8;
      puVar12 = puVar11;
      puVar13 = *(undefined8 **)(param_1 + 400);
      while (puVar13 != (undefined8 *)0x0) {
        if (*(int *)(puVar13 + 4) < (int)local_2a8) {
          puVar13 = (undefined8 *)*puVar13;
        }
        else {
          puVar12 = puVar13;
          puVar13 = (undefined8 *)puVar13[1];
        }
      }
      if ((puVar12 == puVar11) || ((int)local_2a8 < *(int *)(puVar12 + 4))) {
        local_2b8 = &local_2a8;
        puVar12 = (undefined8 *)FUN_180531f70(puVar11,&local_290,0,puVar12);
        puVar12 = (undefined8 *)*puVar12;
      }
      puVar13 = (undefined8 *)puVar12[6];
      uVar7 = local_2a4;
      uVar8 = uStack_2a0;
      uVar9 = local_1f8;
      while (puVar13 != puVar12 + 5) {
        local_2a4 = *(undefined4 *)((longlong)puVar13 + 0x54);
        uStack_2a0 = *(undefined4 *)(puVar13 + 0xb);
        local_1f8 = *(undefined8 *)((longlong)puVar13 + 0x54);
        fVar18 = *(float *)((longlong)puVar13 + 0x5c);
        local_e8 = 0;
        local_230 = rglPhysics_filter_callback::vftable;
        local_220 = 0x2039b189;
        fStack_228 = 2.8026e-45;
        local_218 = 0;
        uStack_224 = 1;
        plVar3 = *(longlong **)(*(longlong *)(lVar1 + 0x2be0) + 0x598);
        if (plVar3 != (longlong *)0x0) {
          fStack_29c = fVar18 + fVar6 + fVar5;
          uStack_298 = 0x7f7fffff;
          local_198 = 10000.0;
          uStack_1f0 = CONCAT44(0x7f7fffff,fStack_29c);
          local_1e8 = CONCAT44(_UNK_180b288b4,_DAT_180b288b0);
          uStack_1e0 = CONCAT44(_UNK_180b288bc,_UNK_180b288b8);
          uVar4 = (ulonglong)local_1d8 >> 0x28;
          local_1d8 = CONCAT35((int3)uVar4,0x461c4000);
          puStack_1d0 = &local_230;
          (**(code **)(*plVar3 + 0x178))(plVar3,&local_1f8);
          uVar7 = local_2a4;
          uVar8 = uStack_2a0;
          uVar9 = local_1f8;
        }
        local_1f8 = uVar9;
        uStack_2a0 = uVar8;
        local_2a4 = uVar7;
        if (0 < local_e8) {
          local_230 = (undefined **)CONCAT44((undefined4)local_108,uStack_110._4_4_);
          fStack_228 = local_108._4_4_;
          uStack_224 = (undefined4)uStack_100;
          fVar18 = local_108._4_4_;
        }
        local_e8 = 0;
        *(float *)((longlong)puVar13 + 0x5c) = fVar18;
        puVar13 = (undefined8 *)FUN_180772760(puVar13);
        uVar7 = local_2a4;
        uVar8 = uStack_2a0;
        uVar9 = local_1f8;
      }
      local_2a8 = (float)((int)fVar17 + 1);
      local_2a4 = uVar7;
      uStack_2a0 = uVar8;
      local_1f8 = uVar9;
    } while ((ulonglong)(longlong)(int)local_2a8 <
             (ulonglong)(*(longlong *)(param_1 + 0xd8) - *(longlong *)(param_1 + 0xd0) >> 3));
  }
  return;
}




/* fetch_path_debug_render_mesh @ 0x1805311b0 */

void fetch_path_debug_render_mesh(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  uint uVar3;
  float fVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  float fVar11;
  ulonglong uVar12;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 local_70;
  ulonglong local_68;
  
  local_80 = -1.6371314e-38;
  fStack_7c = 1.4013e-45;
  local_68 = 0;
  fStack_78 = 0.0;
  fStack_74 = 0.0;
  local_70 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  fStack_78 = SUB84(pcVar8,0);
  fStack_74 = (float)((ulonglong)pcVar8 >> 0x20);
  *pcVar8 = '\0';
  uVar5 = FUN_18074b310(pcVar8);
  local_68 = CONCAT44(local_68._4_4_,uVar5);
  *(undefined8 *)pcVar8 = s_editor_cube_180b11ad8._0_8_;
  *(undefined4 *)(pcVar8 + 8) = s_editor_cube_180b11ad8._8_4_;
  local_70 = 0xb;
  puVar9 = (undefined8 *)
           resource_find_mesh_warn(DAT_180d91db8,&local_res10,&local_80,1,
                         "Tried to fetch path debug render mesh.");
  uVar1 = *puVar9;
  *puVar9 = 0;
  local_res8 = *(longlong **)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x138) = uVar1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  local_80 = -1.6371314e-38;
  fStack_7c = 1.4013e-45;
  uVar12 = FUN_18074b280(pcVar8);
  fStack_78 = 0.0;
  fStack_74 = 0.0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = -1.532164e-38;
  fStack_7c = 1.4013e-45;
  if (*(longlong *)(param_1 + 0x138) != 0) {
    puVar9 = (undefined8 *)mesh_clone(*(longlong *)(param_1 + 0x138),&local_res18);
    uVar1 = *puVar9;
    *puVar9 = 0;
    local_res8 = *(longlong **)(param_1 + 0x138);
    *(undefined8 *)(param_1 + 0x138) = uVar1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
    uVar1 = *(undefined8 *)(param_1 + 0x138);
    local_80 = -1.6371314e-38;
    fStack_7c = 1.4013e-45;
    local_68 = 0;
    fStack_78 = 0.0;
    fStack_74 = 0.0;
    local_70 = 0;
    pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
    fStack_78 = SUB84(pcVar8,0);
    fStack_74 = (float)((ulonglong)pcVar8 >> 0x20);
    *pcVar8 = '\0';
    uVar5 = FUN_18074b310(pcVar8);
    uVar10 = s_editor_path_node_180b11ae8._8_8_;
    local_68 = CONCAT44(local_68._4_4_,uVar5);
    *(undefined8 *)pcVar8 = s_editor_path_node_180b11ae8._0_8_;
    *(undefined8 *)(pcVar8 + 8) = uVar10;
    pcVar8[0x10] = s_editor_path_node_180b11ae8[0x10];
    local_70 = 0x10;
    uVar10 = resource_find_material_warn(DAT_180d91db8,&local_res8,&local_80,1);
    mesh_set_material(uVar1,uVar10);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_80 = -1.6371314e-38;
    fStack_7c = 1.4013e-45;
    FUN_18074b280(pcVar8);
    fVar4 = DAT_180b268dc;
    local_68 = local_68 & 0xffffffff00000000;
    lVar2 = *(longlong *)(param_1 + 0x138);
    fStack_74 = (float)DAT_180d0096c._3_1_ * DAT_180b268dc;
    local_80 = (float)(DAT_180d0096c._2_2_ & 0xff) * DAT_180b268dc;
    fStack_7c = (float)DAT_180d0096c._1_1_ * DAT_180b268dc;
    fStack_78 = (float)(byte)DAT_180d0096c * DAT_180b268dc;
    *(float *)(lVar2 + 0x238) = local_80;
    *(float *)(lVar2 + 0x23c) = fStack_7c;
    *(float *)(lVar2 + 0x240) = fStack_78;
    *(float *)(lVar2 + 0x244) = fStack_74;
    puVar9 = (undefined8 *)mesh_clone(local_80,&local_res8);
    uVar1 = *puVar9;
    *puVar9 = 0;
    local_res18 = *(longlong **)(param_1 + 0x150);
    *(undefined8 *)(param_1 + 0x150) = uVar1;
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    lVar2 = *(longlong *)(param_1 + 0x150);
    fStack_74 = (float)DAT_180d00968._3_1_ * fVar4;
    local_80 = (float)(DAT_180d00968._2_2_ & 0xff) * fVar4;
    fStack_7c = (float)DAT_180d00968._1_1_ * fVar4;
    fStack_78 = (float)(byte)DAT_180d00968 * fVar4;
    *(float *)(lVar2 + 0x238) = local_80;
    *(float *)(lVar2 + 0x23c) = fStack_7c;
    *(float *)(lVar2 + 0x240) = fStack_78;
    *(float *)(lVar2 + 0x244) = fStack_74;
    puVar9 = (undefined8 *)mesh_clone(local_80,&local_res18);
    uVar1 = *puVar9;
    *puVar9 = 0;
    local_res8 = *(longlong **)(param_1 + 0x140);
    *(undefined8 *)(param_1 + 0x140) = uVar1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
    lVar2 = *(longlong *)(param_1 + 0x140);
    fStack_74 = (float)DAT_180d00998._3_1_ * fVar4;
    local_80 = (float)(DAT_180d00998._2_2_ & 0xff) * fVar4;
    fStack_7c = (float)DAT_180d00998._1_1_ * fVar4;
    fStack_78 = (float)(byte)DAT_180d00998 * fVar4;
    *(float *)(lVar2 + 0x238) = local_80;
    *(float *)(lVar2 + 0x23c) = fStack_7c;
    *(float *)(lVar2 + 0x240) = fStack_78;
    *(float *)(lVar2 + 0x244) = fStack_74;
    puVar9 = (undefined8 *)mesh_clone(local_80,&local_res18);
    uVar1 = *puVar9;
    *puVar9 = 0;
    local_res8 = *(longlong **)(param_1 + 0x148);
    *(undefined8 *)(param_1 + 0x148) = uVar1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
    lVar2 = *(longlong *)(param_1 + 0x148);
    uVar6 = (uint)DAT_180d0093a._1_1_;
    fVar11 = (float)(DAT_180d0093a & 0xff) * fVar4;
    uVar12 = (ulonglong)(uint)fVar11;
    uVar7 = (uint)DAT_180d00939;
    uVar3 = (uint)DAT_180d00938;
    *(float *)(lVar2 + 0x238) = fVar11;
    *(float *)(lVar2 + 0x23c) = (float)uVar7 * fVar4;
    *(float *)(lVar2 + 0x240) = (float)uVar3 * fVar4;
    *(float *)(lVar2 + 0x244) = (float)uVar6 * fVar4;
  }
  local_80 = -1.6371314e-38;
  fStack_7c = 1.4013e-45;
  local_68 = 0;
  fStack_78 = 0.0;
  fStack_74 = 0.0;
  local_70 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(uVar12,0x11,0x13);
  fStack_78 = SUB84(pcVar8,0);
  fStack_74 = (float)((ulonglong)pcVar8 >> 0x20);
  *pcVar8 = '\0';
  uVar5 = FUN_18074b310(pcVar8);
  uVar1 = s_editor_sphere_uv_180b11b50._8_8_;
  local_68 = CONCAT44(local_68._4_4_,uVar5);
  *(undefined8 *)pcVar8 = s_editor_sphere_uv_180b11b50._0_8_;
  *(undefined8 *)(pcVar8 + 8) = uVar1;
  pcVar8[0x10] = s_editor_sphere_uv_180b11b50[0x10];
  local_70 = 0x10;
  puVar9 = (undefined8 *)
           resource_find_mesh_warn(DAT_180d91db8,&local_res20,&local_80,1,
                         "Tried to fetch path debug render mesh.");
  uVar1 = *puVar9;
  *puVar9 = 0;
  local_res8 = *(longlong **)(param_1 + 0x158);
  *(undefined8 *)(param_1 + 0x158) = uVar1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  local_80 = -1.6371314e-38;
  fStack_7c = 1.4013e-45;
  FUN_18074b280(pcVar8);
  fStack_78 = 0.0;
  fStack_74 = 0.0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = -1.532164e-38;
  fStack_7c = 1.4013e-45;
  if (*(longlong *)(param_1 + 0x158) != 0) {
    puVar9 = (undefined8 *)mesh_clone(*(longlong *)(param_1 + 0x158),&local_res10);
    uVar1 = *puVar9;
    *puVar9 = 0;
    local_res8 = *(longlong **)(param_1 + 0x158);
    *(undefined8 *)(param_1 + 0x158) = uVar1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    uVar1 = *(undefined8 *)(param_1 + 0x158);
    local_80 = -1.6371314e-38;
    fStack_7c = 1.4013e-45;
    local_68 = 0;
    fStack_78 = 0.0;
    fStack_74 = 0.0;
    local_70 = 0;
    pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
    fStack_78 = SUB84(pcVar8,0);
    fStack_74 = (float)((ulonglong)pcVar8 >> 0x20);
    *pcVar8 = '\0';
    uVar5 = FUN_18074b310(pcVar8);
    uVar10 = s_editor_path_node_180b11ae8._8_8_;
    local_68 = CONCAT44(local_68._4_4_,uVar5);
    *(undefined8 *)pcVar8 = s_editor_path_node_180b11ae8._0_8_;
    *(undefined8 *)(pcVar8 + 8) = uVar10;
    pcVar8[0x10] = s_editor_path_node_180b11ae8[0x10];
    local_70 = 0x10;
    uVar10 = resource_find_material_warn(DAT_180d91db8,&local_res8,&local_80,1);
    mesh_set_material(uVar1,uVar10);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_80 = -1.6371314e-38;
    fStack_7c = 1.4013e-45;
    FUN_18074b280(pcVar8);
    local_68 = local_68 & 0xffffffff00000000;
    lVar2 = *(longlong *)(param_1 + 0x158);
    fStack_74 = 1.0;
    local_80 = 1.0;
    fStack_7c = 1.0;
    fStack_78 = 1.0;
    *(undefined1 **)(lVar2 + 0x238) = &DAT_3f8000003f800000;
    *(undefined1 **)(lVar2 + 0x240) = &DAT_3f8000003f800000;
    puVar9 = (undefined8 *)mesh_clone(*(undefined8 *)(param_1 + 0x158),&local_res8);
    uVar1 = *puVar9;
    *puVar9 = 0;
    local_res10 = *(longlong **)(param_1 + 0x168);
    *(undefined8 *)(param_1 + 0x168) = uVar1;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    lVar2 = *(longlong *)(param_1 + 0x168);
    fStack_74 = 1.0;
    local_80 = 0.2509804;
    fStack_7c = 1.0;
    fStack_78 = 0.0;
    *(undefined8 *)(lVar2 + 0x238) = 0x3f8000003e808081;
    *(undefined8 *)(lVar2 + 0x240) = 0x3f80000000000000;
    puVar9 = (undefined8 *)mesh_clone(*(undefined8 *)(param_1 + 0x158),&local_res10);
    uVar1 = *puVar9;
    *puVar9 = 0;
    local_res8 = *(longlong **)(param_1 + 0x160);
    *(undefined8 *)(param_1 + 0x160) = uVar1;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    lVar2 = *(longlong *)(param_1 + 0x160);
    *(undefined8 *)(lVar2 + 0x238) = 0x3e80808100000000;
    *(undefined1 **)(lVar2 + 0x240) = &DAT_3f8000003f800000;
  }
  return;
}




/* parse_flags_name @ 0x1805319a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_flags_name(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  longlong lVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  undefined8 *puVar14;
  char *pcVar15;
  uint *puVar16;
  uint local_res18 [2];
  undefined8 uVar17;
  undefined **local_50;
  longlong local_48;
  int local_40;
  undefined8 local_38;
  
  uVar17 = 0xfffffffffffffffe;
  pcVar13 = "flags";
  do {
    pcVar15 = pcVar13;
    pcVar13 = pcVar15 + 1;
  } while (*pcVar13 != '\0');
  pcVar12 = (char *)0x0;
  for (pcVar13 = *(char **)(param_2 + 0x30); pcVar8 = pcVar12, pcVar13 != (char *)0x0;
      pcVar13 = *(char **)(pcVar13 + 0x58)) {
    pcVar7 = *(char **)pcVar13;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar5 = pcVar12;
    }
    else {
      pcVar5 = *(char **)(pcVar13 + 0x10);
    }
    if (pcVar5 == pcVar15 + -0x180ae992f) {
      pcVar5 = pcVar5 + (longlong)pcVar7;
      pcVar8 = pcVar13;
      if (pcVar5 <= pcVar7) break;
      lVar10 = (longlong)"flags" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar10]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar5 <= pcVar7) goto LAB_180531a36;
      }
    }
  }
LAB_180531a36:
  local_res18[0] = 1;
  local_res18[1] = 2;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48) < DAT_180e58c4c) && (_Init_thread_header(&DAT_180e58c4c), DAT_180e58c4c == -1))
  {
    _DAT_180e58c50 = rglVarString::vftable;
    _DAT_180e58c68 = 0;
    DAT_180e58c58 = (char *)0x0;
    DAT_180e58c60 = 0;
    DAT_180e58c58 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *DAT_180e58c58 = '\0';
    uVar4 = FUN_18074b310(DAT_180e58c58);
    pcVar13 = DAT_180e58c58;
    _DAT_180e58c68 = CONCAT44(DAT_180e58c68_4,uVar4);
    *(undefined8 *)DAT_180e58c58 = s_auto_tangent_180b11b68._0_8_;
    *(undefined4 *)(pcVar13 + 8) = s_auto_tangent_180b11b68._8_4_;
    pcVar13[0xc] = s_auto_tangent_180b11b68[0xc];
    DAT_180e58c60 = 0xc;
    _DAT_180e58c70 = rglVarString::vftable;
    _DAT_180e58c88 = 0;
    DAT_180e58c78 = (char *)0x0;
    DAT_180e58c80 = 0;
    DAT_180e58c78 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *DAT_180e58c78 = '\0';
    uVar4 = FUN_18074b310(DAT_180e58c78);
    pcVar13 = DAT_180e58c78;
    uVar3 = s_snap_to_terrain_180b11b78._8_8_;
    _DAT_180e58c88 = CONCAT44(DAT_180e58c88_4,uVar4);
    *(undefined8 *)DAT_180e58c78 = s_snap_to_terrain_180b11b78._0_8_;
    *(undefined8 *)(pcVar13 + 8) = uVar3;
    DAT_180e58c80 = 0xf;
    atexit((_func_5014 *)&LAB_180a282f0);
    _Init_thread_footer(&DAT_180e58c4c);
  }
  if (pcVar8 != (char *)0x0) {
    pcVar13 = "flag";
    do {
      pcVar15 = pcVar13;
      pcVar13 = pcVar15 + 1;
    } while (*pcVar13 != '\0');
    for (pcVar13 = *(char **)(pcVar8 + 0x30); pcVar13 != (char *)0x0;
        pcVar13 = *(char **)(pcVar13 + 0x58)) {
      pcVar8 = *(char **)pcVar13;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar7 = pcVar12;
      }
      else {
        pcVar7 = *(char **)(pcVar13 + 0x10);
      }
      if (pcVar7 == pcVar15 + -0x180ae995b) {
        pcVar7 = pcVar8 + (longlong)pcVar7;
        if (pcVar7 <= pcVar8) {
LAB_180531b00:
          do {
            local_50 = rglVarString::vftable;
            local_38 = 0;
            local_48 = 0;
            local_40 = 0;
            pcVar15 = "name";
            do {
              pcVar8 = pcVar15;
              pcVar15 = pcVar8 + 1;
            } while (*pcVar15 != '\0');
            for (puVar14 = *(undefined8 **)(pcVar13 + 0x40); puVar14 != (undefined8 *)0x0;
                puVar14 = (undefined8 *)puVar14[6]) {
              pcVar15 = (char *)*puVar14;
              if (pcVar15 == (char *)0x0) {
                pcVar15 = &DAT_180e57a6c;
                pcVar7 = pcVar12;
              }
              else {
                pcVar7 = (char *)puVar14[2];
              }
              if (pcVar7 == pcVar8 + -0x180ae5f8f) {
                pcVar7 = pcVar7 + (longlong)pcVar15;
                if (pcVar7 <= pcVar15) {
LAB_180531b80:
                  puVar11 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar14[1] != (undefined1 *)0x0) {
                    puVar11 = (undefined1 *)puVar14[1];
                  }
                  (*(code *)rglVarString::vftable[2])(&local_50,puVar11,pcVar7,puVar14,uVar17);
                  break;
                }
                lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar15;
                while (*pcVar15 == pcVar15[lVar10]) {
                  pcVar15 = pcVar15 + 1;
                  if (pcVar7 <= pcVar15) goto LAB_180531b80;
                }
              }
            }
            puVar16 = local_res18;
            pcVar15 = pcVar12;
            do {
              iVar2 = *(int *)(pcVar15 + 0x180e58c60);
              iVar9 = local_40;
              if (iVar2 == local_40) {
                if (iVar2 != 0) {
                  pbVar6 = *(byte **)(pcVar15 + 0x180e58c58);
                  lVar10 = local_48 - (longlong)pbVar6;
                  do {
                    pbVar1 = pbVar6 + lVar10;
                    iVar9 = (uint)*pbVar6 - (uint)*pbVar1;
                    if (iVar9 != 0) break;
                    pbVar6 = pbVar6 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_180531bf7:
                if (iVar9 == 0) {
                  *(uint *)(param_1 + 0x170) = *(uint *)(param_1 + 0x170) | *puVar16;
                  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
                }
              }
              else if (iVar2 == 0) goto LAB_180531bf7;
              pcVar15 = pcVar15 + 0x20;
              puVar16 = puVar16 + 1;
            } while ((longlong)pcVar15 < 0x40);
            pcVar15 = "flag";
            do {
              pcVar8 = pcVar15;
              pcVar15 = pcVar8 + 1;
            } while (*pcVar15 != '\0');
            for (pcVar15 = *(char **)(pcVar13 + 0x58); pcVar13 = pcVar12, pcVar15 != (char *)0x0;
                pcVar15 = *(char **)(pcVar15 + 0x58)) {
              pcVar7 = *(char **)pcVar15;
              if (pcVar7 == (char *)0x0) {
                pcVar7 = &DAT_180e57a6c;
                pcVar5 = pcVar12;
              }
              else {
                pcVar5 = *(char **)(pcVar15 + 0x10);
              }
              if (pcVar5 == pcVar8 + -0x180ae995b) {
                pcVar5 = pcVar5 + (longlong)pcVar7;
                pcVar13 = pcVar15;
                if (pcVar5 <= pcVar7) break;
                lVar10 = (longlong)&DAT_180ae995c - (longlong)pcVar7;
                while (*pcVar7 == pcVar7[lVar10]) {
                  pcVar7 = pcVar7 + 1;
                  if (pcVar5 <= pcVar7) goto LAB_180531c76;
                }
              }
            }
LAB_180531c76:
            local_50 = rglVarString::vftable;
            if (local_48 != 0) {
              FUN_18074b280();
            }
            if (pcVar13 == (char *)0x0) {
              return;
            }
          } while( true );
        }
        lVar10 = (longlong)&DAT_180ae995c - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar10]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar7 <= pcVar8) goto LAB_180531b00;
        }
      }
    }
  }
  return;
}




/* FUN_180531e20 @ 0x180531e20 */

longlong FUN_180531e20(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *_Dst;
  void *pvVar3;
  longlong lVar4;
  size_t sVar5;
  longlong lVar6;
  
  puVar1 = (undefined8 *)param_1[1];
  lVar6 = (longlong)param_2 - *param_1 >> 3;
  if (puVar1 != (undefined8 *)param_1[2]) {
    uVar2 = *param_3;
    if (param_2 == puVar1) {
      *puVar1 = uVar2;
      param_1[1] = param_1[1] + 8;
    }
    else {
      *puVar1 = puVar1[-1];
      sVar5 = (param_1[1] + -8) - (longlong)param_2;
      memmove((void *)(param_1[1] - (sVar5 & 0xfffffffffffffff8)),param_2,sVar5);
      *param_2 = uVar2;
      param_1[1] = param_1[1] + 8;
    }
    goto LAB_180531f58;
  }
  lVar4 = (longlong)puVar1 - *param_1 >> 3;
  if (lVar4 == 0) {
    lVar4 = 1;
LAB_180531ebe:
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_1[3]);
  }
  else {
    lVar4 = lVar4 * 2;
    if (lVar4 != 0) goto LAB_180531ebe;
    _Dst = (void *)0x0;
  }
  *(undefined8 *)((longlong)_Dst + lVar6 * 8) = *param_3;
  puVar1 = (undefined8 *)*param_1;
  pvVar3 = _Dst;
  if (puVar1 != param_2) {
    pvVar3 = memmove(_Dst,puVar1,(longlong)param_2 - (longlong)puVar1);
    pvVar3 = (void *)((longlong)pvVar3 + ((longlong)param_2 - (longlong)puVar1 >> 3) * 8);
  }
  pvVar3 = (void *)((longlong)pvVar3 + 8);
  if (param_2 != (undefined8 *)param_1[1]) {
    sVar5 = param_1[1] - (longlong)param_2;
    pvVar3 = memmove(pvVar3,param_2,sVar5);
    pvVar3 = (void *)((longlong)pvVar3 + ((longlong)sVar5 >> 3) * 8);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)pvVar3;
  param_1[2] = (longlong)((longlong)_Dst + lVar4 * 8);
LAB_180531f58:
  return *param_1 + lVar6 * 8;
}




/* FUN_180531f70 @ 0x180531f70 */

undefined8 *
FUN_180531f70(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             int *param_5)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 uVar6;
  
  plVar3 = (longlong *)*param_1;
  if ((param_4 == plVar3) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar3, *(int *)(plVar3 + 4) < *param_5)) {
LAB_180531fdf:
      uVar6 = 0;
      goto LAB_180531fe2;
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (((int)param_4[4] < *param_5) && (*param_5 < (int)plVar3[4])) {
      if (*param_4 == 0) goto LAB_180531fdf;
      uVar6 = 1;
      param_4 = plVar3;
LAB_180531fe2:
      if (param_4 != (longlong *)0x0) {
        FUN_180532380(param_1,param_2,param_4,uVar6,param_5);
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
      goto LAB_180532043;
    }
    iVar2 = *param_5;
  }
  else {
LAB_180532043:
    iVar2 = *param_5;
    if (iVar2 <= (int)plVar4[4]) goto LAB_1805320c9;
  }
  if ((plVar3 == param_1) || (iVar2 < (int)plVar3[4])) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x58,(char)param_1[5]);
  *(int *)(plVar4 + 4) = *param_5;
  plVar5 = plVar4 + 5;
  plVar4[8] = 0;
  *(undefined4 *)(plVar4 + 10) = 3;
  *plVar5 = (longlong)plVar5;
  plVar4[6] = (longlong)plVar5;
  plVar4[7] = 0;
  *(undefined1 *)(plVar4 + 8) = 0;
  plVar4[9] = 0;
  FUN_1807727b0(plVar4,plVar3,param_1,uVar6);
  param_1[4] = param_1[4] + 1;
LAB_1805320c9:
  *param_2 = plVar4;
  return param_2;
}




/* FUN_1805320e0 @ 0x1805320e0 */

undefined8 * FUN_1805320e0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  puVar6 = (undefined8 *)FUN_180532450();
  if (*param_2 != 0) {
    uVar7 = FUN_1805320e0(param_1,*param_2,puVar6);
    *puVar6 = uVar7;
  }
  puVar4 = puVar6;
  for (plVar1 = (longlong *)param_2[1]; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    puVar8 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x78,*(undefined1 *)(param_1 + 0x28));
    lVar5 = plVar1[5];
    puVar8[4] = plVar1[4];
    puVar8[5] = lVar5;
    lVar5 = plVar1[7];
    puVar8[6] = plVar1[6];
    puVar8[7] = lVar5;
    lVar5 = plVar1[9];
    puVar8[8] = plVar1[8];
    puVar8[9] = lVar5;
    uVar2 = *(undefined4 *)((longlong)plVar1 + 0x54);
    lVar5 = plVar1[0xb];
    uVar3 = *(undefined4 *)((longlong)plVar1 + 0x5c);
    *(int *)(puVar8 + 10) = (int)plVar1[10];
    *(undefined4 *)((longlong)puVar8 + 0x54) = uVar2;
    *(int *)(puVar8 + 0xb) = (int)lVar5;
    *(undefined4 *)((longlong)puVar8 + 0x5c) = uVar3;
    uVar2 = *(undefined4 *)((longlong)plVar1 + 100);
    lVar5 = plVar1[0xd];
    uVar3 = *(undefined4 *)((longlong)plVar1 + 0x6c);
    *(int *)(puVar8 + 0xc) = (int)plVar1[0xc];
    *(undefined4 *)((longlong)puVar8 + 100) = uVar2;
    *(int *)(puVar8 + 0xd) = (int)lVar5;
    *(undefined4 *)((longlong)puVar8 + 0x6c) = uVar3;
    *(int *)(puVar8 + 0xe) = (int)plVar1[0xe];
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = puVar4;
    *(char *)(puVar8 + 3) = (char)plVar1[3];
    puVar4[1] = puVar8;
    if (*plVar1 != 0) {
      uVar7 = FUN_1805320e0(param_1,*plVar1,puVar8);
      *puVar8 = uVar7;
    }
    puVar4 = puVar8;
  }
  return puVar6;
}




/* FUN_1805321d0 @ 0x1805321d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1805321d0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             float *param_5)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 uVar8;
  float fVar9;
  
  plVar6 = (longlong *)*param_1;
  if ((param_4 == plVar6) || (param_4 == param_1)) {
    if ((param_1[4] != 0) &&
       (param_4 = plVar6, *(float *)(plVar6 + 4) <= *param_5 && *param_5 != *(float *)(plVar6 + 4)))
    {
LAB_180532231:
      uVar8 = 0;
      goto LAB_180532234;
    }
  }
  else {
    plVar6 = (longlong *)FUN_180772760(param_4);
    fVar9 = *param_5;
    if ((*(float *)(param_4 + 4) <= fVar9 && fVar9 != *(float *)(param_4 + 4)) &&
       (fVar9 < *(float *)(plVar6 + 4))) {
      if (*param_4 == 0) goto LAB_180532231;
      uVar8 = 1;
      param_4 = plVar6;
LAB_180532234:
      if (param_4 != (longlong *)0x0) {
        FUN_1805324d0(param_1,param_2,param_4,uVar8,param_5);
        return param_2;
      }
    }
  }
  bVar1 = true;
  plVar6 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar7 = (longlong *)param_1[2];
    do {
      plVar6 = plVar7;
      bVar1 = *param_5 < *(float *)(plVar6 + 4);
      if (bVar1) {
        plVar7 = (longlong *)plVar6[1];
      }
      else {
        plVar7 = (longlong *)*plVar6;
      }
    } while (plVar7 != (longlong *)0x0);
  }
  plVar7 = plVar6;
  if (bVar1) {
    if (plVar6 != (longlong *)param_1[1]) {
      plVar7 = (longlong *)FUN_180772390(plVar6);
      goto LAB_1805322b4;
    }
    fVar9 = *param_5;
  }
  else {
LAB_1805322b4:
    fVar9 = *param_5;
    if (fVar9 < *(float *)(plVar7 + 4) || fVar9 == *(float *)(plVar7 + 4)) goto LAB_180532363;
  }
  if ((plVar6 == param_1) || (fVar9 < *(float *)(plVar6 + 4))) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x78,(char)param_1[5]);
  *(float *)(plVar7 + 4) = *param_5;
  uVar2 = _UNK_180ae2678;
  *(undefined8 *)((longlong)plVar7 + 0x24) = _DAT_180ae2670;
  *(undefined8 *)((longlong)plVar7 + 0x2c) = uVar2;
  uVar2 = _UNK_180ae2688;
  *(undefined8 *)((longlong)plVar7 + 0x34) = _DAT_180ae2680;
  *(undefined8 *)((longlong)plVar7 + 0x3c) = uVar2;
  uVar5 = _UNK_180ae269c;
  uVar4 = _UNK_180ae2698;
  uVar3 = _UNK_180ae2694;
  *(undefined4 *)((longlong)plVar7 + 0x44) = DAT_180ae2690;
  *(undefined4 *)(plVar7 + 9) = uVar3;
  *(undefined4 *)((longlong)plVar7 + 0x4c) = uVar4;
  *(undefined4 *)(plVar7 + 10) = uVar5;
  uVar5 = _UNK_180ae26ac;
  uVar4 = _UNK_180ae26a8;
  uVar3 = _UNK_180ae26a4;
  *(undefined4 *)((longlong)plVar7 + 0x54) = _DAT_180ae26a0;
  *(undefined4 *)(plVar7 + 0xb) = uVar3;
  *(undefined4 *)((longlong)plVar7 + 0x5c) = uVar4;
  *(undefined4 *)(plVar7 + 0xc) = uVar5;
  *(undefined4 *)((longlong)plVar7 + 100) = 0x3f800000;
  *(undefined4 *)(plVar7 + 0xd) = 0x3f800000;
  *(undefined4 *)((longlong)plVar7 + 0x6c) = 0x3f800000;
  *(undefined4 *)(plVar7 + 0xe) = 0x7f7fffff;
  FUN_1807727b0(plVar7,plVar6,param_1,uVar8);
  param_1[4] = param_1[4] + 1;
LAB_180532363:
  *param_2 = plVar7;
  return param_2;
}




/* FUN_180532380 @ 0x180532380 */

longlong *
FUN_180532380(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,int *param_5)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  if ((((char)param_4 == '\0') && (param_3 != param_1)) && (*(int *)(param_3 + 0x20) <= *param_5)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x58,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(int *)(lVar1 + 0x20) = *param_5;
  lVar2 = lVar1 + 0x28;
  *(undefined8 *)(lVar1 + 0x40) = 0;
  *(undefined4 *)(lVar1 + 0x50) = 3;
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar1 + 0x30) = lVar2;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  *(undefined1 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar3);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_180532450 @ 0x180532450 */

undefined8 * FUN_180532450(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x78,*(undefined1 *)(param_1 + 0x28));
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  puVar2[4] = *(undefined8 *)(param_2 + 0x20);
  puVar2[5] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x38);
  puVar2[6] = *(undefined8 *)(param_2 + 0x30);
  puVar2[7] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x48);
  puVar2[8] = *(undefined8 *)(param_2 + 0x40);
  puVar2[9] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x58);
  puVar2[10] = *(undefined8 *)(param_2 + 0x50);
  puVar2[0xb] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  puVar2[0xc] = *(undefined8 *)(param_2 + 0x60);
  puVar2[0xd] = uVar1;
  *(undefined4 *)(puVar2 + 0xe) = *(undefined4 *)(param_2 + 0x70);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = param_3;
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_2 + 0x18);
  return puVar2;
}




/* FUN_1805324d0 @ 0x1805324d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
FUN_1805324d0(longlong param_1,longlong *param_2,longlong param_3,char param_4,float *param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  if (((param_4 != '\0') || (param_3 == param_1)) ||
     (*param_5 <= *(float *)(param_3 + 0x20) && *(float *)(param_3 + 0x20) != *param_5)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x78,*(undefined1 *)(param_1 + 0x28));
  *(float *)(lVar5 + 0x20) = *param_5;
  uVar1 = _UNK_180ae2678;
  *(undefined8 *)(lVar5 + 0x24) = _DAT_180ae2670;
  *(undefined8 *)(lVar5 + 0x2c) = uVar1;
  uVar1 = _UNK_180ae2688;
  *(undefined8 *)(lVar5 + 0x34) = _DAT_180ae2680;
  *(undefined8 *)(lVar5 + 0x3c) = uVar1;
  uVar4 = _UNK_180ae269c;
  uVar3 = _UNK_180ae2698;
  uVar2 = _UNK_180ae2694;
  *(undefined4 *)(lVar5 + 0x44) = DAT_180ae2690;
  *(undefined4 *)(lVar5 + 0x48) = uVar2;
  *(undefined4 *)(lVar5 + 0x4c) = uVar3;
  *(undefined4 *)(lVar5 + 0x50) = uVar4;
  uVar4 = _UNK_180ae26ac;
  uVar3 = _UNK_180ae26a8;
  uVar2 = _UNK_180ae26a4;
  *(undefined4 *)(lVar5 + 0x54) = _DAT_180ae26a0;
  *(undefined4 *)(lVar5 + 0x58) = uVar2;
  *(undefined4 *)(lVar5 + 0x5c) = uVar3;
  *(undefined4 *)(lVar5 + 0x60) = uVar4;
  *(undefined4 *)(lVar5 + 100) = 0x3f800000;
  *(undefined4 *)(lVar5 + 0x68) = 0x3f800000;
  *(undefined4 *)(lVar5 + 0x6c) = 0x3f800000;
  *(undefined4 *)(lVar5 + 0x70) = 0x7f7fffff;
  FUN_1807727b0(lVar5,param_3,param_1,uVar6);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




/* FUN_1805325b0 @ 0x1805325b0 */

void * FUN_1805325b0(void *param_1,ulonglong param_2)

{
  FUN_1805325f0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805325f0 @ 0x1805325f0 */

void FUN_1805325f0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar7;
  ulonglong uVar6;
  
  *param_1 = rglPath::vftable;
  uVar6 = 0;
  plVar1 = param_1 + 0x1a;
  lVar4 = *plVar1;
  uVar7 = uVar6;
  if (param_1[0x1b] - lVar4 >> 3 != 0) {
    do {
      lVar4 = *(longlong *)(lVar4 + uVar7);
      if (lVar4 != 0) {
        if (*(longlong *)(lVar4 + 0xd0) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar4 + 0xd0) = 0;
        FUN_18074b280(lVar4);
      }
      *(undefined8 *)(uVar7 + *plVar1) = 0;
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      lVar4 = *plVar1;
      uVar7 = uVar7 + 8;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(param_1[0x1b] - lVar4 >> 3));
  }
  param_1[0x38] = rglString_base::vftable;
  puVar3 = (undefined8 *)param_1[0x32];
  while (puVar3 != (undefined8 *)0x0) {
    FUN_18021ba70(param_1 + 0x30,*puVar3);
    puVar2 = (undefined8 *)puVar3[1];
    physx_callback_tree_destroy();
    FUN_18074b280(puVar3);
    puVar3 = puVar2;
  }
  if ((longlong *)param_1[0x2d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2d] + 0x38))();
  }
  if ((longlong *)param_1[0x2c] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2c] + 0x38))();
  }
  if ((longlong *)param_1[0x2b] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2b] + 0x38))();
  }
  if ((longlong *)param_1[0x2a] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2a] + 0x38))();
  }
  if ((longlong *)param_1[0x29] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x29] + 0x38))();
  }
  if ((longlong *)param_1[0x28] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x28] + 0x38))();
  }
  if ((longlong *)param_1[0x27] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x27] + 0x38))();
  }
  vector_release_pointers();
  if (param_1[0x1f] != 0) {
    FUN_18074b280();
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  param_1[0xf] = rglString_base::vftable;
  if ((code *)param_1[0xc] != (code *)0x0) {
    (*(code *)param_1[0xc])(param_1 + 10,0,0);
  }
  if ((code *)param_1[8] != (code *)0x0) {
    (*(code *)param_1[8])(param_1 + 6,0,0);
  }
  if ((code *)param_1[4] != (code *)0x0) {
    (*(code *)param_1[4])(param_1 + 2,0,0);
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_180532850 @ 0x180532850 */

undefined4 FUN_180532850(void)

{
  return DAT_180da112c;
}




/* managed_script_component_register @ 0x180532860 */

undefined8 * managed_script_component_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x1b;
  strcpy_s((char *)param_2[1],0x80,"rglManaged_script_component");
  return param_2;
}




/* FUN_1805328e0 @ 0x1805328e0 */

undefined8 *
FUN_1805328e0(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = rglManaged_script_component::vftable;
  if ((*(int *)(param_1 + 0xb) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  *param_1 = rglScript_component::vftable;
  FUN_180353370(param_1 + 4,param_1[6],param_3,param_4,uVar1);
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180532980 @ 0x180532980 */

void FUN_180532980(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018053298a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x278))(*(undefined4 *)(param_1 + 0x58));
  return;
}




/* FUN_1805329a0 @ 0x1805329a0 */

void FUN_1805329a0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001805329aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x268))(*(undefined4 *)(param_1 + 0x58));
  return;
}




/* FUN_1805329c0 @ 0x1805329c0 */

void FUN_1805329c0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001805329ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x248))(*(undefined4 *)(param_1 + 0x58));
  return;
}




/* FUN_1805329e0 @ 0x1805329e0 */

void FUN_1805329e0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int local_res18;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar4;
  
  uVar6 = 0xfffffffffffffffe;
  iVar4 = 0;
  iVar3 = 0;
  uVar5 = 0;
  if (DAT_180d9d98c != '\0') {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (*(longlong *)(lVar1 + 0x20) != 0) {
    uVar5 = 1;
    local_res18 = iVar4;
    iVar4 = 1;
    if (*(int *)(param_1 + 0x58) != 0) {
      bVar2 = true;
      goto LAB_180532a3c;
    }
  }
  iVar3 = local_res18;
  bVar2 = false;
LAB_180532a3c:
  if (((iVar4 != 0) && (uVar5 = 0, iVar3 != 0)) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  if (bVar2) {
    (**(code **)(DAT_180d95e48 + 0x210))
              (*(undefined4 *)(param_1 + 0x58),param_2,param_3,param_4,uVar5,uVar6);
    FUN_1803516f0(lVar1,param_1);
  }
  return;
}




/* FUN_180532aa0 @ 0x180532aa0 */

void FUN_180532aa0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180532aaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x250))(*(undefined4 *)(param_1 + 0x58));
  return;
}




/* FUN_180532ac0 @ 0x180532ac0 */

void FUN_180532ac0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180532aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 600))(*(undefined4 *)(param_1 + 0x58));
  return;
}




/* FUN_180532ae0 @ 0x180532ae0 */

void FUN_180532ae0(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x000180532afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x260))(*(undefined4 *)(param_1 + 0x58),puVar1);
  return;
}




/* FUN_180532b10 @ 0x180532b10 */

void FUN_180532b10(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x000180532b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x288))(*(undefined4 *)(param_1 + 0x58),puVar1);
  return;
}




/* FUN_180532b40 @ 0x180532b40 */

void FUN_180532b40(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180532b51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x230))
            (*(undefined4 *)(param_1 + 0x58),*(code **)(DAT_180d95e48 + 0x230));
  return;
}




/* FUN_180532b60 @ 0x180532b60 */

void FUN_180532b60(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180532b6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x280))(*(undefined4 *)(param_1 + 0x58));
  return;
}




/* FUN_180532b80 @ 0x180532b80 */

void FUN_180532b80(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180532b8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x290))(*(undefined4 *)(param_1 + 0x58));
  return;
}




/* FUN_180532ba0 @ 0x180532ba0 */

void FUN_180532ba0(longlong param_1,undefined8 param_2)

{
  collect_managed_field_hashes(param_1,*(longlong *)(param_1 + 0x10) + 8,param_2);
  return;
}




/* FUN_180532bb0 @ 0x180532bb0 */

void FUN_180532bb0(longlong param_1,longlong param_2,undefined1 param_3)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int local_res8 [2];
  int *local_res10;
  int local_res18 [2];
  int *local_res20;
  undefined8 uVar4;
  int *piVar5;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x10);
  local_res10 = local_res8;
  local_res8[0] = *(int *)(param_2 + 0x58);
  if ((local_res8[0] != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))();
  }
  local_res20 = local_res8;
  piVar5 = local_res18;
  local_res18[0] = *(int *)(param_1 + 0x58);
  if ((local_res18[0] != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))();
  }
  puVar2 = *(undefined1 **)(lVar1 + 0x10);
  puVar3 = &DAT_180a6d643;
  if (puVar2 != (undefined1 *)0x0) {
    puVar3 = puVar2;
  }
  (**(code **)(DAT_180d95e48 + 200))
            (local_res18[0],local_res8[0],puVar3,param_3,uVar4,piVar5,local_res18);
  if ((local_res18[0] != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  if ((local_res8[0] != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  return;
}




/* FUN_180532ca0 @ 0x180532ca0 */

undefined1 FUN_180532ca0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  int local_res8 [4];
  int *local_res18;
  int *local_res20;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  local_res18 = local_res8;
  local_res8[0] = *(int *)(param_1 + 0x58);
  if ((local_res8[0] != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))();
  }
  local_res20 = local_res8;
  uVar1 = (**(code **)(DAT_180d95e48 + 0x2b0))
                    (local_res8[0],param_2,*(code **)(DAT_180d95e48 + 0x2b0),param_4,uVar2);
  if ((local_res8[0] != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  return uVar1;
}




/* FUN_180532d20 @ 0x180532d20 */

void FUN_180532d20(longlong param_1)

{
  if ((*(int *)(param_1 + 0x58) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))();
  }
  managed_callback_dispatch();
  return;
}




/* FUN_180532db0 @ 0x180532db0 */

void FUN_180532db0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x28);
  iVar2 = *(int *)(param_1 + 0x58);
  if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))();
  }
  (**(code **)(DAT_180d95e48 + 0xe8))(iVar2,uVar1,param_3,param_2,param_4);
  if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  return;
}




/* FUN_180532e60 @ 0x180532e60 */

void FUN_180532e60(longlong param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined2 local_res8 [4];
  undefined **local_30;
  longlong local_28;
  
  pcVar5 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 8);
  }
  iVar3 = 0x1505;
  cVar1 = *pcVar5;
  while (pcVar5 = pcVar5 + 1, cVar1 != '\0') {
    iVar3 = iVar3 * 0x21 + (int)cVar1;
    cVar1 = *pcVar5;
  }
  lVar2 = (**(code **)(DAT_180d9da28 + 0x98))
                    (*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x28),iVar3,
                     *(code **)(DAT_180d9da28 + 0x98),pcVar5,0xfffffffffffffffe);
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(lVar2 + 8);
  }
  FUN_180722ca0(&local_30,puVar4);
  local_res8[0] = 0x20;
  if (local_28 != 0) {
    string_split_by_delimiters(&local_30,param_3,local_res8);
  }
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180532f50 @ 0x180532f50 */

void FUN_180532f50(longlong param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180532f65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0xf8))
            (*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x28),param_2,
             *(code **)(DAT_180d95e48 + 0xf8));
  return;
}




/* FUN_180532f70 @ 0x180532f70 */

void FUN_180532f70(longlong param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180532f8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d9da28 + 0x60))
            (DAT_180d9da28,*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x28),param_2,
             *(code **)(*DAT_180d9da28 + 0x60));
  return;
}




/* FUN_180532f90 @ 0x180532f90 */

void FUN_180532f90(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  longlong local_res8;
  longlong *local_18;
  undefined4 uStack_10;
  
  local_res8 = *(longlong *)(param_1 + 0x18);
  plVar1 = (longlong *)param_2[0x542a];
  iVar2 = 0;
  uVar3 = param_2[0x542b] - (longlong)plVar1 >> 3;
  if (uVar3 != 0) {
    do {
      if (*plVar1 == local_res8) goto LAB_180532fe4;
      iVar2 = iVar2 + 1;
      plVar1 = plVar1 + 1;
    } while ((ulonglong)(longlong)iVar2 < uVar3);
  }
  vector_push_back(param_2 + 0x542a,&local_res8);
LAB_180532fe4:
  uStack_10 = (**(code **)(*param_2 + 8))(param_2);
  local_18 = param_2;
  (**(code **)(DAT_180d95e48 + 0x2a8))(*(undefined4 *)(param_1 + 0x58),&local_18);
  return;
}




/* FUN_180533030 @ 0x180533030 */

void FUN_180533030(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180533041. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x218))
            (*(undefined4 *)(param_1 + 0x58),*(code **)(DAT_180d95e48 + 0x218));
  return;
}




/* FUN_180533050 @ 0x180533050 */

void FUN_180533050(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180533061. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x220))
            (*(undefined4 *)(param_1 + 0x58),*(code **)(DAT_180d95e48 + 0x220));
  return;
}




/* FUN_180533070 @ 0x180533070 */

void FUN_180533070(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180533081. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x200))
            (*(undefined4 *)(param_1 + 0x58),*(code **)(DAT_180d95e48 + 0x200));
  return;
}




/* FUN_180533090 @ 0x180533090 */

void FUN_180533090(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018053309a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x270))(*(undefined4 *)(param_1 + 0x58));
  return;
}




/* FUN_1805330b0 @ 0x1805330b0 */

void FUN_1805330b0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001805330ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x240))(*(undefined4 *)(param_1 + 0x58));
  return;
}




/* FUN_1805330d0 @ 0x1805330d0 */

void FUN_1805330d0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001805330da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x228))(*(undefined4 *)(param_1 + 0x58));
  return;
}




/* FUN_1805330f0 @ 0x1805330f0 */

void FUN_1805330f0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001805330fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_180d95e48 + 0x238))(*(undefined4 *)(param_1 + 0x58));
  return;
}




/* FUN_180533110 @ 0x180533110 */

void FUN_180533110(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30);
  iVar2 = 0;
  lVar3 = lVar4 >> 0x3f;
  if (lVar4 / 0x50 + lVar3 != lVar3) {
    lVar3 = 0;
    do {
      plVar1 = *(longlong **)(lVar3 + *(longlong *)(param_1 + 0x30));
      (**(code **)(*plVar1 + 0x180))(plVar1,param_2,param_3);
      lVar3 = lVar3 + 0x50;
      iVar2 = iVar2 + 1;
    } while ((ulonglong)(longlong)iVar2 <
             (ulonglong)((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30)) / 0x50));
  }
  return;
}




/* FUN_1805331c0 @ 0x1805331c0 */

void FUN_1805331c0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 local_80 [56];
  undefined8 local_48;
  
  uVar5 = 0;
  lVar6 = *(longlong *)(param_1 + 0x30);
  uVar4 = 0;
  uVar8 = uVar5;
  if ((*(longlong *)(param_1 + 0x38) - lVar6) / 0x50 != 0) {
    do {
      plVar1 = *(longlong **)(uVar5 + lVar6);
      pcVar2 = *(code **)(*plVar1 + 0xb0);
      local_48 = 0;
      puVar3 = (undefined8 *)param_2[7];
      if (puVar3 != (undefined8 *)0x0) {
        local_48 = (**(code **)*puVar3)(puVar3,local_80);
      }
      (*pcVar2)(plVar1,local_80);
      uVar7 = (int)uVar8 + 1;
      uVar5 = uVar5 + 0x50;
      lVar6 = *(longlong *)(param_1 + 0x30);
      uVar4 = (*(longlong *)(param_1 + 0x38) - lVar6) / 0x50;
      uVar8 = (ulonglong)uVar7;
    } while ((ulonglong)(longlong)(int)uVar7 < uVar4);
  }
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,CONCAT71((int7)(uVar4 >> 8),plVar1 != param_2));
    param_2[7] = 0;
  }
  return;
}




/* FUN_1805332d0 @ 0x1805332d0 */

ulonglong FUN_1805332d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_e8 = *param_5;
  uStack_e0 = param_5[1];
  local_d8 = param_5[2];
  uStack_d0 = param_5[3];
  local_c8 = param_5[4];
  uStack_c0 = param_5[5];
  local_b8 = param_5[6];
  local_a8 = param_5[8];
  uStack_a0 = param_5[9];
  local_98 = param_5[10];
  uStack_90 = param_5[0xb];
  uVar2 = param_5[0xc];
  uStack_80 = param_5[0xd];
  local_78 = param_5[0xe];
  uStack_70 = param_5[0xf];
  local_68 = param_5[0x10];
  local_88 = uVar2;
  if (*(char *)(param_1 + 0x84) != '\0') {
    uStack_80 = *(undefined8 *)(param_1 + 0x88);
    local_78 = *(undefined8 *)(param_1 + 0x90);
    local_88._5_3_ = (undefined3)((ulonglong)uVar2 >> 0x28);
    local_88._0_5_ = CONCAT14(1,(int)uVar2);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x38);
  uVar2 = param_5[7];
  for (puVar4 = *(undefined8 **)(param_1 + 0x30); puVar4 != puVar1; puVar4 = puVar4 + 10) {
    local_38 = puVar4[4];
    uStack_30 = puVar4[5];
    local_48 = puVar4[2];
    uStack_40 = puVar4[3];
    local_58 = (longlong *)*puVar4;
    uStack_50 = puVar4[1];
    local_18 = puVar4[8];
    uStack_10 = puVar4[9];
    local_28 = *(undefined4 *)(puVar4 + 6);
    uStack_24 = *(undefined4 *)((longlong)puVar4 + 0x34);
    uStack_20 = *(undefined4 *)(puVar4 + 7);
    uStack_1c = *(undefined4 *)((longlong)puVar4 + 0x3c);
    local_b8 = local_b8 & 0xffffffff00000000;
    uVar3 = 4;
    if ((char)uStack_10 != '\0') {
      uVar3 = 0;
    }
    uStack_b0._6_2_ = (undefined2)((ulonglong)uVar2 >> 0x30);
    uStack_b0._0_6_ = CONCAT15(uVar3,CONCAT14(1,(int)uVar2));
    param_5 = (undefined8 *)
              (**(code **)(*local_58 + 0x1d8))(local_58,param_2,param_3,&uStack_50,&local_e8);
    uVar2 = uStack_b0;
  }
  return (ulonglong)param_5 & 0xffffffffffffff00;
}




/* FUN_180533450 @ 0x180533450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180533450(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined8 local_128;
  ulonglong uStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  longlong *local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  undefined8 uStack_d0;
  ulonglong local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [64];
  
  lVar11 = *(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x80) = 0;
  uVar8 = _UNK_180b28928;
  uVar7 = _DAT_180b28920;
  uVar6 = _UNK_180b28868;
  lVar10 = lVar11 >> 0x3f;
  if (lVar11 / 0x50 + lVar10 == lVar10) {
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x78) = 0;
    return;
  }
  *(undefined8 *)(param_1 + 0x50) = _DAT_180b28860;
  *(undefined8 *)(param_1 + 0x58) = uVar6;
  uVar5 = _UNK_180b2862c;
  uVar4 = _UNK_180b28628;
  uVar3 = _UNK_180b28624;
  *(undefined4 *)(param_1 + 0x70) = _DAT_180b28620;
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  *(undefined4 *)(param_1 + 0x7c) = uVar5;
  *(undefined8 *)(param_1 + 0x60) = uVar7;
  *(undefined8 *)(param_1 + 0x68) = uVar8;
  puVar1 = *(undefined8 **)(param_1 + 0x38);
  for (puVar12 = *(undefined8 **)(param_1 + 0x30); puVar12 != puVar1; puVar12 = puVar12 + 10) {
    plVar2 = (longlong *)*puVar12;
    uStack_e0 = puVar12[1];
    local_d8 = puVar12[2];
    uStack_d0 = puVar12[3];
    local_c8 = puVar12[4];
    uStack_c0 = puVar12[5];
    local_b8 = *(undefined4 *)(puVar12 + 6);
    uStack_b4 = *(undefined4 *)((longlong)puVar12 + 0x34);
    uStack_b0 = *(undefined4 *)(puVar12 + 7);
    uStack_ac = *(undefined4 *)((longlong)puVar12 + 0x3c);
    local_a8 = *(undefined4 *)(puVar12 + 8);
    uStack_a4 = *(undefined4 *)((longlong)puVar12 + 0x44);
    uStack_a0 = *(undefined4 *)(puVar12 + 9);
    uStack_9c = *(undefined4 *)((longlong)puVar12 + 0x4c);
    local_e8 = plVar2;
    if ((undefined **)*plVar2 == rglMeta_mesh::vftable) {
      FUN_1802b8050(plVar2,(longlong)plVar2 + 0x214,0);
    }
    else {
      (*(code *)((undefined **)*plVar2)[0x2e])(plVar2);
    }
    lVar10 = *(longlong *)(param_1 + 0x28);
    local_15c = 0;
    local_14c = 0;
    local_13c = 0;
    local_168 = *(undefined4 *)(lVar10 + 0x70);
    local_164 = *(undefined4 *)(lVar10 + 0x74);
    local_160 = *(undefined4 *)(lVar10 + 0x78);
    local_158 = *(undefined4 *)(lVar10 + 0x80);
    local_154 = *(undefined4 *)(lVar10 + 0x84);
    local_150 = *(undefined4 *)(lVar10 + 0x88);
    local_148 = *(undefined4 *)(lVar10 + 0x90);
    local_144 = *(undefined4 *)(lVar10 + 0x94);
    local_140 = *(undefined4 *)(lVar10 + 0x98);
    local_138 = *(undefined4 *)(lVar10 + 0xa0);
    local_134 = *(undefined4 *)(lVar10 + 0xa4);
    local_130 = *(undefined4 *)(lVar10 + 0xa8);
    local_12c = 0x3f800000;
    matrix4_inverse(&local_168,local_58);
    local_128 = uStack_e0;
    uStack_120 = local_d8 & 0xffffffff;
    local_118 = uStack_d0;
    uStack_110 = local_c8 & 0xffffffff;
    local_108 = (undefined4)uStack_c0;
    uStack_104 = uStack_c0._4_4_;
    uStack_100 = local_b8;
    local_f8 = uStack_b0;
    uStack_f4 = uStack_ac;
    uStack_f0 = local_a8;
    uStack_fc = 0;
    uStack_ec = 0x3f800000;
    puVar9 = (undefined8 *)matrix4_multiply(&local_128,&local_168,local_58);
    local_98 = *puVar9;
    uStack_90 = puVar9[1];
    local_88 = puVar9[2];
    uStack_80 = puVar9[3];
    local_78 = *(undefined4 *)(puVar9 + 4);
    uStack_74 = *(undefined4 *)((longlong)puVar9 + 0x24);
    uStack_70 = *(undefined4 *)(puVar9 + 5);
    uStack_6c = *(undefined4 *)((longlong)puVar9 + 0x2c);
    local_68 = *(undefined4 *)(puVar9 + 6);
    uStack_64 = *(undefined4 *)((longlong)puVar9 + 0x34);
    uStack_60 = *(undefined4 *)(puVar9 + 7);
    uStack_5c = *(undefined4 *)((longlong)puVar9 + 0x3c);
    if ((undefined **)*plVar2 == rglMeta_mesh::vftable) {
      lVar10 = (longlong)plVar2 + 0x214;
    }
    else {
      lVar10 = (*(code *)((undefined **)*plVar2)[0x35])(plVar2);
    }
    FUN_180736350(param_1 + 0x50,lVar10);
  }
  aabb_compute_bounding_sphere(param_1 + 0x50);
  return;
}




/* FUN_180533720 @ 0x180533720 */

void FUN_180533720(longlong param_1,undefined4 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30);
  uVar3 = 0;
  lVar2 = lVar6 >> 0x3f;
  uVar5 = uVar3;
  if (lVar6 / 0x50 + lVar2 != lVar2) {
    do {
      plVar1 = *(longlong **)(uVar3 + *(longlong *)(param_1 + 0x30));
      (**(code **)(*plVar1 + 0x1c0))(plVar1,param_2);
      uVar3 = uVar3 + 0x50;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 <
             (ulonglong)((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x30)) / 0x50));
  }
  return;
}




/* FUN_1805337d0 @ 0x1805337d0 */

undefined8 * FUN_1805337d0(undefined8 *param_1,uint param_2)

{
  *param_1 = rglFlora_render_patch::Mesh_rec::Mesh_rec_render_thread_data::vftable;
  _eh_vector_destructor_iterator_(param_1 + 2,0x20,0x200,free_if_nonnull);
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180533850 @ 0x180533850 */

void FUN_180533850(longlong param_1,int param_2,char param_3)

{
  uint uVar1;
  longlong lVar2;
  void *pvVar3;
  void *_Src;
  void *_Dst;
  longlong lVar4;
  void *pvVar5;
  longlong lVar6;
  longlong lVar7;
  size_t _Size;
  longlong lVar8;
  undefined4 local_res20;
  undefined8 local_78;
  undefined8 local_70;
  
  LOCK();
  *(undefined1 *)(param_1 + 8) = 0;
  UNLOCK();
  local_70 = *(longlong *)(param_1 + 0x10);
  if (local_70 != *(longlong *)(param_1 + 0x18)) {
    local_res20 = param_2 + 1U & 0x80000001;
    if ((int)local_res20 < 0) {
      local_res20 = (local_res20 - 1 | 0xfffffffe) + 1;
    }
    do {
      lVar2 = *(longlong *)(local_70 + 8);
      lVar6 = (longlong)(int)local_res20 << 0xd;
      local_78 = 0x20;
      do {
        lVar7 = 8;
        do {
          lVar4 = *(longlong *)(lVar2 + 0x18);
          *(undefined8 *)(lVar4 + 0x18 + lVar6) = *(undefined8 *)(lVar4 + 0x10 + lVar6);
          if (param_3 != '\0') {
            lVar8 = *(longlong *)(lVar2 + 0x18) + lVar6;
            pvVar3 = *(void **)(lVar8 + 0x18);
            _Src = *(void **)(lVar8 + 0x10);
            uVar1 = *(uint *)(lVar8 + 0x28);
            _Size = (longlong)pvVar3 - (longlong)_Src;
            lVar4 = (longlong)_Size >> 5;
            if (lVar4 == 0) {
              _Dst = (void *)0x0;
            }
            else {
              _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 << 5,uVar1 & 0xff);
            }
            pvVar5 = (void *)(lVar4 * 0x20 + (longlong)_Dst);
            if (_Src != pvVar3) {
              memmove(_Dst,_Src,_Size);
            }
            lVar4 = *(longlong *)(lVar8 + 0x10);
            *(void **)(lVar8 + 0x10) = _Dst;
            *(void **)(lVar8 + 0x18) = pvVar5;
            *(void **)(lVar8 + 0x20) = pvVar5;
            *(uint *)(lVar8 + 0x28) = uVar1;
            if (lVar4 != 0) {
              FUN_18074b280();
            }
          }
          lVar6 = lVar6 + 0x20;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
        local_78 = local_78 + -1;
      } while (local_78 != 0);
      local_70 = local_70 + 0x10;
    } while (local_70 != *(longlong *)(param_1 + 0x18));
  }
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x30);
  return;
}




/* FUN_180533a40 @ 0x180533a40 */

void FUN_180533a40(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  void *pvVar9;
  longlong lVar10;
  size_t sVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  
  uVar14 = 0xfffffffffffffffe;
  lVar6 = *(longlong *)(param_1 + 0x10);
  if (lVar6 != *(longlong *)(param_1 + 0x18)) {
    do {
      lVar2 = *(longlong *)(lVar6 + 8);
      lVar13 = 0;
      do {
        lVar10 = 8;
        do {
          *(undefined8 *)(*(longlong *)(lVar2 + 0x18) + 0x18 + lVar13) =
               *(undefined8 *)(*(longlong *)(lVar2 + 0x18) + 0x10 + lVar13);
          lVar12 = *(longlong *)(lVar2 + 0x18) + lVar13;
          pvVar3 = *(void **)(lVar12 + 0x18);
          pvVar4 = *(void **)(lVar12 + 0x10);
          uVar1 = *(uint *)(lVar12 + 0x28);
          sVar11 = (longlong)pvVar3 - (longlong)pvVar4;
          lVar8 = (longlong)sVar11 >> 5;
          if (lVar8 == 0) {
            pvVar5 = (void *)0x0;
          }
          else {
            pvVar5 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 << 5,uVar1 & 0xff,param_4,uVar14,0,0,
                                           0,uVar1);
          }
          pvVar9 = (void *)(lVar8 * 0x20 + (longlong)pvVar5);
          if (pvVar4 != pvVar3) {
            memmove(pvVar5,pvVar4,sVar11);
          }
          lVar8 = *(longlong *)(lVar12 + 0x10);
          *(void **)(lVar12 + 0x10) = pvVar5;
          uVar15 = *(undefined8 *)(lVar12 + 0x18);
          *(void **)(lVar12 + 0x18) = pvVar9;
          uVar16 = *(undefined8 *)(lVar12 + 0x20);
          *(void **)(lVar12 + 0x20) = pvVar9;
          uVar17 = *(undefined4 *)(lVar12 + 0x28);
          *(uint *)(lVar12 + 0x28) = uVar1;
          if (lVar8 != 0) {
            FUN_18074b280();
          }
          lVar13 = lVar13 + 0x20;
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
      } while (lVar13 < 0x2000);
      lVar13 = 0;
      do {
        lVar10 = 8;
        do {
          *(undefined8 *)(*(longlong *)(lVar2 + 0x18) + 0x2018 + lVar13) =
               *(undefined8 *)(*(longlong *)(lVar2 + 0x18) + 0x2010 + lVar13);
          lVar12 = *(longlong *)(lVar2 + 0x18);
          pvVar3 = *(void **)(lVar13 + 0x2018 + lVar12);
          pvVar4 = *(void **)(lVar13 + 0x2010 + lVar12);
          uVar1 = *(uint *)(lVar13 + 0x2028 + lVar12);
          sVar11 = (longlong)pvVar3 - (longlong)pvVar4;
          lVar7 = (longlong)sVar11 >> 5;
          if (lVar7 == 0) {
            pvVar5 = (void *)0x0;
          }
          else {
            pvVar5 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 5,uVar1 & 0xff,param_4,uVar14,
                                           lVar8,uVar15,uVar16,uVar17,0,0,0,uVar1);
          }
          pvVar9 = (void *)(lVar7 * 0x20 + (longlong)pvVar5);
          if (pvVar4 != pvVar3) {
            memmove(pvVar5,pvVar4,sVar11);
          }
          lVar7 = *(longlong *)(lVar13 + 0x2010 + lVar12);
          *(void **)(lVar13 + 0x2010 + lVar12) = pvVar5;
          *(void **)(lVar13 + 0x2018 + lVar12) = pvVar9;
          *(void **)(lVar13 + 0x2020 + lVar12) = pvVar9;
          *(uint *)(lVar13 + 0x2028 + lVar12) = uVar1;
          if (lVar7 != 0) {
            FUN_18074b280();
          }
          lVar13 = lVar13 + 0x20;
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
      } while (lVar13 < 0x2000);
      lVar6 = lVar6 + 0x10;
    } while (lVar6 != *(longlong *)(param_1 + 0x18));
  }
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x30);
  return;
}




/* FUN_180533d20 @ 0x180533d20 */

longlong * FUN_180533d20(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  plVar5 = (longlong *)0x0;
  plVar4 = *(longlong **)(param_1 + 0x10);
  while( true ) {
    if (plVar4 == *(longlong **)(param_1 + 0x18)) {
      plVar1 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
      *plVar1 = 0;
      plVar1[3] = 0;
      plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x4010,8,0xe);
      memset(plVar2 + 1,0,0x4008);
      *plVar2 = (longlong)ftlObject::vftable;
      *plVar2 = (longlong)rglReference_counted_object::vftable;
      *(undefined4 *)(plVar2 + 1) = 0;
      *plVar2 = (longlong)rglFlora_render_patch::Mesh_rec::Mesh_rec_render_thread_data::vftable;
      _eh_vector_constructor_iterator_(plVar2 + 2,0x20,0x200,FUN_180408c80,free_if_nonnull);
      (**(code **)(*plVar2 + 0x28))(plVar2);
      plVar4 = (longlong *)plVar1[3];
      plVar1[3] = (longlong)plVar2;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x38))();
      }
      uVar3 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
      plVar4 = (longlong *)FUN_1802b58b0(uVar3);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x28))(plVar4);
      }
      lVar7 = 1;
      FUN_1802b62a0(param_2,plVar4,1);
      plVar2 = (longlong *)*plVar1;
      *plVar1 = (longlong)plVar4;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      *(undefined4 *)(plVar1 + 1) = 0xffffffff;
      *(undefined4 *)(plVar1 + 2) = *(undefined4 *)(param_4 + 100);
      plVar4 = *(longlong **)(param_1 + 0x18);
      if (plVar4 < *(longlong **)(param_1 + 0x20)) {
        *(longlong **)(param_1 + 0x18) = plVar4 + 2;
        *plVar4 = param_2;
        plVar4[1] = (longlong)plVar1;
      }
      else {
        plVar2 = *(longlong **)(param_1 + 0x10);
        lVar6 = (longlong)plVar4 - (longlong)plVar2 >> 4;
        if ((lVar6 == 0) || (lVar7 = lVar6 * 2, plVar8 = plVar5, lVar7 != 0)) {
          plVar5 = (longlong *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,*(undefined1 *)(param_1 + 0x28));
          plVar4 = *(longlong **)(param_1 + 0x18);
          plVar2 = *(longlong **)(param_1 + 0x10);
          plVar8 = plVar5;
        }
        for (; plVar2 != plVar4; plVar2 = plVar2 + 2) {
          lVar6 = plVar2[1];
          *plVar5 = *plVar2;
          plVar5[1] = lVar6;
          plVar5 = plVar5 + 2;
        }
        local_40 = (undefined4)param_2;
        uStack_3c = (undefined4)((ulonglong)param_2 >> 0x20);
        uStack_38 = SUB84(plVar1,0);
        uStack_34 = (undefined4)((ulonglong)plVar1 >> 0x20);
        *(undefined4 *)plVar5 = local_40;
        *(undefined4 *)((longlong)plVar5 + 4) = uStack_3c;
        *(undefined4 *)(plVar5 + 1) = uStack_38;
        *(undefined4 *)((longlong)plVar5 + 0xc) = uStack_34;
        if (*(longlong *)(param_1 + 0x10) != 0) {
          FUN_18074b280();
        }
        *(longlong **)(param_1 + 0x10) = plVar8;
        *(longlong **)(param_1 + 0x18) = plVar5 + 2;
        *(longlong **)(param_1 + 0x20) = plVar8 + lVar7 * 2;
      }
      return plVar1;
    }
    if (*plVar4 == param_2) break;
    plVar4 = plVar4 + 2;
  }
  return (longlong *)plVar4[1];
}



