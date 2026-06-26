/* Module 22: address range 0x180188ee0 .. 0x18019fd80 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180188ee0 @ 0x180188ee0 */

undefined8 *
FUN_180188ee0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  sync_display_mode_options();
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,5,param_3,param_4,uVar2,uVar3);
  pcVar1 = (char *)param_2[1];
  *(undefined4 *)pcVar1 = s_Done__180aeaec4._0_4_;
  *(undefined2 *)(pcVar1 + 4) = s_Done__180aeaec4._4_2_;
  *(undefined4 *)(param_2 + 2) = 5;
  return param_2;
}




/* crash_write_tags @ 0x180188f70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * crash_write_tags(void)

{
  longlong *plVar1;
  code *pcVar2;
  undefined1 auStack_138 [32];
  undefined ***local_118;
  undefined8 local_108;
  undefined **local_100;
  char *local_f8;
  undefined4 local_f0;
  char local_e8 [32];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [32];
  undefined **local_90;
  char *local_88;
  undefined4 local_80;
  char local_78 [32];
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  char local_40 [32];
  ulonglong local_20;
  
  local_108 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  plVar1 = *(longlong **)(DAT_180d9d998 + 0x18);
  if (plVar1 != (longlong *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
    local_58 = rglConstString<32>::vftable;
    local_50 = local_40;
    local_40[0] = '\0';
    local_48 = 5;
    strcpy_s(local_40,0x20,"Test2");
    local_90 = rglConstString<32>::vftable;
    local_88 = local_78;
    local_78[0] = '\0';
    local_80 = 5;
    strcpy_s(local_78,0x20,"Test1");
    local_c8 = rglConstString<32>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 7;
    strcpy_s(local_b0,0x20,"Runtime");
    local_100 = rglConstString<32>::vftable;
    local_f8 = local_e8;
    local_e8[0] = '\0';
    local_f0 = 0xe;
    strcpy_s(local_e8,0x20,"crash_tags.txt");
    local_118 = &local_58;
    (*pcVar2)(plVar1,&local_100,&local_c8,&local_90);
  }
  return &DAT_180a6d643;
}




/* resource_log_mesh_count @ 0x180189140 */

undefined8 *
resource_log_mesh_count(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint uVar5;
  char *pcVar6;
  char *_Str;
  uint uVar7;
  longlong *plVar8;
  int iVar9;
  undefined **local_68;
  undefined1 *local_60;
  uint local_58;
  undefined8 local_50;
  longlong *local_48;
  longlong *plStack_40;
  undefined8 local_38;
  undefined4 local_30;
  
  iVar9 = 0;
  lVar1 = *param_4;
  if (((param_4[1] - lVar1 & 0xffffffffffffffe0U) == 0) || (*(int *)(lVar1 + 0x10) == 0)) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x21);
    uVar2 = s_Missing_parameter_Name_at_index_0_180aeaf40._8_8_;
    pcVar6 = (char *)param_2[1];
    *(undefined8 *)pcVar6 = s_Missing_parameter_Name_at_index_0_180aeaf40._0_8_;
    *(undefined8 *)(pcVar6 + 8) = uVar2;
    uVar2 = s_Missing_parameter_Name_at_index_0_180aeaf40._24_8_;
    *(undefined8 *)(pcVar6 + 0x10) = s_Missing_parameter_Name_at_index_0_180aeaf40._16_8_;
    *(undefined8 *)(pcVar6 + 0x18) = uVar2;
    *(undefined2 *)(pcVar6 + 0x20) = s_Missing_parameter_Name_at_index_0_180aeaf40._32_2_;
    *(undefined4 *)(param_2 + 2) = 0x21;
    return param_2;
  }
  local_68 = rglVarString::vftable;
  local_50._0_4_ = 0;
  local_50._4_4_ = 0;
  local_60 = (undefined1 *)0x0;
  local_58 = 0;
  local_48 = (longlong *)0x0;
  plStack_40 = (longlong *)0x0;
  local_38 = 0;
  local_30 = 3;
  mesh_collect_all(lVar1,&local_48);
  plVar4 = plStack_40;
  if (local_48 < plStack_40) {
    plVar8 = local_48;
    do {
      lVar1 = *plVar8;
      pcVar6 = "";
      if (*(char **)(*param_4 + 8) != (char *)0x0) {
        pcVar6 = *(char **)(*param_4 + 8);
      }
      _Str = "";
      if (*(char **)(lVar1 + 0x18) != (char *)0x0) {
        _Str = *(char **)(lVar1 + 0x18);
      }
      pcVar6 = strstr(_Str,pcVar6);
      if (pcVar6 != (char *)0x0) {
        iVar9 = iVar9 + 1;
        if (0 < *(int *)(lVar1 + 0x20)) {
          uVar7 = local_58 + *(int *)(lVar1 + 0x20);
          if (uVar7 != 0) {
            uVar5 = uVar7 + 1;
            if (local_60 == (undefined1 *)0x0) {
              if ((int)uVar5 < 0x10) {
                uVar5 = 0x10;
              }
              local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
              *local_60 = 0;
            }
            else {
              if (uVar5 <= (uint)local_50) goto LAB_18018929e;
              local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar5,0x10,0x13);
            }
            local_50._0_4_ = FUN_18074b310(local_60);
          }
LAB_18018929e:
          memcpy(local_60 + local_58,*(void **)(lVar1 + 0x18),(longlong)(*(int *)(lVar1 + 0x20) + 1)
                );
          local_58 = uVar7;
        }
        uVar7 = local_58 + 1;
        if (uVar7 != 0) {
          uVar5 = local_58 + 2;
          if (local_60 == (undefined1 *)0x0) {
            if ((int)uVar5 < 0x10) {
              uVar5 = 0x10;
            }
            local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
            *local_60 = 0;
          }
          else {
            if (uVar5 <= (uint)local_50) goto LAB_18018931d;
            local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar5,0x10,0x13);
          }
          local_50._0_4_ = FUN_18074b310(local_60);
        }
LAB_18018931d:
        *(undefined2 *)(local_60 + local_58) = DAT_180ade7e8;
        local_58 = uVar7;
      }
      plVar8 = plVar8 + 1;
    } while (plVar8 < plVar4);
  }
  FUN_180723470(&local_68,"Found %u meshes.\n",iVar9);
  iVar9 = local_58 + 4;
  if (iVar9 != 0) {
    uVar7 = local_58 + 5;
    if (local_60 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_60 = 0;
    }
    else {
      if (uVar7 <= (uint)local_50) goto LAB_1801893c8;
      local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar7,0x10,0x13);
    }
    local_50._0_4_ = FUN_18074b310(local_60);
  }
LAB_1801893c8:
  plVar3 = local_48;
  *(undefined4 *)(local_60 + local_58) = DAT_180aeaf1c;
  *(undefined1 *)((longlong)(local_60 + local_58) + 4) = DAT_180aeaf20;
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  *(int *)(param_2 + 2) = iVar9;
  param_2[1] = local_60;
  *(undefined4 *)((longlong)param_2 + 0x1c) = local_50._4_4_;
  *(uint *)(param_2 + 3) = (uint)local_50;
  local_58 = 0;
  local_60 = (undefined1 *)0x0;
  local_50 = 0;
  for (plVar8 = local_48; plVar8 != plVar4; plVar8 = plVar8 + 1) {
    if ((longlong *)*plVar8 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar8 + 0x38))();
    }
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_18074b280(plVar3);
  }
  local_68 = rglVarString::vftable;
  if (local_60 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}




/* resource_log_meta_mesh_count @ 0x180189510 */

undefined8 *
resource_log_meta_mesh_count(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  char *pcVar6;
  int iVar7;
  char *_Str;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong *local_58;
  longlong *plStack_50;
  undefined8 local_48;
  undefined4 local_40;
  
  uVar9 = 0;
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  local_58 = (longlong *)0x0;
  plStack_50 = (longlong *)0x0;
  local_48 = 0;
  local_40 = 3;
  resource_collect_all_meta_meshes(0,&local_58,param_3,param_4,1,0xfffffffffffffffe);
  lVar2 = param_4[1];
  lVar3 = *param_4;
  uVar10 = (ulonglong)((longlong)plStack_50 + (7 - (longlong)local_58)) >> 3;
  if (plStack_50 < local_58) {
    uVar10 = uVar9;
  }
  plVar11 = local_58;
  uVar12 = uVar9;
  if (uVar10 != 0) {
    do {
      lVar4 = *plVar11;
      iVar8 = 0;
      for (uVar5 = *(ulonglong *)(lVar4 + 0x38); uVar5 < *(ulonglong *)(lVar4 + 0x40);
          uVar5 = uVar5 + 0x10) {
        iVar7 = iVar8 + 1;
        if ((*(byte *)(uVar5 + 8) & 1) == 0) {
          iVar7 = iVar8;
        }
        iVar8 = iVar7;
      }
      if ((int)((longlong)(*(ulonglong *)(lVar4 + 0x40) - *(longlong *)(lVar4 + 0x38)) >> 4) ==
          iVar8) {
        if (lVar2 - lVar3 >> 5 == 1) {
          pcVar6 = "";
          if (*(char **)(*param_4 + 8) != (char *)0x0) {
            pcVar6 = *(char **)(*param_4 + 8);
          }
          _Str = "";
          if (*(char **)(lVar4 + 0x1f8) != (char *)0x0) {
            _Str = *(char **)(lVar4 + 0x1f8);
          }
          pcVar6 = strstr(_Str,pcVar6);
          if (pcVar6 == (char *)0x0) goto LAB_1801896bb;
        }
        uVar12 = (ulonglong)((int)uVar12 + 1);
        lVar4 = *plVar11;
        iVar8 = *(int *)(param_2 + 2);
        if (0 < *(int *)(lVar4 + 0x200)) {
          iVar8 = iVar8 + *(int *)(lVar4 + 0x200);
          FUN_180722b50(param_2,iVar8);
          memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),*(void **)(lVar4 + 0x1f8),
                 (longlong)(*(int *)(lVar4 + 0x200) + 1));
          *(int *)(param_2 + 2) = iVar8;
        }
        FUN_180722b50(param_2,iVar8 + 1);
        *(undefined2 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = DAT_180ade7e8;
        *(int *)(param_2 + 2) = iVar8 + 1;
      }
LAB_1801896bb:
      plVar11 = plVar11 + 1;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar10);
  }
  plVar11 = local_58;
  FUN_180723470(param_2,"Found %u meta meshes.\n",uVar12);
  iVar8 = *(int *)(param_2 + 2);
  FUN_180722b50(param_2,iVar8 + 4);
  uVar1 = *(uint *)(param_2 + 2);
  lVar2 = param_2[1];
  *(undefined4 *)((ulonglong)uVar1 + lVar2) = DAT_180aeaf1c;
  *(undefined1 *)((undefined4 *)((ulonglong)uVar1 + lVar2) + 1) = DAT_180aeaf20;
  *(int *)(param_2 + 2) = iVar8 + 4;
  if (plVar11 != (longlong *)0x0) {
    FUN_18074b280(plVar11);
  }
  return param_2;
}




/* resource_log_material_count @ 0x180189740 */

undefined8 *
resource_log_material_count(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint uVar5;
  char *pcVar6;
  char *_Str;
  uint uVar7;
  longlong *plVar8;
  int iVar9;
  undefined **local_68;
  undefined1 *local_60;
  uint local_58;
  undefined8 local_50;
  longlong *local_48;
  longlong *plStack_40;
  undefined8 local_38;
  undefined4 local_30;
  
  iVar9 = 0;
  lVar1 = *param_4;
  if (((param_4[1] - lVar1 & 0xffffffffffffffe0U) == 0) || (*(int *)(lVar1 + 0x10) == 0)) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x21);
    uVar2 = s_Missing_parameter_Name_at_index_0_180aeaf40._8_8_;
    pcVar6 = (char *)param_2[1];
    *(undefined8 *)pcVar6 = s_Missing_parameter_Name_at_index_0_180aeaf40._0_8_;
    *(undefined8 *)(pcVar6 + 8) = uVar2;
    uVar2 = s_Missing_parameter_Name_at_index_0_180aeaf40._24_8_;
    *(undefined8 *)(pcVar6 + 0x10) = s_Missing_parameter_Name_at_index_0_180aeaf40._16_8_;
    *(undefined8 *)(pcVar6 + 0x18) = uVar2;
    *(undefined2 *)(pcVar6 + 0x20) = s_Missing_parameter_Name_at_index_0_180aeaf40._32_2_;
    *(undefined4 *)(param_2 + 2) = 0x21;
    return param_2;
  }
  local_68 = rglVarString::vftable;
  local_50._0_4_ = 0;
  local_50._4_4_ = 0;
  local_60 = (undefined1 *)0x0;
  local_58 = 0;
  local_48 = (longlong *)0x0;
  plStack_40 = (longlong *)0x0;
  local_38 = 0;
  local_30 = 3;
  material_collect_all(lVar1,&local_48);
  plVar4 = plStack_40;
  if (local_48 < plStack_40) {
    plVar8 = local_48;
    do {
      lVar1 = *plVar8;
      pcVar6 = "";
      if (*(char **)(*param_4 + 8) != (char *)0x0) {
        pcVar6 = *(char **)(*param_4 + 8);
      }
      _Str = "";
      if (*(char **)(lVar1 + 0x18) != (char *)0x0) {
        _Str = *(char **)(lVar1 + 0x18);
      }
      pcVar6 = strstr(_Str,pcVar6);
      if (pcVar6 != (char *)0x0) {
        iVar9 = iVar9 + 1;
        if (0 < *(int *)(lVar1 + 0x20)) {
          uVar7 = local_58 + *(int *)(lVar1 + 0x20);
          if (uVar7 != 0) {
            uVar5 = uVar7 + 1;
            if (local_60 == (undefined1 *)0x0) {
              if ((int)uVar5 < 0x10) {
                uVar5 = 0x10;
              }
              local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
              *local_60 = 0;
            }
            else {
              if (uVar5 <= (uint)local_50) goto LAB_18018989e;
              local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar5,0x10,0x13);
            }
            local_50._0_4_ = FUN_18074b310(local_60);
          }
LAB_18018989e:
          memcpy(local_60 + local_58,*(void **)(lVar1 + 0x18),(longlong)(*(int *)(lVar1 + 0x20) + 1)
                );
          local_58 = uVar7;
        }
        uVar7 = local_58 + 1;
        if (uVar7 != 0) {
          uVar5 = local_58 + 2;
          if (local_60 == (undefined1 *)0x0) {
            if ((int)uVar5 < 0x10) {
              uVar5 = 0x10;
            }
            local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
            *local_60 = 0;
          }
          else {
            if (uVar5 <= (uint)local_50) goto LAB_18018991d;
            local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar5,0x10,0x13);
          }
          local_50._0_4_ = FUN_18074b310(local_60);
        }
LAB_18018991d:
        *(undefined2 *)(local_60 + local_58) = DAT_180ade7e8;
        local_58 = uVar7;
      }
      plVar8 = plVar8 + 1;
    } while (plVar8 < plVar4);
  }
  FUN_180723470(&local_68,"Found %u materials.\n",iVar9);
  iVar9 = local_58 + 4;
  if (iVar9 != 0) {
    uVar7 = local_58 + 5;
    if (local_60 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_60 = 0;
    }
    else {
      if (uVar7 <= (uint)local_50) goto LAB_1801899c8;
      local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar7,0x10,0x13);
    }
    local_50._0_4_ = FUN_18074b310(local_60);
  }
LAB_1801899c8:
  plVar3 = local_48;
  *(undefined4 *)(local_60 + local_58) = DAT_180aeaf1c;
  *(undefined1 *)((longlong)(local_60 + local_58) + 4) = DAT_180aeaf20;
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  *(int *)(param_2 + 2) = iVar9;
  param_2[1] = local_60;
  *(undefined4 *)((longlong)param_2 + 0x1c) = local_50._4_4_;
  *(uint *)(param_2 + 3) = (uint)local_50;
  local_58 = 0;
  local_60 = (undefined1 *)0x0;
  local_50 = 0;
  for (plVar8 = local_48; plVar8 != plVar4; plVar8 = plVar8 + 1) {
    if ((longlong *)*plVar8 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar8 + 0x38))();
    }
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_18074b280(plVar3);
  }
  local_68 = rglVarString::vftable;
  if (local_60 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}




/* resource_log_texture_count @ 0x180189b10 */

undefined8 *
resource_log_texture_count(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint uVar5;
  char *pcVar6;
  char *_Str;
  uint uVar7;
  longlong *plVar8;
  int iVar9;
  undefined **local_68;
  undefined1 *local_60;
  uint local_58;
  undefined8 local_50;
  longlong *local_48;
  longlong *plStack_40;
  undefined8 local_38;
  undefined4 local_30;
  
  iVar9 = 0;
  lVar1 = *param_4;
  if (((param_4[1] - lVar1 & 0xffffffffffffffe0U) == 0) || (*(int *)(lVar1 + 0x10) == 0)) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x21);
    uVar2 = s_Missing_parameter_Name_at_index_0_180aeaf40._8_8_;
    pcVar6 = (char *)param_2[1];
    *(undefined8 *)pcVar6 = s_Missing_parameter_Name_at_index_0_180aeaf40._0_8_;
    *(undefined8 *)(pcVar6 + 8) = uVar2;
    uVar2 = s_Missing_parameter_Name_at_index_0_180aeaf40._24_8_;
    *(undefined8 *)(pcVar6 + 0x10) = s_Missing_parameter_Name_at_index_0_180aeaf40._16_8_;
    *(undefined8 *)(pcVar6 + 0x18) = uVar2;
    *(undefined2 *)(pcVar6 + 0x20) = s_Missing_parameter_Name_at_index_0_180aeaf40._32_2_;
    *(undefined4 *)(param_2 + 2) = 0x21;
    return param_2;
  }
  local_68 = rglVarString::vftable;
  local_50._0_4_ = 0;
  local_50._4_4_ = 0;
  local_60 = (undefined1 *)0x0;
  local_58 = 0;
  local_48 = (longlong *)0x0;
  plStack_40 = (longlong *)0x0;
  local_38 = 0;
  local_30 = 3;
  resource_collect_all_type_a(lVar1,&local_48);
  plVar4 = plStack_40;
  if (local_48 < plStack_40) {
    plVar8 = local_48;
    do {
      lVar1 = *plVar8;
      pcVar6 = "";
      if (*(char **)(*param_4 + 8) != (char *)0x0) {
        pcVar6 = *(char **)(*param_4 + 8);
      }
      _Str = "";
      if (*(char **)(lVar1 + 0x18) != (char *)0x0) {
        _Str = *(char **)(lVar1 + 0x18);
      }
      pcVar6 = strstr(_Str,pcVar6);
      if (pcVar6 != (char *)0x0) {
        iVar9 = iVar9 + 1;
        if (0 < *(int *)(lVar1 + 0x20)) {
          uVar7 = local_58 + *(int *)(lVar1 + 0x20);
          if (uVar7 != 0) {
            uVar5 = uVar7 + 1;
            if (local_60 == (undefined1 *)0x0) {
              if ((int)uVar5 < 0x10) {
                uVar5 = 0x10;
              }
              local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
              *local_60 = 0;
            }
            else {
              if (uVar5 <= (uint)local_50) goto LAB_180189c6e;
              local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar5,0x10,0x13);
            }
            local_50._0_4_ = FUN_18074b310(local_60);
          }
LAB_180189c6e:
          memcpy(local_60 + local_58,*(void **)(lVar1 + 0x18),(longlong)(*(int *)(lVar1 + 0x20) + 1)
                );
          local_58 = uVar7;
        }
        uVar7 = local_58 + 1;
        if (uVar7 != 0) {
          uVar5 = local_58 + 2;
          if (local_60 == (undefined1 *)0x0) {
            if ((int)uVar5 < 0x10) {
              uVar5 = 0x10;
            }
            local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
            *local_60 = 0;
          }
          else {
            if (uVar5 <= (uint)local_50) goto LAB_180189ced;
            local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar5,0x10,0x13);
          }
          local_50._0_4_ = FUN_18074b310(local_60);
        }
LAB_180189ced:
        *(undefined2 *)(local_60 + local_58) = DAT_180ade7e8;
        local_58 = uVar7;
      }
      plVar8 = plVar8 + 1;
    } while (plVar8 < plVar4);
  }
  FUN_180723470(&local_68,"Found %u textures.\n",iVar9);
  iVar9 = local_58 + 4;
  if (iVar9 != 0) {
    uVar7 = local_58 + 5;
    if (local_60 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_60 = 0;
    }
    else {
      if (uVar7 <= (uint)local_50) goto LAB_180189d98;
      local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar7,0x10,0x13);
    }
    local_50._0_4_ = FUN_18074b310(local_60);
  }
LAB_180189d98:
  plVar3 = local_48;
  *(undefined4 *)(local_60 + local_58) = DAT_180aeaf1c;
  *(undefined1 *)((longlong)(local_60 + local_58) + 4) = DAT_180aeaf20;
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  *(int *)(param_2 + 2) = iVar9;
  param_2[1] = local_60;
  *(undefined4 *)((longlong)param_2 + 0x1c) = local_50._4_4_;
  *(uint *)(param_2 + 3) = (uint)local_50;
  local_58 = 0;
  local_60 = (undefined1 *)0x0;
  local_50 = 0;
  for (plVar8 = local_48; plVar8 != plVar4; plVar8 = plVar8 + 1) {
    if ((longlong *)*plVar8 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar8 + 0x38))();
    }
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_18074b280(plVar3);
  }
  local_68 = rglVarString::vftable;
  if (local_60 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}




/* FUN_180189ee0 @ 0x180189ee0 */

undefined8 *
FUN_180189ee0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  uVar5 = 0;
  while (lVar4 = DAT_180d91dc8, DAT_180d91dc8 != 0) {
    lVar3 = mutex_get_protected_field(DAT_180d91dc8);
    if (lVar3 == 0) {
      lVar3 = mutex_get_protected_field(lVar4 + 0x78);
      if (lVar3 == 0) {
        lVar4 = mutex_get_protected_field(lVar4 + 0xf0);
        if (lVar4 == 0) break;
      }
    }
    concurrent_task_base_init_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
    lVar4 = DAT_180d91cf8 + 0x20;
    iVar2 = _Mtx_lock(lVar4);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    iVar2 = _Mtx_unlock(lVar4);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    if (DAT_180d91dc8 != 0) {
      task_scheduler_drain_all_and_wait();
    }
    concurrent_task_base_init_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
    lVar4 = DAT_180d91cf8 + 0x20;
    iVar2 = _Mtx_lock(lVar4);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    iVar2 = _Mtx_unlock(lVar4);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  thread_exit_cleanup(DAT_180d8dce8);
  *(undefined4 *)(DAT_180d95ed8 + 0x60) = 1;
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,4,param_3,param_4,uVar5,uVar6);
  puVar1 = (undefined4 *)param_2[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_2 + 2) = 4;
  return param_2;
}




/* particle_log_decal_usage @ 0x18018a0a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * particle_log_decal_usage(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *******pppppppuVar9;
  byte *pbVar10;
  undefined8 ******ppppppuVar11;
  undefined1 *puVar12;
  undefined8 *******pppppppuVar13;
  int iVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong lVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  uint uVar20;
  bool bVar22;
  undefined8 ******local_138;
  undefined8 ******local_130;
  undefined8 ******local_128;
  undefined8 local_120;
  longlong local_118;
  undefined4 local_110;
  undefined8 ******local_108;
  undefined8 ******local_100;
  undefined8 ******local_f8;
  undefined8 local_f0;
  longlong local_e8;
  undefined4 local_e0;
  undefined4 local_d8;
  longlong local_d0;
  longlong *local_c8;
  ulonglong local_c0;
  longlong *local_b8;
  longlong *plStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined1 local_80 [8];
  undefined1 *local_78;
  undefined8 *local_70;
  ulonglong uVar21;
  
  local_98 = 0xfffffffffffffffe;
  local_d8 = 0;
  local_e0 = 3;
  local_108 = &local_108;
  local_100 = &local_108;
  local_f8 = (undefined8 *******)0x0;
  local_f0 = 0;
  local_e8 = 0;
  local_110 = 3;
  local_138 = &local_138;
  local_130 = &local_138;
  local_128 = (undefined8 *******)0x0;
  local_120 = 0;
  local_118 = 0;
  asset_collect_class_guids(param_1,local_80);
  puVar12 = local_78;
  if (local_78 != local_80) {
    do {
      iVar14 = 0;
      plVar16 = *(longlong **)(puVar12 + 0x30);
      local_c8 = plVar16;
      plVar7 = (longlong *)(**(code **)(*plVar16 + 8))(plVar16);
      if (((*plVar7 == DAT_180ae2d70) && (plVar7[1] == _DAT_180ae2d78)) && (plVar16[0x16] != 0)) {
        local_b8 = (longlong *)0x0;
        plStack_b0 = (longlong *)0x0;
        local_a8 = 0;
        local_a0 = 3;
        FUN_1802fc190(plVar16[0x16],&local_b8);
        local_c0 = (longlong)plStack_b0 - (longlong)local_b8 >> 3;
        plVar15 = local_b8;
        plVar7 = local_b8;
        plVar5 = local_b8;
        plVar6 = plStack_b0;
        if (local_c0 != 0) {
          do {
            uVar19 = 0;
            lVar3 = *plVar15;
            lVar17 = *(longlong *)(lVar3 + 0x1038);
            if (*(longlong *)(lVar3 + 0x1040) - lVar17 >> 3 != 0) {
              plVar7 = plVar16 + 0xd;
              uVar21 = uVar19;
              do {
                lVar17 = *(longlong *)(lVar17 + uVar19);
                lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_e0);
                puVar1 = (undefined8 *)(lVar8 + 0x20);
                FUN_180722d50(puVar1,lVar17 + 0x10);
                local_d0 = lVar8;
                bVar22 = true;
                pppppppuVar13 = &local_108;
                pppppppuVar9 = (undefined8 *******)local_f8;
                while (pppppppuVar9 != (undefined8 *******)0x0) {
                  pppppppuVar13 = pppppppuVar9;
                  if (*(int *)(pppppppuVar9 + 6) == 0) {
                    bVar22 = false;
LAB_18018a2c0:
                    pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
                  }
                  else {
                    if (*(int *)(lVar8 + 0x30) == 0) {
                      bVar22 = true;
                    }
                    else {
                      ppppppuVar11 = pppppppuVar9[5];
                      lVar17 = *(longlong *)(lVar8 + 0x28) - (longlong)ppppppuVar11;
                      do {
                        bVar2 = *(byte *)ppppppuVar11;
                        uVar20 = (uint)*(byte *)((longlong)ppppppuVar11 + lVar17);
                        if (bVar2 != uVar20) break;
                        ppppppuVar11 = (undefined8 ******)((longlong)ppppppuVar11 + 1);
                      } while (uVar20 != 0);
                      bVar22 = 0 < (int)(bVar2 - uVar20);
                    }
                    if (!bVar22) goto LAB_18018a2c0;
                    pppppppuVar9 = (undefined8 *******)pppppppuVar9[1];
                  }
                }
                pppppppuVar9 = pppppppuVar13;
                if (bVar22) {
                  if (pppppppuVar13 != (undefined8 *******)local_100) {
                    pppppppuVar9 = (undefined8 *******)FUN_180772390(pppppppuVar13);
                    goto LAB_18018a2e1;
                  }
LAB_18018a31b:
                  if (pppppppuVar13 == &local_108) {
LAB_18018a39d:
                    uVar18 = 0;
                  }
                  else {
                    if (*(int *)(pppppppuVar13 + 6) != 0) {
                      if (*(int *)(lVar8 + 0x30) != 0) {
                        ppppppuVar11 = pppppppuVar13[5];
                        lVar17 = *(longlong *)(lVar8 + 0x28) - (longlong)ppppppuVar11;
                        do {
                          bVar2 = *(byte *)ppppppuVar11;
                          uVar20 = (uint)*(byte *)((longlong)ppppppuVar11 + lVar17);
                          if (bVar2 != uVar20) break;
                          ppppppuVar11 = (undefined8 ******)((longlong)ppppppuVar11 + 1);
                        } while (uVar20 != 0);
                        if ((int)(bVar2 - uVar20) < 1) goto LAB_18018a357;
                      }
                      goto LAB_18018a39d;
                    }
LAB_18018a357:
                    uVar18 = 1;
                  }
                  FUN_1807727b0(lVar8,pppppppuVar13,&local_108,uVar18);
                  local_e8 = local_e8 + 1;
                }
                else {
LAB_18018a2e1:
                  if (*(int *)(lVar8 + 0x30) != 0) {
                    if (*(int *)(pppppppuVar9 + 6) != 0) {
                      pbVar10 = *(byte **)(lVar8 + 0x28);
                      lVar17 = (longlong)pppppppuVar9[5] - (longlong)pbVar10;
                      do {
                        bVar2 = *pbVar10;
                        uVar20 = (uint)pbVar10[lVar17];
                        if (bVar2 != uVar20) break;
                        pbVar10 = pbVar10 + 1;
                      } while (uVar20 != 0);
                      if ((int)(bVar2 - uVar20) < 1) goto LAB_18018a3b7;
                    }
                    goto LAB_18018a31b;
                  }
LAB_18018a3b7:
                  *puVar1 = rglVarString::vftable;
                  local_90 = puVar1;
                  if (*(longlong *)(lVar8 + 0x28) != 0) {
                    FUN_18074b280();
                  }
                  *(undefined8 *)(lVar8 + 0x28) = 0;
                  *(undefined4 *)(lVar8 + 0x38) = 0;
                  *puVar1 = rglString_base::vftable;
                  FUN_18074b280(lVar8);
                }
                lVar17 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_110);
                puVar1 = (undefined8 *)(lVar17 + 0x20);
                FUN_180722e70(puVar1,plVar7);
                local_d0 = lVar17;
                bVar22 = true;
                pppppppuVar13 = &local_138;
                pppppppuVar9 = (undefined8 *******)local_128;
                while (pppppppuVar9 != (undefined8 *******)0x0) {
                  pppppppuVar13 = pppppppuVar9;
                  if (*(int *)(pppppppuVar9 + 6) == 0) {
                    bVar22 = false;
LAB_18018a440:
                    pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
                  }
                  else {
                    if (*(int *)(lVar17 + 0x30) == 0) {
                      bVar22 = true;
                    }
                    else {
                      ppppppuVar11 = pppppppuVar9[5];
                      lVar8 = *(longlong *)(lVar17 + 0x28) - (longlong)ppppppuVar11;
                      do {
                        bVar2 = *(byte *)ppppppuVar11;
                        uVar20 = (uint)*(byte *)((longlong)ppppppuVar11 + lVar8);
                        if (bVar2 != uVar20) break;
                        ppppppuVar11 = (undefined8 ******)((longlong)ppppppuVar11 + 1);
                      } while (uVar20 != 0);
                      bVar22 = 0 < (int)(bVar2 - uVar20);
                    }
                    if (!bVar22) goto LAB_18018a440;
                    pppppppuVar9 = (undefined8 *******)pppppppuVar9[1];
                  }
                }
                pppppppuVar9 = pppppppuVar13;
                if (bVar22) {
                  if (pppppppuVar13 != (undefined8 *******)local_130) {
                    pppppppuVar9 = (undefined8 *******)FUN_180772390(pppppppuVar13);
                    goto LAB_18018a461;
                  }
LAB_18018a49b:
                  if (pppppppuVar13 == &local_138) {
LAB_18018a51d:
                    uVar18 = 0;
                  }
                  else {
                    if (*(int *)(pppppppuVar13 + 6) != 0) {
                      if (*(int *)(lVar17 + 0x30) != 0) {
                        ppppppuVar11 = pppppppuVar13[5];
                        lVar8 = *(longlong *)(lVar17 + 0x28) - (longlong)ppppppuVar11;
                        do {
                          bVar2 = *(byte *)ppppppuVar11;
                          uVar20 = (uint)*(byte *)((longlong)ppppppuVar11 + lVar8);
                          if (bVar2 != uVar20) break;
                          ppppppuVar11 = (undefined8 ******)((longlong)ppppppuVar11 + 1);
                        } while (uVar20 != 0);
                        if ((int)(bVar2 - uVar20) < 1) goto LAB_18018a4d7;
                      }
                      goto LAB_18018a51d;
                    }
LAB_18018a4d7:
                    uVar18 = 1;
                  }
                  FUN_1807727b0(lVar17,pppppppuVar13,&local_138,uVar18);
                  local_118 = local_118 + 1;
                }
                else {
LAB_18018a461:
                  if (*(int *)(lVar17 + 0x30) != 0) {
                    if (*(int *)(pppppppuVar9 + 6) != 0) {
                      pbVar10 = *(byte **)(lVar17 + 0x28);
                      lVar8 = (longlong)pppppppuVar9[5] - (longlong)pbVar10;
                      do {
                        bVar2 = *pbVar10;
                        uVar20 = (uint)pbVar10[lVar8];
                        if (bVar2 != uVar20) break;
                        pbVar10 = pbVar10 + 1;
                      } while (uVar20 != 0);
                      if ((int)(bVar2 - uVar20) < 1) goto LAB_18018a537;
                    }
                    goto LAB_18018a49b;
                  }
LAB_18018a537:
                  *puVar1 = rglVarString::vftable;
                  local_88 = puVar1;
                  if (*(longlong *)(lVar17 + 0x28) != 0) {
                    FUN_18074b280();
                  }
                  *(undefined8 *)(lVar17 + 0x28) = 0;
                  *(undefined4 *)(lVar17 + 0x38) = 0;
                  *puVar1 = rglString_base::vftable;
                  FUN_18074b280(lVar17);
                }
                uVar20 = (int)uVar21 + 1;
                uVar21 = (ulonglong)uVar20;
                uVar19 = uVar19 + 8;
                lVar17 = *(longlong *)(lVar3 + 0x1038);
                plVar16 = local_c8;
              } while ((ulonglong)(longlong)(int)uVar20 <
                       (ulonglong)(*(longlong *)(lVar3 + 0x1040) - lVar17 >> 3));
            }
            iVar14 = iVar14 + 1;
            plVar15 = plVar15 + 1;
            plVar7 = local_b8;
            plVar5 = local_b8;
            plVar6 = plStack_b0;
          } while ((ulonglong)(longlong)iVar14 < local_c0);
        }
        for (; plVar15 = plStack_b0, plVar16 = local_b8, plVar7 != plStack_b0; plVar7 = plVar7 + 1)
        {
          local_b8 = plVar5;
          plStack_b0 = plVar6;
          if ((longlong *)*plVar7 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar7 + 0x38))();
          }
          plVar5 = local_b8;
          plVar6 = plStack_b0;
          plStack_b0 = plVar15;
          local_b8 = plVar16;
        }
        bVar22 = local_b8 != (longlong *)0x0;
        local_b8 = plVar5;
        plStack_b0 = plVar6;
        if (bVar22) {
          FUN_18074b280(plVar16);
        }
      }
      puVar12 = (undefined1 *)FUN_180772760(puVar12);
    } while (puVar12 != local_80);
  }
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  local_d8 = 1;
  FUN_180723470(param_2,"Decal materials used in particles:\n");
  pppppppuVar13 = (undefined8 *******)local_100;
  if ((undefined8 *******)local_100 != &local_108) {
    do {
      ppppppuVar11 = (undefined8 ******)&DAT_180a6d643;
      if (pppppppuVar13[5] != (undefined8 ******)0x0) {
        ppppppuVar11 = pppppppuVar13[5];
      }
      FUN_180723470(param_2,&DAT_180ae08bc,ppppppuVar11);
      pppppppuVar13 = (undefined8 *******)FUN_180772760(pppppppuVar13);
    } while (pppppppuVar13 != &local_108);
  }
  FUN_180723470(param_2,"Particle that use decals:\n");
  pppppppuVar13 = (undefined8 *******)local_130;
  puVar1 = local_70;
  if ((undefined8 *******)local_130 != &local_138) {
    do {
      ppppppuVar11 = (undefined8 ******)&DAT_180a6d643;
      if (pppppppuVar13[5] != (undefined8 ******)0x0) {
        ppppppuVar11 = pppppppuVar13[5];
      }
      FUN_180723470(param_2,&DAT_180ae08bc,ppppppuVar11);
      pppppppuVar13 = (undefined8 *******)FUN_180772760(pppppppuVar13);
      puVar1 = local_70;
    } while (pppppppuVar13 != &local_138);
  }
  while (pppppppuVar13 = (undefined8 *******)local_128, puVar1 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(local_80,*puVar1);
    puVar4 = (undefined8 *)puVar1[1];
    FUN_18074b280(puVar1);
    puVar1 = puVar4;
  }
  while (pppppppuVar9 = (undefined8 *******)local_f8, pppppppuVar13 != (undefined8 *******)0x0) {
    tree_nodes_recursive_free(&local_138,*pppppppuVar13);
    pppppppuVar9 = (undefined8 *******)pppppppuVar13[1];
    pppppppuVar13[4] = (undefined8 ******)rglVarString::vftable;
    if (pppppppuVar13[5] != (undefined8 ******)0x0) {
      FUN_18074b280();
    }
    pppppppuVar13[5] = (undefined8 ******)0x0;
    *(undefined4 *)(pppppppuVar13 + 7) = 0;
    pppppppuVar13[4] = (undefined8 ******)rglString_base::vftable;
    FUN_18074b280(pppppppuVar13);
    pppppppuVar13 = pppppppuVar9;
  }
  while (pppppppuVar9 != (undefined8 *******)0x0) {
    tree_nodes_recursive_free(&local_108,*pppppppuVar9);
    pppppppuVar13 = (undefined8 *******)pppppppuVar9[1];
    pppppppuVar9[4] = (undefined8 ******)rglVarString::vftable;
    if (pppppppuVar9[5] != (undefined8 ******)0x0) {
      FUN_18074b280();
    }
    pppppppuVar9[5] = (undefined8 ******)0x0;
    *(undefined4 *)(pppppppuVar9 + 7) = 0;
    pppppppuVar9[4] = (undefined8 ******)rglString_base::vftable;
    FUN_18074b280(pppppppuVar9);
    pppppppuVar9 = pppppppuVar13;
  }
  return param_2;
}




/* FUN_18018a810 @ 0x18018a810 */

undefined8 *
FUN_18018a810(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  char *pcVar2;
  float fVar3;
  longlong *plVar4;
  void *pvVar5;
  longlong lVar6;
  byte *pbVar7;
  ulonglong uVar8;
  longlong *_Src;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  longlong *plVar17;
  longlong *local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined4 local_60;
  
  plVar9 = (longlong *)0x0;
  plVar4 = (longlong *)0x0;
  plVar10 = (longlong *)0x0;
  local_78 = (longlong *)0x0;
  lStack_70 = 0;
  local_68 = 0;
  local_60 = 3;
  resource_collect_all_meta_meshes(0,&local_78,param_3,param_4,0,0xfffffffffffffffe,0,0,0,3);
  fVar3 = DAT_180b273e8;
  uVar16 = 0;
  lVar12 = lStack_70 - (longlong)local_78 >> 3;
  _Src = plVar4;
  plVar13 = local_78;
  plVar17 = plVar9;
  if (lVar12 != 0) {
    do {
      lVar6 = 1;
      plVar1 = (longlong *)*plVar13;
      lVar14 = 0;
      uVar8 = (ulonglong)*(uint *)(plVar1 + 0xb);
      plVar4 = _Src;
      uVar15 = (uint)plVar17;
      if ((int)*(uint *)(plVar1 + 0xb) < 1) {
LAB_18018a90c:
        if (plVar10 < plVar9) {
          plVar11 = plVar10 + 1;
          *plVar10 = (longlong)plVar1;
        }
        else {
          lVar14 = (longlong)plVar10 - (longlong)_Src >> 3;
          if ((lVar14 == 0) || (lVar6 = lVar14 * 2, lVar6 != 0)) {
            plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,3);
          }
          else {
            plVar4 = (longlong *)0x0;
          }
          plVar11 = plVar4;
          if (_Src != plVar10) {
            pvVar5 = memmove(plVar4,_Src,(longlong)plVar10 - (longlong)_Src);
            plVar11 = (longlong *)((longlong)pvVar5 + lVar14 * 8);
          }
          *plVar11 = (longlong)plVar1;
          plVar11 = plVar11 + 1;
          if (_Src != (longlong *)0x0) {
            FUN_18074b280(_Src);
          }
          plVar9 = plVar4 + lVar6;
          uVar15 = uVar16;
        }
      }
      else {
        pbVar7 = (byte *)(plVar1[7] + 8);
        do {
          if ((*pbVar7 & 1) == 0) {
            lVar14 = lVar6;
          }
          pbVar7 = pbVar7 + 0x10;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        plVar11 = plVar10;
        if ((char)lVar14 == '\0') goto LAB_18018a90c;
      }
      if (*(code **)(*plVar1 + 0x1a8) == FUN_1802bf220) {
        lVar6 = (longlong)plVar1 + 0x214;
      }
      else {
        lVar6 = (**(code **)(*plVar1 + 0x1a8))(plVar1);
      }
      *(float *)(plVar1 + 0xd) = *(float *)(lVar6 + 0x30) * fVar3;
      uVar16 = uVar15 + 1;
      _Src = plVar4;
      plVar10 = plVar11;
      plVar13 = plVar13 + 1;
      plVar17 = (longlong *)(ulonglong)uVar16;
    } while ((int)uVar16 != lVar12);
  }
  plVar9 = local_78;
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,5);
  pcVar2 = (char *)param_2[1];
  *(undefined4 *)pcVar2 = s_Done__180aeaec4._0_4_;
  *(undefined2 *)(pcVar2 + 4) = s_Done__180aeaec4._4_2_;
  *(undefined4 *)(param_2 + 2) = 5;
  if (plVar9 != (longlong *)0x0) {
    FUN_18074b280(plVar9);
  }
  if (plVar4 != (longlong *)0x0) {
    FUN_18074b280(plVar4);
  }
  return param_2;
}




/* FUN_18018aad0 @ 0x18018aad0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_18018aad0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  longlong in_stack_ffffffffff7ef620;
  undefined1 *in_stack_ffffffffff7ef640;
  char *in_stack_ffffffffff7ef660;
  undefined1 *in_stack_ffffffffff7ef680;
  
  if ((param_4[1] - *param_4 & 0xffffffffffffffe0U) == 0x80) {
    FUN_180722e70(&stack0xffffffffff7ef658);
    FUN_180722e70(&stack0xffffffffff7ef638,*param_4 + 0x20);
    FUN_180722e70(&stack0xffffffffff7ef678,*param_4 + 0x40);
    FUN_180722e70(&stack0xffffffffff7ef618,*param_4 + 0x60);
    puVar2 = &DAT_180a6d643;
    if (in_stack_ffffffffff7ef640 != (undefined1 *)0x0) {
      puVar2 = in_stack_ffffffffff7ef640;
    }
    (*(code *)rglConstString<64>::vftable[2])(&stack0xffffffffff7ef6a8,puVar2);
    puVar2 = &DAT_180a6d643;
    if (in_stack_ffffffffff7ef680 != (undefined1 *)0x0) {
      puVar2 = in_stack_ffffffffff7ef680;
    }
    (*(code *)rglConstString<64>::vftable[2])(&stack0xffffffffff7ef700,puVar2);
    puVar2 = &DAT_180a6d643;
    if (in_stack_ffffffffff7ef640 != (undefined1 *)0x0) {
      puVar2 = in_stack_ffffffffff7ef640;
    }
    (*(code *)rglConstString<64>::vftable[2])(&stack0xffffffffff7ef758,puVar2);
    FUN_18030c2d0(&stack0xffffffffff7ef818,0,1);
    water_prefabs_parse(&stack0xffffffffff7ef818);
    pcVar3 = "";
    if (in_stack_ffffffffff7ef660 != (char *)0x0) {
      pcVar3 = in_stack_ffffffffff7ef660;
    }
    strcpy_s(&stack0xffffffffff7ef7d0,0x40,pcVar3);
    water_prefabs_load(&stack0xffffffffff7ef818,&stack0xffffffffff7ef7b8,&stack0xffffffffff7ef6a8);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,5);
    pcVar3 = (char *)param_2[1];
    *(undefined4 *)pcVar3 = s_Done__180aeaec4._0_4_;
    *(undefined2 *)(pcVar3 + 4) = s_Done__180aeaec4._4_2_;
    *(undefined4 *)(param_2 + 2) = 5;
    FUN_18030c840(&stack0xffffffffff7ef818);
    if (in_stack_ffffffffff7ef620 != 0) {
      FUN_18074b280();
    }
    if (in_stack_ffffffffff7ef680 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    if (in_stack_ffffffffff7ef640 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    if (in_stack_ffffffffff7ef660 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  else {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x62);
    uVar1 = s_Incorrect_number_of_arguments__U_180aeb020._8_8_;
    pcVar3 = (char *)param_2[1];
    *(undefined8 *)pcVar3 = s_Incorrect_number_of_arguments__U_180aeb020._0_8_;
    *(undefined8 *)(pcVar3 + 8) = uVar1;
    uVar1 = s_Incorrect_number_of_arguments__U_180aeb020._24_8_;
    *(undefined8 *)(pcVar3 + 0x10) = s_Incorrect_number_of_arguments__U_180aeb020._16_8_;
    *(undefined8 *)(pcVar3 + 0x18) = uVar1;
    uVar1 = s_Incorrect_number_of_arguments__U_180aeb020._40_8_;
    *(undefined8 *)(pcVar3 + 0x20) = s_Incorrect_number_of_arguments__U_180aeb020._32_8_;
    *(undefined8 *)(pcVar3 + 0x28) = uVar1;
    uVar1 = s_Incorrect_number_of_arguments__U_180aeb020._56_8_;
    *(undefined8 *)(pcVar3 + 0x30) = s_Incorrect_number_of_arguments__U_180aeb020._48_8_;
    *(undefined8 *)(pcVar3 + 0x38) = uVar1;
    uVar1 = s_Incorrect_number_of_arguments__U_180aeb020._72_8_;
    *(undefined8 *)(pcVar3 + 0x40) = s_Incorrect_number_of_arguments__U_180aeb020._64_8_;
    *(undefined8 *)(pcVar3 + 0x48) = uVar1;
    uVar1 = s_Incorrect_number_of_arguments__U_180aeb020._88_8_;
    *(undefined8 *)(pcVar3 + 0x50) = s_Incorrect_number_of_arguments__U_180aeb020._80_8_;
    *(undefined8 *)(pcVar3 + 0x58) = uVar1;
    *(undefined2 *)(pcVar3 + 0x60) = s_Incorrect_number_of_arguments__U_180aeb020._96_2_;
    pcVar3[0x62] = s_Incorrect_number_of_arguments__U_180aeb020[0x62];
    *(undefined4 *)(param_2 + 2) = 0x62;
  }
  return param_2;
}




/* FUN_18018af20 @ 0x18018af20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_18018af20(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char (*pacVar5) [8];
  char *pcVar6;
  undefined8 *puVar7;
  undefined **local_88;
  char (*local_80) [8];
  undefined4 local_78;
  ulonglong local_70;
  undefined **local_68;
  char (*local_60) [8];
  undefined4 local_58;
  ulonglong local_50;
  undefined8 *local_48;
  undefined8 *puStack_40;
  undefined8 local_38;
  undefined4 local_30;
  
  if (param_4[1] - *param_4 >> 5 != 0) {
    local_48 = (undefined8 *)0x0;
    puStack_40 = (undefined8 *)0x0;
    local_38 = 0;
    local_30 = 3;
    local_88 = rglVarString::vftable;
    local_70 = 0;
    local_80 = (char (*) [8])0x0;
    local_78 = 0;
    puVar4 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0,0xfffffffffffffffe);
    *(undefined1 *)puVar4 = 0;
    local_80 = (char (*) [8])puVar4;
    uVar3 = FUN_18074b310(puVar4);
    local_70 = CONCAT44(local_70._4_4_,uVar3);
    *puVar4 = _DAT_180ae7478;
    *(undefined1 *)(puVar4 + 1) = DAT_180ae747c;
    local_78 = 4;
    vector_varstring_push_move(&local_48,&local_88);
    local_88 = rglVarString::vftable;
    if (local_80 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_80 = (char (*) [8])0x0;
    local_70 = local_70 & 0xffffffff00000000;
    local_88 = rglString_base::vftable;
    local_68 = rglVarString::vftable;
    local_50 = 0;
    local_60 = (char (*) [8])0x0;
    local_58 = 0;
    pacVar5 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    (*pacVar5)[0] = '\0';
    local_60 = pacVar5;
    uVar3 = FUN_18074b310(pacVar5);
    local_50 = CONCAT44(local_50._4_4_,uVar3);
    *pacVar5 = s_level_1_180aeb868;
    local_58 = 7;
    vector_varstring_push_move(&local_48,&local_68);
    local_68 = rglVarString::vftable;
    if (local_60 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_60 = (char (*) [8])0x0;
    local_50 = local_50 & 0xffffffff00000000;
    local_68 = rglString_base::vftable;
    local_88 = rglVarString::vftable;
    local_70 = 0;
    local_80 = (char (*) [8])0x0;
    local_78 = 0;
    pacVar5 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    (*pacVar5)[0] = '\0';
    local_80 = pacVar5;
    uVar3 = FUN_18074b310(pacVar5);
    local_70 = CONCAT44(local_70._4_4_,uVar3);
    *pacVar5 = s_level_2_180aeb858;
    local_78 = 7;
    vector_varstring_push_move(&local_48,&local_88);
    local_88 = rglVarString::vftable;
    if (local_80 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_80 = (char (*) [8])0x0;
    local_70 = local_70 & 0xffffffff00000000;
    local_88 = rglString_base::vftable;
    local_68 = rglVarString::vftable;
    local_50 = 0;
    local_60 = (char (*) [8])0x0;
    local_58 = 0;
    pacVar5 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    (*pacVar5)[0] = '\0';
    local_60 = pacVar5;
    uVar3 = FUN_18074b310(pacVar5);
    local_50 = CONCAT44(local_50._4_4_,uVar3);
    *pacVar5 = s_level_3_180aeb860;
    local_58 = 7;
    vector_varstring_push_move(&local_48,&local_68);
    local_68 = rglVarString::vftable;
    if (local_60 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_60 = (char (*) [8])0x0;
    local_50 = local_50 & 0xffffffff00000000;
    local_68 = rglString_base::vftable;
    local_88 = rglVarString::vftable;
    local_70 = 0;
    local_80 = (char (*) [8])0x0;
    local_78 = 0;
    pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar6 = '\0';
    local_80 = (char (*) [8])pcVar6;
    uVar3 = FUN_18074b310(pcVar6);
    local_70 = CONCAT44(local_70._4_4_,uVar3);
    *(undefined8 *)pcVar6 = s_civilian_180aeb010._0_8_;
    pcVar6[8] = s_civilian_180aeb010[8];
    local_78 = 8;
    uVar3 = vector_varstring_push_move(&local_48,&local_88);
    local_88 = rglVarString::vftable;
    if (local_80 != (char (*) [8])0x0) {
      uVar3 = FUN_18074b280();
    }
    local_80 = (char (*) [8])0x0;
    local_70 = local_70 & 0xffffffff00000000;
    local_88 = rglString_base::vftable;
    find_module_index_by_name(uVar3,*param_4,*param_4 + 0x20,&local_48);
    puVar2 = puStack_40;
    for (puVar7 = local_48; puVar7 != puVar2; puVar7 = puVar7 + 4) {
      (**(code **)*puVar7)(puVar7,0);
    }
    if (local_48 != (undefined8 *)0x0) {
      FUN_18074b280(local_48);
    }
  }
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0x27);
  uVar1 = s_Input_format__<module_name>_<fil_180aeb098._8_8_;
  pcVar6 = (char *)param_2[1];
  *(undefined8 *)pcVar6 = s_Input_format__<module_name>_<fil_180aeb098._0_8_;
  *(undefined8 *)(pcVar6 + 8) = uVar1;
  uVar1 = s_Input_format__<module_name>_<fil_180aeb098._24_8_;
  *(undefined8 *)(pcVar6 + 0x10) = s_Input_format__<module_name>_<fil_180aeb098._16_8_;
  *(undefined8 *)(pcVar6 + 0x18) = uVar1;
  *(undefined8 *)(pcVar6 + 0x20) = s_Input_format__<module_name>_<fil_180aeb098._32_8_;
  *(undefined4 *)(param_2 + 2) = 0x27;
  return param_2;
}




/* FUN_18018b2f0 @ 0x18018b2f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_18018b2f0(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  undefined1 *_Dst;
  undefined1 *_Dst_00;
  undefined8 uVar11;
  ulonglong uVar12;
  LPCSTR lpMultiByteStr;
  uint uVar13;
  undefined1 auStackY_568 [32];
  undefined **local_530;
  LPCSTR local_528;
  uint local_520;
  undefined8 local_518;
  undefined **local_510;
  undefined1 *local_508;
  uint local_500;
  undefined8 local_4f8;
  _SHFILEOPSTRUCTW local_4f0;
  undefined **local_4b8;
  longlong local_4b0;
  undefined4 local_4a0;
  undefined8 local_498;
  undefined **local_488 [68];
  WCHAR local_268 [280];
  ulonglong local_38;
  
  local_498 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_568;
  _Dst_00 = (undefined1 *)0x0;
  if (param_3[1] - *param_3 >> 5 == 0) goto LAB_18018b75e;
  lVar10 = get_shaders_path(&local_4f0);
  local_530 = rglVarString::vftable;
  uVar13 = 0;
  local_518 = 0;
  local_528 = (undefined1 *)0x0;
  local_520 = 0;
  uVar2 = *(uint *)(lVar10 + 0x10);
  uVar12 = (ulonglong)uVar2;
  _Dst = _Dst_00;
  uVar6 = 0;
  if (*(longlong *)(lVar10 + 8) == 0) {
LAB_18018b3e0:
    if (uVar2 != 0) {
      memcpy(_Dst,*(void **)(lVar10 + 8),uVar12);
    }
  }
  else {
    uVar6 = uVar13;
    if (uVar2 != 0) {
      iVar9 = uVar2 + 1;
      if ((int)(uVar2 + 1) < 0x10) {
        iVar9 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
      *_Dst = 0;
      local_528 = _Dst;
      uVar6 = FUN_18074b310(_Dst);
      local_518 = CONCAT44(local_518._4_4_,uVar6);
      goto LAB_18018b3e0;
    }
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar12] = 0;
  }
  local_518 = CONCAT44(*(undefined4 *)(lVar10 + 0x1c),(undefined4)local_518);
  if (uVar2 + 0xf != 0) {
    uVar7 = uVar2 + 0x10;
    local_520 = uVar2;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar7 <= uVar6) goto LAB_18018b473;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar7,0x10);
    }
    local_528 = _Dst;
    uVar8 = FUN_18074b310(_Dst);
    local_518 = CONCAT44(local_518._4_4_,uVar8);
  }
LAB_18018b473:
  uVar4 = s_TerrainShaders__180aeb088._12_4_;
  uVar3 = s_TerrainShaders__180aeb088._8_4_;
  uVar8 = s_TerrainShaders__180aeb088._4_4_;
  pcVar1 = _Dst + uVar12;
  *(undefined4 *)pcVar1 = s_TerrainShaders__180aeb088._0_4_;
  *(undefined4 *)(pcVar1 + 4) = uVar8;
  *(undefined4 *)(pcVar1 + 8) = uVar3;
  *(undefined4 *)(pcVar1 + 0xc) = uVar4;
  local_520 = uVar2 + 0xf;
  lVar10 = FUN_180723070(&local_530,&local_4b8,*param_3);
  local_510 = rglVarString::vftable;
  local_4f8 = 0;
  local_508 = (undefined1 *)0x0;
  local_500 = 0;
  uVar2 = *(uint *)(lVar10 + 0x10);
  uVar12 = (ulonglong)uVar2;
  uVar6 = 0;
  if (*(longlong *)(lVar10 + 8) == 0) {
LAB_18018b517:
    uVar13 = uVar6;
    if (uVar2 != 0) {
      memcpy(_Dst_00,*(void **)(lVar10 + 8),uVar12);
    }
  }
  else if (uVar2 != 0) {
    iVar9 = uVar2 + 1;
    if (iVar9 < 0x10) {
      iVar9 = 0x10;
    }
    _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
    *_Dst_00 = 0;
    local_508 = _Dst_00;
    uVar6 = FUN_18074b310(_Dst_00);
    local_4f8 = CONCAT44(local_4f8._4_4_,uVar6);
    goto LAB_18018b517;
  }
  if (_Dst_00 != (undefined1 *)0x0) {
    _Dst_00[uVar12] = 0;
  }
  local_4f8 = CONCAT44(*(undefined4 *)(lVar10 + 0x1c),(undefined4)local_4f8);
  iVar9 = uVar2 + 1;
  if (iVar9 != 0) {
    uVar6 = uVar2 + 2;
    local_500 = uVar2;
    if (_Dst_00 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *_Dst_00 = 0;
    }
    else {
      if (uVar6 <= uVar13) goto LAB_18018b5ae;
      _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar6,0x10);
    }
    local_508 = _Dst_00;
    uVar8 = FUN_18074b310(_Dst_00);
    local_4f8 = CONCAT44(local_4f8._4_4_,uVar8);
  }
LAB_18018b5ae:
  *(undefined2 *)(_Dst_00 + uVar12) = DAT_180ae0560;
  local_4b8 = rglVarString::vftable;
  local_500 = iVar9;
  if (local_4b0 != 0) {
    FUN_18074b280();
  }
  local_4b0 = 0;
  local_4a0 = 0;
  local_4b8 = rglString_base::vftable;
  local_530 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_528 = (LPCSTR)0x0;
  local_518 = local_518 & 0xffffffff00000000;
  local_530 = rglString_base::vftable;
  local_4f0.hwnd = (HWND)rglVarString::vftable;
  if (local_4f0._8_8_ != 0) {
    FUN_18074b280();
  }
  local_4f0.wFunc = 0;
  local_4f0._12_4_ = 0;
  local_4f0.pTo = (LPCWSTR)((ulonglong)local_4f0.pTo._4_4_ << 0x20);
  local_4f0.hwnd = (HWND)rglString_base::vftable;
  cVar5 = FUN_18071fce0(&local_510);
  if (cVar5 != '\0') {
    uVar11 = path_expand_base(local_488,&local_510);
    FUN_180722d50(&local_530,uVar11);
    local_488[0] = rglString_base::vftable;
    lpMultiByteStr = "";
    if (local_528 != (LPCSTR)0x0) {
      lpMultiByteStr = local_528;
    }
    iVar9 = MultiByteToWideChar(0xfde9,0,lpMultiByteStr,-1,local_268,0x118);
    if (0x22f < (ulonglong)((longlong)iVar9 * 2)) {
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
    local_268[iVar9] = L'\0';
    if (0x22f < (ulonglong)((longlong)(iVar9 + 1) * 2)) {
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
    local_268[iVar9 + 1] = L'\0';
    local_4f0.hwnd = (HWND)0x0;
    local_4f0.wFunc = 3;
    local_4f0.pFrom = local_268;
    local_4f0.pTo = (LPCWSTR)0x0;
    local_4f0.fFlags = 0x14;
    local_4f0.fAnyOperationsAborted = 0;
    local_4f0.lpszProgressTitle = (LPCWSTR)0x0;
    local_4f0.hNameMappings = (LPVOID)0x0;
    SHFileOperationW(&local_4f0);
    local_530 = rglVarString::vftable;
    if (local_528 != (LPCSTR)0x0) {
      FUN_18074b280();
    }
    local_528 = (LPCSTR)0x0;
    local_518 = local_518 & 0xffffffff00000000;
    local_530 = rglString_base::vftable;
  }
  local_510 = rglVarString::vftable;
  if (local_508 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
LAB_18018b75e:
  return &DAT_180aeaf1c;
}




/* FUN_18018b7b0 @ 0x18018b7b0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_18018b7b0(void)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong *plVar5;
  undefined1 auStack_2a48 [32];
  undefined ***local_2a28;
  undefined **local_2a20;
  longlong local_2a18;
  undefined4 local_2a10;
  ulonglong local_2a08;
  undefined **local_2a00;
  longlong local_29f8;
  undefined4 local_29f0;
  ulonglong local_29e8;
  undefined **local_29e0;
  longlong local_29d8;
  undefined4 local_29d0;
  ulonglong local_29c8;
  undefined **local_29c0;
  longlong local_29b8;
  undefined4 local_29b0;
  ulonglong local_29a8;
  undefined **local_29a0;
  longlong local_2998;
  undefined4 local_2990;
  ulonglong local_2988;
  undefined **local_2980;
  longlong local_2978;
  undefined4 local_2970;
  undefined8 local_2968;
  longlong *local_2958;
  undefined8 local_2950;
  undefined **local_2948;
  longlong local_2940;
  undefined4 local_2930;
  undefined1 local_2928 [32];
  undefined **local_2908;
  undefined **local_2868 [2];
  int local_2858;
  undefined1 local_27d0 [32];
  undefined1 local_27b0 [760];
  undefined1 local_24b8 [32];
  undefined1 local_2498 [1408];
  undefined1 local_1f18 [1368];
  undefined **local_19c0 [19];
  undefined **local_1928;
  undefined1 local_1890 [32];
  undefined **local_1870;
  longlong local_1868;
  undefined4 local_1858;
  undefined **local_1848;
  undefined **local_17b0;
  undefined **local_1718;
  undefined **local_1680;
  undefined **local_15e8;
  undefined **local_1550;
  undefined1 local_14b8 [5264];
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x18018b7c8;
  local_2950 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_2a48;
  shader_resolve_base_path_e();
  shader_resolve_base_path_f();
  plVar5 = *(longlong **)(DAT_180d91db8 + 0x138);
  lVar3 = DAT_180d91db8;
  if (plVar5 != *(longlong **)(DAT_180d91db8 + 0x140)) {
    do {
      lVar1 = *plVar5;
      if (*(char *)(lVar1 + 0x161c) != '\0') {
        local_2980 = rglVarString::vftable;
        local_2968 = 0;
        local_2978 = 0;
        local_2970 = 0;
        local_29a0 = rglVarString::vftable;
        local_2988 = 0;
        local_2998 = 0;
        local_2990 = 0;
        local_29c0 = rglVarString::vftable;
        local_29a8 = 0;
        local_29b8 = 0;
        local_29b0 = 0;
        local_29e0 = rglVarString::vftable;
        local_29c8 = 0;
        local_29d8 = 0;
        local_29d0 = 0;
        local_2a00 = rglVarString::vftable;
        local_29e8 = 0;
        local_29f8 = 0;
        local_29f0 = 0;
        local_2a20 = rglVarString::vftable;
        local_2a08 = 0;
        local_2a18 = 0;
        local_2a10 = 0;
        FUN_18018c850(&local_2948,lVar1 + 0xe8);
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar1 + 0x18) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(lVar1 + 0x18);
        }
        (*(code *)local_2948[2])(&local_2948,puVar4);
        if (0 < local_2858) {
          plVar2 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_2958,local_2868,0);
          lVar3 = *plVar2;
          if (local_2958 != (longlong *)0x0) {
            (**(code **)(*local_2958 + 0x38))();
          }
          if (lVar3 != 0) {
            FUN_18027f000(local_14b8);
            FUN_1803c5ff0(local_14b8,lVar3 + 0xe8,&local_2948);
            FUN_18027ba40(&local_2948,local_14b8);
            config_state_destruct(local_14b8);
          }
        }
        shader_resolve_base_path_a();
        shader_resolve_base_path_b();
        shader_resolve_base_path_c();
        shader_resolve_base_path_d();
        shader_resolve_base_path_g();
        shader_resolve_base_path_h();
        local_1550 = rglString_base::vftable;
        local_15e8 = rglString_base::vftable;
        local_1680 = rglString_base::vftable;
        local_1718 = rglString_base::vftable;
        local_17b0 = rglString_base::vftable;
        local_1848 = rglString_base::vftable;
        local_2a28 = &local_1870;
        local_1870 = rglVarString::vftable;
        if (local_1868 != 0) {
          FUN_18074b280();
        }
        local_1868 = 0;
        local_1858 = 0;
        local_1870 = rglString_base::vftable;
        local_2a28 = (undefined ***)local_1890;
        task_vector_destruct_all(local_1890);
        local_1928 = rglString_base::vftable;
        local_2a28 = local_19c0;
        local_19c0[0] = rglString_base::vftable;
        _eh_vector_destructor_iterator_(local_1f18,0x98,9,rgl_string_base_dtor);
        _eh_vector_destructor_iterator_(local_2498,0x58,0x10,rgl_string_base_dtor);
        local_2a28 = (undefined ***)local_24b8;
        task_vector_destruct_all(local_24b8);
        _eh_vector_destructor_iterator_(local_27b0,0x98,5,rgl_string_base_dtor);
        local_2a28 = (undefined ***)local_27d0;
        task_vector_destruct_all(local_27d0);
        local_2868[0] = rglString_base::vftable;
        local_2908 = rglString_base::vftable;
        local_2a28 = (undefined ***)local_2928;
        task_vector_destruct_all(local_2928);
        local_2948 = rglVarString::vftable;
        local_2a28 = &local_2948;
        if (local_2940 != 0) {
          FUN_18074b280();
        }
        local_2940 = 0;
        local_2930 = 0;
        local_2948 = rglString_base::vftable;
        local_2a20 = rglVarString::vftable;
        if (local_2a18 != 0) {
          FUN_18074b280();
        }
        local_2a18 = 0;
        local_2a08 = local_2a08 & 0xffffffff00000000;
        local_2a20 = rglString_base::vftable;
        local_2a00 = rglVarString::vftable;
        if (local_29f8 != 0) {
          FUN_18074b280();
        }
        local_29f8 = 0;
        local_29e8 = local_29e8 & 0xffffffff00000000;
        local_2a00 = rglString_base::vftable;
        local_29e0 = rglVarString::vftable;
        if (local_29d8 != 0) {
          FUN_18074b280();
        }
        local_29d8 = 0;
        local_29c8 = local_29c8 & 0xffffffff00000000;
        local_29e0 = rglString_base::vftable;
        local_29c0 = rglVarString::vftable;
        if (local_29b8 != 0) {
          FUN_18074b280();
        }
        local_29b8 = 0;
        local_29a8 = local_29a8 & 0xffffffff00000000;
        local_29c0 = rglString_base::vftable;
        local_29a0 = rglVarString::vftable;
        if (local_2998 != 0) {
          FUN_18074b280();
        }
        local_2998 = 0;
        local_2988 = local_2988 & 0xffffffff00000000;
        local_29a0 = rglString_base::vftable;
        local_2980 = rglVarString::vftable;
        lVar3 = DAT_180d91db8;
        if (local_2978 != 0) {
          FUN_18074b280();
          lVar3 = DAT_180d91db8;
        }
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != *(longlong **)(lVar3 + 0x140));
  }
  return &DAT_180aeaf1c;
}




/* FUN_18018bce0 @ 0x18018bce0 */

undefined8 *
FUN_18018bce0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  int iVar1;
  undefined **_Src;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined ***pppuVar6;
  char *pcVar7;
  undefined **ppuVar8;
  int iVar9;
  bool bVar10;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar11;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined **local_68;
  undefined **local_60;
  int local_58;
  undefined **local_50;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  bVar10 = (param_4[1] - *param_4 & 0xffffffffffffffe0U) != 0x20;
  if (bVar10) {
    local_88 = rglVarString::vftable;
    local_70 = 0;
    local_80 = (char *)0x0;
    local_78 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13,param_4,0,0xfffffffffffffffe);
    *pcVar7 = '\0';
    local_80 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    uVar4 = s_shader_identifiers_txt_180aeb0e8._12_4_;
    uVar3 = s_shader_identifiers_txt_180aeb0e8._8_4_;
    uVar2 = s_shader_identifiers_txt_180aeb0e8._4_4_;
    uVar11 = s_shader_identifiers_txt_180aeb0e8._0_4_;
    local_70 = CONCAT44(local_70._4_4_,uVar5);
    *(undefined4 *)pcVar7 = s_shader_identifiers_txt_180aeb0e8._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar2;
    *(undefined4 *)(pcVar7 + 8) = uVar3;
    *(undefined4 *)(pcVar7 + 0xc) = uVar4;
    *(undefined4 *)(pcVar7 + 0x10) = s_shader_identifiers_txt_180aeb0e8._16_4_;
    *(undefined2 *)(pcVar7 + 0x14) = s_shader_identifiers_txt_180aeb0e8._20_2_;
    pcVar7[0x16] = s_shader_identifiers_txt_180aeb0e8[0x16];
    local_78 = 0x16;
    pppuVar6 = &local_88;
  }
  else {
    pppuVar6 = (undefined ***)FUN_180722e70(&local_48);
    uVar11 = extraout_XMM0_Da;
  }
  local_68 = rglVarString::vftable;
  local_50 = (undefined **)0x0;
  local_60 = (undefined **)0x0;
  local_58 = 0;
  iVar1 = *(int *)(pppuVar6 + 2);
  local_58 = iVar1;
  _Src = pppuVar6[1];
  local_60 = _Src;
  local_50 = (undefined **)((ulonglong)*(uint *)((longlong)pppuVar6 + 0x1c) << 0x20);
  local_50 = pppuVar6[3];
  *(undefined4 *)(pppuVar6 + 2) = 0;
  pppuVar6[1] = (undefined **)0x0;
  pppuVar6[3] = (undefined **)0x0;
  if (bVar10) {
    local_88 = rglVarString::vftable;
    if (local_80 != (char *)0x0) {
      uVar11 = FUN_18074b280();
    }
    local_80 = (char *)0x0;
    local_70 = local_70 & 0xffffffff00000000;
    local_88 = rglString_base::vftable;
  }
  if (!bVar10) {
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      uVar11 = FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
  }
  ppuVar8 = (undefined **)&DAT_180a6d643;
  if (_Src != (undefined **)0x0) {
    ppuVar8 = _Src;
  }
  shader_debug_print_flags(uVar11,ppuVar8);
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar9 = *(int *)(param_2 + 2) + 0x21;
  FUN_180722b50(param_2,iVar9);
  uVar3 = s_Done__Combinations_saved_to_file_180aeb0c0._12_4_;
  uVar2 = s_Done__Combinations_saved_to_file_180aeb0c0._8_4_;
  uVar11 = s_Done__Combinations_saved_to_file_180aeb0c0._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar7 = s_Done__Combinations_saved_to_file_180aeb0c0._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar11;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  uVar3 = s_Done__Combinations_saved_to_file_180aeb0c0._28_4_;
  uVar2 = s_Done__Combinations_saved_to_file_180aeb0c0._24_4_;
  uVar11 = s_Done__Combinations_saved_to_file_180aeb0c0._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s_Done__Combinations_saved_to_file_180aeb0c0._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar11;
  *(undefined4 *)(pcVar7 + 0x18) = uVar2;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar7 + 0x20) = s_Done__Combinations_saved_to_file_180aeb0c0._32_2_;
  *(int *)(param_2 + 2) = iVar9;
  if (0 < iVar1) {
    FUN_180722b50(param_2,iVar9 + iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),_Src,(longlong)(iVar1 + 1));
    *(int *)(param_2 + 2) = iVar9 + iVar1;
  }
  local_68 = rglVarString::vftable;
  if (_Src != (undefined **)0x0) {
    FUN_18074b280(_Src);
  }
  return param_2;
}




/* FUN_18018bf40 @ 0x18018bf40 */

undefined8 *
FUN_18018bf40(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  int iVar1;
  undefined **_Src;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined ***pppuVar6;
  char *pcVar7;
  undefined **ppuVar8;
  int iVar9;
  bool bVar10;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar11;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined **local_68;
  undefined **local_60;
  int local_58;
  undefined **local_50;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  bVar10 = (param_4[1] - *param_4 & 0xffffffffffffffe0U) != 0x20;
  if (bVar10) {
    local_88 = rglVarString::vftable;
    local_70 = 0;
    local_80 = (char *)0x0;
    local_78 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13,param_4,0,0xfffffffffffffffe);
    *pcVar7 = '\0';
    local_80 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    uVar4 = s_shader_combinations_txt_180aeb110._12_4_;
    uVar3 = s_shader_combinations_txt_180aeb110._8_4_;
    uVar2 = s_shader_combinations_txt_180aeb110._4_4_;
    uVar11 = s_shader_combinations_txt_180aeb110._0_4_;
    local_70 = CONCAT44(local_70._4_4_,uVar5);
    *(undefined4 *)pcVar7 = s_shader_combinations_txt_180aeb110._0_4_;
    *(undefined4 *)(pcVar7 + 4) = uVar2;
    *(undefined4 *)(pcVar7 + 8) = uVar3;
    *(undefined4 *)(pcVar7 + 0xc) = uVar4;
    *(undefined8 *)(pcVar7 + 0x10) = s_shader_combinations_txt_180aeb110._16_8_;
    local_78 = 0x17;
    pppuVar6 = &local_88;
  }
  else {
    pppuVar6 = (undefined ***)FUN_180722e70(&local_48);
    uVar11 = extraout_XMM0_Da;
  }
  local_68 = rglVarString::vftable;
  local_50 = (undefined **)0x0;
  local_60 = (undefined **)0x0;
  local_58 = 0;
  iVar1 = *(int *)(pppuVar6 + 2);
  local_58 = iVar1;
  _Src = pppuVar6[1];
  local_60 = _Src;
  local_50 = (undefined **)((ulonglong)*(uint *)((longlong)pppuVar6 + 0x1c) << 0x20);
  local_50 = pppuVar6[3];
  *(undefined4 *)(pppuVar6 + 2) = 0;
  pppuVar6[1] = (undefined **)0x0;
  pppuVar6[3] = (undefined **)0x0;
  if (bVar10) {
    local_88 = rglVarString::vftable;
    if (local_80 != (char *)0x0) {
      uVar11 = FUN_18074b280();
    }
    local_80 = (char *)0x0;
    local_70 = local_70 & 0xffffffff00000000;
    local_88 = rglString_base::vftable;
  }
  if (!bVar10) {
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      uVar11 = FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
  }
  ppuVar8 = (undefined **)&DAT_180a6d643;
  if (_Src != (undefined **)0x0) {
    ppuVar8 = _Src;
  }
  shader_debug_print_material(uVar11,ppuVar8);
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  iVar9 = *(int *)(param_2 + 2) + 0x21;
  FUN_180722b50(param_2,iVar9);
  uVar3 = s_Done__Combinations_saved_to_file_180aeb0c0._12_4_;
  uVar2 = s_Done__Combinations_saved_to_file_180aeb0c0._8_4_;
  uVar11 = s_Done__Combinations_saved_to_file_180aeb0c0._4_4_;
  pcVar7 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined4 *)pcVar7 = s_Done__Combinations_saved_to_file_180aeb0c0._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar11;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  uVar3 = s_Done__Combinations_saved_to_file_180aeb0c0._28_4_;
  uVar2 = s_Done__Combinations_saved_to_file_180aeb0c0._24_4_;
  uVar11 = s_Done__Combinations_saved_to_file_180aeb0c0._20_4_;
  *(undefined4 *)(pcVar7 + 0x10) = s_Done__Combinations_saved_to_file_180aeb0c0._16_4_;
  *(undefined4 *)(pcVar7 + 0x14) = uVar11;
  *(undefined4 *)(pcVar7 + 0x18) = uVar2;
  *(undefined4 *)(pcVar7 + 0x1c) = uVar3;
  *(undefined2 *)(pcVar7 + 0x20) = s_Done__Combinations_saved_to_file_180aeb0c0._32_2_;
  *(int *)(param_2 + 2) = iVar9;
  if (0 < iVar1) {
    FUN_180722b50(param_2,iVar9 + iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),_Src,(longlong)(iVar1 + 1));
    *(int *)(param_2 + 2) = iVar9 + iVar1;
  }
  local_68 = rglVarString::vftable;
  if (_Src != (undefined **)0x0) {
    FUN_18074b280(_Src);
  }
  return param_2;
}




/* FUN_18018c190 @ 0x18018c190 */

undefined8 *
FUN_18018c190(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  lVar1 = *param_4;
  if ((((param_4[1] - lVar1 >> 5 == 0) || (*(int *)(lVar1 + 0x10) != 1)) ||
      (**(char **)(lVar1 + 8) != DAT_180aeaf24)) || ((*(char **)(lVar1 + 8))[1] != DAT_180aeaf25)) {
    *(undefined1 *)(DAT_180d95e58 + 0x1f0) = 1;
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x19,0,param_4,0,0xfffffffffffffffe);
    uVar3 = s_Granite_streaming_paused__180aeb178._8_8_;
    pcVar2 = (char *)param_2[1];
    *(undefined8 *)pcVar2 = s_Granite_streaming_paused__180aeb178._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    *(undefined8 *)(pcVar2 + 0x10) = s_Granite_streaming_paused__180aeb178._16_8_;
    *(undefined2 *)(pcVar2 + 0x18) = s_Granite_streaming_paused__180aeb178._24_2_;
    *(undefined4 *)(param_2 + 2) = 0x19;
  }
  else {
    *(undefined1 *)(DAT_180d95e58 + 0x1f0) = 0;
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x1c,0,param_4,0,0xfffffffffffffffe);
    uVar3 = s_Granite_streaming_un_paused__180aeb128._8_8_;
    pcVar2 = (char *)param_2[1];
    *(undefined8 *)pcVar2 = s_Granite_streaming_un_paused__180aeb128._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    *(undefined8 *)(pcVar2 + 0x10) = s_Granite_streaming_un_paused__180aeb128._16_8_;
    *(undefined4 *)(pcVar2 + 0x18) = s_Granite_streaming_un_paused__180aeb128._24_4_;
    pcVar2[0x1c] = s_Granite_streaming_un_paused__180aeb128[0x1c];
    *(undefined4 *)(param_2 + 2) = 0x1c;
  }
  return param_2;
}




/* FUN_18018c2f0 @ 0x18018c2f0 */

undefined8 *
FUN_18018c2f0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  lVar1 = param_4[1];
  lVar2 = *param_4;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglString_base::vftable;
  if ((ulonglong)(lVar1 - lVar2 >> 5) < 2) {
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x14,param_3,param_4,0,0xfffffffffffffffe);
    uVar5 = s_Needs_two_arguments__180aeb160._8_8_;
    pcVar4 = (char *)param_2[1];
    *(undefined8 *)pcVar4 = s_Needs_two_arguments__180aeb160._0_8_;
    *(undefined8 *)(pcVar4 + 8) = uVar5;
    *(undefined4 *)(pcVar4 + 0x10) = s_Needs_two_arguments__180aeb160._16_4_;
    pcVar4[0x14] = s_Needs_two_arguments__180aeb160[0x14];
    *(undefined4 *)(param_2 + 2) = 0x14;
  }
  else {
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,4,param_3,param_4,0,0xfffffffffffffffe);
    puVar3 = (undefined4 *)param_2[1];
    *puVar3 = DAT_180aeaf1c;
    *(undefined1 *)(puVar3 + 1) = DAT_180aeaf20;
    *(undefined4 *)(param_2 + 2) = 4;
  }
  return param_2;
}




/* FUN_18018c3d0 @ 0x18018c3d0 */

undefined8 *
FUN_18018c3d0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined **local_48;
  ulonglong local_40;
  uint local_38;
  undefined8 local_30;
  ulonglong uVar5;
  
  uVar5 = 0;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = 0;
  local_38 = 0;
  lVar8 = param_4[1];
  lVar3 = *param_4;
  uVar6 = uVar5;
  uVar7 = uVar5;
  uVar9 = uVar5;
  uVar10 = uVar5;
  if (lVar8 - lVar3 >> 5 != 0) {
    do {
      lVar1 = uVar10 + lVar3;
      if (0 < *(int *)(lVar1 + 0x10)) {
        uVar4 = (int)uVar5 + *(int *)(lVar1 + 0x10);
        uVar5 = (ulonglong)uVar4;
        FUN_180722b50(&local_48,uVar5);
        uVar7 = local_40;
        memcpy((void *)(local_38 + local_40),*(void **)(lVar1 + 8),
               (longlong)(*(int *)(lVar1 + 0x10) + 1));
        lVar8 = param_4[1];
        lVar3 = *param_4;
        local_38 = uVar4;
      }
      if (uVar6 != (lVar8 - lVar3 >> 5) - 1U) {
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
        FUN_180722b50(&local_48,uVar5);
        *(undefined2 *)(local_38 + local_40) = DAT_180ade4a4;
        lVar8 = param_4[1];
        lVar3 = *param_4;
        uVar7 = local_40;
        local_38 = uVar4;
      }
      uVar4 = (int)uVar9 + 1;
      uVar6 = (longlong)(int)uVar4;
      uVar9 = (ulonglong)uVar4;
      uVar10 = uVar10 + 0x20;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(lVar8 - lVar3 >> 5));
  }
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,4);
  puVar2 = (undefined4 *)param_2[1];
  *puVar2 = DAT_180aeaf1c;
  *(undefined1 *)(puVar2 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_2 + 2) = 4;
  local_48 = rglVarString::vftable;
  if (uVar7 != 0) {
    FUN_18074b280(uVar7);
  }
  return param_2;
}




/* FUN_18018c5a0 @ 0x18018c5a0 */

undefined8 *
FUN_18018c5a0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 extraout_XMM0_Da;
  
  uVar4 = atoi(*(char **)(*param_4 + 8));
  if (uVar4 < 5) {
    config_apply_quality_preset(extraout_XMM0_Da,uVar4);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,4);
    puVar1 = (undefined4 *)param_2[1];
    *puVar1 = DAT_180aeaf1c;
    *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
    *(undefined4 *)(param_2 + 2) = 4;
  }
  else {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0x43);
    uVar3 = s_Options__0___Very_Low__1___Low__2_180aeb1b0._8_8_;
    pcVar2 = (char *)param_2[1];
    *(undefined8 *)pcVar2 = s_Options__0___Very_Low__1___Low__2_180aeb1b0._0_8_;
    *(undefined8 *)(pcVar2 + 8) = uVar3;
    uVar3 = s_Options__0___Very_Low__1___Low__2_180aeb1b0._24_8_;
    *(undefined8 *)(pcVar2 + 0x10) = s_Options__0___Very_Low__1___Low__2_180aeb1b0._16_8_;
    *(undefined8 *)(pcVar2 + 0x18) = uVar3;
    uVar3 = s_Options__0___Very_Low__1___Low__2_180aeb1b0._40_8_;
    *(undefined8 *)(pcVar2 + 0x20) = s_Options__0___Very_Low__1___Low__2_180aeb1b0._32_8_;
    *(undefined8 *)(pcVar2 + 0x28) = uVar3;
    uVar3 = s_Options__0___Very_Low__1___Low__2_180aeb1b0._56_8_;
    *(undefined8 *)(pcVar2 + 0x30) = s_Options__0___Very_Low__1___Low__2_180aeb1b0._48_8_;
    *(undefined8 *)(pcVar2 + 0x38) = uVar3;
    *(undefined4 *)(pcVar2 + 0x40) = s_Options__0___Very_Low__1___Low__2_180aeb1b0._64_4_;
    *(undefined4 *)(param_2 + 2) = 0x43;
  }
  return param_2;
}




/* FUN_18018c6c0 @ 0x18018c6c0 */

undefined8 *
FUN_18018c6c0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *local_38;
  undefined8 *local_30;
  
  uVar5 = 0;
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_18018e5b0(*param_1,&local_38,param_3,param_4,1,0xfffffffffffffffe);
  FUN_180191260(local_38,local_30,0);
  uVar6 = uVar5;
  puVar2 = local_38;
  if ((longlong)local_30 - (longlong)local_38 >> 5 != 0) {
    do {
      puVar2 = local_38;
      iVar1 = *(int *)(uVar6 + 0x10 + (longlong)local_38);
      iVar3 = *(int *)(param_2 + 2);
      if (0 < iVar1) {
        iVar3 = iVar3 + iVar1;
        FUN_180722b50(param_2,iVar3);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),
               *(void **)(uVar6 + 8 + (longlong)puVar2),
               (longlong)(*(int *)(uVar6 + 0x10 + (longlong)puVar2) + 1));
        *(int *)(param_2 + 2) = iVar3;
      }
      FUN_180722b50(param_2,iVar3 + 1);
      *(undefined2 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = DAT_180ade7e8;
      *(int *)(param_2 + 2) = iVar3 + 1;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      uVar6 = uVar6 + 0x20;
      puVar2 = local_38;
    } while ((ulonglong)(longlong)(int)uVar4 <
             (ulonglong)((longlong)local_30 - (longlong)local_38 >> 5));
  }
  for (; puVar2 != local_30; puVar2 = puVar2 + 4) {
    (**(code **)*puVar2)(puVar2,0);
  }
  if (local_38 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}




/* FUN_18018c810 @ 0x18018c810 */

void FUN_18018c810(undefined8 *param_1)

{
  param_1[0x16] = rglString_base::vftable;
  param_1[0xb] = rglString_base::vftable;
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_18018c850 @ 0x18018c850 */

longlong FUN_18018c850(longlong param_1,longlong param_2)

{
  uint uVar1;
  char *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  
  FUN_180722e70();
  lVar4 = *(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20);
  lVar4 = lVar4 / 0x26 + (lVar4 >> 0x3f);
  lVar3 = 0;
  lVar5 = (lVar4 >> 2) - (lVar4 >> 0x3f);
  uVar1 = *(uint *)(param_2 + 0x38);
  *(uint *)(param_1 + 0x38) = uVar1;
  lVar4 = lVar3;
  if (lVar5 != 0) {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x98,uVar1 & 0xff);
  }
  *(longlong *)(param_1 + 0x20) = lVar4;
  *(longlong *)(param_1 + 0x28) = lVar4;
  *(longlong *)(param_1 + 0x30) = lVar5 * 0x98 + lVar4;
  puVar6 = *(undefined8 **)(param_1 + 0x20);
  lVar4 = *(longlong *)(param_2 + 0x28);
  if (*(longlong *)(param_2 + 0x20) != lVar4) {
    lVar5 = *(longlong *)(param_2 + 0x20) - (longlong)puVar6;
    do {
      *puVar6 = rglString_base::vftable;
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 2) = 0;
      *puVar6 = rglConstString<128>::vftable;
      puVar6[1] = puVar6 + 3;
      *(undefined4 *)(puVar6 + 2) = 0;
      *(undefined1 *)(puVar6 + 3) = 0;
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar5 + 0x10 + (longlong)puVar6);
      pcVar2 = *(char **)(lVar5 + 8 + (longlong)puVar6);
      pcVar7 = "";
      if (pcVar2 != (char *)0x0) {
        pcVar7 = pcVar2;
      }
      strcpy_s((char *)puVar6[1],0x80,pcVar7);
      puVar6 = puVar6 + 0x13;
    } while (lVar5 + (longlong)puVar6 != lVar4);
  }
  *(undefined8 **)(param_1 + 0x28) = puVar6;
  const_string128_init_from_string(param_1 + 0x40,param_2 + 0x40);
  *(undefined1 *)(param_1 + 0xd8) = *(undefined1 *)(param_2 + 0xd8);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_2 + 0xdc);
  const_string128_init_from_string(param_1 + 0xe0,param_2 + 0xe0);
  lVar4 = *(longlong *)(param_2 + 0x180) - *(longlong *)(param_2 + 0x178);
  lVar4 = lVar4 / 0x26 + (lVar4 >> 0x3f);
  lVar5 = (lVar4 >> 2) - (lVar4 >> 0x3f);
  uVar1 = *(uint *)(param_2 + 400);
  *(uint *)(param_1 + 400) = uVar1;
  lVar4 = lVar3;
  if (lVar5 != 0) {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x98,uVar1 & 0xff);
  }
  *(longlong *)(param_1 + 0x178) = lVar4;
  *(longlong *)(param_1 + 0x180) = lVar4;
  *(longlong *)(param_1 + 0x188) = lVar5 * 0x98 + lVar4;
  puVar6 = *(undefined8 **)(param_1 + 0x178);
  lVar4 = *(longlong *)(param_2 + 0x180);
  if (*(longlong *)(param_2 + 0x178) != lVar4) {
    lVar5 = *(longlong *)(param_2 + 0x178) - (longlong)puVar6;
    do {
      *puVar6 = rglString_base::vftable;
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 2) = 0;
      *puVar6 = rglConstString<128>::vftable;
      puVar6[1] = puVar6 + 3;
      *(undefined4 *)(puVar6 + 2) = 0;
      *(undefined1 *)(puVar6 + 3) = 0;
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar5 + 0x10 + (longlong)puVar6);
      pcVar2 = *(char **)(lVar5 + 8 + (longlong)puVar6);
      pcVar7 = "";
      if (pcVar2 != (char *)0x0) {
        pcVar7 = pcVar2;
      }
      strcpy_s((char *)puVar6[1],0x80,pcVar7);
      puVar6 = puVar6 + 0x13;
    } while (lVar5 + (longlong)puVar6 != lVar4);
  }
  *(undefined8 **)(param_1 + 0x180) = puVar6;
  _eh_vector_copy_constructor_iterator_
            ((void *)(param_1 + 0x198),(void *)(param_2 + 0x198),0x98,5,const_string128_init_from_string,rgl_string_base_dtor)
  ;
  lVar4 = *(longlong *)(param_2 + 0x498) - *(longlong *)(param_2 + 0x490);
  lVar4 = lVar4 / 0x26 + (lVar4 >> 0x3f);
  lVar5 = (lVar4 >> 2) - (lVar4 >> 0x3f);
  uVar1 = *(uint *)(param_2 + 0x4a8);
  *(uint *)(param_1 + 0x4a8) = uVar1;
  lVar4 = lVar3;
  if (lVar5 != 0) {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x98,uVar1 & 0xff);
  }
  *(longlong *)(param_1 + 0x490) = lVar4;
  *(longlong *)(param_1 + 0x498) = lVar4;
  *(longlong *)(param_1 + 0x4a0) = lVar5 * 0x98 + lVar4;
  puVar6 = *(undefined8 **)(param_1 + 0x490);
  lVar4 = *(longlong *)(param_2 + 0x498);
  if (*(longlong *)(param_2 + 0x490) != lVar4) {
    lVar5 = *(longlong *)(param_2 + 0x490) - (longlong)puVar6;
    do {
      *puVar6 = rglString_base::vftable;
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 2) = 0;
      *puVar6 = rglConstString<128>::vftable;
      puVar6[1] = puVar6 + 3;
      *(undefined4 *)(puVar6 + 2) = 0;
      *(undefined1 *)(puVar6 + 3) = 0;
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar5 + 0x10 + (longlong)puVar6);
      pcVar2 = *(char **)(lVar5 + 8 + (longlong)puVar6);
      pcVar7 = "";
      if (pcVar2 != (char *)0x0) {
        pcVar7 = pcVar2;
      }
      strcpy_s((char *)puVar6[1],0x80,pcVar7);
      puVar6 = puVar6 + 0x13;
    } while (lVar5 + (longlong)puVar6 != lVar4);
  }
  *(undefined8 **)(param_1 + 0x498) = puVar6;
  _eh_vector_copy_constructor_iterator_
            ((void *)(param_1 + 0x4b0),(void *)(param_2 + 0x4b0),0x58,0x10,conststring64_construct_from_string,
             rgl_string_base_dtor);
  _eh_vector_copy_constructor_iterator_
            ((void *)(param_1 + 0xa30),(void *)(param_2 + 0xa30),0x98,9,const_string128_init_from_string,rgl_string_base_dtor)
  ;
  const_string128_init_from_string(param_1 + 0xf88,param_2 + 0xf88);
  const_string128_init_from_string(param_1 + 0x1020,param_2 + 0x1020);
  lVar4 = *(longlong *)(param_2 + 0x10c0) - *(longlong *)(param_2 + 0x10b8);
  lVar4 = lVar4 / 0x26 + (lVar4 >> 0x3f);
  lVar4 = (lVar4 >> 2) - (lVar4 >> 0x3f);
  uVar1 = *(uint *)(param_2 + 0x10d0);
  *(uint *)(param_1 + 0x10d0) = uVar1;
  if (lVar4 != 0) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 0x98,uVar1 & 0xff);
  }
  *(longlong *)(param_1 + 0x10b8) = lVar3;
  *(longlong *)(param_1 + 0x10c0) = lVar3;
  *(longlong *)(param_1 + 0x10c8) = lVar4 * 0x98 + lVar3;
  puVar6 = *(undefined8 **)(param_1 + 0x10b8);
  lVar4 = *(longlong *)(param_2 + 0x10c0);
  if (*(longlong *)(param_2 + 0x10b8) != lVar4) {
    lVar3 = *(longlong *)(param_2 + 0x10b8) - (longlong)puVar6;
    do {
      *puVar6 = rglString_base::vftable;
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 2) = 0;
      *puVar6 = rglConstString<128>::vftable;
      puVar6[1] = puVar6 + 3;
      *(undefined4 *)(puVar6 + 2) = 0;
      *(undefined1 *)(puVar6 + 3) = 0;
      *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar3 + 0x10 + (longlong)puVar6);
      pcVar2 = *(char **)(lVar3 + 8 + (longlong)puVar6);
      pcVar7 = "";
      if (pcVar2 != (char *)0x0) {
        pcVar7 = pcVar2;
      }
      strcpy_s((char *)puVar6[1],0x80,pcVar7);
      puVar6 = puVar6 + 0x13;
    } while (lVar3 + (longlong)puVar6 != lVar4);
  }
  *(undefined8 **)(param_1 + 0x10c0) = puVar6;
  FUN_180722e70(param_1 + 0x10d8,param_2 + 0x10d8);
  *(undefined1 *)(param_1 + 0x10f8) = *(undefined1 *)(param_2 + 0x10f8);
  *(undefined1 *)(param_1 + 0x10f9) = *(undefined1 *)(param_2 + 0x10f9);
  const_string128_init_from_string(param_1 + 0x1100,param_2 + 0x1100);
  const_string128_init_from_string(param_1 + 0x1198,param_2 + 0x1198);
  const_string128_init_from_string(param_1 + 0x1230,param_2 + 0x1230);
  const_string128_init_from_string(param_1 + 0x12c8,param_2 + 0x12c8);
  const_string128_init_from_string(param_1 + 0x1360,param_2 + 0x1360);
  const_string128_init_from_string(param_1 + 0x13f8,param_2 + 0x13f8);
  return param_1;
}




/* cmdline_handle_unknown_option @ 0x18018ce70 */

longlong * cmdline_handle_unknown_option(undefined8 param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 *_Dst;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined **local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  longlong local_50;
  undefined4 local_40;
  
  lVar3 = DAT_180d91d80;
  _Dst = (undefined1 *)0x0;
  uVar5 = 0;
  uVar9 = 0;
  FUN_180722d50(&local_78,param_3,param_3,param_4,0,0xfffffffffffffffe);
  lVar6 = FUN_18018d100(lVar3,&local_78);
  local_78 = rglVarString::vftable;
  if (local_70 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_70 = (undefined1 *)0x0;
  local_60 = (ulonglong)local_60._4_4_ << 0x20;
  local_78 = rglString_base::vftable;
  *param_2 = (longlong)rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = (longlong)rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  if (lVar6 == 0) {
    puVar8 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar8 = *(undefined1 **)(param_3 + 8);
    }
    FUN_180722640("Unknown command line option: %s\n",puVar8);
    (**(code **)(*param_2 + 0x10))(param_2,"Unknown command.");
  }
  else {
    uVar7 = console_command_execute(lVar6,&local_58,param_3,param_4,1);
    varstring_move_assign(param_2,uVar7);
    local_58 = rglVarString::vftable;
    if (local_50 != 0) {
      FUN_18074b280();
    }
    local_50 = 0;
    local_40 = 0;
    local_58 = rglString_base::vftable;
  }
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = (undefined1 *)0x0;
  local_68 = 0;
  if (*(int *)(param_3 + 0x10) != 0) {
    iVar4 = *(int *)(param_3 + 0x10) + 1;
    if (iVar4 < 0x10) {
      iVar4 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
    *_Dst = 0;
    local_70 = _Dst;
    uVar5 = FUN_18074b310(_Dst);
    local_60 = CONCAT44(local_60._4_4_,uVar5);
    if (0 < *(int *)(param_3 + 0x10)) {
      puVar8 = &DAT_180a6d643;
      if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
        puVar8 = *(undefined1 **)(param_3 + 8);
      }
      memcpy(_Dst,puVar8,(longlong)(*(int *)(param_3 + 0x10) + 1));
      uVar9 = *(undefined4 *)(param_3 + 0x10);
      local_68 = uVar9;
      goto LAB_18018d033;
    }
  }
  if (*(longlong *)(param_3 + 8) != 0) {
    uVar9 = 0;
    local_68 = 0;
    if (_Dst != (undefined1 *)0x0) {
      *_Dst = 0;
    }
  }
LAB_18018d033:
  puVar1 = *(undefined8 **)(lVar3 + 8);
  puVar2 = *(undefined8 **)(lVar3 + 0x10);
  if ((puVar2 == *(undefined8 **)(lVar3 + 0x18)) || (puVar1 != puVar2)) {
    FUN_180191460((longlong *)(lVar3 + 8),puVar1,&local_78);
  }
  else {
    *puVar2 = rglString_base::vftable;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
    *puVar2 = rglVarString::vftable;
    *(undefined4 *)(puVar2 + 2) = uVar9;
    puVar2[1] = _Dst;
    *(undefined4 *)((longlong)puVar2 + 0x1c) = 0;
    *(undefined4 *)(puVar2 + 3) = uVar5;
    local_68 = 0;
    local_70 = (undefined1 *)0x0;
    local_60 = 0;
    *(longlong *)(lVar3 + 0x10) = *(longlong *)(lVar3 + 0x10) + 0x20;
  }
  local_78 = rglVarString::vftable;
  if (local_70 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}




/* FUN_18018d100 @ 0x18018d100 */

longlong FUN_18018d100(longlong *param_1,longlong param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *_SubStr;
  undefined1 *puVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  uint *puVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint local_res10;
  uint local_res18;
  longlong local_res20;
  undefined **local_100;
  char *local_f8;
  uint local_f0;
  ulonglong local_e8;
  undefined **local_e0;
  undefined1 *local_d8;
  uint local_d0;
  ulonglong local_c8;
  undefined **local_c0;
  undefined1 *local_b8;
  uint local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  char *local_98;
  uint local_90;
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  undefined8 local_68;
  longlong local_60;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  uVar13 = 0;
  FUN_180722e70(&local_100);
  if (*(uint *)(param_2 + 0x10) != 0) {
    pcVar6 = *(char **)(param_2 + 8);
    do {
      if (*pcVar6 == ' ') {
        if (uVar13 != 0xffffffff) {
          lVar10 = FUN_1807250f0(param_2,&local_80,0);
          if (local_f8 != (char *)0x0) {
            FUN_18074b280();
          }
          local_f0 = *(uint *)(lVar10 + 0x10);
          local_f8 = *(char **)(lVar10 + 8);
          local_e8 = *(ulonglong *)(lVar10 + 0x18);
          *(undefined4 *)(lVar10 + 0x10) = 0;
          *(undefined8 *)(lVar10 + 8) = 0;
          *(undefined8 *)(lVar10 + 0x18) = 0;
          local_80 = rglVarString::vftable;
          if (local_78 != (char *)0x0) {
            FUN_18074b280();
          }
          local_78 = (char *)0x0;
          local_68 = (ulonglong)local_68._4_4_ << 0x20;
          local_80 = rglString_base::vftable;
        }
        break;
      }
      uVar13 = uVar13 + 1;
      pcVar6 = pcVar6 + 1;
    } while (uVar13 < *(uint *)(param_2 + 0x10));
  }
  local_e0 = rglVarString::vftable;
  local_c8 = 0;
  local_d8 = (undefined1 *)0x0;
  local_d0 = 0;
  lVar10 = *param_1;
  while( true ) {
    local_60 = lVar10;
    if ((lVar10 == 0) || ((int)local_f0 < 1)) goto LAB_18018d986;
    local_80 = rglVarString::vftable;
    local_68 = 0;
    local_78 = (char *)0x0;
    local_70 = 0;
    _SubStr = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *_SubStr = '\0';
    local_78 = _SubStr;
    uVar2 = FUN_18074b310(_SubStr);
    *(undefined2 *)_SubStr = DAT_180adec70;
    local_70 = 1;
    pcVar6 = "";
    if (local_f8 != (char *)0x0) {
      pcVar6 = local_f8;
    }
    local_68._0_4_ = uVar2;
    pcVar6 = strstr(pcVar6,_SubStr);
    local_80 = rglVarString::vftable;
    FUN_18074b280(_SubStr);
    local_78 = (char *)0x0;
    local_68 = (ulonglong)local_68._4_4_ << 0x20;
    local_80 = rglString_base::vftable;
    if (pcVar6 == (char *)0x0) break;
    local_res10 = 0;
    local_res20 = 0;
    if (local_f0 != 0) {
      do {
        if (local_f8[local_res20] == '.') goto LAB_18018d31f;
        local_res10 = local_res10 + 1;
        local_res20 = local_res20 + 1;
      } while (local_res10 < local_f0);
    }
    local_res10 = 0xffffffff;
    local_res20 = -1;
LAB_18018d31f:
    uVar13 = local_res10;
    if ((int)local_res10 < 0) {
      uVar13 = local_f0;
    }
    local_c0 = rglVarString::vftable;
    uVar8 = 0;
    local_a8 = 0;
    local_b8 = (undefined1 *)0x0;
    local_b0 = 0;
    uVar5 = local_f0;
    if ((int)uVar13 < (int)local_f0) {
      uVar5 = uVar13;
    }
    if (uVar5 != 0xffffffff) {
      iVar3 = uVar5 + 2;
      if (iVar3 < 0x10) {
        iVar3 = 0x10;
      }
      local_b8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
      *local_b8 = 0;
      uVar14 = (ulonglong)local_b8 & 0xffffffffffc00000;
      if (uVar14 != 0) {
        lVar10 = ((longlong)local_b8 - uVar14 >> 0x10) * 0x50 + 0x80 + uVar14;
        puVar11 = (uint *)(lVar10 - (ulonglong)*(uint *)(lVar10 + 4));
        uVar8 = (ulonglong)puVar11[7];
        if ((*(byte *)((longlong)puVar11 + 0xe) & 2) == 0) {
          if (0x3ffffff < uVar8) {
            uVar8 = (ulonglong)*puVar11 << 0x10;
          }
        }
        else {
          uVar15 = uVar8;
          if (0x3ffffff < uVar8) {
            uVar15 = (ulonglong)*puVar11 << 0x10;
          }
          if (0x3ffffff < uVar8) {
            uVar8 = (ulonglong)*puVar11 << 0x10;
          }
          uVar8 = uVar8 - ((longlong)local_b8 -
                          (((longlong)((longlong)puVar11 + (-0x80 - uVar14)) / 0x50) * 0x10000 +
                          uVar14)) % uVar15;
        }
      }
      local_a8 = CONCAT44(local_a8._4_4_,(int)uVar8);
    }
    uVar9 = (uint)uVar8;
    local_res18 = 0;
    lVar10 = 0;
    puVar7 = local_b8;
    uVar5 = 0;
    uVar17 = 0;
    if (0 < (longlong)(int)uVar13) {
      do {
        uVar9 = (uint)uVar8;
        uVar5 = uVar17;
        if (local_f0 <= local_res18) break;
        cVar1 = local_f8[lVar10];
        uVar5 = uVar17 + 1;
        if (uVar5 != 0) {
          uVar4 = uVar17 + 2;
          if (puVar7 == (undefined1 *)0x0) {
            if ((int)uVar4 < 0x10) {
              uVar4 = 0x10;
            }
            puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
            *puVar7 = 0;
          }
          else {
            if (uVar4 <= uVar9) goto LAB_18018d59d;
            puVar7 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar7,uVar4,0x10,0x13);
          }
          uVar14 = (ulonglong)puVar7 & 0xffffffffffc00000;
          if (uVar14 == 0) {
            uVar8 = 0;
          }
          else {
            lVar12 = ((longlong)puVar7 - uVar14 >> 0x10) * 0x50 + 0x80 + uVar14;
            puVar11 = (uint *)(lVar12 - (ulonglong)*(uint *)(lVar12 + 4));
            if ((*(byte *)((longlong)puVar11 + 0xe) & 2) == 0) {
              uVar8 = (ulonglong)puVar11[7];
              if (0x3ffffff < uVar8) {
                uVar8 = (ulonglong)*puVar11 << 0x10;
              }
            }
            else {
              uVar8 = (ulonglong)puVar11[7];
              if (uVar8 < 0x4000000) {
                uVar15 = (ulonglong)puVar11[7];
              }
              else {
                uVar15 = (ulonglong)*puVar11 << 0x10;
              }
              if (0x3ffffff < uVar8) {
                uVar8 = (ulonglong)*puVar11 << 0x10;
              }
              uVar8 = uVar8 - ((longlong)puVar7 -
                              (((longlong)((longlong)puVar11 + (-0x80 - uVar14)) / 0x50) * 0x10000 +
                              uVar14)) % uVar15;
            }
          }
          local_a8 = CONCAT44(local_a8._4_4_,(int)uVar8);
          uVar8 = uVar8 & 0xffffffff;
          local_b8 = puVar7;
        }
LAB_18018d59d:
        uVar9 = (uint)uVar8;
        puVar7[uVar17] = cVar1;
        puVar7[uVar5] = 0;
        local_res18 = local_res18 + 1;
        lVar10 = lVar10 + 1;
        uVar17 = uVar5;
        local_b0 = uVar5;
      } while (lVar10 < (int)uVar13);
    }
    if (local_d8 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    uVar13 = local_f0;
    local_c8 = (ulonglong)uVar9;
    local_b0 = 0;
    local_b8 = (undefined1 *)0x0;
    local_a8 = 0;
    local_c0 = rglString_base::vftable;
    local_res10 = local_res10 + 1;
    uVar8 = 0;
    local_a0 = rglVarString::vftable;
    local_98 = (char *)0x0;
    local_90 = 0;
    local_88 = 0;
    iVar3 = local_f0 - local_res10;
    if ((int)(local_f0 - local_res10) < (int)(local_f0 - local_res10)) {
      iVar3 = local_f0 - local_res10;
    }
    uVar14 = uVar8;
    local_d8 = puVar7;
    local_d0 = uVar5;
    if (iVar3 != -1) {
      iVar3 = iVar3 + 2;
      if (iVar3 < 0x10) {
        iVar3 = 0x10;
      }
      local_98 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
      *local_98 = '\0';
      uVar15 = (ulonglong)local_98 & 0xffffffffffc00000;
      if (uVar15 != 0) {
        lVar10 = ((longlong)local_98 - uVar15 >> 0x10) * 0x50 + 0x80 + uVar15;
        puVar11 = (uint *)(lVar10 - (ulonglong)*(uint *)(lVar10 + 4));
        uVar14 = (ulonglong)puVar11[7];
        if ((*(byte *)((longlong)puVar11 + 0xe) & 2) == 0) {
          if (0x3ffffff < uVar14) {
            uVar14 = (ulonglong)*puVar11 << 0x10;
          }
        }
        else {
          uVar16 = uVar14;
          if (0x3ffffff < uVar14) {
            uVar16 = (ulonglong)*puVar11 << 0x10;
          }
          if (0x3ffffff < uVar14) {
            uVar14 = (ulonglong)*puVar11 << 0x10;
          }
          uVar14 = uVar14 - ((longlong)local_98 -
                            (((longlong)((longlong)puVar11 + (-0x80 - uVar15)) / 0x50) * 0x10000 +
                            uVar15)) % uVar16;
        }
      }
      local_88 = CONCAT44(local_88._4_4_,(int)uVar14);
    }
    uVar17 = (uint)uVar14;
    uVar5 = 0;
    pcVar6 = local_98;
    while (local_res20 = local_res20 + 1, local_res20 < (int)uVar13) {
      uVar17 = (uint)uVar14;
      uVar5 = (uint)uVar8;
      if (local_f0 <= local_res10) break;
      cVar1 = local_f8[local_res20];
      uVar9 = uVar5 + 1;
      if (uVar9 != 0) {
        uVar5 = uVar5 + 2;
        if (pcVar6 == (char *)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *pcVar6 = '\0';
        }
        else {
          if (uVar5 <= uVar17) goto LAB_18018d8b3;
          pcVar6 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar6,uVar5,0x10,0x13);
        }
        uVar15 = (ulonglong)pcVar6 & 0xffffffffffc00000;
        if (uVar15 == 0) {
          uVar14 = 0;
        }
        else {
          lVar10 = ((longlong)pcVar6 - uVar15 >> 0x10) * 0x50 + 0x80 + uVar15;
          puVar11 = (uint *)(lVar10 - (ulonglong)*(uint *)(lVar10 + 4));
          if ((*(byte *)((longlong)puVar11 + 0xe) & 2) == 0) {
            uVar14 = (ulonglong)puVar11[7];
            if (0x3ffffff < uVar14) {
              uVar14 = (ulonglong)*puVar11 << 0x10;
            }
          }
          else {
            uVar14 = (ulonglong)puVar11[7];
            if (uVar14 < 0x4000000) {
              uVar16 = (ulonglong)puVar11[7];
            }
            else {
              uVar16 = (ulonglong)*puVar11 << 0x10;
            }
            if (0x3ffffff < uVar14) {
              uVar14 = (ulonglong)*puVar11 << 0x10;
            }
            uVar14 = uVar14 - ((longlong)pcVar6 -
                              (((longlong)((longlong)puVar11 + (-0x80 - uVar15)) / 0x50) * 0x10000 +
                              uVar15)) % uVar16;
          }
        }
        local_88 = CONCAT44(local_88._4_4_,(int)uVar14);
        uVar14 = uVar14 & 0xffffffff;
        local_98 = pcVar6;
      }
LAB_18018d8b3:
      uVar17 = (uint)uVar14;
      pcVar6[uVar8] = cVar1;
      pcVar6[uVar9] = '\0';
      uVar8 = (ulonglong)uVar9;
      local_res10 = local_res10 + 1;
      uVar5 = uVar9;
      local_90 = uVar9;
    }
    if (local_f8 != (char *)0x0) {
      FUN_18074b280();
    }
    local_e8 = (ulonglong)uVar17;
    local_90 = 0;
    local_98 = (char *)0x0;
    local_88 = 0;
    local_a0 = rglString_base::vftable;
    local_f8 = pcVar6;
    local_f0 = uVar5;
    lVar10 = command_list_find_by_name(local_60,&local_e0);
  }
  lVar10 = command_list_find_by_name(lVar10,&local_100);
LAB_18018d986:
  local_e0 = rglVarString::vftable;
  if (local_d8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_d8 = (undefined1 *)0x0;
  local_c8 = local_c8 & 0xffffffff00000000;
  local_e0 = rglString_base::vftable;
  local_100 = rglVarString::vftable;
  if (local_f8 != (char *)0x0) {
    FUN_18074b280();
  }
  return lVar10;
}




/* FUN_18018d9e0 @ 0x18018d9e0 */

longlong * FUN_18018d9e0(longlong *param_1,longlong param_2)

{
  char cVar1;
  undefined8 *puVar2;
  bool bVar3;
  uint uVar4;
  undefined1 *_Src;
  ulonglong uVar5;
  undefined1 *puVar6;
  uint uVar7;
  longlong lVar8;
  uint *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  undefined1 *puVar13;
  char *pcVar14;
  char *pcVar15;
  undefined **local_58;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  pcVar15 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar15 = *(char **)(param_2 + 8);
  }
  bVar3 = false;
  if (*pcVar15 != '\0') {
    do {
      puVar6 = (undefined1 *)0x0;
      local_58 = rglVarString::vftable;
      local_40 = 0;
      local_50 = (undefined1 *)0x0;
      local_3c = 0;
      local_48 = 0;
      cVar1 = *pcVar15;
      _Src = puVar6;
      puVar13 = puVar6;
      if (cVar1 != '\0') {
        do {
          pcVar14 = pcVar15;
          if (cVar1 == '\"') {
            bVar3 = !bVar3;
          }
          else {
            if ((!bVar3) && (cVar1 == ' ')) break;
            uVar7 = (int)puVar13 + 1;
            if (uVar7 != 0) {
              uVar4 = (int)puVar13 + 2;
              if (_Src == (undefined1 *)0x0) {
                if ((int)uVar4 < 0x10) {
                  uVar4 = 0x10;
                }
                _Src = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
                *_Src = 0;
              }
              else {
                if (uVar4 <= (uint)puVar6) goto LAB_18018dbce;
                _Src = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Src,uVar4,0x10,0x13);
              }
              uVar10 = (ulonglong)_Src & 0xffffffffffc00000;
              if (uVar10 == 0) {
                puVar6 = (undefined1 *)0x0;
              }
              else {
                lVar8 = ((longlong)_Src - uVar10 >> 0x10) * 0x50 + 0x80 + uVar10;
                puVar9 = (uint *)(lVar8 - (ulonglong)*(uint *)(lVar8 + 4));
                if ((*(byte *)((longlong)puVar9 + 0xe) & 2) == 0) {
                  puVar6 = (undefined1 *)(ulonglong)puVar9[7];
                  if ((undefined1 *)0x3ffffff < puVar6) {
                    puVar6 = (undefined1 *)((ulonglong)*puVar9 << 0x10);
                  }
                }
                else {
                  uVar5 = (ulonglong)puVar9[7];
                  if (uVar5 < 0x4000000) {
                    uVar11 = (ulonglong)puVar9[7];
                  }
                  else {
                    uVar11 = (ulonglong)*puVar9 << 0x10;
                  }
                  if (0x3ffffff < uVar5) {
                    uVar5 = (ulonglong)*puVar9 << 0x10;
                  }
                  puVar6 = (undefined1 *)
                           (uVar5 - ((longlong)_Src -
                                    (((longlong)((longlong)puVar9 + (-0x80 - uVar10)) / 0x50) *
                                     0x10000 + uVar10)) % uVar11);
                }
              }
              local_40 = SUB84(puVar6,0);
              local_50 = _Src;
            }
LAB_18018dbce:
            puVar13[(longlong)_Src] = cVar1;
            _Src[uVar7] = 0;
            puVar13 = (undefined1 *)(ulonglong)uVar7;
            local_48 = uVar7;
          }
          pcVar15 = pcVar14 + 1;
          cVar1 = *pcVar15;
        } while (cVar1 != '\0');
        pcVar15 = pcVar14 + 1;
      }
      puVar2 = (undefined8 *)param_1[1];
      if (puVar2 < (undefined8 *)param_1[2]) {
        param_1[1] = (longlong)(puVar2 + 4);
        *puVar2 = rglString_base::vftable;
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 2) = 0;
        *puVar2 = rglVarString::vftable;
        puVar2[3] = 0;
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 2) = 0;
        iVar12 = (int)puVar13;
        FUN_180722b50(puVar2,puVar13);
        if (iVar12 == 0) {
          if (_Src == (undefined1 *)0x0) goto LAB_18018dc82;
          *(undefined4 *)(puVar2 + 2) = 0;
          if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
            *(undefined1 *)puVar2[1] = 0;
          }
        }
        else {
          memcpy((void *)puVar2[1],_Src,(ulonglong)(iVar12 + 1));
          *(int *)(puVar2 + 2) = iVar12;
        }
        *(undefined4 *)((longlong)puVar2 + 0x1c) = 0;
      }
      else {
        var_string_vector_push_back_b(param_1,&local_58);
        _Src = local_50;
      }
LAB_18018dc82:
      local_58 = rglVarString::vftable;
      if (_Src != (undefined1 *)0x0) {
        FUN_18074b280(_Src);
      }
      local_50 = (undefined1 *)0x0;
      local_40 = 0;
      local_58 = rglString_base::vftable;
    } while (*pcVar15 != '\0');
    if (bVar3) {
      FUN_180722320("Command line parse error: Expected quotes, found end-of-line!");
      vector_destruct_elements_0x20(param_1);
    }
  }
  if (*param_1 != param_1[1]) {
    clear_object_vector(param_1);
  }
  return param_1;
}




/* FUN_18018dd10 @ 0x18018dd10 */

longlong * FUN_18018dd10(undefined8 param_1,longlong *param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined ***pppuVar7;
  undefined1 *_Dst;
  undefined1 *_Dst_00;
  undefined1 *puVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined **ppuVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined **ppuVar17;
  undefined **ppuVar18;
  undefined **local_res8;
  int local_res20;
  undefined **local_130;
  undefined1 *local_128;
  uint local_120;
  undefined8 local_118;
  undefined **local_110;
  undefined1 *puStack_108;
  ulonglong local_100;
  undefined8 local_f8;
  undefined **local_f0;
  void *local_e8;
  uint local_e0;
  undefined8 local_d8;
  undefined **local_d0;
  undefined **ppuStack_c8;
  undefined **local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  longlong local_a8;
  uint local_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_70;
  undefined8 local_68;
  longlong local_60 [5];
  
  uVar3 = DAT_180d91d80;
  local_68 = 0xfffffffffffffffe;
  ppuVar17 = (undefined **)0x0;
  FUN_180722d50(&local_f0,param_3);
  ppuVar13 = ppuVar17;
  ppuVar18 = ppuVar17;
  if (local_e0 != 0) {
    do {
      if ((byte)(*(char *)((longlong)local_e8 + (longlong)ppuVar18) + 0xbfU) < 0x1a) {
        *(char *)((longlong)local_e8 + (longlong)ppuVar18) =
             *(char *)((longlong)local_e8 + (longlong)ppuVar18) + ' ';
      }
      uVar12 = (int)ppuVar13 + 1;
      ppuVar13 = (undefined **)(ulonglong)uVar12;
      ppuVar18 = (undefined **)((longlong)ppuVar18 + 1);
    } while (uVar12 < local_e0);
  }
  FUN_180722d50(&local_b0,param_3);
  ppuVar13 = ppuVar17;
  ppuVar18 = ppuVar17;
  if (local_a0 != 0) {
    do {
      if ((byte)(*(char *)(local_a8 + (longlong)ppuVar18) + 0xbfU) < 0x1a) {
        *(char *)(local_a8 + (longlong)ppuVar18) = *(char *)(local_a8 + (longlong)ppuVar18) + ' ';
      }
      uVar12 = (int)ppuVar13 + 1;
      ppuVar13 = (undefined **)(ulonglong)uVar12;
      ppuVar18 = (undefined **)((longlong)ppuVar18 + 1);
    } while (uVar12 < local_a0);
  }
  iVar14 = local_e0 - 1;
  lVar6 = (longlong)iVar14;
  if (-1 < iVar14) {
    do {
      if (*(char *)(lVar6 + (longlong)local_e8) == '.') {
        if (iVar14 != -1) {
          lVar6 = FUN_1807250f0(&local_f0,&local_d0,0,iVar14);
          if (local_e8 != (void *)0x0) {
            FUN_18074b280();
          }
          local_e0 = *(uint *)(lVar6 + 0x10);
          local_e8 = *(void **)(lVar6 + 8);
          local_d8 = *(undefined8 *)(lVar6 + 0x18);
          *(undefined4 *)(lVar6 + 0x10) = 0;
          *(undefined8 *)(lVar6 + 8) = 0;
          *(undefined8 *)(lVar6 + 0x18) = 0;
          local_d0 = rglVarString::vftable;
          if (ppuStack_c8 != (undefined **)0x0) {
            FUN_18074b280();
          }
          ppuStack_c8 = (undefined **)0x0;
          local_b8 = 0;
          local_d0 = rglString_base::vftable;
          lVar6 = FUN_1807250f0(&local_b0,&local_d0,iVar14 + 1,local_a0);
          if (local_a8 != 0) {
            FUN_18074b280();
          }
          local_a0 = *(uint *)(lVar6 + 0x10);
          local_a8 = *(longlong *)(lVar6 + 8);
          local_98 = *(ulonglong *)(lVar6 + 0x18);
          *(undefined4 *)(lVar6 + 0x10) = 0;
          *(undefined8 *)(lVar6 + 8) = 0;
          *(undefined8 *)(lVar6 + 0x18) = 0;
          local_d0 = rglVarString::vftable;
          if (ppuStack_c8 != (undefined **)0x0) {
            FUN_18074b280();
          }
          ppuStack_c8 = (undefined **)0x0;
          local_b8 = 0;
          local_d0 = rglString_base::vftable;
          goto LAB_18018de38;
        }
        break;
      }
      iVar14 = iVar14 + -1;
      lVar6 = lVar6 + -1;
    } while (-1 < lVar6);
  }
  (*(code *)local_f0[2])(&local_f0,&DAT_180a6d643);
LAB_18018de38:
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 3;
  lVar6 = FUN_18018d100(uVar3,&local_f0);
  if (lVar6 != 0) {
    local_d0 = (undefined **)0x0;
    ppuStack_c8 = (undefined **)0x0;
    local_c0 = (undefined **)0x0;
    local_b8 = 3;
    pppuVar7 = (undefined ***)command_list_filter_by_substring(lVar6,local_60,&local_b0);
    local_res8 = (undefined **)0x0;
    if (&local_d0 != pppuVar7) {
      local_110 = (undefined **)0x0;
      puStack_108 = (undefined1 *)0x0;
      local_100 = 0;
      local_f8 = CONCAT44((int)(local_f8 >> 0x20),3);
      local_res8 = *pppuVar7;
      *pppuVar7 = (undefined **)0x0;
      ppuVar17 = pppuVar7[1];
      pppuVar7[1] = (undefined **)0x0;
      local_c0 = pppuVar7[2];
      pppuVar7[2] = (undefined **)0x0;
      local_b8 = *(undefined4 *)(pppuVar7 + 3);
      *(undefined4 *)(pppuVar7 + 3) = 3;
      local_d0 = local_res8;
      ppuStack_c8 = ppuVar17;
    }
    if (local_60[0] != 0) {
      FUN_18074b280();
    }
    local_res20 = 0;
    local_90 = (longlong)ppuVar17 - (longlong)local_res8 >> 3;
    if (local_90 != 0) {
      do {
        uVar12 = 0;
        puVar1 = *local_res8;
        local_130 = rglVarString::vftable;
        local_118 = 0;
        _Dst = (undefined1 *)0x0;
        local_128 = (undefined1 *)0x0;
        uVar11 = 0;
        local_120 = 0;
        if (*(int *)(puVar1 + 0x10) == 0) {
LAB_18018e23e:
          if (*(longlong *)(puVar1 + 8) != 0) {
            local_120 = 0;
            if (_Dst != (undefined1 *)0x0) {
              *_Dst = 0;
            }
            local_118 = local_118 & 0xffffffff;
          }
        }
        else {
          iVar14 = *(int *)(puVar1 + 0x10) + 1;
          if (iVar14 < 0x10) {
            iVar14 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,0x13);
          *_Dst = 0;
          local_128 = _Dst;
          uVar12 = FUN_18074b310(_Dst);
          local_118 = CONCAT44(local_118._4_4_,uVar12);
          if (*(int *)(puVar1 + 0x10) == 0) goto LAB_18018e23e;
          memcpy(_Dst,*(void **)(puVar1 + 8),(ulonglong)(*(int *)(puVar1 + 0x10) + 1));
          local_120 = *(uint *)(puVar1 + 0x10);
          uVar11 = (ulonglong)local_120;
          local_118 = CONCAT44(*(undefined4 *)(puVar1 + 0x1c),(undefined4)local_118);
        }
        uVar15 = local_e0;
        _Dst_00 = (undefined1 *)0x0;
        if (0 < (int)local_e0) {
          uVar12 = 0;
          local_110 = rglVarString::vftable;
          local_f8 = 0;
          puStack_108 = (undefined1 *)0x0;
          local_100 = local_100 & 0xffffffff00000000;
          uVar11 = (ulonglong)local_e0;
          puVar8 = _Dst_00;
          if (local_e8 == (void *)0x0) {
LAB_18018e0d0:
            uVar12 = (uint)puVar8;
            if (uVar15 != 0) {
              memcpy(_Dst_00,local_e8,uVar11);
            }
          }
          else if (local_e0 != 0) {
            iVar14 = local_e0 + 1;
            if (iVar14 < 0x10) {
              iVar14 = 0x10;
            }
            _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,0x13);
            *_Dst_00 = 0;
            puStack_108 = _Dst_00;
            puVar8 = (undefined1 *)FUN_18074b310(_Dst_00);
            local_f8 = CONCAT44(local_f8._4_4_,(int)puVar8);
            goto LAB_18018e0d0;
          }
          local_100._0_4_ = uVar15;
          if (_Dst_00 != (undefined1 *)0x0) {
            _Dst_00[uVar11] = 0;
          }
          local_f8 = CONCAT44(local_d8._4_4_,(undefined4)local_f8);
          if (uVar15 + 1 != 0) {
            uVar4 = uVar15 + 2;
            if (_Dst_00 == (undefined1 *)0x0) {
              if ((int)uVar4 < 0x10) {
                uVar4 = 0x10;
              }
              _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
              *_Dst_00 = 0;
            }
            else {
              if (uVar4 <= uVar12) goto LAB_18018e292;
              _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar4,0x10,0x13);
            }
            puStack_108 = _Dst_00;
            uVar5 = FUN_18074b310(_Dst_00);
            local_f8 = CONCAT44(local_f8._4_4_,uVar5);
          }
LAB_18018e292:
          *(undefined2 *)(_Dst_00 + uVar11) = DAT_180adec70;
          local_100 = CONCAT44(local_100._4_4_,uVar15 + 1);
          lVar6 = FUN_180723070(&local_110,&local_88,*local_res8);
          if (_Dst != (undefined1 *)0x0) {
            FUN_18074b280(_Dst);
          }
          local_120 = *(uint *)(lVar6 + 0x10);
          uVar11 = (ulonglong)local_120;
          _Dst = *(undefined1 **)(lVar6 + 8);
          uVar12 = *(uint *)(lVar6 + 0x18);
          local_118 = *(ulonglong *)(lVar6 + 0x18);
          *(undefined4 *)(lVar6 + 0x10) = 0;
          *(undefined8 *)(lVar6 + 8) = 0;
          *(undefined8 *)(lVar6 + 0x18) = 0;
          local_88 = rglVarString::vftable;
          local_128 = _Dst;
          if (local_80 != 0) {
            FUN_18074b280();
          }
          local_80 = 0;
          local_70 = 0;
          local_88 = rglString_base::vftable;
          local_110 = rglVarString::vftable;
          if (_Dst_00 != (undefined1 *)0x0) {
            FUN_18074b280(_Dst_00);
          }
          puStack_108 = (undefined1 *)0x0;
          local_f8 = local_f8 & 0xffffffff00000000;
          local_110 = rglString_base::vftable;
        }
        if (*(int *)(*local_res8 + 0x20) == 0) {
          uVar15 = (int)uVar11 + 1;
          if (uVar15 != 0) {
            uVar4 = (int)uVar11 + 2;
            if (_Dst == (undefined1 *)0x0) {
              if ((int)uVar4 < 0x10) {
                uVar4 = 0x10;
              }
              _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
              *_Dst = 0;
            }
            else {
              if (uVar4 <= uVar12) goto LAB_18018e3e2;
              _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar4,0x10,0x13);
            }
            local_128 = _Dst;
            uVar5 = FUN_18074b310(_Dst);
            local_118 = CONCAT44(local_118._4_4_,uVar5);
          }
LAB_18018e3e2:
          *(undefined2 *)(_Dst + uVar11) = DAT_180adec70;
          local_120 = uVar15;
        }
        uVar11 = param_2[1];
        if (uVar11 < (ulonglong)param_2[2]) {
          param_2[1] = uVar11 + 0x20;
          FUN_180722e70(uVar11,&local_130);
        }
        else {
          lVar6 = (longlong)(uVar11 - *param_2) >> 5;
          if (lVar6 == 0) {
            lVar6 = 1;
LAB_18018e432:
            lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 5,(char)param_2[3]);
            uVar11 = param_2[1];
          }
          else {
            lVar6 = lVar6 * 2;
            if (lVar6 != 0) goto LAB_18018e432;
            lVar9 = 0;
          }
          lVar10 = var_string_move_range(*param_2,uVar11,lVar9);
          FUN_180722e70(lVar10,&local_130);
          puVar2 = (undefined8 *)param_2[1];
          for (puVar16 = (undefined8 *)*param_2; puVar16 != puVar2; puVar16 = puVar16 + 4) {
            (**(code **)*puVar16)(puVar16,0);
          }
          if (*param_2 != 0) {
            FUN_18074b280();
          }
          *param_2 = lVar9;
          param_2[1] = lVar10 + 0x20;
          param_2[2] = lVar9 + lVar6 * 0x20;
        }
        local_130 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_128 = (undefined1 *)0x0;
        local_118 = local_118 & 0xffffffff00000000;
        local_130 = rglString_base::vftable;
        local_res20 = local_res20 + 1;
        local_res8 = local_res8 + 1;
      } while ((ulonglong)(longlong)local_res20 < local_90);
    }
    if (local_d0 != (undefined **)0x0) {
      FUN_18074b280();
    }
  }
  FUN_180191260(*param_2,param_2[1],0);
  local_b0 = rglVarString::vftable;
  if (local_a8 != 0) {
    FUN_18074b280();
  }
  local_a8 = 0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_f0 = rglVarString::vftable;
  if (local_e8 != (void *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}




/* FUN_18018e5b0 @ 0x18018e5b0 */

undefined8 *
FUN_18018e5b0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 local_28 [32];
  
  uVar4 = 0xfffffffffffffffe;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 3;
  uVar3 = 1;
  uVar1 = *param_1;
  uVar2 = FUN_180724280();
  uVar2 = FUN_180722e70(local_28,uVar2);
  command_tree_collect_qualified_names(uVar1,param_2,uVar2,param_4,uVar3,uVar4);
  return param_2;
}




/* FUN_18018e630 @ 0x18018e630 */

undefined8 *
FUN_18018e630(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined **local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  if (*param_1 == 0) {
    if (param_1[1] == 0) {
      if (param_1[2] == 0) {
        uVar1 = FUN_180724280();
        FUN_180722e70(param_2,uVar1);
      }
      else {
        uVar1 = FUN_180724280();
        FUN_180723070(uVar1,param_2,param_1[2]);
      }
    }
    else {
      local_38 = rglVarString::vftable;
      local_20 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_180723470(&local_38,&DAT_180aeb74c,(double)*(float *)param_1[1],param_4,0,
                    0xfffffffffffffffe);
      *param_2 = rglString_base::vftable;
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 2) = 0;
      *param_2 = rglVarString::vftable;
      *(undefined4 *)(param_2 + 2) = local_28;
      param_2[1] = local_30;
      *(undefined4 *)((longlong)param_2 + 0x1c) = local_20._4_4_;
      *(undefined4 *)(param_2 + 3) = (undefined4)local_20;
    }
  }
  else {
    uVar1 = FUN_180724280();
    FUN_180723120(uVar1,param_2,*(undefined4 *)*param_1);
  }
  return param_2;
}




/* FUN_18018e780 @ 0x18018e780 */

void FUN_18018e780(void)

{
  FUN_180190dc0();
  return;
}




/* FUN_18018e7a0 @ 0x18018e7a0 */

void FUN_18018e7a0(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  longlong lVar9;
  byte *pbVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 local_d8 [2];
  undefined **local_d0;
  undefined1 *local_c8;
  uint local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined **local_a8;
  undefined2 *local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined **local_88;
  void *local_80;
  uint local_78;
  uint local_6c;
  undefined **local_68;
  longlong local_60;
  undefined4 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  uVar14 = 0;
  local_b0 = 0;
  if (*(int *)(param_2 + 0x10) < 1) {
    return;
  }
  local_d8[0] = 1;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (undefined2 *)0x0;
  local_98 = 0;
  puVar8 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar8 = 0;
  local_a0 = puVar8;
  uVar5 = FUN_18074b310(puVar8);
  local_90 = CONCAT44(local_90._4_4_,uVar5);
  *puVar8 = DAT_180aeb748;
  *(undefined1 *)(puVar8 + 1) = DAT_180aeb74a;
  local_98 = 2;
  lVar9 = FUN_180723070(&local_a8,&local_68,param_2);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = (undefined1 *)0x0;
  local_c0 = 0;
  local_b0 = 1;
  uVar2 = *(uint *)(lVar9 + 0x10);
  if (*(longlong *)(lVar9 + 8) == 0) {
LAB_18018e8d0:
    if (uVar2 != 0) {
      memcpy(local_c8,*(void **)(lVar9 + 8),(ulonglong)uVar2);
    }
  }
  else if (uVar2 != 0) {
    iVar6 = uVar2 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    local_c8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *local_c8 = 0;
    uVar5 = FUN_18074b310(local_c8);
    local_b8 = CONCAT44(local_b8._4_4_,uVar5);
    goto LAB_18018e8d0;
  }
  if (local_c8 != (undefined1 *)0x0) {
    local_c8[uVar2] = 0;
  }
  local_b8 = CONCAT44(*(undefined4 *)(lVar9 + 0x1c),(uint)local_b8);
  iVar6 = uVar2 + 1;
  local_c0 = uVar2;
  if (iVar6 != 0) {
    uVar7 = uVar2 + 2;
    if (local_c8 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c8 = 0;
    }
    else {
      if (uVar7 <= (uint)local_b8) goto LAB_18018e96a;
      local_c8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c8,uVar7,0x10,0x13);
    }
    uVar5 = FUN_18074b310(local_c8);
    local_b8 = CONCAT44(local_b8._4_4_,uVar5);
  }
LAB_18018e96a:
  *(undefined2 *)(local_c8 + local_c0) = DAT_180ade7e8;
  local_68 = rglVarString::vftable;
  local_c0 = iVar6;
  if (local_60 != 0) {
    FUN_18074b280();
  }
  local_60 = 0;
  local_50 = 0;
  local_68 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  FUN_18074b280(puVar8);
  local_a0 = (undefined2 *)0x0;
  local_90 = local_90 & 0xffffffff00000000;
  local_a8 = rglString_base::vftable;
  local_b0 = 0;
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 < *(undefined4 **)(param_1 + 0x10)) {
    *(undefined4 **)(param_1 + 8) = puVar4 + 10;
    *puVar4 = local_d8[0];
    *(undefined ***)(puVar4 + 2) = rglString_base::vftable;
    *(undefined8 *)(puVar4 + 4) = 0;
    puVar4[6] = 0;
    *(undefined ***)(puVar4 + 2) = rglVarString::vftable;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)(puVar4 + 4) = 0;
    puVar4[6] = 0;
    puVar4[6] = local_c0;
    *(undefined1 **)(puVar4 + 4) = local_c8;
    puVar4[9] = local_b8._4_4_;
    puVar4[8] = (uint)local_b8;
    local_c0 = 0;
    local_c8 = (undefined1 *)0x0;
    local_b8 = 0;
  }
  else {
    FUN_180191050(param_1,local_d8);
  }
  local_d0 = rglVarString::vftable;
  if (local_c8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c8 = (undefined1 *)0x0;
  local_b8 = local_b8 & 0xffffffff00000000;
  local_d0 = rglString_base::vftable;
  lVar9 = *(longlong *)(param_1 + 0x40);
  uVar16 = *(longlong *)(param_1 + 0x48) - lVar9 >> 5;
  if (uVar16 != 0) {
    iVar6 = *(int *)(param_2 + 0x10);
    uVar15 = uVar14;
    do {
      iVar3 = *(int *)(lVar9 + 0x10 + uVar15);
      iVar13 = (int)uVar14;
      iVar11 = iVar6;
      if (iVar3 == iVar6) {
        if (iVar3 != 0) {
          pbVar10 = *(byte **)(lVar9 + 8 + uVar15);
          lVar12 = *(longlong *)(param_2 + 8) - (longlong)pbVar10;
          do {
            pbVar1 = pbVar10 + lVar12;
            iVar11 = (uint)*pbVar10 - (uint)*pbVar1;
            if (iVar11 != 0) break;
            pbVar10 = pbVar10 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18018eabd:
        if (iVar11 == 0) {
          if (iVar13 != -1) {
            clear_object_vector(param_1 + 0x40,(longlong)iVar13 * 0x20 + lVar9);
          }
          break;
        }
      }
      else if (iVar3 == 0) goto LAB_18018eabd;
      uVar14 = (ulonglong)(iVar13 + 1U);
      uVar15 = uVar15 + 0x20;
    } while ((ulonglong)(longlong)(int)(iVar13 + 1U) < uVar16);
  }
  if (*(ulonglong *)(param_1 + 0x48) < *(ulonglong *)(param_1 + 0x50)) {
    *(ulonglong *)(param_1 + 0x48) = *(ulonglong *)(param_1 + 0x48) + 0x20;
    FUN_180722e70();
  }
  else {
    var_string_vector_push_back_b(param_1 + 0x40,param_2);
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  cmdline_handle_unknown_option();
  local_d8[0] = 0;
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = (undefined1 *)0x0;
  local_c0 = 0;
  local_b0 = 2;
  if (local_80 == (void *)0x0) {
LAB_18018eb9b:
    if (local_78 != 0) {
      memcpy(local_c8,local_80,(ulonglong)local_78);
    }
  }
  else if (local_78 != 0) {
    iVar6 = local_78 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    local_c8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *local_c8 = 0;
    uVar5 = FUN_18074b310(local_c8);
    local_b8 = CONCAT44(local_b8._4_4_,uVar5);
    goto LAB_18018eb9b;
  }
  local_c0 = local_78;
  if (local_c8 != (undefined1 *)0x0) {
    local_c8[local_78] = 0;
  }
  local_b8._4_4_ = local_6c;
  iVar6 = local_78 + 1;
  if (iVar6 != 0) {
    local_78 = local_78 + 2;
    if (local_c8 == (undefined1 *)0x0) {
      if ((int)local_78 < 0x10) {
        local_78 = 0x10;
      }
      local_c8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)local_78,0x13);
      *local_c8 = 0;
    }
    else {
      if (local_78 <= (uint)local_b8) goto LAB_18018ec29;
      local_c8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c8,local_78,0x10,0x13);
    }
    local_b8._0_4_ = FUN_18074b310(local_c8);
  }
LAB_18018ec29:
  *(undefined2 *)(local_c8 + local_c0) = DAT_180ade7e8;
  local_b0 = 0;
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 < *(undefined4 **)(param_1 + 0x10)) {
    *(undefined4 **)(param_1 + 8) = puVar4 + 10;
    *puVar4 = local_d8[0];
    *(undefined ***)(puVar4 + 2) = rglString_base::vftable;
    *(undefined8 *)(puVar4 + 4) = 0;
    puVar4[6] = 0;
    *(undefined ***)(puVar4 + 2) = rglVarString::vftable;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)(puVar4 + 4) = 0;
    puVar4[6] = 0;
    puVar4[6] = iVar6;
    *(undefined1 **)(puVar4 + 4) = local_c8;
    puVar4[9] = local_b8._4_4_;
    puVar4[8] = (uint)local_b8;
    local_c0 = 0;
    local_c8 = (undefined1 *)0x0;
    local_b8._0_4_ = 0;
    local_b8._4_4_ = 0;
  }
  else {
    local_c0 = iVar6;
    FUN_180191050(param_1,local_d8);
  }
  local_d0 = rglVarString::vftable;
  if (local_c8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c8 = (undefined1 *)0x0;
  local_b8 = (ulonglong)local_b8._4_4_ << 0x20;
  local_d0 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18018ed20 @ 0x18018ed20 */

void FUN_18018ed20(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_68 [2];
  undefined **local_60;
  undefined1 *local_58;
  uint local_50;
  undefined8 local_48;
  
  lVar2 = DAT_180d91d50;
  local_68[0] = 0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (undefined1 *)0x0;
  local_50 = 0;
  uVar4 = *(uint *)(param_2 + 0x10);
  if (*(longlong *)(param_2 + 8) == 0) {
LAB_18018edcb:
    if (uVar4 != 0) {
      memcpy(local_58,*(void **)(param_2 + 8),(ulonglong)uVar4);
    }
  }
  else if (uVar4 != 0) {
    iVar5 = uVar4 + 1;
    if ((int)(uVar4 + 1) < 0x10) {
      iVar5 = 0x10;
    }
    local_58 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_58 = 0;
    uVar3 = FUN_18074b310(local_58);
    local_48 = CONCAT44(local_48._4_4_,uVar3);
    goto LAB_18018edcb;
  }
  if (local_58 != (undefined1 *)0x0) {
    local_58[uVar4] = 0;
  }
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  iVar5 = uVar4 + 1;
  local_50 = uVar4;
  local_48._4_4_ = uVar3;
  if (iVar5 != 0) {
    uVar4 = uVar4 + 2;
    if (local_58 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_58 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_58 = 0;
    }
    else {
      if (uVar4 <= (uint)local_48) goto LAB_18018ee64;
      local_58 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar4,0x10,0x13);
    }
    local_48._0_4_ = FUN_18074b310(local_58);
  }
LAB_18018ee64:
  *(undefined2 *)(local_58 + local_50) = DAT_180ade7e8;
  puVar1 = *(undefined4 **)(lVar2 + 8);
  if (puVar1 < *(undefined4 **)(lVar2 + 0x10)) {
    *(undefined4 **)(lVar2 + 8) = puVar1 + 10;
    *puVar1 = local_68[0];
    *(undefined ***)(puVar1 + 2) = rglString_base::vftable;
    *(undefined8 *)(puVar1 + 4) = 0;
    puVar1[6] = 0;
    *(undefined ***)(puVar1 + 2) = rglVarString::vftable;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 4) = 0;
    puVar1[6] = 0;
    puVar1[6] = iVar5;
    *(undefined1 **)(puVar1 + 4) = local_58;
    puVar1[9] = local_48._4_4_;
    puVar1[8] = (uint)local_48;
    local_50 = 0;
    local_58 = (undefined1 *)0x0;
    local_48._0_4_ = 0;
    local_48._4_4_ = 0;
  }
  else {
    local_50 = iVar5;
    FUN_180191050(lVar2,local_68);
  }
  local_60 = rglVarString::vftable;
  if (local_58 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18018ef30 @ 0x18018ef30 */

void FUN_18018ef30(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 **ppuVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  uint *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  longlong *plVar22;
  uint *puVar23;
  undefined1 *puVar24;
  undefined8 *puVar25;
  uint uVar26;
  undefined1 *puVar27;
  bool bVar28;
  undefined4 uVar29;
  undefined8 *local_res8;
  longlong *local_res10;
  ulonglong local_res18;
  undefined8 *local_res20;
  undefined4 local_110;
  undefined **local_108;
  char *local_100;
  uint local_f8;
  undefined4 local_f0;
  undefined8 *local_e8;
  undefined8 *puStack_e0;
  undefined8 *local_d8;
  undefined4 local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined **local_a0;
  longlong local_98;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  
  local_80 = 0xfffffffffffffffe;
  plVar22 = (longlong *)(param_1 + 0x20);
  local_res10 = plVar22;
  vector_destruct_elements_0x20(plVar22);
  if (*(char *)(param_1 + 0x74) == '\0') {
    uVar13 = 0;
    lVar11 = *(longlong *)(param_1 + 0x40);
    uVar19 = uVar13;
    if (*(longlong *)(param_1 + 0x48) - lVar11 >> 5 != 0) {
      do {
        if (*(ulonglong *)(param_1 + 0x28) < *(ulonglong *)(param_1 + 0x30)) {
          *(ulonglong *)(param_1 + 0x28) = *(ulonglong *)(param_1 + 0x28) + 0x20;
          FUN_180722e70();
        }
        else {
          var_string_vector_push_back_b(plVar22,uVar13 * 0x20 + lVar11);
        }
        uVar26 = (int)uVar19 + 1;
        lVar11 = *(longlong *)(param_1 + 0x40);
        uVar13 = (ulonglong)(int)uVar26;
        uVar19 = (ulonglong)uVar26;
      } while (uVar13 < (ulonglong)(*(longlong *)(param_1 + 0x48) - lVar11 >> 5));
    }
  }
  else {
    FUN_180722ca0(&local_a0);
    local_e8 = (undefined8 *)0x0;
    puStack_e0 = (undefined8 *)0x0;
    puVar27 = (undefined1 *)0x0;
    uVar26 = 0;
    local_d8 = (undefined8 *)0x0;
    local_d0 = 3;
    local_c0 = (undefined8 *)0x0;
    puStack_b8 = (undefined8 *)0x0;
    local_b0 = 0;
    local_a8 = 3;
    local_res8 = (undefined8 *)CONCAT62(local_res8._2_6_,0x3b);
    if (local_98 != 0) {
      string_split_by_delimiters(&local_a0,&local_c0,&local_res8);
    }
    puVar15 = puStack_b8;
    FUN_180722e70(&local_108,puStack_b8 + -4);
    if (local_f8 != 0) {
      pcVar3 = local_100;
      puVar6 = puVar27;
      puVar17 = puVar27;
      uVar21 = uVar26;
      if (local_f8 != 1) {
        do {
          uVar21 = (uint)puVar17;
          if (*pcVar3 != '\n') break;
          uVar21 = uVar21 + 1;
          uVar12 = (int)puVar6 + 1;
          pcVar3 = pcVar3 + 1;
          puVar6 = (undefined1 *)(ulonglong)uVar12;
          puVar17 = (undefined1 *)(ulonglong)uVar21;
        } while (uVar12 < local_f8 - 1);
      }
      if (local_f8 != 1) {
        puVar6 = puVar27;
        puVar17 = puVar27;
        do {
          puVar6[(longlong)local_100] = (puVar6 + (int)uVar21)[(longlong)local_100];
          uVar12 = (int)puVar17 + 1;
          puVar17 = (undefined1 *)(ulonglong)uVar12;
          puVar6 = puVar6 + 1;
        } while (uVar12 < local_f8 - 1);
      }
      local_f8 = local_f8 - uVar21;
      local_100[local_f8] = '\0';
      if (local_f8 != 0) {
        pcVar3 = local_100;
        puVar6 = puVar27;
        puVar17 = puVar27;
        uVar21 = uVar26;
        if (local_f8 != 1) {
          do {
            uVar21 = (uint)puVar17;
            if (*pcVar3 != ' ') break;
            uVar21 = uVar21 + 1;
            uVar12 = (int)puVar6 + 1;
            pcVar3 = pcVar3 + 1;
            puVar6 = (undefined1 *)(ulonglong)uVar12;
            puVar17 = (undefined1 *)(ulonglong)uVar21;
          } while (uVar12 < local_f8 - 1);
        }
        if (local_f8 != 1) {
          puVar6 = puVar27;
          puVar17 = puVar27;
          do {
            puVar6[(longlong)local_100] = (puVar6 + (int)uVar21)[(longlong)local_100];
            uVar12 = (int)puVar17 + 1;
            puVar17 = (undefined1 *)(ulonglong)uVar12;
            puVar6 = puVar6 + 1;
          } while (uVar12 < local_f8 - 1);
        }
        local_f8 = local_f8 - uVar21;
        local_100[local_f8] = '\0';
        if (local_f8 != 0) {
          lVar11 = (longlong)(int)(local_f8 - 1);
          puVar6 = puVar27;
          uVar21 = uVar26;
          if (0 < (int)(local_f8 - 1)) {
            do {
              uVar21 = (uint)puVar6;
              if (local_100[lVar11] != ' ') break;
              uVar21 = uVar21 + 1;
              puVar6 = (undefined1 *)(ulonglong)uVar21;
              lVar11 = lVar11 + -1;
            } while (0 < lVar11);
          }
          local_f8 = local_f8 - uVar21;
          local_100[local_f8] = '\0';
        }
      }
    }
    uVar29 = FUN_1807251e0(&local_108);
    ppuVar4 = (undefined8 **)FUN_18018dd10(uVar29,&local_70,&local_108);
    local_res20 = local_e8;
    puVar16 = local_e8;
    puVar25 = puStack_e0;
    local_c8 = puStack_e0;
    puVar1 = local_70;
    if (&local_e8 != ppuVar4) {
      vector_polymorphic_destroy(&local_e8);
      local_res20 = *ppuVar4;
      *ppuVar4 = local_e8;
      local_c8 = ppuVar4[1];
      ppuVar4[1] = puStack_e0;
      puVar1 = ppuVar4[2];
      ppuVar4[2] = local_d8;
      uVar29 = *(undefined4 *)(ppuVar4 + 3);
      *(undefined4 *)(ppuVar4 + 3) = local_d0;
      puVar16 = local_res20;
      puVar25 = local_c8;
      local_d8 = puVar1;
      local_d0 = uVar29;
      puVar1 = local_70;
      puStack_e0 = local_c8;
      local_e8 = local_res20;
    }
    for (; puVar2 = puStack_e0, puVar14 = local_e8, local_e8 = puVar16, puStack_e0 = puVar25,
        puVar1 != local_68; puVar1 = puVar1 + 4) {
      (**(code **)*puVar1)(puVar1,0);
      puVar16 = local_e8;
      puVar25 = puStack_e0;
      puStack_e0 = puVar2;
      local_e8 = puVar14;
    }
    if (local_70 != (undefined8 *)0x0) {
      FUN_18074b280();
    }
    local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
    local_res18 = (longlong)puVar2 - (longlong)puVar14 >> 5;
    if (local_res18 != 0) {
      lVar11 = (longlong)puVar15 - (longlong)local_c0 >> 5;
      plVar22 = puVar14 + 1;
      do {
        puVar6 = puVar27;
        puVar17 = puVar27;
        uVar21 = uVar26;
        if (lVar11 != 1) {
          puVar23 = (uint *)(local_c0 + 2);
          puVar8 = puVar27;
          puVar7 = puVar27;
          puVar24 = puVar27;
          do {
            uVar12 = (uint)puVar17;
            puVar15 = local_c0 + (longlong)puVar8 * 4;
            FUN_1807252b0(puVar15,10);
            FUN_1807252b0(puVar15,0x20);
            uVar21 = *puVar23;
            if (uVar21 != 0) {
              uVar9 = uVar26;
              if (0 < (int)(uVar21 - 1)) {
                lVar5 = (longlong)(int)(uVar21 - 1);
                puVar8 = puVar27;
                do {
                  uVar9 = (uint)puVar8;
                  if (*(char *)(*(longlong *)(puVar23 + -2) + lVar5) != ' ') break;
                  uVar9 = uVar9 + 1;
                  puVar8 = (undefined1 *)(ulonglong)uVar9;
                  lVar5 = lVar5 + -1;
                } while (0 < lVar5);
              }
              *puVar23 = uVar21 - uVar9;
              *(undefined1 *)((ulonglong)(uVar21 - uVar9) + *(longlong *)(puVar23 + -2)) = 0;
            }
            FUN_1807251e0(puVar15);
            if (0 < (int)*puVar23) {
              uVar12 = *puVar23 + uVar12;
              if (uVar12 != 0) {
                uVar21 = uVar12 + 1;
                if (puVar6 == (undefined1 *)0x0) {
                  if ((int)uVar21 < 0x10) {
                    uVar21 = 0x10;
                  }
                  puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
                  *puVar6 = 0;
                  uVar19 = FUN_18074b310(puVar6);
                  puVar7 = (undefined1 *)(uVar19 & 0xffffffff);
                }
                else if ((uint)puVar7 < uVar21) {
                  puVar6 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar6,uVar21,0x10,0x13);
                  puVar7 = (undefined1 *)FUN_18074b310(puVar6);
                }
              }
              memcpy(puVar17 + (longlong)puVar6,*(void **)(puVar23 + -2),
                     (longlong)(int)(*puVar23 + 1));
            }
            uVar9 = uVar12 + 1;
            if (uVar9 != 0) {
              uVar21 = uVar12 + 2;
              if (puVar6 == (undefined1 *)0x0) {
                if ((int)uVar21 < 0x10) {
                  uVar21 = 0x10;
                }
                puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
                *puVar6 = 0;
                uVar19 = (ulonglong)puVar6 & 0xffffffffffc00000;
                puVar7 = puVar27;
                if (uVar19 != 0) {
                  lVar5 = ((longlong)puVar6 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
                  puVar18 = (uint *)(lVar5 - (ulonglong)*(uint *)(lVar5 + 4));
                  if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
                    puVar7 = (undefined1 *)(ulonglong)puVar18[7];
                    if ((undefined1 *)0x3ffffff < (undefined1 *)(ulonglong)puVar18[7]) {
                      puVar7 = (undefined1 *)((ulonglong)*puVar18 << 0x10);
                    }
                  }
                  else {
                    uVar13 = (ulonglong)puVar18[7];
                    if (uVar13 < 0x4000000) {
                      uVar20 = (ulonglong)puVar18[7];
                    }
                    else {
                      uVar20 = (ulonglong)*puVar18 << 0x10;
                    }
                    if (0x3ffffff < uVar13) {
                      uVar13 = (ulonglong)*puVar18 << 0x10;
                    }
                    puVar7 = (undefined1 *)
                             (uVar13 - ((longlong)puVar6 -
                                       (((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50) *
                                        0x10000 + uVar19)) % uVar20);
                  }
                }
                puVar7 = (undefined1 *)((ulonglong)puVar7 & 0xffffffff);
              }
              else if ((uint)puVar7 < uVar21) {
                puVar6 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar6,uVar21,0x10,0x13);
                uVar21 = FUN_18074b310(puVar6);
                puVar7 = (undefined1 *)(ulonglong)uVar21;
              }
            }
            puVar6[uVar12] = 0x3b;
            puVar6[uVar9] = 0;
            if (uVar12 != 0xfffffffe) {
              uVar21 = uVar12 + 3;
              if (puVar6 == (undefined1 *)0x0) {
                if ((int)uVar21 < 0x10) {
                  uVar21 = 0x10;
                }
                puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
                *puVar6 = 0;
                uVar19 = (ulonglong)puVar6 & 0xffffffffffc00000;
                puVar7 = puVar27;
                if (uVar19 != 0) {
                  lVar5 = ((longlong)puVar6 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
                  puVar18 = (uint *)(lVar5 - (ulonglong)*(uint *)(lVar5 + 4));
                  if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
                    puVar7 = (undefined1 *)(ulonglong)puVar18[7];
                    if ((undefined1 *)0x3ffffff < (undefined1 *)(ulonglong)puVar18[7]) {
                      puVar7 = (undefined1 *)((ulonglong)*puVar18 << 0x10);
                    }
                  }
                  else {
                    uVar13 = (ulonglong)puVar18[7];
                    if (uVar13 < 0x4000000) {
                      uVar20 = (ulonglong)puVar18[7];
                    }
                    else {
                      uVar20 = (ulonglong)*puVar18 << 0x10;
                    }
                    if (0x3ffffff < uVar13) {
                      uVar13 = (ulonglong)*puVar18 << 0x10;
                    }
                    puVar7 = (undefined1 *)
                             (uVar13 - ((longlong)puVar6 -
                                       (((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50) *
                                        0x10000 + uVar19)) % uVar20);
                  }
                }
                puVar7 = (undefined1 *)((ulonglong)puVar7 & 0xffffffff);
              }
              else if ((uint)puVar7 < uVar21) {
                puVar6 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar6,uVar21,0x10,0x13);
                uVar21 = FUN_18074b310(puVar6);
                puVar7 = (undefined1 *)(ulonglong)uVar21;
              }
            }
            uVar21 = (uint)puVar7;
            puVar6[uVar9] = 0x20;
            puVar17 = (undefined1 *)(ulonglong)(uVar12 + 2);
            puVar17[(longlong)puVar6] = 0;
            uVar12 = (int)puVar24 + 1;
            puVar24 = (undefined1 *)(ulonglong)uVar12;
            puVar23 = puVar23 + 8;
            puVar8 = (undefined1 *)(longlong)(int)uVar12;
          } while (puVar8 < (undefined1 *)(lVar11 + -1));
        }
        if (0 < (int)plVar22[1]) {
          uVar12 = (int)plVar22[1] + (int)puVar17;
          if (uVar12 != 0) {
            uVar9 = uVar12 + 1;
            if (puVar6 == (undefined1 *)0x0) {
              if ((int)uVar9 < 0x10) {
                uVar9 = 0x10;
              }
              puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
              *puVar6 = 0;
            }
            else {
              if (uVar9 <= uVar21) goto LAB_18018f6e3;
              puVar6 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar6,uVar9,0x10,0x13);
            }
            FUN_18074b310(puVar6);
          }
LAB_18018f6e3:
          memcpy(puVar17 + (longlong)puVar6,(void *)*plVar22,(longlong)((int)plVar22[1] + 1));
          puVar17 = (undefined1 *)(ulonglong)uVar12;
        }
        if (puVar6 != (undefined1 *)0x0) {
          FUN_180722b50(plVar22 + -1,puVar17);
        }
        if ((int)puVar17 != 0) {
          memcpy((void *)*plVar22,puVar6,(size_t)puVar17);
        }
        *(int *)(plVar22 + 1) = (int)puVar17;
        if (*plVar22 != 0) {
          puVar17[*plVar22] = 0;
        }
        *(undefined4 *)((longlong)plVar22 + 0x14) = 0;
        if (puVar6 != (undefined1 *)0x0) {
          FUN_18074b280(puVar6);
        }
        iVar10 = (int)local_res8 + 1;
        local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,iVar10);
        plVar22 = plVar22 + 4;
        puVar14 = local_res20;
      } while ((ulonglong)(longlong)iVar10 < local_res18);
    }
    local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
    if (local_res18 != 0) {
      puVar14 = puVar14 + 1;
      puVar6 = puVar27;
      do {
        iVar10 = (int)puVar6;
        puVar6 = &DAT_180a6d643;
        if ((undefined1 *)*puVar14 != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)*puVar14;
        }
        local_110 = 0;
        puVar17 = puVar27;
        puVar8 = puVar27;
        if (puVar6 != (undefined1 *)0x0) {
          puVar17 = (undefined1 *)0xffffffffffffffff;
          do {
            puVar8 = puVar17;
            puVar17 = puVar8 + 1;
          } while (puVar6[(longlong)puVar17] != '\0');
          if ((int)puVar17 == 0) {
            puVar17 = (undefined1 *)0x0;
            puVar8 = (undefined1 *)0x0;
          }
          else {
            uVar21 = (int)puVar8 + 2;
            uVar26 = uVar21;
            if ((int)uVar21 < 0x10) {
              uVar26 = 0x10;
            }
            puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar26,"lue!");
            *puVar8 = 0;
            local_110 = FUN_18074b310(puVar8);
            memcpy(puVar8,puVar6,(ulonglong)uVar21);
            iVar10 = (int)local_res8;
          }
        }
        plVar22 = local_res10;
        puVar15 = (undefined8 *)local_res10[1];
        if (puVar15 < (undefined8 *)local_res10[2]) {
          local_res10[1] = (longlong)(puVar15 + 4);
          *puVar15 = rglString_base::vftable;
          puVar15[1] = 0;
          *(undefined4 *)(puVar15 + 2) = 0;
          *puVar15 = rglVarString::vftable;
          *(int *)(puVar15 + 2) = (int)puVar17;
          puVar15[1] = puVar8;
          *(undefined4 *)((longlong)puVar15 + 0x1c) = 0;
          *(undefined4 *)(puVar15 + 3) = local_110;
          local_res8 = puVar15;
        }
        else {
          lVar11 = *local_res10;
          lVar5 = (longlong)puVar15 - lVar11 >> 5;
          if (lVar5 == 0) {
            lVar5 = 1;
LAB_18018f906:
            puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 << 5,(char)local_res10[3]);
            puVar15 = (undefined8 *)plVar22[1];
            lVar11 = *plVar22;
          }
          else {
            lVar5 = lVar5 * 2;
            puVar6 = puVar27;
            if (lVar5 != 0) goto LAB_18018f906;
          }
          local_78 = (undefined8 *)var_string_move_range(lVar11,puVar15,puVar6);
          *local_78 = rglString_base::vftable;
          local_78[1] = 0;
          *(undefined4 *)(local_78 + 2) = 0;
          *local_78 = rglVarString::vftable;
          *(int *)(local_78 + 2) = (int)puVar17;
          local_78[1] = puVar8;
          *(undefined4 *)((longlong)local_78 + 0x1c) = 0;
          *(undefined4 *)(local_78 + 3) = local_110;
          puVar25 = local_78 + 4;
          puVar15 = (undefined8 *)plVar22[1];
          puVar16 = (undefined8 *)*plVar22;
          if (puVar16 != puVar15) {
            do {
              (**(code **)*puVar16)(puVar16,0);
              puVar16 = puVar16 + 4;
            } while (puVar16 != puVar15);
            puVar16 = (undefined8 *)*local_res10;
          }
          plVar22 = local_res10;
          if (puVar16 != (undefined8 *)0x0) {
            FUN_18074b280(puVar16);
          }
          *plVar22 = (longlong)puVar6;
          plVar22[1] = (longlong)puVar25;
          plVar22[2] = (longlong)(puVar6 + lVar5 * 0x20);
          iVar10 = (int)local_res8;
        }
        uVar26 = iVar10 + 1;
        puVar6 = (undefined1 *)(ulonglong)uVar26;
        local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,uVar26);
        puVar14 = puVar14 + 4;
      } while ((ulonglong)(longlong)(int)uVar26 < local_res18);
    }
    local_108 = rglVarString::vftable;
    if (local_100 != (char *)0x0) {
      FUN_18074b280();
    }
    puVar25 = puStack_b8;
    puVar16 = local_c0;
    local_100 = (char *)0x0;
    local_f0 = 0;
    local_108 = rglString_base::vftable;
    for (puVar15 = local_c0; puVar15 != puVar25; puVar15 = puVar15 + 4) {
      (**(code **)*puVar15)(puVar15,0);
    }
    puVar15 = local_res20;
    puVar25 = local_res20;
    puVar1 = local_c8;
    if (puVar16 != (undefined8 *)0x0) {
      FUN_18074b280(puVar16);
      puVar15 = local_res20;
      puVar25 = local_res20;
      puVar1 = local_c8;
    }
    for (; puVar14 = local_c8, puVar16 = local_res20, puVar15 != local_c8; puVar15 = puVar15 + 4) {
      local_res20 = puVar25;
      local_c8 = puVar1;
      (**(code **)*puVar15)(puVar15,0);
      puVar25 = local_res20;
      puVar1 = local_c8;
      local_c8 = puVar14;
      local_res20 = puVar16;
    }
    bVar28 = local_res20 != (undefined8 *)0x0;
    local_res20 = puVar25;
    local_c8 = puVar1;
    if (bVar28) {
      FUN_18074b280(puVar16);
    }
    local_a0 = rglVarString::vftable;
    if (local_98 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_18018faf0 @ 0x18018faf0 */

undefined8 FUN_18018faf0(longlong param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  iVar2 = *param_2;
  if (iVar2 == 0x40) {
    if ((*(char *)(param_1 + 0x60) != '\0') &&
       (lVar3 = *(longlong *)(param_1 + 0x20), *(longlong *)(param_1 + 0x28) - lVar3 >> 5 != 0)) {
      lVar4 = -1;
      puVar6 = &DAT_180a6d643;
      if (*(int *)(param_1 + 100) == -1) {
        if (*(undefined1 **)(lVar3 + 8) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(lVar3 + 8);
        }
        do {
          lVar4 = lVar4 + 1;
        } while (puVar6[lVar4] != '\0');
      }
      else {
        puVar5 = *(undefined1 **)((longlong)*(int *)(param_1 + 100) * 0x20 + 8 + lVar3);
        if (puVar5 != (undefined1 *)0x0) {
          puVar6 = puVar5;
        }
        do {
          lVar4 = lVar4 + 1;
        } while (puVar6[lVar4] != '\0');
      }
      memmove(*(void **)(param_2 + 6),puVar6,lVar4 + 1);
      *(undefined1 *)(param_2 + 10) = 1;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xb] = (int)lVar4;
      param_2[8] = (int)lVar4;
    }
    if ((*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) & 0xffffffffffffffe0U) != 0)
    {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x60) = 0;
    FUN_18018ef30(param_1);
    *(undefined8 *)(param_1 + 100) = 0xffffffffffffffff;
    return 0;
  }
  if (iVar2 == 0x80) {
    FUN_18018ef30(param_1);
    if (*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 5 == 0) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x60) = 1;
    if (param_2[5] == 3) {
      piVar1 = (int *)(param_1 + 100);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        *(undefined1 *)(param_1 + 0x70) = 1;
        *(int *)(param_1 + 100) =
             (int)(*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 5) + -1;
        return 0;
      }
    }
    else {
      if (param_2[5] != 4) {
        return 0;
      }
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
      iVar2 = *(int *)(param_1 + 100);
      if ((int)(*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 5) + -1 <
          *(int *)(param_1 + 100)) {
        iVar2 = 0;
      }
      *(int *)(param_1 + 100) = iVar2;
    }
    *(undefined1 *)(param_1 + 0x70) = 1;
    return 0;
  }
  if (iVar2 != 0x100) {
    return 0;
  }
  FUN_18018ef30(param_1);
  if ((*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) & 0xffffffffffffffe0U) == 0) {
    *(undefined1 *)(param_1 + 0x60) = 0;
    FUN_18018ef30(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x60) = 1;
    if (*(int *)(param_1 + 0x68) == -1) goto LAB_18018fbb7;
    puVar6 = *(undefined1 **)
              ((longlong)*(int *)(param_1 + 0x68) * 0x20 + 8 + *(longlong *)(param_1 + 0x20));
    lVar3 = -1;
    puVar5 = &DAT_180a6d643;
    if (puVar6 != (undefined1 *)0x0) {
      puVar5 = puVar6;
    }
    do {
      lVar4 = lVar3;
      lVar3 = lVar4 + 1;
    } while (puVar5[lVar3] != '\0');
    memmove(*(void **)(param_2 + 6),puVar5,lVar4 + 2);
    param_2[8] = (int)lVar3;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xb] = (int)lVar3;
    *(undefined1 *)(param_2 + 10) = 1;
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  *(undefined8 *)(param_1 + 100) = 0xffffffffffffffff;
LAB_18018fbb7:
  if (*(char *)(param_1 + 0x71) != '\0') {
    *(undefined1 *)(param_1 + 0x71) = 0;
    param_2[0xb] = param_2[8];
    param_2[0xc] = 0;
    param_2[0xd] = 0;
  }
  return 0;
}




/* imgui_console_handle_command @ 0x18018fd20 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_console_handle_command(longlong ***param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 param_5)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong ***ppplVar4;
  code *pcVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  longlong ****pppplVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  char *_Str;
  undefined1 *puVar16;
  void *_Src;
  longlong ***ppplVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  int iVar21;
  longlong **pplVar22;
  longlong *_Src_00;
  longlong ****local_res8;
  longlong ****local_res10;
  undefined8 *local_res18;
  undefined8 *local_res20;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined **local_c8;
  longlong local_c0;
  int local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_90;
  longlong ****local_88;
  undefined8 local_80;
  longlong ****local_78;
  
  local_80 = 0xfffffffffffffffe;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar9 = FUN_180724280();
  FUN_180722e70(&local_c8,uVar9);
  lVar18 = DAT_180d95e30;
  cVar7 = *(char *)(param_1 + 0xc);
  *(undefined4 *)(DAT_180d95e30 + 0x1c04) = 0x44200000;
  *(undefined4 *)(lVar18 + 0x1c08) = 0x43f00000;
  *(undefined4 *)(lVar18 + 0x1bd4) = 4;
  puVar15 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar15 = *(undefined1 **)(param_2 + 8);
  }
  cVar7 = imgui_render_window_buttons(puVar15,&DAT_180d8dce2,-(uint)(cVar7 != '\0') & 0x2020);
  lVar18 = DAT_180d95e30;
  iVar21 = 0;
  if (cVar7 == '\0') {
    imgui_end_window();
  }
  else {
    local_res8 = (longlong ****)
                 ((ulonglong)
                  ((uint)(*(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660) +
                          *(float *)(DAT_180d95e30 + 0x19f8) + *(float *)(DAT_180d95e30 + 0x1670)) ^
                  DAT_180b28980) << 0x20);
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    iVar8 = imgui_hash_str("scrollRegion",0,
                          *(undefined4 *)
                           (*(longlong *)(*(longlong *)(lVar18 + 0x1af8) + 0x220) + -4 +
                           (longlong)*(int *)(*(longlong *)(lVar18 + 0x1af8) + 0x218) * 4));
    if (*(int *)(lVar18 + 0x1b2c) == iVar8) {
      *(int *)(lVar18 + 0x1b34) = iVar8;
    }
    if (*(int *)(lVar18 + 0x1b30) == iVar8) {
      *(undefined1 *)(lVar18 + 0x1b3f) = 1;
    }
    imgui_format_window_id("scrollRegion",iVar8,&local_res8,1,0x800);
    lVar18 = DAT_180d95e30;
    iVar8 = imgui_hash_str("window_context",0,
                          *(undefined4 *)
                           (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4 +
                           (longlong)*(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4));
    if (*(int *)(lVar18 + 0x1b2c) == iVar8) {
      *(int *)(lVar18 + 0x1b34) = iVar8;
    }
    if (*(int *)(lVar18 + 0x1b30) == iVar8) {
      *(undefined1 *)(lVar18 + 0x1b3f) = 1;
    }
    if ((*(char *)(lVar18 + 0x41b) != '\0') && (cVar7 = imgui_is_window_hovered(), cVar7 != '\0')) {
      imgui_open_popup_ex(iVar8);
    }
    cVar7 = imgui_render_popup_menu(iVar8,0x141);
    if (cVar7 != '\0') {
      local_res8 = (longlong ****)0x0;
      cVar7 = imgui_selectable_ex("Clear",0,0,&local_res8);
      if (cVar7 != '\0') {
        ppplVar4 = (longlong ***)param_1[1];
        ppplVar17 = (longlong ***)*param_1;
        local_res8 = (longlong ****)ppplVar17;
        if (ppplVar17 != ppplVar4) {
          do {
            pppplVar13 = (longlong ****)(ppplVar17 + 1);
            *pppplVar13 = (longlong ***)rglVarString::vftable;
            local_res10 = pppplVar13;
            if (ppplVar17[2] != (longlong **)0x0) {
              local_res8 = (longlong ****)ppplVar17;
              FUN_18074b280();
            }
            ppplVar17[2] = (longlong **)0x0;
            *(undefined4 *)(ppplVar17 + 4) = 0;
            *pppplVar13 = (longlong ***)rglString_base::vftable;
            local_res8 = (longlong ****)(ppplVar17 + 5);
            ppplVar17 = (longlong ***)local_res8;
          } while (local_res8 != (longlong ****)ppplVar4);
          ppplVar17 = (longlong ***)*param_1;
          param_3 = local_res18;
        }
        param_1[1] = (longlong **)ppplVar17;
        *(undefined1 *)((longlong)param_1 + 0x72) = 1;
      }
      FUN_180151b40();
    }
    lVar18 = DAT_180d95e30;
    local_d8._4_4_ = *(undefined4 *)(DAT_180d95e30 + 0x166c);
    uStack_d0 = *(undefined4 *)(DAT_180d95e30 + 0x1670);
    local_d8._0_4_ = 0xd;
    vector_push_back_12(DAT_180d95e30 + 0x1b90,&local_d8);
    *(undefined4 *)(lVar18 + 0x166c) = 0x40800000;
    *(undefined4 *)(lVar18 + 0x1670) = 0x3f800000;
    fVar6 = DAT_180b26c6c;
    pplVar22 = *param_1;
    lVar18 = (longlong)param_1[1] - (longlong)pplVar22 >> 0x3f;
    if (((longlong)param_1[1] - (longlong)pplVar22) / 0x28 + lVar18 != lVar18) {
      uStack_cc = 0x3f800000;
      lVar18 = 0;
      do {
        local_d8._0_4_ = 0x3f800000;
        local_d8._4_4_ = 0x3f800000;
        uStack_d0 = 0x3f800000;
        if (*(int *)(lVar18 + (longlong)pplVar22) == 4) {
LAB_1801900a4:
          local_d8._4_4_ = 0x3ecccccd;
          uStack_d0 = 0x3ecccccd;
        }
        else {
          pcVar10 = *(char **)(lVar18 + 0x10 + (longlong)pplVar22);
          _Str = "";
          if (pcVar10 != (char *)0x0) {
            _Str = pcVar10;
          }
          pcVar10 = strstr(_Str,"Unknown command.");
          if (pcVar10 != (char *)0x0) goto LAB_1801900a4;
          iVar8 = *(int *)(lVar18 + (longlong)pplVar22);
          if (iVar8 == 3) {
            local_d8._4_4_ = 0x3f47ae14;
            uStack_d0 = 0x3f147ae1;
          }
          else if (iVar8 == 2) {
            local_d8._0_4_ = 0x3f47ae14;
            local_d8._4_4_ = 0x3f47ae14;
          }
          else if (iVar8 == 1) {
            local_d8._0_4_ = 0x3ecccccd;
            local_d8._4_4_ = 0x3f47ae14;
            uStack_d0 = 0;
          }
        }
        lVar19 = DAT_180d95e30;
        if (*(char *)((longlong)param_1 + 0x72) != '\0') {
          *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
          lVar11 = *(longlong *)(lVar19 + 0x1af8);
          *(undefined1 *)(lVar11 + 0xb1) = 1;
          lVar19 = *(longlong *)(lVar19 + 0x1af8);
          *(float *)(lVar19 + 0x98) =
               (float)(int)((*(float *)(lVar11 + 0x10c) - *(float *)(lVar11 + 0x44)) +
                            *(float *)(lVar11 + 0x130) * fVar6 + *(float *)(lVar19 + 0x90));
          *(undefined4 *)(lVar19 + 0xa0) = 0x3f000000;
          *(undefined1 *)((longlong)param_1 + 0x72) = 0;
        }
        lVar19 = DAT_180d95e30;
        local_a8 = 0;
        uStack_a4 = (undefined4)*(undefined8 *)(DAT_180d95e30 + 0x16c8);
        uStack_a0 = (undefined4)((ulonglong)*(undefined8 *)(DAT_180d95e30 + 0x16c8) >> 0x20);
        uStack_9c = (undefined4)*(undefined8 *)(DAT_180d95e30 + 0x16d0);
        uStack_98 = (undefined4)((ulonglong)*(undefined8 *)(DAT_180d95e30 + 0x16d0) >> 0x20);
        vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_a8);
        *(ulonglong *)(lVar19 + 0x16c8) = CONCAT44(local_d8._4_4_,(undefined4)local_d8);
        *(ulonglong *)(lVar19 + 0x16d0) = CONCAT44(uStack_cc,uStack_d0);
        puVar15 = *(undefined1 **)(lVar18 + 0x10 + (longlong)pplVar22);
        puVar16 = &DAT_180a6d643;
        if (puVar15 != (undefined1 *)0x0) {
          puVar16 = puVar15;
        }
        FUN_180130ed0(puVar16,0);
        lVar19 = DAT_180d95e30;
        puVar14 = (undefined8 *)
                  (*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x10 +
                  (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14);
        uVar9 = puVar14[1];
        puVar2 = (undefined8 *)
                 (DAT_180d95e30 + 0x16c8 +
                 (longlong)
                 *(int *)(*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x14 +
                         (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14) * 0x10);
        *puVar2 = *puVar14;
        puVar2[1] = uVar9;
        *(int *)(lVar19 + 0x1b80) = *(int *)(lVar19 + 0x1b80) + -1;
        iVar21 = iVar21 + 1;
        lVar18 = lVar18 + 0x28;
        pplVar22 = *param_1;
        param_3 = local_res18;
      } while ((ulonglong)(longlong)iVar21 <
               (ulonglong)(((longlong)param_1[1] - (longlong)pplVar22) / 0x28));
    }
    lVar19 = DAT_180d95e30;
    lVar11 = (longlong)*(int *)(DAT_180d95e30 + 0x1b90);
    lVar18 = *(longlong *)(DAT_180d95e30 + 0x1b98);
    lVar12 = (longlong)*(int *)(lVar18 + -0xc + lVar11 * 0xc);
    uVar20 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar12 * 0xc);
    if (*(int *)(&DAT_180a6eba0 + lVar12 * 0xc) == 4) {
      if (*(int *)(&DAT_180a6eba4 + lVar12 * 0xc) == 1) {
        *(undefined4 *)(uVar20 + 0x1628 + DAT_180d95e30) =
             *(undefined4 *)(lVar18 + -8 + lVar11 * 0xc);
      }
      else if (*(int *)(&DAT_180a6eba4 + lVar12 * 0xc) == 2) {
        *(undefined4 *)(uVar20 + 0x1628 + DAT_180d95e30) =
             *(undefined4 *)(lVar18 + -8 + lVar11 * 0xc);
        *(undefined4 *)(uVar20 + 0x162c + lVar19) = *(undefined4 *)(lVar18 + -4 + lVar11 * 0xc);
      }
    }
    piVar1 = (int *)(lVar19 + 0x1b90);
    *piVar1 = *piVar1 + -1;
    imgui_finalize_child_window_size();
    local_res8 = (longlong ****)0x0;
    cVar7 = imgui_scrollbar_y("Input",(longlong)param_1 + 0x74,0x400,&local_res8,0x3e0,&LAB_180190ce0,
                          param_1);
    lVar18 = DAT_180d95e30;
    if (cVar7 != '\0') {
      *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
      lVar19 = *(longlong *)(lVar18 + 0x1af8);
      *(undefined4 *)(lVar19 + 0x400) = *(undefined4 *)(lVar19 + 0x3f0);
      *(undefined4 *)(lVar19 + 0x404) = 0x7fffffff;
      *(undefined1 *)((longlong)param_1 + 0x71) = 1;
      if ((*(char *)(param_1 + 0xc) == '\0') || (*(int *)((longlong)param_1 + 100) == -1)) {
        lVar18 = FUN_180722ca0(&local_a8,(longlong)param_1 + 0x74);
        if (local_c0 != 0) {
          FUN_18074b280();
        }
        local_b8 = *(int *)(lVar18 + 0x10);
        local_c0 = *(longlong *)(lVar18 + 8);
        local_b0 = *(undefined8 *)(lVar18 + 0x18);
        *(undefined4 *)(lVar18 + 0x10) = 0;
        *(undefined8 *)(lVar18 + 8) = 0;
        *(undefined8 *)(lVar18 + 0x18) = 0;
        local_a8 = 0x80b24490;
        uStack_a4 = 1;
        if (CONCAT44(uStack_9c,uStack_a0) != 0) {
          FUN_18074b280();
        }
        uStack_a0 = 0;
        uStack_9c = 0;
        local_90 = 0;
        local_a8 = 0x80a6d680;
        uStack_a4 = 1;
        *(undefined1 *)((longlong)param_1 + 0x72) = 1;
        *(undefined1 *)((longlong)param_1 + 0x74) = 0;
        lVar18 = DAT_180d95e30;
      }
      else {
        _Src_00 = (longlong *)&DAT_180a6d643;
        if (param_1[4][(longlong)*(int *)((longlong)param_1 + 100) * 4 + 1] != (longlong *)0x0) {
          _Src_00 = param_1[4][(longlong)*(int *)((longlong)param_1 + 100) * 4 + 1];
        }
        lVar19 = -1;
        do {
          lVar11 = lVar19;
          lVar19 = lVar11 + 1;
        } while (*(char *)((longlong)_Src_00 + lVar19) != '\0');
        memcpy((void *)((longlong)param_1 + 0x74),_Src_00,lVar11 + 2);
      }
      *(undefined1 *)(param_1 + 0xc) = 0;
      *(undefined4 *)((longlong)param_1 + 100) = 0xffffffff;
    }
    if (*(int *)(param_1 + 0xd) != -1) {
      *(undefined1 *)(*(longlong *)(lVar18 + 0x1af8) + 0xb1) = 1;
      lVar19 = *(longlong *)(lVar18 + 0x1af8);
      *(undefined4 *)(lVar19 + 0x400) = *(undefined4 *)(lVar19 + 0x3f0);
      *(undefined4 *)(lVar19 + 0x404) = 0x7fffffff;
      *(undefined1 *)(param_1 + 0xc) = 0;
    }
    *param_3 = *(undefined8 *)(*(longlong *)(lVar18 + 0x1af8) + 0x14c);
    if ((((*(longlong *)(lVar18 + 0x1c98) != 0) &&
         (*(longlong *)(*(longlong *)(lVar18 + 0x1c98) + 0x3a8) ==
          *(longlong *)(*(longlong *)(lVar18 + 0x1af8) + 0x3a8))) &&
        (*(int *)(lVar18 + 0x1b2c) == 0)) && (*(float *)(lVar18 + 0x424) != 0.0)) {
      *(undefined1 *)(*(longlong *)(lVar18 + 0x1af8) + 0xb1) = 1;
      lVar19 = *(longlong *)(lVar18 + 0x1af8);
      *(undefined4 *)(lVar19 + 0x400) = *(undefined4 *)(lVar19 + 0x3f0);
      *(undefined4 *)(lVar19 + 0x404) = 0x7fffffff;
    }
    *local_res20 = CONCAT44((*(float *)(lVar18 + 0x19f8) + *(float *)(lVar18 + 0x1670)) *
                            DAT_180b271e0 + *(float *)(lVar18 + 0x1660) * DAT_180b2725c,
                            (*(float *)(*(longlong *)(lVar18 + 0x1af8) + 0x154) -
                            *(float *)(*(longlong *)(lVar18 + 0x1af8) + 0x14c)) - _DAT_180b27380);
    *(float *)((longlong)param_3 + 4) =
         (*(float *)(*(longlong *)(lVar18 + 0x1af8) + 0x158) -
         *(float *)(*(longlong *)(lVar18 + 0x1af8) + 0x150)) + *(float *)((longlong)param_3 + 4);
    *(bool *)param_5 =
         *(longlong *)(lVar18 + 0x1c98) == *(longlong *)(*(longlong *)(lVar18 + 0x1af8) + 0x3a8);
    imgui_end_window();
    iVar21 = _Mtx_unlock(&DAT_180da0610);
    if (iVar21 != 0) {
      std::_Throw_C_error(iVar21);
    }
    if (local_b8 != 0) {
      pppplVar13 = (longlong ****)crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
      local_res10 = (longlong ****)&local_a8;
      local_res8 = pppplVar13;
      puVar14 = (undefined8 *)FUN_180722e70(&local_a8,&local_c8);
      local_88 = (longlong ****)puVar14;
      concurrent_task_base_init(pppplVar13);
      *pppplVar13 = (longlong ***)
                    `private:_void___cdecl_rglCommand_line_imgui::draw_window(rglVarString_const&___ptr64,ImVec2&___ptr64,ImVec2&___ptr64,bool&___ptr64)___ptr64'
                    ::__l2::rglExecute_command_task::vftable;
      local_res10 = pppplVar13 + 0x1a;
      *local_res10 = (longlong ***)rglString_base::vftable;
      pppplVar13[0x1b] = (longlong ***)0x0;
      *(undefined4 *)(pppplVar13 + 0x1c) = 0;
      *local_res10 = (longlong ***)rglVarString::vftable;
      pppplVar13[0x1d] = (longlong ***)0x0;
      pppplVar13[0x1b] = (longlong ***)0x0;
      *(undefined4 *)(pppplVar13 + 0x1c) = 0;
      uVar3 = *(uint *)(puVar14 + 2);
      uVar20 = (ulonglong)uVar3;
      _Src = (void *)0x0;
      if (puVar14[1] != 0) {
        FUN_180722b50(local_res10,uVar20);
        _Src = (void *)puVar14[1];
      }
      if (uVar3 != 0) {
        memcpy(pppplVar13[0x1b],_Src,uVar20);
      }
      *(uint *)(pppplVar13 + 0x1c) = uVar3;
      if (pppplVar13[0x1b] != (longlong ***)0x0) {
        *(undefined1 *)(uVar20 + (longlong)pppplVar13[0x1b]) = 0;
      }
      *(undefined4 *)((longlong)pppplVar13 + 0xec) = *(undefined4 *)((longlong)puVar14 + 0x1c);
      pppplVar13[0x19] = param_1;
      *puVar14 = rglVarString::vftable;
      if (puVar14[1] != 0) {
        FUN_18074b280();
      }
      puVar14[1] = 0;
      *(undefined4 *)(puVar14 + 3) = 0;
      *puVar14 = rglString_base::vftable;
      local_88 = pppplVar13;
      (*(code *)(*pppplVar13)[5])(pppplVar13);
      lVar18 = DAT_180d8dce8;
      local_res10 = (longlong ****)&local_res8;
      local_res8 = pppplVar13;
      (*(code *)(*pppplVar13)[5])(pppplVar13);
      local_78 = (longlong ****)&local_res8;
      puVar14 = (undefined8 *)**(undefined8 **)(lVar18 + 8);
      pcVar5 = *(code **)*puVar14;
      local_d8 = &local_res10;
      local_res10 = local_res8;
      if (local_res8 != (longlong ****)0x0) {
        (*(code *)(*local_res8)[5])();
      }
      (*pcVar5)(puVar14,&local_res10);
      if (local_res8 != (longlong ****)0x0) {
        (*(code *)(*local_res8)[7])();
      }
      (*(code *)(*pppplVar13)[7])(pppplVar13);
    }
    iVar21 = _Mtx_lock(&DAT_180da0610);
    if (iVar21 != 0) {
      std::_Throw_C_error(iVar21);
    }
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180190710 @ 0x180190710 */

void FUN_180190710(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  int iVar11;
  undefined2 local_res8 [4];
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  local_50 = (undefined8 *)0x0;
  puStack_48 = (undefined8 *)0x0;
  local_40 = 0;
  local_38 = 3;
  local_res8[0] = 0x3b;
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    string_split_by_delimiters(param_1 + 0xd0,&local_50,local_res8,param_4,0xfffffffffffffffe);
  }
  puVar5 = puStack_48;
  puVar4 = local_50;
  uVar10 = (longlong)puStack_48 - (longlong)local_50 >> 5;
  iVar11 = 0;
  puVar3 = puVar4;
  if (uVar10 != 0) {
    uVar7 = 0;
    puVar9 = local_50;
    do {
      puVar1 = puVar4 + uVar7 * 4;
      FUN_1807252b0(puVar1,10);
      FUN_1807252b0(puVar1,0x20);
      iVar2 = *(int *)(puVar9 + 2);
      if (iVar2 != 0) {
        iVar8 = 0;
        if (0 < iVar2 + -1) {
          lVar6 = (longlong)(iVar2 + -1);
          do {
            if (*(char *)(puVar9[1] + lVar6) != ' ') break;
            iVar8 = iVar8 + 1;
            lVar6 = lVar6 + -1;
          } while (0 < lVar6);
        }
        *(int *)(puVar9 + 2) = iVar2 - iVar8;
        *(undefined1 *)((ulonglong)(uint)(iVar2 - iVar8) + puVar9[1]) = 0;
      }
      FUN_1807251e0(puVar1);
      FUN_18018e7a0(*(undefined8 *)(param_1 + 200),puVar1);
      iVar11 = iVar11 + 1;
      puVar9 = puVar9 + 4;
      uVar7 = (ulonglong)iVar11;
    } while (uVar7 < uVar10);
  }
  for (; puVar3 != puVar5; puVar3 = puVar3 + 4) {
    (**(code **)*puVar3)(puVar3,0);
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  return;
}




/* FUN_180190850 @ 0x180190850 */

void * FUN_180190850(void *param_1,ulonglong param_2)

{
  *(undefined8 *)((longlong)param_1 + 0xd0) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0xd8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0xd8) = 0;
  *(undefined4 *)((longlong)param_1 + 0xe8) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd0) = rglString_base::vftable;
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* imgui_render_input_popup @ 0x1801908e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_render_input_popup(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined1 *puVar9;
  longlong lVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  char cVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 *puVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  ulonglong uVar22;
  undefined8 local_res8;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  
  imgui_push_style_var(2,0);
  lVar19 = DAT_180d95e30;
  uVar20 = 0;
  uVar21 = 0;
  *(undefined8 *)(DAT_180d95e30 + 0x1bf4) = *param_2;
  *(undefined8 *)(lVar19 + 0x1bfc) = 0;
  *(undefined4 *)(lVar19 + 0x1bd0) = 1;
  *(undefined1 *)(lVar19 + 0x1c14) = 1;
  *(undefined8 *)(lVar19 + 0x1c04) = *param_3;
  *(undefined4 *)(lVar19 + 0x1bd4) = 1;
  imgui_render_window_buttons("input_popup",0,0x907);
  lVar19 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar19 = *(longlong *)(lVar19 + 0x1af8);
  puVar1 = (uint *)(lVar19 + 0x1a8);
  *puVar1 = *puVar1 | 1;
  vector_push_dword(lVar19 + 0x1b8);
  lVar19 = DAT_180d95e30;
  uVar13 = _DAT_180b283f8;
  uVar11 = _DAT_180b283f0;
  if (*(char *)(param_1 + 0x74) == '\0') {
    local_64 = *(undefined8 *)(DAT_180d95e30 + 0x1718);
    uStack_5c = *(undefined8 *)(DAT_180d95e30 + 0x1720);
    local_68 = 5;
    vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_68);
    *(undefined8 *)(lVar19 + 0x1718) = uVar11;
    *(undefined8 *)(lVar19 + 0x1720) = uVar13;
    FUN_180131640("- History -");
    lVar19 = DAT_180d95e30;
    puVar3 = (undefined8 *)
             (*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x10 +
             (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14);
    uVar11 = puVar3[1];
    puVar4 = (undefined8 *)
             (DAT_180d95e30 + 0x16c8 +
             (longlong)
             *(int *)(*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x14 +
                     (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14) * 0x10);
    *puVar4 = *puVar3;
    puVar4[1] = uVar11;
    *(int *)(lVar19 + 0x1b80) = *(int *)(lVar19 + 0x1b80) + -1;
  }
  fVar12 = DAT_180b26c6c;
  if (*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 5 != 0) {
    local_res8 = 0;
    uVar22 = uVar20;
    do {
      uVar13 = _UNK_180b28208;
      uVar11 = _DAT_180b28200;
      iVar8 = *(int *)(param_1 + 100);
      iVar15 = (int)uVar20;
      if (iVar8 == iVar15) {
        local_64 = *(undefined8 *)(lVar19 + 0x1718);
        uStack_5c = *(undefined8 *)(lVar19 + 0x1720);
        local_68 = 5;
        vector_push_back_20(lVar19 + 0x1b80,&local_68);
        *(undefined8 *)(lVar19 + 0x1718) = uVar11;
        *(undefined8 *)(lVar19 + 0x1720) = uVar13;
      }
      FUN_180150d50(uVar20);
      puVar9 = *(undefined1 **)(*(longlong *)(param_1 + 0x20) + 8 + uVar22);
      puVar18 = &DAT_180a6d643;
      if (puVar9 != (undefined1 *)0x0) {
        puVar18 = puVar9;
      }
      cVar14 = imgui_selectable_ex(puVar18,iVar8 == iVar15,0,&local_res8);
      if (cVar14 != '\0') {
        *(int *)(param_1 + 0x68) = iVar15;
      }
      lVar19 = DAT_180d95e30;
      piVar2 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
      *piVar2 = *piVar2 + -1;
      if (iVar8 == iVar15) {
        if (*(char *)(param_1 + 0x70) != '\0') {
          *(undefined1 *)(*(longlong *)(lVar19 + 0x1af8) + 0xb1) = 1;
          lVar10 = *(longlong *)(lVar19 + 0x1af8);
          fVar5 = *(float *)(lVar10 + 0x130);
          fVar6 = *(float *)(lVar10 + 0x10c);
          fVar7 = *(float *)(lVar10 + 0x44);
          *(undefined1 *)(lVar10 + 0xb1) = 1;
          lVar10 = *(longlong *)(lVar19 + 0x1af8);
          *(undefined4 *)(lVar10 + 0xa0) = 0x3f000000;
          *(float *)(lVar10 + 0x98) =
               (float)(int)((fVar6 - fVar7) + fVar5 * fVar12 + *(float *)(lVar10 + 0x90));
          *(undefined1 *)(param_1 + 0x70) = 0;
        }
        puVar3 = (undefined8 *)
                 (*(longlong *)(lVar19 + 0x1b88) + -0x10 +
                 (longlong)*(int *)(lVar19 + 0x1b80) * 0x14);
        uVar11 = puVar3[1];
        puVar4 = (undefined8 *)
                 (lVar19 + 0x16c8 +
                 (longlong)
                 *(int *)(*(longlong *)(lVar19 + 0x1b88) + -0x14 +
                         (longlong)*(int *)(lVar19 + 0x1b80) * 0x14) * 0x10);
        *puVar4 = *puVar3;
        puVar4[1] = uVar11;
        *(int *)(lVar19 + 0x1b80) = *(int *)(lVar19 + 0x1b80) + -1;
      }
      uVar20 = (ulonglong)(iVar15 + 1U);
      uVar22 = uVar22 + 0x20;
    } while ((ulonglong)(longlong)(int)(iVar15 + 1U) <
             (ulonglong)(*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 5));
  }
  *(bool *)param_4 =
       *(longlong *)(lVar19 + 0x1c98) == *(longlong *)(*(longlong *)(lVar19 + 0x1af8) + 0x3a8);
  *(undefined1 *)(*(longlong *)(lVar19 + 0x1af8) + 0xb1) = 1;
  lVar19 = *(longlong *)(lVar19 + 0x1af8);
  iVar8 = *(int *)(lVar19 + 0x1b8);
  iVar15 = iVar8 + -1;
  *(int *)(lVar19 + 0x1b8) = iVar15;
  if (iVar15 != 0) {
    uVar21 = *(undefined4 *)(*(longlong *)(lVar19 + 0x1c0) + -8 + (longlong)iVar8 * 4);
  }
  *(undefined4 *)(lVar19 + 0x1a8) = uVar21;
  imgui_end_window();
  lVar10 = DAT_180d95e30;
  lVar16 = (longlong)*(int *)(DAT_180d95e30 + 0x1b90);
  lVar19 = *(longlong *)(DAT_180d95e30 + 0x1b98);
  lVar17 = (longlong)*(int *)(lVar19 + -0xc + lVar16 * 0xc);
  uVar20 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar17 * 0xc);
  if (*(int *)(&DAT_180a6eba0 + lVar17 * 0xc) == 4) {
    if (*(int *)(&DAT_180a6eba4 + lVar17 * 0xc) == 1) {
      *(undefined4 *)(uVar20 + 0x1628 + DAT_180d95e30) = *(undefined4 *)(lVar19 + -8 + lVar16 * 0xc)
      ;
      *(int *)(lVar10 + 0x1b90) = *(int *)(lVar10 + 0x1b90) + -1;
      return;
    }
    if (*(int *)(&DAT_180a6eba4 + lVar17 * 0xc) == 2) {
      *(undefined4 *)(uVar20 + 0x1628 + DAT_180d95e30) = *(undefined4 *)(lVar19 + -8 + lVar16 * 0xc)
      ;
      *(undefined4 *)(uVar20 + 0x162c + lVar10) = *(undefined4 *)(lVar19 + -4 + lVar16 * 0xc);
    }
  }
  *(int *)(lVar10 + 0x1b90) = *(int *)(lVar10 + 0x1b90) + -1;
  return;
}




/* FUN_180190cf0 @ 0x180190cf0 */

void FUN_180190cf0(longlong *param_1)

{
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_180190d20 @ 0x180190d20 */

basic_ostream<char,std::char_traits<char>_> *
FUN_180190d20(basic_ostream<char,std::char_traits<char>_> *param_1)

{
  *(undefined **)param_1 = &DAT_180ae3a80;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + 0xa8));
  std::basic_ostream<char,std::char_traits<char>_>::basic_ostream<char,std::char_traits<char>_>
            (param_1,(basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 8),false);
  *(undefined ***)(param_1 + *(int *)(*(longlong *)param_1 + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + -4) =
       *(int *)(*(longlong *)param_1 + 4) + -0xa8;
  basic_filebuf_ctor(param_1 + 8);
  return param_1;
}




/* FUN_180190dc0 @ 0x180190dc0 */

void FUN_180190dc0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    *(undefined8 *)(lVar2 + 8) = rglVarString::vftable;
    if (*(longlong *)(lVar2 + 0x10) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar2 + 0x10) = 0;
    *(undefined4 *)(lVar2 + 0x20) = 0;
    *(undefined8 *)(lVar2 + 8) = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180190e60 @ 0x180190e60 */

void FUN_180190e60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    uVar5 = 0xfffffffffffffffe;
    uVar3 = 0;
    param_1[9] = 0;
    plVar1 = param_1 + 5;
    uVar4 = uVar3;
    if (param_1[6] - *plVar1 >> 3 != 0) {
      do {
        FUN_180190e60(*(undefined8 *)(uVar4 + *plVar1));
        *(undefined8 *)(uVar4 + *plVar1) = 0;
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        uVar4 = uVar4 + 8;
      } while ((ulonglong)(longlong)(int)uVar2 < (ulonglong)(param_1[6] - *plVar1 >> 3));
    }
    if ((code *)param_1[0xc] != (code *)0x0) {
      (*(code *)param_1[0xc])(param_1 + 10,0,0,param_4,uVar5);
    }
    if (*plVar1 != 0) {
      FUN_18074b280();
    }
    *param_1 = rglVarString::vftable;
    if (param_1[1] != 0) {
      FUN_18074b280();
    }
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 3) = 0;
    *param_1 = rglString_base::vftable;
    FUN_18074b280(param_1);
  }
  return;
}




/* FUN_180190f60 @ 0x180190f60 */

longlong * FUN_180190f60(longlong param_1,longlong *param_2,undefined8 param_3)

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
  FUN_180722d50(lVar4 + 0x20,param_3);
  lVar5 = string_map_find_node(param_1,local_res8,lVar4 + 0x20);
  if (local_res8[0] == '\0') {
    varstring_node_free();
    uVar2 = 0;
    goto LAB_180191025;
  }
  if (lVar5 == param_1) {
LAB_180190fff:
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
        if ((int)(bVar1 - uVar3) < 1) goto LAB_180190ff7;
      }
      goto LAB_180190fff;
    }
LAB_180190ff7:
    uVar8 = 1;
  }
  FUN_1807727b0(lVar4,lVar5,param_1,uVar8);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  uVar2 = 1;
  lVar5 = lVar4;
LAB_180191025:
  *param_2 = lVar5;
  *(undefined1 *)(param_2 + 1) = uVar2;
  return param_2;
}




/* FUN_180191050 @ 0x180191050 */

void FUN_180191050(longlong *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar5 = param_1[1];
  lVar4 = *param_1;
  lVar6 = (lVar5 - lVar4) / 0x28;
  puVar1 = (undefined4 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_1801910db;
  }
  puVar1 = (undefined4 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x28,(char)param_1[3],lVar4,0xfffffffffffffffe);
  lVar5 = param_1[1];
  lVar4 = *param_1;
LAB_1801910db:
  puVar2 = puVar1;
  if (lVar4 != lVar5) {
    puVar3 = (undefined8 *)(puVar1 + 4);
    lVar4 = lVar4 - (longlong)puVar1;
    do {
      *puVar2 = *(undefined4 *)((longlong)puVar3 + lVar4 + -0x10);
      puVar3[-1] = rglString_base::vftable;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      puVar3[-1] = rglVarString::vftable;
      puVar3[2] = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(lVar4 + 8 + (longlong)puVar3);
      *puVar3 = *(undefined8 *)(lVar4 + (longlong)puVar3);
      *(undefined4 *)((longlong)puVar3 + 0x14) = *(undefined4 *)((longlong)puVar3 + lVar4 + 0x14);
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)((longlong)puVar3 + lVar4 + 0x10);
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined8 *)((longlong)puVar3 + lVar4 + 0x10) = 0;
      puVar2 = puVar2 + 10;
      puVar3 = puVar3 + 5;
    } while (lVar4 + -0x10 + (longlong)puVar3 != lVar5);
  }
  *puVar2 = *param_2;
  *(undefined ***)(puVar2 + 2) = rglString_base::vftable;
  *(undefined8 *)(puVar2 + 4) = 0;
  puVar2[6] = 0;
  *(undefined ***)(puVar2 + 2) = rglVarString::vftable;
  *(undefined8 *)(puVar2 + 8) = 0;
  *(undefined8 *)(puVar2 + 4) = 0;
  puVar2[6] = 0;
  puVar2[6] = param_2[6];
  *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_2 + 4);
  puVar2[9] = param_2[9];
  puVar2[8] = param_2[8];
  param_2[6] = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  lVar5 = param_1[1];
  lVar4 = *param_1;
  if (lVar4 != lVar5) {
    do {
      *(undefined8 *)(lVar4 + 8) = rglVarString::vftable;
      if (*(longlong *)(lVar4 + 0x10) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar4 + 0x10) = 0;
      *(undefined4 *)(lVar4 + 0x20) = 0;
      *(undefined8 *)(lVar4 + 8) = rglString_base::vftable;
      lVar4 = lVar4 + 0x28;
    } while (lVar4 != lVar5);
    lVar4 = *param_1;
  }
  if (lVar4 != 0) {
    FUN_18074b280(lVar4);
  }
  *param_1 = (longlong)puVar1;
  param_1[1] = (longlong)(puVar2 + 10);
  param_1[2] = (longlong)(puVar1 + lVar6 * 10);
  return;
}




/* FUN_180191260 @ 0x180191260 */

void FUN_180191260(longlong param_1,longlong param_2,undefined1 param_3)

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
  longlong lVar10;
  int iVar11;
  
  if (param_1 != param_2) {
    iVar11 = 0;
    lVar9 = param_2 - param_1 >> 5;
    for (lVar4 = lVar9; lVar4 != 0; lVar4 = lVar4 >> 1) {
      iVar11 = iVar11 + 1;
    }
    sort_varstring_array(param_1,param_2,(longlong)(iVar11 + -1) * 2,param_3,0xfffffffffffffffe);
    if (lVar9 < 0x1d) {
      FUN_1801916f0(param_1,param_2);
    }
    else {
      lVar4 = param_1 + 0x380;
      FUN_1801916f0(param_1,lVar4);
      for (; lVar4 != param_2; lVar4 = lVar4 + 0x20) {
        iVar11 = *(int *)(lVar4 + 0x10);
        lVar9 = *(longlong *)(lVar4 + 8);
        uVar2 = *(undefined4 *)(lVar4 + 0x1c);
        uVar3 = *(undefined4 *)(lVar4 + 0x18);
        *(undefined4 *)(lVar4 + 0x10) = 0;
        *(undefined8 *)(lVar4 + 8) = 0;
        *(undefined8 *)(lVar4 + 0x18) = 0;
        lVar8 = lVar4;
        for (puVar7 = (undefined8 *)(lVar4 + -0x18); *(int *)(puVar7 + 1) != 0; puVar7 = puVar7 + -4
            ) {
          if (iVar11 != 0) {
            pbVar5 = (byte *)*puVar7;
            lVar10 = lVar9 - (longlong)pbVar5;
            do {
              bVar1 = *pbVar5;
              uVar6 = (uint)pbVar5[lVar10];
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
        *(int *)(lVar8 + 0x10) = iVar11;
        *(longlong *)(lVar8 + 8) = lVar9;
        *(undefined4 *)(lVar8 + 0x1c) = uVar2;
        *(undefined4 *)(lVar8 + 0x18) = uVar3;
      }
    }
  }
  return;
}




/* FUN_180191460 @ 0x180191460 */

void FUN_180191460(longlong *param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  
  lVar6 = 0;
  if (param_1[1] != param_1[2]) {
    uVar1 = *(undefined4 *)(param_3 + 0x10);
    uVar4 = *(undefined8 *)(param_3 + 8);
    uVar2 = *(undefined4 *)(param_3 + 0x1c);
    uVar3 = *(undefined4 *)(param_3 + 0x18);
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined8 *)(param_3 + 8) = 0;
    *(undefined8 *)(param_3 + 0x18) = 0;
    puVar5 = (undefined8 *)param_1[1];
    *puVar5 = rglString_base::vftable;
    puVar5[1] = 0;
    *(undefined4 *)(puVar5 + 2) = 0;
    *puVar5 = rglVarString::vftable;
    puVar5[3] = 0;
    puVar5[1] = 0;
    *(undefined4 *)(puVar5 + 2) = 0;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar5 + -2);
    puVar5[1] = puVar5[-3];
    *(undefined4 *)((longlong)puVar5 + 0x1c) = *(undefined4 *)((longlong)puVar5 + -4);
    *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(puVar5 + -1);
    *(undefined4 *)(puVar5 + -2) = 0;
    puVar5[-3] = 0;
    puVar5[-1] = 0;
    varstring_vector_relocate(param_2,param_1[1] + -0x20);
    (**(code **)*param_2)(param_2,0);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    *(undefined4 *)(param_2 + 2) = uVar1;
    param_2[1] = uVar4;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar2;
    *(undefined4 *)(param_2 + 3) = uVar3;
    param_1[1] = param_1[1] + 0x20;
    return;
  }
  lVar7 = *param_1;
  lVar9 = param_1[1] - *param_1 >> 5;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) goto LAB_1801915fc;
  }
  lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
LAB_1801915fc:
  puVar5 = (undefined8 *)(((longlong)param_2 - lVar7 & 0xffffffffffffffe0U) + lVar6);
  *puVar5 = rglString_base::vftable;
  puVar5[1] = 0;
  *(undefined4 *)(puVar5 + 2) = 0;
  *puVar5 = rglVarString::vftable;
  puVar5[3] = 0;
  puVar5[1] = 0;
  *(undefined4 *)(puVar5 + 2) = 0;
  *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_3 + 0x10);
  puVar5[1] = *(undefined8 *)(param_3 + 8);
  *(undefined4 *)((longlong)puVar5 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(undefined8 *)(param_3 + 0x18) = 0;
  lVar7 = var_string_move_range(*param_1,param_2,lVar6);
  lVar7 = var_string_move_range(param_2,param_1[1],lVar7 + 0x20);
  puVar5 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)*param_1;
  if (puVar8 != puVar5) {
    do {
      (**(code **)*puVar8)(puVar8,0);
      puVar8 = puVar8 + 4;
    } while (puVar8 != puVar5);
    puVar8 = (undefined8 *)*param_1;
  }
  if (puVar8 != (undefined8 *)0x0) {
    FUN_18074b280(puVar8);
  }
  *param_1 = lVar6;
  param_1[1] = lVar7;
  param_1[2] = lVar9 * 0x20 + lVar6;
  return;
}




/* FUN_1801916f0 @ 0x1801916f0 */

void FUN_1801916f0(longlong param_1,longlong param_2)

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




/* FUN_1801918d0 @ 0x1801918d0 */

undefined8
FUN_1801918d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18018c6c0(param_4,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180191970 @ 0x180191970 */

undefined8 *
FUN_180191970(undefined8 *param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  ulonglong uVar3;
  uint uVar4;
  
  pcVar2 = DAT_180d8dce8;
  uVar3 = 0;
  if ((*DAT_180d8dce8 == '\0') &&
     (*DAT_180d8dce8 = '\x01', param_4 = uVar3,
     *(longlong *)(pcVar2 + 0x10) - *(longlong *)(pcVar2 + 8) >> 3 != 0)) {
    do {
      *(undefined8 *)(*(longlong *)(*(longlong *)(pcVar2 + 8) + uVar3) + 0x1f8) = 0x3f1a36e2eb1c432d
      ;
      *(undefined8 *)(*(longlong *)(*(longlong *)(pcVar2 + 8) + uVar3) + 0x200) = 0x3f1a36e2eb1c432d
      ;
      uVar4 = (int)param_4 + 1;
      param_4 = (ulonglong)uVar4;
      param_3 = uVar3 + 8;
      uVar3 = param_3;
    } while ((ulonglong)(longlong)(int)uVar4 <
             (ulonglong)(*(longlong *)(pcVar2 + 0x10) - *(longlong *)(pcVar2 + 8) >> 3));
  }
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4,param_3,param_4,0,0xfffffffffffffffe);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* FUN_180191ab0 @ 0x180191ab0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_180191ab0(undefined8 *param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined1 *local_60;
  undefined1 local_58 [32];
  undefined **local_38;
  char *local_30;
  undefined4 local_28;
  char local_20 [16];
  ulonglong local_10;
  
  local_70 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_78 = 0;
  local_60 = local_58;
  local_38 = rglConstString<16>::vftable;
  local_30 = local_20;
  local_20[0] = '\0';
  local_28 = 0;
  local_68 = param_1;
  strcpy_s(local_20,0x10,"");
  FUN_180722d50(local_58,&local_38);
  profile_start_scene_benchmark();
  local_38 = rglString_base::vftable;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* FUN_180191c10 @ 0x180191c10 */

undefined8 *
FUN_180191c10(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  
  *(undefined4 *)(DAT_180d95e00 + 0x2f8) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4,param_3,param_4,0,0xfffffffffffffffe);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* FUN_180191d00 @ 0x180191d00 */

undefined8 FUN_180191d00(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18018c5a0(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180191d80 @ 0x180191d80 */

undefined8 FUN_180191d80(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18018c3d0(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180191e00 @ 0x180191e00 */

undefined8 FUN_180191e00(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18018c2f0(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180191e80 @ 0x180191e80 */

undefined8 * FUN_180191e80(undefined8 *param_1)

{
  undefined4 *puVar1;
  longlong *plVar2;
  undefined8 *_Dst;
  
  plVar2 = (longlong *)FUN_18074ac20();
  _Dst = (undefined8 *)(*plVar2 + 0x3d8);
  if (_Dst != &DAT_180d9da40) {
    FUN_180743a20();
    memset(_Dst,0,0x240);
  }
  mi_print_heap_stats();
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* display_check_two_fullscreen_views @ 0x180191fa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * display_check_two_fullscreen_views(undefined8 *param_1)

{
  longlong *plVar1;
  undefined4 *puVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  ulonglong local_48;
  ulonglong uVar7;
  
  lVar4 = DAT_180d91dd0;
  fVar3 = DAT_180b274a0;
  local_b0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  uVar7 = 0;
  local_b8 = 0;
  lVar5 = *(longlong *)(DAT_180d91dd0 + 0x1878);
  uVar8 = uVar7;
  uVar9 = uVar7;
  local_a8 = param_1;
  if (*(longlong *)(DAT_180d91dd0 + 0x1880) - lVar5 >> 3 != 0) {
    do {
      plVar1 = *(longlong **)(uVar9 + lVar5);
      if ((((*(char *)((longlong)plVar1 + 0xfe) == '\0') &&
           (*(char *)((longlong)plVar1 + 0xfd) != '\0')) && (fVar3 == *(float *)(plVar1 + 9))) &&
         (lVar5 = (**(code **)(*plVar1 + 0xc0))(plVar1), lVar5 != 0)) {
        uVar8 = (ulonglong)((int)uVar8 + 1);
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      lVar5 = *(longlong *)(lVar4 + 0x1878);
      uVar9 = uVar9 + 8;
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(lVar4 + 0x1880) - lVar5 >> 3));
    if (1 < (int)uVar8) {
      log_message_default(DAT_180d91db0,"check_two_full_screen_views\n");
    }
  }
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4);
  puVar2 = (undefined4 *)param_1[1];
  *puVar2 = DAT_180aeaf1c;
  *(undefined1 *)(puVar2 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* FUN_180192180 @ 0x180192180 */

undefined8 FUN_180192180(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18018c190(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180192200 @ 0x180192200 */

undefined8 *
FUN_180192200(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  FUN_18019afe0();
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0x12,param_3,param_4,uVar2,uVar3);
  uVar3 = s_Tilesets_reloaded__180aeb148._8_8_;
  pcVar1 = (char *)param_1[1];
  *(undefined8 *)pcVar1 = s_Tilesets_reloaded__180aeb148._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar3;
  *(undefined2 *)(pcVar1 + 0x10) = s_Tilesets_reloaded__180aeb148._16_2_;
  pcVar1[0x12] = s_Tilesets_reloaded__180aeb148[0x12];
  *(undefined4 *)(param_1 + 2) = 0x12;
  return param_1;
}




/* FUN_1801922f0 @ 0x1801922f0 */

undefined8 *
FUN_1801922f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  FUN_18019a4a0(DAT_180d95e58);
  FUN_18019a410(DAT_180d95e58);
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0xe,param_3,param_4,uVar2,uVar3);
  pcVar1 = (char *)param_1[1];
  *(undefined8 *)pcVar1 = s_Cache_cleared__180aeb100._0_8_;
  *(undefined4 *)(pcVar1 + 8) = s_Cache_cleared__180aeb100._8_4_;
  *(undefined2 *)(pcVar1 + 0xc) = s_Cache_cleared__180aeb100._12_2_;
  pcVar1[0xe] = s_Cache_cleared__180aeb100[0xe];
  *(undefined4 *)(param_1 + 2) = 0xe;
  return param_1;
}




/* FUN_180192400 @ 0x180192400 */

undefined8 *
FUN_180192400(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined **local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  local_38 = rglVarString::vftable;
  local_20 = 0;
  local_30 = (undefined1 *)0x0;
  local_28 = 0;
  FUN_180722b50(&local_38,0,param_3,param_4,0,0xfffffffffffffffe);
  local_28 = 0;
  if (local_30 != (undefined1 *)0x0) {
    *local_30 = 0;
  }
  shader_compile_start();
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* FUN_180192530 @ 0x180192530 */

undefined8 *
FUN_180192530(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  FUN_1801f9ee0();
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4,param_3,param_4,uVar2,uVar3);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* FUN_180192610 @ 0x180192610 */

undefined8 FUN_180192610(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18018bf40(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180192690 @ 0x180192690 */

undefined8 FUN_180192690(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18018bce0(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180192710 @ 0x180192710 */

undefined8
FUN_180192710(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  uVar1 = FUN_18018b7b0();
  FUN_180722ca0(param_1,uVar1,param_3,param_4,uVar2,uVar3);
  return param_1;
}




/* FUN_180192780 @ 0x180192780 */

undefined8 *
FUN_180192780(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,longlong *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *local_res20;
  undefined **local_c8;
  longlong local_c0;
  undefined4 local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar4 = DAT_180d95e90;
  local_88 = 0xfffffffffffffffe;
  local_res20 = param_4;
  FUN_180722d50(&local_a8,*param_3,param_3,(char)param_4,0);
  FUN_180722e70(&local_c8,&local_a8);
  uVar2 = DAT_180d8dce8;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  local_80 = local_48;
  local_78 = &local_70;
  local_70 = uVar4;
  FUN_180722e70(local_68,&local_c8);
  uVar4 = FUN_18021abb0(local_48,&local_70);
  local_res20 = (longlong *)simple_task_construct(uVar3,uVar4);
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x28))(local_res20);
  }
  dispatch_main_queue_task(uVar2,&local_res20);
  local_c8 = rglVarString::vftable;
  if (local_c0 != 0) {
    FUN_18074b280();
  }
  local_c0 = 0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  if (local_a0 != 0) {
    FUN_18074b280();
  }
  local_a0 = 0;
  local_90 = 0;
  local_a8 = rglString_base::vftable;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* FUN_180192930 @ 0x180192930 */

undefined8
FUN_180192930(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  uVar1 = FUN_18018b2f0();
  FUN_180722ca0(param_1,uVar1,param_3,param_4,uVar2,uVar3);
  return param_1;
}




/* FUN_1801929a0 @ 0x1801929a0 */

undefined8 FUN_1801929a0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18018af20(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180192a20 @ 0x180192a20 */

undefined8 *
FUN_180192a20(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  lVar2 = DAT_180d91d60;
  uVar6 = 0xfffffffffffffffe;
  uVar5 = 0;
  for (lVar3 = *(longlong *)(DAT_180d91d60 + 8); lVar3 != lVar2; lVar3 = FUN_180772760(lVar3)) {
    iVar4 = 0;
    if (*(longlong *)(lVar3 + 0x30) - *(longlong *)(lVar3 + 0x28) >> 3 != 0) {
      do {
        parse_prefab_version(lVar2,*(undefined4 *)(lVar3 + 0x20),iVar4,param_4,uVar5,uVar6);
        iVar4 = iVar4 + 1;
      } while ((ulonglong)(longlong)iVar4 <
               (ulonglong)(*(longlong *)(lVar3 + 0x30) - *(longlong *)(lVar3 + 0x28) >> 3));
    }
  }
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* FUN_180192b80 @ 0x180192b80 */

undefined8 FUN_180192b80(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18018aad0(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180192c00 @ 0x180192c00 */

undefined8
FUN_180192c00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18018a810(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180192c80 @ 0x180192c80 */

undefined8
FUN_180192c80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  particle_log_decal_usage(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* FUN_180192d00 @ 0x180192d00 */

undefined8
FUN_180192d00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180189ee0(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* print_status_done_fail @ 0x180192d80 */

undefined8 print_status_done_fail(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  char *pcVar1;
  
  if (param_3[1] - *param_3 >> 5 == 0) {
    pcVar1 = "Fail!";
  }
  else {
    replay_file_open(*(undefined8 *)(DAT_180d91cf0 + 0x440));
    pcVar1 = "Done!";
  }
  FUN_180722ca0(param_1,pcVar1);
  return param_1;
}




/* FUN_180192e10 @ 0x180192e10 */

undefined8 FUN_180192e10(undefined8 param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined **local_38;
  char *local_30;
  undefined4 local_28;
  ulonglong local_20;
  
  if (param_3[1] - *param_3 >> 5 == 0) {
    local_38 = rglVarString::vftable;
    local_20 = 0;
    local_30 = (char *)0x0;
    local_28 = 0;
    FUN_180723850(&local_38,*(undefined4 *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0x160),param_3,
                  param_4,0,0xfffffffffffffffe);
    pcVar4 = "";
    if (local_30 != (char *)0x0) {
      pcVar4 = local_30;
    }
    local_38 = rglVarString::vftable;
    if (local_30 != (char *)0x0) {
      FUN_18074b280();
    }
    local_30 = (char *)0x0;
    local_20 = local_20 & 0xffffffff00000000;
    local_38 = rglString_base::vftable;
  }
  else {
    lVar1 = *(longlong *)(DAT_180d91cf0 + 0x440);
    uVar2 = atoi(*(char **)(*param_3 + 8));
    if (*(int *)(lVar1 + 0x110) == 3) {
      FUN_1803a0b20(lVar1);
    }
    if ((ulonglong)uVar2 < *(longlong *)(lVar1 + 0x160) - 2U) {
      FUN_1803a3370(lVar1,4,2);
      *(undefined8 *)(lVar1 + 0x158) = 0xffffffffffffffff;
      *(undefined8 *)(lVar1 + 0xb0) = 0;
      *(undefined4 *)(lVar1 + 0xb8) = 0;
      iVar3 = _Mtx_lock(lVar1 + 0x3d8);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      FUN_1803bb240(lVar1 + 0x3a8);
      iVar3 = _Mtx_unlock(lVar1 + 0x3d8);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      *(longlong *)(lVar1 + 0x150) = (longlong)(int)uVar2;
      FUN_1803b39b0(lVar1);
      *(undefined4 *)(lVar1 + 0x144) = 0;
      FUN_1803a3370(lVar1,10);
    }
    pcVar4 = "Done!";
  }
  FUN_180722ca0(param_1,pcVar4);
  return param_1;
}




/* FUN_180193010 @ 0x180193010 */

undefined8 *
FUN_180193010(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  
  replay_tick_frame_log(*(longlong *)(DAT_180d91cf0 + 0x440),
                DAT_180b26e1c / *(float *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0x13c),param_3,
                param_4,0,0xfffffffffffffffe);
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,6);
  pcVar1 = (char *)param_1[1];
  *(undefined4 *)pcVar1 = s_Saved__180aeaf98._0_4_;
  *(undefined2 *)(pcVar1 + 4) = s_Saved__180aeaf98._4_2_;
  pcVar1[6] = s_Saved__180aeaf98[6];
  *(undefined4 *)(param_1 + 2) = 6;
  return param_1;
}




/* FUN_1801930f0 @ 0x1801930f0 */

undefined8 *
FUN_1801930f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined **local_28;
  longlong local_20;
  undefined4 local_10;
  
  FUN_1803ab700(*(undefined8 *)(DAT_180d91cf0 + 0x440),&local_28,param_3,param_4,0,
                0xfffffffffffffffe);
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  local_20 = 0;
  local_10 = 0;
  local_28 = rglString_base::vftable;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,6);
  pcVar1 = (char *)param_1[1];
  *(undefined4 *)pcVar1 = s_Saved__180aeaf98._0_4_;
  *(undefined2 *)(pcVar1 + 4) = s_Saved__180aeaf98._4_2_;
  pcVar1[6] = s_Saved__180aeaf98[6];
  *(undefined4 *)(param_1 + 2) = 6;
  return param_1;
}




/* FUN_1801931f0 @ 0x1801931f0 */

undefined8 *
FUN_1801931f0(undefined8 *param_1,undefined8 param_2,longlong *param_3,undefined8 param_4)

{
  int *_Src;
  longlong lVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 local_res20;
  
  iVar6 = 0;
  local_res20 = param_4;
  if ((param_3[1] - *param_3 & 0xffffffffffffffe0U) == 0) {
    *(bool *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0xae0) =
         *(char *)(*(longlong *)(DAT_180d91cf0 + 0x440) + 0xae0) == '\0';
  }
  else {
    iVar3 = atoi(*(char **)(*param_3 + 8));
    local_res20 = CONCAT44(local_res20._4_4_,iVar3);
    lVar1 = *(longlong *)(DAT_180d91cf0 + 0x440);
    piVar4 = *(int **)(lVar1 + 0xac8);
    piVar5 = *(int **)(lVar1 + 0xac0);
    uVar7 = (longlong)piVar4 - (longlong)piVar5 >> 2;
    if (uVar7 != 0) {
      do {
        if (*piVar5 == iVar3) {
          for (piVar5 = *(int **)(lVar1 + 0xac0); (piVar5 != piVar4 && (*piVar5 != iVar3));
              piVar5 = piVar5 + 1) {
          }
          _Src = piVar5 + 1;
          if ((_Src < piVar4) && (_Src != piVar4)) {
            memmove(piVar5,_Src,(longlong)piVar4 - (longlong)_Src);
            piVar4 = *(int **)(lVar1 + 0xac8);
          }
          *(int **)(lVar1 + 0xac8) = piVar4 + -1;
          goto LAB_1801932b8;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while ((ulonglong)(longlong)iVar6 < uVar7);
    }
    vector_push_uint(lVar1 + 0xac0,&local_res20);
  }
LAB_1801932b8:
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4);
  puVar2 = (undefined4 *)param_1[1];
  *puVar2 = DAT_180aeaf1c;
  *(undefined1 *)(puVar2 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* log_texture_resource_count @ 0x1801933a0 */

undefined8 log_texture_resource_count(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  resource_log_texture_count(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* log_material_resource_count @ 0x180193420 */

undefined8 log_material_resource_count(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  resource_log_material_count(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* log_meta_mesh_resource_count @ 0x1801934a0 */

undefined8 log_meta_mesh_resource_count(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  resource_log_meta_mesh_count(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* log_mesh_resource_count @ 0x180193520 */

undefined8 log_mesh_resource_count(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  resource_log_mesh_count(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}




/* enable_render_option @ 0x1801935a0 */

undefined8 *
enable_render_option(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  
  *(undefined1 *)(DAT_180d91dd0 + 0x1610) = 1;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4,param_3,param_4,0,0xfffffffffffffffe);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* clear_varstring_list @ 0x180193650 */

undefined8 *
clear_varstring_list(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  lVar2 = DAT_180d95e10;
  var_string_list_destroy_b(DAT_180d95e10,*(undefined8 *)(DAT_180d95e10 + 0x10),param_3,param_4,0,
                0xfffffffffffffffe);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  *(undefined1 *)(lVar2 + 0x18) = 0;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* clear_input_flag @ 0x180193730 */

undefined8 *
clear_input_flag(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  
  *(undefined1 *)(DAT_180d91cf0 + 0x2b) = 0;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4,param_3,param_4,0,0xfffffffffffffffe);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* format_bool_string @ 0x1801937e0 */

undefined8
format_bool_string(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180aeaf24;
  if (*(int *)*param_4 != 0) {
    puVar1 = &DAT_180aeaf10;
  }
  FUN_180722ca0(param_1,puVar1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* invoke_global_callback @ 0x180193880 */

undefined8 *
invoke_global_callback(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  uVar1 = 0;
  if (*(longlong **)(DAT_180d9d998 + 0x18) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(DAT_180d9d998 + 0x18) + 0x50))();
  }
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0,param_3,param_4,uVar1,uVar2);
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  return param_1;
}




/* format_crash_tags @ 0x180193930 */

undefined8
format_crash_tags(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  uVar1 = crash_write_tags();
  FUN_180722ca0(param_1,uVar1,param_3,param_4,uVar2,uVar3);
  return param_1;
}




/* load_multiplayer_maps_async @ 0x1801939a0 */

undefined8 load_multiplayer_maps_async(undefined8 param_1,undefined8 param_2,longlong *param_3,longlong *param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *local_res18;
  longlong *local_res20;
  longlong local_40 [2];
  undefined1 *local_30;
  code *local_28;
  
  local_res18 = param_3;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,0,0xfffffffffffffffe);
  local_res18 = local_40;
  local_40[0] = *param_4;
  local_30 = &LAB_180193b10;
  local_28 = multiplayer_map_load_task;
  plVar2 = (longlong *)simple_task_construct(uVar1,local_40);
  local_res20 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  *(undefined4 *)*param_4 = 1;
  uVar1 = DAT_180d8dce8;
  local_res18 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  thread_pool_submit_task(uVar1,&local_res18);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  FUN_180722ca0(param_1,&DAT_180a6d643);
  return param_1;
}




/* multiplayer_map_load_task @ 0x180193af0 */

void multiplayer_map_load_task(undefined8 *param_1)

{
  multiplayer_map_list_load();
  *(undefined4 *)*param_1 = 0;
  return;
}




/* crash_run_test @ 0x180193b50 */

undefined8
crash_run_test(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  
  if (*(int *)(DAT_180d91d90 + 0x380) == 0) {
    pcVar1 = "Development mode needs to be enabled.";
  }
  else {
    log_diag_message(0,"CRASH!",param_3,param_4,0,0xfffffffffffffffe);
    pcVar1 = "Done.";
  }
  FUN_180722ca0(param_1,pcVar1);
  return param_1;
}




/* console_delegate_cmd @ 0x180193be0 */

undefined8
console_delegate_cmd(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180188ee0(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* advance_state_to_2 @ 0x180193c60 */

undefined8 *
advance_state_to_2(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  
  if (*(int *)(DAT_180d91d18 + 8) == 1) {
    *(undefined4 *)(DAT_180d91d18 + 8) = 2;
  }
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4,param_3,param_4,0,0xfffffffffffffffe);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaecc;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaed0;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* submit_render_blocking @ 0x180193d40 */

undefined8 *
submit_render_blocking(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  submit_render_thread_blocking();
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4,param_3,param_4,uVar2,uVar3);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaecc;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaed0;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}




/* take_string_from_arg @ 0x180193e20 */

undefined8 *
take_string_from_arg(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong lVar1;
  undefined **local_28;
  longlong local_20;
  
  lVar1 = (*(code *)*param_4)(&local_28);
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(lVar1 + 0x10);
  param_1[1] = *(undefined8 *)(lVar1 + 8);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)(lVar1 + 0x1c);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(lVar1 + 0x18);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(undefined8 *)(lVar1 + 8) = 0;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* toggle_bool_global @ 0x180193f50 */

undefined8 *
toggle_bool_global(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  DAT_180d8dce2 = DAT_180d8dce2 == '\0';
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,3,param_3,param_4,0,0xfffffffffffffffe);
  *(undefined4 *)param_1[1] = DAT_180aeaeb4;
  *(undefined4 *)(param_1 + 2) = 3;
  return param_1;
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




/* config_state_destruct @ 0x180194a60 */

void config_state_destruct(undefined8 *param_1)

{
  param_1[0x27f] = rglString_base::vftable;
  param_1[0x26c] = rglString_base::vftable;
  param_1[0x259] = rglString_base::vftable;
  param_1[0x246] = rglString_base::vftable;
  param_1[0x233] = rglString_base::vftable;
  param_1[0x220] = rglString_base::vftable;
  param_1[0x21b] = rglVarString::vftable;
  if (param_1[0x21c] != 0) {
    FUN_18074b280();
  }
  param_1[0x21c] = 0;
  *(undefined4 *)(param_1 + 0x21e) = 0;
  param_1[0x21b] = rglString_base::vftable;
  task_vector_destruct_all();
  param_1[0x204] = rglString_base::vftable;
  param_1[0x1f1] = rglString_base::vftable;
  _eh_vector_destructor_iterator_(param_1 + 0x146,0x98,9,rgl_string_base_dtor);
  _eh_vector_destructor_iterator_(param_1 + 0x96,0x58,0x10,rgl_string_base_dtor);
  task_vector_destruct_all();
  _eh_vector_destructor_iterator_(param_1 + 0x33,0x98,5,rgl_string_base_dtor);
  task_vector_destruct_all();
  param_1[0x1c] = rglString_base::vftable;
  param_1[8] = rglString_base::vftable;
  task_vector_destruct_all();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* log_diag_message @ 0x180194c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void log_diag_message(longlong param_1,char *param_2)

{
  longlong lVar1;
  char *pcVar2;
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
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_68 = (undefined4)lVar1;
    strcpy_s(local_60,0x40,param_2);
  }
  pcVar2 = "";
  if (local_70 != (char *)0x0) {
    pcVar2 = local_70;
  }
  (**(code **)(*(longlong *)(param_1 + 0x2b0) + 0x10))((longlong *)(param_1 + 0x2b0),pcVar2);
  return;
}




/* display_enum_monitors @ 0x180194d00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 display_enum_monitors(HMONITOR param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  HDC hdc;
  undefined1 auStack_128 [32];
  undefined8 local_108;
  uint local_100;
  uint local_fc;
  undefined8 local_f8;
  undefined **local_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d0 [64];
  LONG local_90;
  LONG LStack_8c;
  LONG LStack_88;
  LONG LStack_84;
  undefined8 local_80;
  tagMONITORINFO local_78 [2];
  ulonglong local_28;
  
  local_f8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  local_78[0].cbSize = 0x48;
  GetMonitorInfoA(param_1,local_78);
  hdc = GetDC((HWND)0x0);
  local_fc = GetDeviceCaps(hdc,0x58);
  local_100 = GetDeviceCaps(hdc,0x5a);
  ReleaseDC((HWND)0x0,hdc);
  if (local_78[0].dwFlags != 8) {
    puVar1 = (ulonglong *)(param_4 + 0x18);
    local_108 = &local_e8;
    local_e8 = rglConstString<64>::vftable;
    local_e0 = local_d0;
    local_d8 = 0;
    local_d0[0] = 0;
    local_80 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_e8,"Monitor");
    LStack_84 = local_78[0].rcMonitor.bottom;
    local_90 = local_78[0].rcMonitor.left;
    LStack_88 = local_78[0].rcMonitor.right;
    LStack_8c = local_78[0].rcMonitor.top;
    local_108 = (undefined ***)
                CONCAT44((float)local_100 * _DAT_180b2692c,(float)local_fc * _DAT_180b2692c);
    local_80 = local_108;
    uVar2 = *(ulonglong *)(param_4 + 0x20);
    if (local_78[0].dwFlags == 1) {
      if ((uVar2 == *(ulonglong *)(param_4 + 0x28)) || (*puVar1 != uVar2)) {
        FUN_1801985d0(puVar1,*puVar1,&local_e8);
      }
      else {
        local_108 = (undefined ***)uVar2;
        conststring64_construct_from_string(uVar2,&local_e8);
        *(ulonglong *)(uVar2 + 0x58) = CONCAT44(LStack_8c,local_90);
        *(ulonglong *)(uVar2 + 0x60) = CONCAT44(LStack_84,LStack_88);
        *(undefined8 *)(uVar2 + 0x68) = local_80;
        *(longlong *)(param_4 + 0x20) = *(longlong *)(param_4 + 0x20) + 0x70;
      }
    }
    else if (uVar2 < *(ulonglong *)(param_4 + 0x28)) {
      *(ulonglong *)(param_4 + 0x20) = uVar2 + 0x70;
      local_108 = (undefined ***)uVar2;
      conststring64_construct_from_string(uVar2);
      *(ulonglong *)(uVar2 + 0x58) = CONCAT44(LStack_8c,local_90);
      *(ulonglong *)(uVar2 + 0x60) = CONCAT44(LStack_84,LStack_88);
      *(undefined8 *)(uVar2 + 0x68) = local_80;
    }
    else {
      FUN_1801983e0(puVar1,&local_e8);
    }
  }
  return 1;
}




/* static_window_proc @ 0x180194f00 */

void static_window_proc(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LONG_PTR LVar1;
  
  LVar1 = GetWindowLongPtrA(param_1,-0x15);
  if ((LVar1 == 0) || (DAT_180d9d98c != '\0')) {
    DefWindowProcW(param_1,param_2,param_3,param_4);
  }
  else {
    game_window_proc(LVar1,param_1,param_2,param_3,param_4);
  }
  return;
}




/* app_load_resources_task @ 0x180194f80 */

void app_load_resources_task(longlong param_1)

{
  app_load_resources(*(undefined8 *)(param_1 + 200));
  capture_window_input_state(*(undefined8 *)(param_1 + 200));
  return;
}




/* execute_window_command @ 0x180194fb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void execute_window_command(longlong param_1)

{
  longlong lVar1;
  LPCSTR pCVar2;
  undefined1 uVar3;
  BOOL BVar4;
  HWND hWnd;
  HCURSOR pHVar5;
  LPCSTR lpString;
  undefined1 auStackY_68 [32];
  RECT local_28;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_68;
  switch(*(undefined4 *)(param_1 + 0x30)) {
  case 0:
    FUN_180197b30(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x38));
    return;
  case 1:
    FUN_180197c90(*(longlong *)(param_1 + 0x28),*(longlong *)(param_1 + 0x28) + 0x148);
    return;
  case 2:
    ShowWindow(*(HWND *)(*(longlong *)(param_1 + 0x28) + 8),5);
    return;
  case 3:
    ShowWindow(*(HWND *)(*(longlong *)(param_1 + 0x28) + 8),0);
    return;
  case 4:
    SetFocus(*(HWND *)(*(longlong *)(param_1 + 0x28) + 8));
    return;
  case 5:
    local_28.left = *(int *)(param_1 + 0x38);
    local_28.top = *(int *)(param_1 + 0x3c);
    ClientToScreen(*(HWND *)(*(longlong *)(param_1 + 0x28) + 8),(LPPOINT)&local_28);
    SetCursorPos(local_28.left,local_28.top);
    return;
  case 6:
    GetCursorPos((LPPOINT)&local_28);
    local_28.left = local_28.left + *(int *)(param_1 + 0x38);
    local_28.top = local_28.top + *(int *)(param_1 + 0x3c);
    SetCursorPos(local_28.left,local_28.top);
    return;
  case 7:
    local_28.left = *(int *)(param_1 + 0x3c);
    local_28.top = *(int *)(param_1 + 0x40);
    local_28.right = *(int *)(param_1 + 0x44);
    local_28.bottom = *(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x38) == 0) {
      hWnd = *(HWND *)(*(longlong *)(param_1 + 0x28) + 8);
    }
    else {
      if (*(int *)(param_1 + 0x38) != 1) {
        return;
      }
      hWnd = GetConsoleWindow();
    }
    if (hWnd != (HWND)0x0) {
      SetWindowPos(hWnd,(HWND)0x0,local_28.left,local_28.top,local_28.right - local_28.left,
                   local_28.bottom - local_28.top,0x40);
      return;
    }
    break;
  case 8:
    if (*(char *)(param_1 + 0x38) != '\0') {
      local_28.bottom = *(LONG *)(param_1 + 0x48);
      local_28.left = *(LONG *)(param_1 + 0x3c);
      local_28.right = *(LONG *)(param_1 + 0x44);
      local_28.top = *(LONG *)(param_1 + 0x40);
      BVar4 = ClipCursor(&local_28);
      *(bool *)(param_1 + 0x38) = BVar4 != 0;
      return;
    }
    BVar4 = ClipCursor((RECT *)0x0);
    *(bool *)(param_1 + 0x38) = BVar4 != 0;
    return;
  case 9:
    uVar3 = set_cursor(*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x38));
    *(undefined1 *)(*(longlong *)(param_1 + 0x28) + 0x168) = uVar3;
    return;
  case 10:
    FUN_180197dc0(*(undefined8 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x38),
                  *(undefined4 *)(param_1 + 0x3c));
    return;
  case 0xb:
    lVar1 = *(longlong *)(param_1 + 0x28);
    pCVar2 = *(LPCSTR *)(param_1 + 0x40);
    switch(*(undefined4 *)(param_1 + 0x38)) {
    case 1:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x40) = pHVar5;
      break;
    case 2:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x50) = pHVar5;
      break;
    case 3:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x58) = pHVar5;
      break;
    case 4:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x60) = pHVar5;
      break;
    case 5:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x68) = pHVar5;
      break;
    case 6:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x70) = pHVar5;
      break;
    case 7:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x78) = pHVar5;
      break;
    case 8:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x80) = pHVar5;
      break;
    case 9:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x90) = pHVar5;
      break;
    case 10:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x98) = pHVar5;
      break;
    case 0xb:
      pHVar5 = LoadCursorFromFileA(pCVar2);
      *(HCURSOR *)(lVar1 + 0x48) = pHVar5;
    }
    break;
  case 0xc:
    FUN_180197900(*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x38),
                  *(undefined4 *)(param_1 + 0x3c),*(undefined1 *)(param_1 + 0x40));
    return;
  case 0xd:
    pCVar2 = *(LPCSTR *)(*(longlong *)(param_1 + 0x28) + 0x150);
    lpString = "";
    if (pCVar2 != (LPCSTR)0x0) {
      lpString = pCVar2;
    }
    SetWindowTextA(*(HWND *)(*(longlong *)(param_1 + 0x28) + 8),lpString);
    return;
  }
  return;
}




/* capture_window_input_state @ 0x1801953f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int capture_window_input_state(longlong param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  POINT Point;
  HWND pHVar4;
  ulonglong uVar5;
  undefined1 auStack_98 [32];
  tagRECT local_78;
  undefined4 local_68;
  tagPOINT tStack_64;
  undefined4 uStack_5c;
  tagRECT local_58;
  tagRECT local_48;
  undefined8 local_38;
  tagPOINT local_28;
  LONG LStack_20;
  LONG LStack_1c;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_78.left = 0;
  local_78.top = 0;
  local_78.right = 0;
  local_78.bottom = 0;
  local_68 = 0;
  tStack_64.x = 0;
  tStack_64.y = 0;
  uStack_5c = 0;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  local_38 = 0;
  pHVar4 = GetFocus();
  Point.y = tStack_64.y;
  Point.x = tStack_64.x;
  local_68 = CONCAT31(local_68._1_3_,*(HWND *)(param_1 + 8) == pHVar4);
  pHVar4 = WindowFromPoint(Point);
  uStack_5c = CONCAT31(uStack_5c._1_3_,pHVar4 == *(HWND *)(param_1 + 8));
  GetWindowRect(*(HWND *)(param_1 + 8),&local_58);
  pHVar4 = GetConsoleWindow();
  if (pHVar4 != (HWND)0x0) {
    GetWindowRect(pHVar4,&local_48);
  }
  local_28.x = local_78.left;
  local_28.y = local_78.top;
  LStack_20 = local_78.right;
  LStack_1c = local_78.bottom;
  MapWindowPoints(*(HWND *)(param_1 + 8),(HWND)0x0,&local_28,2);
  local_38 = CONCAT44(local_28.y,local_28.x);
  GetClientRect(*(HWND *)(param_1 + 8),&local_78);
  GetCursorPos(&tStack_64);
  uVar5 = (ulonglong)(*(int *)(param_1 + 0x13c) - 1U & 1);
  puVar2 = (undefined8 *)(param_1 + 0xac + uVar5 * 0x48);
  *puVar2 = local_78._0_8_;
  puVar2[1] = local_78._8_8_;
  puVar2 = (undefined8 *)(param_1 + 0xbc + uVar5 * 0x48);
  *puVar2 = CONCAT44(tStack_64.x,local_68);
  puVar2[1] = CONCAT44(uStack_5c,tStack_64.y);
  puVar2 = (undefined8 *)(param_1 + 0xcc + uVar5 * 0x48);
  *puVar2 = local_58._0_8_;
  puVar2[1] = local_58._8_8_;
  puVar2 = (undefined8 *)(param_1 + 0xdc + uVar5 * 0x48);
  *puVar2 = local_48._0_8_;
  puVar2[1] = local_48._8_8_;
  *(undefined8 *)(param_1 + 0xec + uVar5 * 0x48) = local_38;
  LOCK();
  piVar1 = (int *)(param_1 + 0x13c);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar3;
}




/* engine_message_pump @ 0x180195540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void engine_message_pump(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  longlong *plVar5;
  undefined1 auStack_98 [32];
  longlong local_78;
  longlong *local_68;
  undefined8 local_60;
  longlong *local_58;
  longlong **local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [16];
  ulonglong local_20;
  
  local_60 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  *(undefined8 *)(param_1 + 0x10) = *param_2;
  plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x218,8,3);
  lVar1 = DAT_180d8dce8 + 0x98;
  lVar2 = DAT_180d8dce8 + 0xa8;
  local_48 = rglConstString<16>::vftable;
  local_40 = local_30;
  local_30[0] = '\0';
  local_38 = 0xc;
  local_68 = plVar5;
  strcpy_s(local_30,0x10,"Message Pump");
  local_78 = lVar1;
  acquire_producer(plVar5,&local_48,3,lVar2);
  *plVar5 = (longlong)rglPersistent_background_thread::vftable;
  *plVar5 = (longlong)rglMessage_pump_thread::vftable;
  *(undefined1 *)(plVar5 + 0x41) = 0;
  *(longlong **)(param_1 + 0x140) = plVar5;
  local_48 = rglString_base::vftable;
  *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x210) = param_1;
  concurrent_task_set_state_180242c50(*(undefined8 *)(param_1 + 0x140));
  local_68 = *(longlong **)(param_1 + 0x140);
  vector_push_back(DAT_180d8dce8 + 0x68,&local_68);
  plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3);
  local_68 = plVar5;
  concurrent_task_base_init(plVar5);
  *plVar5 = (longlong)rglWindow_creation_task::vftable;
  plVar5[0x19] = param_1;
  local_58 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  puVar3 = *(undefined8 **)(param_1 + 0x140);
  pcVar4 = *(code **)*puVar3;
  local_50 = &local_68;
  local_68 = plVar5;
  (**(code **)(*plVar5 + 0x28))(plVar5);
  (*pcVar4)(puVar3,&local_68);
  concurrent_task_base_init_180243630(*(undefined8 *)(param_1 + 0x140));
  *(undefined1 *)(DAT_180d91d58 + 0x2028) = 1;
  (**(code **)(*plVar5 + 0x38))(plVar5);
  return;
}




/* refresh_monitor_list @ 0x180195750 */

void refresh_monitor_list(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  HDC pHVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 0x20);
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  if (puVar2 != puVar1) {
    do {
      *puVar2 = rglString_base::vftable;
      puVar2 = puVar2 + 0xe;
    } while (puVar2 != puVar1);
    puVar2 = *(undefined8 **)(param_1 + 0x18);
  }
  *(undefined8 **)(param_1 + 0x20) = puVar2;
  pHVar3 = GetDC((HWND)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001801957ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnumDisplayMonitors(pHVar3,0,display_enum_monitors,param_1);
  return;
}




/* set_pump_thread_flag @ 0x1801957d0 */

void set_pump_thread_flag(longlong param_1)

{
  *(undefined1 *)(*(longlong *)(param_1 + 0x140) + 0x208) = 1;
  return;
}




/* get_client_size @ 0x1801957e0 */

int * get_client_size(longlong param_1,int *param_2)

{
  param_1 = param_1 + (ulonglong)(*(uint *)(param_1 + 0x13c) & 1) * 0x48;
  *param_2 = *(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xac);
  param_2[1] = *(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb0);
  return param_2;
}




/* post_window_command @ 0x180195820 */

undefined8 post_window_command(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return 0;
  }
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 0;
  plVar3[5] = param_1;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  plVar3[7] = param_2;
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  concurrent_task_base_init_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return 1;
}




/* get_window_title @ 0x180195930 */

undefined8 get_window_title(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8 [2];
  longlong **local_res18;
  longlong *local_res20;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return 0;
  }
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 1;
  plVar3[5] = param_1;
  local_res18 = (longlong **)plVar3;
  local_res20 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res18 = local_res8;
  local_res8[0] = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,local_res8);
  concurrent_task_base_init_180243630(*(undefined8 *)(param_1 + 0x140));
  FUN_180722f70(param_2,param_1 + 0x148);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return 1;
}




/* show_window @ 0x180195a40 */

void show_window(longlong param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 2;
  plVar3[5] = param_1;
  local_res10 = (longlong **)plVar3;
  local_res18 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  concurrent_task_base_init_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




/* hide_window @ 0x180195b30 */

void hide_window(longlong param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 3;
  plVar3[5] = param_1;
  local_res10 = (longlong **)plVar3;
  local_res18 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  concurrent_task_base_init_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




/* focus_window_180195c20 @ 0x180195c20 */

void focus_window_180195c20(longlong param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 4;
  plVar3[5] = param_1;
  local_res10 = (longlong **)plVar3;
  local_res18 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  concurrent_task_base_init_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




/* is_window_focused @ 0x180195d10 */

undefined1 is_window_focused(longlong param_1)

{
  return *(undefined1 *)(param_1 + 0xbc + (ulonglong)(*(uint *)(param_1 + 0x13c) & 1) * 0x48);
}




/* is_cursor_over_window @ 0x180195d30 */

undefined1 is_cursor_over_window(longlong param_1)

{
  return *(undefined1 *)(param_1 + 200 + (ulonglong)*(uint *)(param_1 + 0x13c) * 0x48);
}




/* client_to_screen_point @ 0x180195d50 */

int * client_to_screen_point(longlong param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  
  param_1 = param_1 + (ulonglong)(*(uint *)(param_1 + 0x13c) & 1) * 0x48;
  iVar1 = *(int *)(param_1 + 0xec);
  param_2[1] = (int)((ulonglong)param_3 >> 0x20) + *(int *)(param_1 + 0xf0);
  *param_2 = iVar1 + (int)param_3;
  return param_2;
}




/* screen_to_client_point @ 0x180195d90 */

int * screen_to_client_point(longlong param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  
  param_1 = param_1 + (ulonglong)(*(uint *)(param_1 + 0x13c) & 1) * 0x48;
  iVar1 = *(int *)(param_1 + 0xf0);
  *param_2 = (int)param_3 - *(int *)(param_1 + 0xec);
  param_2[1] = (int)((ulonglong)param_3 >> 0x20) - iVar1;
  return param_2;
}




/* get_cursor_position @ 0x180195dd0 */

undefined4 * get_cursor_position(longlong param_1,undefined4 *param_2)

{
  param_1 = param_1 + (ulonglong)(*(uint *)(param_1 + 0x13c) & 1) * 0x48;
  *param_2 = *(undefined4 *)(param_1 + 0xc0);
  param_2[1] = *(undefined4 *)(param_1 + 0xc4);
  return param_2;
}




/* set_cursor_position @ 0x180195e00 */

void set_cursor_position(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 5;
  plVar3[5] = param_1;
  local_res10 = (longlong **)plVar3;
  local_res18 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  plVar3[7] = param_2;
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




/* get_captured_window_rect @ 0x180195ee0 */

undefined8 * get_captured_window_rect(longlong param_1,undefined8 *param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  
  uVar2 = *(uint *)(param_1 + 0x13c);
  uVar3 = 0;
  uVar4 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  uVar7 = (ulonglong)(uVar2 & 1);
  if (param_3 == 0) {
    puVar1 = (undefined4 *)(param_1 + 0xcc + uVar7 * 0x48);
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    uVar5 = puVar1[2];
    uVar6 = puVar1[3];
  }
  else {
    uVar5 = uVar3;
    uVar6 = uVar4;
    if (param_3 == 1) {
      puVar1 = (undefined4 *)(param_1 + 0xdc + uVar7 * 0x48);
      uVar3 = *puVar1;
      uVar4 = puVar1[1];
      uVar5 = puVar1[2];
      uVar6 = puVar1[3];
    }
  }
  *(undefined4 *)param_2 = uVar3;
  *(undefined4 *)(param_2 + 1) = uVar5;
  *(undefined4 *)((longlong)param_2 + 4) = uVar4;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar6;
  return param_2;
}




/* set_window_position @ 0x180195f60 */

void set_window_position(longlong param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong *local_res8;
  
  plVar6 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar6 = (longlong)ftlObject::vftable;
  *plVar6 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar6 + 1) = 0;
  *plVar6 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar6[2] = -1;
  LOCK();
  *(undefined1 *)(plVar6 + 3) = 0;
  UNLOCK();
  plVar6[4] = -1;
  *plVar6 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar6 + 6) = 7;
  plVar6[5] = param_1;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  *(undefined4 *)(plVar6 + 7) = param_2;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *(undefined4 *)((longlong)plVar6 + 0x3c) = *param_3;
  *(undefined4 *)(plVar6 + 8) = uVar3;
  *(undefined4 *)((longlong)plVar6 + 0x44) = uVar4;
  *(undefined4 *)(plVar6 + 9) = uVar5;
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res8 = plVar6;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  (*pcVar2)(puVar1,&local_res8);
  concurrent_task_base_init_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar6 + 0x38))(plVar6);
  return;
}




/* get_client_rect @ 0x180196060 */

undefined8 * get_client_rect(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x13c);
  *param_2 = 0;
  param_2[1] = 0;
  param_1 = param_1 + (ulonglong)(uVar1 & 1) * 0x48;
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((longlong)param_2 + 4) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((longlong)param_2 + 0xc) = *(undefined4 *)(param_1 + 0xb8);
  return param_2;
}




/* get_target_resolution @ 0x1801960b0 */

int * get_target_resolution(longlong param_1,int *param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  iVar3 = (int)((*(longlong *)(param_1 + 0x20) - lVar1) / 0x70);
  if ((1 < iVar3) && (*(int *)(DAT_180d91da8 + 0x1f10) < iVar3)) {
    lVar4 = (longlong)*(int *)(DAT_180d91da8 + 0x1f10) * 0x70;
    uVar2 = *(int *)(lVar4 + 0x60 + lVar1) - *(int *)(lVar4 + 0x58 + lVar1);
    uVar5 = (int)uVar2 >> 0x1f;
    *param_2 = (uVar2 ^ uVar5) - uVar5;
    uVar2 = *(int *)(lVar4 + 100 + lVar1) - *(int *)(lVar4 + 0x5c + lVar1);
    uVar5 = (int)uVar2 >> 0x1f;
    param_2[1] = (uVar2 ^ uVar5) - uVar5;
    return param_2;
  }
  iVar3 = GetSystemMetrics(0);
  *param_2 = iVar3;
  iVar3 = GetSystemMetrics(1);
  param_2[1] = iVar3;
  return param_2;
}




/* clip_cursor @ 0x180196150 */

undefined8 clip_cursor(longlong param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar6 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar6 = (longlong)ftlObject::vftable;
  *plVar6 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar6 + 1) = 0;
  *plVar6 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar6[2] = -1;
  LOCK();
  *(undefined1 *)(plVar6 + 3) = 0;
  UNLOCK();
  plVar6[4] = -1;
  *plVar6 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar6 + 6) = 8;
  plVar6[5] = param_1;
  local_res10 = (longlong **)plVar6;
  local_res18 = plVar6;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  if (param_2 == (undefined4 *)0x0) {
    *(undefined1 *)(plVar6 + 7) = 0;
  }
  else {
    *(undefined1 *)(plVar6 + 7) = 1;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined4 *)((longlong)plVar6 + 0x3c) = *param_2;
    *(undefined4 *)(plVar6 + 8) = uVar3;
    *(undefined4 *)((longlong)plVar6 + 0x44) = uVar4;
    *(undefined4 *)(plVar6 + 9) = uVar5;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar6;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  (*pcVar2)(puVar1,&local_res8);
  (**(code **)(*plVar6 + 0x38))(plVar6);
  return 1;
}




/* set_cursor @ 0x180196240 */

undefined1 set_cursor(longlong param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  int iVar5;
  longlong *plVar6;
  tagPOINT local_res8;
  longlong *local_res18;
  tagPOINT local_res20;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  iVar2 = *(int *)(*(longlong *)(param_1 + 0x140) + 0x48);
  iVar5 = _Thrd_id();
  if (iVar5 != iVar2) {
    plVar6 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,uVar7);
    *plVar6 = (longlong)ftlObject::vftable;
    *plVar6 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar6 + 1) = 0;
    *plVar6 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
    plVar6[2] = -1;
    LOCK();
    *(undefined1 *)(plVar6 + 3) = 0;
    UNLOCK();
    plVar6[4] = -1;
    *plVar6 = (longlong)rglMessage_pump_task::vftable;
    *(undefined4 *)(plVar6 + 6) = 9;
    plVar6[5] = param_1;
    (**(code **)(*plVar6 + 0x28))(plVar6);
    *(undefined4 *)(plVar6 + 7) = param_2;
    puVar3 = *(undefined8 **)(param_1 + 0x140);
    pcVar4 = *(code **)*puVar3;
    local_res8 = (tagPOINT)&local_res18;
    local_res18 = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
    (*pcVar4)(puVar3,&local_res18);
    uVar1 = *(undefined1 *)(param_1 + 0x168);
    (**(code **)(*plVar6 + 0x38))(plVar6);
    return uVar1;
  }
  GetCursorPos(&local_res20);
  local_res8 = local_res20;
  ScreenToClient(*(HWND *)(param_1 + 8),&local_res8);
  if ((((-1 < local_res8.x) && ((float)local_res8.x < *(float *)(DAT_180d91dd0 + 0x17fc))) &&
      (-1 < (longlong)local_res8)) && ((float)local_res8.y < *(float *)(DAT_180d91dd0 + 0x1800))) {
    switch(param_2) {
    case 0:
      SetCursor(*(HCURSOR *)(param_1 + 0x88));
      return 1;
    case 1:
      SetCursor(*(HCURSOR *)(param_1 + 0x40));
      return 1;
    case 2:
      SetCursor(*(HCURSOR *)(param_1 + 0x50));
      return 1;
    case 3:
      SetCursor(*(HCURSOR *)(param_1 + 0x58));
      return 1;
    case 4:
      SetCursor(*(HCURSOR *)(param_1 + 0x60));
      return 1;
    case 5:
      SetCursor(*(HCURSOR *)(param_1 + 0x68));
      return 1;
    case 6:
      SetCursor(*(HCURSOR *)(param_1 + 0x70));
      return 1;
    case 7:
      SetCursor(*(HCURSOR *)(param_1 + 0x78));
      return 1;
    case 8:
      SetCursor(*(HCURSOR *)(param_1 + 0x80));
      return 1;
    case 9:
      SetCursor(*(HCURSOR *)(param_1 + 0x90));
      return 1;
    case 10:
      SetCursor(*(HCURSOR *)(param_1 + 0x98));
      return 1;
    case 0xb:
      SetCursor(*(HCURSOR *)(param_1 + 0x48));
    }
    return 1;
  }
  return 0;
}




/* set_cursor_visible @ 0x180196550 */

void set_cursor_visible(longlong param_1,char param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  longlong *local_res8;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x140) + 0x48);
  iVar3 = _Thrd_id();
  if (iVar3 == iVar4) {
    if (param_2 == '\0') {
      do {
        iVar4 = ShowCursor(0);
      } while (-1 < iVar4);
    }
    else {
      if (**(char **)(DAT_180d91d58 + 0x2010) != '\0') {
        **(char **)(DAT_180d91d58 + 0x2010) = '\0';
      }
      set_cursor(param_1,param_3);
      do {
        iVar4 = ShowCursor(1);
      } while (iVar4 < 0);
    }
  }
  else {
    plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,uVar6);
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
    *(undefined4 *)(plVar5 + 6) = 10;
    plVar5[5] = param_1;
    (**(code **)(*plVar5 + 0x28))(plVar5);
    *(char *)(plVar5 + 7) = param_2;
    *(undefined4 *)((longlong)plVar5 + 0x3c) = param_3;
    puVar1 = *(undefined8 **)(param_1 + 0x140);
    pcVar2 = *(code **)*puVar1;
    local_res8 = plVar5;
    (**(code **)(*plVar5 + 0x28))(plVar5);
    (*pcVar2)(puVar1,&local_res8);
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  return;
}




/* load_cursor_from_file @ 0x1801966b0 */

void load_cursor_from_file(longlong param_1,undefined4 param_2,longlong param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 0xb;
  plVar3[5] = param_1;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  *(undefined4 *)(plVar3 + 7) = param_2;
  plVar3[8] = param_3;
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  concurrent_task_base_init_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




/* change_window_mode @ 0x1801967b0 */

void change_window_mode(longlong param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 0xc;
  plVar3[5] = param_1;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  *(undefined4 *)(plVar3 + 7) = param_2;
  *(undefined4 *)((longlong)plVar3 + 0x3c) = param_3;
  *(undefined1 *)(plVar3 + 8) = param_4;
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  concurrent_task_base_init_180243630(*(undefined8 *)(param_1 + 0x140));
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




/* set_window_text @ 0x1801968c0 */

void set_window_text(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8 [2];
  longlong **local_res18;
  longlong *local_res20;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 0xd;
  plVar3[5] = param_1;
  local_res18 = (longlong **)plVar3;
  local_res20 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  FUN_180722f70(param_1 + 0x148,param_2);
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res18 = local_res8;
  local_res8[0] = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,local_res8);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




/* game_window_proc @ 0x1801969b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

LRESULT game_window_proc(longlong param_1,HWND param_2,uint param_3,WPARAM param_4,HRAWINPUT param_5)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  short sVar5;
  UINT UVar6;
  int iVar7;
  uint uVar8;
  LRESULT LVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  undefined8 extraout_XMM0_Qa;
  float fVar20;
  undefined1 auVar21 [16];
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  undefined1 auStackY_8d8 [32];
  uint local_8a8 [2];
  tagPOINT local_8a0;
  int local_898;
  undefined4 local_894;
  int local_890;
  undefined4 local_88c;
  uint local_888;
  tagPOINT local_880;
  undefined4 local_878;
  char local_874;
  undefined8 local_870;
  undefined4 local_868;
  char local_864;
  undefined8 local_860;
  undefined4 local_858 [2];
  undefined8 local_850;
  int local_848;
  int local_844;
  undefined4 local_838;
  undefined8 local_830;
  int local_828;
  int local_824;
  undefined4 local_818;
  undefined4 local_814;
  undefined8 local_810;
  undefined4 local_7f8;
  undefined4 local_7f4;
  undefined8 local_7f0;
  undefined4 local_7d8;
  undefined4 local_7d4;
  undefined8 local_7d0;
  undefined4 local_7b8;
  undefined4 local_7b4;
  undefined8 local_7b0;
  undefined4 local_798;
  undefined4 local_794;
  undefined8 local_790;
  undefined4 local_778;
  undefined4 local_774;
  undefined8 local_770;
  undefined4 local_758;
  undefined4 local_754;
  undefined8 local_750;
  undefined4 local_738;
  undefined4 local_734;
  undefined8 local_730;
  undefined4 local_718;
  undefined4 local_714;
  undefined8 local_710;
  undefined4 local_6f8;
  int local_6f4;
  undefined8 local_6f0;
  undefined4 local_6d8;
  int local_6d4;
  undefined8 local_6d0;
  undefined4 local_6b8;
  int local_6b4;
  undefined8 local_6b0;
  undefined4 local_698;
  undefined8 local_690;
  int local_680;
  tagMOUSEMOVEPOINT local_678;
  tagMOUSEMOVEPOINT local_658;
  int local_63c [377];
  ulonglong local_58;
  
  lVar3 = DAT_180d91dd0;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStackY_8d8;
  local_888 = param_3;
  if (0x120 < param_3) {
    sVar5 = (short)(param_4 >> 0x10);
    switch(param_3) {
    case 0x200:
      if ((*(char *)(DAT_180d91dd0 + 0x1609) == '\0') || (*(char *)(DAT_180d91d58 + 0x2028) == '\0')
         ) goto switchD_180196c0e_caseD_21;
      local_898 = (int)(short)param_5;
      local_890 = (int)(short)((ulonglong)param_5 >> 0x10);
      if (*(int *)(DAT_180d91d90 + 0x7e0) == 0) {
        iVar17 = 0;
        local_8a8[0] = GetMessageTime();
        local_880 = *(tagPOINT *)(param_1 + 0xa4);
        ClientToScreen(param_2,&local_880);
        local_8a0.x = local_898;
        local_8a0.y = local_890;
        *(ulonglong *)(param_1 + 0xa4) = CONCAT44(local_890,local_898);
        ClientToScreen(param_2,&local_8a0);
        local_678.y = local_8a0.y;
        local_678.time = local_8a8[0];
        local_678.x = local_8a0.x;
        local_678.dwExtraInfo = 0;
        iVar7 = GetMouseMovePointsEx(0x18,&local_678,&local_658,0x40,1);
        if ((1 < iVar7) && (0 < iVar7 + -1)) {
          piVar14 = local_63c;
          iVar15 = iVar17;
          iVar18 = iVar17;
          do {
            if (((uint)piVar14[-5] < *(uint *)(param_1 + 0xa0)) ||
               (((piVar14[-5] == *(uint *)(param_1 + 0xa0) && (piVar14[-7] == local_880.x)) &&
                (piVar14[-6] == local_880.y)))) break;
            iVar15 = iVar15 + 1;
            iVar17 = iVar17 + (piVar14[-7] - piVar14[-1]);
            piVar1 = piVar14 + -6;
            iVar2 = *piVar14;
            piVar14 = piVar14 + 6;
            iVar18 = iVar18 + (*piVar1 - iVar2);
          } while (iVar15 < iVar7 + -1);
          if ((iVar17 != 0) || (iVar18 != 0)) {
            local_850 = 0;
            local_858[0] = 0;
            local_848 = iVar17;
            local_844 = iVar18;
            FUN_180221760(extraout_XMM0_Qa,local_858);
          }
        }
        *(uint *)(param_1 + 0xa0) = local_8a8[0];
        goto switchD_180196c0e_caseD_21;
      }
      uVar12 = (ulonglong)(*(uint *)(param_1 + 0x13c) & 1);
      uVar10 = *(int *)(param_1 + 0xb4 + uVar12 * 0x48) - *(int *)(param_1 + 0xac + uVar12 * 0x48);
      uVar16 = *(int *)(param_1 + 0xb8 + uVar12 * 0x48) - *(int *)(param_1 + 0xb0 + uVar12 * 0x48);
      uVar8 = 1;
      if (1 < uVar10) {
        uVar8 = uVar10;
      }
      fVar25 = (float)(int)uVar8 * *(float *)(DAT_180d91dd0 + 0x17f0);
      iVar7 = (int)fVar25;
      fVar22 = fVar25;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar25)) {
        auVar23._4_4_ = fVar25;
        auVar23._0_4_ = fVar25;
        auVar23._8_8_ = 0;
        uVar8 = movmskps(uVar8,auVar23);
        uVar8 = uVar8 & 1;
        fVar22 = (float)(int)(iVar7 - uVar8);
      }
      uVar10 = 1;
      if (1 < uVar16) {
        uVar10 = uVar16;
      }
      fVar24 = (float)(int)uVar10 * *(float *)(DAT_180d91dd0 + 0x17f4);
      iVar7 = (int)fVar24;
      fVar20 = fVar24;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != fVar24)) {
        auVar21._4_4_ = fVar24;
        auVar21._0_4_ = fVar24;
        auVar21._8_8_ = 0;
        uVar8 = movmskps(uVar8,auVar21);
        fVar20 = (float)(int)(iVar7 - (uVar8 & 1));
      }
      iVar7 = (int)fVar22;
      if (DAT_180b26c6c < fVar25 - fVar22) {
        iVar7 = (int)fVar22 + 1;
      }
      iVar17 = (int)fVar20;
      if (DAT_180b26c6c < fVar24 - fVar20) {
        iVar17 = (int)fVar20 + 1;
      }
      if ((local_898 - iVar7 == 0) && (local_890 - iVar17 == 0)) goto switchD_180196c0e_caseD_21;
      local_830 = 0;
      local_838 = 0;
      local_828 = local_898 - iVar7;
      local_824 = local_890 - iVar17;
      break;
    case 0x201:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_7f0 = 0;
      local_7f8 = 1;
      local_7f4 = 0xe0;
      break;
    case 0x202:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      ReleaseCapture();
      local_7d0 = 0;
      local_7d8 = 2;
      local_7d4 = 0xe0;
      break;
    case 0x203:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_810 = 0;
      local_818 = 1;
      local_814 = 0xe0;
      break;
    case 0x204:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_790 = 0;
      local_798 = 1;
      local_794 = 0xe1;
      break;
    case 0x205:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      ReleaseCapture();
      local_770 = 0;
      local_778 = 2;
      local_774 = 0xe1;
      break;
    case 0x206:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_7b0 = 0;
      local_7b8 = 1;
      local_7b4 = 0xe1;
      break;
    case 0x207:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_730 = 0;
      local_738 = 1;
      local_734 = 0xe2;
      break;
    case 0x208:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      ReleaseCapture();
      local_710 = 0;
      local_718 = 2;
      local_714 = 0xe2;
      break;
    case 0x209:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_750 = 0;
      local_758 = 1;
      local_754 = 0xe2;
      break;
    case 0x20a:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      local_690 = 0;
      local_680 = (int)sVar5;
      local_698 = 3;
      break;
    case 0x20b:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_6d0 = 0;
      local_6d8 = 1;
      local_6d4 = (sVar5 != 1) + 0xe3;
      break;
    case 0x20c:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      ReleaseCapture();
      local_6b0 = 0;
      local_6b8 = 2;
      local_6b4 = (sVar5 != 1) + 0xe3;
      break;
    case 0x20d:
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') goto switchD_180196c0e_caseD_21;
      SetCapture(param_2);
      local_6f0 = 0;
      local_6f8 = 1;
      local_6f4 = (sVar5 != 1) + 0xe3;
      break;
    default:
      goto switchD_180196c0e_caseD_21;
    case 0x219:
      if (*(longlong *)(DAT_180d91d58 + 0x2018) != 0) {
        FUN_18038ddd0();
      }
      goto switchD_180196c0e_caseD_21;
    }
    goto LAB_180197496;
  }
  if (param_3 == 0x120) {
    return 0x10000;
  }
  if (param_3 < 0x11) {
    if (param_3 == 0x10) {
      if (*(char *)(DAT_180d91cf0 + 0x254) == '\0') {
        return 1;
      }
      *(undefined1 *)(DAT_180d91cf0 + 0x255) = 0;
    }
    else {
      if (param_3 == 2) {
        PostQuitMessage(0);
        return 1;
      }
      if (param_3 == 6) {
        if ((DAT_180d91cf0 != 0) && (DAT_180d91dd0 != 0)) {
          if (param_4 - 1 < 2) {
            if (*(char *)(param_1 + 0x3c) == '\0') {
              return 0;
            }
            uVar19 = option_set_invalid_value_default_2(DAT_180d91da8,2);
            engine_set_resize_event(uVar19,(int)*(float *)(DAT_180d91dd0 + 0x17fc),
                          (int)*(float *)(DAT_180d91dd0 + 0x1800));
            *(undefined1 *)(param_1 + 0x3c) = 0;
            return 0;
          }
          if (*(int *)(param_1 + 0x38) != 2) {
            return 0;
          }
          ShowWindow(param_2,7);
          ChangeDisplaySettingsA((DEVMODEA *)0x0,0);
          uVar19 = option_set_invalid_value_default_2(DAT_180d91da8,0);
          engine_set_resize_event(uVar19,(int)*(float *)(DAT_180d91dd0 + 0x17fc),
                        (int)*(float *)(DAT_180d91dd0 + 0x1800));
          *(undefined1 *)(param_1 + 0x3c) = 1;
          return 0;
        }
      }
      else if (param_3 == 7) {
        if (DAT_180d91dd0 != 0) {
          render_set_fullscreen_flag(DAT_180d91dd0,*(undefined1 *)(DAT_180d91dd0 + 0x160a));
          compute_viewport_aspect(DAT_180d91dd0);
        }
      }
      else if (param_3 == 8) {
        if ((DAT_180d91dd0 != 0) && (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01')) {
          set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),*(char *)(DAT_180d91d58 + 0x2028) != '\0'
                        ,*(undefined4 *)(DAT_180d91dd0 + 0x160c));
          *(undefined1 *)(lVar3 + 0x1609) = 1;
        }
        lVar3 = DAT_180d91d58;
        lVar13 = 0x100;
        *(undefined8 *)(DAT_180d91d58 + 0x2038) = *(undefined8 *)(DAT_180d91d58 + 0x2030);
        puVar11 = (undefined8 *)(lVar3 + 0x1804);
        do {
          *puVar11 = PTR_180ae1378;
          puVar11 = puVar11 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
    }
    goto switchD_180196c0e_caseD_21;
  }
  cVar4 = (char)((ulonglong)param_5 >> 0x10);
  switch(param_3) {
  case 0x20:
    if (((DAT_180d91dd0 != 0) && (*(char *)(DAT_180d91dd0 + 0x1609) != '\0')) &&
       (cVar4 = set_cursor(param_1,*(undefined4 *)(DAT_180d91dd0 + 0x160c)), cVar4 != '\0')) {
      return 1;
    }
    break;
  case 0x24:
    param_5[6].unused = 0x140;
    param_5[7].unused = 0xf0;
    break;
  case 0xff:
    UVar6 = GetRawInputData(param_5,0x10000003,(LPVOID)0x0,local_8a8,0x18);
    if (UVar6 == 0) {
      GetRawInputData(param_5,0x10000003,&DAT_180e58290,local_8a8,0x18);
      if (*(char *)(param_1 + 0x3d) != '\0') {
        DAT_180e582ac =
             DAT_180e582ac >> 2 & 3 | (DAT_180e582ac & 3) << 2 | DAT_180e582ac & 0xfffffff0;
      }
      if (DAT_180e58290 == 0) {
        *(undefined1 *)(DAT_180d91d58 + 0x2028) = 1;
      }
      if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') {
        handle_raw_mouse_input(param_1);
      }
    }
    break;
  case 0x100:
  case 0x104:
    if (((short)param_5 != 1) || (((ulonglong)param_5 >> 0x1e & 1) != 0)) break;
    local_870 = 0;
    local_878 = 4;
    local_874 = cVar4 + -0x80;
    if (((ulonglong)param_5 & 0x1000000) == 0) {
      local_874 = cVar4;
    }
    goto LAB_180197496;
  case 0x101:
  case 0x105:
    local_860 = 0;
    local_868 = 5;
    local_864 = cVar4 + -0x80;
    if (((ulonglong)param_5 & 0x1000000) == 0) {
      local_864 = cVar4;
    }
    goto LAB_180197496;
  case 0x102:
    local_890 = 6;
    local_88c = (undefined4)param_4;
    goto LAB_180197496;
  case 0x109:
    if (param_4 == 0xffff) {
      return 0;
    }
    local_898 = 6;
    local_894 = (int)param_5;
LAB_180197496:
    FUN_180221760();
    break;
  case 0x112:
    if (param_4 == 0xf100) {
      if ((longlong)((ulonglong)param_5 & 0xffffffffffff0000) < 1) {
        return 0;
      }
    }
    else {
      if (param_4 == 0xf140) {
        return 0;
      }
      if (param_4 == 0xf170) {
        return 0;
      }
    }
  }
switchD_180196c0e_caseD_21:
  LVar9 = DefWindowProcW(param_2,local_888,param_4,(LPARAM)param_5);
  return LVar9;
}




/* handle_raw_mouse_input @ 0x180197650 */

void handle_raw_mouse_input(float param_1,tagPOINT param_2)

{
  ushort uVar1;
  longlong in_RCX;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  tagPOINT local_res10;
  tagPOINT local_res18 [2];
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  int local_28;
  int local_24;
  int local_20;
  
  if (DAT_180e58290 != 0) {
    return;
  }
  local_res10 = param_2;
  if ((DAT_180e582a8 & 1) == 0) {
    fVar3 = (float)DAT_180e582b4;
    fVar4 = (float)DAT_180e582b8;
LAB_180197722:
    if ((fVar3 != 0.0) || (fVar4 != 0.0)) {
      local_28 = (int)fVar3;
      local_30 = 0;
      local_38 = 0;
      local_24 = (int)fVar4;
      FUN_180221760(param_1,&local_38);
    }
  }
  else {
    if (**(char **)(DAT_180d91d58 + 0x2010) != '\0') {
      **(char **)(DAT_180d91d58 + 0x2010) = '\0';
    }
    if (DAT_180d91dd0 != 0) {
      GetCursorPos(local_res18);
      local_res10 = local_res18[0];
      ScreenToClient(*(HWND *)(in_RCX + 8),&local_res10);
      fVar3 = (float)local_res10.x -
              *(float *)(DAT_180d91dd0 + 0x17f0) * *(float *)(DAT_180d91dd0 + 0x17fc);
      param_1 = *(float *)(DAT_180d91dd0 + 0x17f4) * *(float *)(DAT_180d91dd0 + 0x1800);
      fVar4 = (float)local_res10.y - param_1;
      goto LAB_180197722;
    }
  }
  uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  uVar1 = (ushort)DAT_180e582ac & 2;
  if (((ushort)DAT_180e582ac & 1) != 0) {
    local_30 = 0;
    local_38 = 1;
    local_34 = 0xe0;
    FUN_180221760(uVar2,&local_38);
    uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  }
  if (uVar1 != 0) {
    local_30 = 0;
    local_38 = 2;
    local_34 = 0xe0;
    FUN_180221760(uVar2,&local_38);
    uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  }
  if ((uVar2 >> 2 & 1) == 0) {
    if ((uVar2 >> 3 & 1) != 0) {
      local_38 = 2;
      goto LAB_1801977dc;
    }
  }
  else {
    local_38 = 1;
LAB_1801977dc:
    local_30 = 0;
    local_34 = 0xe1;
    FUN_180221760(uVar2,&local_38);
    uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  }
  if ((uVar2 >> 4 & 1) == 0) {
    if ((uVar2 >> 5 & 1) != 0) {
      local_38 = 2;
      goto LAB_18019781d;
    }
  }
  else {
    local_38 = 1;
LAB_18019781d:
    local_30 = 0;
    local_34 = 0xe2;
    FUN_180221760(uVar2,&local_38);
    uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  }
  if ((uVar2 >> 6 & 1) == 0) {
    if ((uVar2 >> 7 & 1) != 0) {
      local_38 = 2;
      goto LAB_18019785e;
    }
  }
  else {
    local_38 = 1;
LAB_18019785e:
    local_30 = 0;
    local_34 = 0xe3;
    FUN_180221760(uVar2,&local_38);
    uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
  }
  if ((uVar2 >> 8 & 1) == 0) {
    if ((uVar2 >> 9 & 1) == 0) goto LAB_1801978be;
    local_38 = 2;
  }
  else {
    local_38 = 1;
  }
  local_30 = 0;
  local_34 = 0xe4;
  FUN_180221760(uVar2,&local_38);
  uVar2 = CONCAT44(uRam0000000180e582b0,CONCAT22(DAT_180e582ac._2_2_,(ushort)DAT_180e582ac));
LAB_1801978be:
  if ((uVar2 & 0x400) != 0) {
    local_20 = (int)DAT_180e582ac._2_2_;
    local_30 = 0;
    local_38 = 3;
    FUN_180221760(uVar2,&local_38);
  }
  return;
}




/* FUN_180197900 @ 0x180197900 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180197900(longlong param_1,int param_2,int param_3,byte param_4,int *param_5,
                  longlong *param_6)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  DWORD dwStyle;
  ulonglong uVar10;
  int Y;
  undefined1 auStackY_98 [32];
  byte local_58;
  int local_54;
  tagRECT local_50;
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStackY_98;
  iVar1 = *(int *)(DAT_180d91da8 + 0x1ea0);
  if (iVar1 != 2) {
    iVar3 = GetSystemMetrics(0);
    iVar4 = GetSystemMetrics(1);
    lVar2 = *param_6;
    local_54 = 0;
    uVar10 = 0;
    lVar7 = param_6[1] - lVar2 >> 0x3f;
    lVar9 = (param_6[1] - lVar2) / 0x70 + lVar7;
    Y = 0;
    if (lVar9 != lVar7) {
      do {
        if ((int)uVar10 == *(int *)(DAT_180d91da8 + 0x1f10)) {
          lVar7 = uVar10 * 0x70;
          local_54 = *(int *)(lVar7 + 0x58 + lVar2);
          Y = *(int *)(lVar7 + 0x5c + lVar2);
          uVar5 = *(int *)(lVar7 + 0x60 + lVar2) - local_54;
          uVar8 = (int)uVar5 >> 0x1f;
          uVar6 = *(int *)(lVar7 + 100 + lVar2) - Y;
          iVar3 = (uVar5 ^ uVar8) - uVar8;
          uVar5 = (int)uVar6 >> 0x1f;
          iVar4 = (uVar6 ^ uVar5) - uVar5;
          break;
        }
        uVar10 = (ulonglong)((int)uVar10 + 1);
        Y = 0;
      } while (uVar10 < (ulonglong)(lVar9 - lVar7));
    }
    dwStyle = 0;
    local_50.left = 0;
    local_50.top = 0;
    if (iVar1 == 1) {
      dwStyle = 0x90000000;
      local_50.right = iVar3;
      local_50.bottom = iVar4;
    }
    else {
      local_50.right = param_2;
      local_50.bottom = param_3;
      if (iVar1 == 0) {
        dwStyle = 0xca0000;
        if (param_2 <= iVar3) {
          local_54 = (iVar3 - param_2) / 2 + local_54;
        }
        if (param_3 <= iVar4) {
          Y = Y + (iVar4 - param_3) / 2;
        }
      }
    }
    local_58 = param_4;
    if (*param_5 != iVar1) {
      SetWindowLongPtrW(*(HWND *)(param_1 + 8),-0x10,(longlong)(int)dwStyle);
      SetWindowPos(*(HWND *)(param_1 + 8),(HWND)0x0,0,0,0,0,0x27);
      *param_5 = iVar1;
      local_58 = 1;
    }
    AdjustWindowRect(&local_50,dwStyle,0);
    SetWindowPos(*(HWND *)(param_1 + 8),(HWND)0x0,local_54 + local_50.left,Y,
                 local_50.right - local_50.left,local_50.bottom - local_50.top,
                 (local_58 ^ 1) * 2 + 0x40);
  }
  *param_5 = iVar1;
  return;
}




/* FUN_180197b30 @ 0x180197b30 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180197b30(longlong param_1,LPCSTR param_2)

{
  short *psVar1;
  int cchWideChar;
  BOOL BVar2;
  errno_t eVar3;
  undefined4 extraout_var;
  HGLOBAL hMem;
  wchar_t *_Dst;
  HANDLE pvVar4;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  WCHAR WStack_10018;
  short asStack_10016 [32775];
  
  cchWideChar = MultiByteToWideChar(0xfde9,0,param_2,-1,(LPWSTR)0x0,0);
  MultiByteToWideChar(0xfde9,0,param_2,-1,&WStack_10018,cchWideChar);
  BVar2 = OpenClipboard(*(HWND *)(param_1 + 8));
  uVar5 = CONCAT44(extraout_var,BVar2);
  if (BVar2 != 0) {
    BVar2 = EmptyClipboard();
    if (BVar2 != 0) {
      lVar6 = -1;
      do {
        psVar1 = asStack_10016 + lVar6;
        lVar6 = lVar6 + 1;
      } while (*psVar1 != 0);
      hMem = GlobalAlloc(2,lVar6 * 2 + 2);
      if ((hMem != (HGLOBAL)0x0) && (_Dst = GlobalLock(hMem), lVar6 = -1, _Dst != (wchar_t *)0x0)) {
        do {
          lVar7 = lVar6;
          lVar6 = lVar7 + 1;
        } while (asStack_10016[lVar7] != 0);
        eVar3 = wcscpy_s(_Dst,lVar7 + 2,&WStack_10018);
        if (((eVar3 == 0) && (BVar2 = GlobalUnlock(hMem), BVar2 == 0)) &&
           (pvVar4 = SetClipboardData(0xd,hMem), pvVar4 != (HANDLE)0x0)) {
          BVar2 = CloseClipboard();
          uVar5 = CONCAT44(extraout_var_00,BVar2);
          if (BVar2 != 0) {
            return CONCAT71((int7)(uVar5 >> 8),1);
          }
          goto LAB_180197c64;
        }
      }
    }
    BVar2 = CloseClipboard();
    uVar5 = CONCAT44(extraout_var_01,BVar2);
  }
LAB_180197c64:
  return uVar5 & 0xffffffffffffff00;
}




/* FUN_180197c90 @ 0x180197c90 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180197c90(longlong param_1,longlong *param_2)

{
  uint uVar1;
  int cbMultiByte;
  BOOL BVar2;
  HANDLE hMem;
  LPCWSTR lpWideCharStr;
  ulonglong uVar3;
  undefined1 auStackY_8068 [32];
  CHAR local_8028 [32768];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_8068;
  uVar1 = OpenClipboard(*(HWND *)(param_1 + 8));
  uVar3 = (ulonglong)uVar1;
  if (uVar1 != 0) {
    hMem = GetClipboardData(0xd);
    lpWideCharStr = GlobalLock(hMem);
    if (lpWideCharStr == (LPCWSTR)0x0) {
      (**(code **)(*param_2 + 0x10))(param_2,&DAT_180a6d643);
    }
    else {
      cbMultiByte = WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,local_8028,0,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
      WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,local_8028,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
      (**(code **)(*param_2 + 0x10))(param_2,local_8028);
    }
    CloseClipboard();
    BVar2 = GlobalUnlock(hMem);
    uVar3 = CONCAT71((uint7)(uint3)((uint)BVar2 >> 8),1);
  }
  return uVar3;
}




/* FUN_180197dc0 @ 0x180197dc0 */

void FUN_180197dc0(undefined8 param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 != '\0') {
    if (**(char **)(DAT_180d91d58 + 0x2010) != '\0') {
      **(char **)(DAT_180d91d58 + 0x2010) = '\0';
    }
    set_cursor(param_1,param_3);
    do {
      iVar1 = ShowCursor(1);
    } while (iVar1 < 0);
    return;
  }
  do {
    iVar1 = ShowCursor(0);
  } while (-1 < iVar1);
  return;
}




/* app_load_resources @ 0x180197e20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void app_load_resources(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  HBITMAP hbm;
  HWND pHVar7;
  HCURSOR pHVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  char *pcVar12;
  LPCSTR name;
  int Y;
  int X;
  ulonglong uVar13;
  int cy;
  DWORD dwStyle;
  undefined1 auStackY_538 [32];
  undefined **local_4d8;
  LPCSTR local_4d0;
  undefined4 local_4c8;
  undefined8 local_4c0;
  RAWINPUTDEVICE local_4b8;
  WNDCLASSEXW local_4a8;
  undefined8 local_458;
  tagRECT local_450;
  wchar_t local_438 [512];
  ulonglong local_38;
  
  local_458 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_538;
  refresh_monitor_list();
  iVar6 = *(int *)(DAT_180d91da8 + 0x1d50);
  cy = *(int *)(DAT_180d91da8 + 0x1dc0);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(DAT_180d91da8 + 0x1ea0);
  iVar2 = GetSystemMetrics(0);
  iVar3 = GetSystemMetrics(1);
  uVar13 = 0;
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar9 = *(longlong *)(param_1 + 0x20) - lVar1;
  lVar10 = lVar9 >> 0x3f;
  lVar9 = lVar9 / 0x70 + lVar10;
  Y = 0;
  X = 0;
  if (lVar9 != lVar10) {
    do {
      if ((int)uVar13 == *(int *)(DAT_180d91da8 + 0x1f10)) {
        lVar10 = uVar13 * 0x70;
        X = *(int *)(lVar10 + 0x58 + lVar1);
        uVar4 = *(int *)(lVar10 + 0x60 + lVar1) - X;
        uVar11 = (int)uVar4 >> 0x1f;
        iVar2 = (uVar4 ^ uVar11) - uVar11;
        Y = *(int *)(lVar10 + 0x5c + lVar1);
        uVar4 = *(int *)(lVar10 + 100 + lVar1) - Y;
        uVar11 = (int)uVar4 >> 0x1f;
        iVar3 = (uVar4 ^ uVar11) - uVar11;
        break;
      }
      uVar13 = (ulonglong)((int)uVar13 + 1);
      Y = 0;
      X = 0;
    } while (uVar13 < (ulonglong)(lVar9 - lVar10));
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    dwStyle = 0xca0000;
    X = X + (iVar2 - iVar6) / 2;
    Y = Y + (iVar3 - cy) / 2;
    iVar5 = X;
    if (X < 0) {
      iVar5 = 0;
    }
    if (iVar2 < iVar6) {
      X = iVar5;
    }
    iVar2 = Y;
    if (Y < 0) {
      iVar2 = 0;
    }
    if (iVar3 < cy) {
      Y = iVar2;
    }
  }
  else {
    dwStyle = 0x90000000;
    iVar6 = iVar2;
    cy = iVar3;
  }
  local_4a8.cbClsExtra = 0;
  local_4a8.cbWndExtra = 0;
  local_4a8.hIcon = (HICON)0x0;
  local_4a8.hCursor = (HCURSOR)0x0;
  local_4a8.lpszMenuName = (LPCWSTR)0x0;
  local_4a8.hIconSm = (HICON)0x0;
  local_4a8.cbSize = 0x50;
  local_4a8.style = 3;
  local_4a8.lpfnWndProc = static_window_proc;
  local_4a8.hInstance = *(HINSTANCE *)(param_1 + 0x10);
  local_4a8.hbrBackground = (HBRUSH)0x0;
  local_4a8.lpszClassName = L"TWApplication";
  local_4d8 = rglVarString::vftable;
  local_4c0 = 0;
  local_4d0 = (LPCSTR)0x0;
  local_4c8 = 0;
  pcVar12 = "../../Modules/NavalDLC/splash.bmp";
  if (*(char *)(*DAT_180d91cf0 + 0x93c) == '\0') {
    pcVar12 = "../../Modules/Native/splash.bmp";
  }
  (*(code *)rglVarString::vftable[2])(&local_4d8,pcVar12);
  name = "";
  if (local_4d0 != (LPCSTR)0x0) {
    name = local_4d0;
  }
  hbm = LoadImageA((HINSTANCE)0x0,name,0,iVar6,cy,0x2010);
  local_4a8.hbrBackground = CreatePatternBrush(hbm);
  local_4a8.hIcon = LoadImageA((HINSTANCE)0x0,"../../Icons/bannerlord_icon.ico",1,0,0,0x8070);
  local_4a8.hIconSm =
       LoadImageA((HINSTANCE)0x0,"../../Icons/bannerlord_icon.ico",1,0x10,0x10,0x8030);
  RegisterClassExW(&local_4a8);
  local_450.left = 0;
  local_450.top = 0;
  local_450.right = iVar6;
  local_450.bottom = cy;
  AdjustWindowRect(&local_450,dwStyle,0);
  memset(local_438,0,0x400);
  pcVar12 = "";
  if ((char *)DAT_180d91cf0[0x47] != (char *)0x0) {
    pcVar12 = (char *)DAT_180d91cf0[0x47];
  }
  mbstowcs(local_438,pcVar12,0x200);
  pHVar7 = CreateWindowExW(0,L"TWApplication",local_438,dwStyle,X,Y,local_450.right - local_450.left
                           ,local_450.bottom - local_450.top,(HWND)0x0,(HMENU)0x0,
                           *(HINSTANCE *)(param_1 + 0x10),(LPVOID)0x0);
  *(HWND *)(param_1 + 8) = pHVar7;
  pHVar8 = LoadCursorFromFileA("../../Data/cursors/mb_move.cur");
  *(HCURSOR *)(param_1 + 0x58) = pHVar8;
  pHVar8 = LoadCursorFromFileA("../../Data/cursors/mb_rotate.cur");
  *(HCURSOR *)(param_1 + 0x80) = pHVar8;
  pHVar8 = LoadCursorFromFileA("../../Data/cursors/mb_cursor.cur");
  *(HCURSOR *)(param_1 + 0x40) = pHVar8;
  pHVar8 = LoadCursorFromFileA("../../Data/cursors/mb_cursor_encyclopedia_right_click.cur");
  *(HCURSOR *)(param_1 + 0x48) = pHVar8;
  pHVar8 = LoadCursorFromFileA("../../Data/cursors/mb_vertical_resize.cur");
  *(HCURSOR *)(param_1 + 0x68) = pHVar8;
  pHVar8 = LoadCursorFromFileA("../../Data/cursors/mb_horizontal_resize.cur");
  *(HCURSOR *)(param_1 + 0x60) = pHVar8;
  pHVar8 = LoadCursorFromFileA("../../Data/cursors/mb_diagonal_right_resize.cur");
  *(HCURSOR *)(param_1 + 0x70) = pHVar8;
  pHVar8 = LoadCursorFromFileA("../../Data/cursors/mb_diagonal_left_resize.cur");
  *(HCURSOR *)(param_1 + 0x78) = pHVar8;
  pHVar8 = LoadCursorFromFileA("../../Data/cursors/mb_attack_cursor.ani");
  *(HCURSOR *)(param_1 + 0x50) = pHVar8;
  pHVar8 = LoadCursorFromFileA("../../Data/cursors/mb_custom_cursor.ani");
  *(HCURSOR *)(param_1 + 0x90) = pHVar8;
  pHVar8 = LoadCursorFromFileA("../../Data/cursors/mb_cursor_disabled.cur");
  *(HCURSOR *)(param_1 + 0x98) = pHVar8;
  pHVar8 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  *(HCURSOR *)(param_1 + 0x88) = pHVar8;
  SetCursor(*(HCURSOR *)(param_1 + 0x40));
  local_4b8.usUsagePage = 1;
  local_4b8.usUsage = 2;
  local_4b8.dwFlags = 0;
  local_4b8.hwndTarget = *(HWND *)(param_1 + 8);
  RegisterRawInputDevices(&local_4b8,1,0x10);
  iVar6 = GetSystemMetrics(0x17);
  *(bool *)(param_1 + 0x3d) = iVar6 != 0;
  ShowWindow(*(HWND *)(param_1 + 8),5);
  SetWindowLongPtrA(*(HWND *)(param_1 + 8),-0x15,param_1);
  local_4d8 = rglVarString::vftable;
  if (local_4d0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180198300 @ 0x180198300 */

void FUN_180198300(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3,0xfffffffffffffffe);
  *plVar3 = (longlong)ftlObject::vftable;
  *plVar3 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar3 + 1) = 0;
  *plVar3 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
  plVar3[2] = -1;
  LOCK();
  *(undefined1 *)(plVar3 + 3) = 0;
  UNLOCK();
  plVar3[4] = -1;
  *plVar3 = (longlong)rglMessage_pump_task::vftable;
  *(undefined4 *)(plVar3 + 6) = 6;
  plVar3[5] = param_1;
  local_res10 = (longlong **)plVar3;
  local_res18 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  plVar3[7] = param_2;
  puVar1 = *(undefined8 **)(param_1 + 0x140);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  (*pcVar2)(puVar1,&local_res8);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




/* FUN_1801983e0 @ 0x1801983e0 */

void FUN_1801983e0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  char *_Src;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  
  plVar13 = (longlong *)param_1[1];
  plVar10 = (longlong *)*param_1;
  lVar15 = ((longlong)plVar13 - (longlong)plVar10) / 0x70;
  puVar8 = (undefined8 *)0x0;
  if (lVar15 == 0) {
    lVar15 = 1;
  }
  else {
    lVar15 = lVar15 * 2;
    if (lVar15 == 0) goto LAB_18019846c;
  }
  puVar8 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 0x70,(char)param_1[3],param_4,0xfffffffffffffffe);
  plVar13 = (longlong *)param_1[1];
  plVar10 = (longlong *)*param_1;
LAB_18019846c:
  puVar12 = puVar8;
  if (plVar10 != plVar13) {
    lVar14 = (longlong)puVar8 - (longlong)plVar10;
    plVar10 = plVar10 + 1;
    do {
      *puVar12 = rglString_base::vftable;
      *(undefined8 *)(lVar14 + (longlong)plVar10) = 0;
      *(undefined4 *)(lVar14 + 8 + (longlong)plVar10) = 0;
      *puVar12 = rglConstString<64>::vftable;
      puVar9 = (undefined1 *)((longlong)plVar10 + lVar14 + 0x10);
      *(undefined1 **)(lVar14 + (longlong)plVar10) = puVar9;
      *(undefined4 *)(lVar14 + 8 + (longlong)plVar10) = 0;
      *puVar9 = 0;
      *(int *)(lVar14 + 8 + (longlong)plVar10) = (int)plVar10[1];
      _Src = "";
      if ((char *)*plVar10 != (char *)0x0) {
        _Src = (char *)*plVar10;
      }
      strcpy_s(*(char **)(lVar14 + (longlong)plVar10),0x40,_Src);
      uVar4 = *(undefined4 *)((longlong)plVar10 + 0x54);
      lVar7 = plVar10[0xb];
      uVar5 = *(undefined4 *)((longlong)plVar10 + 0x5c);
      puVar2 = (undefined4 *)(lVar14 + 0x50 + (longlong)plVar10);
      *puVar2 = (int)plVar10[10];
      puVar2[1] = uVar4;
      puVar2[2] = (int)lVar7;
      puVar2[3] = uVar5;
      *(longlong *)(lVar14 + 0x60 + (longlong)plVar10) = plVar10[0xc];
      puVar12 = puVar12 + 0xe;
      plVar1 = plVar10 + 0xd;
      plVar10 = plVar10 + 0xe;
    } while (plVar1 != plVar13);
  }
  conststring64_construct_from_string(puVar12,param_2);
  uVar4 = *(undefined4 *)(param_2 + 0x5c);
  uVar5 = *(undefined4 *)(param_2 + 0x60);
  uVar6 = *(undefined4 *)(param_2 + 100);
  *(undefined4 *)(puVar12 + 0xb) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)((longlong)puVar12 + 0x5c) = uVar4;
  *(undefined4 *)(puVar12 + 0xc) = uVar5;
  *(undefined4 *)((longlong)puVar12 + 100) = uVar6;
  puVar12[0xd] = *(undefined8 *)(param_2 + 0x68);
  puVar3 = (undefined8 *)param_1[1];
  puVar11 = (undefined8 *)*param_1;
  if (puVar11 != puVar3) {
    do {
      *puVar11 = rglString_base::vftable;
      puVar11 = puVar11 + 0xe;
    } while (puVar11 != puVar3);
    puVar11 = (undefined8 *)*param_1;
  }
  if (puVar11 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar8;
  param_1[1] = (longlong)(puVar12 + 0xe);
  param_1[2] = (longlong)(puVar8 + lVar15 * 0xe);
  return;
}




/* FUN_1801985d0 @ 0x1801985d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1801985d0(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong *plVar13;
  char *_Src;
  char *pcVar14;
  undefined1 auStack_108 [32];
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  undefined8 local_c8;
  undefined1 local_b8 [88];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50;
  ulonglong local_48;
  
  local_c8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e8 = param_1;
  if (param_1[1] != param_1[2]) {
    local_e0 = param_2;
    conststring64_construct_from_string(local_b8,param_3);
    local_60 = *(undefined4 *)(param_3 + 0x58);
    uStack_5c = *(undefined4 *)(param_3 + 0x5c);
    uStack_58 = *(undefined4 *)(param_3 + 0x60);
    uStack_54 = *(undefined4 *)(param_3 + 100);
    local_50 = *(longlong *)(param_3 + 0x68);
    lVar11 = param_1[1];
    local_e8 = (longlong *)lVar11;
    conststring64_construct_from_string(lVar11,lVar11 + -0x70);
    *(undefined4 *)(lVar11 + 0x58) = *(undefined4 *)(lVar11 + -0x18);
    *(undefined4 *)(lVar11 + 0x5c) = *(undefined4 *)(lVar11 + -0x14);
    *(undefined4 *)(lVar11 + 0x60) = *(undefined4 *)(lVar11 + -0x10);
    *(undefined4 *)(lVar11 + 100) = *(undefined4 *)(lVar11 + -0xc);
    *(undefined8 *)(lVar11 + 0x68) = *(undefined8 *)(lVar11 + -8);
    lVar11 = param_1[1];
    lVar10 = ((lVar11 + -0x70) - (longlong)param_2) / 0x70;
    if (0 < lVar10) {
      puVar8 = (undefined8 *)(lVar11 + 8);
      plVar13 = (longlong *)(lVar11 + -0x68);
      do {
        *(int *)(puVar8 + -0xd) = (int)plVar13[-0xd];
        pcVar14 = (char *)plVar13[-0xe];
        _Src = "";
        if (pcVar14 != (char *)0x0) {
          _Src = pcVar14;
        }
        strcpy_s((char *)puVar8[-0xe],0x40,_Src);
        uVar2 = *(undefined4 *)((longlong)plVar13 + -0x1c);
        lVar11 = plVar13[-3];
        uVar3 = *(undefined4 *)((longlong)plVar13 + -0x14);
        *(int *)(puVar8 + -4) = (int)plVar13[-4];
        *(undefined4 *)((longlong)puVar8 + -0x1c) = uVar2;
        *(int *)(puVar8 + -3) = (int)lVar11;
        *(undefined4 *)((longlong)puVar8 + -0x14) = uVar3;
        puVar8[-2] = plVar13[-2];
        lVar10 = lVar10 + -1;
        puVar8 = puVar8 + -0xe;
        plVar13 = plVar13 + -0xe;
      } while (0 < lVar10);
    }
    *param_2 = (longlong)rglString_base::vftable;
    local_e8 = param_2;
    conststring64_construct_from_string(param_2,local_b8);
    param_2[0xb] = CONCAT44(uStack_5c,local_60);
    param_2[0xc] = CONCAT44(uStack_54,uStack_58);
    param_2[0xd] = local_50;
    param_1[1] = param_1[1] + 0x70;
    return;
  }
  lVar11 = *param_1;
  lVar10 = (param_1[1] - *param_1) / 0x70;
  if (lVar10 == 0) {
    local_e0 = (longlong *)0x1;
  }
  else {
    plVar13 = (longlong *)(lVar10 * 2);
    local_e0 = plVar13;
    if (plVar13 == (longlong *)0x0) {
      plVar5 = (longlong *)0x0;
      goto LAB_1801987bf;
    }
  }
  plVar13 = local_e0;
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_e0 * 0x70,(char)param_1[3]);
LAB_1801987bf:
  plVar12 = plVar5 + (((longlong)param_2 - lVar11) / 0x70) * 0xe;
  local_d8 = plVar12;
  conststring64_construct_from_string(plVar12,param_3);
  uVar2 = *(undefined4 *)(param_3 + 0x5c);
  uVar3 = *(undefined4 *)(param_3 + 0x60);
  uVar4 = *(undefined4 *)(param_3 + 100);
  *(undefined4 *)(plVar12 + 0xb) = *(undefined4 *)(param_3 + 0x58);
  *(undefined4 *)((longlong)plVar12 + 0x5c) = uVar2;
  *(undefined4 *)(plVar12 + 0xc) = uVar3;
  *(undefined4 *)((longlong)plVar12 + 100) = uVar4;
  plVar12[0xd] = *(longlong *)(param_3 + 0x68);
  plVar12 = (longlong *)*param_1;
  plVar9 = plVar5;
  if (plVar12 != param_2) {
    lVar11 = (longlong)plVar5 - (longlong)plVar12;
    plVar12 = plVar12 + 1;
    do {
      *plVar9 = (longlong)rglString_base::vftable;
      *(undefined8 *)((longlong)plVar12 + lVar11) = 0;
      *(undefined4 *)((longlong)plVar12 + lVar11 + 8) = 0;
      *plVar9 = (longlong)rglConstString<64>::vftable;
      puVar6 = (undefined1 *)(lVar11 + 0x10 + (longlong)plVar12);
      *(undefined1 **)((longlong)plVar12 + lVar11) = puVar6;
      *(undefined4 *)((longlong)plVar12 + lVar11 + 8) = 0;
      *puVar6 = 0;
      *(int *)((longlong)plVar12 + lVar11 + 8) = (int)plVar12[1];
      pcVar14 = "";
      if ((char *)*plVar12 != (char *)0x0) {
        pcVar14 = (char *)*plVar12;
      }
      local_d8 = plVar9;
      local_d0 = plVar9;
      strcpy_s(*(char **)((longlong)plVar12 + lVar11),0x40,pcVar14);
      uVar2 = *(undefined4 *)((longlong)plVar12 + 0x54);
      lVar10 = plVar12[0xb];
      uVar3 = *(undefined4 *)((longlong)plVar12 + 0x5c);
      puVar1 = (undefined4 *)((longlong)plVar12 + lVar11 + 0x50);
      *puVar1 = (int)plVar12[10];
      puVar1[1] = uVar2;
      puVar1[2] = (int)lVar10;
      puVar1[3] = uVar3;
      *(longlong *)((longlong)plVar12 + lVar11 + 0x60) = plVar12[0xc];
      plVar9 = plVar9 + 0xe;
      plVar7 = plVar12 + 0xd;
      plVar13 = local_e0;
      plVar12 = plVar12 + 0xe;
    } while (plVar7 != param_2);
  }
  plVar9 = plVar9 + 0xe;
  plVar12 = (longlong *)param_1[1];
  if (param_2 != plVar12) {
    lVar11 = (longlong)plVar9 - (longlong)param_2;
    plVar13 = param_2 + 1;
    do {
      *plVar9 = (longlong)rglString_base::vftable;
      *(undefined8 *)(lVar11 + (longlong)plVar13) = 0;
      *(undefined4 *)(lVar11 + 8 + (longlong)plVar13) = 0;
      *plVar9 = (longlong)rglConstString<64>::vftable;
      puVar6 = (undefined1 *)((longlong)plVar13 + lVar11 + 0x10);
      *(undefined1 **)(lVar11 + (longlong)plVar13) = puVar6;
      *(undefined4 *)(lVar11 + 8 + (longlong)plVar13) = 0;
      *puVar6 = 0;
      *(int *)(lVar11 + 8 + (longlong)plVar13) = (int)plVar13[1];
      pcVar14 = "";
      if ((char *)*plVar13 != (char *)0x0) {
        pcVar14 = (char *)*plVar13;
      }
      local_d8 = plVar9;
      local_d0 = plVar9;
      strcpy_s(*(char **)(lVar11 + (longlong)plVar13),0x40,pcVar14);
      uVar2 = *(undefined4 *)((longlong)plVar13 + 0x54);
      lVar10 = plVar13[0xb];
      uVar3 = *(undefined4 *)((longlong)plVar13 + 0x5c);
      puVar1 = (undefined4 *)(lVar11 + 0x50 + (longlong)plVar13);
      *puVar1 = (int)plVar13[10];
      puVar1[1] = uVar2;
      puVar1[2] = (int)lVar10;
      puVar1[3] = uVar3;
      *(longlong *)(lVar11 + 0x60 + (longlong)plVar13) = plVar13[0xc];
      plVar9 = plVar9 + 0xe;
      plVar7 = plVar13 + 0xd;
      plVar13 = plVar13 + 0xe;
    } while (plVar7 != plVar12);
    plVar12 = (longlong *)local_e8[1];
    param_1 = local_e8;
    plVar13 = local_e0;
  }
  plVar7 = (longlong *)*param_1;
  local_e8 = plVar7;
  if (plVar7 != plVar12) {
    do {
      local_d0 = plVar7;
      *local_d0 = (longlong)rglString_base::vftable;
      local_e8 = local_d0 + 0xe;
      plVar7 = local_e8;
    } while (local_e8 != plVar12);
    plVar7 = (longlong *)*param_1;
  }
  if (plVar7 != (longlong *)0x0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)plVar5;
  param_1[1] = (longlong)plVar9;
  param_1[2] = (longlong)(plVar5 + (longlong)plVar13 * 0xe);
  return;
}




/* FUN_1801989b0 @ 0x1801989b0 */

undefined8 * FUN_1801989b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180198a00 @ 0x180198a00 */

ulonglong FUN_180198a00(longlong *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  HANDLE hThread;
  ulonglong uVar4;
  ulonglong extraout_RAX;
  longlong *local_50;
  char local_48;
  tagMSG local_40;
  
  hThread = GetCurrentThread();
  uVar2 = SetThreadPriority(hThread,2);
  uVar4 = (ulonglong)uVar2;
  cVar1 = (char)param_1[0xb];
  do {
    if (cVar1 == '\0') {
      return uVar4;
    }
    uVar4 = (**(code **)(*param_1 + 0x20))(param_1,1);
    if ((char)uVar4 == '\0') {
      if ((char)param_1[0x41] != '\0') {
        local_40.hwnd = (HWND)0x0;
        local_40.message = 0;
        local_40._12_4_ = 0;
        local_40.wParam = 0;
        local_40.lParam = 0;
        local_40.time = 0;
        local_40.pt.x = 0;
        local_40.pt.y = 0;
        local_40._44_4_ = 0;
        iVar3 = PeekMessageW(&local_40,(HWND)0x0,0,0,1);
        while (iVar3 != 0) {
          TranslateMessage(&local_40);
          DispatchMessageW(&local_40);
          iVar3 = PeekMessageW(&local_40,(HWND)0x0,0,0,1);
        }
        capture_window_input_state(param_1[0x42]);
      }
      local_50 = param_1 + 0x33;
      local_48 = 0;
      iVar3 = _Mtx_lock();
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      local_48 = '\x01';
      if ((char)param_1[0x3d] == '\x01') {
        *(undefined1 *)(param_1 + 0x3d) = 0;
      }
      else {
        concurrent_task_wait_timed(param_1 + 0x2a,&local_50);
        uVar4 = (ulonglong)*(byte *)(param_1 + 0x3d);
        *(undefined1 *)(param_1 + 0x3d) = 0;
        if (local_48 == '\0') goto LAB_180198b6e;
      }
      uVar4 = _Mtx_unlock(local_50);
      if ((int)uVar4 != 0) {
        std::_Throw_C_error((int)uVar4);
        uVar4 = extraout_RAX;
      }
    }
LAB_180198b6e:
    cVar1 = (char)param_1[0xb];
  } while( true );
}




/* FUN_180198b90 @ 0x180198b90 */

void * FUN_180198b90(void *param_1,ulonglong param_2)

{
  terminate_180242b60();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180198be0 @ 0x180198be0 */

void FUN_180198be0(void)

{
  FUN_180198c60();
  return;
}




/* FUN_180198c10 @ 0x180198c10 */

void * FUN_180198c10(void *param_1,ulonglong param_2)

{
  FUN_180198c60();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180198c60 @ 0x180198c60 */

void FUN_180198c60(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0xe) {
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180198cc0 @ 0x180198cc0 */

void FUN_180198cc0(void)

{
  FUN_180198c60();
  return;
}




/* util_set_fixed_size_string @ 0x180198ce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 util_set_fixed_size_string(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  char *_Src;
  undefined1 auStack_208 [32];
  undefined4 *local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined **local_1c8;
  char *local_1c0;
  int local_1b8;
  char local_1b0 [256];
  longlong local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  code *local_70;
  code *local_68;
  undefined1 local_60 [16];
  code *local_50;
  code *local_48;
  ulonglong local_18;
  
  local_1d0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_208;
  lVar1 = *param_2;
  uStack_1d8 = (undefined1 *)param_2[5];
  *(undefined4 *)(param_2 + 4) = 1;
  LOCK();
  *uStack_1d8 = 0;
  UNLOCK();
  local_1c8 = rglConstString<256>::vftable;
  local_1c0 = local_1b0;
  local_1b8 = 0;
  local_1b0[0] = '\0';
  local_70 = (code *)0x0;
  local_68 = _guard_check_icall;
  local_1e8 = (undefined4 *)local_60;
  local_50 = (code *)0x0;
  local_48 = _guard_check_icall;
  lVar3 = -1;
  local_90 = 0xffffffffffffffff;
  local_a8 = 0xffffffffffffffff;
  local_b0 = 0xffffffffffffffff;
  local_a0 = 0;
  local_98 = 0;
  local_88 = 0;
  _Src = "";
  if (*(char **)(lVar1 + 8) != (char *)0x0) {
    _Src = *(char **)(lVar1 + 8);
  }
  do {
    lVar3 = lVar3 + 1;
  } while (_Src[lVar3] != '\0');
  local_1e0 = param_2;
  if ((int)lVar3 < 0x100) {
    local_1b8 = (int)lVar3;
    strcpy_s(local_1c0,0x100,_Src);
  }
  else {
    FUN_180722320("Could not set fixed-size(%d) string to: %s",0x100);
    local_1b8 = 0;
    *local_1c0 = '\0';
  }
  local_b0 = param_2[1];
  local_a8 = (ulonglong)*(uint *)(param_2 + 2);
  local_98 = 0;
  if (local_70 != (code *)0x0) {
    (*local_70)(&local_80,0,0);
  }
  local_70 = FUN_18019da00;
  local_68 = FUN_18019d9d0;
  local_80 = (undefined4)local_1e0;
  uStack_7c = local_1e0._4_4_;
  uStack_78 = (undefined4)uStack_1d8;
  uStack_74 = uStack_1d8._4_4_;
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  local_50 = FUN_18019d9b0;
  local_48 = _guard_check_icall;
  local_88 = 0xc0;
  lVar1 = *(longlong *)(DAT_180d91dc0 + 8);
  lVar3 = moodycamel_producer_get_or_create(lVar1 + 0xd0);
  if (lVar3 != 0) {
    asyncio_producer_enqueue(lVar3,&local_1c8);
  }
  iVar2 = _Cnd_signal(lVar1 + 0x338);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  local_1e8 = (undefined4 *)local_60;
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  local_1e8 = &local_80;
  if (local_70 != (code *)0x0) {
    (*local_70)(&local_80,0,0);
  }
  return CONCAT71((int7)((ulonglong)&local_1c8 >> 8),1);
}




/* FUN_180198fa0 @ 0x180198fa0 */

undefined8 FUN_180198fa0(undefined8 param_1,longlong param_2)

{
  if (**(char **)(param_2 + 0x28) != '\0') {
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  return CONCAT71((int7)((ulonglong)*(char **)(param_2 + 0x28) >> 8),1);
}




/* FUN_180198fc0 @ 0x180198fc0 */

undefined8 FUN_180198fc0(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  LARGE_INTEGER liDistanceToMove;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined1 *puVar6;
  LARGE_INTEGER local_res18 [2];
  
  lVar1 = *param_2;
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(lVar1 + 8);
  }
  cVar4 = FUN_180737e80(lVar1 + 0x20,puVar6,5,0x105,0xfffffffffffffffe);
  if (cVar4 != '\0') {
    lVar3 = param_2[2];
    liDistanceToMove = *(LARGE_INTEGER *)(param_2 + 1);
    lVar2 = param_2[3];
    iVar5 = _Mtx_lock(lVar1 + 0x30);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    SetFilePointerEx(*(HANDLE *)(lVar1 + 0x20),liDistanceToMove,local_res18,0);
    FUN_180738100(lVar1 + 0x20,lVar2,(int)lVar3);
    iVar5 = _Mtx_unlock(lVar1 + 0x30);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  if (*(longlong *)(lVar1 + 0x20) != -1) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(*(HANDLE *)(lVar1 + 0x20));
    *(undefined8 *)(lVar1 + 0x20) = 0xffffffffffffffff;
  }
  return 1;
}




/* FUN_1801990b0 @ 0x1801990b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_1801990b0(undefined8 param_1,wchar_t *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  char *_Dst;
  undefined8 *puVar4;
  ulonglong uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar10;
  undefined1 auStack_1a8 [32];
  undefined **local_188;
  char *local_180;
  int local_178;
  undefined8 local_170;
  undefined8 *local_168;
  undefined8 local_160;
  undefined8 *local_158;
  char local_148 [256];
  ulonglong local_48;
  char *pcVar8;
  char *pcVar9;
  
  local_160 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  wcstombs(local_148,param_2,0x100);
  pcVar9 = (char *)0x0;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char *)0x0;
  local_178 = 0;
  pcVar7 = (char *)0xffffffffffffffff;
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (local_148[(longlong)pcVar7] != '\0');
  _Dst = pcVar9;
  if ((int)pcVar7 != 0) {
    uVar10 = (int)pcVar8 + 2;
    uVar2 = uVar10;
    if ((int)uVar10 < 0x10) {
      uVar2 = 0x10;
    }
    _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
    *_Dst = '\0';
    local_180 = _Dst;
    uVar3 = FUN_18074b310(_Dst);
    local_170 = CONCAT44(local_170._4_4_,uVar3);
    memcpy(_Dst,local_148,(ulonglong)uVar10);
    pcVar9 = pcVar7;
  }
  iVar6 = (int)pcVar9;
  if (iVar6 != 0) {
    uVar5 = (ulonglong)pcVar9 & 0xffffffff;
    pcVar7 = _Dst;
    do {
      if (*pcVar7 == '\\') {
        *pcVar7 = '/';
      }
      pcVar7 = pcVar7 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  local_178 = iVar6;
  puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  local_158 = puVar4;
  memset((void *)((longlong)puVar4 + 0x14),0,0x6c);
  *puVar4 = rglString_base::vftable;
  puVar4[1] = 0;
  *(undefined4 *)(puVar4 + 2) = 0;
  *puVar4 = rglVarString::vftable;
  puVar4[3] = 0;
  puVar4[1] = 0;
  *(undefined4 *)(puVar4 + 2) = 0;
  puVar4[4] = 0xffffffffffffffff;
  local_168 = puVar4 + 6;
  _Mtx_init_in_situ(local_168,2);
  if (_Dst != (char *)0x0) {
    FUN_180722b50(puVar4,(ulonglong)pcVar9 & 0xffffffff);
  }
  if (iVar6 != 0) {
    memcpy((void *)puVar4[1],_Dst,(ulonglong)pcVar9 & 0xffffffff);
  }
  *(int *)(puVar4 + 2) = iVar6;
  if (puVar4[1] != 0) {
    *(undefined1 *)(((ulonglong)pcVar9 & 0xffffffff) + puVar4[1]) = 0;
  }
  *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
  uVar1 = FUN_18071fdd0(&local_188);
  *param_3 = puVar4;
  local_188 = rglVarString::vftable;
  if (local_180 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* FUN_1801992c0 @ 0x1801992c0 */

void FUN_1801992c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    _Mtx_destroy_in_situ();
    if (param_2[4] != -1) {
      LOCK();
      DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
      UNLOCK();
      CloseHandle((HANDLE)param_2[4]);
      param_2[4] = 0xffffffffffffffff;
    }
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = rglString_base::vftable;
    FUN_18074b280(param_2);
  }
  return;
}




/* FUN_180199360 @ 0x180199360 */

undefined8 FUN_180199360(void)

{
  return 1;
}




/* FUN_180199370 @ 0x180199370 */

undefined8 * FUN_180199370(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglGranite_reading_callbacks::vftable;
  *param_1 = Graphine::Granite::IO::IReadingCallbacks::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1801993c0 @ 0x1801993c0 */

void FUN_1801993c0(undefined8 param_1,undefined8 param_2)

{
  crash_write_memory_dump_core(DAT_180d9d9a8,param_2,0xb);
  return;
}




/* FUN_1801993d0 @ 0x1801993d0 */

void FUN_1801993d0(undefined8 param_1,longlong param_2)

{
  if (param_2 != 0) {
    FUN_18074b280(param_2);
    return;
  }
  return;
}




/* FUN_1801993e0 @ 0x1801993e0 */

void FUN_1801993e0(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  crash_write_dump(DAT_180d9d9a8,param_2,param_3,0xb);
  return;
}




/* granite_log_error @ 0x180199400 */

void granite_log_error(undefined8 param_1,int param_2,undefined8 param_3,longlong param_4)

{
  if ((param_2 == 1) && (*(int *)(param_4 + 8) == 0x178)) {
    return;
  }
  log_message_default(DAT_180d91db0,"Granite Error in %s: %ls\n",*(undefined8 *)(param_4 + 0x10),param_3);
  return;
}




/* granite_log_message @ 0x180199430 */

void granite_log_message(undefined8 param_1,undefined8 param_2)

{
  if (DAT_180d8dce0 == '\0') {
    log_message_default(DAT_180d91db0,"Granite message: %s",param_2);
    return;
  }
  return;
}




/* FUN_180199450 @ 0x180199450 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180199450(undefined8 param_1,wchar_t *param_2)

{
  longlong lVar1;
  undefined1 auStack_238 [32];
  char local_218 [512];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != L'\0');
  wcstombs(local_218,param_2,(longlong)((int)lVar1 + 1));
  return;
}




/* granite_log_callback @ 0x1801994b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong granite_log_callback(undefined8 param_1,wchar_t *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_168 [32];
  undefined8 local_148;
  undefined **local_138;
  char *local_130;
  uint local_128;
  char local_120 [136];
  char local_98 [128];
  ulonglong local_18;
  
  local_148 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != L'\0');
  wcstombs(local_98,param_2,(longlong)((int)lVar1 + 1));
  local_138 = rglConstString<128>::vftable;
  local_130 = local_120;
  local_120[0] = '\0';
  local_128 = 9;
  strcpy_s(local_120,0x80,"Granite::");
  lVar1 = -1;
  do {
    lVar3 = lVar1;
    lVar1 = lVar3 + 1;
  } while (local_98[lVar3 + 1] != '\0');
  iVar2 = (int)(lVar3 + 1);
  if (0 < iVar2) {
    if (local_128 + iVar2 < 0x7f) {
      memcpy(local_130 + local_128,local_98,(longlong)((int)lVar3 + 2));
    }
  }
  DAT_180e57aa8 = DAT_180e57aa8 + 1;
  return (longlong)DAT_180e57aa8;
}




/* granite_log_callback_2 @ 0x1801995e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void granite_log_callback_2(undefined8 param_1,wchar_t *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_168 [32];
  undefined8 local_148;
  undefined **local_138;
  char *local_130;
  uint local_128;
  char local_120 [136];
  char local_98 [128];
  ulonglong local_18;
  
  local_148 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != L'\0');
  wcstombs(local_98,param_2,(longlong)((int)lVar1 + 1));
  local_138 = rglConstString<128>::vftable;
  local_130 = local_120;
  local_120[0] = '\0';
  local_128 = 9;
  strcpy_s(local_120,0x80,"Granite::");
  lVar1 = -1;
  do {
    lVar3 = lVar1;
    lVar1 = lVar3 + 1;
  } while (local_98[lVar3 + 1] != '\0');
  iVar2 = (int)(lVar3 + 1);
  if (0 < iVar2) {
    if (local_128 + iVar2 < 0x7f) {
      memcpy(local_130 + local_128,local_98,(longlong)((int)lVar3 + 2));
    }
  }
  return;
}




/* FUN_180199700 @ 0x180199700 */

undefined8 * FUN_180199700(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  
  *param_1 = rglPage_resolver_granite::vftable;
  uVar3 = 0;
  plVar2 = param_1 + 5;
  do {
    plVar1 = (longlong *)*plVar2;
    *plVar2 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    uVar3 = uVar3 + 1;
    plVar2 = plVar2 + 1;
  } while (uVar3 < 3);
  param_1[0xc] = rglVarString::vftable;
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0xc] = rglString_base::vftable;
  _eh_vector_destructor_iterator_(param_1 + 5,8,3,smart_ptr_destroy);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1801997e0 @ 0x1801997e0 */

undefined8 * FUN_1801997e0(undefined8 *param_1)

{
  *param_1 = 0;
  return param_1;
}




/* FUN_180199800 @ 0x180199800 */

void FUN_180199800(longlong param_1,longlong param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *puVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(param_1 + 0x60) + 0x10);
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x00018019981e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1 + 0x60,puVar1,UNRECOVERED_JUMPTABLE);
  return;
}




/* granite_resolve_page @ 0x180199830 */

void granite_resolve_page(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  char *local_38;
  undefined4 local_30;
  char *local_28;
  
  uVar1 = *(ulonglong *)(param_1 + 0x40);
  uVar8 = (uVar1 + 4) % 3;
  FUN_180199a30(param_1,param_2);
  lVar7 = param_1 + uVar8 * 8;
  if (*(longlong *)(param_1 + 0x28 + uVar8 * 8) != 0) {
    lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar6 = FUN_1802777c0();
    plVar3 = *(longlong **)(lVar2 + 0x8420);
    iVar5 = (**(code **)(*plVar3 + 0x70))(plVar3,*(undefined8 *)(lVar6 + 8),0,1,0,&local_38);
    if (iVar5 < 0) {
      render_handle_device_removed(iVar5,"d3d_device_context_->Map at rglGPU_device::lock_texture Failed!");
    }
    lVar2 = *(longlong *)(lVar7 + 0x28);
    iVar5 = (**(code **)(**(longlong **)(param_1 + 0x50) + 0xa8))
                      (*(longlong **)(param_1 + 0x50),local_38,*(undefined2 *)(lVar2 + 0x32c),
                       *(undefined2 *)(lVar2 + 0x32e),local_30,param_1 + 8);
    if (iVar5 != 0) {
      local_38 = "C:\\BuildAgent\\work\\mb3\\Source\\Engine\\Rgl\\rglGranite.cpp";
      local_28 = "rglPage_resolver_granite::resolve";
      local_30 = 0x19d;
      (**(code **)**(undefined8 **)(param_1 + 0x48))
                (*(undefined8 **)(param_1 + 0x48),5,L"MakePackedTilesResident failed",&local_38);
    }
    plVar3 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar4 = *(code **)(*plVar3 + 0x78);
    lVar7 = FUN_1802777c0(*(undefined8 *)(lVar7 + 0x28));
    (*pcVar4)(plVar3,*(undefined8 *)(lVar7 + 8),0);
    if (*(longlong *)(param_2 + 0xe9f8) != 0) {
      FUN_1802e1090(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                    *(undefined8 *)(param_1 + 0x28 + (uVar1 % 3) * 8),0,0,1,
                    *(undefined8 *)(**(longlong **)(*(longlong *)(param_2 + 0xe9f8) + 0x50) + 0x428)
                    ,0,0,1);
    }
  }
  *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + 1;
  return;
}




/* FUN_180199a30 @ 0x180199a30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180199b40) */

void FUN_180199a30(longlong param_1,longlong param_2)

{
  int iVar1;
  short sVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  longlong *plVar10;
  longlong *plVar11;
  char *_Src;
  undefined4 uVar12;
  uint uVar13;
  undefined1 auStack_198 [32];
  undefined1 local_178;
  undefined **local_168;
  char *local_160;
  int local_158;
  undefined8 local_150;
  uint local_148;
  ulonglong local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  longlong *local_118;
  undefined4 local_110;
  undefined1 local_10c;
  undefined8 local_108;
  longlong *local_100;
  longlong *local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  int local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  if ((*(longlong *)(param_2 + 0xe9f8) != 0) &&
     (lVar3 = *(longlong *)(**(longlong **)(*(longlong *)(param_2 + 0xe9f8) + 0x50) + 0x428),
     lVar3 != 0)) {
    uVar12 = 8;
    if (*(char *)(param_1 + 0x58) != '\0') {
      uVar12 = 10;
    }
    local_148 = (uint)*(ushort *)(lVar3 + 0x32c);
    sVar2 = *(short *)(lVar3 + 0x32e);
    plVar11 = (longlong *)(param_1 + 0x28);
    lVar3 = *plVar11;
    if (((lVar3 == 0) || (*(ushort *)(lVar3 + 0x32c) != local_148)) ||
       (*(short *)(lVar3 + 0x32e) != sVar2)) {
      uVar13 = 0;
      do {
        local_108 = 0;
        local_118 = (longlong *)0x0;
        local_128 = 0;
        local_134 = 1;
        local_138 = 1;
        local_110 = 0xffffffff;
        local_10c = 0;
        local_140 = (ulonglong)CONCAT24(sVar2,local_148);
        local_11c = 0x100;
        _local_130 = CONCAT44(uVar12,1);
        local_120 = 2;
        local_168 = rglVarString::vftable;
        local_150 = 0;
        local_160 = (char *)0x0;
        local_158 = 0;
        pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x19,0x13);
        *pcVar9 = '\0';
        local_160 = pcVar9;
        uVar7 = FUN_18074b310(pcVar9);
        uVar6 = s_vt_uav_staging_texture___180aebee8._12_4_;
        uVar5 = s_vt_uav_staging_texture___180aebee8._8_4_;
        uVar4 = s_vt_uav_staging_texture___180aebee8._4_4_;
        *(undefined4 *)pcVar9 = s_vt_uav_staging_texture___180aebee8._0_4_;
        *(undefined4 *)(pcVar9 + 4) = uVar4;
        *(undefined4 *)(pcVar9 + 8) = uVar5;
        *(undefined4 *)(pcVar9 + 0xc) = uVar6;
        *(undefined8 *)(pcVar9 + 0x10) = s_vt_uav_staging_texture___180aebee8._16_8_;
        pcVar9[0x18] = s_vt_uav_staging_texture___180aebee8[0x18];
        local_158 = 0x18;
        iVar8 = *(int *)(param_1 + 0x70);
        local_150._0_4_ = uVar7;
        if (0 < iVar8) {
          iVar1 = iVar8 + 0x18;
          if ((iVar1 != 0) && (uVar7 < iVar8 + 0x19U)) {
            local_178 = 0x13;
            pcVar9 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar9,iVar8 + 0x19U,0x10);
            local_160 = pcVar9;
            local_150._0_4_ = FUN_18074b310(pcVar9);
            iVar8 = *(int *)(param_1 + 0x70);
          }
          memcpy(pcVar9 + 0x18,*(void **)(param_1 + 0x68),(longlong)(iVar8 + 1));
          local_158 = iVar1;
        }
        local_e8 = rglConstString<128>::vftable;
        local_e0 = local_d0;
        local_d0[0] = '\0';
        _Src = "";
        if (pcVar9 != (char *)0x0) {
          _Src = pcVar9;
        }
        local_d8 = local_158;
        strcpy_s(local_d0,0x80,_Src);
        local_178 = 1;
        plVar10 = (longlong *)data_texture_pool_acquire(DAT_180d91db8,&local_f8,&local_e8,&local_140);
        lVar3 = *plVar10;
        *plVar10 = 0;
        local_100 = (longlong *)*plVar11;
        *plVar11 = lVar3;
        if (local_100 != (longlong *)0x0) {
          (**(code **)(*local_100 + 0x38))();
        }
        if (local_f8 != (longlong *)0x0) {
          (**(code **)(*local_f8 + 0x38))();
        }
        local_e8 = rglString_base::vftable;
        local_168 = rglVarString::vftable;
        if (pcVar9 != (char *)0x0) {
          FUN_18074b280(pcVar9);
        }
        local_160 = (char *)0x0;
        local_150 = (ulonglong)local_150._4_4_ << 0x20;
        local_168 = rglString_base::vftable;
        if (local_118 != (longlong *)0x0) {
          (**(code **)(*local_118 + 0x38))();
        }
        uVar13 = uVar13 + 1;
        plVar11 = plVar11 + 1;
      } while (uVar13 < 3);
    }
  }
  return;
}




/* FUN_180199d90 @ 0x180199d90 */

void FUN_180199d90(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  
  uVar3 = 0;
  plVar2 = (longlong *)(param_1 + 0x28);
  do {
    plVar1 = (longlong *)*plVar2;
    *plVar2 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    uVar3 = uVar3 + 1;
    plVar2 = plVar2 + 1;
  } while (uVar3 < 3);
  return;
}




/* granite_initialize @ 0x180199e00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

IAllocator * granite_initialize(IAllocator *param_1)

{
  IAllocator *pIVar1;
  IAllocator *pIVar2;
  IAllocator *pIVar3;
  IResourceCallbacks *pIVar4;
  Enum EVar5;
  int iVar6;
  ILogManager *pIVar7;
  IDirectX11Device *pIVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined1 auStack_b8 [32];
  IAllocator *local_98;
  IAllocator *local_90;
  IAllocator *local_88;
  undefined8 local_80;
  IAllocator *local_78;
  undefined8 *local_70;
  undefined4 local_68;
  undefined8 local_60;
  IAllocator *local_58;
  DirectX11DeviceOptions local_50 [28];
  undefined1 local_34;
  undefined1 local_2c;
  ulonglong local_28;
  
  local_60 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  *(undefined ***)param_1 = rglGranite_allocator::vftable;
  local_90 = param_1 + 8;
  local_88 = param_1;
  local_58 = param_1;
  _Mtx_init_in_situ(local_90,2);
  pIVar1 = param_1 + 0x58;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x80) = 3;
  *(IAllocator **)pIVar1 = pIVar1;
  *(IAllocator **)(param_1 + 0x60) = pIVar1;
  *(undefined8 *)(param_1 + 0x68) = 0;
  param_1[0x70] = (IAllocator)0x0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  pIVar1 = param_1 + 0x88;
  *(undefined ***)pIVar1 = Graphine::ILogger::vftable;
  *(undefined ***)pIVar1 = rglGranite_logger::vftable;
  pIVar2 = param_1 + 0x90;
  *(undefined ***)pIVar2 = Graphine::Granite::Multithreading::IJobScheduler::vftable;
  *(undefined ***)pIVar2 = rgGranite_scheduler::vftable;
  local_90 = param_1 + 0x98;
  *(undefined ***)local_90 = rglGranite_performance_monitor::vftable;
  local_88 = param_1 + 0xa0;
  *(undefined8 *)local_88 = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 3;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 3;
  local_98 = param_1 + 0x100;
  _Mtx_init_in_situ(local_98,2);
  pIVar3 = param_1 + 0x150;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x178) = 3;
  *(IAllocator **)pIVar3 = pIVar3;
  *(IAllocator **)(param_1 + 0x158) = pIVar3;
  *(undefined8 *)(param_1 + 0x160) = 0;
  param_1[0x168] = (IAllocator)0x0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  pIVar3 = param_1 + 0x180;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 3;
  *(IAllocator **)pIVar3 = pIVar3;
  *(IAllocator **)(param_1 + 0x188) = pIVar3;
  *(undefined8 *)(param_1 + 400) = 0;
  param_1[0x198] = (IAllocator)0x0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  pIVar3 = param_1 + 0x1b0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 3;
  *(IAllocator **)pIVar3 = pIVar3;
  *(IAllocator **)(param_1 + 0x1b8) = pIVar3;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  param_1[0x1c8] = (IAllocator)0x0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  pIVar3 = param_1 + 0x1f8;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x220) = 3;
  *(IAllocator **)pIVar3 = pIVar3;
  *(IAllocator **)(param_1 + 0x200) = pIVar3;
  *(undefined8 *)(param_1 + 0x208) = 0;
  param_1[0x210] = (IAllocator)0x0;
  *(undefined8 *)(param_1 + 0x218) = 0;
  pIVar4 = (IResourceCallbacks *)(param_1 + 0x228);
  *(undefined ***)pIVar4 = Graphine::Granite::DX11::IResourceCallbacks::vftable;
  *(undefined ***)pIVar4 = rglGraniteResourceCallbacks::vftable;
  local_90 = param_1 + 0x230;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 600) = 3;
  *(IAllocator **)local_90 = local_90;
  *(IAllocator **)(param_1 + 0x238) = local_90;
  *(undefined8 *)(param_1 + 0x240) = 0;
  param_1[0x248] = (IAllocator)0x0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined2 *)(param_1 + 0x1f0) = 0;
  local_98 = (IAllocator *)pIVar4;
  Graphine::RegisterAllocator(param_1);
  pIVar7 = Graphine::GetLogManager();
  (*(code *)**(undefined8 **)pIVar7)(pIVar7,pIVar1);
  EVar5 = Graphine::Granite::Initialize(0x1450);
  if (EVar5 != 0) {
    FUN_180722280("Failed to initialize Granite: %i",EVar5);
  }
  Graphine::Granite::DX11::DirectX11DeviceOptions::DirectX11DeviceOptions(local_50);
  local_34 = 1;
  local_2c = 0;
  pIVar8 = Graphine::Granite::DX11::CreateGraphicsDevice
                     (*(ID3D11Device **)(DAT_180d91cf8 + 0x1d78),pIVar4,local_50);
  *(IDirectX11Device **)(param_1 + 0xe0) = pIVar8;
  *(IDirectX11Device **)(param_1 + 0x260) = pIVar8;
  if (pIVar8 == (IDirectX11Device *)0x0) {
    FUN_180722280("Failed to create Granite Graphics Device");
  }
  puVar9 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,8,8,3);
  *puVar9 = Graphine::Granite::IO::IReadingCallbacks::vftable;
  *puVar9 = rglGranite_reading_callbacks::vftable;
  local_98 = (IAllocator *)puVar9;
  Graphine::Granite::ContextCreationParameters::ContextCreationParameters
            ((ContextCreationParameters *)&local_80);
  local_80 = *(undefined8 *)(param_1 + 0xe0);
  local_68 = 0x80;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  local_78 = pIVar2;
  local_70 = puVar9;
  EVar5 = Graphine::Granite::CreateContext
                    ((ContextCreationParameters *)&local_80,(IContext **)(param_1 + 0xe8));
  plVar10 = *(longlong **)(param_1 + 0xe8);
  if ((plVar10 == (longlong *)0x0) || (EVar5 != 0)) {
    FUN_180722280("Error creating Granite Context: %i",EVar5);
    plVar10 = *(longlong **)(param_1 + 0xe8);
  }
  iVar6 = (**(code **)(*plVar10 + 0x100))(plVar10,L"QuartzFast");
  if (iVar6 != 0) {
    FUN_180722280("Error creating Granite transcoder: %i",iVar6);
  }
  Graphine::Granite::ContextBudget::ContextBudget((ContextBudget *)&local_88);
  local_88 = (IAllocator *)CONCAT44(local_88._4_4_,0x400000);
  (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x158))(*(longlong **)(param_1 + 0xe8),&local_88);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  return param_1;
}




/* FUN_18019a1d0 @ 0x18019a1d0 */

void * FUN_18019a1d0(void *param_1,ulonglong param_2)

{
  physx_callback_tree_destroy();
  _Mtx_destroy_in_situ();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18019a230 @ 0x18019a230 */

undefined8 * FUN_18019a230(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Graphine::ILogger::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18019a270 @ 0x18019a270 */

void * FUN_18019a270(void *param_1,ulonglong param_2)

{
  if (*(longlong *)((longlong)param_1 + 8) != 0) {
    FUN_18074b280();
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18019a2d0 @ 0x18019a2d0 */

undefined8 * FUN_18019a2d0(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18019da90(param_1 + 1,param_1[3],param_3,param_4,0xfffffffffffffffe);
  *param_1 = Graphine::Granite::DX11::IResourceCallbacks::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18019a330 @ 0x18019a330 */

longlong FUN_18019a330(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 local_28 [32];
  
  lVar4 = *DAT_180d91cf0;
  uVar2 = FUN_180722e70(local_28,param_3,param_3,param_4,0,0xfffffffffffffffe);
  iVar1 = module_map_find_index(lVar4,uVar2);
  if ((iVar1 < 0) ||
     (lVar4 = *(longlong *)(*DAT_180d91cf0 + 0x888),
     (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar4 >> 5) <= (ulonglong)(longlong)iVar1))
  {
    lVar4 = FUN_180724280();
  }
  else {
    lVar4 = (longlong)iVar1 * 0x20 + lVar4;
  }
  FUN_180722e70(param_2,lVar4);
  iVar1 = *(int *)(param_2 + 0x10) + 9;
  FUN_180722b50(param_2,iVar1);
  pcVar3 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar3 = s_TileSets__180aebfe0._0_8_;
  *(undefined2 *)(pcVar3 + 8) = s_TileSets__180aebfe0._8_2_;
  *(int *)(param_2 + 0x10) = iVar1;
  return param_2;
}




/* FUN_18019a410 @ 0x18019a410 */

void FUN_18019a410(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0x100);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  (**(code **)(**(longlong **)(param_1 + 0xe8) + 0xe0))();
  if (*(char *)(param_1 + 0x1f0) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0xe8) + 0xc0))();
  }
  iVar1 = _Mtx_unlock(param_1 + 0x100);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* FUN_18019a4a0 @ 0x18019a4a0 */

void FUN_18019a4a0(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0x100);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  (**(code **)(**(longlong **)(param_1 + 0xe8) + 0xd8))();
  iVar1 = _Mtx_unlock(param_1 + 0x100);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* granite_create_gpu_cache @ 0x18019a510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong granite_create_gpu_cache(longlong param_1,longlong *param_2,undefined4 param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined1 auStack_a8 [32];
  GpuCacheCreationParameters *local_88;
  int local_78 [2];
  longlong local_70;
  undefined1 local_68 [8];
  GpuCacheCreationParameters local_60 [20];
  int local_4c;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_70 = 0;
  Graphine::Granite::GpuCacheCreationParameters::GpuCacheCreationParameters(local_60);
  local_88 = local_60;
  iVar4 = (**(code **)(*param_2 + 0x40))(param_2,param_3,4,(longlong)param_4);
  puVar1 = (undefined8 *)(param_1 + 0x1b0);
  local_78[0] = local_4c;
  puVar5 = puVar1;
  puVar2 = *(undefined8 **)(param_1 + 0x1c0);
  while (puVar2 != (undefined8 *)0x0) {
    if (*(int *)(puVar2 + 4) < local_4c) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar5 = puVar2;
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  if ((puVar5 == puVar1) || (local_4c < *(int *)(puVar5 + 4))) {
    local_88 = (GpuCacheCreationParameters *)local_78;
    puVar5 = (undefined8 *)FUN_18019d5e0(puVar1,local_68,local_4c,puVar5);
    puVar5 = (undefined8 *)*puVar5;
  }
  if (puVar5[5] == 0) {
    if (iVar4 != 0) {
      FUN_180722280("Error creating Granite GPU cache parameters");
    }
    iVar4 = (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x118))
                      (*(longlong **)(param_1 + 0xe8),local_60,&local_70);
    if ((local_70 == 0) || (iVar4 != 0)) {
      FUN_180722280("Error creating Granite GPU cache");
    }
    lVar3 = local_70;
    local_78[0] = local_4c;
    puVar5 = puVar1;
    puVar2 = *(undefined8 **)(param_1 + 0x1c0);
    while (puVar2 != (undefined8 *)0x0) {
      if (*(int *)(puVar2 + 4) < local_4c) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar5 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    }
    if ((puVar5 == puVar1) || (local_4c < *(int *)(puVar5 + 4))) {
      local_88 = (GpuCacheCreationParameters *)local_78;
      puVar5 = (undefined8 *)FUN_18019d5e0(puVar1,local_68);
      puVar5 = (undefined8 *)*puVar5;
    }
    puVar5[5] = lVar3;
  }
  else {
    local_78[0] = local_4c;
    puVar5 = puVar1;
    puVar2 = *(undefined8 **)(param_1 + 0x1c0);
    while (puVar2 != (undefined8 *)0x0) {
      if (*(int *)(puVar2 + 4) < local_4c) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar5 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    }
    if ((puVar5 == puVar1) || (local_4c < *(int *)(puVar5 + 4))) {
      local_88 = (GpuCacheCreationParameters *)local_78;
      puVar5 = (undefined8 *)FUN_18019d5e0(puVar1,local_68,local_4c,puVar5);
      puVar5 = (undefined8 *)*puVar5;
    }
    local_70 = puVar5[5];
  }
  return local_70;
}




/* granite_create_cpu_cache @ 0x18019a6f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong granite_create_cpu_cache(longlong param_1,longlong param_2,int param_3,undefined4 *param_4,
                      longlong param_5)

{
  undefined ***pppuVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  void *pvVar7;
  longlong *plVar8;
  char *_Source;
  longlong *plVar9;
  undefined1 *puVar10;
  longlong *plVar11;
  undefined1 auStack_708 [32];
  undefined ***local_6e8;
  undefined4 local_6e0;
  longlong *local_6d8;
  undefined **local_6d0;
  char *local_6c8;
  int local_6c0;
  undefined4 local_6b8;
  longlong *local_6b0;
  undefined4 local_6a8;
  undefined **local_6a0;
  longlong local_698;
  undefined4 local_690;
  undefined8 local_688;
  int local_680;
  undefined8 local_678;
  undefined **local_668 [68];
  undefined **local_448 [128];
  ulonglong local_48;
  
  local_678 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_708;
  Graphine::Granite::TileSetCreationParameters::TileSetCreationParameters
            ((TileSetCreationParameters *)&local_6e8);
  uVar3 = path_expand_base(local_668,param_2);
  FUN_180722d50(&local_6d0,uVar3);
  local_668[0] = rglString_base::vftable;
  _Source = "";
  if (local_6c8 != (char *)0x0) {
    _Source = local_6c8;
  }
  mbstowcs((wchar_t *)local_448,_Source,(longlong)(local_6c0 + 1));
  local_6e8 = local_448;
  local_6e0 = 0;
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x48))
                    (*(longlong **)(param_1 + 0xe8),&local_6e8,&local_6d8);
  if ((local_6d8 == (longlong *)0x0) || (iVar2 != 0)) {
    if (DAT_180d8dce0 == '\0') {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_2 + 8);
      }
      FUN_180722320("Could not find Virtual Texture Tileset: %s.",puVar10);
    }
    local_6d0 = rglVarString::vftable;
    if (local_6c8 != (char *)0x0) {
      FUN_18074b280();
    }
    return 0;
  }
  local_6d0 = rglVarString::vftable;
  if (local_6c8 != (char *)0x0) {
    FUN_18074b280();
  }
  plVar6 = local_6d8;
  local_6c8 = (char *)0x0;
  local_6b8 = 0;
  local_6d0 = rglString_base::vftable;
  local_6e8 = (undefined ***)0x0;
  (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x140))
            (*(longlong **)(param_1 + 0xe8),local_6d8,&local_6e8);
  if (local_6e8 == (undefined ***)0x0) {
    Graphine::Granite::CpuCacheCreationParameters::CpuCacheCreationParameters
              ((CpuCacheCreationParameters *)&local_6d0);
    iVar2 = (**(code **)(*plVar6 + 0x38))(plVar6,0x3fffc00,&local_6d0);
    if (iVar2 != 0) {
      FUN_180722280("Error creating Granite CPU cache parameters");
    }
    iVar2 = (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x120))
                      (*(longlong **)(param_1 + 0xe8),&local_6d0,&local_6e8);
    if ((local_6e8 == (undefined ***)0x0) || (iVar2 != 0)) {
      FUN_180722280("Error creating Granite CPU cache");
    }
  }
  iVar2 = (**(code **)(*local_6d8 + 0x130))(local_6d8,local_6e8);
  if (iVar2 != 0) {
    FUN_180722280("Error binding the CPU cache to the Granite tile set.");
  }
  local_6e8 = &local_6a0;
  plVar6 = (longlong *)0x0;
  local_6a0 = rglVarString::vftable;
  local_688 = 0;
  local_698 = 0;
  local_690 = 0;
  local_6b0 = local_6d8;
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(param_5 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(param_5 + 8);
  }
  (*(code *)rglVarString::vftable[2])(&local_6a0,puVar10);
  local_6a8 = (undefined4)(*(longlong *)(param_1 + 200) - *(longlong *)(param_1 + 0xc0) >> 3);
  local_680 = param_3;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x1c0,8,3);
  lVar4 = FUN_18033ffe0(uVar3,&local_6b0);
  *(undefined4 *)(lVar4 + 0x1b0) = *param_4;
  *(undefined4 *)(lVar4 + 0x1b4) = param_4[1];
  *(undefined4 *)(lVar4 + 0x1b8) = param_4[2];
  *(undefined4 *)(lVar4 + 0x1bc) = param_4[3];
  if (param_3 == -1) goto LAB_18019aa55;
  plVar11 = *(longlong **)(param_1 + 200);
  if (plVar11 < *(longlong **)(param_1 + 0xd0)) {
    *(longlong **)(param_1 + 200) = plVar11 + 1;
    *plVar11 = lVar4;
    goto LAB_18019aa55;
  }
  plVar9 = *(longlong **)(param_1 + 0xc0);
  lVar5 = (longlong)plVar11 - (longlong)plVar9 >> 3;
  if (lVar5 == 0) {
    lVar5 = 1;
LAB_18019a9d7:
    plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,*(undefined1 *)(param_1 + 0xd8));
    plVar11 = *(longlong **)(param_1 + 200);
    plVar9 = *(longlong **)(param_1 + 0xc0);
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 != 0) goto LAB_18019a9d7;
  }
  plVar8 = plVar6;
  if (plVar9 != plVar11) {
    pvVar7 = memmove(plVar6,plVar9,(longlong)plVar11 - (longlong)plVar9);
    plVar8 = (longlong *)((longlong)pvVar7 + ((longlong)plVar11 - (longlong)plVar9 >> 3) * 8);
  }
  *plVar8 = lVar4;
  if (*(longlong *)(param_1 + 0xc0) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(param_1 + 0xc0) = plVar6;
  *(longlong **)(param_1 + 200) = plVar8 + 1;
  *(longlong **)(param_1 + 0xd0) = plVar6 + lVar5;
LAB_18019aa55:
  granite_bind_gpu_cache(param_1);
  plVar11 = *(longlong **)(param_1 + 200);
  for (plVar6 = *(longlong **)(param_1 + 0xc0); plVar6 != plVar11; plVar6 = plVar6 + 1) {
    lVar5 = *plVar6;
    pppuVar1 = (undefined ***)(lVar5 + 0x78);
    local_6e8 = pppuVar1;
    iVar2 = _Mtx_lock(pppuVar1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    plVar9 = *(longlong **)(lVar5 + 0x148);
    (**(code **)(*plVar9 + 0x110))(plVar9,2);
    iVar2 = _Mtx_unlock(pppuVar1);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  local_6e8 = &local_6a0;
  local_6a0 = rglVarString::vftable;
  if (local_698 != 0) {
    FUN_18074b280();
  }
  return lVar4;
}




/* FUN_18019ab90 @ 0x18019ab90 */

void FUN_18019ab90(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x10) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x10) = rglString_base::vftable;
  return;
}




/* granite_bind_gpu_cache @ 0x18019abe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void granite_bind_gpu_cache(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  void *pvVar9;
  undefined8 uVar10;
  int iVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  longlong *_Src;
  longlong lVar20;
  undefined4 uVar21;
  float fVar22;
  undefined1 auStack_c8 [32];
  uint local_a8;
  longlong *local_a0;
  longlong *local_98;
  longlong *plStack_90;
  longlong *local_88;
  undefined4 local_80;
  longlong *local_78;
  undefined8 local_70;
  undefined8 local_68;
  int local_60;
  int local_5c;
  ulonglong local_58;
  
  local_70 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_68 = param_1;
  FUN_18019a4a0();
  local_98 = (longlong *)0x0;
  plStack_90 = (longlong *)0x0;
  plVar14 = (longlong *)0x0;
  local_88 = (longlong *)0x0;
  local_80 = 3;
  local_a0 = *(longlong **)(param_1 + 0xc0);
  local_78 = *(longlong **)(param_1 + 200);
  plVar13 = (longlong *)0x0;
  plVar8 = (longlong *)0x0;
  plVar12 = plVar13;
  _Src = plVar8;
  if (local_a0 != local_78) {
    do {
      uVar15 = 0;
      plVar1 = *(longlong **)(*local_a0 + 0x148);
      local_a8 = 0;
      iVar5 = (**(code **)(*plVar1 + 0x20))(plVar1);
      plVar13 = plVar12;
      plVar8 = _Src;
      if (iVar5 != 0) {
        do {
          lVar7 = (**(code **)(*plVar1 + 0x140))(plVar1,uVar15);
          plVar13 = plVar12;
          plVar8 = _Src;
          if (lVar7 != 0) {
            if (plVar12 < plVar14) {
              plVar13 = plVar12 + 1;
              *plVar12 = lVar7;
              plStack_90 = plVar13;
            }
            else {
              lVar20 = (longlong)plVar12 - (longlong)_Src >> 3;
              if (lVar20 == 0) {
                lVar16 = 1;
LAB_18019acf7:
                plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 8,3);
              }
              else {
                lVar16 = lVar20 * 2;
                if (lVar16 != 0) goto LAB_18019acf7;
                plVar8 = (longlong *)0x0;
              }
              plVar13 = plVar8;
              if (_Src != plVar12) {
                pvVar9 = memmove(plVar8,_Src,(longlong)plVar12 - (longlong)_Src);
                plVar13 = (longlong *)((longlong)pvVar9 + lVar20 * 8);
              }
              *plVar13 = lVar7;
              plVar13 = plVar13 + 1;
              if (_Src != (longlong *)0x0) {
                FUN_18074b280(_Src);
              }
              plVar14 = plVar8 + lVar16;
              local_98 = plVar8;
              plStack_90 = plVar13;
              local_88 = plVar14;
              uVar15 = local_a8;
            }
          }
          (**(code **)(*plVar1 + 0x128))(plVar1,uVar15,0);
          uVar15 = uVar15 + 1;
          local_a8 = uVar15;
          uVar6 = (**(code **)(*plVar1 + 0x20))(plVar1);
          plVar12 = plVar13;
          _Src = plVar8;
        } while (uVar15 < uVar6);
      }
      local_a0 = local_a0 + 1;
      plVar12 = plVar13;
      _Src = plVar8;
      param_1 = local_68;
    } while (local_a0 != local_78);
  }
  uVar17 = 0;
  uVar18 = (ulonglong)((longlong)plVar13 + (7 - (longlong)plVar8)) >> 3;
  if (plVar13 < plVar8) {
    uVar18 = uVar17;
  }
  plVar14 = plVar8;
  if (uVar18 != 0) {
    do {
      (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x128))
                (*(longlong **)(param_1 + 0xe8),*plVar14);
      uVar17 = uVar17 + 1;
      plVar14 = plVar14 + 1;
    } while (uVar17 != uVar18);
  }
  lVar7 = param_1 + 0x1b0;
  puVar19 = *(undefined8 **)(param_1 + 0x1c0);
  while (puVar19 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(lVar7,*puVar19);
    puVar2 = (undefined8 *)puVar19[1];
    FUN_18074b280(puVar19);
    puVar19 = puVar2;
  }
  *(longlong *)lVar7 = lVar7;
  *(longlong *)(param_1 + 0x1b8) = lVar7;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined1 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  uVar4 = DAT_180b2704c;
  uVar3 = DAT_180b26e1c;
  plVar14 = *(longlong **)(param_1 + 200);
  plVar13 = *(longlong **)(param_1 + 0xc0);
  do {
    if (plVar13 == plVar14) {
      if (plVar8 != (longlong *)0x0) {
        FUN_18074b280(plVar8);
      }
      return;
    }
    lVar7 = *plVar13;
    iVar5 = *(int *)(DAT_180d91da8 + 0x310);
    if (iVar5 == 3) {
      iVar11 = 0x138;
    }
    else if (iVar5 == 2) {
      iVar11 = 0x9c;
    }
    else {
      iVar11 = 0x4e;
      if ((iVar5 != 1) && (iVar11 = 0x4e, iVar5 == 0)) {
        iVar11 = 0x4e;
      }
    }
    iVar5 = *(int *)(DAT_180d91da8 + 0x380);
    if (iVar5 == 2) {
      uVar21 = 0;
LAB_18019aeb5:
      (**(code **)(**(longlong **)(lVar7 + 0x148) + 0xd0))(*(longlong **)(lVar7 + 0x148),uVar21);
    }
    else {
      uVar21 = uVar3;
      if ((iVar5 == 1) || (uVar21 = uVar4, iVar5 == 0)) goto LAB_18019aeb5;
    }
    plVar8 = *(longlong **)(lVar7 + 0x148);
    fVar22 = (float)(iVar11 << 0x14);
    local_68 = CONCAT44((int)(fVar22 * *(float *)(lVar7 + 0x1b4)),
                        (int)(fVar22 * *(float *)(lVar7 + 0x1b0)));
    local_60 = (int)(fVar22 * *(float *)(lVar7 + 0x1b8));
    local_5c = (int)(fVar22 * *(float *)(lVar7 + 0x1bc));
    uVar15 = (**(code **)(*plVar8 + 0x20))(plVar8);
    uVar6 = 0;
    if (uVar15 != 0) {
      puVar19 = &local_68;
      do {
        uVar10 = granite_create_gpu_cache(param_1,plVar8,uVar6,*(undefined4 *)puVar19);
        iVar5 = (**(code **)(*plVar8 + 0x128))(plVar8,uVar6,uVar10);
        if (iVar5 != 0) {
          FUN_180722280("Error binding the GPU cache to the Granite tile set.");
        }
        uVar6 = uVar6 + 1;
        puVar19 = (undefined8 *)((longlong)puVar19 + 4);
      } while (uVar6 < uVar15);
    }
    plVar13 = plVar13 + 1;
    plVar8 = local_98;
  } while( true );
}




/* FUN_18019afe0 @ 0x18019afe0 */

void FUN_18019afe0(longlong **param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong ***ppplVar3;
  longlong **local_res8;
  longlong ***local_res10;
  longlong **local_res18;
  longlong ***local_res20;
  longlong *local_40 [2];
  undefined1 *local_30;
  undefined1 *local_28;
  
  plVar1 = DAT_180d95e58;
  local_res8 = param_1;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,0xfffffffffffffffe);
  local_res8 = local_40;
  local_30 = &LAB_18019d970;
  local_28 = &LAB_18019d960;
  local_40[0] = plVar1;
  ppplVar3 = (longlong ***)simple_task_construct(uVar2,local_40);
  local_res18 = (longlong **)ppplVar3;
  if (ppplVar3 != (longlong ***)0x0) {
    (*(code *)(*ppplVar3)[5])(ppplVar3);
  }
  ppplVar3[2] = (longlong **)0x50525224;
  uVar2 = DAT_180d8dce8;
  local_res10 = &local_res8;
  local_res8 = (longlong **)ppplVar3;
  (*(code *)(*ppplVar3)[5])(ppplVar3);
  dispatch_render_queue_task(uVar2,&local_res8);
  uVar2 = DAT_180d8dce8;
  local_res20 = (longlong ***)&local_res10;
  local_res10 = ppplVar3;
  (*(code *)(*ppplVar3)[5])(ppplVar3);
  worker_thread_run_loop_1800654c0(uVar2,&local_res10,0);
                    /* WARNING: Could not recover jumptable at 0x00018019b0d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*ppplVar3)[7])(ppplVar3);
  return;
}




/* FUN_18019b0e0 @ 0x18019b0e0 */

void FUN_18019b0e0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong *local_68;
  longlong *plStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  uVar6 = 0xfffffffffffffffe;
  FUN_18019a4a0(*param_1);
  FUN_18019a410(*param_1);
  lVar4 = *param_1;
  plVar5 = *(longlong **)(lVar4 + 0xc0);
  plVar1 = *(longlong **)(lVar4 + 200);
  if (plVar5 != plVar1) {
    do {
      lVar4 = *plVar5;
      (**(code **)(**(longlong **)(*param_1 + 0xe8) + 0x50))
                (*(longlong **)(*param_1 + 0xe8),*(undefined8 *)(lVar4 + 0x148),param_3,param_4,
                 uVar6);
      var_string_list_destroy_b(lVar4 + 0x180,*(undefined8 *)(lVar4 + 400));
      var_string_list_destroy_b(lVar4 + 0x150,*(undefined8 *)(lVar4 + 0x160));
      _Mtx_destroy_in_situ();
      _Mtx_destroy_in_situ();
      *(undefined8 *)(lVar4 + 8) = rglVarString::vftable;
      if (*(longlong *)(lVar4 + 0x10) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar4 + 0x10) = 0;
      *(undefined4 *)(lVar4 + 0x20) = 0;
      *(undefined8 *)(lVar4 + 8) = rglString_base::vftable;
      FUN_18074b280(lVar4);
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar1);
    lVar4 = *param_1;
  }
  *(undefined8 *)(lVar4 + 200) = *(undefined8 *)(lVar4 + 0xc0);
  granite_load_tileset(*param_1);
  asset_import_parse_xml(*param_1);
  local_68 = (longlong *)0x0;
  plStack_60 = (longlong *)0x0;
  local_58 = 0;
  local_50 = 3;
  material_collect_all(0,&local_68);
  plVar3 = plStack_60;
  plVar1 = local_68;
  for (plVar5 = local_68; plVar2 = plVar1, plVar5 != plVar3; plVar5 = plVar5 + 1) {
    lVar4 = *plVar5;
    *(undefined8 *)(lVar4 + 0x3d0) = 0;
    *(undefined8 *)(lVar4 + 0x3d8) = 0;
    FUN_180492800(lVar4 + 0x3e0);
    *(undefined8 *)(lVar4 + 0x1d8) = 0xffffffffffffffff;
    *(undefined1 *)(lVar4 + 0x1e0) = 0;
    material_setup_shader(lVar4);
  }
  for (; plVar2 != plVar3; plVar2 = plVar2 + 1) {
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  if (plVar1 != (longlong *)0x0) {
    FUN_18074b280(plVar1);
  }
  return;
}




/* granite_load_tileset @ 0x18019b2d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void granite_load_tileset(longlong param_1)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined8 ****ppppuVar7;
  undefined1 *_Dst;
  undefined8 ****ppppuVar8;
  uint uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined **ppuVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  uint *puVar19;
  ulonglong uVar20;
  int iVar21;
  bool bVar22;
  undefined1 auStack_378 [32];
  undefined ***local_358;
  undefined **local_348;
  undefined1 *local_340;
  int local_338;
  ulonglong local_330;
  uint local_328 [2];
  undefined **local_320;
  undefined1 *local_318;
  undefined4 local_310;
  ulonglong local_308;
  undefined **local_300;
  undefined **ppuStack_2f8;
  ulonglong local_2f0;
  ulonglong local_2e8;
  longlong local_2e0;
  undefined8 *local_2d8;
  undefined8 ***local_2d0;
  undefined8 ***local_2c8;
  undefined8 ***local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined8 local_298;
  undefined **local_290;
  char *local_288;
  undefined4 local_280;
  char local_278 [16];
  undefined **local_268 [68];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulonglong local_38;
  
  local_298 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_378;
  uVar20 = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  local_2a8 = 3;
  local_2d0 = &local_2d0;
  local_2c8 = &local_2d0;
  local_2c0 = (undefined8 ****)0x0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_2d8 = (undefined8 *)*DAT_180d91cf0;
  local_328[0] = 0;
  lVar16 = local_2d8[0x115];
  uVar17 = uVar20;
  local_2e0 = param_1;
  if (local_2d8[0x116] - lVar16 >> 5 != 0) {
    do {
      puVar5 = *(undefined1 **)((longlong)(int)uVar20 * 0x20 + 8 + lVar16);
      puVar13 = &DAT_180a6d643;
      if (puVar5 != (undefined1 *)0x0) {
        puVar13 = puVar5;
      }
      puVar5 = (undefined1 *)0x0;
      local_348 = rglVarString::vftable;
      local_330 = 0;
      local_340 = (undefined1 *)0x0;
      local_338 = 0;
      if (puVar13 != (undefined1 *)0x0) {
        lVar16 = -1;
        do {
          lVar18 = lVar16;
          lVar16 = lVar18 + 1;
        } while (puVar13[lVar16] != '\0');
        if ((int)lVar16 == 0) {
          local_338 = 0;
        }
        else {
          uVar14 = (int)lVar18 + 2;
          uVar9 = uVar14;
          if ((int)uVar14 < 0x10) {
            uVar9 = 0x10;
          }
          puVar5 = (undefined1 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,
                                 CONCAT71((int7)(uVar20 >> 8),0x13));
          *puVar5 = 0;
          local_340 = puVar5;
          uVar4 = FUN_18074b310(puVar5);
          local_330 = CONCAT44(local_330._4_4_,uVar4);
          memcpy(puVar5,puVar13,(ulonglong)uVar14);
          local_338 = (int)lVar16;
        }
      }
      iVar21 = 0;
      FUN_18019a330();
      local_348 = rglVarString::vftable;
      if (puVar5 != (undefined1 *)0x0) {
        FUN_18074b280(puVar5);
      }
      local_340 = (undefined1 *)0x0;
      local_330 = local_330 & 0xffffffff00000000;
      local_348 = rglString_base::vftable;
      local_300 = (undefined **)0x0;
      ppuStack_2f8 = (undefined **)0x0;
      local_2f0 = 0;
      local_2e8 = CONCAT44(local_2e8._4_4_,3);
      local_290 = rglConstString<16>::vftable;
      local_278[0] = '\0';
      local_280 = 4;
      local_288 = local_278;
      strcpy_s(local_278,0x10,".gts");
      FUN_1807284c0(&local_320,&local_300,&local_290);
      ppuVar3 = ppuStack_2f8;
      local_290 = rglString_base::vftable;
      uVar20 = (longlong)ppuStack_2f8 - (longlong)local_300 >> 5;
      iVar12 = (int)uVar17;
      ppuVar15 = local_300;
      ppuVar1 = local_300;
      ppuVar2 = local_300;
      if (uVar20 != 0) {
        do {
          ppppuVar7 = &local_2d0;
          ppppuVar8 = (undefined8 ****)local_2c0;
          while (ppppuVar8 != (undefined8 ****)0x0) {
            if (*(int *)(ppppuVar8 + 4) < iVar12) {
              ppppuVar8 = (undefined8 ****)*ppppuVar8;
            }
            else {
              ppppuVar7 = ppppuVar8;
              ppppuVar8 = (undefined8 ****)ppppuVar8[1];
            }
          }
          if ((ppppuVar7 == &local_2d0) || (iVar12 < *(int *)(ppppuVar7 + 4))) {
            local_358 = (undefined ***)local_328;
            puVar6 = (undefined8 *)int_keyed_map_lower_bound_insert(&local_2d0,&local_48);
            ppppuVar7 = (undefined8 ****)*puVar6;
          }
          uVar9 = *(uint *)(ppuVar15 + 2);
          uVar17 = (ulonglong)uVar9;
          if (ppuVar15[1] != (undefined *)0x0) {
            FUN_180722b50(ppppuVar7 + 5,uVar17);
          }
          if (uVar9 != 0) {
            memcpy(ppppuVar7[6],ppuVar15[1],uVar17);
          }
          *(uint *)(ppppuVar7 + 7) = uVar9;
          if (ppppuVar7[6] != (undefined8 ***)0x0) {
            *(undefined1 *)(uVar17 + (longlong)ppppuVar7[6]) = 0;
          }
          *(undefined4 *)((longlong)ppppuVar7 + 0x44) = *(undefined4 *)((longlong)ppuVar15 + 0x1c);
          iVar21 = iVar21 + 1;
          ppuVar15 = ppuVar15 + 4;
          ppuVar1 = local_300;
          ppuVar2 = local_300;
        } while ((ulonglong)(longlong)iVar21 < uVar20);
      }
      for (; ppuVar15 = local_300, ppuVar1 != ppuVar3; ppuVar1 = ppuVar1 + 4) {
        local_300 = ppuVar2;
        (**(code **)*ppuVar1)(ppuVar1,0);
        ppuVar2 = local_300;
        local_300 = ppuVar15;
      }
      bVar22 = local_300 != (undefined **)0x0;
      local_300 = ppuVar2;
      if (bVar22) {
        FUN_18074b280(ppuVar15);
      }
      local_320 = rglVarString::vftable;
      if (local_318 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_318 = (undefined1 *)0x0;
      local_308 = local_308 & 0xffffffff00000000;
      local_320 = rglString_base::vftable;
      local_328[0] = iVar12 + 1;
      uVar20 = (ulonglong)(int)local_328[0];
      lVar16 = local_2d8[0x115];
      uVar17 = (ulonglong)local_328[0];
    } while (uVar20 < (ulonglong)(local_2d8[0x116] - lVar16 >> 5));
  }
  local_48 = _DAT_180b278c0;
  uStack_44 = _UNK_180b278c4;
  uStack_40 = _UNK_180b278c8;
  uStack_3c = _UNK_180b278cc;
  if ((undefined8 ****)local_2c8 != &local_2d0) {
    local_2d8 = (undefined8 *)(local_2e0 + 0x150);
    ppppuVar8 = (undefined8 ****)local_2c8;
    do {
      iVar12 = 0;
      uVar9 = 0;
      iVar21 = *(int *)(ppppuVar8 + 4);
      puVar6 = (undefined8 *)local_2d8[2];
      puVar10 = local_2d8;
      if (puVar6 != (undefined8 *)0x0) {
        do {
          if (*(int *)(puVar6 + 4) < iVar21) {
            puVar6 = (undefined8 *)*puVar6;
          }
          else {
            puVar10 = puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
        } while (puVar6 != (undefined8 *)0x0);
        if ((puVar10 != local_2d8) && (*(int *)(puVar10 + 4) <= iVar21)) {
          bVar22 = false;
          plVar11 = *(longlong **)(local_2e0 + 0xc0);
          uVar17 = *(longlong *)(local_2e0 + 200) - (longlong)plVar11 >> 3;
          if (uVar17 != 0) {
            do {
              if (*(int *)(*plVar11 + 4) == iVar21) {
                bVar22 = true;
                break;
              }
              iVar12 = iVar12 + 1;
              plVar11 = plVar11 + 1;
            } while ((ulonglong)(longlong)iVar12 < uVar17);
          }
          if (!bVar22) {
            lVar16 = path_expand_base(local_268,ppppuVar8 + 5);
            local_320 = rglVarString::vftable;
            local_308 = 0;
            local_318 = (undefined1 *)0x0;
            local_310 = 0;
            if (*(int *)(lVar16 + 0x10) == 0) {
LAB_18019b89c:
              puVar5 = local_318;
              if ((*(longlong *)(lVar16 + 8) != 0) &&
                 (local_310 = 0, local_318 != (undefined1 *)0x0)) {
                *local_318 = 0;
              }
            }
            else {
              iVar12 = *(int *)(lVar16 + 0x10) + 1;
              if (iVar12 < 0x10) {
                iVar12 = 0x10;
              }
              puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar12,0x13);
              *puVar5 = 0;
              uVar17 = (ulonglong)puVar5 & 0xffffffffffc00000;
              if (uVar17 != 0) {
                lVar18 = ((longlong)puVar5 - uVar17 >> 0x10) * 0x50 + 0x80 + uVar17;
                puVar19 = (uint *)(lVar18 - (ulonglong)*(uint *)(lVar18 + 4));
                if ((*(byte *)((longlong)puVar19 + 0xe) & 2) == 0) {
                  uVar9 = puVar19[7];
                  if (0x3ffffff < uVar9) {
                    uVar9 = *puVar19 << 0x10;
                  }
                }
                else {
                  uVar9 = puVar19[7];
                  if (uVar9 < 0x4000000) {
                    uVar20 = (ulonglong)uVar9;
                  }
                  else {
                    uVar20 = (ulonglong)*puVar19 << 0x10;
                  }
                  if (0x3ffffff < uVar9) {
                    uVar9 = *puVar19 << 0x10;
                  }
                  uVar9 = uVar9 - (int)(((longlong)puVar5 -
                                        (((longlong)((longlong)puVar19 + (-0x80 - uVar17)) / 0x50) *
                                         0x10000 + uVar17)) % uVar20);
                }
              }
              local_308 = CONCAT44(local_308._4_4_,uVar9);
              local_318 = puVar5;
              if (*(int *)(lVar16 + 0x10) < 1) goto LAB_18019b89c;
              puVar13 = &DAT_180a6d643;
              if (*(undefined1 **)(lVar16 + 8) != (undefined1 *)0x0) {
                puVar13 = *(undefined1 **)(lVar16 + 8);
              }
              memcpy(puVar5,puVar13,(longlong)(*(int *)(lVar16 + 0x10) + 1));
              local_310 = *(undefined4 *)(lVar16 + 0x10);
            }
            local_268[0] = rglString_base::vftable;
            local_300 = rglVarString::vftable;
            local_2e8 = 0;
            ppuStack_2f8 = (undefined **)0x0;
            local_2f0 = local_2f0 & 0xffffffff00000000;
            puVar13 = &DAT_180a6d643;
            if (puVar5 != (undefined1 *)0x0) {
              puVar13 = puVar5;
            }
            local_348 = rglVarString::vftable;
            local_330 = 0;
            local_340 = (undefined1 *)0x0;
            local_338 = 0;
            if (puVar13 != (undefined1 *)0x0) {
              lVar16 = -1;
              do {
                lVar18 = lVar16;
                lVar16 = lVar18 + 1;
              } while (puVar13[lVar16] != '\0');
              if ((int)lVar16 == 0) {
                local_338 = 0;
              }
              else {
                uVar14 = (int)lVar18 + 2;
                uVar9 = uVar14;
                if ((int)uVar14 < 0x10) {
                  uVar9 = 0x10;
                }
                _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
                *_Dst = 0;
                local_340 = _Dst;
                uVar4 = FUN_18074b310(_Dst);
                local_330 = CONCAT44(local_330._4_4_,uVar4);
                memcpy(_Dst,puVar13,(ulonglong)uVar14);
                local_338 = (int)lVar16;
              }
            }
            local_358 = &local_300;
            granite_create_cpu_cache(local_2e0,&local_348,iVar21,&local_48);
            local_348 = rglVarString::vftable;
            if (local_340 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            local_340 = (undefined1 *)0x0;
            local_330 = local_330 & 0xffffffff00000000;
            local_348 = rglString_base::vftable;
            local_300 = rglVarString::vftable;
            if (ppuStack_2f8 != (undefined **)0x0) {
              FUN_18074b280();
            }
            ppuStack_2f8 = (undefined **)0x0;
            local_2e8 = local_2e8 & 0xffffffff00000000;
            local_300 = rglString_base::vftable;
            local_320 = rglVarString::vftable;
            if (puVar5 != (undefined1 *)0x0) {
              FUN_18074b280(puVar5);
            }
            local_318 = (undefined1 *)0x0;
            local_308 = local_308 & 0xffffffff00000000;
            local_320 = rglString_base::vftable;
          }
        }
      }
      ppppuVar8 = (undefined8 ****)FUN_180772760(ppppuVar8);
    } while (ppppuVar8 != &local_2d0);
  }
  string_list_destroy_recursive(&local_2d0,local_2c0);
  return;
}




/* FUN_18019ba90 @ 0x18019ba90 */

undefined8 FUN_18019ba90(longlong param_1,int param_2,longlong param_3)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  
  lVar3 = *(longlong *)(param_1 + 0xc0);
  iVar8 = 0;
  uVar6 = *(longlong *)(param_1 + 200) - lVar3 >> 3;
  if (uVar6 != 0) {
    lVar9 = 0;
    do {
      lVar7 = *(longlong *)(lVar9 + lVar3);
      if (*(int *)(lVar7 + 4) == param_2) {
        iVar2 = *(int *)(lVar7 + 0x18);
        iVar5 = *(int *)(param_3 + 0x10);
        if (iVar2 == iVar5) {
          if (iVar2 != 0) {
            pbVar4 = *(byte **)(lVar7 + 0x10);
            lVar7 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
            do {
              pbVar1 = pbVar4 + lVar7;
              iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
              if (iVar5 != 0) break;
              pbVar4 = pbVar4 + 1;
            } while (*pbVar1 != 0);
          }
        }
        else if (iVar2 != 0) goto LAB_18019bb10;
        if (iVar5 == 0) {
          return *(undefined8 *)(lVar3 + (longlong)iVar8 * 8);
        }
      }
LAB_18019bb10:
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 8;
    } while ((ulonglong)(longlong)iVar8 < uVar6);
  }
  return 0;
}




/* granite_load_scene_tileset @ 0x18019bb40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 granite_load_scene_tileset(undefined8 param_1,int param_2,longlong param_3,char param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 auStack_358 [32];
  longlong local_338;
  undefined8 local_328 [2];
  undefined **local_318;
  longlong local_310;
  undefined4 local_308;
  ulonglong local_300;
  undefined **local_2f0;
  longlong local_2e8;
  undefined8 *local_2d0;
  undefined8 *puStack_2c8;
  undefined8 local_2c0;
  undefined4 local_2b8;
  undefined8 local_2b0;
  undefined **local_2a8;
  uint *local_2a0;
  undefined4 local_298;
  uint local_290 [6];
  undefined **local_278 [68];
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  uVar4 = DAT_180d95e58;
  local_2b0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_358;
  if ((param_2 < 0) ||
     (lVar6 = *(longlong *)(*DAT_180d91cf0 + 0x888),
     (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar6 >> 5) <= (ulonglong)(longlong)param_2
     )) {
    lVar6 = FUN_180724280();
  }
  else {
    lVar6 = (longlong)param_2 * 0x20 + lVar6;
  }
  FUN_180722e70(&local_2f0,lVar6);
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_3 + 8);
  }
  FUN_180723470(&local_2f0,"SceneObj/%s/TileSets/",puVar7);
  local_2d0 = (undefined8 *)0x0;
  puStack_2c8 = (undefined8 *)0x0;
  local_2c0 = 0;
  local_2b8 = 3;
  local_2a8 = rglConstString<16>::vftable;
  local_2a0 = local_290;
  local_290[0] = local_290[0] & 0xffffff00;
  local_298 = 4;
  strcpy_s((char *)local_290,0x10,".gts");
  FUN_1807284c0(&local_2f0,&local_2d0,&local_2a8);
  puVar3 = puStack_2c8;
  puVar2 = local_2d0;
  local_2a8 = rglString_base::vftable;
  puVar1 = puVar2;
  if ((longlong)puStack_2c8 - (longlong)local_2d0 >> 5 == 0) {
    uVar4 = 0;
  }
  else if (param_4 == '\0') {
    local_58 = (undefined ***)CONCAT44(_UNK_180b278c4,_DAT_180b278c0);
    uStack_50 = _UNK_180b278c8;
    uStack_4c = _UNK_180b278cc;
    uVar5 = path_expand_base(local_278,local_2d0);
    FUN_180722d50(&local_2a8,uVar5);
    local_278[0] = rglString_base::vftable;
    local_338 = param_3;
    uVar4 = granite_create_cpu_cache(uVar4,&local_2a8,param_2,&local_58);
    local_2a8 = rglVarString::vftable;
    if (local_2a0 != (uint *)0x0) {
      FUN_18074b280();
    }
    local_2a0 = (uint *)0x0;
    local_290[0] = 0;
    local_2a8 = rglString_base::vftable;
  }
  else {
    local_58 = &local_318;
    local_318 = rglVarString::vftable;
    local_300 = 0;
    local_310 = 0;
    local_308 = 0;
    local_328[0] = 1;
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x1c0,8,3);
    uVar4 = FUN_18033ffe0(uVar4,local_328);
    local_58 = &local_318;
    local_318 = rglVarString::vftable;
    if (local_310 != 0) {
      FUN_18074b280();
    }
    local_310 = 0;
    local_300 = local_300 & 0xffffffff00000000;
    local_318 = rglString_base::vftable;
  }
  for (; puVar1 != puVar3; puVar1 = puVar1 + 4) {
    (**(code **)*puVar1)(puVar1,0);
  }
  if (puVar2 != (undefined8 *)0x0) {
    FUN_18074b280(puVar2);
  }
  local_2f0 = rglVarString::vftable;
  if (local_2e8 != 0) {
    FUN_18074b280();
  }
  return uVar4;
}




/* util_format_layer_name @ 0x18019be50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * util_format_layer_name(undefined8 param_1,undefined8 param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  char *pcVar10;
  longlong lVar11;
  undefined1 auStack_968 [32];
  undefined8 local_948;
  longlong **local_940;
  undefined **local_938;
  longlong local_930;
  undefined4 local_928;
  ulonglong local_920;
  longlong *local_918;
  undefined8 *local_910;
  undefined8 local_908;
  longlong local_900;
  undefined8 *local_8f8;
  undefined **local_8e8;
  char *local_8e0;
  int local_8d8;
  char local_8d0 [136];
  wchar_t local_848 [1024];
  ulonglong local_48;
  
  lVar4 = DAT_180d95e58;
  local_908 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_968;
  iVar8 = (int)(*(longlong *)(DAT_180d95e58 + 200) - *(longlong *)(DAT_180d95e58 + 0xc0) >> 3);
  if (0 < iVar8) {
    lVar11 = 0;
    local_910 = (undefined8 *)param_2;
    do {
      lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + lVar11 * 8);
      uVar3 = *(undefined8 *)(lVar4 + 0xf8);
      lVar1 = lVar2 + 0x28;
      local_900 = lVar1;
      iVar6 = _Mtx_lock();
      if (iVar6 != 0) {
        std::_Throw_C_error(iVar6);
      }
      local_8e8 = rglConstString<128>::vftable;
      local_8e0 = local_8d0;
      local_8d8 = 0;
      local_8d0[0] = '\0';
      FUN_180340490(&local_8e8,&DAT_180ae4e14,local_910);
      local_938 = rglVarString::vftable;
      local_920 = 0;
      local_930 = 0;
      local_928 = 0;
      pcVar10 = "";
      if (local_8e0 != (char *)0x0) {
        pcVar10 = local_8e0;
      }
      FUN_180723470(&local_938,"%s__layer%d",pcVar10,param_3);
      local_918 = (longlong *)0x0;
      pcVar10 = "";
      if (local_8e0 != (char *)0x0) {
        pcVar10 = local_8e0;
      }
      mbstowcs(local_848,pcVar10,(longlong)(local_8d8 + 1));
      local_940 = &local_918;
      local_948 = uVar3;
      iVar6 = (**(code **)(**(longlong **)(lVar2 + 0x148) + 0x160))
                        (*(longlong **)(lVar2 + 0x148),local_848,param_3,4);
      plVar5 = local_918;
      if ((iVar6 == 0) && (local_918 != (longlong *)0x0)) {
        (**(code **)(*local_918 + 0x80))(local_918,0);
        puVar9 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x50,8,3);
        puVar9[2] = 0;
        local_8f8 = puVar9 + 4;
        *local_8f8 = rglString_base::vftable;
        puVar9[5] = 0;
        *(undefined4 *)(puVar9 + 6) = 0;
        *local_8f8 = rglVarString::vftable;
        puVar9[7] = 0;
        puVar9[5] = 0;
        *(undefined4 *)(puVar9 + 6) = 0;
        *puVar9 = plVar5;
        puVar9[1] = lVar2;
        uVar7 = 0x15;
        if (param_3 != 1) {
          uVar7 = 0x13;
        }
        *(undefined4 *)(puVar9 + 3) = uVar7;
        *(undefined4 *)((longlong)puVar9 + 0x4c) = 0x10;
        *(undefined8 *)((longlong)puVar9 + 0x44) = 0xffffffffffffffff;
        *(undefined4 *)(puVar9 + 8) = 0;
        local_938 = rglVarString::vftable;
        local_910 = puVar9;
        if (local_930 != 0) {
          FUN_18074b280();
        }
        local_930 = 0;
        local_920 = local_920 & 0xffffffff00000000;
        local_938 = rglString_base::vftable;
        local_8e8 = rglString_base::vftable;
        iVar8 = _Mtx_unlock(lVar1);
        if (iVar8 == 0) {
          return puVar9;
        }
        std::_Throw_C_error(iVar8);
        return puVar9;
      }
      local_938 = rglVarString::vftable;
      if (local_930 != 0) {
        FUN_18074b280();
      }
      local_930 = 0;
      local_920 = local_920 & 0xffffffff00000000;
      local_938 = rglString_base::vftable;
      local_8e8 = rglString_base::vftable;
      iVar6 = _Mtx_unlock(lVar1);
      if (iVar6 != 0) {
        std::_Throw_C_error(iVar6);
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 < iVar8);
  }
  return (undefined8 *)0x0;
}




/* FUN_18019c160 @ 0x18019c160 */

longlong FUN_18019c160(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined **local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  lVar1 = DAT_180d95e58;
  lVar4 = *(longlong *)(DAT_180d95e58 + 0xf0);
  if (lVar4 == 0) {
    uVar3 = *DAT_180d91cf0;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char *)0x0;
    local_30 = 0;
    FUN_180722b50(&local_40,6,param_3,param_4,0xfffffffffffffffe);
    *(undefined4 *)local_38 = s_Native_180adee38._0_4_;
    *(undefined2 *)(local_38 + 4) = s_Native_180adee38._4_2_;
    local_38[6] = s_Native_180adee38[6];
    local_30 = 6;
    uVar2 = module_map_find_index(uVar3,&local_40);
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = 0;
    local_50 = 0;
    uVar3 = FUN_18019ba90(lVar1,uVar2,&local_60);
    *(undefined8 *)(lVar1 + 0xf0) = uVar3;
    lVar4 = *(longlong *)(lVar1 + 0xf0);
  }
  return lVar4;
}




/* asset_import_parse_xml @ 0x18019c290 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Switch with 1 destination removed at 0x00018019c4e4 : 7 cases all go to same destination
    */
/* WARNING: Switch with 1 destination removed at 0x00018019c6fc : 7 cases all go to same destination
    */

void asset_import_parse_xml(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined1 *puVar13;
  char *pcVar14;
  ulonglong uVar15;
  int *piVar16;
  uint uVar17;
  ulonglong uVar18;
  char *pcVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  char *pcVar22;
  ulonglong uVar23;
  undefined1 auStack_31c8 [32];
  char *local_31a8;
  char *local_31a0;
  char *local_3198;
  int local_3188;
  uint local_3184;
  undefined **local_3180;
  undefined1 *local_3178;
  undefined4 local_3168;
  undefined8 local_3160;
  longlong local_3158;
  undefined1 *local_3148;
  undefined **local_3140;
  longlong local_3138;
  undefined4 local_3128;
  longlong local_3120;
  undefined8 uStack_3118;
  undefined8 local_3110;
  undefined4 local_3108;
  undefined8 local_3100;
  undefined1 local_30f8 [8];
  undefined1 local_30f0 [16];
  undefined4 local_30e0;
  undefined4 uStack_30dc;
  undefined4 uStack_30d8;
  undefined4 uStack_30d4;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  char *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18019c2ac;
  local_3100 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_31c8;
  uVar15 = 0;
  puVar1 = (undefined8 *)(param_1 + 0x180);
  puVar20 = *(undefined8 **)(param_1 + 400);
  local_3158 = param_1;
  while (puVar20 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(puVar1,*puVar20);
    puVar21 = (undefined8 *)puVar20[1];
    FUN_18074b280(puVar20);
    puVar20 = puVar21;
  }
  *puVar1 = puVar1;
  *(undefined8 **)(param_1 + 0x188) = puVar1;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined1 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  lVar2 = *DAT_180d91cf0;
  local_3184 = 0;
  lVar7 = *(longlong *)(lVar2 + 0x8a8);
  if (*(longlong *)(lVar2 + 0x8b0) - lVar7 >> 5 != 0) {
    puVar13 = local_3050;
    uVar18 = uVar15;
    uVar23 = uVar15;
    local_3148 = puVar13;
    do {
      lVar3 = local_3158;
      pcVar22 = (char *)0x0;
      uVar17 = (uint)uVar18;
      uVar6 = FUN_18019a330(lVar7,&local_3140,uVar15 * 0x20 + lVar7);
      FUN_1807231a0(uVar6,&local_3180,"ValidMaterials.xml");
      local_3140 = rglVarString::vftable;
      if (local_3138 != 0) {
        FUN_18074b280();
      }
      local_3138 = 0;
      local_3128 = 0;
      local_3140 = rglString_base::vftable;
      local_30c8 = 0;
      uStack_30c0 = 0;
      local_30a8 = 0;
      local_30a0 = 0;
      local_3098 = (char *)0x0;
      local_3088 = 0;
      local_3068 = local_3050;
      local_3058 = &local_50;
      local_50 = &LAB_18005e2c0;
      local_48 = pool_allocator_free;
      local_3120 = 0;
      uStack_3118 = 0;
      local_3110 = 0;
      local_3108 = 10;
      local_3060 = puVar13;
      cVar4 = FUN_18071fdd0(&local_3180);
      if (cVar4 == '\0') {
        lVar7 = uVar23 * 0x20 + *(longlong *)(lVar2 + 0x8a8);
        if (*(int *)(lVar7 + 0x10) == 6) {
          do {
            pcVar12 = pcVar22 + 1;
            if (pcVar22[*(longlong *)(lVar7 + 8)] != pcVar22[0x180adee38]) goto LAB_18019c530;
            pcVar22 = pcVar12;
          } while (pcVar12 != &DAT_00000007);
          if (DAT_180d8dce0 == '\0') {
            if (DAT_180d8dcc2 == '\0') {
              MessageBoxA((HWND)0x0,
                          "Cannot find core Tileset. Please fetch it from \"/Modules/Native/get_tileset.bat\""
                          ,"Granite tileset not found",0x41040);
            }
            else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
              local_3198 = 
              "Cannot find core Tileset. Please fetch it from \"/Modules/Native/get_tileset.bat\"";
              local_31a0 = "Granite tileset not found";
              local_31a8 = "Messagebox [%s] message: %s\n";
              log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd);
            }
          }
        }
LAB_18019c530:
        memory_pool_clear(&local_3068);
        local_3180 = rglVarString::vftable;
        if (local_3178 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        puVar13 = &DAT_180a6d643;
        if (local_3178 != (undefined1 *)0x0) {
          puVar13 = local_3178;
        }
        load_and_parse_xml_file(puVar13,&local_30c8,&local_3120);
        pcVar12 = "AssetImport";
        do {
          pcVar9 = pcVar12;
          pcVar12 = pcVar9 + 1;
        } while (*pcVar12 != '\0');
        for (pcVar12 = local_3098; pcVar19 = pcVar22, pcVar12 != (char *)0x0;
            pcVar12 = *(char **)(pcVar12 + 0x58)) {
          pcVar14 = *(char **)pcVar12;
          if (pcVar14 == (char *)0x0) {
            pcVar14 = &DAT_180e57a6c;
            pcVar8 = pcVar22;
          }
          else {
            pcVar8 = *(char **)(pcVar12 + 0x10);
          }
          if (pcVar8 == pcVar9 + -0x180aec287) {
            pcVar8 = pcVar14 + (longlong)pcVar8;
            pcVar19 = pcVar12;
            if (pcVar8 <= pcVar14) break;
            lVar7 = (longlong)"AssetImport" - (longlong)pcVar14;
            while (*pcVar14 == pcVar14[lVar7]) {
              pcVar14 = pcVar14 + 1;
              if (pcVar8 <= pcVar14) goto LAB_18019c5fa;
            }
          }
        }
LAB_18019c5fa:
        piVar16 = (int *)(lVar3 + 0x1e8);
        *piVar16 = 0;
        pcVar12 = "Version";
        do {
          pcVar9 = pcVar12;
          pcVar12 = pcVar9 + 1;
        } while (*pcVar12 != '\0');
        for (puVar20 = *(undefined8 **)(pcVar19 + 0x40); puVar20 != (undefined8 *)0x0;
            puVar20 = (undefined8 *)puVar20[6]) {
          pcVar12 = (char *)*puVar20;
          if (pcVar12 == (char *)0x0) {
            pcVar12 = &DAT_180e57a6c;
            pcVar14 = pcVar22;
          }
          else {
            pcVar14 = (char *)puVar20[2];
          }
          if (pcVar14 == pcVar9 + -0x180adf56f) {
            pcVar14 = pcVar14 + (longlong)pcVar12;
            if (pcVar14 <= pcVar12) {
LAB_18019c660:
              pcVar22 = &DAT_180e57a6c;
              if ((char *)puVar20[1] != (char *)0x0) {
                pcVar22 = (char *)puVar20[1];
              }
              break;
            }
            lVar7 = (longlong)"Version" - (longlong)pcVar12;
            while (*pcVar12 == pcVar12[lVar7]) {
              pcVar12 = pcVar12 + 1;
              if (pcVar14 <= pcVar12) goto LAB_18019c660;
            }
          }
        }
        if ((piVar16 != (int *)0x0) && (pcVar22 != (char *)0x0)) {
          sscanf(pcVar22,"%u",piVar16);
        }
        if ((*piVar16 != 0x12) && (DAT_180d8dce0 == '\0')) {
          if (DAT_180d8dcc2 == '\0') {
            MessageBoxA((HWND)0x0,
                        "Your current core Tileset is out of date. Please fetch it from \"/Modules/Native/get_tileset.bat\""
                        ,"Granite tileset not found",0x41040);
          }
          else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
            local_3198 = 
            "Your current core Tileset is out of date. Please fetch it from \"/Modules/Native/get_tileset.bat\""
            ;
            local_31a0 = "Granite tileset not found";
            local_31a8 = "Messagebox [%s] message: %s\n";
            log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd);
          }
        }
        pcVar22 = "Imports";
        do {
          pcVar12 = pcVar22;
          pcVar22 = pcVar12 + 1;
        } while (*pcVar22 != '\0');
        for (puVar20 = *(undefined8 **)(pcVar19 + 0x30); puVar20 != (undefined8 *)0x0;
            puVar20 = (undefined8 *)puVar20[0xb]) {
          pcVar22 = (char *)*puVar20;
          if (pcVar22 == (char *)0x0) {
            pcVar9 = (char *)0x0;
            pcVar22 = &DAT_180e57a6c;
          }
          else {
            pcVar9 = (char *)puVar20[2];
          }
          if (pcVar9 == pcVar12 + -0x180aec29f) {
            pcVar9 = pcVar9 + (longlong)pcVar22;
            if (pcVar9 <= pcVar22) goto LAB_18019c7b5;
            lVar7 = (longlong)"Imports" - (longlong)pcVar22;
            while (*pcVar22 == pcVar22[lVar7]) {
              pcVar22 = pcVar22 + 1;
              if (pcVar9 <= pcVar22) goto LAB_18019c7b5;
            }
          }
        }
        puVar20 = (undefined8 *)0x0;
LAB_18019c7b5:
        pcVar22 = "Import";
        do {
          pcVar12 = pcVar22;
          pcVar22 = pcVar12 + 1;
        } while (*pcVar22 != '\0');
        for (puVar20 = (undefined8 *)puVar20[6]; puVar20 != (undefined8 *)0x0;
            puVar20 = (undefined8 *)puVar20[0xb]) {
          pcVar22 = (char *)*puVar20;
          if (pcVar22 == (char *)0x0) {
            pcVar9 = (char *)0x0;
            pcVar22 = &DAT_180e57a6c;
          }
          else {
            pcVar9 = (char *)puVar20[2];
          }
          if (pcVar9 == pcVar12 + -0x180aec293) {
            pcVar9 = pcVar22 + (longlong)pcVar9;
            if (pcVar9 <= pcVar22) {
LAB_18019c820:
              do {
                local_3188 = 0;
                pcVar22 = "Guid";
                do {
                  pcVar12 = pcVar22;
                  pcVar22 = pcVar12 + 1;
                } while (*pcVar22 != '\0');
                for (puVar21 = (undefined8 *)puVar20[8]; puVar21 != (undefined8 *)0x0;
                    puVar21 = (undefined8 *)puVar21[6]) {
                  pcVar22 = (char *)*puVar21;
                  if (pcVar22 == (char *)0x0) {
                    pcVar9 = (char *)0x0;
                    pcVar22 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar9 = (char *)puVar21[2];
                  }
                  if (pcVar9 == pcVar12 + -0x180aec2b3) {
                    pcVar9 = pcVar9 + (longlong)pcVar22;
                    if (pcVar9 <= pcVar22) {
LAB_18019c890:
                      puVar13 = &DAT_180e57a6c;
                      if ((undefined1 *)puVar21[1] != (undefined1 *)0x0) {
                        puVar13 = (undefined1 *)puVar21[1];
                      }
                      puVar10 = (undefined4 *)FUN_180307c40(local_30f0,puVar13);
                      local_30e0 = *puVar10;
                      uStack_30dc = puVar10[1];
                      uStack_30d8 = puVar10[2];
                      uStack_30d4 = puVar10[3];
                      break;
                    }
                    lVar7 = (longlong)&DAT_180aec2b4 - (longlong)pcVar22;
                    while (*pcVar22 == pcVar22[lVar7]) {
                      pcVar22 = pcVar22 + 1;
                      if (pcVar9 <= pcVar22) goto LAB_18019c890;
                    }
                  }
                }
                pcVar22 = "Secondary";
                do {
                  pcVar12 = pcVar22;
                  pcVar22 = pcVar12 + 1;
                } while (*pcVar22 != '\0');
                puVar21 = (undefined8 *)puVar20[8];
LAB_18019c8d0:
                if (puVar21 != (undefined8 *)0x0) {
                  pcVar22 = (char *)*puVar21;
                  if (pcVar22 == (char *)0x0) {
                    pcVar9 = (char *)0x0;
                    pcVar22 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar9 = (char *)puVar21[2];
                  }
                  if (pcVar9 != pcVar12 + -0x180aec2a7) goto LAB_18019c9ae;
                  pcVar9 = pcVar22 + (longlong)pcVar9;
                  if (pcVar22 < pcVar9) {
                    lVar7 = (longlong)"Secondary" - (longlong)pcVar22;
                    while (*pcVar22 == pcVar22[lVar7]) {
                      pcVar22 = pcVar22 + 1;
                      if (pcVar9 <= pcVar22) goto LAB_18019c925;
                    }
                    goto LAB_18019c9ae;
                  }
LAB_18019c925:
                  pcVar22 = &DAT_180e57a6c;
                  if ((char *)puVar21[1] != (char *)0x0) {
                    pcVar22 = (char *)puVar21[1];
                  }
                  uVar15 = 0xffffffffffffffff;
                  do {
                    uVar15 = uVar15 + 1;
                  } while (pcVar22[uVar15] != '\0');
                  if (((uVar15 < 3) || (*pcVar22 != '0')) ||
                     (pcVar12 = "%X", (pcVar22[1] + 0xa8U & 0xdf) != 0)) {
                    pcVar12 = "%u";
                  }
                  sscanf(pcVar22,pcVar12,&local_3188);
                }
                pcVar22 = "VirtualName";
                do {
                  pcVar12 = pcVar22;
                  pcVar22 = pcVar12 + 1;
                } while (*pcVar22 != '\0');
                for (puVar21 = (undefined8 *)puVar20[8]; puVar21 != (undefined8 *)0x0;
                    puVar21 = (undefined8 *)puVar21[6]) {
                  pcVar22 = (char *)*puVar21;
                  if (pcVar22 == (char *)0x0) {
                    pcVar9 = (char *)0x0;
                    pcVar22 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar9 = (char *)puVar21[2];
                  }
                  if (pcVar9 == pcVar12 + -0x180aec2bf) {
                    pcVar9 = pcVar9 + (longlong)pcVar22;
                    if (pcVar9 <= pcVar22) {
LAB_18019c9e5:
                      pcVar22 = &DAT_180e57a6c;
                      if ((char *)puVar21[1] != (char *)0x0) {
                        pcVar22 = (char *)puVar21[1];
                      }
                      uVar15 = 0xffffffffffffffff;
                      do {
                        uVar15 = uVar15 + 1;
                      } while (pcVar22[uVar15] != '\0');
                      if (((uVar15 < 3) || (*pcVar22 != '0')) ||
                         (pcVar12 = "%I64X", (pcVar22[1] + 0xa8U & 0xdf) != 0)) {
                        pcVar12 = "%I64u";
                      }
                      sscanf(pcVar22,pcVar12,&local_3160);
                      break;
                    }
                    lVar7 = (longlong)"VirtualName" - (longlong)pcVar22;
                    while (*pcVar22 == pcVar22[lVar7]) {
                      pcVar22 = pcVar22 + 1;
                      if (pcVar9 <= pcVar22) goto LAB_18019c9e5;
                    }
                  }
                }
                uVar6 = local_3160;
                puVar11 = puVar1;
                puVar21 = *(undefined8 **)(param_1 + 400);
                while (puVar21 != (undefined8 *)0x0) {
                  iVar5 = memcmp(puVar21 + 4,&local_30e0,0x10);
                  if (iVar5 < 0) {
                    puVar21 = (undefined8 *)*puVar21;
                  }
                  else {
                    puVar11 = puVar21;
                    puVar21 = (undefined8 *)puVar21[1];
                  }
                }
                if ((puVar11 == puVar1) || (iVar5 = memcmp(&local_30e0,puVar11 + 4,0x10), iVar5 < 0)
                   ) {
                  local_31a8 = (char *)&local_30e0;
                  puVar11 = (undefined8 *)FUN_18019d430(puVar1,local_30f8);
                  puVar11 = (undefined8 *)*puVar11;
                }
                lVar7 = 0x30;
                if (local_3188 != 0) {
                  lVar7 = 0x38;
                }
                *(undefined8 *)(lVar7 + (longlong)puVar11) = uVar6;
                puVar20 = (undefined8 *)puVar20[0xb];
                uVar17 = local_3184;
                if (puVar20 == (undefined8 *)0x0) goto LAB_18019caed;
              } while( true );
            }
            lVar7 = (longlong)"Import" - (longlong)pcVar22;
            while (*pcVar22 == pcVar22[lVar7]) {
              pcVar22 = pcVar22 + 1;
              if (pcVar9 <= pcVar22) goto LAB_18019c820;
            }
          }
        }
LAB_18019caed:
        if (local_3120 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3068);
        local_3180 = rglVarString::vftable;
        puVar13 = local_3148;
        if (local_3178 != (undefined1 *)0x0) {
          FUN_18074b280();
          puVar13 = local_3148;
        }
      }
      local_3168 = 0;
      local_3178 = (undefined1 *)0x0;
      local_3180 = rglString_base::vftable;
      local_3184 = uVar17 + 1;
      uVar18 = (ulonglong)local_3184;
      uVar23 = uVar23 + 1;
      lVar7 = *(longlong *)(lVar2 + 0x8a8);
      uVar15 = (ulonglong)(int)local_3184;
    } while (uVar15 < (ulonglong)(*(longlong *)(lVar2 + 0x8b0) - lVar7 >> 5));
  }
  return;
LAB_18019c9ae:
  puVar21 = (undefined8 *)puVar21[6];
  goto LAB_18019c8d0;
}




/* FUN_18019cbe0 @ 0x18019cbe0 */

undefined8 FUN_18019cbe0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *local_res18;
  longlong *local_res20;
  
  if (*(int *)(DAT_180d95e50 + 0x380) == 0) {
    plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3,0xfffffffffffffffe);
    local_res18 = plVar2;
    concurrent_task_base_init(plVar2);
    *plVar2 = (longlong)rglGranite_task::vftable;
    plVar2[0x19] = (longlong)param_2;
    plVar2[4] = -4;
    local_res20 = plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
    uVar1 = DAT_180d8dce8;
    local_res18 = plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
    thread_pool_submit_task(uVar1,&local_res18);
    (**(code **)(*plVar2 + 0x38))(plVar2);
    return 1;
  }
  (**(code **)*param_2)(param_2);
  return 1;
}




/* FUN_18019ccc0 @ 0x18019ccc0 */

ulonglong FUN_18019ccc0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,longlong param_6,undefined8 param_7,ulonglong *param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 local_res10;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  undefined4 local_20;
  
  uVar4 = (**(code **)(*param_2 + 0x28))(param_2,param_3,param_4,param_8);
  if ((int)uVar4 == 0) {
    plVar6 = (longlong *)*param_8;
    uVar4 = uVar4 & 0xffffffff;
    local_38 = plVar6;
    if (param_6 != 0) {
      local_res10 = 0;
      uVar3 = (**(code **)(*param_2 + 0x38))(param_2,plVar6,param_6,&local_res10);
      uVar4 = (ulonglong)uVar3;
      puVar1 = (undefined8 *)(param_1 + 8);
      local_28 = local_res10;
      local_20 = *(undefined4 *)(param_6 + 8);
      puVar5 = puVar1;
      puVar2 = *(undefined8 **)(param_1 + 0x18);
      while (puVar2 != (undefined8 *)0x0) {
        if ((longlong *)puVar2[4] < plVar6) {
          puVar2 = (undefined8 *)*puVar2;
        }
        else {
          puVar5 = puVar2;
          puVar2 = (undefined8 *)puVar2[1];
        }
      }
      if ((puVar5 == puVar1) || (plVar6 < (longlong *)puVar5[4])) {
        puVar5 = (undefined8 *)FUN_18019d2b0(puVar1,local_30,puVar1,puVar5,&local_38);
        puVar5 = (undefined8 *)*puVar5;
        plVar6 = local_38;
      }
      vector_push_16byte(puVar5 + 5,&local_28);
    }
    (**(code **)(*plVar6 + 0x28))(plVar6,&DAT_180a2b958,7,"granite");
  }
  return uVar4;
}




/* FUN_18019cdf0 @ 0x18019cdf0 */

undefined8 FUN_18019cdf0(undefined8 param_1,undefined8 param_2)

{
  return param_2;
}




/* FUN_18019ce00 @ 0x18019ce00 */

void FUN_18019ce00(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)(param_1 + 8);
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  puVar3 = puVar1;
  if (puVar2 != (undefined8 *)0x0) {
    do {
      if ((longlong *)puVar2[4] < param_2) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar3 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    } while (puVar2 != (undefined8 *)0x0);
    if ((puVar3 != puVar1) && ((longlong *)puVar3[4] <= param_2)) goto LAB_18019ce5c;
  }
  puVar3 = puVar1;
LAB_18019ce5c:
  if (puVar3 != puVar1) {
    iVar5 = 0;
    lVar4 = puVar3[5];
    if (puVar3[6] - lVar4 >> 4 != 0) {
      lVar6 = 0;
      do {
        (**(code **)(**(longlong **)(lVar6 + lVar4) + 0x10))();
        iVar5 = iVar5 + 1;
        lVar6 = lVar6 + 0x10;
        lVar4 = puVar3[5];
      } while ((ulonglong)(longlong)iVar5 < (ulonglong)(puVar3[6] - lVar4 >> 4));
    }
  }
  (**(code **)(*param_2 + 0x10))(param_2);
  puVar3 = puVar1;
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  while (puVar2 != (undefined8 *)0x0) {
    if ((longlong *)puVar2[4] < param_2) {
      puVar2 = (undefined8 *)*puVar2;
    }
    else {
      puVar3 = puVar2;
      puVar2 = (undefined8 *)puVar2[1];
    }
  }
  if ((puVar3 == puVar1) || (param_2 < (longlong *)puVar3[4])) {
    puVar3 = puVar1;
  }
  if (puVar3 != puVar1) {
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + -1;
    FUN_180772760(puVar3);
    FUN_1807723f0(puVar3,puVar1,param_3,param_4,uVar7);
    if (puVar3[5] != 0) {
      FUN_18074b280();
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
  }
  return;
}




/* FUN_18019cf50 @ 0x18019cf50 */

undefined4
FUN_18019cf50(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x18))(param_2,param_3,param_4,param_5);
  (**(code **)(*(longlong *)*param_5 + 0x28))((longlong *)*param_5,&DAT_180a2b958,7,"granite");
  return uVar1;
}




/* FUN_18019cfb0 @ 0x18019cfb0 */

void FUN_18019cfb0(undefined8 param_1,longlong *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018019cfb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}




/* FUN_18019cfc0 @ 0x18019cfc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18019cfc0(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined1 auStack_c8 [32];
  longlong **local_a8;
  longlong *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined1 local_78 [8];
  undefined8 local_70;
  undefined1 local_68 [8];
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_50 [48];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  plVar2 = (longlong *)(**(code **)(**(longlong **)(param_1 + 0x38) + 0xc0))();
  puVar8 = (undefined8 *)(param_1 + 8);
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  puVar3 = puVar8;
  if (*(undefined8 **)(param_1 + 0x18) != (undefined8 *)0x0) {
    do {
      if ((longlong *)puVar5[4] < plVar2) {
        puVar4 = (undefined8 *)*puVar5;
      }
      else {
        puVar4 = (undefined8 *)puVar5[1];
        puVar3 = puVar5;
      }
      puVar5 = puVar4;
    } while (puVar4 != (undefined8 *)0x0);
    if ((puVar3 != puVar8) && ((longlong *)puVar3[4] <= plVar2)) goto LAB_18019d035;
  }
  puVar3 = puVar8;
LAB_18019d035:
  local_98 = plVar2;
  if (puVar3 == puVar8) {
    local_70 = 0;
    (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0x38))
              (*(longlong **)(DAT_180d91cf8 + 0x1d78),plVar2,0,&local_70);
    local_88 = local_70;
    if (param_3 == 0) {
      local_80 = 0;
    }
    else {
      local_80 = *(undefined4 *)(param_3 + 8);
    }
    puVar3 = puVar8;
    puVar5 = *(undefined8 **)(param_1 + 0x18);
    while (puVar5 != (undefined8 *)0x0) {
      if ((longlong *)puVar5[4] < plVar2) {
        puVar5 = (undefined8 *)*puVar5;
      }
      else {
        puVar3 = puVar5;
        puVar5 = (undefined8 *)puVar5[1];
      }
    }
    if ((puVar3 == puVar8) || (plVar2 < (longlong *)puVar3[4])) {
      local_a8 = &local_98;
      puVar3 = (undefined8 *)FUN_18019d2b0(puVar8,local_78);
      puVar3 = (undefined8 *)*puVar3;
      plVar2 = local_98;
    }
    vector_push_16byte(puVar3 + 5,&local_88);
  }
  else {
    lVar1 = puVar3[5];
    iVar7 = 0;
    uVar9 = puVar3[6] - lVar1 >> 4;
    if (uVar9 != 0) {
      piVar6 = (int *)(lVar1 + 8);
      do {
        if ((param_3 == 0) || (*piVar6 == *(int *)(param_3 + 8))) {
          return *(undefined8 *)(lVar1 + (longlong)iVar7 * 0x10);
        }
        iVar7 = iVar7 + 1;
        piVar6 = piVar6 + 4;
      } while ((ulonglong)(longlong)iVar7 < uVar9);
    }
  }
  local_90 = 0;
  puVar5 = puVar8;
  if (param_3 == 0) {
    (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0x38))
              (*(longlong **)(DAT_180d91cf8 + 0x1d78),plVar2,0,&local_90);
    local_88 = local_90;
    local_80 = 0;
    puVar3 = *(undefined8 **)(param_1 + 0x18);
    while (puVar3 != (undefined8 *)0x0) {
      if ((longlong *)puVar3[4] < plVar2) {
        puVar3 = (undefined8 *)*puVar3;
      }
      else {
        puVar5 = puVar3;
        puVar3 = (undefined8 *)puVar3[1];
      }
    }
  }
  else {
    (**(code **)(*plVar2 + 0x50))(plVar2,local_50);
    puVar4 = puVar8;
    puVar3 = *(undefined8 **)(param_1 + 0x18);
    while (puVar3 != (undefined8 *)0x0) {
      if ((longlong *)puVar3[4] < plVar2) {
        puVar3 = (undefined8 *)*puVar3;
      }
      else {
        puVar4 = puVar3;
        puVar3 = (undefined8 *)puVar3[1];
      }
    }
    if ((puVar4 == puVar8) || (plVar2 < (longlong *)puVar4[4])) {
      local_a8 = &local_98;
      puVar4 = (undefined8 *)FUN_18019d2b0(puVar8,local_78);
      puVar4 = (undefined8 *)*puVar4;
      plVar2 = local_98;
    }
    (**(code **)(**(longlong **)puVar4[5] + 0x40))(*(longlong **)puVar4[5],local_68);
    local_60 = *(undefined4 *)(param_3 + 8);
    local_5c = 0xffffffff;
    (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0x38))
              (*(longlong **)(DAT_180d91cf8 + 0x1d78),plVar2,local_68,&local_90);
    local_88 = local_90;
    local_80 = *(undefined4 *)(param_3 + 8);
    puVar3 = *(undefined8 **)(param_1 + 0x18);
    while (puVar3 != (undefined8 *)0x0) {
      if ((longlong *)puVar3[4] < plVar2) {
        puVar3 = (undefined8 *)*puVar3;
      }
      else {
        puVar5 = puVar3;
        puVar3 = (undefined8 *)puVar3[1];
      }
    }
  }
  local_90 = local_88;
  if ((puVar5 == puVar8) || (plVar2 < (longlong *)puVar5[4])) {
    local_a8 = &local_98;
    puVar5 = (undefined8 *)FUN_18019d2b0(puVar8,local_78);
    puVar5 = (undefined8 *)*puVar5;
  }
  vector_push_16byte(puVar5 + 5,&local_88);
  return local_90;
}




/* FUN_18019d2b0 @ 0x18019d2b0 */

undefined8 *
FUN_18019d2b0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
LAB_18019d322:
      uVar4 = 0;
      goto LAB_18019d325;
    }
  }
  else {
    plVar1 = (longlong *)FUN_180772760(param_4);
    if (((ulonglong)param_4[4] < *param_5) && (*param_5 < (ulonglong)plVar1[4])) {
      if (*param_4 == 0) goto LAB_18019d322;
      uVar4 = 1;
      param_4 = plVar1;
LAB_18019d325:
      if (param_4 != (longlong *)0x0) {
        FUN_18019d740(param_1,param_2,param_4,uVar4,param_5);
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
      goto LAB_18019d385;
    }
    uVar3 = *param_5;
  }
  else {
LAB_18019d385:
    uVar3 = *param_5;
    if (uVar3 <= (ulonglong)plVar2[4]) goto LAB_18019d414;
  }
  if ((plVar1 == param_1) || (uVar3 < (ulonglong)plVar1[4])) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  plVar2[4] = *param_5;
  plVar2[5] = 0;
  plVar2[6] = 0;
  plVar2[7] = 0;
  *(undefined4 *)(plVar2 + 8) = 3;
  FUN_1807727b0(plVar2,plVar1,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
LAB_18019d414:
  *param_2 = plVar2;
  return param_2;
}




/* FUN_18019d430 @ 0x18019d430 */

undefined8 *
FUN_18019d430(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
LAB_18019d4c1:
      uVar7 = 0;
      goto LAB_18019d4c4;
    }
  }
  else {
    plVar6 = (longlong *)FUN_180772760(param_4);
    iVar5 = memcmp(param_4 + 4,param_5,0x10);
    if ((iVar5 < 0) && (iVar5 = memcmp(param_5,plVar6 + 4,0x10), iVar5 < 0)) {
      if (*param_4 == 0) goto LAB_18019d4c1;
      uVar7 = 1;
      param_4 = plVar6;
LAB_18019d4c4:
      if (param_4 != (longlong *)0x0) {
        FUN_18019d810(param_1,param_2,param_4,uVar7,param_5);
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
      goto LAB_18019d534;
    }
  }
  else {
LAB_18019d534:
    iVar5 = memcmp(plVar6 + 4,param_5,0x10);
    if (-1 < iVar5) goto LAB_18019d5ba;
  }
  if ((plVar4 == param_1) || (iVar5 = memcmp(param_5,plVar4 + 4,0x10), iVar5 < 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(char)param_1[5]);
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(undefined4 *)(plVar6 + 4) = *param_5;
  *(undefined4 *)((longlong)plVar6 + 0x24) = uVar1;
  *(undefined4 *)(plVar6 + 5) = uVar2;
  *(undefined4 *)((longlong)plVar6 + 0x2c) = uVar3;
  plVar6[6] = 0;
  plVar6[7] = 0;
  FUN_1807727b0(plVar6,plVar4,param_1,uVar7);
  param_1[4] = param_1[4] + 1;
LAB_18019d5ba:
  *param_2 = plVar6;
  return param_2;
}




/* FUN_18019d5e0 @ 0x18019d5e0 */

undefined8 *
FUN_18019d5e0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
LAB_18019d63f:
      uVar5 = 0;
      goto LAB_18019d642;
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (((int)param_4[4] < *param_5) && (*param_5 < (int)plVar3[4])) {
      if (*param_4 == 0) goto LAB_18019d63f;
      uVar5 = 1;
      param_4 = plVar3;
LAB_18019d642:
      if (param_4 != (longlong *)0x0) {
        FUN_18019d8c0(param_1,param_2,param_4,uVar5,param_5);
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
      goto LAB_18019d6b3;
    }
    iVar2 = *param_5;
  }
  else {
LAB_18019d6b3:
    iVar2 = *param_5;
    if (iVar2 <= (int)plVar4[4]) goto LAB_18019d718;
  }
  if ((plVar3 == param_1) || (iVar2 < (int)plVar3[4])) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(char)param_1[5]);
  *(int *)(plVar4 + 4) = *param_5;
  plVar4[5] = 0;
  FUN_1807727b0(plVar4,plVar3,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
LAB_18019d718:
  *param_2 = plVar4;
  return param_2;
}




/* FUN_18019d740 @ 0x18019d740 */

longlong *
FUN_18019d740(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             ulonglong *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((char)param_4 == '\0') && (param_3 != param_1)) &&
     (*(ulonglong *)(param_3 + 0x20) <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(ulonglong *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 3;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_18019d810 @ 0x18019d810 */

longlong *
FUN_18019d810(longlong param_1,longlong *param_2,longlong param_3,char param_4,undefined4 *param_5)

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
      goto LAB_18019d85f;
    }
  }
  uVar6 = 0;
LAB_18019d85f:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x28));
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(undefined4 *)(lVar5 + 0x20) = *param_5;
  *(undefined4 *)(lVar5 + 0x24) = uVar1;
  *(undefined4 *)(lVar5 + 0x28) = uVar2;
  *(undefined4 *)(lVar5 + 0x2c) = uVar3;
  *(undefined8 *)(lVar5 + 0x30) = 0;
  *(undefined8 *)(lVar5 + 0x38) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar6);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




/* FUN_18019d8c0 @ 0x18019d8c0 */

longlong *
FUN_18019d8c0(longlong param_1,longlong *param_2,longlong param_3,char param_4,int *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if (((param_4 == '\0') && (param_3 != param_1)) && (*(int *)(param_3 + 0x20) <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 0x28));
  *(int *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_18019d9b0 @ 0x18019d9b0 */

TypeDescriptor * FUN_18019d9b0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_afe1890e7d903a557115b1e4854f5528>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_18019d9d0 @ 0x18019d9d0 */

undefined1 FUN_18019d9d0(undefined8 *param_1,undefined8 param_2,longlong *param_3)

{
  undefined1 uVar1;
  
  memcpy(*(void **)(*param_3 + 0x18),(void *)*param_1,param_1[2]);
  LOCK();
  uVar1 = *(undefined1 *)param_3[1];
  *(undefined1 *)param_3[1] = 1;
  UNLOCK();
  return uVar1;
}




/* FUN_18019da00 @ 0x18019da00 */

TypeDescriptor * FUN_18019da00(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_b80f1acec3339c5be838db1bb89f20f5>::RTTI_Type_Descriptor;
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




/* FUN_18019da40 @ 0x18019da40 */

void FUN_18019da40(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018019da4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_1 + 200))();
  return;
}




/* FUN_18019da50 @ 0x18019da50 */

undefined8 * FUN_18019da50(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Graphine::Granite::DX11::IResourceCallbacks::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18019da80 @ 0x18019da80 */

void FUN_18019da80(undefined8 *param_1)

{
  *param_1 = Graphine::Granite::DX11::IResourceCallbacks::vftable;
  return;
}




/* FUN_18019da90 @ 0x18019da90 */

void FUN_18019da90(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_18019da90(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_18019db00 @ 0x18019db00 */

void FUN_18019db00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18019da90(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_18019db20 @ 0x18019db20 */

void FUN_18019db20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18019da90(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_18019db50 @ 0x18019db50 */

void FUN_18019db50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18019da90(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_18019db80 @ 0x18019db80 */

void FUN_18019db80(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18019da90(param_1 + 1,param_1[3],param_3,param_4,0xfffffffffffffffe);
  *param_1 = Graphine::Granite::DX11::IResourceCallbacks::vftable;
  return;
}




/* FUN_18019dbc0 @ 0x18019dbc0 */

void FUN_18019dbc0(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_18019dbf0 @ 0x18019dbf0 */

void FUN_18019dbf0(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_18019dc30 @ 0x18019dc30 */

undefined8 * FUN_18019dc30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rgGranite_scheduler::vftable;
  *param_1 = Graphine::Granite::Multithreading::IJobScheduler::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18019dc80 @ 0x18019dc80 */

undefined8 * FUN_18019dc80(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Graphine::Granite::Multithreading::IJobScheduler::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18019dcb0 @ 0x18019dcb0 */

void FUN_18019dcb0(undefined8 *param_1)

{
  *param_1 = Graphine::Granite::Multithreading::IJobScheduler::vftable;
  return;
}




/* FUN_18019dcc0 @ 0x18019dcc0 */

void FUN_18019dcc0(undefined8 *param_1)

{
  *param_1 = rgGranite_scheduler::vftable;
  *param_1 = Graphine::Granite::Multithreading::IJobScheduler::vftable;
  return;
}




/* FUN_18019dcf0 @ 0x18019dcf0 */

undefined8 * FUN_18019dcf0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Graphine::ILogger::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18019dd20 @ 0x18019dd20 */

void FUN_18019dd20(undefined8 *param_1)

{
  *param_1 = Graphine::ILogger::vftable;
  return;
}




/* FUN_18019dd30 @ 0x18019dd30 */

void FUN_18019dd30(undefined8 *param_1)

{
  *param_1 = Graphine::ILogger::vftable;
  return;
}




/* FUN_18019dd50 @ 0x18019dd50 */

void FUN_18019dd50(void)

{
  physx_callback_tree_destroy();
  _Mtx_destroy_in_situ();
  return;
}




/* FUN_18019dd90 @ 0x18019dd90 */

undefined8 * FUN_18019dd90(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = Graphine::Granite::IO::IReadingCallbacks::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18019ddc0 @ 0x18019ddc0 */

void FUN_18019ddc0(undefined8 *param_1)

{
  *param_1 = Graphine::Granite::IO::IReadingCallbacks::vftable;
  return;
}




/* FUN_18019ddd0 @ 0x18019ddd0 */

void FUN_18019ddd0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18019eff0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_18019de00 @ 0x18019de00 */

void FUN_18019de00(void)

{
  FUN_18019ef90();
  return;
}




/* FUN_18019de20 @ 0x18019de20 */

void FUN_18019de20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18019eff0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_18019de50 @ 0x18019de50 */

void FUN_18019de50(undefined8 *param_1,longlong *param_2)

{
  ulonglong *puVar1;
  int *piVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  bool bVar12;
  int **ppiVar13;
  int **ppiVar14;
  uint uVar15;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  code *local_78;
  code *local_70;
  int *local_68 [2];
  code *local_58;
  undefined1 *local_50;
  
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  uVar10 = 1;
  puVar4 = (undefined8 *)param_1[8];
  puVar9 = param_1 + 6;
  if ((undefined8 *)param_1[8] == (undefined8 *)0x0) {
LAB_18019ded2:
    puVar4 = (undefined8 *)param_1[2];
    puVar9 = param_1;
    if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
      do {
        if ((longlong *)puVar4[4] < param_2) {
          puVar5 = (undefined8 *)*puVar4;
        }
        else {
          puVar5 = (undefined8 *)puVar4[1];
          puVar9 = puVar4;
        }
        puVar4 = puVar5;
      } while (puVar5 != (undefined8 *)0x0);
      if ((puVar9 != param_1) && ((longlong *)puVar9[4] <= param_2)) goto LAB_18019df02;
    }
    bVar12 = true;
  }
  else {
    do {
      if ((longlong *)puVar4[4] < param_2) {
        puVar5 = (undefined8 *)*puVar4;
      }
      else {
        puVar5 = (undefined8 *)puVar4[1];
        puVar9 = puVar4;
      }
      puVar4 = puVar5;
    } while (puVar5 != (undefined8 *)0x0);
    if ((puVar9 == param_1 + 6) || (param_2 < (longlong *)puVar9[4])) goto LAB_18019ded2;
LAB_18019df02:
    bVar12 = false;
  }
  uVar15 = 0;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  if (!bVar12) {
    return;
  }
  piVar2 = (int *)(param_1 + 0x10);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
  plVar7 = (longlong *)mesh_edit_data_construct(uVar6);
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  plVar3 = (longlong *)param_2[0x42];
  param_2[0x42] = (longlong)plVar7;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar7 = (longlong *)param_2[0x42];
  uVar11 = 0;
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
    uVar11 = uVar15;
  }
  local_58 = function_manager_lambda_cea9c676;
  local_50 = &LAB_18008c290;
  local_78 = function_manager_lambda_8df2fba0;
  local_70 = invoke_refcounted_callable;
  uStack_a0 = SUB84(plVar7,0);
  uStack_9c = (undefined4)((ulonglong)plVar7 >> 0x20);
  uStack_80 = uStack_a0;
  uStack_7c = uStack_9c;
  ppiVar14 = local_68;
  ppiVar13 = &local_88;
  local_68[0] = piVar2;
  local_88 = piVar2;
  (**(code **)(**(longlong **)(param_2[0x15] + 0x88) + 0x70))
            (*(longlong **)(param_2[0x15] + 0x88),&DAT_180ade300,param_2 + 0x17,0,ppiVar13,ppiVar14)
  ;
  if (local_78 != (code *)0x0) {
    (*local_78)(&local_88,0,0);
  }
  if (local_58 != (code *)0x0) {
    (*local_58)(local_68,0,0);
  }
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))(plVar7);
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  uVar11 = uVar11 | 2;
  lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 5));
  puVar1 = (ulonglong *)(lVar8 + 0x20);
  *puVar1 = (ulonglong)param_2;
  *(longlong **)(lVar8 + 0x28) = plVar7;
  bVar12 = true;
  puVar4 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar9 = (undefined8 *)param_1[2];
    do {
      puVar4 = puVar9;
      bVar12 = *puVar1 < (ulonglong)puVar4[4];
      if (bVar12) {
        puVar9 = (undefined8 *)puVar4[1];
      }
      else {
        puVar9 = (undefined8 *)*puVar4;
      }
    } while (puVar9 != (undefined8 *)0x0);
  }
  puVar9 = puVar4;
  if (bVar12) {
    if (puVar4 != (undefined8 *)param_1[1]) {
      puVar9 = (undefined8 *)FUN_180772390(puVar4);
      goto LAB_18019e114;
    }
  }
  else {
LAB_18019e114:
    if (*puVar1 <= (ulonglong)puVar9[4]) {
      if (*(longlong **)(lVar8 + 0x28) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar8 + 0x28) + 0x38))();
      }
      FUN_18074b280(lVar8);
      goto LAB_18019e160;
    }
  }
  if ((puVar4 == param_1) || (*puVar1 < (ulonglong)puVar4[4])) {
    uVar10 = 0;
  }
  FUN_1807727b0(lVar8,puVar4,param_1,uVar10,ppiVar13,ppiVar14,uVar11);
  param_1[4] = param_1[4] + 1;
LAB_18019e160:
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))(plVar7);
  }
  return;
}




/* FUN_18019e190 @ 0x18019e190 */

void FUN_18019e190(longlong param_1,longlong *param_2,longlong *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  bool bVar13;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_a8;
  longlong local_a0 [3];
  undefined4 local_88;
  longlong local_80 [3];
  undefined4 local_68;
  longlong local_60 [3];
  undefined4 local_48;
  
  uVar9 = 0;
  local_a8 = (longlong *)0x0;
  local_a0[0] = 0;
  local_a0[1] = 0;
  local_a0[2] = 0;
  local_88 = 3;
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_68 = 3;
  local_res18 = local_60;
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_48 = 3;
  plVar2 = (longlong *)*param_2;
  local_res10 = param_2;
  if (plVar2 != (longlong *)0x0) {
    local_res8 = plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  local_res8 = local_a8;
  if (local_a8 != (longlong *)0x0) {
    lVar11 = *local_a8;
    local_a8 = plVar2;
    (**(code **)(lVar11 + 0x38))();
    plVar2 = local_a8;
  }
  local_a8 = plVar2;
  if (local_a0 != param_3) {
    FUN_18019f070(local_a0,*param_3,param_3[1]);
  }
  FUN_18019ee30(local_80,param_4);
  assign_vector_0x10(local_60,param_5);
  uVar10 = *(ulonglong *)(param_1 + 0x68);
  lVar11 = 1;
  if (uVar10 < *(ulonglong *)(param_1 + 0x70)) {
    *(ulonglong *)(param_1 + 0x68) = uVar10 + 0x68;
    FUN_18019ec60(uVar10,&local_a8);
  }
  else {
    lVar6 = *(longlong *)(param_1 + 0x60);
    lVar8 = (longlong)(uVar10 - lVar6) / 0x68;
    if ((lVar8 == 0) || (lVar11 = lVar8 * 2, uVar3 = uVar9, lVar11 != 0)) {
      uVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 0x68,*(undefined1 *)(param_1 + 0x78));
      uVar10 = *(ulonglong *)(param_1 + 0x68);
      lVar6 = *(longlong *)(param_1 + 0x60);
    }
    FUN_18019f2d0(&local_res8,lVar6,uVar10,uVar3);
    plVar2 = local_res8;
    FUN_18019ec60(local_res8,&local_a8);
    local_res8 = plVar2 + 0xd;
    lVar6 = *(longlong *)(param_1 + 0x68);
    lVar8 = *(longlong *)(param_1 + 0x60);
    if (lVar8 != lVar6) {
      do {
        FUN_18019e550(lVar8);
        lVar8 = lVar8 + 0x68;
      } while (lVar8 != lVar6);
      lVar8 = *(longlong *)(param_1 + 0x60);
    }
    if (lVar8 != 0) {
      FUN_18074b280(lVar8);
    }
    *(ulonglong *)(param_1 + 0x60) = uVar3;
    *(longlong **)(param_1 + 0x68) = local_res8;
    *(ulonglong *)(param_1 + 0x70) = lVar11 * 0x68 + uVar3;
  }
  puVar1 = (undefined8 *)(param_1 + 0x30);
  plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 0x58));
  plVar2 = (longlong *)*local_res10;
  plVar4[4] = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  bVar13 = true;
  puVar7 = puVar1;
  if (*(undefined8 **)(param_1 + 0x40) != (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)(param_1 + 0x40);
    do {
      puVar7 = puVar5;
      bVar13 = (ulonglong)plVar4[4] < (ulonglong)puVar7[4];
      if (bVar13) {
        puVar5 = (undefined8 *)puVar7[1];
      }
      else {
        puVar5 = (undefined8 *)*puVar7;
      }
    } while (puVar5 != (undefined8 *)0x0);
  }
  puVar5 = puVar7;
  local_res8 = plVar4;
  if (bVar13) {
    if (puVar7 != *(undefined8 **)(param_1 + 0x38)) {
      puVar5 = (undefined8 *)FUN_180772390(puVar7);
      goto LAB_18019e3e4;
    }
  }
  else {
LAB_18019e3e4:
    if ((ulonglong)plVar4[4] <= (ulonglong)puVar5[4]) {
      if ((longlong *)plVar4[4] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar4[4] + 0x38))();
      }
      FUN_18074b280(plVar4);
      goto LAB_18019e42e;
    }
  }
  if ((puVar7 == puVar1) || (uVar10 = 1, (ulonglong)plVar4[4] < (ulonglong)puVar7[4])) {
    uVar10 = uVar9;
  }
  FUN_1807727b0(plVar4,puVar7,puVar1,uVar10);
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 1;
LAB_18019e42e:
  lVar11 = *param_3;
  uVar10 = uVar9;
  if (param_3[1] - lVar11 >> 3 != 0) {
    do {
      lVar11 = *(longlong *)(lVar11 + uVar9);
      lVar6 = lVar11;
      if ((*(byte *)(lVar11 + 0xfd) & 0x20) == 0) {
        lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(lVar11 + 0x1b0));
      }
      FUN_18019de50(param_1,lVar6);
      if ((((*(byte *)(lVar11 + 0xfd) & 0x40) == 0) || (*(longlong *)(lVar11 + 0x210) == 0)) &&
         (*(longlong *)(lVar11 + 0x1b0) != 0)) {
        lVar11 = find_ancestor_with_component();
      }
      FUN_18019de50(param_1,lVar11);
      uVar12 = (int)uVar10 + 1;
      uVar9 = uVar9 + 8;
      lVar11 = *param_3;
      uVar10 = (ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar12 < (ulonglong)(param_3[1] - lVar11 >> 3));
  }
  local_res8 = local_60;
  if (local_60[0] != 0) {
    FUN_18074b280();
  }
  local_res8 = local_80;
  if (local_80[0] != 0) {
    FUN_18074b280();
  }
  local_res8 = local_a0;
  vector_release_pointers(local_a0);
  if (local_a8 != (longlong *)0x0) {
    (**(code **)(*local_a8 + 0x38))();
  }
  if ((longlong *)*local_res10 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*local_res10 + 0x38))();
  }
  return;
}




/* FUN_18019e550 @ 0x18019e550 */

void FUN_18019e550(longlong *param_1)

{
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  vector_release_pointers();
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_18019e5c0 @ 0x18019e5c0 */

void FUN_18019e5c0(longlong param_1)

{
  longlong *plVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  void *pvVar9;
  longlong lVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong *plVar17;
  longlong *local_138;
  longlong *local_130;
  longlong *local_128;
  longlong *local_120;
  undefined4 local_118;
  longlong *local_110;
  undefined2 local_108;
  char local_106;
  longlong **local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  uint local_c8;
  longlong *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  uint local_a8;
  longlong *local_a0;
  longlong *local_98;
  longlong *local_90;
  uint local_88;
  undefined8 local_78;
  longlong **local_70;
  longlong **local_68;
  longlong **local_60;
  longlong *local_58;
  
  local_78 = 0xfffffffffffffffe;
  while (uVar5 = DAT_180d8dce8, *(int *)(param_1 + 0x80) != 0) {
    lVar6 = find_current_thread_context(DAT_180d8dce8);
    if (lVar6 != 0) {
      plVar7 = (longlong *)find_current_thread_context(uVar5);
      (**(code **)(*plVar7 + 0x20))(plVar7,0);
    }
  }
  uVar14 = 0;
  lVar6 = *(longlong *)(param_1 + 0x60);
  if ((*(longlong *)(param_1 + 0x68) - lVar6) / 0x68 != 0) {
    local_70 = &local_e0;
    local_68 = &local_c0;
    local_60 = &local_a0;
    uVar15 = uVar14;
    do {
      plVar7 = (longlong *)0x0;
      local_e8 = *(longlong **)(lVar6 + uVar14);
      if (local_e8 != (longlong *)0x0) {
        (**(code **)(*local_e8 + 0x28))();
      }
      lVar10 = *(longlong *)(lVar6 + 0x10 + uVar14) - *(longlong *)(lVar6 + 8 + uVar14) >> 3;
      local_c8 = *(uint *)(lVar6 + 0x20 + uVar14);
      if (lVar10 != 0) {
        plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,local_c8 & 0xff);
      }
      local_d0 = plVar7 + lVar10;
      plVar8 = *(longlong **)(lVar6 + 0x10 + uVar14);
      local_e0 = plVar7;
      local_d8 = plVar7;
      for (plVar11 = *(longlong **)(lVar6 + 8 + uVar14); plVar11 != plVar8; plVar11 = plVar11 + 1) {
        plVar13 = (longlong *)*plVar11;
        *plVar7 = (longlong)plVar13;
        if (plVar13 != (longlong *)0x0) {
          (**(code **)(*plVar13 + 0x28))();
        }
        plVar7 = plVar7 + 1;
      }
      lVar10 = *(longlong *)(lVar6 + 0x30 + uVar14) - *(longlong *)(lVar6 + 0x28 + uVar14) >> 6;
      local_a8 = *(uint *)(lVar6 + 0x40 + uVar14);
      local_d8 = plVar7;
      if (lVar10 == 0) {
        local_b8 = (longlong *)0x0;
      }
      else {
        local_b8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 << 6,local_a8 & 0xff);
      }
      plVar7 = (longlong *)0x0;
      local_b0 = local_b8 + lVar10 * 8;
      pvVar9 = *(void **)(lVar6 + 0x30 + uVar14);
      pvVar2 = *(void **)(lVar6 + 0x28 + uVar14);
      local_c0 = local_b8;
      if (pvVar2 != pvVar9) {
        uVar12 = (longlong)pvVar9 - (longlong)pvVar2;
        pvVar9 = memmove(local_b8,pvVar2,uVar12);
        local_b8 = (longlong *)((longlong)pvVar9 + (uVar12 & 0xffffffffffffffc0));
      }
      lVar10 = *(longlong *)(lVar6 + 0x50 + uVar14) - *(longlong *)(lVar6 + 0x48 + uVar14) >> 4;
      local_88 = *(uint *)(lVar6 + 0x60 + uVar14);
      plVar8 = plVar7;
      if (lVar10 != 0) {
        plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 << 4,local_88 & 0xff);
      }
      local_90 = plVar8 + lVar10 * 2;
      pvVar9 = *(void **)(lVar6 + 0x50 + uVar14);
      pvVar2 = *(void **)(lVar6 + 0x48 + uVar14);
      local_a0 = plVar8;
      if (pvVar2 != pvVar9) {
        uVar12 = (longlong)pvVar9 - (longlong)pvVar2;
        local_98 = plVar8;
        pvVar9 = memmove(plVar8,pvVar2,uVar12);
        plVar8 = (longlong *)((longlong)pvVar9 + (uVar12 & 0xfffffffffffffff0));
      }
      plVar11 = local_e8;
      local_58 = local_e8;
      local_98 = plVar8;
      if (local_e8 != (longlong *)0x0) {
        (**(code **)(*local_e8 + 0x28))(local_e8);
      }
      local_138 = (longlong *)0x0;
      local_130 = (longlong *)0x0;
      local_f8 = &local_128;
      local_110 = (longlong *)0x0;
      local_120 = (longlong *)0x0;
      local_128._0_1_ = 0;
      if (plVar11 != (longlong *)0x0) {
        (**(code **)(*plVar11 + 0x28))(plVar11);
      }
      plVar8 = local_138;
      local_138 = plVar11;
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x38))();
      }
      local_120 = plVar11;
      local_118 = 0;
      mesh_wait_static_edit_operation(&local_128);
      plVar8 = local_110;
      if (local_110 != (longlong *)0x0) {
        (**(code **)(*local_110 + 0x28))(local_110);
      }
      plVar13 = local_130;
      local_130 = plVar8;
      if (plVar13 != (longlong *)0x0) {
        (**(code **)(*plVar13 + 0x38))();
      }
      local_108 = 0;
      local_106 = '\0';
      if (plVar11 != (longlong *)0x0) {
        (**(code **)(*plVar11 + 0x38))(plVar11);
      }
      plVar8 = plVar7;
      plVar13 = plVar7;
      plVar17 = plVar7;
      if ((longlong)local_d8 - (longlong)local_e0 >> 3 != 0) {
        do {
          plVar1 = (longlong *)((longlong)plVar8 + (longlong)local_a0);
          local_f8 = (longlong **)*plVar1;
          uStack_f0 = (undefined4)plVar1[1];
          uStack_ec = *(undefined4 *)((longlong)plVar1 + 0xc);
          mesh_merger_check_skinning(&local_138,*(undefined8 *)((longlong)plVar13 + (longlong)local_e0),
                        local_c0 + (longlong)plVar7 * 8,0xff,&local_f8,1,0,0,1);
          uVar16 = (int)plVar17 + 1;
          plVar7 = (longlong *)(longlong)(int)uVar16;
          plVar8 = plVar8 + 2;
          plVar13 = plVar13 + 1;
          plVar17 = (longlong *)(ulonglong)uVar16;
        } while (plVar7 < (longlong *)((longlong)local_d8 - (longlong)local_e0 >> 3));
      }
      mesh_set_edit_mode(plVar11,1);
      plVar7 = (longlong *)plVar11[0x39];
      if (*(code **)(*plVar7 + 0x170) == FUN_1802b87a0) {
        FUN_1802b8050(plVar7,(longlong)plVar7 + 0x214,0);
      }
      else {
        (**(code **)(*plVar7 + 0x170))();
      }
      lVar6 = *(longlong *)(plVar11[0x39] + 0x28);
      if ((lVar6 != 0) &&
         (*(short *)(lVar6 + 0x2d8) = *(short *)(lVar6 + 0x2d8) + 1,
         *(longlong *)(lVar6 + 0x170) != 0)) {
        FUN_18034ba20();
      }
      if ((local_138 != (longlong *)0x0) && (local_130 != (longlong *)0x0)) {
        if (local_106 != '\0') {
          mesh_compute_bounds();
        }
        mesh_end_static_edit_operation(&local_128);
        if ((char)local_108 != '\0') {
          mesh_wait_and_clear_edits(local_138);
        }
        if (local_108._1_1_ != '\0') {
          mesh_wait_and_clear_edits(local_138);
        }
        plVar7 = local_130;
        local_130 = (longlong *)0x0;
        if (plVar7 != (longlong *)0x0) {
          (**(code **)(*plVar7 + 0x38))();
        }
      }
      local_f8 = &local_128;
      mesh_end_static_edit_operation(&local_128);
      if (local_110 != (longlong *)0x0) {
        (**(code **)(*local_110 + 0x38))();
      }
      if (local_130 != (longlong *)0x0) {
        (**(code **)(*local_130 + 0x38))();
      }
      if (local_138 != (longlong *)0x0) {
        (**(code **)(*local_138 + 0x38))();
      }
      local_f8 = &local_a0;
      if (local_a0 != (longlong *)0x0) {
        FUN_18074b280();
      }
      local_f8 = &local_c0;
      if (local_c0 != (longlong *)0x0) {
        FUN_18074b280();
      }
      local_f8 = &local_e0;
      vector_release_pointers(&local_e0);
      if (local_e8 != (longlong *)0x0) {
        (**(code **)(*local_e8 + 0x38))();
      }
      uVar16 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar16;
      uVar14 = uVar14 + 0x68;
      lVar6 = *(longlong *)(param_1 + 0x60);
    } while ((ulonglong)(longlong)(int)uVar16 <
             (ulonglong)((*(longlong *)(param_1 + 0x68) - lVar6) / 0x68));
  }
  for (lVar6 = *(longlong *)(param_1 + 8); lVar6 != param_1; lVar6 = FUN_180772760(lVar6)) {
    plVar7 = *(longlong **)(*(longlong *)(lVar6 + 0x20) + 0x210);
    *(undefined8 *)(*(longlong *)(lVar6 + 0x20) + 0x210) = 0;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
  }
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  while (puVar4 != (undefined8 *)0x0) {
    tree_destroy_pointer_nodes_rec(param_1,*puVar4);
    puVar3 = (undefined8 *)puVar4[1];
    if ((longlong *)puVar4[5] != (longlong *)0x0) {
      (**(code **)(*(longlong *)puVar4[5] + 0x38))();
    }
    FUN_18074b280(puVar4);
    puVar4 = puVar3;
  }
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  lVar6 = param_1 + 0x30;
  puVar4 = *(undefined8 **)(param_1 + 0x40);
  while (puVar4 != (undefined8 *)0x0) {
    FUN_18019eff0(lVar6,*puVar4);
    puVar3 = (undefined8 *)puVar4[1];
    if ((longlong *)puVar4[4] != (longlong *)0x0) {
      (**(code **)(*(longlong *)puVar4[4] + 0x38))();
    }
    FUN_18074b280(puVar4);
    puVar4 = puVar3;
  }
  *(longlong *)lVar6 = lVar6;
  *(longlong *)(param_1 + 0x38) = lVar6;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  lVar6 = *(longlong *)(param_1 + 0x68);
  lVar10 = *(longlong *)(param_1 + 0x60);
  if (lVar10 == lVar6) {
    *(longlong *)(param_1 + 0x68) = lVar10;
  }
  else {
    do {
      FUN_18019e550(lVar10);
      lVar10 = lVar10 + 0x68;
    } while (lVar10 != lVar6);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x60);
  }
  return;
}




/* FUN_18019ec60 @ 0x18019ec60 */

longlong * FUN_18019ec60(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  void *pvVar4;
  longlong lVar5;
  void *pvVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined8 uVar12;
  
  uVar12 = 0xfffffffffffffffe;
  plVar11 = (longlong *)*param_2;
  *param_1 = (longlong)plVar11;
  if (plVar11 != (longlong *)0x0) {
    (**(code **)(*plVar11 + 0x28))();
  }
  lVar8 = param_2[2] - param_2[1] >> 3;
  uVar1 = *(uint *)(param_2 + 4);
  *(uint *)(param_1 + 4) = uVar1;
  lVar7 = 0;
  lVar5 = lVar7;
  if (lVar8 != 0) {
    lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 8,uVar1 & 0xff,param_4,uVar12);
  }
  param_1[1] = lVar5;
  param_1[2] = lVar5;
  param_1[3] = lVar5 + lVar8 * 8;
  plVar11 = (longlong *)param_1[1];
  plVar2 = (longlong *)param_2[2];
  for (plVar9 = (longlong *)param_2[1]; plVar9 != plVar2; plVar9 = plVar9 + 1) {
    plVar3 = (longlong *)*plVar9;
    *plVar11 = (longlong)plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))();
    }
    plVar11 = plVar11 + 1;
  }
  param_1[2] = (longlong)plVar11;
  lVar8 = param_2[6] - param_2[5] >> 6;
  uVar1 = *(uint *)(param_2 + 8);
  *(uint *)(param_1 + 8) = uVar1;
  lVar5 = lVar7;
  if (lVar8 != 0) {
    lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 << 6,uVar1 & 0xff,param_4,uVar12);
  }
  param_1[5] = lVar5;
  param_1[6] = lVar5;
  param_1[7] = lVar8 * 0x40 + lVar5;
  pvVar6 = (void *)param_1[5];
  pvVar4 = (void *)param_2[5];
  if (pvVar4 != (void *)param_2[6]) {
    uVar10 = param_2[6] - (longlong)pvVar4;
    pvVar6 = memmove(pvVar6,pvVar4,uVar10);
    pvVar6 = (void *)((longlong)pvVar6 + (uVar10 & 0xffffffffffffffc0));
  }
  param_1[6] = (longlong)pvVar6;
  lVar5 = param_2[10] - param_2[9] >> 4;
  uVar1 = *(uint *)(param_2 + 0xc);
  *(uint *)(param_1 + 0xc) = uVar1;
  if (lVar5 != 0) {
    lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 << 4,uVar1 & 0xff);
  }
  param_1[9] = lVar7;
  param_1[10] = lVar7;
  param_1[0xb] = lVar5 * 0x10 + lVar7;
  pvVar6 = (void *)param_1[9];
  pvVar4 = (void *)param_2[9];
  if (pvVar4 != (void *)param_2[10]) {
    uVar10 = param_2[10] - (longlong)pvVar4;
    pvVar6 = memmove(pvVar6,pvVar4,uVar10);
    pvVar6 = (void *)((longlong)pvVar6 + (uVar10 & 0xfffffffffffffff0));
  }
  param_1[10] = (longlong)pvVar6;
  return param_1;
}




/* FUN_18019ee30 @ 0x18019ee30 */

longlong * FUN_18019ee30(longlong *param_1,longlong *param_2)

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
    uVar4 = (longlong)sVar6 >> 6;
    if ((ulonglong)(param_1[2] - (longlong)pvVar3 >> 6) < uVar4) {
      if (uVar4 == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 << 6,(char)param_1[3]);
      }
      if (_Src_00 != pvVar1) {
        memmove(pvVar2,_Src_00,sVar6);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)pvVar2;
      pvVar2 = (void *)(uVar4 * 0x40 + (longlong)pvVar2);
      param_1[2] = (longlong)pvVar2;
    }
    else {
      pvVar2 = (void *)param_1[1];
      uVar5 = (longlong)pvVar2 - (longlong)pvVar3 >> 6;
      if (uVar4 <= uVar5) {
        if (_Src_00 != pvVar1) {
          pvVar3 = memmove(pvVar3,_Src_00,sVar6);
          pvVar3 = (void *)((longlong)pvVar3 + uVar4 * 0x40);
        }
        param_1[1] = (longlong)pvVar3;
        return param_1;
      }
      sVar6 = uVar5 * 0x40;
      _Src = (void *)(sVar6 + (longlong)_Src_00);
      if (_Src_00 != _Src) {
        memmove(pvVar3,_Src_00,sVar6);
        pvVar2 = (void *)param_1[1];
      }
      if (_Src != pvVar1) {
        pvVar2 = memmove(pvVar2,_Src,(longlong)pvVar1 - (longlong)_Src);
        pvVar2 = (void *)((longlong)pvVar2 +
                         ((longlong)pvVar1 - (longlong)_Src & 0xffffffffffffffc0U));
      }
    }
    param_1[1] = (longlong)pvVar2;
  }
  return param_1;
}




/* FUN_18019ef70 @ 0x18019ef70 */

void FUN_18019ef70(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18019eff0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_18019ef90 @ 0x18019ef90 */

void FUN_18019ef90(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
    FUN_18019e550(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18019eff0 @ 0x18019eff0 */

void FUN_18019eff0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_18019eff0(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[4] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[4] + 0x38))();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_18019f070 @ 0x18019f070 */

void FUN_18019f070(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  uVar7 = (longlong)param_3 - (longlong)param_2 >> 3;
  if ((ulonglong)(param_1[2] - *param_1 >> 3) < uVar7) {
    if (uVar7 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 * 8,(char)param_1[3]);
    }
    if (param_2 != param_3) {
      lVar6 = lVar2 - (longlong)param_2;
      do {
        plVar1 = (longlong *)*param_2;
        *(longlong **)(lVar6 + (longlong)param_2) = plVar1;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x28))();
        }
        param_2 = param_2 + 1;
      } while (param_2 != param_3);
    }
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
    lVar6 = lVar2 + uVar7 * 8;
    *param_1 = lVar2;
    param_1[2] = lVar6;
    param_1[1] = lVar6;
  }
  else {
    uVar3 = param_1[1] - *param_1 >> 3;
    if (uVar3 < uVar7) {
      FUN_18019f1d0(param_2,param_2 + uVar3);
      lVar2 = FUN_18019f270(param_2 + uVar3,param_3,param_1[1]);
      param_1[1] = lVar2;
    }
    else {
      plVar4 = (longlong *)FUN_18019f1d0(param_2,param_3);
      plVar1 = (longlong *)param_1[1];
      for (plVar5 = plVar4; plVar5 != plVar1; plVar5 = plVar5 + 1) {
        if ((longlong *)*plVar5 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar5 + 0x38))();
        }
      }
      param_1[1] = (longlong)plVar4;
    }
  }
  return;
}




/* FUN_18019f1d0 @ 0x18019f1d0 */

longlong * FUN_18019f1d0(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  lVar3 = param_2 - param_1 >> 3;
  if (0 < lVar3) {
    param_1 = param_1 - (longlong)param_3;
    do {
      plVar1 = *(longlong **)(param_1 + (longlong)param_3);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      plVar2 = (longlong *)*param_3;
      *param_3 = (longlong)plVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      lVar3 = lVar3 + -1;
      param_3 = param_3 + 1;
    } while (0 < lVar3);
  }
  return param_3;
}




/* FUN_18019f270 @ 0x18019f270 */

longlong * FUN_18019f270(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    plVar1 = (longlong *)*param_1;
    *param_3 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))();
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}




/* FUN_18019f2d0 @ 0x18019f2d0 */

longlong * FUN_18019f2d0(longlong *param_1,undefined4 *param_2,undefined4 *param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar6 = param_2 + 0x10;
    do {
      puVar4 = (undefined8 *)*param_1;
      *puVar4 = *(undefined8 *)(puVar6 + -0x10);
      *(undefined8 *)(puVar6 + -0x10) = 0;
      puVar1 = puVar4 + 1;
      *puVar1 = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      *(undefined4 *)(puVar4 + 4) = puVar6[-8];
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -0xe);
      *(undefined8 *)(puVar6 + -0xe) = uVar5;
      uVar5 = puVar4[2];
      puVar4[2] = *(undefined8 *)(puVar6 + -0xc);
      *(undefined8 *)(puVar6 + -0xc) = uVar5;
      uVar5 = puVar4[3];
      puVar4[3] = *(undefined8 *)(puVar6 + -10);
      *(undefined8 *)(puVar6 + -10) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 4);
      *(undefined4 *)(puVar4 + 4) = puVar6[-8];
      puVar6[-8] = uVar3;
      puVar1 = puVar4 + 5;
      *puVar1 = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      *(undefined4 *)(puVar4 + 8) = *puVar6;
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -6);
      *(undefined8 *)(puVar6 + -6) = uVar5;
      uVar5 = puVar4[6];
      puVar4[6] = *(undefined8 *)(puVar6 + -4);
      *(undefined8 *)(puVar6 + -4) = uVar5;
      uVar5 = puVar4[7];
      puVar4[7] = *(undefined8 *)(puVar6 + -2);
      *(undefined8 *)(puVar6 + -2) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 8);
      *(undefined4 *)(puVar4 + 8) = *puVar6;
      *puVar6 = uVar3;
      puVar1 = puVar4 + 9;
      *puVar1 = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      *(undefined4 *)(puVar4 + 0xc) = puVar6[8];
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + 2);
      *(undefined8 *)(puVar6 + 2) = uVar5;
      uVar5 = puVar4[10];
      puVar4[10] = *(undefined8 *)(puVar6 + 4);
      *(undefined8 *)(puVar6 + 4) = uVar5;
      uVar5 = puVar4[0xb];
      puVar4[0xb] = *(undefined8 *)(puVar6 + 6);
      *(undefined8 *)(puVar6 + 6) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 0xc);
      *(undefined4 *)(puVar4 + 0xc) = puVar6[8];
      puVar6[8] = uVar3;
      *param_1 = (longlong)(puVar4 + 0xd);
      puVar2 = puVar6 + 10;
      puVar6 = puVar6 + 0x1a;
    } while (puVar2 != param_3);
  }
  return param_1;
}




/* FUN_18019f440 @ 0x18019f440 */

void FUN_18019f440(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  
  plVar1 = *(longlong **)(param_1 + 0xa0);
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
  if (lVar4 != plVar1[*(longlong *)(param_1 + 0xa8)]) {
    do {
      lVar2 = *(longlong *)(lVar4 + 0x10);
      if (lVar2 != 0) {
        if (*(longlong **)(lVar2 + 0x68) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar2 + 0x68) + 0x38))();
        }
        if (*(longlong *)(lVar2 + 0x48) != 0) {
          FUN_18074b280();
        }
        if (*(longlong *)(lVar2 + 0x28) != 0) {
          FUN_18074b280();
        }
        if (*(longlong *)(lVar2 + 8) != 0) {
          FUN_18074b280();
        }
        FUN_18074b280(lVar2);
      }
      *(undefined8 *)(lVar4 + 0x10) = 0;
      lVar4 = *(longlong *)(lVar4 + 0x18);
      while (lVar4 == 0) {
        plVar3 = plVar3 + 1;
        lVar4 = *plVar3;
      }
    } while (lVar4 != *(longlong *)
                       (*(longlong *)(param_1 + 0xa0) + *(longlong *)(param_1 + 0xa8) * 8));
  }
  hashtable_clear(param_1 + 0x98);
  resource_manager_clear_caches();
  lVar4 = DAT_180d91d18;
  plVar3 = *(longlong **)(DAT_180d91d18 + 0x1510);
  *(undefined8 *)(DAT_180d91d18 + 0x1510) = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = *(longlong **)(lVar4 + 0x1518);
  *(undefined8 *)(lVar4 + 0x1518) = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = *(longlong **)(lVar4 + 0x1520);
  *(undefined8 *)(lVar4 + 0x1520) = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  FUN_18025c7e0();
  return;
}




/* FUN_18019f5e0 @ 0x18019f5e0 */

void FUN_18019f5e0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined1 *puVar11;
  
  options_value_27(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x930));
  options_value_28(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x8c0));
  options_value_26(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x9a0));
  options_value_12(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0xfc0));
  options_value_09(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x1110));
  options_value_25(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0xa10));
  options_value_13(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0xf50));
  options_value_11(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0x1030));
  options_value_24(DAT_180d91da8,*(undefined4 *)(DAT_180d91da8 + 0xa80));
  options_value_10(DAT_180d91da8,*(undefined4 *)(DAT_180d95e50 + 0xe00));
  plVar9 = DAT_180d91cf8;
  render_register_constant_buffers(DAT_180d91cf8);
  FUN_18025d1b0(plVar9);
  render_create_fullscreen_quad_buffer(plVar9);
  if ((undefined **)*plVar9 == rglGPU_device_d3d11::vftable) {
    gpu_device_create_rasterizer_states();
    gpu_device_create_blend_state(plVar9);
    gpu_device_create_depth_stencil_states(plVar9);
    gpu_device_create_sampler_states(plVar9);
    shader_compile_vs_ps();
    gpu_device_create_input_layouts(plVar9);
    d3d11_handle_device_removed(plVar9,*(undefined4 *)(DAT_180d91da8 + 0x1d50),
                  *(undefined4 *)(DAT_180d91da8 + 0x1dc0),0);
  }
  else {
    (*(code *)((undefined **)*plVar9)[0x16])(plVar9);
  }
  if ((undefined **)*plVar9 != rglGPU_device_d3d11::vftable) {
    (*(code *)((undefined **)*plVar9)[0x11])(plVar9);
  }
  FUN_1802df5d0(plVar9[0x39b]);
  FUN_1802dd880(plVar9[0x39b]);
  plVar10 = (longlong *)plVar9[0x39b];
  lVar4 = (**(code **)(*plVar9 + 0x120))(plVar9,0xffffffff);
  plVar8 = *(longlong **)(lVar4 + 0x1d8);
  if (plVar8 == (longlong *)0x0) {
    plVar8 = (longlong *)0x0;
  }
  else {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar4 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    if (*plVar8 != 0) {
      (**(code **)(*plVar10 + 0x70))(plVar10,*plVar8,1);
    }
  }
  plVar10[0x107b] = (longlong)plVar8;
  *(undefined8 *)(plVar9[0x39b] + 0x8410) = 0;
  FUN_1802e0a80(plVar9[0x39b],1);
  FUN_1802df4a0(plVar9[0x39b],3,0xff0000ff,DAT_180b26e1c,0x8a,0);
  lVar4 = DAT_180d91db8;
  plVar9 = *(longlong **)(DAT_180d91db8 + 0x138);
  if (plVar9 != *(longlong **)(DAT_180d91db8 + 0x140)) {
    do {
      lVar1 = *plVar9;
      if ((*(longlong *)(lVar1 + 0x15b8) == 0) && (*(int *)(lVar1 + 0x16c8) != 0)) {
        lVar5 = FUN_1802f0270(lVar4 + 0xac0,lVar1 + 0x16b8);
        if (lVar5 == 0) {
          uVar6 = crash_write_dump(DAT_180d9d9a8,0x50,0x10,3);
          lVar5 = construct_default_state(uVar6,lVar1 + 0x16b8);
          FUN_1802f0440(lVar4 + 0xac0,lVar5);
        }
        *(longlong *)(lVar1 + 0x15b8) = lVar5;
      }
      plVar9 = plVar9 + 1;
    } while (plVar9 != *(longlong **)(lVar4 + 0x140));
  }
  shader_resolve_stage_refs(lVar4);
  render_set_gpu_skinning_flags();
  cloth_parse_sim_info();
  particle_effect_set_shading_flags();
  gpu_particle_init_passes();
  render_set_resolution();
  render_set_gpu_skinning_flags();
  lVar4 = DAT_180d91db8;
  plVar9 = *(longlong **)(DAT_180d91db8 + 0x138);
  if (plVar9 != *(longlong **)(DAT_180d91db8 + 0x140)) {
    do {
      lVar1 = *plVar9;
      lVar5 = 7;
      plVar10 = (longlong *)(lVar1 + 0x1680);
      do {
        lVar2 = *plVar10;
        if ((lVar2 != 0) && (cVar3 = FUN_18027d620(lVar1,lVar2), cVar3 == '\0')) {
          puVar11 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar2 + 0x18) != (undefined1 *)0x0) {
            puVar11 = *(undefined1 **)(lVar2 + 0x18);
          }
          puVar7 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar1 + 0x18) != (undefined1 *)0x0) {
            puVar7 = *(undefined1 **)(lVar1 + 0x18);
          }
          FUN_180722320("Shader %s has different material shader flag enumeration than its enforcement shader : %s."
                        ,puVar7,puVar11);
        }
        plVar10 = plVar10 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      plVar9 = plVar9 + 1;
    } while (plVar9 != *(longlong **)(lVar4 + 0x140));
  }
  *(undefined1 *)(param_1 + 0x264) = 1;
  return;
}




/* FUN_18019f9b0 @ 0x18019f9b0 */

void FUN_18019f9b0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x138,8,3);
  FUN_1803c69e0(uVar1,param_2,param_1);
  return;
}




/* FUN_18019fa00 @ 0x18019fa00 */

void FUN_18019fa00(longlong param_1)

{
  *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x43b9) = 0;
  return;
}




/* FUN_18019fa10 @ 0x18019fa10 */

undefined8 * FUN_18019fa10(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
  FUN_1803c87a0(puVar1,param_2,param_1);
  *puVar1 = disable_cloth_script::vftable;
  return puVar1;
}




/* FUN_18019fa70 @ 0x18019fa70 */

undefined8 * FUN_18019fa70(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = disable_cloth_script::vftable;
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18019fac0 @ 0x18019fac0 */

undefined8 * FUN_18019fac0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined **local_40;
  undefined4 *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb0,8,3);
  puVar4 = puVar2;
  FUN_1803c87a0(puVar2,param_2,param_1);
  *puVar4 = show_component_bbox_radius_script::vftable;
  *(undefined4 *)(puVar4 + 0x15) = 0;
  puVar4[0xf] = 0;
  puVar4[0x10] = 0;
  puVar4[0x11] = 0;
  puVar4[0x12] = 0;
  puVar4[0x13] = 0;
  puVar4[0x14] = 0;
  *(undefined1 *)((longlong)puVar4 + 0xac) = 0;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (undefined4 *)0x0;
  local_30 = 0;
  puVar3 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar3 = 0;
  local_38 = puVar3;
  uVar1 = FUN_18074b310(puVar3);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *puVar3 = DAT_180aec5a8;
  *(undefined1 *)(puVar3 + 1) = DAT_180aec5ac;
  local_30 = 4;
  FUN_1803c9470(puVar2,&local_40,(longlong)puVar2 + 0xac,3);
  local_40 = rglVarString::vftable;
  FUN_18074b280(puVar3);
  return puVar2;
}




/* FUN_18019fc20 @ 0x18019fc20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18019fc20(undefined8 param_1)

{
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  undefined1 local_78 [88];
  undefined4 local_20;
  ulonglong local_18;
  
  local_f0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_d8 = rglConstString<64>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 4;
  strcpy_s(local_c0,0x40,"Show");
  conststring64_construct_from_string(local_78,&local_d8);
  local_20 = 3;
  local_f8 = 1;
  string_map_insert_1801a4520(param_1,local_e8,local_78);
  return;
}




/* FUN_18019fd30 @ 0x18019fd30 */

undefined8 * FUN_18019fd30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = show_component_bbox_radius_script::vftable;
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18019fd80 @ 0x18019fd80 */

void FUN_18019fd80(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x250,0x10,3);
  FUN_180364630(uVar1,param_2,param_1);
  return;
}



