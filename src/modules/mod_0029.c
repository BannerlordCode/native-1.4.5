/*
 * Module: mod_0029.c
 * Purpose: Benchmark, graphics settings, prefab/entity serialization, skinned decals, and FMOD sound manager wrappers
 *
 * Context: Auto-split from TaleWorlds.Native.c (Ghidra decompilation).
 * Notes: Contains a mix of benchmark UI, graphics settings, prefab serialization,
 *        skinned decal loading, GPU morph registration, and FMOD sound manager wrappers.
 */
#include "../TaleWorlds.Native.h"

// Function: string_init_assign
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180232bd0. Inferred rename for mod_0029 function.
/* string_init_assign @ 0x180232bd0 */

void string_init_assign(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_180722f70();
  FUN_180722f70(param_1 + 0x20,param_2,param_3,param_4,uVar1);
  *(undefined1 *)(param_1 + 0x40) = 0;
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return;
}




// Function: string_init_default
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180232c40. Inferred rename for mod_0029 function.
/* string_init_default @ 0x180232c40 */

undefined8 * string_init_default(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[4] = rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = rglVarString::vftable;
  param_1[7] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return param_1;
}




// Function: string_concat_or_assign
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180232cb0. Inferred rename for mod_0029 function.
/* string_concat_or_assign @ 0x180232cb0 */

longlong * string_concat_or_assign(longlong *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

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
            goto LAB_180232d27;
          }
        }
        plVar8 = (longlong *)*plVar4;
      }
LAB_180232d27:
      if (bVar2) {
        plVar4 = plVar5;
      }
      plVar5 = plVar4;
      plVar4 = plVar8;
    } while (plVar8 != (longlong *)0x0);
  }
  if (plVar5 != param_1) {
    if ((int)plVar5[6] == 0) {
LAB_180232d68:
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
      if ((int)(bVar1 - uVar6) < 1) goto LAB_180232d68;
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180232e68;
      }
LAB_180232e47:
      param_4 = param_4 & 0xffffffffffffff00;
LAB_180232e4a:
      plVar4 = (longlong *)0x0;
      if (plVar5 != (longlong *)0x0) {
        set_struct_field_20(param_1,&local_res8,plVar5,param_4,param_2);
        goto LAB_180232e7b;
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180232e68;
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
          if (*plVar5 == 0) goto LAB_180232e47;
          param_4 = CONCAT71((int7)(param_4 >> 8),1);
          plVar5 = plVar4;
          goto LAB_180232e4a;
        }
      }
    }
  }
LAB_180232e68:
  plVar5 = (longlong *)unclassified_proc_1802330c0(param_1,local_18,plVar4,param_2);
  local_res8 = *plVar5;
LAB_180232e7b:
  return (longlong *)(local_res8 + 0x40);
}




// Function: unclassified_proc
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180232e90. Inferred rename for mod_0029 function.
/* unclassified_proc @ 0x180232e90 */

void unclassified_proc(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  destroy_var_string_list(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: destroy_var_string_list
// Purpose: derived from primary external callee
// Description: Address 0x180232eb0. Inferred rename for mod_0029 function.
/* destroy_var_string_list @ 0x180232eb0 */

void destroy_var_string_list(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      destroy_var_string_list(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      var_string_list_destroy_d(param_2 + 8,param_2[10]);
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




// Function: map_insert_node_str_60_180232f70
// Purpose: derived from primary external callee
// Description: Address 0x180232f70. Inferred rename for mod_0029 function.
/* map_insert_node_str_60_180232f70 @ 0x180232f70 */

undefined8 *
map_insert_node_str_60_180232f70(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
    if ((param_1[4] == 0) || (*(int *)(param_5 + 0x10) == 0)) goto LAB_180233084;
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
      if ((int)(bVar1 - uVar5) < 1) goto LAB_180233084;
    }
LAB_180233067:
    uVar7 = 0;
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_180233084;
    if ((int)param_4[6] != 0) {
      pbVar3 = *(byte **)(param_5 + 8);
      lVar6 = param_4[5] - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar5 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar5) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_180233084;
    }
    if ((int)plVar2[6] == 0) goto LAB_180233084;
    pbVar3 = (byte *)plVar2[5];
    lVar6 = *(longlong *)(param_5 + 8) - (longlong)pbVar3;
    do {
      bVar1 = *pbVar3;
      uVar5 = (uint)pbVar3[lVar6];
      if (bVar1 != uVar5) break;
      pbVar3 = pbVar3 + 1;
    } while (uVar5 != 0);
    if ((int)(bVar1 - uVar5) < 1) goto LAB_180233084;
    if (*param_4 == 0) goto LAB_180233067;
    uVar7 = 1;
    param_4 = plVar2;
  }
  if (param_4 != (longlong *)0x0) {
    map_insert_node_str_60(param_1,param_2,param_4,uVar7,param_5);
    return param_2;
  }
LAB_180233084:
  puVar4 = (undefined8 *)map_emplace_str_60(param_1,local_18);
  *param_2 = *puVar4;
  return param_2;
}




// Function: unclassified_proc_1802330c0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802330c0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802330c0 @ 0x1802330c0 */

longlong * unclassified_proc_1802330c0(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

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
LAB_180233110:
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
      if (!bVar2) goto LAB_180233110;
      puVar4 = (undefined8 *)puVar4[1];
    }
  }
  puVar4 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar4 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_180233130;
    }
  }
  else {
LAB_180233130:
    if (*(int *)(param_4 + 0x10) == 0) {
LAB_180233267:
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
      if ((int)(bVar1 - uVar6) < 1) goto LAB_180233267;
    }
  }
  if (puVar3 != param_1) {
    if (*(int *)(puVar3 + 6) == 0) {
LAB_1802331a7:
      uVar9 = 1;
      goto LAB_1802331f0;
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
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1802331a7;
    }
  }
  uVar9 = 0;
LAB_1802331f0:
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




// Function: set_struct_field_20
// Purpose: derived from structural pattern
// Description: Address 0x180233290. Inferred rename for mod_0029 function.
/* set_struct_field_20 @ 0x180233290 */

longlong *
set_struct_field_20(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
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
LAB_1802332fa:
      uVar6 = 1;
      goto LAB_180233305;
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
      if ((int)(bVar1 - uVar3) < 1) goto LAB_1802332fa;
    }
  }
  uVar6 = 0;
LAB_180233305:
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




// Function: destroy_var_string_list_180233390
// Purpose: derived from primary external callee
// Description: Address 0x180233390. Inferred rename for mod_0029 function.
/* destroy_var_string_list_180233390 @ 0x180233390 */

void destroy_var_string_list_180233390(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_d(param_1 + 4,param_1[6],param_3,param_4,0xfffffffffffffffe);
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




// Function: benchmark_fps_present
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x1802333f0. Inferred rename for mod_0029 function.
/* benchmark_fps_present @ 0x1802333f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void benchmark_fps_present(longlong param_1)

{
  float fVar1;
  double dVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  double dVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  longlong lVar12;
  undefined1 *puVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  int iVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  undefined8 local_res18;
  undefined8 *puVar28;
  undefined4 uVar30;
  undefined8 uVar29;
  undefined *local_158;
  undefined *puStack_150;
  undefined **local_148;
  undefined1 *local_140;
  undefined4 local_138;
  ulonglong local_130;
  undefined **local_128;
  longlong local_120;
  undefined4 local_118;
  ulonglong local_110;
  longlong local_108;
  longlong local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  
  local_f8 = 0xfffffffffffffffe;
  plVar3 = (longlong *)*DAT_180d91de0;
  iVar8 = _Mtx_lock(&DAT_180da0610);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  uVar7 = DAT_180d95e30;
  dVar6 = DAT_180b27018;
  local_res18 = DAT_180d95e30;
  DAT_180d95e30 = *plVar3;
  fVar26 = *(float *)(DAT_180d91dd0 + 0x17fc) * DAT_180b26ad8;
  fVar27 = *(float *)(DAT_180d91dd0 + 0x1800) * DAT_180b26aa8;
  if (DAT_180d8dce0 == '\0') {
    dVar19 = DAT_180b27018 / *(double *)(DAT_180d91cf0 + 0x270);
  }
  else {
    dVar19 = DAT_180b27198 / *(double *)(DAT_180d91cf0 + 0xf8);
  }
  fVar20 = (float)dVar19;
  dVar2 = *(double *)(DAT_180d91d18 + 0x1560);
  fVar24 = (float)dVar2;
  local_res8 = fVar20;
  local_res10 = fVar24;
  vector_push_uint(param_1 + 0x68,&local_res8);
  vector_push_uint(param_1 + 0x88,&local_res10);
  lVar5 = DAT_180d95e30;
  lVar16 = *(longlong *)(param_1 + 0x70);
  lVar4 = *(longlong *)(param_1 + 0x68);
  *(undefined4 *)(DAT_180d95e30 + 0x1c38) = 0x3f19999a;
  *(undefined4 *)(lVar5 + 0x1be8) = 1;
  fVar23 = DAT_180b2704c;
  *(float *)(lVar5 + 0x1bf4) = fVar26 * DAT_180b2716c + DAT_180b2704c;
  *(undefined4 *)(lVar5 + 0x1bf8) = 0xc0400000;
  *(undefined8 *)(lVar5 + 0x1bfc) = 0;
  *(undefined4 *)(lVar5 + 0x1bd0) = 1;
  *(undefined1 *)(lVar5 + 0x1c14) = 1;
  iVar8 = (int)(lVar16 - lVar4 >> 2);
  fVar21 = DAT_180b273a4;
  if (0x14 < iVar8) {
    fVar21 = fVar27 + DAT_180b2721c;
  }
  *(float *)(lVar5 + 0x1c04) = fVar26;
  *(float *)(lVar5 + 0x1c08) = fVar21;
  *(undefined4 *)(lVar5 + 0x1bd4) = 1;
  imgui_render_window_buttons("Benchmark",0,0x207);
  iVar18 = iVar8 + -1;
  *(double *)(param_1 + 0xb8) =
       ((double)iVar18 * *(double *)(param_1 + 0xb8) + (double)fVar20) * (dVar6 / (double)iVar8);
  *(double *)(param_1 + 0xc0) =
       ((double)iVar18 * *(double *)(param_1 + 0xc0) + (double)fVar24) * (dVar6 / (double)iVar8);
  puVar13 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar13 = *(undefined1 **)(param_1 + 8);
  }
  FUN_180131640(&DAT_180af30dc,puVar13);
  puVar13 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x48) != (undefined1 *)0x0) {
    puVar13 = *(undefined1 **)(param_1 + 0x48);
  }
  FUN_180131640(&DAT_180af30dc,puVar13);
  puVar13 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x28) != (undefined1 *)0x0) {
    puVar13 = *(undefined1 **)(param_1 + 0x28);
  }
  FUN_180131640(&DAT_180af30dc,puVar13);
  local_158 = _DAT_180b285c0;
  puStack_150 = (undefined *)_UNK_180b285c8;
  FUN_180131700(&local_158,&DAT_180ae914c);
  imgui_set_window_scroll_target();
  FUN_180131640("CPU FPS: %d",(int)dVar19);
  imgui_set_window_scroll_target();
  fVar21 = DAT_180b27474;
  FUN_180131640(" ms: %f",(double)(DAT_180b27474 / fVar20));
  imgui_set_window_scroll_target();
  FUN_180131640(" Average: %.2f",*(undefined8 *)(param_1 + 0xb8));
  local_158 = _DAT_180b285d0;
  puStack_150 = (undefined *)_UNK_180b285d8;
  FUN_180131700(&local_158,&DAT_180ae914c);
  imgui_set_window_scroll_target();
  FUN_180131640("GPU FPS: %d",(int)dVar2);
  imgui_set_window_scroll_target();
  FUN_180131640(" ms: %f",(double)(fVar21 / fVar24));
  imgui_set_window_scroll_target();
  FUN_180131640(" Average: %.2f",*(undefined8 *)(param_1 + 0xc0));
  if (0x14 < iVar8) {
    local_158 = &DAT_180aea13c;
    puStack_150 = &DAT_180aea138;
    iVar9 = 0;
    if (99 < iVar8) {
      iVar9 = iVar8 + -100;
    }
    lVar16 = (longlong)iVar9;
    lVar4 = *(longlong *)(param_1 + 0x68);
    local_108 = lVar4 + lVar16 * 4;
    lVar5 = *(longlong *)(param_1 + 0x88);
    local_100 = lVar5 + lVar16 * 4;
    local_f0 = _DAT_180b28200;
    uStack_e8 = _UNK_180b28208;
    local_e0 = _DAT_180b28240;
    uStack_d8 = _UNK_180b28248;
    fVar21 = fVar20;
    if (*(float *)(param_1 + 200) <= fVar20) {
      fVar21 = *(float *)(param_1 + 200);
    }
    *(float *)(param_1 + 200) = fVar21;
    fVar21 = *(float *)(param_1 + 0xd0);
    if (fVar24 <= *(float *)(param_1 + 0xd0)) {
      fVar21 = fVar24;
    }
    *(float *)(param_1 + 0xd0) = fVar21;
    if (fVar20 <= *(float *)(param_1 + 0xcc)) {
      fVar20 = *(float *)(param_1 + 0xcc);
    }
    *(float *)(param_1 + 0xcc) = fVar20;
    fVar20 = *(float *)(param_1 + 0xd4);
    if (*(float *)(param_1 + 0xd4) <= fVar24) {
      fVar20 = fVar24;
    }
    *(float *)(param_1 + 0xd4) = fVar20;
    lVar15 = (longlong)iVar18;
    fVar21 = DAT_180b26734;
    fVar20 = DAT_180b27598;
    if (lVar16 < lVar15) {
      if (3 < lVar15 - lVar16) {
        pfVar11 = (float *)(lVar4 + 8 + lVar16 * 4);
        lVar12 = lVar5 - lVar4;
        lVar14 = ((lVar15 - lVar16) - 4U >> 2) + 1;
        lVar16 = lVar16 + lVar14 * 4;
        do {
          fVar24 = *(float *)(lVar12 + -8 + (longlong)pfVar11);
          fVar25 = pfVar11[-2];
          fVar22 = fVar25;
          if (fVar25 <= fVar24) {
            fVar22 = fVar24;
          }
          if (fVar22 <= fVar21) {
            fVar22 = fVar21;
          }
          if (fVar24 <= fVar25) {
            fVar25 = fVar24;
          }
          if (fVar20 <= fVar25) {
            fVar25 = fVar20;
          }
          fVar24 = *(float *)((longlong)pfVar11 + lVar12 + -4);
          fVar20 = pfVar11[-1];
          fVar21 = fVar24;
          if (fVar24 <= fVar20) {
            fVar21 = fVar20;
          }
          if (fVar22 < fVar21) {
            fVar22 = fVar21;
          }
          if (fVar20 <= fVar24) {
            fVar24 = fVar20;
          }
          if (fVar24 < fVar25) {
            fVar25 = fVar24;
          }
          fVar24 = *(float *)(lVar12 + (longlong)pfVar11);
          fVar20 = *pfVar11;
          fVar21 = fVar24;
          if (fVar24 <= fVar20) {
            fVar21 = fVar20;
          }
          if (fVar22 < fVar21) {
            fVar22 = fVar21;
          }
          if (fVar20 <= fVar24) {
            fVar24 = fVar20;
          }
          if (fVar24 < fVar25) {
            fVar25 = fVar24;
          }
          fVar1 = *(float *)(lVar12 + 4 + (longlong)pfVar11);
          fVar20 = pfVar11[1];
          fVar24 = fVar1;
          if (fVar1 <= fVar20) {
            fVar24 = fVar20;
          }
          fVar21 = fVar22;
          if (fVar22 < fVar24) {
            fVar21 = fVar24;
          }
          if (fVar20 <= fVar1) {
            fVar1 = fVar20;
          }
          fVar20 = fVar25;
          if (fVar1 < fVar25) {
            fVar20 = fVar1;
          }
          pfVar11 = pfVar11 + 4;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      if (lVar16 < lVar15) {
        pfVar11 = (float *)(lVar5 + lVar16 * 4);
        lVar15 = lVar15 - lVar16;
        fVar24 = fVar21;
        do {
          fVar25 = *pfVar11;
          fVar22 = *(float *)((longlong)pfVar11 + (lVar4 - lVar5));
          fVar21 = fVar22;
          if (fVar22 <= fVar25) {
            fVar21 = fVar25;
          }
          if (fVar21 <= fVar24) {
            fVar21 = fVar24;
          }
          if (fVar25 <= fVar22) {
            fVar22 = fVar25;
          }
          if (fVar22 < fVar20) {
            fVar20 = fVar22;
          }
          pfVar11 = pfVar11 + 1;
          lVar15 = lVar15 + -1;
          fVar24 = fVar21;
        } while (lVar15 != 0);
      }
    }
    fVar26 = fVar26 - DAT_180b272e0;
    fVar27 = fVar27 - DAT_180b273a8;
    fVar24 = fVar21 + fVar23;
    fVar23 = fVar20 - fVar23;
    iVar9 = 100;
    if (iVar8 < 100) {
      iVar9 = iVar18;
    }
    uVar17 = CONCAT44(fVar27,fVar26);
    puVar28 = &local_f0;
    gui_draw_name_value_list(uVar17,fVar20,2,&local_158,puVar28,&LAB_180233f60,&local_108,iVar9,fVar23,fVar24,
                  uVar17);
    lVar4 = DAT_180d95e30;
    uVar30 = (undefined4)((ulonglong)puVar28 >> 0x20);
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    lVar16 = *(longlong *)(lVar4 + 0x1af8);
    fVar25 = *(float *)(lVar16 + 0x104) - DAT_180b271b8;
    *(undefined1 *)(lVar16 + 0xb1) = 1;
    fVar20 = *(float *)(*(longlong *)(lVar4 + 0x1af8) + 0x100);
    local_128 = rglVarString::vftable;
    local_110 = 0;
    local_120 = 0;
    local_118 = 0;
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (undefined1 *)0x0;
    local_138 = 0;
    FUN_180723470(&local_128,&DAT_180adebe8,(int)fVar21 + 2);
    fVar21 = fVar23;
    if (fVar23 <= 0.0) {
      fVar21 = 0.0;
    }
    FUN_180723470(&local_148,&DAT_180adebe8,(int)fVar21);
    lVar16 = DAT_180d95e30;
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
    local_158 = _DAT_180b27fb0;
    puStack_150 = (undefined *)_UNK_180b27fb8;
    uVar10 = color_pack_u32(&local_158);
    local_resc = (fVar25 - fVar27) - DAT_180b271e0;
    fVar26 = fVar20 + fVar26;
    fVar21 = fVar26 - DAT_180b2721c;
    local_res8 = fVar21;
    FUN_1802d60c0(uVar17,&local_res8,uVar10);
    lVar16 = DAT_180d95e30;
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
    puVar13 = &DAT_180a6d643;
    if (local_140 != (undefined1 *)0x0) {
      puVar13 = local_140;
    }
    local_158 = _DAT_180b27fb0;
    puStack_150 = (undefined *)_UNK_180b27fb8;
    uVar10 = color_pack_u32(&local_158);
    local_resc = fVar25 - DAT_180b271e0;
    local_res8 = fVar21;
    FUN_1802d60c0(uVar17,&local_res8,uVar10,puVar13);
    lVar16 = DAT_180d95e30;
    fVar21 = DAT_180b26e1c;
    if ((DAT_180b27310 < fVar24) && (fVar23 < DAT_180b27310)) {
      fVar22 = fVar25 - (DAT_180b27310 / fVar24) * fVar27;
      *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
      uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
      local_158 = _DAT_180b283f0;
      puStack_150 = (undefined *)_DAT_180b283f8;
      local_res10 = fVar20;
      local_res14 = fVar22;
      uVar10 = color_pack_u32(&local_158);
      uVar29 = CONCAT44(uVar30,fVar21);
      local_res8 = fVar26;
      local_resc = fVar22;
      FUN_1802d5ac0(uVar17,&local_res10,&local_res8,uVar10,uVar29);
      uVar30 = (undefined4)((ulonglong)uVar29 >> 0x20);
    }
    lVar16 = DAT_180d95e30;
    if ((DAT_180b27354 < fVar24) && (fVar23 < DAT_180b27354)) {
      fVar22 = fVar25 - (DAT_180b27354 / fVar24) * fVar27;
      *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
      uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
      local_158 = _DAT_180b283f0;
      puStack_150 = (undefined *)_DAT_180b283f8;
      local_res10 = fVar20;
      local_res14 = fVar22;
      uVar10 = color_pack_u32(&local_158);
      uVar29 = CONCAT44(uVar30,fVar21);
      local_res8 = fVar26;
      local_resc = fVar22;
      FUN_1802d5ac0(uVar17,&local_res10,&local_res8,uVar10,uVar29);
      uVar30 = (undefined4)((ulonglong)uVar29 >> 0x20);
    }
    lVar16 = DAT_180d95e30;
    if ((DAT_180b273c8 < fVar24) && (fVar23 < DAT_180b273c8)) {
      fVar23 = fVar25 - (fVar21 / fVar24) * DAT_180b273c8 * fVar27;
      *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
      uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
      local_158 = _DAT_180b283f0;
      puStack_150 = (undefined *)_DAT_180b283f8;
      local_res10 = fVar20;
      local_res14 = fVar23;
      uVar10 = color_pack_u32(&local_158);
      uVar29 = CONCAT44(uVar30,fVar21);
      local_res8 = fVar26;
      local_resc = fVar23;
      FUN_1802d5ac0(uVar17,&local_res10,&local_res8,uVar10,uVar29);
      lVar16 = DAT_180d95e30;
      uVar30 = (undefined4)((ulonglong)uVar29 >> 0x20);
      if (DAT_180b27408 < fVar24) {
        fVar25 = fVar25 - (fVar21 / fVar24) * DAT_180b27408 * fVar27;
        *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
        uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
        local_158 = _DAT_180b283f0;
        puStack_150 = (undefined *)_DAT_180b283f8;
        local_res10 = fVar20;
        local_res14 = fVar25;
        uVar10 = color_pack_u32(&local_158);
        local_res8 = fVar26;
        local_resc = fVar25;
        FUN_1802d5ac0(uVar17,&local_res10,&local_res8,uVar10,CONCAT44(uVar30,fVar21));
      }
    }
    local_148 = rglVarString::vftable;
    if (local_140 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_140 = (undefined1 *)0x0;
    local_130 = local_130 & 0xffffffff00000000;
    local_148 = rglString_base::vftable;
    local_128 = rglVarString::vftable;
    if (local_120 != 0) {
      FUN_18074b280();
    }
    local_120 = 0;
    local_110 = local_110 & 0xffffffff00000000;
    local_128 = rglString_base::vftable;
  }
  imgui_end_window();
  DAT_180d95e30 = uVar7;
  iVar8 = _Mtx_unlock(&DAT_180da0610);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  return;
}




// Function: benchmark_summary_present
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180233f70. Inferred rename for mod_0029 function.
/* benchmark_summary_present @ 0x180233f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void benchmark_summary_present(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_res8;
  float local_res10;
  float local_res14;
  undefined8 local_res18;
  undefined4 uVar18;
  undefined8 uVar17;
  undefined1 *puVar19;
  longlong *plVar20;
  undefined4 uVar21;
  float fVar22;
  longlong local_110;
  longlong local_108;
  undefined *local_100;
  undefined *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  
  plVar20 = (longlong *)*DAT_180d91de0;
  iVar7 = _Mtx_lock(&DAT_180da0610);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  uVar5 = DAT_180d95e30;
  local_res18 = DAT_180d95e30;
  lVar2 = *plVar20;
  fVar16 = *(float *)(DAT_180d91dd0 + 0x17fc) * DAT_180b26c6c;
  fVar15 = *(float *)(DAT_180d91dd0 + 0x1800) * DAT_180b26c6c;
  puVar3 = (undefined4 *)**(undefined8 **)(lVar2 + 0x1c70);
  fVar12 = (float)puVar3[5] * DAT_180b26c6c;
  fVar11 = (float)puVar3[3];
  DAT_180d95e30 = lVar2;
  *(float *)(lVar2 + 0x1bf4) = (float)puVar3[4] * DAT_180b26c6c + (float)puVar3[2];
  *(float *)(lVar2 + 0x1bf8) = fVar12 + fVar11;
  *(undefined4 *)(lVar2 + 0x1bfc) = 0x3f000000;
  *(undefined4 *)(lVar2 + 0x1c00) = 0x3f000000;
  *(undefined4 *)(lVar2 + 0x1bd0) = 1;
  *(undefined1 *)(lVar2 + 0x1c14) = 1;
  uVar18 = *puVar3;
  *(undefined4 *)(lVar2 + 0x1bec) = 1;
  *(undefined4 *)(lVar2 + 0x1c3c) = uVar18;
  fVar11 = fVar15 + DAT_180b27294;
  *(float *)(lVar2 + 0x1c04) = fVar16;
  *(float *)(lVar2 + 0x1c08) = fVar11;
  *(undefined4 *)(lVar2 + 0x1bd4) = 1;
  *(undefined4 *)(lVar2 + 0x1c38) = 0x3f19999a;
  *(undefined4 *)(lVar2 + 0x1be8) = 1;
  imgui_render_window_buttons("Benchmark Summary",0,7);
  local_100 = &DAT_180aea13c;
  local_f8 = &DAT_180aea138;
  local_110 = *(longlong *)(param_1 + 0x68) + 0x50;
  local_108 = *(longlong *)(param_1 + 0x88) + 0x50;
  local_e0 = _DAT_180b28200;
  uStack_d8 = _UNK_180b28208;
  local_d0 = _DAT_180b28240;
  uStack_cc = _UNK_180b28244;
  uStack_c8 = _UNK_180b28248;
  uStack_c4 = _UNK_180b2824c;
  puVar19 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar19 = *(undefined1 **)(param_1 + 8);
  }
  FUN_180131640(&DAT_180af30dc,puVar19);
  puVar19 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x48) != (undefined1 *)0x0) {
    puVar19 = *(undefined1 **)(param_1 + 0x48);
  }
  FUN_180131640(&DAT_180af30dc,puVar19);
  puVar19 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x28) != (undefined1 *)0x0) {
    puVar19 = *(undefined1 **)(param_1 + 0x28);
  }
  FUN_180131640(&DAT_180af30dc,puVar19);
  local_f0 = _DAT_180b285c0;
  uStack_e8 = _UNK_180b285c8;
  FUN_180131700(&local_f0,&DAT_180ae914c);
  imgui_set_window_scroll_target();
  FUN_180131640("CPU Average FPS: %f",*(undefined8 *)(param_1 + 0xb8));
  imgui_set_window_scroll_target();
  FUN_180131640("- Max FPS: %d",(int)*(float *)(param_1 + 0xcc));
  imgui_set_window_scroll_target();
  imgui_set_window_scroll_target();
  FUN_180131640("- Min FPS: %d",(int)*(float *)(param_1 + 200));
  imgui_set_window_scroll_target();
  FUN_180131640("- Average of the lowest 1%% fps values: %f",*(undefined8 *)(param_1 + 0xa8));
  local_f0 = _DAT_180b285d0;
  uStack_e8 = _UNK_180b285d8;
  FUN_180131700(&local_f0,&DAT_180ae914c);
  imgui_set_window_scroll_target();
  FUN_180131640("GPU Average FPS: %f",*(undefined8 *)(param_1 + 0xc0));
  imgui_set_window_scroll_target();
  FUN_180131640("- Max FPS: %d",(int)*(float *)(param_1 + 0xd4));
  imgui_set_window_scroll_target();
  FUN_180131640("- Min FPS: %d",(int)*(float *)(param_1 + 0xd0));
  imgui_set_window_scroll_target();
  FUN_180131640("- Average of the lowest 1%% fps values: %f",*(undefined8 *)(param_1 + 0xb0));
  imgui_set_window_scroll_target();
  FUN_1801336a0("Write to File",param_1 + 0xda);
  imgui_set_window_scroll_target();
  local_res8 = 0;
  cVar6 = FUN_180131d20(&DAT_180af31b8,&local_res8,0);
  if (cVar6 != '\0') {
    *(undefined1 *)(param_1 + 0xd8) = 1;
  }
  fVar11 = DAT_180b271b8;
  fVar12 = *(float *)(param_1 + 0xcc);
  if (*(float *)(param_1 + 0xcc) <= *(float *)(param_1 + 0xd4)) {
    fVar12 = *(float *)(param_1 + 0xd4);
  }
  fVar12 = fVar12 + DAT_180b271b8;
  fVar16 = fVar16 - _DAT_180b2729c;
  fVar15 = fVar15 - DAT_180b273a4;
  iVar7 = (int)(*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 2) + -0x14;
  uVar10 = CONCAT44(fVar15,fVar16);
  uVar21 = 0;
  plVar20 = &local_110;
  puVar19 = &LAB_180233f60;
  uVar18 = (undefined4)((ulonglong)&local_e0 >> 0x20);
  fVar22 = fVar12;
  gui_draw_name_value_list();
  lVar2 = DAT_180d95e30;
  fVar13 = DAT_180b27310;
  if (DAT_180b27310 < fVar12) {
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    fVar11 = *(float *)(*(longlong *)(lVar2 + 0x1af8) + 0x104) - fVar11;
    *(undefined1 *)(*(longlong *)(lVar2 + 0x1af8) + 0xb1) = 1;
    fVar4 = DAT_180b26e1c;
    fVar1 = *(float *)(*(longlong *)(lVar2 + 0x1af8) + 0x100);
    fVar14 = DAT_180b26e1c / fVar12;
    fVar13 = fVar11 - fVar14 * fVar13 * fVar15;
    *(undefined1 *)(*(longlong *)(lVar2 + 0x1af8) + 0xb1) = 1;
    uVar9 = *(undefined8 *)(*(longlong *)(lVar2 + 0x1af8) + 0x2e8);
    local_f0 = _DAT_180b283f0;
    uStack_e8 = _DAT_180b283f8;
    local_res10 = fVar1;
    local_res14 = fVar13;
    uVar8 = color_pack_u32(&local_f0);
    fVar16 = fVar1 + fVar16;
    local_res8 = CONCAT44(fVar13,fVar16);
    uVar17 = CONCAT44(uVar18,fVar4);
    FUN_1802d5ac0(uVar9,&local_res10,&local_res8,uVar8,uVar17,puVar19,plVar20,iVar7,uVar21,fVar22,
                  uVar10);
    lVar2 = DAT_180d95e30;
    uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if (DAT_180b27354 < fVar12) {
      fVar13 = fVar11 - fVar14 * DAT_180b27354 * fVar15;
      *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
      uVar9 = *(undefined8 *)(*(longlong *)(lVar2 + 0x1af8) + 0x2e8);
      local_f0 = _DAT_180b283f0;
      uStack_e8 = _DAT_180b283f8;
      local_res10 = fVar1;
      local_res14 = fVar13;
      uVar8 = color_pack_u32(&local_f0);
      local_res8 = CONCAT44(fVar13,fVar16);
      uVar17 = CONCAT44(uVar18,fVar4);
      FUN_1802d5ac0(uVar9,&local_res10,&local_res8,uVar8,uVar17,puVar19,plVar20,iVar7,uVar21,fVar22,
                    uVar10);
      lVar2 = DAT_180d95e30;
      uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
      if (DAT_180b273c8 < fVar12) {
        fVar13 = fVar11 - fVar14 * DAT_180b273c8 * fVar15;
        *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
        uVar10 = *(undefined8 *)(*(longlong *)(lVar2 + 0x1af8) + 0x2e8);
        local_f0 = _DAT_180b283f0;
        uStack_e8 = _DAT_180b283f8;
        local_res10 = fVar1;
        local_res14 = fVar13;
        uVar21 = color_pack_u32(&local_f0);
        local_res8 = CONCAT44(fVar13,fVar16);
        uVar9 = CONCAT44(uVar18,fVar4);
        FUN_1802d5ac0(uVar10,&local_res10,&local_res8,uVar21,uVar9);
        lVar2 = DAT_180d95e30;
        uVar18 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if (DAT_180b27408 < fVar12) {
          fVar11 = fVar11 - fVar14 * DAT_180b27408 * fVar15;
          *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
          uVar10 = *(undefined8 *)(*(longlong *)(lVar2 + 0x1af8) + 0x2e8);
          local_f0 = _DAT_180b283f0;
          uStack_e8 = _DAT_180b283f8;
          local_res10 = fVar1;
          local_res14 = fVar11;
          uVar21 = color_pack_u32(&local_f0);
          local_res8 = CONCAT44(fVar11,fVar16);
          FUN_1802d5ac0(uVar10,&local_res10,&local_res8,uVar21,CONCAT44(uVar18,fVar4));
        }
      }
    }
  }
  imgui_end_window();
  DAT_180d95e30 = uVar5;
  iVar7 = _Mtx_unlock(&DAT_180da0610);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  return;
}




// Function: graphics_settings_ui
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180234720. Inferred rename for mod_0029 function.
/* graphics_settings_ui @ 0x180234720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180234e22) */
/* WARNING: Removing unreachable block (ram,0x000180234e28) */

void graphics_settings_ui(undefined8 param_1,int param_2,undefined ***param_3)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  void *pvVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  ulonglong uVar15;
  undefined **ppuVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined **ppuVar23;
  undefined1 *puVar24;
  undefined **ppuVar25;
  longlong lVar26;
  char *pcVar27;
  size_t _Size;
  longlong lVar28;
  undefined **ppuVar29;
  longlong lVar30;
  char *pcVar31;
  uint uVar32;
  int iVar33;
  double dVar34;
  double dVar35;
  float fVar36;
  undefined1 auStack_228 [32];
  undefined1 local_208;
  undefined **local_1f8;
  undefined1 *local_1f0;
  uint local_1e8;
  ulonglong local_1e0;
  undefined1 local_1d8;
  uint local_1d4;
  undefined **local_1d0;
  undefined **ppuStack_1c8;
  undefined8 local_1c0;
  ulonglong local_1b8;
  undefined **local_1b0;
  undefined1 *local_1a8;
  uint local_1a0;
  uint local_198;
  undefined4 local_194;
  int local_190;
  undefined **local_188;
  void *local_180;
  uint local_178;
  undefined8 local_170;
  undefined **local_168;
  undefined1 *local_160;
  uint local_158;
  undefined8 local_150;
  undefined **local_148;
  undefined4 *local_140;
  undefined4 local_138;
  ulonglong local_130;
  undefined ***local_128;
  longlong local_120;
  undefined8 local_118;
  undefined ***local_110;
  undefined **local_108 [22];
  ulonglong local_58;
  
  lVar28 = DAT_180d95ec8;
  local_118 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_228;
  uVar15 = 0;
  uVar20 = 0;
  local_1d4 = 0;
  local_120 = DAT_180d95ec8;
  local_128 = param_3;
  local_110 = param_3;
  if (param_2 == 1) {
    puVar18 = *(undefined1 **)
               ((longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + 0x18 +
               *(longlong *)(DAT_180d91cf8 + 0x1d20));
    puVar24 = &DAT_180a6d643;
    if (puVar18 != (undefined1 *)0x0) {
      puVar24 = puVar18;
    }
    (**(code **)(*(longlong *)(DAT_180d95ec8 + 0x20) + 0x10))(DAT_180d95ec8 + 0x20,puVar24);
    lVar12 = FUN_18071efc0(local_108);
    puVar18 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
      puVar18 = *(undefined1 **)(lVar12 + 8);
    }
    (**(code **)(*(longlong *)(lVar28 + 0x40) + 0x10))(lVar28 + 0x40,puVar18);
    local_128 = local_108;
    local_108[0] = rglString_base::vftable;
    FUN_180723e70(lVar28 + 0x40);
    *(undefined4 *)(lVar28 + 0xd0) = 0x7f7fffff;
    *(undefined4 *)(lVar28 + 200) = 0x7f7fffff;
    *(undefined4 *)(lVar28 + 0xd4) = 0x800000;
    *(undefined4 *)(lVar28 + 0xcc) = 0x800000;
    *(undefined1 *)(lVar28 + 0xd8) = 0;
    *(undefined8 *)(lVar28 + 0x70) = *(undefined8 *)(lVar28 + 0x68);
    *(undefined8 *)(lVar28 + 0x90) = *(undefined8 *)(lVar28 + 0x88);
    *(undefined8 *)(lVar28 + 0xc0) = 0;
    *(undefined8 *)(lVar28 + 0xb8) = 0;
    *(undefined4 *)(lVar28 + 0x60) = 1;
    if ((*(int *)(param_3 + 2) != 0) && (*(char *)param_3[1] == '#')) {
      *(undefined1 *)(lVar28 + 0xd9) = 1;
      FUN_180723dd0(param_3);
    }
    FUN_180722f70(lVar28,param_3);
    goto LAB_1802361ff;
  }
  uVar21 = 0;
  if (param_2 == 2) {
    local_1d0 = (undefined **)0x0;
    ppuStack_1c8 = (undefined **)0x0;
    local_1c0 = 0;
    local_1b8 = CONCAT44(local_1b8._4_4_,3);
    vector_uint32_resize(&local_1d0,
                  *(longlong *)(DAT_180d95ec8 + 0x70) - *(longlong *)(DAT_180d95ec8 + 0x68) >> 2);
    lVar12 = *(longlong *)(lVar28 + 0x70);
    ppuVar16 = local_1d0;
    ppuVar29 = ppuStack_1c8;
    for (lVar26 = *(longlong *)(lVar28 + 0x68); local_1d0 = ppuVar16, ppuStack_1c8 = ppuVar29,
        lVar26 != lVar12; lVar26 = lVar26 + 4) {
      vector_push_uint(&local_1d0,lVar26);
      ppuVar16 = local_1d0;
      ppuVar29 = ppuStack_1c8;
    }
    if (ppuVar16 != ppuVar29) {
      lVar26 = (longlong)ppuVar29 - (longlong)ppuVar16 >> 2;
      uVar22 = uVar15;
      for (lVar12 = lVar26; lVar12 != 0; lVar12 = lVar12 >> 1) {
        uVar20 = (int)uVar22 + 1;
        uVar22 = (ulonglong)uVar20;
      }
      unclassified_proc_180236cf0(ppuVar16,ppuVar29,(longlong)(int)(uVar20 - 1) * 2,local_1d8);
      if (lVar26 < 0x1d) {
        insertion_sort_float(ppuVar16,ppuVar29);
      }
      else {
        ppuVar25 = ppuVar16 + 0xe;
        insertion_sort_float(ppuVar16);
        for (; ppuVar25 != ppuVar29; ppuVar25 = (undefined **)((longlong)ppuVar25 + 4)) {
          fVar1 = *(float *)ppuVar25;
          fVar36 = *(float *)((longlong)ppuVar25 + -4);
          ppuVar13 = (undefined **)((longlong)ppuVar25 + -4);
          ppuVar16 = ppuVar25;
          while (ppuVar23 = ppuVar13, fVar1 < fVar36) {
            *(float *)ppuVar16 = fVar36;
            ppuVar13 = (undefined **)((longlong)ppuVar23 + -4);
            fVar36 = *(float *)ppuVar13;
            ppuVar16 = ppuVar23;
          }
          *(float *)ppuVar16 = fVar1;
        }
      }
    }
    *(undefined8 *)(lVar28 + 0xa8) = 0;
    fVar1 = DAT_180b26e1c;
    uVar22 = (longlong)ppuStack_1c8 - (longlong)local_1d0 >> 2;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar22;
    lVar12 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar3,8);
    iVar9 = (int)((uVar22 - lVar12 >> 1) + lVar12 >> 6);
    lVar12 = (longlong)iVar9;
    dVar35 = 0.0;
    dVar34 = 0.0;
    uVar22 = uVar15;
    if (3 < lVar12) {
      fVar36 = DAT_180b26e1c / (float)iVar9;
      ppuVar16 = local_1d0 + 1;
      lVar26 = (lVar12 - 4U >> 2) + 1;
      uVar22 = lVar26 * 4;
      do {
        dVar34 = (double)(fVar36 * *(float *)(ppuVar16 + -1)) + dVar34;
        *(double *)(lVar28 + 0xa8) = dVar34;
        dVar34 = (double)(fVar36 * *(float *)((longlong)ppuVar16 + -4)) + dVar34;
        *(double *)(lVar28 + 0xa8) = dVar34;
        dVar34 = (double)(fVar36 * *(float *)ppuVar16) + dVar34;
        *(double *)(lVar28 + 0xa8) = dVar34;
        dVar34 = dVar34 + (double)(fVar36 * *(float *)((longlong)ppuVar16 + 4));
        *(double *)(lVar28 + 0xa8) = dVar34;
        ppuVar16 = ppuVar16 + 2;
        lVar26 = lVar26 + -1;
      } while (lVar26 != 0);
    }
    if ((longlong)uVar22 < lVar12) {
      do {
        dVar34 = dVar34 + (double)((fVar1 / (float)iVar9) *
                                  *(float *)((longlong)local_1d0 + uVar22 * 4));
        *(double *)(lVar28 + 0xa8) = dVar34;
        uVar22 = uVar22 + 1;
      } while ((longlong)uVar22 < lVar12);
    }
    lVar12 = *(longlong *)(lVar28 + 0x90);
    ppuVar16 = local_1d0;
    ppuVar29 = local_1d0;
    for (lVar26 = *(longlong *)(lVar28 + 0x88); local_1d0 = ppuVar29, ppuStack_1c8 = ppuVar16,
        lVar26 != lVar12; lVar26 = lVar26 + 4) {
      vector_push_uint(&local_1d0,lVar26);
      ppuVar16 = ppuStack_1c8;
      ppuVar29 = local_1d0;
    }
    if (ppuVar29 != ppuVar16) {
      lVar26 = (longlong)ppuVar16 - (longlong)ppuVar29 >> 2;
      uVar22 = uVar15;
      for (lVar12 = lVar26; lVar12 != 0; lVar12 = lVar12 >> 1) {
        uVar21 = (int)uVar22 + 1;
        uVar22 = (ulonglong)uVar21;
      }
      unclassified_proc_180236cf0(ppuVar29,ppuVar16,(longlong)(int)(uVar21 - 1) * 2,local_1d8);
      ppuVar25 = ppuVar29;
      if (lVar26 < 0x1d) {
        while (ppuVar25 = (undefined **)((longlong)ppuVar25 + 4), ppuVar25 != ppuVar16) {
          fVar36 = *(float *)ppuVar25;
          ppuVar13 = ppuVar25;
          ppuVar23 = ppuVar25;
          while (ppuVar23 != ppuVar29) {
            ppuVar23 = (undefined **)((longlong)ppuVar23 + -4);
            if (*(float *)ppuVar23 <= fVar36) break;
            *(float *)ppuVar13 = *(float *)ppuVar23;
            ppuVar13 = (undefined **)((longlong)ppuVar13 + -4);
          }
          *(float *)ppuVar13 = fVar36;
        }
      }
      else {
        ppuVar25 = ppuVar29 + 0xe;
        ppuVar13 = ppuVar29;
        if (ppuVar29 != ppuVar25) {
          while (ppuVar13 = (undefined **)((longlong)ppuVar13 + 4), ppuVar13 != ppuVar25) {
            fVar36 = *(float *)ppuVar13;
            ppuVar23 = ppuVar13;
            ppuVar14 = ppuVar13;
            while (ppuVar14 != ppuVar29) {
              ppuVar14 = (undefined **)((longlong)ppuVar14 + -4);
              if (*(float *)ppuVar14 <= fVar36) break;
              *(float *)ppuVar23 = *(float *)ppuVar14;
              ppuVar23 = (undefined **)((longlong)ppuVar23 + -4);
            }
            *(float *)ppuVar23 = fVar36;
          }
        }
        for (; ppuVar25 != ppuVar16; ppuVar25 = (undefined **)((longlong)ppuVar25 + 4)) {
          fVar36 = *(float *)ppuVar25;
          fVar2 = *(float *)((longlong)ppuVar25 + -4);
          ppuVar13 = (undefined **)((longlong)ppuVar25 + -4);
          ppuVar29 = ppuVar25;
          while (ppuVar23 = ppuVar13, fVar36 < fVar2) {
            *(float *)ppuVar29 = fVar2;
            ppuVar13 = (undefined **)((longlong)ppuVar23 + -4);
            fVar2 = *(float *)ppuVar13;
            ppuVar29 = ppuVar23;
          }
          *(float *)ppuVar29 = fVar36;
        }
      }
    }
    *(undefined8 *)(lVar28 + 0xb0) = 0;
    uVar22 = (longlong)ppuStack_1c8 - (longlong)local_1d0 >> 2;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar22;
    lVar12 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar4,8);
    iVar9 = (int)((uVar22 - lVar12 >> 1) + lVar12 >> 6);
    lVar12 = (longlong)iVar9;
    if (3 < lVar12) {
      fVar36 = fVar1 / (float)iVar9;
      ppuVar16 = local_1d0 + 1;
      lVar26 = (lVar12 - 4U >> 2) + 1;
      uVar15 = lVar26 * 4;
      dVar35 = 0.0;
      do {
        dVar35 = (double)(fVar36 * *(float *)(ppuVar16 + -1)) + dVar35;
        *(double *)(lVar28 + 0xb0) = dVar35;
        dVar35 = (double)(fVar36 * *(float *)((longlong)ppuVar16 + -4)) + dVar35;
        *(double *)(lVar28 + 0xb0) = dVar35;
        dVar35 = (double)(fVar36 * *(float *)ppuVar16) + dVar35;
        *(double *)(lVar28 + 0xb0) = dVar35;
        dVar35 = dVar35 + (double)(fVar36 * *(float *)((longlong)ppuVar16 + 4));
        *(double *)(lVar28 + 0xb0) = dVar35;
        ppuVar16 = ppuVar16 + 2;
        lVar26 = lVar26 + -1;
      } while (lVar26 != 0);
    }
    if ((longlong)uVar15 < lVar12) {
      do {
        dVar35 = dVar35 + (double)((fVar1 / (float)iVar9) *
                                  *(float *)((longlong)local_1d0 + uVar15 * 4));
        *(double *)(lVar28 + 0xb0) = dVar35;
        uVar15 = uVar15 + 1;
      } while ((longlong)uVar15 < lVar12);
    }
    *(undefined4 *)(lVar28 + 0x60) = 2;
    if (local_1d0 != (undefined **)0x0) {
      FUN_18074b280();
    }
    goto LAB_1802361ff;
  }
  if (*(int *)(DAT_180d95ec8 + 0x60) == 2) {
    if (param_2 == 0) {
      if (*(char *)(DAT_180d95ec8 + 0xda) == '\0') goto LAB_180236180;
      local_1f8 = rglVarString::vftable;
      local_1e0 = 0;
      local_1f0 = (undefined1 *)0x0;
      local_1e8 = 0;
      ppuVar16 = param_3[1];
      cVar7 = *(char *)ppuVar16;
      uVar22 = uVar15;
      while (cVar7 != '\0') {
        if (*(char *)((longlong)ppuVar16 + uVar22) == ':') {
          *(char *)((longlong)ppuVar16 + uVar22) = ',';
          ppuVar16 = param_3[1];
        }
        uVar22 = uVar22 + 1;
        cVar7 = *(char *)((longlong)ppuVar16 + uVar22);
      }
      ppuVar29 = (undefined **)&DAT_180a6d643;
      if (ppuVar16 != (undefined **)0x0) {
        ppuVar29 = ppuVar16;
      }
      lVar12 = -1;
      do {
        lVar26 = lVar12;
        lVar12 = lVar26 + 1;
      } while (*(char *)((longlong)ppuVar29 + lVar12) != '\0');
      uVar20 = (uint)lVar12;
      if (0 < (int)uVar20) {
        if (uVar20 != 0) {
          iVar9 = uVar20 + 1;
          if (iVar9 < 0x10) {
            iVar9 = 0x10;
          }
          local_1f0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
          *local_1f0 = 0;
          uVar8 = FUN_18074b310(local_1f0);
          local_1e0 = CONCAT44(local_1e0._4_4_,uVar8);
        }
        memcpy(local_1f0 + local_1e8,ppuVar29,(longlong)((int)lVar26 + 2));
        local_1e8 = uVar20;
      }
      iVar9 = unclassified_proc_180237880();
      pcVar27 = "Very Low";
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"\nAntialiasing Technique, %s\n",pcVar31);
      iVar9 = unclassified_proc_180237830();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Character Detail, %s\n",pcVar31);
      iVar9 = unclassified_proc_1802377e0();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Decal Quality, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0x5b0);
      iVar33 = 1;
      if (iVar9 == 0) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Enable Cloth Simulation, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0x690);
      if (iVar9 == 0) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Enable Flora Sway, %s\n",pcVar31);
      iVar9 = unclassified_proc_180237790();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Environment Detail, %s\n",pcVar31);
      lVar12 = DAT_180d91da8;
      iVar9 = FUN_18012f1d0(DAT_180d91da8);
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else {
        iVar9 = FUN_18012f1d0(lVar12);
        if (iVar9 == 1) {
          pcVar31 = "Low";
        }
        else {
          iVar9 = FUN_18012f1d0(lVar12);
          if (iVar9 == 2) {
            pcVar31 = "Medium";
          }
          else {
            iVar9 = FUN_18012f1d0(lVar12);
            if (iVar9 == 3) {
              pcVar31 = "High";
            }
            else {
              iVar9 = FUN_18012f1d0(lVar12);
              pcVar31 = "Custom";
              if (iVar9 == 4) {
                pcVar31 = "Very High";
              }
            }
          }
        }
      }
      FUN_180723470(&local_1f8,"Foliage Quality, %s\n",pcVar31);
      iVar9 = unclassified_proc_180237750();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Lighting Quality, %s\n",pcVar31);
      iVar9 = unclassified_proc_180237700();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Number of Ragdolls, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0x540);
      if (iVar9 == 0) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Occlusion Technique, %s\n",pcVar31);
      iVar9 = unclassified_proc_1802376c0();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Particle Detail, %s\n",pcVar31);
      iVar9 = unclassified_proc_180237680();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Particle Quality, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0x930);
      if (iVar9 < 1) {
        if (iVar9 != 0) {
          if (0 < iVar9) goto LAB_1802352e9;
          uVar20 = 5;
          if (iVar9 == 0) {
            uVar20 = uVar21;
          }
          goto LAB_1802352f8;
        }
        pcVar31 = "Very Low";
      }
      else {
LAB_1802352e9:
        uVar20 = 4;
LAB_1802352f8:
        pcVar31 = "Custom";
        if (uVar20 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Postfx Bloom, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0x1030);
      if (iVar9 == 0) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Postfx Chromatic Aberration, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0x8c0);
      if (iVar9 == 0) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Postfx Dof, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0xa10);
      if (iVar9 == 0) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Postfx Grain, %s\n",pcVar31);
      pcVar31 = "Custom";
      if (0 < *(int *)(DAT_180d91da8 + 0x10a0)) {
        pcVar31 = "Very High";
      }
      FUN_180723470(&local_1f8,"Postfx Hexagon Vignette, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0xf50);
      if (iVar9 == 0) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Postfx Lens Flares, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0xa80);
      if (iVar9 == 0) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Postfx Motion Blur, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0x7e0);
      if (iVar9 == 0) {
        pcVar31 = "Medium";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = 2;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Postfx SSR, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0x770);
      if (iVar9 == 0) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Postfx SSSSS, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0xfc0);
      if (iVar9 == 0) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Postfx Streaks, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0x9a0);
      if (iVar9 == 0) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 1) {
          iVar10 = 5;
          if (-1 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Postfx Sun shafts, %s\n",pcVar31);
      pcVar31 = "Custom";
      if (-1 < *(int *)(DAT_180d91da8 + 0x1110)) {
        pcVar31 = "Very High";
      }
      FUN_180723470(&local_1f8,"Postfx Vignette, %s\n",pcVar31);
      iVar9 = unclassified_proc_180237640();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Shader Quality, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0xd90);
      if (iVar9 < 1) {
        if (iVar9 != 0) {
          if (0 < iVar9) goto LAB_1802356ce;
          uVar20 = 5;
          if (iVar9 == 0) {
            uVar20 = uVar21;
          }
          goto LAB_1802356dd;
        }
        pcVar31 = "Very Low";
      }
      else {
LAB_1802356ce:
        uVar20 = 4;
LAB_1802356dd:
        pcVar31 = "Custom";
        if (uVar20 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Shadow map Filtering, %s\n",pcVar31);
      iVar9 = unclassified_proc_1802375f0();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Shadow map Resolution, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0xcb0);
      if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else {
        if (iVar9 < 2) {
          iVar10 = 5;
          if (0 < iVar9) {
            iVar10 = iVar33;
          }
        }
        else {
          iVar10 = 4;
        }
        pcVar31 = "Custom";
        if (iVar10 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Shadow map Type, %s\n",pcVar31);
      iVar9 = unclassified_proc_1802375b0();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Terrain Quality, %s\n",pcVar31);
      iVar9 = *(int *)(DAT_180d91da8 + 0xaf0);
      if (iVar9 == 0) {
        pcVar31 = "Medium";
      }
      else {
        if (iVar9 < 1) {
          iVar33 = 5;
          if (-1 < iVar9) {
            iVar33 = 2;
          }
        }
        else {
          iVar33 = 4;
        }
        pcVar31 = "Custom";
        if (iVar33 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Tesselation, %s\n",pcVar31);
      iVar9 = unclassified_proc_180237560();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Texture Budget, %s\n",pcVar31);
      iVar9 = unclassified_proc_180237510();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Texture Filtering, %s\n",pcVar31);
      iVar9 = unclassified_proc_1802374e0();
      if (iVar9 == 0) {
        pcVar31 = "Very Low";
      }
      else if (iVar9 == 1) {
        pcVar31 = "Low";
      }
      else if (iVar9 == 2) {
        pcVar31 = "Medium";
      }
      else if (iVar9 == 3) {
        pcVar31 = "High";
      }
      else {
        pcVar31 = "Custom";
        if (iVar9 == 4) {
          pcVar31 = "Very High";
        }
      }
      FUN_180723470(&local_1f8,"Texture Quality, %s\n",pcVar31);
      iVar9 = unclassified_proc_1802374b0();
      if (iVar9 != 0) {
        if (iVar9 == 1) {
          pcVar27 = "Low";
        }
        else if (iVar9 == 2) {
          pcVar27 = "Medium";
        }
        else if (iVar9 == 3) {
          pcVar27 = "High";
        }
        else {
          pcVar27 = "Custom";
          if (iVar9 == 4) {
            pcVar27 = "Very High";
          }
        }
      }
      FUN_180723470(&local_1f8,"Water Quality, %s\n",pcVar27);
      lVar12 = *(longlong *)(lVar28 + 0x70);
      lVar26 = *(longlong *)(lVar28 + 0x68);
      uVar20 = local_1e8 + 0x10;
      if (uVar20 != 0) {
        uVar21 = local_1e8 + 0x11;
        if (local_1f0 == (undefined1 *)0x0) {
          if ((int)uVar21 < 0x10) {
            uVar21 = 0x10;
          }
          local_1f0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
          *local_1f0 = 0;
        }
        else {
          if (uVar21 <= (uint)local_1e0) goto LAB_180235a24;
          local_208 = 0x13;
          local_1f0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_1f0,uVar21,0x10);
        }
        uVar8 = FUN_18074b310(local_1f0);
        local_1e0 = CONCAT44(local_1e0._4_4_,uVar8);
      }
LAB_180235a24:
      uVar5 = s_CPU_FPS_Values__180af3550._8_8_;
      pcVar27 = local_1f0 + local_1e8;
      *(undefined8 *)pcVar27 = s_CPU_FPS_Values__180af3550._0_8_;
      *(undefined8 *)(pcVar27 + 8) = uVar5;
      pcVar27[0x10] = s_CPU_FPS_Values__180af3550[0x10];
      iVar9 = (int)(lVar12 - lVar26 >> 2);
      lVar26 = (longlong)(iVar9 + -1);
      lVar12 = 0x14;
      local_1e8 = uVar20;
      if (0x14 < lVar26) {
        lVar30 = 0x14;
        do {
          FUN_1807238f0(&local_1f8,*(undefined4 *)(*(longlong *)(lVar28 + 0x68) + lVar30 * 4));
          uVar20 = local_1e8 + 1;
          if (uVar20 != 0) {
            uVar21 = local_1e8 + 2;
            if (local_1f0 == (undefined1 *)0x0) {
              if ((int)uVar21 < 0x10) {
                uVar21 = 0x10;
              }
              local_1f0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
              *local_1f0 = 0;
            }
            else {
              if (uVar21 <= (uint)local_1e0) goto LAB_180235ae1;
              local_208 = 0x13;
              local_1f0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_1f0,uVar21,0x10);
            }
            uVar8 = FUN_18074b310(local_1f0);
            local_1e0 = CONCAT44(local_1e0._4_4_,uVar8);
          }
LAB_180235ae1:
          *(undefined2 *)(local_1f0 + local_1e8) = DAT_180adf258;
          lVar30 = lVar30 + 1;
          local_1e8 = uVar20;
        } while (lVar30 < lVar26);
        uVar15 = (ulonglong)local_1d4;
      }
      FUN_1807238f0(&local_1f8,
                    *(undefined4 *)(*(longlong *)(lVar28 + 0x68) + -4 + (longlong)iVar9 * 4));
      uVar20 = local_1e8 + 0x11;
      if (uVar20 != 0) {
        uVar21 = local_1e8 + 0x12;
        if (local_1f0 == (undefined1 *)0x0) {
          if ((int)uVar21 < 0x10) {
            uVar21 = 0x10;
          }
          local_1f0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
          *local_1f0 = 0;
        }
        else {
          if (uVar21 <= (uint)local_1e0) goto LAB_180235b92;
          local_208 = 0x13;
          local_1f0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_1f0,uVar21,0x10);
        }
        uVar8 = FUN_18074b310(local_1f0);
        local_1e0 = CONCAT44(local_1e0._4_4_,uVar8);
      }
LAB_180235b92:
      uVar5 = s_GPU_FPS_Values__180af35a8._8_8_;
      pcVar27 = local_1f0 + local_1e8;
      *(undefined8 *)pcVar27 = s_GPU_FPS_Values__180af35a8._0_8_;
      *(undefined8 *)(pcVar27 + 8) = uVar5;
      *(undefined2 *)(pcVar27 + 0x10) = s_GPU_FPS_Values__180af35a8._16_2_;
      local_1e8 = uVar20;
      if (0x14 < lVar26) {
        do {
          FUN_1807238f0(&local_1f8,*(undefined4 *)(*(longlong *)(lVar28 + 0x88) + lVar12 * 4));
          uVar20 = local_1e8 + 1;
          if (uVar20 != 0) {
            uVar21 = local_1e8 + 2;
            if (local_1f0 == (undefined1 *)0x0) {
              if ((int)uVar21 < 0x10) {
                uVar21 = 0x10;
              }
              local_1f0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
              *local_1f0 = 0;
            }
            else {
              if (uVar21 <= (uint)local_1e0) goto LAB_180235c43;
              local_208 = 0x13;
              local_1f0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_1f0,uVar21,0x10);
            }
            uVar8 = FUN_18074b310(local_1f0);
            local_1e0 = CONCAT44(local_1e0._4_4_,uVar8);
          }
LAB_180235c43:
          *(undefined2 *)(local_1f0 + local_1e8) = DAT_180adf258;
          lVar12 = lVar12 + 1;
          local_1e8 = uVar20;
        } while (lVar12 < lVar26);
      }
      FUN_1807238f0(&local_1f8,
                    *(undefined4 *)(*(longlong *)(lVar28 + 0x88) + -4 + (longlong)iVar9 * 4));
      get_product_name(&local_1b0,L"Benchmark Results");
      uVar20 = local_1a0 + 6;
      if (uVar20 != 0) {
        uVar21 = local_1a0 + 7;
        if (local_1a8 == (undefined1 *)0x0) {
          if ((int)uVar21 < 0x10) {
            uVar21 = 0x10;
          }
          local_1a8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
          *local_1a8 = 0;
        }
        else {
          if (uVar21 <= local_198) goto LAB_180235cf4;
          local_208 = 0x13;
          local_1a8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_1a8,uVar21,0x10);
        }
        local_198 = FUN_18074b310(local_1a8);
      }
LAB_180235cf4:
      pcVar27 = local_1a8 + local_1a0;
      *(undefined4 *)pcVar27 = s_result_180af3598._0_4_;
      *(undefined2 *)(pcVar27 + 4) = s_result_180af3598._4_2_;
      pcVar27[6] = s_result_180af3598[6];
      local_148 = rglVarString::vftable;
      local_130 = 0;
      local_140 = (undefined4 *)0x0;
      local_138 = 0;
      local_1a0 = uVar20;
      puVar17 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar17 = 0;
      local_140 = puVar17;
      uVar8 = FUN_18074b310(puVar17);
      local_130 = CONCAT44(local_130._4_4_,uVar8);
      *puVar17 = DAT_180af35a0;
      *(undefined1 *)(puVar17 + 1) = DAT_180af35a4;
      local_138 = 4;
      local_190 = 1;
      local_1d0 = rglVarString::vftable;
      local_1b8 = 0;
      ppuStack_1c8 = (undefined **)0x0;
      local_1c0 = (ulonglong)local_1c0._4_4_ << 0x20;
      do {
        uVar20 = local_1a0;
        local_168 = rglVarString::vftable;
        local_150 = 0;
        local_160 = (undefined1 *)0x0;
        local_158 = 0;
        uVar32 = (uint)uVar15;
        local_1d4 = uVar32 | 1;
        _Size = (size_t)local_1a0;
        puVar18 = (undefined1 *)0x0;
        uVar21 = 0;
        if (local_1a8 == (undefined1 *)0x0) {
LAB_180235e35:
          if (uVar20 != 0) {
            memcpy(puVar18,local_1a8,_Size);
          }
        }
        else {
          uVar21 = 0;
          if (local_1a0 != 0) {
            iVar9 = local_1a0 + 1;
            if (iVar9 < 0x10) {
              iVar9 = 0x10;
            }
            puVar18 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
            *puVar18 = 0;
            local_160 = puVar18;
            uVar21 = FUN_18074b310(puVar18);
            local_150 = CONCAT44(local_150._4_4_,uVar21);
            goto LAB_180235e35;
          }
        }
        uVar8 = local_194;
        local_158 = uVar20;
        if (puVar18 != (undefined1 *)0x0) {
          puVar18[_Size] = 0;
        }
        local_150 = CONCAT44(local_194,(undefined4)local_150);
        if (0 < (int)local_1c0) {
          uVar20 = (int)local_1c0 + uVar20;
          if (uVar20 != 0) {
            if (puVar18 == (undefined1 *)0x0) {
              iVar9 = uVar20 + 1;
              if (iVar9 < 0x10) {
                iVar9 = 0x10;
              }
              puVar18 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
              *puVar18 = 0;
            }
            else {
              if (uVar20 + 1 <= uVar21) goto LAB_180235ed8;
              local_208 = 0x13;
              puVar18 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar18,uVar20 + 1,0x10);
            }
            local_160 = puVar18;
            uVar11 = FUN_18074b310(puVar18);
            local_150 = CONCAT44(local_150._4_4_,uVar11);
          }
LAB_180235ed8:
          memcpy(puVar18 + _Size,ppuStack_1c8,(longlong)((int)local_1c0 + 1));
          _Size = (size_t)uVar20;
          local_158 = uVar20;
        }
        local_188 = rglVarString::vftable;
        local_170 = 0;
        local_180 = (void *)0x0;
        local_178 = 0;
        uVar21 = uVar32 | 3;
        uVar20 = (uint)_Size;
        local_1d4 = uVar21;
        if (puVar18 != (undefined1 *)0x0) {
          FUN_180722b50(&local_188,_Size);
        }
        pvVar6 = local_180;
        if (uVar20 != 0) {
          memcpy(local_180,puVar18,_Size);
        }
        if (pvVar6 != (void *)0x0) {
          *(undefined1 *)(_Size + (longlong)pvVar6) = 0;
        }
        local_170 = CONCAT44(uVar8,(undefined4)local_170);
        local_178 = uVar20;
        FUN_180722b50(&local_188,uVar20 + 4);
        puVar17 = local_140;
        *(undefined4 *)((ulonglong)local_178 + (longlong)local_180) = *local_140;
        *(undefined1 *)((undefined4 *)((ulonglong)local_178 + (longlong)local_180) + 1) =
             *(undefined1 *)(local_140 + 1);
        local_178 = uVar20 + 4;
        cVar7 = FUN_18071fdd0(&local_188);
        local_1d4 = uVar21 & 0xfffffffd;
        local_188 = rglVarString::vftable;
        if (local_180 != (void *)0x0) {
          FUN_18074b280();
        }
        local_180 = (void *)0x0;
        local_170 = local_170 & 0xffffffff00000000;
        local_188 = rglString_base::vftable;
        local_1d4 = uVar32 & 0xfffffffc;
        uVar15 = (ulonglong)local_1d4;
        local_168 = rglVarString::vftable;
        if (puVar18 != (undefined1 *)0x0) {
          FUN_18074b280(puVar18);
        }
        iVar9 = local_190;
        local_160 = (undefined1 *)0x0;
        local_150 = local_150 & 0xffffffff00000000;
        local_168 = rglString_base::vftable;
        if (cVar7 == '\0') goto LAB_180236026;
        local_1c0 = local_1c0 & 0xffffffff00000000;
        if (ppuStack_1c8 != (undefined **)0x0) {
          *(undefined1 *)ppuStack_1c8 = 0;
        }
        local_190 = local_190 + 1;
        FUN_180723470(&local_1d0," (%d)",iVar9);
      } while( true );
    }
  }
  else if ((*(int *)(DAT_180d95ec8 + 0x60) == 1) && (param_2 == 0)) goto LAB_18023619c;
  if (param_2 == 3) {
    FUN_180722f70(DAT_180d95ec8,param_3);
  }
  else if (param_2 == 4) {
    benchmark_select_scenario(DAT_180d95ec8);
    *(undefined4 *)(lVar28 + 0xdc) = 1;
  }
LAB_1802361ff:
  *param_3 = rglVarString::vftable;
  if (param_3[1] != (undefined **)0x0) {
    FUN_18074b280();
  }
  param_3[1] = (undefined **)0x0;
  *(undefined4 *)(param_3 + 3) = 0;
  *param_3 = rglString_base::vftable;
  return;
LAB_180236026:
  if (0 < (int)local_1c0) {
    uVar20 = local_1a0 + (int)local_1c0;
    FUN_180722b50(&local_1b0,uVar20);
    memcpy(local_1a8 + local_1a0,ppuStack_1c8,(longlong)((int)local_1c0 + 1));
    local_1a0 = uVar20;
  }
  uVar20 = local_1a0 + 4;
  FUN_180722b50(&local_1b0,uVar20);
  *(undefined4 *)(local_1a8 + local_1a0) = *puVar17;
  *(undefined1 *)((longlong)(local_1a8 + local_1a0) + 4) = *(undefined1 *)(puVar17 + 1);
  local_1a0 = uVar20;
  puVar19 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  puVar18 = &DAT_180a6d643;
  if (local_1a8 != (undefined1 *)0x0) {
    puVar18 = local_1a8;
  }
  *puVar19 = 0;
  *(undefined1 *)(puVar19 + 2) = 0;
  FUN_180729d70(puVar19,puVar18,&DAT_180ade3ac);
  puVar18 = &DAT_180a6d643;
  if (local_1f0 != (undefined1 *)0x0) {
    puVar18 = local_1f0;
  }
  fwrite(puVar18,(longlong)(int)local_1e8,1,(FILE *)puVar19[1]);
  FUN_180729d20(puVar19);
  lVar28 = local_120;
  local_1d0 = rglVarString::vftable;
  if (ppuStack_1c8 != (undefined **)0x0) {
    FUN_18074b280();
  }
  ppuStack_1c8 = (undefined **)0x0;
  local_1b8 = local_1b8 & 0xffffffff00000000;
  local_1d0 = rglString_base::vftable;
  local_148 = rglVarString::vftable;
  FUN_18074b280(puVar17);
  local_140 = (undefined4 *)0x0;
  local_130 = local_130 & 0xffffffff00000000;
  local_148 = rglString_base::vftable;
  local_1b0 = rglVarString::vftable;
  if (local_1a8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_1a8 = (undefined1 *)0x0;
  local_198 = 0;
  local_1b0 = rglString_base::vftable;
  local_1f8 = rglVarString::vftable;
  if (local_1f0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_1f0 = (undefined1 *)0x0;
  local_1e0 = local_1e0 & 0xffffffff00000000;
  local_1f8 = rglString_base::vftable;
LAB_180236180:
  param_3 = local_128;
  if (DAT_180d8dce0 != '\0') {
    insertion_sort_float_180236270(lVar28);
  }
LAB_18023619c:
  *(undefined8 *)(lVar28 + 0x70) = *(undefined8 *)(lVar28 + 0x68);
  *(undefined8 *)(lVar28 + 0x90) = *(undefined8 *)(lVar28 + 0x88);
  *(undefined4 *)(lVar28 + 0x10) = 0;
  if (*(undefined1 **)(lVar28 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(lVar28 + 8) = 0;
  }
  *(undefined8 *)(lVar28 + 0xc0) = 0;
  *(undefined8 *)(lVar28 + 0xb8) = 0;
  *(undefined4 *)(lVar28 + 0x60) = 0;
  goto LAB_1802361ff;
}




// Function: insertion_sort_float_180236270
// Purpose: derived from primary external callee
// Description: Address 0x180236270. Inferred rename for mod_0029 function.
/* insertion_sort_float_180236270 @ 0x180236270 */

void insertion_sort_float_180236270(longlong param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  float *pfVar22;
  longlong lVar23;
  longlong lVar24;
  float *pfVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  
  pfVar25 = *(float **)(param_1 + 0x70);
  uVar19 = 0;
  pfVar4 = *(float **)(param_1 + 0x68);
  uVar21 = 0;
  if (pfVar4 != pfVar25) {
    lVar24 = (longlong)pfVar25 - (longlong)pfVar4 >> 2;
    uVar27 = uVar19;
    uVar20 = uVar21;
    for (lVar17 = lVar24; lVar17 != 0; lVar17 = lVar17 >> 1) {
      uVar20 = (int)uVar27 + 1;
      uVar27 = (ulonglong)uVar20;
    }
    unclassified_proc_180236e10(pfVar4,pfVar25,(longlong)(int)(uVar20 - 1) * 2,0);
    if (lVar24 < 0x1d) {
      insertion_sort_float(pfVar4,pfVar25);
    }
    else {
      pfVar22 = pfVar4 + 0x1c;
      insertion_sort_float(pfVar4);
      for (; pfVar22 != pfVar25; pfVar22 = pfVar22 + 1) {
        fVar2 = *pfVar22;
        fVar1 = pfVar22[-1];
        pfVar4 = pfVar22;
        while (fVar2 < fVar1) {
          *pfVar4 = fVar1;
          fVar1 = pfVar4[-2];
          pfVar4 = pfVar4 + -1;
        }
        *pfVar4 = fVar2;
      }
    }
  }
  pfVar25 = *(float **)(param_1 + 0x90);
  pfVar4 = *(float **)(param_1 + 0x88);
  if (pfVar4 != pfVar25) {
    lVar24 = (longlong)pfVar25 - (longlong)pfVar4 >> 2;
    uVar27 = uVar19;
    for (lVar17 = lVar24; lVar17 != 0; lVar17 = lVar17 >> 1) {
      uVar21 = (int)uVar27 + 1;
      uVar27 = (ulonglong)uVar21;
    }
    unclassified_proc_180236e10(pfVar4,pfVar25,(longlong)(int)(uVar21 - 1) * 2,0);
    if (lVar24 < 0x1d) {
      insertion_sort_float(pfVar4,pfVar25);
    }
    else {
      pfVar22 = pfVar4 + 0x1c;
      insertion_sort_float(pfVar4);
      for (; pfVar22 != pfVar25; pfVar22 = pfVar22 + 1) {
        fVar2 = *pfVar22;
        fVar1 = pfVar22[-1];
        pfVar4 = pfVar22;
        while (fVar2 < fVar1) {
          *pfVar4 = fVar1;
          fVar1 = pfVar4[-2];
          pfVar4 = pfVar4 + -1;
        }
        *pfVar4 = fVar2;
      }
    }
  }
  dVar16 = DAT_180b27018;
  pfVar25 = *(float **)(param_1 + 0x68);
  dVar29 = 0.0;
  dVar33 = 0.0;
  dVar28 = 0.0;
  uVar27 = *(longlong *)(param_1 + 0x70) - (longlong)pfVar25 >> 2;
  dVar30 = 0.0;
  dVar12 = 0.0;
  dVar32 = 0.0;
  dVar14 = 0.0;
  if (uVar27 != 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar27;
    lVar17 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar5,8);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar27 * 0xf;
    lVar24 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar6,8);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar27 * 0x1e;
    lVar23 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar7,8);
    uVar18 = uVar19;
    uVar26 = uVar19;
    dVar33 = 0.0;
    dVar12 = 0.0;
    dVar14 = 0.0;
    do {
      if ((longlong)uVar18 < (longlong)(int)((uVar27 - lVar17 >> 1) + lVar17 >> 6)) {
        dVar28 = dVar28 + DAT_180b27018;
        dVar33 = dVar33 + (double)*pfVar25;
      }
      if ((longlong)uVar18 < (longlong)(int)((uVar27 * 0xf - lVar24 >> 1) + lVar24 >> 6)) {
        dVar12 = dVar12 + DAT_180b27018;
        dVar30 = dVar30 + (double)*pfVar25;
      }
      if ((longlong)uVar18 < (longlong)(int)((uVar27 * 0x1e - lVar23 >> 1) + lVar23 >> 6)) {
        dVar14 = dVar14 + DAT_180b27018;
        dVar32 = dVar32 + (double)*pfVar25;
      }
      uVar21 = (int)uVar26 + 1;
      uVar26 = (ulonglong)uVar21;
      uVar18 = uVar18 + 1;
      pfVar25 = pfVar25 + 1;
    } while ((ulonglong)(longlong)(int)uVar21 < uVar27);
  }
  iVar3 = *(int *)(param_1 + 0xdc);
  dVar28 = DAT_180b27018 / dVar28;
  dVar13 = 0.0;
  dVar15 = DAT_180b27018 / (double)iVar3;
  dVar11 = 0.0;
  dVar34 = (double)(iVar3 + -1);
  dVar31 = 0.0;
  *(double *)(param_1 + 0xf0) = (dVar28 * dVar33 + dVar34 * *(double *)(param_1 + 0xf0)) * dVar15;
  dVar33 = 0.0;
  *(double *)(param_1 + 0xf8) = (dVar34 * *(double *)(param_1 + 0xf8) + dVar30 / dVar12) * dVar15;
  *(double *)(param_1 + 0x100) = (dVar34 * *(double *)(param_1 + 0x100) + dVar32 / dVar14) * dVar15;
  pfVar25 = *(float **)(param_1 + 0x88);
  uVar27 = *(longlong *)(param_1 + 0x90) - (longlong)pfVar25 >> 2;
  if (uVar27 != 0) {
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar27;
    lVar17 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar8,8);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar27 * 0xf;
    lVar24 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar9,8);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar27 * 0x1e;
    lVar23 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar10,8);
    uVar18 = uVar19;
    dVar11 = 0.0;
    dVar13 = 0.0;
    do {
      if ((longlong)uVar19 < (longlong)(int)((uVar27 - lVar17 >> 1) + lVar17 >> 6)) {
        dVar29 = dVar29 + (double)*pfVar25;
      }
      if ((longlong)uVar19 < (longlong)(int)((uVar27 * 0xf - lVar24 >> 1) + lVar24 >> 6)) {
        dVar11 = dVar11 + dVar16;
        dVar31 = dVar31 + (double)*pfVar25;
      }
      if ((longlong)uVar19 < (longlong)(int)((uVar27 * 0x1e - lVar23 >> 1) + lVar23 >> 6)) {
        dVar13 = dVar13 + dVar16;
        dVar33 = dVar33 + (double)*pfVar25;
      }
      uVar21 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar21;
      uVar19 = uVar19 + 1;
      pfVar25 = pfVar25 + 1;
    } while ((ulonglong)(longlong)(int)uVar21 < uVar27);
  }
  *(int *)(param_1 + 0xdc) = iVar3 + 1;
  *(double *)(param_1 + 0x108) = (dVar34 * *(double *)(param_1 + 0x108) + dVar28 * dVar29) * dVar15;
  *(double *)(param_1 + 0x110) = (dVar34 * *(double *)(param_1 + 0x110) + dVar31 / dVar11) * dVar15;
  *(double *)(param_1 + 0x118) = (dVar34 * *(double *)(param_1 + 0x118) + dVar33 / dVar13) * dVar15;
  *(double *)(param_1 + 0xe0) =
       (dVar34 * *(double *)(param_1 + 0xe0) + *(double *)(param_1 + 0xc0)) * dVar15;
  *(double *)(param_1 + 0xe8) =
       (dVar34 * *(double *)(param_1 + 0xe8) + *(double *)(param_1 + 0xb8)) * dVar15;
  return;
}




// Function: benchmark_select_scenario
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180236750. Inferred rename for mod_0029 function.
/* benchmark_select_scenario @ 0x180236750 */

void benchmark_select_scenario(longlong param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined **local_158;
  char *local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  longlong local_50;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  pcVar8 = "benchmark_battle_11";
  if (*(char *)(param_1 + 0xd9) != '\0') {
    pcVar8 = "benchmark_siege";
  }
  FUN_180722ca0(&local_58,pcVar8);
  uVar1 = *(undefined8 *)(param_1 + 0xe8);
  local_158 = rglVarString::vftable;
  local_140 = 0;
  local_150 = (char *)0x0;
  local_148 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar8 = '\0';
  local_150 = pcVar8;
  uVar6 = FUN_18074b310(pcVar8);
  uVar7 = s_battle_main_fps_180af35e8._12_4_;
  uVar4 = s_battle_main_fps_180af35e8._8_4_;
  uVar3 = s_battle_main_fps_180af35e8._4_4_;
  uVar2 = s_battle_main_fps_180af35e8._0_4_;
  *(undefined4 *)pcVar8 = s_battle_main_fps_180af35e8._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar3;
  *(undefined4 *)(pcVar8 + 8) = uVar4;
  *(undefined4 *)(pcVar8 + 0xc) = uVar7;
  local_148 = 0xf;
  local_140._0_4_ = uVar6;
  profile_scene_metric_set(uVar2,&local_58,&local_158,(int)uVar1);
  local_158 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_150 = (char *)0x0;
  local_140 = (ulonglong)local_140._4_4_ << 0x20;
  local_158 = rglString_base::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0xe0);
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = (char *)0x0;
  local_128 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
  *pcVar8 = '\0';
  local_130 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar4 = s_battle_renderer_fps_180af35f8._12_4_;
  uVar3 = s_battle_renderer_fps_180af35f8._8_4_;
  uVar2 = s_battle_renderer_fps_180af35f8._4_4_;
  *(undefined4 *)pcVar8 = s_battle_renderer_fps_180af35f8._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar2;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  uVar2 = s_battle_renderer_fps_180af35f8._16_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_battle_renderer_fps_180af35f8._16_4_;
  local_128 = 0x13;
  local_120._0_4_ = uVar7;
  profile_scene_metric_set(uVar2,&local_58,&local_138,(int)uVar1);
  local_138 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_130 = (char *)0x0;
  local_120 = (ulonglong)local_120._4_4_ << 0x20;
  local_138 = rglString_base::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0xf0);
  local_118 = rglVarString::vftable;
  local_100 = 0;
  local_110 = (char *)0x0;
  local_108 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
  *pcVar8 = '\0';
  local_110 = pcVar8;
  uVar6 = FUN_18074b310(pcVar8);
  uVar7 = s_battle_worst_1_percent_main_fps_180af3688._12_4_;
  uVar4 = s_battle_worst_1_percent_main_fps_180af3688._8_4_;
  uVar3 = s_battle_worst_1_percent_main_fps_180af3688._4_4_;
  uVar2 = s_battle_worst_1_percent_main_fps_180af3688._0_4_;
  *(undefined4 *)pcVar8 = s_battle_worst_1_percent_main_fps_180af3688._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar3;
  *(undefined4 *)(pcVar8 + 8) = uVar4;
  *(undefined4 *)(pcVar8 + 0xc) = uVar7;
  uVar7 = s_battle_worst_1_percent_main_fps_180af3688._28_4_;
  uVar4 = s_battle_worst_1_percent_main_fps_180af3688._24_4_;
  uVar3 = s_battle_worst_1_percent_main_fps_180af3688._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_battle_worst_1_percent_main_fps_180af3688._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar3;
  *(undefined4 *)(pcVar8 + 0x18) = uVar4;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar7;
  local_108 = 0x1f;
  local_100._0_4_ = uVar6;
  profile_scene_metric_set(uVar2,&local_58,&local_118,(int)uVar1);
  local_118 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_110 = (char *)0x0;
  local_100 = (ulonglong)local_100._4_4_ << 0x20;
  local_118 = rglString_base::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0xf8);
  local_f8 = rglVarString::vftable;
  local_e0 = 0;
  local_f0 = (char *)0x0;
  local_e8 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x21,0x13);
  *pcVar8 = '\0';
  local_f0 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar4 = s_battle_worst_15_percent_main_fps_180af36a8._12_4_;
  uVar3 = s_battle_worst_15_percent_main_fps_180af36a8._8_4_;
  uVar2 = s_battle_worst_15_percent_main_fps_180af36a8._4_4_;
  *(undefined4 *)pcVar8 = s_battle_worst_15_percent_main_fps_180af36a8._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar2;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  uVar4 = s_battle_worst_15_percent_main_fps_180af36a8._28_4_;
  uVar3 = s_battle_worst_15_percent_main_fps_180af36a8._24_4_;
  uVar2 = s_battle_worst_15_percent_main_fps_180af36a8._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_battle_worst_15_percent_main_fps_180af36a8._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar2;
  *(undefined4 *)(pcVar8 + 0x18) = uVar3;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar4;
  cVar5 = s_battle_worst_15_percent_main_fps_180af36a8[0x20];
  pcVar8[0x20] = s_battle_worst_15_percent_main_fps_180af36a8[0x20];
  local_e8 = 0x20;
  local_e0._0_4_ = uVar7;
  profile_scene_metric_set(cVar5,&local_58,&local_f8,(int)uVar1);
  local_f8 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_f0 = (char *)0x0;
  local_e0 = (ulonglong)local_e0._4_4_ << 0x20;
  local_f8 = rglString_base::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x100);
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = (char *)0x0;
  local_c8 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x21,0x13);
  *pcVar8 = '\0';
  local_d0 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar4 = s_battle_worst_30_percent_main_fps_180af3638._12_4_;
  uVar3 = s_battle_worst_30_percent_main_fps_180af3638._8_4_;
  uVar2 = s_battle_worst_30_percent_main_fps_180af3638._4_4_;
  *(undefined4 *)pcVar8 = s_battle_worst_30_percent_main_fps_180af3638._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar2;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  uVar4 = s_battle_worst_30_percent_main_fps_180af3638._28_4_;
  uVar3 = s_battle_worst_30_percent_main_fps_180af3638._24_4_;
  uVar2 = s_battle_worst_30_percent_main_fps_180af3638._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_battle_worst_30_percent_main_fps_180af3638._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar2;
  *(undefined4 *)(pcVar8 + 0x18) = uVar3;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar4;
  cVar5 = s_battle_worst_30_percent_main_fps_180af3638[0x20];
  pcVar8[0x20] = s_battle_worst_30_percent_main_fps_180af3638[0x20];
  local_c8 = 0x20;
  local_c0._0_4_ = uVar7;
  profile_scene_metric_set(cVar5,&local_58,&local_d8,(int)uVar1);
  local_d8 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_d0 = (char *)0x0;
  local_c0 = (ulonglong)local_c0._4_4_ << 0x20;
  local_d8 = rglString_base::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x108);
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (char *)0x0;
  local_a8 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x24,0x13);
  *pcVar8 = '\0';
  local_b0 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar4 = s_battle_worst_1_percent_renderer__180af3660._12_4_;
  uVar3 = s_battle_worst_1_percent_renderer__180af3660._8_4_;
  uVar2 = s_battle_worst_1_percent_renderer__180af3660._4_4_;
  *(undefined4 *)pcVar8 = s_battle_worst_1_percent_renderer__180af3660._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar2;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  uVar4 = s_battle_worst_1_percent_renderer__180af3660._28_4_;
  uVar3 = s_battle_worst_1_percent_renderer__180af3660._24_4_;
  uVar2 = s_battle_worst_1_percent_renderer__180af3660._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_battle_worst_1_percent_renderer__180af3660._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar2;
  *(undefined4 *)(pcVar8 + 0x18) = uVar3;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar4;
  uVar2 = s_battle_worst_1_percent_renderer__180af3660._32_4_;
  *(undefined4 *)(pcVar8 + 0x20) = s_battle_worst_1_percent_renderer__180af3660._32_4_;
  local_a8 = 0x23;
  local_a0._0_4_ = uVar7;
  profile_scene_metric_set(uVar2,&local_58,&local_b8,(int)uVar1);
  local_b8 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_b0 = (char *)0x0;
  local_a0 = (ulonglong)local_a0._4_4_ << 0x20;
  local_b8 = rglString_base::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x110);
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (char *)0x0;
  local_88 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x25,0x13);
  *pcVar8 = '\0';
  local_90 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar4 = s_battle_worst_15_percent_renderer_180af36d0._12_4_;
  uVar3 = s_battle_worst_15_percent_renderer_180af36d0._8_4_;
  uVar2 = s_battle_worst_15_percent_renderer_180af36d0._4_4_;
  *(undefined4 *)pcVar8 = s_battle_worst_15_percent_renderer_180af36d0._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar2;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  uVar4 = s_battle_worst_15_percent_renderer_180af36d0._28_4_;
  uVar3 = s_battle_worst_15_percent_renderer_180af36d0._24_4_;
  uVar2 = s_battle_worst_15_percent_renderer_180af36d0._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_battle_worst_15_percent_renderer_180af36d0._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar2;
  *(undefined4 *)(pcVar8 + 0x18) = uVar3;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar4;
  *(undefined4 *)(pcVar8 + 0x20) = s_battle_worst_15_percent_renderer_180af36d0._32_4_;
  cVar5 = s_battle_worst_15_percent_renderer_180af36d0[0x24];
  pcVar8[0x24] = s_battle_worst_15_percent_renderer_180af36d0[0x24];
  local_88 = 0x24;
  local_80._0_4_ = uVar7;
  profile_scene_metric_set(cVar5,&local_58,&local_98,(int)uVar1);
  local_98 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_90 = (char *)0x0;
  local_80 = (ulonglong)local_80._4_4_ << 0x20;
  local_98 = rglString_base::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x118);
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = (char *)0x0;
  local_68 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x25,0x13);
  *pcVar8 = '\0';
  local_70 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar4 = s_battle_worst_30_percent_renderer_180af36f8._12_4_;
  uVar3 = s_battle_worst_30_percent_renderer_180af36f8._8_4_;
  uVar2 = s_battle_worst_30_percent_renderer_180af36f8._4_4_;
  *(undefined4 *)pcVar8 = s_battle_worst_30_percent_renderer_180af36f8._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar2;
  *(undefined4 *)(pcVar8 + 8) = uVar3;
  *(undefined4 *)(pcVar8 + 0xc) = uVar4;
  uVar4 = s_battle_worst_30_percent_renderer_180af36f8._28_4_;
  uVar3 = s_battle_worst_30_percent_renderer_180af36f8._24_4_;
  uVar2 = s_battle_worst_30_percent_renderer_180af36f8._20_4_;
  *(undefined4 *)(pcVar8 + 0x10) = s_battle_worst_30_percent_renderer_180af36f8._16_4_;
  *(undefined4 *)(pcVar8 + 0x14) = uVar2;
  *(undefined4 *)(pcVar8 + 0x18) = uVar3;
  *(undefined4 *)(pcVar8 + 0x1c) = uVar4;
  *(undefined4 *)(pcVar8 + 0x20) = s_battle_worst_30_percent_renderer_180af36f8._32_4_;
  cVar5 = s_battle_worst_30_percent_renderer_180af36f8[0x24];
  pcVar8[0x24] = s_battle_worst_30_percent_renderer_180af36f8[0x24];
  local_68 = 0x24;
  local_60._0_4_ = uVar7;
  profile_scene_metric_set(cVar5,&local_58,&local_78,(int)uVar1);
  local_78 = rglVarString::vftable;
  FUN_18074b280(pcVar8);
  local_70 = (char *)0x0;
  local_60 = (ulonglong)local_60._4_4_ << 0x20;
  local_78 = rglString_base::vftable;
  profile_write_scene_benchmark();
  local_58 = rglVarString::vftable;
  if (local_50 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: unclassified_proc_180236cf0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180236cf0. Inferred rename for mod_0029 function.
/* unclassified_proc_180236cf0 @ 0x180236cf0 */

void unclassified_proc_180236cf0(float *param_1,float *param_2,longlong param_3,undefined1 param_4)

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
    unclassified_proc_180236cf0(pfVar6,param_2,param_3,param_4);
    uVar3 = (longlong)pfVar6 - (longlong)param_1;
    param_2 = pfVar6;
  }
  if (param_3 == 0) {
    unclassified_proc_180236f30(param_1,param_2,param_2,param_4);
  }
  return;
}




// Function: unclassified_proc_180236e10
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180236e10. Inferred rename for mod_0029 function.
/* unclassified_proc_180236e10 @ 0x180236e10 */

void unclassified_proc_180236e10(float *param_1,float *param_2,longlong param_3,undefined1 param_4)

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
    unclassified_proc_180236e10(pfVar6,param_2,param_3,param_4);
    uVar3 = (longlong)pfVar6 - (longlong)param_1;
    param_2 = pfVar6;
  }
  if (param_3 == 0) {
    unclassified_proc_1802371f0(param_1,param_2,param_2,param_4);
  }
  return;
}




// Function: unclassified_proc_180236f30
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180236f30. Inferred rename for mod_0029 function.
/* unclassified_proc_180236f30 @ 0x180236f30 */

void unclassified_proc_180236f30(float *param_1,float *param_2,float *param_3)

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




// Function: unclassified_proc_1802371f0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802371f0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802371f0 @ 0x1802371f0 */

void unclassified_proc_1802371f0(float *param_1,float *param_2,float *param_3)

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




// Function: unclassified_proc_1802374b0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802374b0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802374b0 @ 0x1802374b0 */

undefined8 unclassified_proc_1802374b0(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0x3f0);
  if (1 < iVar1) {
    return 4;
  }
  if (0 < iVar1) {
    return 2;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  return uVar2;
}




// Function: unclassified_proc_1802374e0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802374e0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802374e0 @ 0x1802374e0 */

undefined8 unclassified_proc_1802374e0(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0x380);
  if (1 < iVar1) {
    return 4;
  }
  if (0 < iVar1) {
    return 2;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  return uVar2;
}




// Function: unclassified_proc_180237510
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180237510. Inferred rename for mod_0029 function.
/* unclassified_proc_180237510 @ 0x180237510 */

undefined8 unclassified_proc_180237510(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0x2a0);
  if (4 < iVar1) {
    return 4;
  }
  if (iVar1 == 4) {
    return 3;
  }
  if (iVar1 == 3) {
    return 2;
  }
  if (iVar1 == 2) {
    return 1;
  }
  uVar2 = 5;
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  return uVar2;
}




// Function: unclassified_proc_180237560
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180237560. Inferred rename for mod_0029 function.
/* unclassified_proc_180237560 @ 0x180237560 */

undefined8 unclassified_proc_180237560(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0x310);
  if (2 < iVar1) {
    return 4;
  }
  if (iVar1 == 2) {
    return 3;
  }
  if (iVar1 == 1) {
    return 2;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}




// Function: unclassified_proc_1802375b0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802375b0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802375b0 @ 0x1802375b0 */

undefined8 unclassified_proc_1802375b0(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0xee0);
  if (1 < iVar1) {
    return 4;
  }
  if (iVar1 == 1) {
    return 2;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}




// Function: unclassified_proc_1802375f0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802375f0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802375f0 @ 0x1802375f0 */

undefined8 unclassified_proc_1802375f0(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0xd20);
  if (2 < iVar1) {
    return 4;
  }
  if (iVar1 == 2) {
    return 3;
  }
  if (iVar1 == 1) {
    return 2;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}




// Function: unclassified_proc_180237640
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180237640. Inferred rename for mod_0029 function.
/* unclassified_proc_180237640 @ 0x180237640 */

undefined8 unclassified_proc_180237640(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0x700);
  if (1 < iVar1) {
    return 4;
  }
  if (iVar1 == 1) {
    return 2;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}




// Function: unclassified_proc_180237680
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180237680. Inferred rename for mod_0029 function.
/* unclassified_proc_180237680 @ 0x180237680 */

undefined8 unclassified_proc_180237680(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0xbd0);
  if (1 < iVar1) {
    return 4;
  }
  if (0 < iVar1) {
    return 3;
  }
  uVar2 = 5;
  if (-1 < iVar1) {
    uVar2 = 1;
  }
  return uVar2;
}




// Function: unclassified_proc_1802376c0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802376c0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802376c0 @ 0x1802376c0 */

undefined8 unclassified_proc_1802376c0(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0xb60);
  if (1 < iVar1) {
    return 4;
  }
  if (0 < iVar1) {
    return 3;
  }
  uVar2 = 5;
  if (-1 < iVar1) {
    uVar2 = 1;
  }
  return uVar2;
}




// Function: unclassified_proc_180237700
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180237700. Inferred rename for mod_0029 function.
/* unclassified_proc_180237700 @ 0x180237700 */

undefined8 unclassified_proc_180237700(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0x150);
  if (4 < iVar1) {
    return 4;
  }
  if (iVar1 - 3U < 2) {
    return 3;
  }
  if (iVar1 == 2) {
    return 2;
  }
  if (iVar1 == 1) {
    return 1;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  return uVar2;
}




// Function: unclassified_proc_180237750
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180237750. Inferred rename for mod_0029 function.
/* unclassified_proc_180237750 @ 0x180237750 */

undefined8 unclassified_proc_180237750(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0xc40);
  if (1 < iVar1) {
    return 4;
  }
  if (iVar1 == 1) {
    return 1;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  return uVar2;
}




// Function: unclassified_proc_180237790
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180237790. Inferred rename for mod_0029 function.
/* unclassified_proc_180237790 @ 0x180237790 */

undefined8 unclassified_proc_180237790(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0xe00);
  if (3 < iVar1) {
    return 4;
  }
  if (iVar1 == 3) {
    return 3;
  }
  if (iVar1 == 2) {
    return 2;
  }
  if (iVar1 == 1) {
    return 1;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  return uVar2;
}




// Function: unclassified_proc_1802377e0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802377e0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802377e0 @ 0x1802377e0 */

undefined8 unclassified_proc_1802377e0(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0x230);
  if (3 < iVar1) {
    return 4;
  }
  if (iVar1 == 3) {
    return 3;
  }
  if (iVar1 == 2) {
    return 2;
  }
  if (iVar1 == 1) {
    return 1;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  return uVar2;
}




// Function: unclassified_proc_180237830
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180237830. Inferred rename for mod_0029 function.
/* unclassified_proc_180237830 @ 0x180237830 */

undefined8 unclassified_proc_180237830(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0xe70);
  if (3 < iVar1) {
    return 4;
  }
  if (iVar1 == 3) {
    return 3;
  }
  if (iVar1 == 2) {
    return 2;
  }
  if (iVar1 == 1) {
    return 1;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  return uVar2;
}




// Function: unclassified_proc_180237880
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180237880. Inferred rename for mod_0029 function.
/* unclassified_proc_180237880 @ 0x180237880 */

undefined8 unclassified_proc_180237880(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(DAT_180d91da8 + 0x460);
  if (4 < iVar1) {
    return 4;
  }
  if (iVar1 == 4) {
    return 3;
  }
  if (iVar1 == 3) {
    return 2;
  }
  if (iVar1 - 1U < 2) {
    return 1;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  return uVar2;
}




// Function: unclassified_proc_1802378d0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802378d0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802378d0 @ 0x1802378d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void unclassified_proc_1802378d0(undefined8 param_1,int param_2,longlong param_3)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  char *pcVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 auStack_128 [32];
  undefined8 local_108;
  undefined **local_f8;
  byte *local_f0;
  int local_e8;
  byte local_e0 [72];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  lVar8 = DAT_180d95ed0;
  local_108 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  puVar9 = (undefined8 *)(DAT_180d95ed0 + 0x28);
  local_f8 = rglConstString<64>::vftable;
  local_f0 = local_e0;
  local_e0[0] = 0;
  local_e8 = *(int *)(param_3 + 0x10);
  pcVar11 = "";
  if (*(char **)(param_3 + 8) != (char *)0x0) {
    pcVar11 = *(char **)(param_3 + 8);
  }
  strcpy_s((char *)local_e0,0x40,pcVar11);
  puVar12 = *(undefined8 **)(lVar8 + 0x38);
  puVar3 = puVar9;
  if (puVar12 != (undefined8 *)0x0) {
    do {
      if (local_e8 == 0) {
        bVar2 = false;
        puVar13 = (undefined8 *)puVar12[1];
      }
      else {
        if (*(int *)(puVar12 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar6 = local_f0;
          do {
            uVar7 = (uint)pbVar6[puVar12[5] - (longlong)local_f0];
            iVar10 = *pbVar6 - uVar7;
            if (*pbVar6 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          bVar2 = 0 < iVar10;
          if (iVar10 < 1) {
            puVar13 = (undefined8 *)puVar12[1];
            goto LAB_1802379eb;
          }
        }
        puVar13 = (undefined8 *)*puVar12;
      }
LAB_1802379eb:
      puVar4 = puVar12;
      if (bVar2) {
        puVar4 = puVar3;
      }
      puVar3 = puVar4;
      puVar12 = puVar13;
    } while (puVar13 != (undefined8 *)0x0);
    if (puVar4 != puVar9) {
      if (*(int *)(puVar4 + 6) == 0) goto LAB_180237a2c;
      if (local_e8 != 0) {
        pbVar6 = (byte *)puVar4[5];
        lVar8 = (longlong)local_f0 - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar8];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        if ((int)(bVar1 - uVar7) < 1) goto LAB_180237a2c;
      }
    }
  }
  puVar4 = puVar9;
LAB_180237a2c:
  local_f8 = rglString_base::vftable;
  if (puVar4 == puVar9) {
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = *(undefined4 *)(param_3 + 0x10);
    pcVar11 = "";
    if (*(char **)(param_3 + 8) != (char *)0x0) {
      pcVar11 = *(char **)(param_3 + 8);
    }
    strcpy_s(local_80,0x40,pcVar11);
    piVar5 = (int *)unclassified_proc_180237d60(puVar9,&local_98);
    *piVar5 = param_2;
  }
  else {
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = *(undefined4 *)(param_3 + 0x10);
    pcVar11 = "";
    if (*(char **)(param_3 + 8) != (char *)0x0) {
      pcVar11 = *(char **)(param_3 + 8);
    }
    strcpy_s(local_80,0x40,pcVar11);
    piVar5 = (int *)unclassified_proc_180237d60(puVar9,&local_98);
    iVar10 = *piVar5;
    local_f8 = rglConstString<64>::vftable;
    local_f0 = local_e0;
    local_e0[0] = 0;
    local_e8 = *(undefined4 *)(param_3 + 0x10);
    pcVar11 = "";
    if (*(char **)(param_3 + 8) != (char *)0x0) {
      pcVar11 = *(char **)(param_3 + 8);
    }
    strcpy_s((char *)local_e0,0x40,pcVar11);
    piVar5 = (int *)unclassified_proc_180237d60(puVar9,&local_f8);
    *piVar5 = iVar10 + param_2;
  }
  return;
}




// Function: format_double_2f
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180237b90. Inferred rename for mod_0029 function.
/* format_double_2f @ 0x180237b90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * format_double_2f(undefined8 *param_1,double param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined **local_48;
  undefined2 *local_40;
  int local_38;
  undefined8 local_30;
  
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (undefined2 *)0x0;
  local_38 = 0;
  local_40 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0,0xfffffffffffffffe);
  *(undefined1 *)local_40 = 0;
  uVar1 = FUN_18074b310(local_40);
  local_30 = CONCAT44(local_30._4_4_,uVar1);
  *local_40 = DAT_180af3724;
  local_38 = 1;
  if (_DAT_180b271a8 < param_2) {
    (*(code *)local_48[2])(&local_48,&DAT_180adeb9c);
    param_2 = param_2 * _DAT_180b26d40;
    if (_DAT_180b271a8 < param_2) {
      (*(code *)local_48[2])(&local_48,&DAT_180adeba0);
      param_2 = param_2 * _DAT_180b26d40;
      if (_DAT_180b271a8 < param_2) {
        (*(code *)local_48[2])(&local_48,&DAT_180adeba4);
        param_2 = param_2 * _DAT_180b26d40;
      }
    }
  }
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0);
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  FUN_180723470(param_1,"%.2f ",(double)(float)param_2,param_4,1);
  if (0 < local_38) {
    iVar2 = *(int *)(param_1 + 2) + local_38;
    FUN_180722b50(param_1,iVar2);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),local_40,
           (longlong)(local_38 + 1));
    *(int *)(param_1 + 2) = iVar2;
  }
  local_48 = rglVarString::vftable;
  if (local_40 != (undefined2 *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}




// Function: unclassified_proc_180237d60
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180237d60. Inferred rename for mod_0029 function.
/* unclassified_proc_180237d60 @ 0x180237d60 */

undefined8 * unclassified_proc_180237d60(undefined8 *param_1,longlong param_2)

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
            goto LAB_180237dd7;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_180237dd7:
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
LAB_180237e27:
      return puVar10 + 0xf;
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
      if ((int)(bVar1 - uVar5) < 1) goto LAB_180237e27;
    }
  }
  plVar4 = (longlong *)construct_conststring64(param_1,local_res8,lVar9,puVar10,param_2);
  return (undefined8 *)(*plVar4 + 0x78);
}




// Function: construct_conststring64
// Purpose: derived from primary external callee
// Description: Address 0x180237e60. Inferred rename for mod_0029 function.
/* construct_conststring64 @ 0x180237e60 */

undefined8 *
construct_conststring64(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180237f84;
      }
LAB_180237f67:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_180237f6a:
      if (plVar5 != (longlong *)0x0) {
        construct_conststring64_1802380f0(param_1,param_2,plVar5,uVar9,param_5);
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180237f84;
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
          if (*param_4 == 0) goto LAB_180237f67;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_180237f6a;
        }
      }
    }
  }
LAB_180237f84:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_180237fa2:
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
      if (!bVar2) goto LAB_180237fa2;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_180237fc2;
    }
  }
  else {
LAB_180237fc2:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1802380ca;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1802380ca;
    }
  }
  if (plVar8 == param_1) {
LAB_18023807d:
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
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180238037;
      }
      goto LAB_18023807d;
    }
LAB_180238037:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x80,(char)param_1[5]);
  conststring64_construct_from_string(plVar5 + 4,param_5);
  *(undefined4 *)(plVar5 + 0xf) = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_1802380ca:
  *param_2 = plVar5;
  return param_2;
}




// Function: construct_conststring64_1802380f0
// Purpose: derived from primary external callee
// Description: Address 0x1802380f0. Inferred rename for mod_0029 function.
/* construct_conststring64_1802380f0 @ 0x1802380f0 */

longlong *
construct_conststring64_1802380f0(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_18023815b:
      uVar4 = 1;
      goto LAB_180238164;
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
      if ((int)(bVar1 - uVar3) < 1) goto LAB_18023815b;
    }
  }
  uVar4 = 0;
LAB_180238164:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x80,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  conststring64_construct_from_string(lVar5 + 0x20,param_5);
  *(undefined4 *)(lVar5 + 0x78) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar4);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




// Function: async_io_dequeue_completed_1802381d0
// Purpose: derived from primary external callee
// Description: Address 0x1802381d0. Inferred rename for mod_0029 function.
/* async_io_dequeue_completed_1802381d0 @ 0x1802381d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * async_io_dequeue_completed_1802381d0(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  char cVar8;
  longlong *plVar9;
  void *pvVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  int iVar15;
  float fVar16;
  undefined1 local_res10;
  longlong local_res20;
  
  plVar13 = (longlong *)0x0;
  local_res20 = 0;
  cVar8 = async_io_dequeue_completed(&DAT_180da0690,&local_res20);
  plVar9 = DAT_180da0998;
  lVar14 = local_res20;
  do {
    DAT_180da0998 = plVar9;
    local_res20 = lVar14;
    if (cVar8 == '\0') {
      copy_memory(DAT_180da0990,plVar9,(longlong)plVar9 - (longlong)DAT_180da0990 >> 4,local_res10
                   );
      plVar9 = (longlong *)(ulonglong)DAT_180da09b0;
      iVar15 = (int)((longlong)DAT_180da0998 - (longlong)DAT_180da0990 >> 4) + -1;
      fVar16 = (float)(int)DAT_180da09b0 - _DAT_180b2756c;
      if (iVar15 < 0) {
        DAT_180da09b4 = 0;
        return plVar9;
      }
      lVar14 = (longlong)iVar15 << 4;
      do {
        if ((int)fVar16 <= (int)plVar13) {
          DAT_180da09b4 = 0;
          return plVar9;
        }
        lVar12 = *(longlong *)(lVar14 + (longlong)DAT_180da0990);
        plVar9 = (longlong *)(ulonglong)*(uint *)(lVar12 + 0xe0);
        if ((*(uint *)(lVar12 + 0xe0) == 2) &&
           (plVar9 = (longlong *)(ulonglong)*(uint *)(lVar12 + 0xd8), *(uint *)(lVar12 + 0xd8) == 0)
           ) {
          LOCK();
          uVar1 = *(uint *)(lVar12 + 0xd8);
          if (uVar1 == 0) {
            *(uint *)(lVar12 + 0xd8) = 0xffffffff;
          }
          else {
            plVar9 = (longlong *)(ulonglong)uVar1;
          }
          UNLOCK();
          if (uVar1 == 0) {
            *(undefined1 *)(lVar12 + 0xdc) = 0;
            FUN_1803c8580(lVar12 + 0xe8);
            uVar5 = *(undefined8 *)(lVar12 + 0x88);
            iVar4 = *(int *)(lVar12 + 0x80);
            *(undefined8 *)(lVar12 + 0x88) = 0;
            *(undefined4 *)(lVar12 + 0x80) = 0;
            *(undefined4 *)(lVar12 + 0xe0) = 0;
            *(undefined4 *)(lVar12 + 0xd8) = 0;
            FUN_1804875e0(uVar5);
            LOCK();
            uVar1 = DAT_180da09b0 - iVar4;
            plVar9 = (longlong *)(ulonglong)DAT_180da09b0;
            UNLOCK();
            DAT_180da09b0 = uVar1;
            if (0 < iVar4) {
              plVar13 = (longlong *)(ulonglong)(uint)((int)plVar13 + iVar4);
              plVar9 = DAT_180da0990 + (longlong)iVar15 * 2 + 2;
              if (plVar9 < DAT_180da0998) {
                memmove(DAT_180da0990 + (longlong)iVar15 * 2,plVar9,
                        (longlong)DAT_180da0998 - (longlong)plVar9);
              }
              plVar9 = DAT_180da0998 + -2;
              DAT_180da0998 = plVar9;
            }
          }
        }
        lVar14 = lVar14 + -0x10;
        iVar15 = iVar15 + -1;
      } while (-1 < iVar15);
      DAT_180da09b4 = 0;
      return plVar9;
    }
    uVar2 = *(undefined4 *)(lVar14 + 0x84);
    uVar3 = *(undefined4 *)(lVar14 + 0x80);
    if (plVar9 < DAT_180da09a0) {
      DAT_180da0998 = plVar9 + 2;
      *plVar9 = lVar14;
      plVar9[1] = CONCAT44(uVar3,uVar2);
    }
    else {
      lVar12 = (longlong)plVar9 - (longlong)DAT_180da0990 >> 4;
      if (lVar12 == 0) {
        lVar12 = 1;
LAB_180238276:
        plVar9 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 << 4,DAT_180da09a8);
      }
      else {
        lVar12 = lVar12 * 2;
        plVar9 = plVar13;
        if (lVar12 != 0) goto LAB_180238276;
      }
      plVar7 = DAT_180da0998;
      plVar6 = DAT_180da0990;
      plVar11 = plVar9;
      if (DAT_180da0990 != DAT_180da0998) {
        pvVar10 = memmove(plVar9,DAT_180da0990,(longlong)DAT_180da0998 - (longlong)DAT_180da0990);
        plVar11 = (longlong *)
                  ((longlong)pvVar10 + ((longlong)plVar7 - (longlong)plVar6 & 0xfffffffffffffff0U));
      }
      *plVar11 = lVar14;
      plVar11[1] = CONCAT44(uVar3,uVar2);
      if (DAT_180da0990 != (longlong *)0x0) {
        FUN_18074b280();
      }
      DAT_180da09a0 = plVar9 + lVar12 * 2;
      DAT_180da0990 = plVar9;
      DAT_180da0998 = plVar11 + 2;
    }
    cVar8 = async_io_dequeue_completed(&DAT_180da0690,&local_res20);
    plVar9 = DAT_180da0998;
    lVar14 = local_res20;
  } while( true );
}




// Function: copy_memory
// Purpose: derived from structural pattern
// Description: Address 0x1802384b0. Inferred rename for mod_0029 function.
/* copy_memory @ 0x1802384b0 */

void copy_memory(undefined1 (*param_1) [16],undefined1 (*param_2) [16],longlong param_3,
                  undefined1 param_4)

{
  bool bVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 local_res8 [8];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  lVar3 = (longlong)param_2 - (longlong)param_1;
  do {
    lVar3 = lVar3 >> 4;
    if (lVar3 < 0x21) {
LAB_180238576:
      if (((1 < lVar3) && (param_1 != param_2)) && (pauVar6 = param_1 + 1, pauVar6 != param_2)) {
        pauVar7 = param_1 + 2;
        do {
          local_38 = *pauVar6;
          iVar5 = local_38._8_4_;
          if (iVar5 == *(int *)(*param_1 + 8)) {
            bVar1 = local_38._12_4_ < *(int *)(*param_1 + 0xc);
          }
          else {
            bVar1 = *(int *)(*param_1 + 8) < iVar5;
          }
          pauVar4 = pauVar6;
          if (bVar1) {
            local_28 = local_38;
            FUN_1801ae220(local_res8);
            memmove((void *)((longlong)pauVar7 - ((longlong)pauVar4 - (longlong)param_1)),param_1,
                    (longlong)pauVar4 - (longlong)param_1);
            *(undefined8 *)*param_1 = local_38._0_8_;
            *(undefined8 *)(*param_1 + 8) = local_38._8_8_;
          }
          else {
            while( true ) {
              if (iVar5 == *(int *)(pauVar4[-1] + 8)) {
                bVar1 = local_38._12_4_ < *(int *)(pauVar4[-1] + 0xc);
              }
              else {
                bVar1 = *(int *)(pauVar4[-1] + 8) < iVar5;
              }
              if (!bVar1) break;
              uVar2 = *(undefined8 *)(pauVar4[-1] + 8);
              *(undefined8 *)*pauVar4 = *(undefined8 *)pauVar4[-1];
              *(undefined8 *)(*pauVar4 + 8) = uVar2;
              pauVar4 = pauVar4 + -1;
            }
            *pauVar4 = local_38;
          }
          pauVar6 = pauVar6 + 1;
          pauVar7 = pauVar7 + 1;
        } while (pauVar6 != param_2);
      }
      return;
    }
    if (param_3 < 1) {
      if (0x20 < lVar3) {
        unclassified_proc_1802389c0(param_1,param_2,param_4);
        if ((longlong)param_2 - (longlong)param_1 >> 4 < 2) {
          return;
        }
        param_2 = param_2 + -1;
        do {
          local_38 = *param_2;
          uVar2 = *(undefined8 *)(*param_1 + 8);
          *(undefined8 *)*param_2 = *(undefined8 *)*param_1;
          *(undefined8 *)(*param_2 + 8) = uVar2;
          unclassified_proc_180238b30(param_1,0,(longlong)param_2 - (longlong)param_1 >> 4,local_38,param_4);
          param_2 = param_2 + -1;
        } while (1 < (longlong)param_2 + (0x10 - (longlong)param_1) >> 4);
        return;
      }
      goto LAB_180238576;
    }
    unclassified_proc_1802386e0(local_38,param_1,param_2,param_4);
    pauVar6 = (undefined1 (*) [16])local_38._0_8_;
    uVar2 = local_38._8_8_;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)(local_38._0_8_ - (longlong)param_1 & 0xfffffffffffffff0U) <
        (longlong)((longlong)param_2 - local_38._8_8_ & 0xfffffffffffffff0U)) {
      copy_memory(param_1,local_38._0_8_,param_3,param_4);
      pauVar6 = param_2;
      param_1 = (undefined1 (*) [16])uVar2;
    }
    else {
      copy_memory(local_38._8_8_,param_2,param_3,param_4);
    }
    lVar3 = (longlong)pauVar6 - (longlong)param_1;
    param_2 = pauVar6;
  } while( true );
}




// Function: unclassified_proc_1802386e0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802386e0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802386e0 @ 0x1802386e0 */

undefined8 * unclassified_proc_1802386e0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 *puVar15;
  
  puVar10 = param_2 + ((longlong)param_3 - (longlong)param_2 >> 5) * 2;
  lVar13 = (longlong)param_3 + (-0x10 - (longlong)param_2) >> 4;
  if (lVar13 < 0x29) {
    unclassified_proc_180238c40(param_2,puVar10,param_3 + -2);
  }
  else {
    lVar14 = lVar13 + 1 >> 3;
    lVar13 = lVar14 * 0x10;
    unclassified_proc_180238c40(param_2,param_2 + lVar14 * 2,param_2 + lVar14 * 4);
    unclassified_proc_180238c40((longlong)puVar10 - lVar13,puVar10,lVar13 + (longlong)puVar10);
    lVar13 = (longlong)param_3 + (-0x10 - lVar13);
    unclassified_proc_180238c40(param_3 + lVar14 * -4 + -2,lVar13,param_3 + -2);
    unclassified_proc_180238c40(param_2 + lVar14 * 2,puVar10,lVar13);
  }
  puVar8 = puVar10 + 2;
  if (param_2 < puVar10) {
    while( true ) {
      iVar1 = *(int *)(puVar10 + -1);
      iVar2 = *(int *)(puVar10 + 1);
      if (iVar1 == iVar2) {
        bVar3 = *(int *)((longlong)puVar10 + -4) < *(int *)((longlong)puVar10 + 0xc);
      }
      else {
        bVar3 = iVar2 < iVar1;
      }
      if (bVar3) break;
      if (iVar2 == iVar1) {
        bVar3 = *(int *)((longlong)puVar10 + 0xc) < *(int *)((longlong)puVar10 + -4);
      }
      else {
        bVar3 = iVar1 < iVar2;
      }
      if ((bVar3) || (puVar10 = puVar10 + -2, puVar10 <= param_2)) break;
    }
  }
  puVar7 = puVar8;
  puVar11 = puVar10;
  if (puVar8 < param_3) {
    iVar1 = *(int *)(puVar10 + 1);
    while( true ) {
      iVar2 = *(int *)(puVar8 + 1);
      if (iVar2 == iVar1) {
        bVar3 = *(int *)((longlong)puVar8 + 0xc) < *(int *)((longlong)puVar10 + 0xc);
      }
      else {
        bVar3 = iVar1 < iVar2;
      }
      puVar7 = puVar8;
      if (bVar3) break;
      if (iVar1 == iVar2) {
        bVar3 = *(int *)((longlong)puVar10 + 0xc) < *(int *)((longlong)puVar8 + 0xc);
      }
      else {
        bVar3 = iVar2 < iVar1;
      }
      if ((bVar3) || (puVar8 = puVar8 + 2, puVar7 = puVar8, param_3 <= puVar8)) break;
    }
  }
joined_r0x000180238836:
  do {
    puVar15 = puVar10;
    if (param_3 <= puVar8) {
joined_r0x00018023889e:
      for (; param_2 < puVar10; puVar10 = puVar10 + -2) {
        puVar9 = puVar15 + -2;
        iVar1 = *(int *)(puVar15 + -1);
        iVar2 = *(int *)(puVar11 + 1);
        if (iVar1 == iVar2) {
          bVar3 = *(int *)((longlong)puVar15 + -4) < *(int *)((longlong)puVar11 + 0xc);
        }
        else {
          bVar3 = iVar2 < iVar1;
        }
        puVar12 = puVar11;
        if (!bVar3) {
          if (iVar2 == iVar1) {
            bVar3 = *(int *)((longlong)puVar11 + 0xc) < *(int *)((longlong)puVar15 + -4);
          }
          else {
            bVar3 = iVar1 < iVar2;
          }
          if (bVar3) break;
          puVar12 = puVar11 + -2;
          if (puVar12 != puVar9) {
            uVar4 = puVar15[-1];
            uVar5 = *puVar12;
            uVar6 = puVar11[-1];
            *puVar12 = *puVar9;
            puVar11[-1] = uVar4;
            *puVar9 = uVar5;
            puVar15[-1] = uVar6;
          }
        }
        puVar11 = puVar12;
        puVar15 = puVar9;
      }
      if (puVar10 == param_2) {
        if (puVar8 == param_3) {
          *param_1 = puVar11;
          param_1[1] = puVar7;
          return param_1;
        }
        if (puVar7 != puVar8) {
          uVar4 = puVar7[1];
          uVar5 = *puVar11;
          uVar6 = puVar11[1];
          *puVar11 = *puVar7;
          puVar11[1] = uVar4;
          *puVar7 = uVar5;
          puVar7[1] = uVar6;
        }
        uVar4 = puVar8[1];
        uVar5 = *puVar11;
        uVar6 = puVar11[1];
        *puVar11 = *puVar8;
        puVar11[1] = uVar4;
        *puVar8 = uVar5;
        puVar8[1] = uVar6;
        puVar8 = puVar8 + 2;
        puVar7 = puVar7 + 2;
        puVar11 = puVar11 + 2;
      }
      else {
        puVar15 = puVar10 + -2;
        if (puVar8 == param_3) {
          puVar9 = puVar11 + -2;
          if (puVar15 != puVar9) {
            uVar4 = puVar11[-1];
            uVar5 = *puVar15;
            uVar6 = puVar10[-1];
            *puVar15 = *puVar9;
            puVar10[-1] = uVar4;
            *puVar9 = uVar5;
            puVar11[-1] = uVar6;
          }
          uVar4 = puVar7[-1];
          uVar5 = *puVar9;
          uVar6 = puVar11[-1];
          *puVar9 = puVar7[-2];
          puVar11[-1] = uVar4;
          puVar7[-2] = uVar5;
          puVar7[-1] = uVar6;
          puVar7 = puVar7 + -2;
          puVar10 = puVar15;
          puVar11 = puVar9;
        }
        else {
          uVar4 = *puVar8;
          uVar5 = puVar8[1];
          uVar6 = puVar10[-1];
          *puVar8 = *puVar15;
          puVar8[1] = uVar6;
          puVar8 = puVar8 + 2;
          *puVar15 = uVar4;
          puVar10[-1] = uVar5;
          puVar10 = puVar15;
        }
      }
      goto joined_r0x000180238836;
    }
    iVar1 = *(int *)(puVar11 + 1);
    iVar2 = *(int *)(puVar8 + 1);
    if (iVar1 == iVar2) {
      bVar3 = *(int *)((longlong)puVar11 + 0xc) < *(int *)((longlong)puVar8 + 0xc);
    }
    else {
      bVar3 = iVar2 < iVar1;
    }
    puVar9 = puVar7;
    if (!bVar3) {
      if (iVar2 == iVar1) {
        bVar3 = *(int *)((longlong)puVar8 + 0xc) < *(int *)((longlong)puVar11 + 0xc);
      }
      else {
        bVar3 = iVar1 < iVar2;
      }
      if (bVar3) goto joined_r0x00018023889e;
      puVar9 = puVar7 + 2;
      if (puVar7 != puVar8) {
        uVar4 = puVar8[1];
        uVar5 = *puVar7;
        uVar6 = puVar7[1];
        *puVar7 = *puVar8;
        puVar7[1] = uVar4;
        *puVar8 = uVar5;
        puVar8[1] = uVar6;
      }
    }
    puVar8 = puVar8 + 2;
    puVar7 = puVar9;
  } while( true );
}




// Function: unclassified_proc_1802389c0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802389c0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802389c0 @ 0x1802389c0 */

void unclassified_proc_1802389c0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int iStack_10;
  int iStack_c;
  
  uVar11 = param_2 - param_1 >> 4;
  lVar14 = param_2 - param_1 >> 5;
  if (0 < lVar14) {
    lVar13 = (longlong)(uVar11 - 1) >> 1;
    lVar12 = lVar14 * 0x10 + param_1;
    do {
      uVar5 = *(undefined8 *)(lVar12 + -0x10);
      uVar6 = *(undefined8 *)(lVar12 + -8);
      lVar14 = lVar14 + -1;
      lVar12 = lVar12 + -0x10;
      lVar10 = lVar14;
      while (lVar10 < lVar13) {
        iVar4 = *(int *)(param_1 + 0x28 + lVar10 * 0x20);
        iVar3 = *(int *)(param_1 + 0x18 + lVar10 * 0x20);
        if (iVar4 == iVar3) {
          bVar8 = *(int *)(param_1 + 0x2c + lVar10 * 0x20) <
                  *(int *)(param_1 + 0x1c + lVar10 * 0x20);
        }
        else {
          bVar8 = iVar3 < iVar4;
        }
        lVar9 = ((ulonglong)bVar8 ^ 1) + 1 + lVar10 * 2;
        puVar1 = (undefined8 *)(param_1 + lVar9 * 0x10);
        uVar7 = puVar1[1];
        puVar2 = (undefined8 *)(param_1 + lVar10 * 0x10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar7;
        lVar10 = lVar9;
      }
      if ((lVar10 == lVar13) && ((uVar11 & 1) == 0)) {
        puVar2 = (undefined8 *)(param_1 + -0x10 + uVar11 * 0x10);
        uVar7 = puVar2[1];
        puVar1 = (undefined8 *)(param_1 + lVar10 * 0x10);
        *puVar1 = *puVar2;
        puVar1[1] = uVar7;
        lVar10 = uVar11 - 1;
      }
      if (lVar14 < lVar10) {
        iStack_c = (int)((ulonglong)uVar6 >> 0x20);
        iStack_10 = (int)uVar6;
        do {
          lVar9 = lVar10 + -1 >> 1;
          iVar3 = *(int *)(param_1 + 8 + lVar9 * 0x10);
          if (iVar3 == iStack_10) {
            bVar8 = *(int *)(param_1 + 0xc + lVar9 * 0x10) < iStack_c;
          }
          else {
            bVar8 = iStack_10 < iVar3;
          }
          if (!bVar8) break;
          puVar1 = (undefined8 *)(param_1 + lVar9 * 0x10);
          uVar7 = puVar1[1];
          puVar2 = (undefined8 *)(param_1 + lVar10 * 0x10);
          *puVar2 = *puVar1;
          puVar2[1] = uVar7;
          lVar10 = lVar9;
        } while (lVar14 < lVar9);
      }
      puVar1 = (undefined8 *)(param_1 + lVar10 * 0x10);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
    } while (0 < lVar14);
  }
  return;
}




// Function: unclassified_proc_180238b30
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180238b30. Inferred rename for mod_0029 function.
/* unclassified_proc_180238b30 @ 0x180238b30 */

void unclassified_proc_180238b30(longlong param_1,longlong param_2,ulonglong param_3,undefined8 *param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar8 = (longlong)(param_3 - 1) >> 1;
  lVar1 = param_2;
  while (lVar1 < lVar8) {
    lVar7 = lVar1 * 0x20 + param_1;
    if (*(int *)(lVar7 + 0x28) == *(int *)(lVar7 + 0x18)) {
      bVar6 = *(int *)(lVar7 + 0x2c) < *(int *)(lVar7 + 0x1c);
    }
    else {
      bVar6 = *(int *)(lVar7 + 0x18) < *(int *)(lVar7 + 0x28);
    }
    lVar7 = ((ulonglong)bVar6 ^ 1) + 1 + lVar1 * 2;
    puVar2 = (undefined8 *)(param_1 + lVar7 * 0x10);
    uVar5 = puVar2[1];
    puVar3 = (undefined8 *)(param_1 + lVar1 * 0x10);
    *puVar3 = *puVar2;
    puVar3[1] = uVar5;
    lVar1 = lVar7;
  }
  if ((lVar1 == lVar8) && ((param_3 & 1) == 0)) {
    puVar3 = (undefined8 *)(param_1 + -0x10 + param_3 * 0x10);
    uVar5 = puVar3[1];
    puVar2 = (undefined8 *)(param_1 + lVar1 * 0x10);
    *puVar2 = *puVar3;
    puVar2[1] = uVar5;
    lVar1 = param_3 - 1;
  }
  while (param_2 < lVar1) {
    lVar8 = lVar1 + -1 >> 1;
    iVar4 = *(int *)(param_1 + 8 + lVar8 * 0x10);
    if (iVar4 == *(int *)(param_4 + 1)) {
      bVar6 = *(int *)(param_1 + 0xc + lVar8 * 0x10) < *(int *)((longlong)param_4 + 0xc);
    }
    else {
      bVar6 = *(int *)(param_4 + 1) < iVar4;
    }
    if (!bVar6) break;
    puVar2 = (undefined8 *)(param_1 + lVar8 * 0x10);
    uVar5 = puVar2[1];
    puVar3 = (undefined8 *)(param_1 + lVar1 * 0x10);
    *puVar3 = *puVar2;
    puVar3[1] = uVar5;
    lVar1 = lVar8;
  }
  uVar5 = param_4[1];
  puVar2 = (undefined8 *)(param_1 + lVar1 * 0x10);
  *puVar2 = *param_4;
  puVar2[1] = uVar5;
  return;
}




// Function: unclassified_proc_180238c40
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180238c40. Inferred rename for mod_0029 function.
/* unclassified_proc_180238c40 @ 0x180238c40 */

void unclassified_proc_180238c40(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 1);
  if (iVar5 == *(int *)(param_1 + 1)) {
    bVar1 = *(int *)((longlong)param_2 + 0xc) < *(int *)((longlong)param_1 + 0xc);
  }
  else {
    bVar1 = *(int *)(param_1 + 1) < iVar5;
  }
  if (bVar1) {
    uVar2 = param_1[1];
    uVar3 = *param_2;
    uVar4 = param_2[1];
    *param_2 = *param_1;
    param_2[1] = uVar2;
    *param_1 = uVar3;
    param_1[1] = uVar4;
    iVar5 = *(int *)(param_2 + 1);
  }
  if (*(int *)(param_3 + 1) == iVar5) {
    bVar1 = *(int *)((longlong)param_3 + 0xc) < *(int *)((longlong)param_2 + 0xc);
  }
  else {
    bVar1 = iVar5 < *(int *)(param_3 + 1);
  }
  if (bVar1) {
    uVar2 = param_2[1];
    uVar3 = *param_3;
    uVar4 = param_3[1];
    *param_3 = *param_2;
    param_3[1] = uVar2;
    *param_2 = uVar3;
    param_2[1] = uVar4;
    if (*(int *)(param_2 + 1) == *(int *)(param_1 + 1)) {
      bVar1 = *(int *)((longlong)param_2 + 0xc) < *(int *)((longlong)param_1 + 0xc);
    }
    else {
      bVar1 = *(int *)(param_1 + 1) < *(int *)(param_2 + 1);
    }
    if (bVar1) {
      uVar2 = param_1[1];
      *param_2 = *param_1;
      param_2[1] = uVar2;
      *param_1 = uVar3;
      param_1[1] = uVar4;
    }
  }
  return;
}




// Function: unclassified_proc_180238cc0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180238cc0. Inferred rename for mod_0029 function.
/* unclassified_proc_180238cc0 @ 0x180238cc0 */

undefined8 * unclassified_proc_180238cc0(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  plVar1 = (longlong *)param_2[1];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[1];
  param_1[1] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[2];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[2];
  param_1[2] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *param_2 = 0;
  plVar1 = (longlong *)param_2[1];
  param_2[1] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_2[2];
  param_2[2] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return param_1;
}




// Function: unclassified_proc_180238da0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180238da0. Inferred rename for mod_0029 function.
/* unclassified_proc_180238da0 @ 0x180238da0 */

void unclassified_proc_180238da0(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180238db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((ulonglong)*(uint *)(&DAT_180238dd4 + (longlong)param_1 * 4) + 0x180000000))
            ((code *)((ulonglong)*(uint *)(&DAT_180238dd4 + (longlong)param_1 * 4) + 0x180000000));
  return;
}




// Function: acquire_gpu_buffer
// Purpose: derived from primary external callee
// Description: Address 0x180238e10. Inferred rename for mod_0029 function.
/* acquire_gpu_buffer @ 0x180238e10 */

undefined8 *
acquire_gpu_buffer(longlong param_1,undefined8 *param_2,int param_3,char param_4,undefined4 param_5,
             char param_6)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  int iVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 local_80;
  longlong *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 local_58;
  longlong *local_50;
  
  local_60 = 0xfffffffffffffffe;
  plVar7 = (longlong *)0x0;
  if (param_4 == '\x01') {
    unclassified_proc_18023a6a0(param_3);
    if (1 < param_3 - 0xeU) {
      uVar2 = unclassified_proc_18023a5f0(param_3);
      FUN_180261d70(uVar2);
    }
    gpu_buffer_pool_acquire();
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0xffffffff;
    *(int *)((longlong)param_2 + 0xc) = param_3;
    param_2[2] = local_78;
    if (local_78 != (longlong *)0x0) {
      (**(code **)(*local_78 + 0x28))();
      (**(code **)(*local_78 + 0x38))();
    }
  }
  else {
    plVar10 = (longlong *)(((longlong)param_3 + 0x25) * 0x20 + param_1);
    lVar4 = (plVar10[1] - *plVar10) / 6 + (plVar10[1] - *plVar10 >> 0x3f);
    iVar9 = (int)(lVar4 >> 2) - (int)(lVar4 >> 0x3f);
    local_80 = 0xffffffffffffffff;
    plVar6 = plVar7;
    plVar8 = plVar7;
    plVar11 = plVar7;
    if (0 < iVar9) {
      do {
        local_68 = (undefined8 *)(*plVar10 + (longlong)plVar11);
        FUN_18036da40(*local_68,&local_70,param_5);
        iVar5 = (int)plVar6;
        if ((int)local_70 != -1) {
          plVar7 = (longlong *)local_68[1];
          local_80 = local_70;
          if (iVar5 != -1) goto LAB_1802390b9;
          goto LAB_180238ff9;
        }
        plVar8 = (longlong *)((longlong)plVar8 + 1);
        plVar6 = (longlong *)(ulonglong)(iVar5 + 1);
        plVar11 = plVar11 + 3;
      } while ((longlong)plVar8 < (longlong)iVar9);
    }
    iVar5 = -1;
LAB_180238ff9:
    local_70 = local_80;
    if (param_6 != '\0') {
      iVar5 = iVar9;
      uVar2 = unclassified_proc_18023a950(param_5,param_5,param_3);
      acquire_gpu_buffer_18023a7a0(param_1,&local_58,uVar2,param_3);
      puVar3 = (undefined8 *)FUN_18036da40(local_58,&local_68,param_5);
      uVar1 = *puVar3;
      if ((ulonglong)plVar10[1] < (ulonglong)plVar10[2]) {
        plVar10[1] = plVar10[1] + 0x18;
        unclassified_proc_180238cc0();
      }
      else {
        linked_hashmap_dtor_18023bb00(plVar10,&local_58);
      }
      linked_hashmap_dtor(&local_58);
      local_70 = uVar1;
      plVar7 = local_50;
    }
LAB_1802390b9:
    *param_2 = local_70;
    *(int *)(param_2 + 1) = iVar5;
    *(int *)((longlong)param_2 + 0xc) = param_3;
    param_2[2] = plVar7;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x28))(plVar7);
    }
  }
  return param_2;
}




// Function: copy_memory_180239100
// Purpose: derived from structural pattern
// Description: Address 0x180239100. Inferred rename for mod_0029 function.
/* copy_memory_180239100 @ 0x180239100 */

void copy_memory_180239100(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *_Dst;
  void *pvVar3;
  undefined8 *_Src;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  if (*param_2 == -1) {
    return;
  }
  iVar1 = param_2[2];
  if (iVar1 == -1) goto LAB_180239217;
  plVar4 = (longlong *)(param_1 + 0x98 + (ulonglong)*(uint *)(param_1 + 0x90) * 0x20);
  puVar6 = (undefined8 *)plVar4[1];
  if (puVar6 < (undefined8 *)plVar4[2]) {
    iVar2 = param_2[3];
    *puVar6 = *(undefined8 *)param_2;
    *(int *)(puVar6 + 1) = iVar1;
    *(int *)((longlong)puVar6 + 0xc) = iVar2;
    plVar4[1] = plVar4[1] + 0x10;
    goto LAB_180239217;
  }
  _Src = (undefined8 *)*plVar4;
  lVar5 = (longlong)puVar6 - (longlong)_Src >> 4;
  if (lVar5 == 0) {
    lVar5 = 1;
LAB_18023918a:
    _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 << 4,(char)plVar4[3]);
    _Src = (undefined8 *)*plVar4;
    puVar6 = (undefined8 *)plVar4[1];
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 != 0) goto LAB_18023918a;
    _Dst = (undefined8 *)0x0;
  }
  puVar7 = _Dst;
  if (_Src != puVar6) {
    pvVar3 = memmove(_Dst,_Src,(longlong)puVar6 - (longlong)_Src);
    puVar7 = (undefined8 *)
             ((longlong)pvVar3 + ((longlong)puVar6 - (longlong)_Src & 0xfffffffffffffff0U));
  }
  iVar1 = param_2[2];
  iVar2 = param_2[3];
  *puVar7 = *(undefined8 *)param_2;
  *(int *)(puVar7 + 1) = iVar1;
  *(int *)((longlong)puVar7 + 0xc) = iVar2;
  if (*plVar4 != 0) {
    FUN_18074b280();
  }
  *plVar4 = (longlong)_Dst;
  plVar4[2] = (longlong)(_Dst + lVar5 * 2);
  plVar4[1] = (longlong)(puVar7 + 2);
LAB_180239217:
  unclassified_proc_18023c100(param_2);
  return;
}




// Function: object_constructor
// Purpose: derived from structural pattern
// Description: Address 0x180239230. Inferred rename for mod_0029 function.
/* object_constructor @ 0x180239230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void * object_constructor(undefined8 param_1,longlong *param_2,longlong param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  void *pvVar7;
  undefined8 *puVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  char *pcVar12;
  longlong lVar13;
  int *piVar14;
  int iVar15;
  longlong lVar16;
  undefined1 auStackY_218 [32];
  undefined8 local_1d0;
  undefined4 local_1c8;
  longlong *local_1c0;
  longlong local_1b8;
  undefined1 local_1b0 [16];
  longlong *local_1a0;
  undefined8 local_198;
  longlong *local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  char local_170 [136];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  lVar6 = DAT_180d95ed8;
  local_198 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_218;
  lVar13 = *param_2;
  bVar1 = *(byte *)(lVar13 + 0x14);
  cVar2 = *(char *)(lVar13 + 0x15);
  uVar3 = *(undefined4 *)(lVar13 + 0x10);
  lVar16 = (ulonglong)bVar1 * 0x1c0 + DAT_180d91cf8;
  iVar15 = *(int *)(lVar16 + 0x70);
  local_1c0 = param_2;
  local_1b8 = param_3;
  local_190 = param_2;
  pvVar7 = (void *)crash_write_dump(DAT_180d9d9a8,0x2c0,8,0x20);
  lVar13 = 0x18;
  local_1d0 = pvVar7;
  _eh_vector_constructor_iterator_(pvVar7,0x18,0x10,unclassified_proc_18023c0c0,call_held_object_release);
  *(undefined8 *)((longlong)pvVar7 + 0x184) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)pvVar7 + 0x18c) = 0xffffffffffffffff;
  *(undefined2 *)((longlong)pvVar7 + 0x180) = 0x902;
  *(undefined8 *)((longlong)pvVar7 + 0x198) = 0;
  *(undefined2 *)((longlong)pvVar7 + 0x194) = 0xffff;
  memset((void *)((longlong)pvVar7 + 0x1a0),0,0x120);
  *(char *)((longlong)pvVar7 + 0x180) = cVar2;
  *(byte *)((longlong)pvVar7 + 0x181) = bVar1;
  *(undefined4 *)((longlong)pvVar7 + 0x184) = uVar3;
  *(int *)((longlong)pvVar7 + 0x188) = iVar15;
  *(undefined4 *)((longlong)pvVar7 + 0x18c) = *(undefined4 *)(lVar16 + 0x74);
  local_1c8 = 0;
  local_1d0 = (void *)(longlong)iVar15;
  if (0 < iVar15) {
    piVar14 = (int *)((longlong)pvVar7 + 8);
    piVar9 = (int *)(lVar16 + 0xe8);
    iVar15 = 0;
    do {
      iVar4 = *piVar9;
      switch(piVar9[-0xe]) {
      case 0:
        uVar11 = 0;
        break;
      case 1:
        uVar11 = 1;
        break;
      case 2:
        uVar11 = 2;
        break;
      case 3:
        uVar11 = 3;
        break;
      case 4:
        uVar11 = 4;
        break;
      case 5:
        uVar11 = 5;
        break;
      case 6:
        uVar11 = 6;
        break;
      case 7:
        uVar11 = 7;
        break;
      case 8:
        uVar11 = 8;
        break;
      case 9:
        uVar11 = 9;
        break;
      case 10:
        uVar11 = 10;
        break;
      case 0xb:
        uVar11 = 0xc;
        break;
      case 0xc:
        uVar11 = 0xb;
        break;
      case 0xd:
        uVar11 = 0xd;
        break;
      default:
        uVar11 = 0x10;
      }
      acquire_gpu_buffer(lVar6,local_1b0,uVar11,cVar2);
      set_struct_field_2a8(pvVar7,local_1b0,iVar15,piVar9[0x40]);
      if (*(longlong *)(lVar13 + *local_1c0) == 0) {
        local_e8 = rglConstString<128>::vftable;
        local_e0 = local_d0;
        local_d0[0] = '\0';
        local_d8 = *(undefined4 *)(local_1b8 + 0x10);
        pcVar12 = "";
        if (*(char **)(local_1b8 + 8) != (char *)0x0) {
          pcVar12 = *(char **)(local_1b8 + 8);
        }
        strcpy_s(local_d0,0x80,pcVar12);
        local_e8 = rglString_base::vftable;
      }
      else if (cVar2 == '\x01') {
        FUN_1802ddf90(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),local_1a0,
                      *(longlong *)(lVar13 + *local_1c0));
        local_188 = rglConstString<128>::vftable;
        local_180 = local_170;
        local_170[0] = '\0';
        local_178 = *(undefined4 *)(local_1b8 + 0x10);
        pcVar12 = "";
        if (*(char **)(local_1b8 + 8) != (char *)0x0) {
          pcVar12 = *(char **)(local_1b8 + 8);
        }
        strcpy_s(local_170,0x80,pcVar12);
        local_188 = rglString_base::vftable;
      }
      else {
        FUN_1802dddd0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                      *(undefined8 *)
                       (*(longlong *)(((longlong)piVar14[1] + 0x25) * 0x20 + lVar6) + 8 +
                       (longlong)*piVar14 * 0x18),piVar14[-2] * iVar4);
      }
      if (local_1a0 != (longlong *)0x0) {
        (**(code **)(*local_1a0 + 0x38))();
      }
      iVar15 = iVar15 + 1;
      piVar9 = piVar9 + 1;
      lVar13 = lVar13 + 8;
      piVar14 = piVar14 + 6;
      local_1d0 = (void *)((longlong)local_1d0 + -1);
    } while (local_1d0 != (void *)0x0);
    local_1d0 = (void *)0x0;
    param_2 = local_1c0;
  }
  if (cVar2 == '\0') {
    uVar10 = (ulonglong)pvVar7 % (ulonglong)*(uint *)(lVar6 + 0x10);
    for (plVar5 = *(longlong **)(*(longlong *)(lVar6 + 8) + uVar10 * 8); plVar5 != (longlong *)0x0;
        plVar5 = (longlong *)plVar5[1]) {
      if (pvVar7 == (void *)*plVar5) goto LAB_1802396bb;
    }
    puVar8 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,*(undefined1 *)(lVar6 + 0x2c));
    *puVar8 = pvVar7;
    puVar8[1] = 0;
    FUN_180772c10(lVar6 + 0x20,&local_1d0,*(undefined4 *)(lVar6 + 0x10),
                  *(undefined4 *)(lVar6 + 0x18));
    if ((char)local_1d0 != '\0') {
      uVar10 = (ulonglong)pvVar7 % (ulonglong)local_1d0._4_4_;
      set_struct_field_10(lVar6,local_1d0._4_4_);
    }
    puVar8[1] = *(undefined8 *)(*(longlong *)(lVar6 + 8) + uVar10 * 8);
    *(undefined8 **)(*(longlong *)(lVar6 + 8) + uVar10 * 8) = puVar8;
    *(longlong *)(lVar6 + 0x18) = *(longlong *)(lVar6 + 0x18) + 1;
  }
LAB_1802396bb:
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return pvVar7;
}




// Function: object_destructor
// Purpose: derived from structural pattern
// Description: Address 0x180239730. Inferred rename for mod_0029 function.
/* object_destructor @ 0x180239730 */

void object_destructor(undefined8 param_1,void *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  
  lVar7 = DAT_180d95ed8;
  plVar5 = (longlong *)0x0;
  if ((param_2 != (void *)0x0) && (*(char *)((longlong)param_2 + 0x180) == '\0')) {
    plVar1 = (longlong *)
             (*(longlong *)(DAT_180d95ed8 + 8) +
             ((ulonglong)param_2 % (ulonglong)*(uint *)(DAT_180d95ed8 + 0x10)) * 8);
    plVar2 = (longlong *)*plVar1;
    while ((plVar2 != (longlong *)0x0 && (param_2 != (void *)*plVar2))) {
      plVar1 = plVar2 + 1;
      plVar2 = (longlong *)*plVar1;
    }
    plVar6 = plVar5;
    if (plVar2 != (longlong *)0x0) {
      do {
        plVar3 = plVar2;
        if (param_2 != (void *)*plVar3) break;
        *plVar1 = plVar3[1];
        plVar3[1] = (longlong)plVar6;
        *(longlong *)(lVar7 + 0x18) = *(longlong *)(lVar7 + 0x18) + -1;
        plVar2 = (longlong *)*plVar1;
        plVar6 = plVar3;
      } while ((longlong *)*plVar1 != (longlong *)0x0);
      while (plVar6 != (longlong *)0x0) {
        plVar1 = (longlong *)plVar6[1];
        FUN_18074b280(plVar6);
        plVar6 = plVar1;
        lVar7 = DAT_180d95ed8;
      }
    }
  }
  if (param_2 != (void *)0x0) {
    if (0 < *(int *)((longlong)param_2 + 0x188)) {
      do {
        copy_memory_180239100(lVar7,(void *)((longlong)param_2 + (longlong)(int)plVar5 * 0x18));
        uVar4 = (int)plVar5 + 1;
        plVar5 = (longlong *)(ulonglong)uVar4;
        lVar7 = DAT_180d95ed8;
      } while ((int)uVar4 < *(int *)((longlong)param_2 + 0x188));
    }
    _eh_vector_destructor_iterator_(param_2,0x18,0x10,call_held_object_release);
    FUN_18074b280(param_2);
  }
  return;
}




// Function: linked_hashmap_dtor_180239860
// Purpose: derived from primary external callee
// Description: Address 0x180239860. Inferred rename for mod_0029 function.
/* linked_hashmap_dtor_180239860 @ 0x180239860 */

void linked_hashmap_dtor_180239860(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 *puVar12;
  longlong lVar13;
  undefined8 *puVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  longlong *plVar18;
  int iVar19;
  undefined8 *puVar20;
  longlong *plVar21;
  bool bVar22;
  int local_res18;
  uint in_stack_fffffffffffffdb0;
  undefined8 local_238;
  int local_230;
  undefined4 local_22c;
  longlong *local_228;
  longlong *local_220;
  undefined8 local_218;
  int local_210;
  undefined4 local_20c;
  longlong *local_208;
  longlong local_200;
  longlong *local_1f8;
  longlong local_1f0;
  longlong local_1e8;
  longlong local_1e0;
  longlong local_1d8;
  undefined4 *local_1d0;
  longlong local_1c8;
  undefined8 local_1c0;
  undefined8 *local_1b8;
  undefined8 *puStack_1b0;
  undefined8 *local_1a8;
  undefined4 local_1a0;
  undefined8 *local_198;
  undefined8 *puStack_190;
  undefined8 *local_188;
  undefined4 local_180;
  longlong local_178;
  longlong *local_170;
  longlong *local_168;
  longlong local_160;
  longlong *local_158;
  longlong *local_150;
  longlong *local_148;
  longlong *local_140;
  longlong local_130;
  longlong *local_128;
  longlong *local_120;
  longlong *local_118;
  longlong *local_110;
  longlong local_108;
  longlong lStack_100;
  longlong local_f8;
  undefined4 local_f0;
  longlong local_e8;
  longlong lStack_e0;
  longlong local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  longlong local_c0;
  longlong local_b8;
  undefined1 local_b0 [16];
  longlong *local_a0;
  undefined1 local_98 [16];
  longlong *local_88;
  undefined1 local_80 [16];
  longlong *local_70;
  undefined1 local_68 [16];
  longlong *local_58;
  
  local_c8 = 0xfffffffffffffffe;
  iVar19 = 0;
  if (*(int *)(param_1 + 0x60) != -1) {
    *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    set_struct_field_90(param_1,1);
    local_1f0 = 0;
    do {
      iVar16 = 0;
      if (iVar19 < 0xe) {
        local_1b8 = (undefined8 *)0x0;
        puStack_1b0 = (undefined8 *)0x0;
        local_1a8 = (undefined8 *)0x0;
        local_1a0 = 3;
        plVar18 = (longlong *)((local_1f0 + 0x25) * 0x20 + param_1);
        lVar13 = *plVar18;
        *plVar18 = 0;
        lVar10 = plVar18[1];
        plVar18[1] = 0;
        local_f8 = plVar18[2];
        plVar18[2] = 0;
        local_f0 = (undefined4)plVar18[3];
        *(undefined4 *)(plVar18 + 3) = 3;
        lVar9 = lVar10 - lVar13;
        lVar11 = lVar9 / 6 + (lVar9 >> 0x3f);
        lVar11 = (lVar11 >> 2) - (lVar11 >> 0x3f);
        local_1e8 = lVar13;
        local_1e0 = lVar11;
        local_1d8 = lVar10;
        local_108 = lVar13;
        lStack_100 = lVar10;
        uVar7 = unclassified_proc_18023a950(lVar9,0,iVar19);
        acquire_gpu_buffer_18023a7a0(param_1,&local_178,uVar7,iVar19);
        if ((ulonglong)plVar18[1] < (ulonglong)plVar18[2]) {
          unclassified_proc_180238cc0();
          plVar18[1] = plVar18[1] + 0x18;
        }
        else {
          linked_hashmap_dtor_18023bb00(plVar18,&local_178);
        }
        iVar16 = 0;
        lVar9 = lVar13;
        if (0 < (int)lVar11) {
          do {
            plVar2 = *(longlong **)(param_1 + 8);
            local_220 = (longlong *)*plVar2;
            local_1f8 = plVar2;
            if (local_220 == (longlong *)0x0) {
              local_1f8 = plVar2 + 1;
              local_220 = (longlong *)*local_1f8;
              while (local_220 == (longlong *)0x0) {
                local_1f8 = local_1f8 + 1;
                local_220 = (longlong *)*local_1f8;
              }
            }
            plVar21 = local_1f8;
            local_1c8 = lVar13;
            if (local_220 != (longlong *)plVar2[*(longlong *)(param_1 + 0x10)]) {
              do {
                puVar14 = local_1b8;
                lVar13 = *local_220;
                lVar10 = (ulonglong)*(byte *)(lVar13 + 0x181) * 0x1c0;
                local_200 = (longlong)*(int *)(lVar10 + 0x70 + DAT_180d91cf8);
                local_130 = lVar13;
                if (0 < local_200) {
                  puVar12 = (undefined4 *)(DAT_180d91cf8 + 0x1e8 + lVar10);
                  piVar15 = (int *)(lVar13 + 0xc);
                  local_res18 = 0;
                  do {
                    if (((*piVar15 == iVar19) && (piVar15[-3] != -1)) && (piVar15[-1] == iVar16)) {
                      iVar1 = puVar12[-0x40];
                      in_stack_fffffffffffffdb0 = in_stack_fffffffffffffdb0 & 0xffffff00;
                      local_1d0 = puVar12;
                      acquire_gpu_buffer(param_1,&local_218,iVar19,0,*(undefined4 *)(lVar13 + 0x184),
                                    in_stack_fffffffffffffdb0,1);
                      if (local_210 == -1) {
                        iVar4 = (int)(((longlong)puStack_1b0 - (longlong)puVar14) / 0x18);
                        iVar17 = 0;
                        lVar10 = 0;
                        if (0 < iVar4) {
                          puVar8 = puVar14;
LAB_180239b11:
                          if (((int *)*puVar8 == (int *)0x0) ||
                             (*(int *)*puVar8 < piVar15[-2] * iVar1)) goto LAB_180239b24;
                          if ((ulonglong)plVar18[1] < (ulonglong)plVar18[2]) {
                            unclassified_proc_180238cc0();
                            plVar18[1] = plVar18[1] + 0x18;
                          }
                          else {
                            linked_hashmap_dtor_18023bb00(plVar18,puVar14 + (longlong)iVar17 * 3);
                          }
                          puVar3 = *(undefined4 **)
                                    (*(longlong *)(local_1f0 * 0x20 + 0x4a8 + param_1) + -0x18);
                          puVar8 = *(undefined8 **)(puVar3 + 2);
                          while (puVar8 != (undefined8 *)0x0) {
                            puVar8 = (undefined8 *)*puVar8;
                            FUN_18074b280();
                            puVar12 = local_1d0;
                          }
                          puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
                          lVar13 = local_130;
                          puVar8[2] = 0;
                          *puVar8 = 0;
                          puVar8[1] = 0;
                          *(undefined4 *)(puVar8 + 2) = *puVar3;
                          *(undefined8 **)(puVar3 + 2) = puVar8;
                          *(undefined8 **)(puVar3 + 4) = puVar8;
                          puVar8 = (undefined8 *)
                                   acquire_gpu_buffer(param_1,local_b0,iVar19,0,
                                                 *(undefined4 *)(local_130 + 0x184),
                                                 in_stack_fffffffffffffdb0 & 0xffffff00,1);
                          local_218 = *puVar8;
                          local_210 = *(int *)(puVar8 + 1);
                          local_20c = *(undefined4 *)((longlong)puVar8 + 0xc);
                          plVar2 = (longlong *)puVar8[2];
                          puVar8[2] = 0;
                          local_128 = local_208;
                          if (local_208 != (longlong *)0x0) {
                            lVar10 = *local_208;
                            local_208 = plVar2;
                            (**(code **)(lVar10 + 0x38))();
                            plVar2 = local_208;
                          }
                          local_208 = plVar2;
                          if (local_a0 != (longlong *)0x0) {
                            (**(code **)(*local_a0 + 0x38))();
                          }
                        }
LAB_180239c4a:
                        if (local_210 == -1) {
                          puVar8 = (undefined8 *)
                                   acquire_gpu_buffer(param_1,local_98,iVar19,0,
                                                 *(undefined4 *)(lVar13 + 0x184),1,1);
                          local_218 = *puVar8;
                          local_210 = *(int *)(puVar8 + 1);
                          local_20c = *(undefined4 *)((longlong)puVar8 + 0xc);
                          plVar2 = (longlong *)puVar8[2];
                          puVar8[2] = 0;
                          local_120 = local_208;
                          if (local_208 != (longlong *)0x0) {
                            lVar10 = *local_208;
                            local_208 = plVar2;
                            (**(code **)(lVar10 + 0x38))();
                            plVar2 = local_208;
                          }
                          local_208 = plVar2;
                          if (local_88 != (longlong *)0x0) {
                            (**(code **)(*local_88 + 0x38))();
                          }
                        }
                      }
                      in_stack_fffffffffffffdb0 = local_218._4_4_ * iVar1;
                      (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1cd8) + 0x1b0))
                                (*(longlong **)(DAT_180d91cf8 + 0x1cd8),local_208,
                                 *(undefined8 *)(piVar15 + 1),piVar15[-3] * iVar1,
                                 (int)local_218 * iVar1,in_stack_fffffffffffffdb0);
                      unclassified_proc_18023c100(lVar13 + (longlong)local_res18 * 0x18);
                      set_struct_field_2a8(lVar13,&local_218,local_res18,*puVar12,iVar1);
                      if (local_208 != (longlong *)0x0) {
                        (**(code **)(*local_208 + 0x38))();
                      }
                    }
                    local_res18 = local_res18 + 1;
                    puVar12 = puVar12 + 1;
                    piVar15 = piVar15 + 6;
                    local_200 = local_200 + -1;
                  } while (local_200 != 0);
                  local_200 = 0;
                  plVar21 = local_1f8;
                  local_1d0 = puVar12;
                }
                local_220 = (longlong *)local_220[1];
                while (local_220 == (longlong *)0x0) {
                  plVar21 = plVar21 + 1;
                  local_1f8 = plVar21;
                  local_220 = (longlong *)*plVar21;
                }
              } while (local_220 !=
                       *(longlong **)
                        (*(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 0x10) * 8));
            }
            puVar14 = puStack_1b0;
            lVar13 = local_1c8;
            if (puStack_1b0 < local_1a8) {
              unclassified_proc_180238cc0(puStack_1b0);
              puStack_1b0 = puVar14 + 3;
            }
            else {
              linked_hashmap_dtor_18023bb00(&local_1b8,local_1c8);
            }
            iVar16 = iVar16 + 1;
            lVar13 = lVar13 + 0x18;
            lVar9 = local_1e8;
            lVar10 = local_1d8;
            local_1c8 = lVar13;
          } while (iVar16 < (int)local_1e0);
        }
        lVar13 = local_178;
        if (local_178 != 0) {
          puVar14 = *(undefined8 **)(local_178 + 8);
          while (puVar14 != (undefined8 *)0x0) {
            puVar14 = (undefined8 *)*puVar14;
            FUN_18074b280();
          }
          local_c0 = lVar13 + 0x18;
          _Mtx_destroy_in_situ();
          if (lVar13 != 0) {
            FUN_18074b280(lVar13);
          }
        }
        local_178 = 0;
        if (local_168 != (longlong *)0x0) {
          (**(code **)(*local_168 + 0x38))();
        }
        puVar14 = local_1b8;
        puVar8 = local_1b8;
        puVar20 = puStack_1b0;
        if (local_170 != (longlong *)0x0) {
          (**(code **)(*local_170 + 0x38))();
          puVar14 = local_1b8;
          puVar8 = local_1b8;
          puVar20 = puStack_1b0;
        }
        for (; puVar6 = puStack_1b0, puVar5 = local_1b8, puVar14 != puStack_1b0;
            puVar14 = puVar14 + 3) {
          local_1b8 = puVar8;
          puStack_1b0 = puVar20;
          linked_hashmap_dtor(puVar14);
          puVar8 = local_1b8;
          puVar20 = puStack_1b0;
          puStack_1b0 = puVar6;
          local_1b8 = puVar5;
        }
        bVar22 = local_1b8 != (undefined8 *)0x0;
        lVar13 = lVar9;
        local_1b8 = puVar8;
        puStack_1b0 = puVar20;
        if (bVar22) {
          FUN_18074b280(puVar5);
        }
        for (; lVar13 != lVar10; lVar13 = lVar13 + 0x18) {
          linked_hashmap_dtor(lVar13);
        }
        if (lVar9 != 0) {
          FUN_18074b280(lVar9);
        }
      }
      else {
        local_198 = (undefined8 *)0x0;
        puStack_190 = (undefined8 *)0x0;
        local_188 = (undefined8 *)0x0;
        local_180 = 3;
        plVar18 = (longlong *)((local_1f0 + 0x25) * 0x20 + param_1);
        lVar13 = *plVar18;
        *plVar18 = 0;
        lVar10 = plVar18[1];
        plVar18[1] = 0;
        local_d8 = plVar18[2];
        plVar18[2] = 0;
        local_d0 = (undefined4)plVar18[3];
        *(undefined4 *)(plVar18 + 3) = 3;
        lVar11 = lVar10 - lVar13;
        lVar9 = lVar11 / 6 + (lVar11 >> 0x3f);
        lVar9 = (lVar9 >> 2) - (lVar9 >> 0x3f);
        local_1e8 = lVar9;
        local_1e0 = lVar13;
        local_1d8 = lVar10;
        local_e8 = lVar13;
        lStack_e0 = lVar10;
        uVar7 = unclassified_proc_18023a950(lVar11,0,iVar19);
        acquire_gpu_buffer_18023a7a0(param_1,&local_160,uVar7,iVar19);
        if ((ulonglong)plVar18[1] < (ulonglong)plVar18[2]) {
          unclassified_proc_180238cc0();
          plVar18[1] = plVar18[1] + 0x18;
        }
        else {
          linked_hashmap_dtor_18023bb00(plVar18,&local_160);
        }
        if (0 < (int)lVar9) {
          do {
            puVar8 = *(undefined8 **)(param_1 + 0x38);
            puVar20 = (undefined8 *)*puVar8;
            puVar14 = puVar8;
            if (puVar20 == (undefined8 *)0x0) {
              puVar14 = puVar8 + 1;
              puVar20 = (undefined8 *)*puVar14;
              while (puVar20 == (undefined8 *)0x0) {
                puVar14 = puVar14 + 1;
                puVar20 = (undefined8 *)*puVar14;
              }
            }
            if (puVar20 != (undefined8 *)puVar8[*(longlong *)(param_1 + 0x40)]) {
              do {
                puVar12 = (undefined4 *)*puVar20;
                if (((puVar12[5] == iVar19) && (puVar12[2] != -1)) && (puVar12[4] == iVar16)) {
                  iVar1 = (*(byte *)(puVar12 + 1) & 1) * 2 + 2;
                  in_stack_fffffffffffffdb0 = in_stack_fffffffffffffdb0 & 0xffffff00;
                  acquire_gpu_buffer(param_1,&local_238,iVar19,0,*puVar12,in_stack_fffffffffffffdb0,1);
                  if (local_230 == -1) {
                    iVar4 = (int)(((longlong)puStack_190 - (longlong)local_198) / 0x18);
                    iVar17 = 0;
                    lVar10 = 0;
                    if (0 < iVar4) {
                      puVar8 = local_198;
LAB_18023a0f0:
                      if (((int *)*puVar8 == (int *)0x0) || (*(int *)*puVar8 < puVar12[3] * iVar1))
                      goto LAB_18023a103;
                      if ((ulonglong)plVar18[1] < (ulonglong)plVar18[2]) {
                        unclassified_proc_180238cc0();
                        plVar18[1] = plVar18[1] + 0x18;
                      }
                      else {
                        linked_hashmap_dtor_18023bb00(plVar18,local_198 + (longlong)iVar17 * 3);
                      }
                      puVar3 = *(undefined4 **)
                                (*(longlong *)(local_1f0 * 0x20 + 0x4a8 + param_1) + -0x18);
                      puVar8 = *(undefined8 **)(puVar3 + 2);
                      while (puVar8 != (undefined8 *)0x0) {
                        puVar8 = (undefined8 *)*puVar8;
                        FUN_18074b280();
                      }
                      puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
                      puVar8[2] = 0;
                      *puVar8 = 0;
                      puVar8[1] = 0;
                      *(undefined4 *)(puVar8 + 2) = *puVar3;
                      *(undefined8 **)(puVar3 + 2) = puVar8;
                      *(undefined8 **)(puVar3 + 4) = puVar8;
                      puVar8 = (undefined8 *)
                               acquire_gpu_buffer(param_1,local_80,iVar19,0,*puVar12,
                                             in_stack_fffffffffffffdb0 & 0xffffff00,1);
                      local_238 = *puVar8;
                      local_230 = *(int *)(puVar8 + 1);
                      local_22c = *(undefined4 *)((longlong)puVar8 + 0xc);
                      plVar2 = (longlong *)puVar8[2];
                      puVar8[2] = 0;
                      local_118 = local_228;
                      if (local_228 != (longlong *)0x0) {
                        lVar10 = *local_228;
                        local_228 = plVar2;
                        (**(code **)(lVar10 + 0x38))();
                        plVar2 = local_228;
                      }
                      local_228 = plVar2;
                      if (local_70 != (longlong *)0x0) {
                        (**(code **)(*local_70 + 0x38))();
                      }
                    }
LAB_18023a22d:
                    if (local_230 == -1) {
                      puVar8 = (undefined8 *)acquire_gpu_buffer(param_1,local_68,iVar19,0,*puVar12,1,1);
                      local_238 = *puVar8;
                      local_230 = *(int *)(puVar8 + 1);
                      local_22c = *(undefined4 *)((longlong)puVar8 + 0xc);
                      plVar2 = (longlong *)puVar8[2];
                      puVar8[2] = 0;
                      local_110 = local_228;
                      if (local_228 != (longlong *)0x0) {
                        lVar10 = *local_228;
                        local_228 = plVar2;
                        (**(code **)(lVar10 + 0x38))();
                        plVar2 = local_228;
                      }
                      local_228 = plVar2;
                      if (local_58 != (longlong *)0x0) {
                        (**(code **)(*local_58 + 0x38))();
                      }
                    }
                  }
                  in_stack_fffffffffffffdb0 = local_238._4_4_ * iVar1;
                  (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1cd8) + 0x1b0))
                            (*(longlong **)(DAT_180d91cf8 + 0x1cd8),local_228,
                             *(undefined8 *)(puVar12 + 6),puVar12[2] * iVar1,(int)local_238 * iVar1,
                             in_stack_fffffffffffffdb0);
                  local_1c0 = 0xffffffffffffffff;
                  *(undefined8 *)(puVar12 + 2) = 0xffffffffffffffff;
                  local_148 = *(longlong **)(puVar12 + 6);
                  *(undefined8 *)(puVar12 + 6) = 0;
                  if (local_148 != (longlong *)0x0) {
                    (**(code **)(*local_148 + 0x38))();
                  }
                  plVar2 = local_228;
                  *(undefined8 *)(puVar12 + 2) = local_238;
                  puVar12[4] = local_230;
                  puVar12[5] = local_22c;
                  local_140 = local_228;
                  if (local_228 != (longlong *)0x0) {
                    (**(code **)(*local_228 + 0x28))(local_228);
                  }
                  local_140 = *(longlong **)(puVar12 + 6);
                  *(longlong **)(puVar12 + 6) = plVar2;
                  if (local_140 != (longlong *)0x0) {
                    (**(code **)(*local_140 + 0x38))();
                  }
                  if (local_228 != (longlong *)0x0) {
                    (**(code **)(*local_228 + 0x38))();
                  }
                }
                puVar20 = (undefined8 *)puVar20[1];
                while (puVar20 == (undefined8 *)0x0) {
                  puVar14 = puVar14 + 1;
                  puVar20 = (undefined8 *)*puVar14;
                }
                lVar9 = local_1e8;
              } while (puVar20 !=
                       *(undefined8 **)
                        (*(longlong *)(param_1 + 0x38) + *(longlong *)(param_1 + 0x40) * 8));
            }
            puVar14 = puStack_190;
            if (puStack_190 < local_188) {
              unclassified_proc_180238cc0(puStack_190);
              puStack_190 = puVar14 + 3;
            }
            else {
              linked_hashmap_dtor_18023bb00(&local_198,lVar13);
            }
            iVar16 = iVar16 + 1;
            lVar13 = lVar13 + 0x18;
            lVar10 = local_1d8;
          } while (iVar16 < (int)lVar9);
        }
        lVar13 = local_160;
        if (local_160 != 0) {
          puVar14 = *(undefined8 **)(local_160 + 8);
          while (puVar14 != (undefined8 *)0x0) {
            puVar14 = (undefined8 *)*puVar14;
            FUN_18074b280();
          }
          local_b8 = lVar13 + 0x18;
          _Mtx_destroy_in_situ();
          if (lVar13 != 0) {
            FUN_18074b280(lVar13);
          }
        }
        local_160 = 0;
        if (local_150 != (longlong *)0x0) {
          (**(code **)(*local_150 + 0x38))();
        }
        puVar14 = local_198;
        puVar8 = local_198;
        puVar20 = puStack_190;
        if (local_158 != (longlong *)0x0) {
          (**(code **)(*local_158 + 0x38))();
          puVar14 = local_198;
          puVar8 = local_198;
          puVar20 = puStack_190;
        }
        for (; puVar6 = puStack_190, puVar5 = local_198, puVar14 != puStack_190;
            puVar14 = puVar14 + 3) {
          local_198 = puVar8;
          puStack_190 = puVar20;
          linked_hashmap_dtor(puVar14);
          puVar8 = local_198;
          puVar20 = puStack_190;
          puStack_190 = puVar6;
          local_198 = puVar5;
        }
        bVar22 = local_198 != (undefined8 *)0x0;
        lVar13 = local_1e0;
        lVar9 = local_1e0;
        local_198 = puVar8;
        puStack_190 = puVar20;
        if (bVar22) {
          FUN_18074b280(puVar5);
          lVar13 = local_1e0;
          lVar9 = local_1e0;
        }
        for (; lVar11 = local_1e0, lVar13 != lVar10; lVar13 = lVar13 + 0x18) {
          local_1e0 = lVar9;
          linked_hashmap_dtor(lVar13);
          lVar9 = local_1e0;
          local_1e0 = lVar11;
        }
        if (local_1e0 != 0) {
          local_1e0 = lVar9;
          FUN_18074b280(lVar11);
        }
      }
      iVar19 = iVar19 + 1;
      local_1f0 = local_1f0 + 1;
    } while (iVar19 < 0x10);
  }
  return;
LAB_18023a103:
  iVar17 = iVar17 + 1;
  lVar10 = lVar10 + 1;
  puVar8 = puVar8 + 3;
  if (iVar4 <= lVar10) goto LAB_18023a22d;
  goto LAB_18023a0f0;
LAB_180239b24:
  iVar17 = iVar17 + 1;
  lVar10 = lVar10 + 1;
  puVar8 = puVar8 + 3;
  if (iVar4 <= lVar10) goto LAB_180239c4a;
  goto LAB_180239b11;
}




// Function: unclassified_proc_18023a520
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023a520. Inferred rename for mod_0029 function.
/* unclassified_proc_18023a520 @ 0x18023a520 */

undefined8 * unclassified_proc_18023a520(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar1 = param_2[2];
  param_2[2] = 0;
  plVar2 = (longlong *)param_1[2];
  param_1[2] = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return param_1;
}




// Function: unclassified_proc_18023a580
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023a580. Inferred rename for mod_0029 function.
/* unclassified_proc_18023a580 @ 0x18023a580 */

undefined8 * unclassified_proc_18023a580(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)((longlong)param_1 + 0xc) = *(undefined4 *)((longlong)param_2 + 0xc);
  plVar1 = (longlong *)param_2[2];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[2];
  param_1[2] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return param_1;
}




// Function: unclassified_proc_18023a5f0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023a5f0. Inferred rename for mod_0029 function.
/* unclassified_proc_18023a5f0 @ 0x18023a5f0 */

undefined8 unclassified_proc_18023a5f0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 0;
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 3;
  case 4:
    return 4;
  case 5:
    return 5;
  case 6:
    return 6;
  case 7:
    return 7;
  case 8:
    return 8;
  case 9:
    return 9;
  case 10:
    return 10;
  case 0xb:
    return 0xc;
  case 0xc:
    return 0xb;
  case 0xd:
    return 0xd;
  default:
    return 0xe;
  }
}




// Function: unclassified_proc_18023a6a0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023a6a0. Inferred rename for mod_0029 function.
/* unclassified_proc_18023a6a0 @ 0x18023a6a0 */

undefined8 unclassified_proc_18023a6a0(undefined4 param_1)

{
  undefined8 uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = unclassified_proc_180238da0(0);
    return uVar1;
  case 1:
    uVar1 = unclassified_proc_180238da0(1);
    return uVar1;
  case 2:
    uVar1 = unclassified_proc_180238da0(2);
    return uVar1;
  case 3:
    uVar1 = unclassified_proc_180238da0(3);
    return uVar1;
  case 4:
    uVar1 = unclassified_proc_180238da0(4);
    return uVar1;
  case 5:
    uVar1 = unclassified_proc_180238da0(5);
    return uVar1;
  case 6:
    uVar1 = unclassified_proc_180238da0(6);
    return uVar1;
  case 7:
    uVar1 = unclassified_proc_180238da0(7);
    return uVar1;
  case 8:
    uVar1 = unclassified_proc_180238da0(8);
    return uVar1;
  case 9:
    uVar1 = unclassified_proc_180238da0(9);
    return uVar1;
  case 10:
    uVar1 = unclassified_proc_180238da0(10);
    return uVar1;
  case 0xb:
    uVar1 = unclassified_proc_180238da0(0xc);
    return uVar1;
  case 0xc:
    uVar1 = unclassified_proc_180238da0(0xb);
    return uVar1;
  case 0xd:
    uVar1 = unclassified_proc_180238da0(0xd);
    return uVar1;
  case 0xe:
    return 2;
  case 0xf:
    return 4;
  default:
    return 0;
  }
}




// Function: acquire_gpu_buffer_18023a7a0
// Purpose: derived from primary external callee
// Description: Address 0x18023a7a0. Inferred rename for mod_0029 function.
/* acquire_gpu_buffer_18023a7a0 @ 0x18023a7a0 */

undefined8 * acquire_gpu_buffer_18023a7a0(longlong param_1,undefined8 *param_2,undefined4 param_3,int param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  longlong *local_50;
  undefined8 local_48;
  longlong *local_40;
  
  local_48 = 0xfffffffffffffffe;
  if (param_4 - 0xeU < 2) {
    uVar7 = 0x800;
    uVar2 = 5;
    if (param_4 == 0xe) {
      uVar2 = 0x2e;
    }
  }
  else {
    uVar7 = 0x401;
    uVar2 = unclassified_proc_18023a5f0(param_4);
    uVar2 = FUN_180261d70(uVar2);
  }
  param_2[1] = 0;
  param_2[2] = 0;
  plVar4 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x68,8,3);
  *(undefined1 *)((longlong)plVar4 + 4) = 0;
  local_40 = plVar4 + 3;
  local_50 = plVar4;
  _Mtx_init_in_situ(local_40,2);
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  *(undefined4 *)((longlong)puVar5 + 0x14) = 0;
  *puVar5 = 0;
  puVar5[1] = 0;
  *(undefined4 *)(puVar5 + 2) = param_3;
  plVar4[1] = (longlong)puVar5;
  plVar4[2] = (longlong)puVar5;
  *(undefined4 *)plVar4 = param_3;
  *param_2 = plVar4;
  uVar8 = 1;
  uVar6 = *(undefined4 *)*param_2;
  uVar3 = unclassified_proc_18023a6a0(param_4);
  puVar5 = (undefined8 *)
           gpu_buffer_pool_acquire(&PTR_vftable_180d01660,&local_50,*(undefined4 *)(param_1 + 0x298),
                         &PTR_vftable_180d01660 + (longlong)param_4 * 0x13,uVar7 | 4,0,uVar2,uVar3,
                         uVar6,0,0,1,uVar8);
  uVar1 = *puVar5;
  *puVar5 = 0;
  plVar4 = (longlong *)param_2[1];
  param_2[1] = uVar1;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  return param_2;
}




// Function: unclassified_proc_18023a950
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023a950. Inferred rename for mod_0029 function.
/* unclassified_proc_18023a950 @ 0x18023a950 */

uint unclassified_proc_18023a950(undefined8 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  switch(param_3) {
  case 0:
  case 2:
  case 5:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    uVar2 = 0x80000;
    break;
  case 1:
  case 3:
    uVar2 = 0x10000;
    break;
  case 4:
  case 6:
  case 7:
    uVar2 = 0x8000;
    break;
  case 0xe:
    uVar2 = 0x100000;
    break;
  case 0xf:
    uVar2 = 0x40000;
  }
  uVar1 = param_2 + 0xffU & 0xffffff00;
  if ((int)uVar2 < (int)uVar1) {
    uVar2 = uVar1;
  }
  return uVar2;
}




// Function: set_struct_field_90
// Purpose: derived from structural pattern
// Description: Address 0x18023aa00. Inferred rename for mod_0029 function.
/* set_struct_field_90 @ 0x18023aa00 */

void set_struct_field_90(longlong param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  void *_Dst;
  void *pvVar4;
  void *_Src;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 uVar14;
  
  uVar11 = 0xfffffffffffffffe;
  if (param_2 == '\0') {
    uVar2 = *(int *)(param_1 + 0x90) + 1U & 0xf;
    uVar10 = (ulonglong)uVar2;
    uVar2 = uVar2 + 1;
  }
  else {
    uVar2 = 0x10;
    uVar10 = 0;
  }
  if (uVar10 < uVar2) {
    plVar8 = (longlong *)(param_1 + 0x98 + uVar10 * 0x20);
    lVar9 = uVar2 - uVar10;
    do {
      iVar3 = (int)(plVar8[1] - *plVar8 >> 4);
      lVar7 = (longlong)iVar3;
      uVar5 = 0;
      if (0 < iVar3) {
        do {
          lVar12 = *plVar8;
          iVar3 = *(int *)(lVar12 + 8 + uVar5);
          if (iVar3 != -1) {
            FUN_18036dc00(*(undefined8 *)
                           (*(longlong *)
                             (((longlong)*(int *)(lVar12 + 0xc + uVar5) + 0x25) * 0x20 + param_1) +
                           (longlong)iVar3 * 0x18),*(undefined8 *)(lVar12 + uVar5),lVar12,param_4,
                          uVar11);
          }
          lVar7 = lVar7 + -1;
          uVar5 = uVar5 + 0x10;
        } while (lVar7 != 0);
      }
      lVar7 = *plVar8;
      *plVar8 = 0;
      lVar12 = plVar8[1];
      plVar8[1] = 0;
      lVar13 = plVar8[2];
      plVar8[2] = 0;
      uVar14 = (undefined4)plVar8[3];
      *(undefined4 *)(plVar8 + 3) = 3;
      if (lVar7 != 0) {
        FUN_18074b280();
      }
      if ((ulonglong)(plVar8[2] - *plVar8 >> 4) < 0x200) {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,(char)plVar8[3],param_4,uVar11,lVar7,
                                     lVar12,lVar13,uVar14);
        _Src = (void *)*plVar8;
        pvVar4 = _Dst;
        if (_Src != (void *)plVar8[1]) {
          uVar5 = plVar8[1] - (longlong)_Src;
          pvVar4 = memmove(_Dst,_Src,uVar5);
          _Src = (void *)*plVar8;
          pvVar4 = (void *)((uVar5 & 0xfffffffffffffff0) + (longlong)pvVar4);
        }
        if (_Src != (void *)0x0) {
          FUN_18074b280();
        }
        *plVar8 = (longlong)_Dst;
        plVar8[1] = (longlong)pvVar4;
        plVar8[2] = (longlong)_Dst + 0x2000;
      }
      *(int *)(param_1 + 0x90) = (int)uVar10;
      plVar1 = (longlong *)plVar8[0x42];
      plVar6 = (longlong *)plVar8[0x41];
      if (plVar6 != plVar1) {
        do {
          if ((longlong *)*plVar6 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar6 + 0x38))();
          }
          plVar6 = plVar6 + 1;
        } while (plVar6 != plVar1);
        plVar6 = (longlong *)plVar8[0x41];
      }
      plVar8[0x42] = (longlong)plVar6;
      uVar10 = (ulonglong)((int)uVar10 + 1);
      plVar8 = plVar8 + 4;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  return;
}




// Function: unclassified_proc_18023ac10
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023ac10. Inferred rename for mod_0029 function.
/* unclassified_proc_18023ac10 @ 0x18023ac10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * unclassified_proc_18023ac10(undefined8 param_1,longlong *param_2,longlong param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  int *piVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  char *_Src;
  int iVar11;
  undefined1 auStack_178 [32];
  int local_158;
  undefined1 local_150;
  byte local_148;
  byte local_138;
  undefined8 local_130;
  undefined8 local_128;
  longlong *local_120;
  int *local_118;
  int *local_110;
  undefined1 local_108 [16];
  longlong *local_f8;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  lVar7 = DAT_180d95ed8;
  local_128 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  lVar5 = *param_2;
  iVar3 = *(int *)(lVar5 + 0x14);
  local_138 = iVar3 == 4;
  cVar2 = *(char *)(lVar5 + 0x18);
  iVar4 = *(int *)(lVar5 + 0x10);
  local_120 = param_2;
  piVar8 = (int *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20);
  piVar1 = piVar8 + 2;
  piVar1[0] = -1;
  piVar1[1] = -1;
  piVar8[4] = -1;
  piVar8[5] = 0x10;
  piVar8[6] = 0;
  piVar8[7] = 0;
  *piVar8 = -1;
  *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) & 0xfe;
  *(undefined1 *)(piVar8 + 8) = 0;
  local_148 = *(byte *)(*param_2 + 0x28) & 1;
  local_150 = 1;
  local_158 = iVar4;
  local_118 = piVar8;
  local_110 = piVar1;
  puVar9 = (undefined8 *)acquire_gpu_buffer(lVar7,local_108,(iVar3 == 4) + '\x0e',cVar2);
  *(undefined8 *)piVar1 = *puVar9;
  piVar8[4] = *(int *)(puVar9 + 1);
  piVar8[5] = *(int *)((longlong)puVar9 + 0xc);
  uVar6 = puVar9[2];
  puVar9[2] = 0;
  local_130 = *(longlong **)(piVar8 + 6);
  *(undefined8 *)(piVar8 + 6) = uVar6;
  if (local_130 != (longlong *)0x0) {
    (**(code **)(*local_130 + 0x38))();
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  *piVar8 = iVar4;
  *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) & 0xfe;
  *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | local_138;
  *(char *)(piVar8 + 8) = cVar2;
  iVar11 = 2;
  if (iVar3 == 4) {
    iVar11 = 4;
  }
  lVar5 = *(longlong *)(*param_2 + 0x20);
  if (lVar5 != 0) {
    if (cVar2 == '\x01') {
      FUN_1802ddf90(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(piVar8 + 6),lVar5);
      local_e8 = rglConstString<128>::vftable;
      local_e0 = local_d0;
      local_d0[0] = '\0';
      local_d8 = *(undefined4 *)(param_3 + 0x10);
      _Src = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        _Src = *(char **)(param_3 + 8);
      }
      strcpy_s(local_d0,0x80,_Src);
      local_e8 = rglString_base::vftable;
      goto LAB_18023af2d;
    }
    local_158 = iVar11 * iVar4;
    local_150 = 1;
    FUN_1802dddd0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                  *(undefined8 *)
                   (*(longlong *)(((longlong)piVar8[5] + 0x25) * 0x20 + lVar7) + 8 +
                   (longlong)piVar8[4] * 0x18),*piVar1 * iVar11,lVar5);
  }
  if (cVar2 == '\0') {
    uVar10 = (ulonglong)piVar8 % (ulonglong)*(uint *)(lVar7 + 0x40);
    for (puVar9 = *(undefined8 **)(*(longlong *)(lVar7 + 0x38) + uVar10 * 8);
        puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)puVar9[1]) {
      if (piVar8 == (int *)*puVar9) goto LAB_18023af2d;
    }
    puVar9 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,*(undefined1 *)(lVar7 + 0x5c));
    *puVar9 = piVar8;
    puVar9[1] = 0;
    local_158 = 1;
    FUN_180772c10(lVar7 + 0x50,&local_130,*(undefined4 *)(lVar7 + 0x40),
                  *(undefined4 *)(lVar7 + 0x48));
    if ((char)local_130 != '\0') {
      uVar10 = (ulonglong)piVar8 % (ulonglong)local_130._4_4_;
      set_struct_field_10(lVar7 + 0x30,local_130._4_4_);
    }
    puVar9[1] = *(undefined8 *)(*(longlong *)(lVar7 + 0x38) + uVar10 * 8);
    *(undefined8 **)(*(longlong *)(lVar7 + 0x38) + uVar10 * 8) = puVar9;
    *(longlong *)(lVar7 + 0x48) = *(longlong *)(lVar7 + 0x48) + 1;
  }
LAB_18023af2d:
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return piVar8;
}




// Function: unclassified_proc_18023af70
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023af70. Inferred rename for mod_0029 function.
/* unclassified_proc_18023af70 @ 0x18023af70 */

void unclassified_proc_18023af70(undefined8 param_1,ulonglong param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  
  lVar3 = DAT_180d95ed8;
  if ((param_2 != 0) && (*(char *)(param_2 + 0x20) == '\0')) {
    puVar1 = (ulonglong *)
             (*(longlong *)(DAT_180d95ed8 + 0x38) +
             (param_2 % (ulonglong)*(uint *)(DAT_180d95ed8 + 0x40)) * 8);
    puVar2 = (ulonglong *)*puVar1;
    while ((puVar2 != (ulonglong *)0x0 && (param_2 != *puVar2))) {
      puVar1 = puVar2 + 1;
      puVar2 = (ulonglong *)*puVar1;
    }
    puVar5 = (ulonglong *)0x0;
    if (puVar2 != (ulonglong *)0x0) {
      do {
        puVar4 = puVar2;
        if (param_2 != *puVar4) break;
        *puVar1 = puVar4[1];
        puVar4[1] = (ulonglong)puVar5;
        *(longlong *)(lVar3 + 0x48) = *(longlong *)(lVar3 + 0x48) + -1;
        puVar2 = (ulonglong *)*puVar1;
        puVar5 = puVar4;
      } while ((ulonglong *)*puVar1 != (ulonglong *)0x0);
      while (puVar5 != (ulonglong *)0x0) {
        puVar1 = (ulonglong *)puVar5[1];
        FUN_18074b280(puVar5);
        puVar5 = puVar1;
      }
    }
  }
  if (param_2 != 0) {
    copy_memory_180239100(DAT_180d95ed8,param_2 + 8);
    if (*(longlong **)(param_2 + 0x18) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_2 + 0x18) + 0x38))();
    }
    FUN_18074b280(param_2);
  }
  return;
}




// Function: log_gpu_lock_buffer_failure
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18023b060. Inferred rename for mod_0029 function.
/* log_gpu_lock_buffer_failure @ 0x18023b060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void log_gpu_lock_buffer_failure(undefined8 param_1,longlong param_2,char *param_3,longlong param_4,
                  undefined8 param_5,longlong param_6)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 *local_a0;
  undefined4 local_98;
  longlong *local_90;
  longlong *local_88;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68 [2];
  char local_58 [16];
  ulonglong local_48;
  
  local_70 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  lVar4 = 0;
  local_98 = 0;
  lVar6 = (ulonglong)*(byte *)(param_2 + 0x181) * 0x1c0 + DAT_180d91cf8;
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_58[8] = '\0';
  local_58[9] = '\0';
  local_58[10] = '\0';
  local_58[0xb] = '\0';
  local_58[0xc] = '\0';
  local_58[0xd] = '\0';
  local_58[0xe] = '\0';
  local_58[0xf] = '\0';
  if ((*param_3 != '\0') && (*(int *)(lVar6 + 0x78) != -1)) {
    local_58[*(int *)(lVar6 + 0x78)] = '\x01';
  }
  if ((param_3[1] != '\0') && (*(int *)(lVar6 + 0x7c) != -1)) {
    local_58[*(int *)(lVar6 + 0x7c)] = '\x01';
  }
  if ((param_3[2] != '\0') && (*(int *)(lVar6 + 0x80) != -1)) {
    local_58[*(int *)(lVar6 + 0x80)] = '\x01';
  }
  if ((param_3[3] != '\0') && (*(int *)(lVar6 + 0x84) != -1)) {
    local_58[*(int *)(lVar6 + 0x84)] = '\x01';
  }
  if ((param_3[4] != '\0') && (*(int *)(lVar6 + 0x88) != -1)) {
    local_58[*(int *)(lVar6 + 0x88)] = '\x01';
  }
  if ((param_3[5] != '\0') && (*(int *)(lVar6 + 0x8c) != -1)) {
    local_58[*(int *)(lVar6 + 0x8c)] = '\x01';
  }
  if ((param_3[6] != '\0') && (*(int *)(lVar6 + 0x90) != -1)) {
    local_58[*(int *)(lVar6 + 0x90)] = '\x01';
  }
  if ((param_3[7] != '\0') && (*(int *)(lVar6 + 0x94) != -1)) {
    local_58[*(int *)(lVar6 + 0x94)] = '\x01';
  }
  if ((param_3[8] != '\0') && (*(int *)(lVar6 + 0x98) != -1)) {
    local_58[*(int *)(lVar6 + 0x98)] = '\x01';
  }
  if ((param_3[9] != '\0') && (*(int *)(lVar6 + 0x9c) != -1)) {
    local_58[*(int *)(lVar6 + 0x9c)] = '\x01';
  }
  if ((param_3[10] != '\0') && (*(int *)(lVar6 + 0xa0) != -1)) {
    local_58[*(int *)(lVar6 + 0xa0)] = '\x01';
  }
  if ((param_3[0xb] != '\0') && (*(int *)(lVar6 + 0xa4) != -1)) {
    local_58[*(int *)(lVar6 + 0xa4)] = '\x01';
  }
  if ((param_3[0xc] != '\0') && (*(int *)(lVar6 + 0xa8) != -1)) {
    local_58[*(int *)(lVar6 + 0xa8)] = '\x01';
  }
  if ((param_3[0xd] != '\0') && (*(int *)(lVar6 + 0xac) != -1)) {
    local_58[*(int *)(lVar6 + 0xac)] = '\x01';
  }
  iVar2 = *(int *)(param_2 + 0x184);
  lVar5 = (longlong)*(int *)(lVar6 + 0x70);
  local_78 = param_4;
  if (*(char *)(param_2 + 0x180) == '\x01') {
    if (0 < lVar5) {
      puVar8 = (undefined8 *)(param_6 + 8);
      lVar6 = (param_2 - param_6) + 8;
      local_80 = lVar6;
      do {
        if (local_58[lVar4] != '\0') {
          lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          lVar6 = *(longlong *)(lVar6 + (longlong)puVar8);
          *(undefined4 *)(lVar6 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
          plVar3 = *(longlong **)(lVar1 + 0x8420);
          local_a0 = local_68;
          local_a8 = 0;
          iVar2 = (**(code **)(*plVar3 + 0x70))(plVar3,*(undefined8 *)(lVar6 + 0x10),0,4);
          if (iVar2 < 0) {
            render_handle_device_removed(iVar2,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
          }
          *puVar8 = local_68[0];
          plVar3 = (longlong *)FUN_1800f7f00();
          plVar3 = (longlong *)*plVar3;
          if (plVar3 != (longlong *)0x0) {
            local_90 = plVar3;
            (**(code **)(*plVar3 + 0x28))(plVar3);
          }
          local_90 = *(longlong **)(local_78 + lVar4 * 8);
          *(longlong **)(local_78 + lVar4 * 8) = plVar3;
          if (local_90 != (longlong *)0x0) {
            (**(code **)(*local_90 + 0x38))();
          }
          lVar6 = local_80;
          if (local_88 != (longlong *)0x0) {
            (**(code **)(*local_88 + 0x38))();
            lVar6 = local_80;
          }
        }
        lVar4 = lVar4 + 1;
        puVar8 = puVar8 + 3;
      } while (lVar4 < lVar5);
    }
  }
  else if (0 < lVar5) {
    piVar7 = (int *)(lVar6 + 0xe8);
    do {
      if (local_58[lVar4] != '\0') {
        plVar3 = (longlong *)resource_dump_non_pooled_buffers_3(DAT_180d95e20,&local_90,*piVar7 * iVar2);
        local_98 = 1;
        plVar3 = (longlong *)*plVar3;
        if (plVar3 != (longlong *)0x0) {
          local_88 = plVar3;
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        local_88 = *(longlong **)(param_4 + lVar4 * 8);
        *(longlong **)(param_4 + lVar4 * 8) = plVar3;
        if (local_88 != (longlong *)0x0) {
          (**(code **)(*local_88 + 0x38))();
        }
        local_98 = 0;
        if (local_90 != (longlong *)0x0) {
          (**(code **)(*local_90 + 0x38))();
        }
      }
      lVar4 = lVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (lVar4 < lVar5);
  }
  return;
}




// Function: unclassified_proc_18023b3d0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023b3d0. Inferred rename for mod_0029 function.
/* unclassified_proc_18023b3d0 @ 0x18023b3d0 */

void unclassified_proc_18023b3d0(undefined8 param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_50 [4];
  longlong *local_40;
  
  iVar1 = *(int *)(param_2 + 0x184);
  uVar7 = 0;
  iVar2 = *(int *)(param_2 + 0x188);
  if (0 < (longlong)iVar2) {
    puVar10 = (undefined4 *)((ulonglong)*(byte *)(param_2 + 0x181) * 0x1c0 + 0x1e8 + DAT_180d91cf8);
    puVar9 = (undefined4 *)(param_2 + 0xc);
    uVar8 = uVar7;
    do {
      if (*(longlong *)(param_3 + uVar7 * 8) != 0) {
        if (*(char *)(param_2 + 0x180) == '\x01') {
          lVar4 = *(longlong *)(puVar9 + 1);
          plVar5 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          pcVar6 = *(code **)(*plVar5 + 0x78);
          *(undefined4 *)(lVar4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
          (*pcVar6)(plVar5,*(undefined8 *)(lVar4 + 0x10),0);
        }
        else {
          iVar3 = puVar10[-0x40];
          acquire_gpu_buffer(DAT_180d95ed8,local_50,*puVar9,*(char *)(param_2 + 0x180),iVar1,1,1);
          FUN_1802e1770(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),local_40,local_50[0] * iVar3,
                        *(undefined8 *)(*(longlong *)(param_3 + uVar7 * 8) + 0x10),iVar3 * iVar1,0);
          set_struct_field_2a8(param_2,local_50,uVar8,*puVar10,iVar3);
          if (local_40 != (longlong *)0x0) {
            (**(code **)(*local_40 + 0x38))();
          }
        }
      }
      uVar8 = (ulonglong)((int)uVar8 + 1);
      uVar7 = uVar7 + 1;
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 6;
    } while ((longlong)uVar7 < (longlong)iVar2);
  }
  return;
}




// Function: handle_gpu_lock_buffer_failure
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18023b570. Inferred rename for mod_0029 function.
/* handle_gpu_lock_buffer_failure @ 0x18023b570 */

void handle_gpu_lock_buffer_failure(longlong *param_1,int *param_2,longlong *param_3,undefined8 param_4,
                  longlong param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong *local_res8;
  longlong *local_res10;
  undefined8 local_18 [2];
  
  local_res8 = param_1;
  if ((char)param_2[8] == '\x01') {
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar2 = *(longlong *)(param_2 + 6);
    *(undefined4 *)(lVar2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    plVar4 = *(longlong **)(lVar1 + 0x8420);
    iVar3 = (**(code **)(*plVar4 + 0x70))
                      (plVar4,*(undefined8 *)(lVar2 + 0x10),0,4,0,local_18,0,0xfffffffffffffffe);
    if (iVar3 < 0) {
      render_handle_device_removed(iVar3,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
    }
    *(undefined8 *)(param_5 + 8) = local_18[0];
    plVar4 = (longlong *)FUN_1800f7f00();
    plVar4 = (longlong *)*plVar4;
    if (plVar4 != (longlong *)0x0) {
      local_res8 = plVar4;
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    local_res8 = (longlong *)*param_3;
    *param_3 = (longlong)plVar4;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  else {
    uVar5 = resource_dump_non_pooled_buffers_3(DAT_180d95e20,&local_res8,
                          ((*(byte *)(param_2 + 1) & 1) + 1) * *param_2 * 2);
    refcounted_ptr_assign(param_3,uVar5);
    local_res10 = local_res8;
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  return;
}




// Function: unclassified_proc_18023b6c0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023b6c0. Inferred rename for mod_0029 function.
/* unclassified_proc_18023b6c0 @ 0x18023b6c0 */

void unclassified_proc_18023b6c0(undefined8 param_1,int *param_2,longlong *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined1 local_20 [16];
  longlong *local_10;
  
  uVar5 = DAT_180d95ed8;
  if ((char)param_2[8] == '\x01') {
    lVar2 = *(longlong *)(param_2 + 6);
    plVar3 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar4 = *(code **)(*plVar3 + 0x78);
    *(undefined4 *)(lVar2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar4)(plVar3,*(undefined8 *)(lVar2 + 0x10),0);
  }
  else {
    copy_memory_180239100(DAT_180d95ed8,param_2 + 2);
    iVar1 = (*(byte *)(param_2 + 1) & 1) * 2 + 2;
    uVar5 = acquire_gpu_buffer(uVar5,local_20,(*(byte *)(param_2 + 1) & 1) + 0xe,(char)param_2[8],
                          *param_2,1,1);
    unclassified_proc_18023a520(param_2 + 2,uVar5);
    if (local_10 != (longlong *)0x0) {
      (**(code **)(*local_10 + 0x38))();
    }
    FUN_1802e1770(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_2 + 6),
                  param_2[2] * iVar1,*(undefined8 *)(*param_3 + 0x10),*param_2 * iVar1,0);
  }
  return;
}




// Function: render_thread_run_blocking_18023b7f0
// Purpose: derived from primary external callee
// Description: Address 0x18023b7f0. Inferred rename for mod_0029 function.
/* render_thread_run_blocking_18023b7f0 @ 0x18023b7f0 */

void render_thread_run_blocking_18023b7f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *local_30 [2];
  code *local_20;
  code *local_18;
  
  uVar1 = DAT_180d95ed8;
  local_20 = unclassified_proc_18023be70;
  local_18 = unclassified_proc_18023bce0;
  local_30[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
  local_50 = (undefined4)param_2;
  uStack_4c = (undefined4)((ulonglong)param_2 >> 0x20);
  uStack_48 = (undefined4)param_3;
  uStack_44 = (undefined4)((ulonglong)param_3 >> 0x20);
  *local_30[0] = local_50;
  local_30[0][1] = uStack_4c;
  local_30[0][2] = uStack_48;
  local_30[0][3] = uStack_44;
  local_40 = (undefined4)param_4;
  uStack_3c = (undefined4)((ulonglong)param_4 >> 0x20);
  uStack_38 = (undefined4)uVar1;
  uStack_34 = (undefined4)((ulonglong)uVar1 >> 0x20);
  local_30[0][4] = local_40;
  local_30[0][5] = uStack_3c;
  local_30[0][6] = uStack_38;
  local_30[0][7] = uStack_34;
  render_thread_run_blocking(local_30);
  return;
}




// Function: set_struct_field_2a8
// Purpose: derived from structural pattern
// Description: Address 0x18023b880. Inferred rename for mod_0029 function.
/* set_struct_field_2a8 @ 0x18023b880 */

void set_struct_field_2a8(longlong param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  byte bVar4;
  undefined1 uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = (longlong)param_4;
  lVar6 = param_1 + (longlong)param_3 * 0x18;
  if (*(int *)(param_1 + (longlong)param_3 * 0x18) != -1) {
    copy_memory_180239100(DAT_180d95ed8,lVar6);
  }
  unclassified_proc_18023a580(lVar6,param_2);
  lVar6 = DAT_180d91cf0;
  if (param_4 != -1) {
    lVar3 = *(longlong *)(param_2 + 4);
    *(undefined4 *)(lVar3 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    *(undefined8 *)(param_1 + 0x1a0 + lVar7 * 8) = *(undefined8 *)(lVar3 + 0x10);
    iVar1 = *param_2;
    *(int *)(param_1 + 0x260 + lVar7 * 4) = param_5;
    *(int *)(param_1 + 0x220 + lVar7 * 4) = iVar1 * param_5;
  }
  iVar1 = param_2[3];
  uVar5 = (undefined1)param_3;
  switch(iVar1) {
  case 2:
    lVar7 = *(longlong *)(param_2 + 4);
    *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
    *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(lVar7 + 0x10);
    iVar2 = *param_2;
    *(int *)(param_1 + 700) = param_5;
    *(int *)(param_1 + 0x2b4) = iVar2 * param_5;
    lVar6 = (longlong)param_2[2];
    *(undefined1 *)(param_1 + 0x19d) = 0;
    bVar4 = unclassified_proc_18023c030(iVar1);
    *(undefined1 *)(param_1 + 0x193) = uVar5;
    goto LAB_18023baa2;
  case 4:
  case 5:
    lVar7 = *(longlong *)(param_2 + 4);
    *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
    *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(lVar7 + 0x10);
    iVar2 = *param_2;
    *(int *)(param_1 + 0x2b8) = param_5;
    *(int *)(param_1 + 0x2b0) = iVar2 * param_5;
    lVar6 = (longlong)param_2[2] + 1;
    *(undefined1 *)(param_1 + 0x198) = 0;
    bVar4 = unclassified_proc_18023c030(iVar1);
    *(undefined1 *)(param_1 + 400) = uVar5;
    *(ulonglong *)(param_1 + 0x198) = *(ulonglong *)(param_1 + 0x198) | lVar6 << (bVar4 & 0x3f);
    break;
  case 8:
    lVar6 = (longlong)param_2[2] + 1;
    *(undefined1 *)(param_1 + 0x19b) = 0;
    bVar4 = unclassified_proc_18023c030(iVar1);
    *(undefined1 *)(param_1 + 0x194) = uVar5;
    *(ulonglong *)(param_1 + 0x198) = *(ulonglong *)(param_1 + 0x198) | lVar6 << (bVar4 & 0x3f);
    break;
  case 9:
    lVar6 = (longlong)param_2[2] + 1;
    *(undefined1 *)(param_1 + 0x19a) = 0;
    bVar4 = unclassified_proc_18023c030(iVar1);
    *(undefined1 *)(param_1 + 0x195) = uVar5;
    *(ulonglong *)(param_1 + 0x198) = *(ulonglong *)(param_1 + 0x198) | lVar6 << (bVar4 & 0x3f);
    break;
  case 10:
    lVar6 = (longlong)param_2[2];
    *(undefined1 *)(param_1 + 0x19c) = 0;
    bVar4 = unclassified_proc_18023c030(iVar1);
    *(undefined1 *)(param_1 + 0x191) = uVar5;
    goto LAB_18023baa2;
  case 0xb:
    lVar6 = (longlong)param_2[2];
    *(undefined1 *)(param_1 + 0x19e) = 0;
    bVar4 = unclassified_proc_18023c030(iVar1);
    *(undefined1 *)(param_1 + 0x192) = uVar5;
LAB_18023baa2:
    *(ulonglong *)(param_1 + 0x198) = *(ulonglong *)(param_1 + 0x198) | lVar6 + 1 << (bVar4 & 0x3f);
    break;
  case 0xc:
    lVar6 = (longlong)param_2[2] + 1;
    *(undefined1 *)(param_1 + 0x199) = 0;
    bVar4 = unclassified_proc_18023c030(iVar1);
    *(undefined1 *)(param_1 + 400) = uVar5;
    *(ulonglong *)(param_1 + 0x198) = *(ulonglong *)(param_1 + 0x198) | lVar6 << (bVar4 & 0x3f);
  }
  return;
}




// Function: linked_hashmap_dtor_18023bb00
// Purpose: derived from primary external callee
// Description: Address 0x18023bb00. Inferred rename for mod_0029 function.
/* linked_hashmap_dtor_18023bb00 @ 0x18023bb00 */

void linked_hashmap_dtor_18023bb00(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar5 = param_1[1];
  lVar6 = *param_1;
  lVar7 = (lVar5 - lVar6) / 0x18;
  puVar3 = (undefined8 *)0x0;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) goto LAB_18023bb83;
  }
  puVar3 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x18,(char)param_1[3],param_4,0xfffffffffffffffe);
  lVar5 = param_1[1];
  lVar6 = *param_1;
LAB_18023bb83:
  puVar4 = puVar3;
  if (lVar6 != lVar5) {
    lVar6 = lVar6 - (longlong)puVar3;
    do {
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = *(undefined8 *)(lVar6 + (longlong)puVar4);
      plVar1 = *(longlong **)(lVar6 + 8 + (longlong)puVar4);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      plVar2 = (longlong *)puVar4[1];
      puVar4[1] = plVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      plVar1 = *(longlong **)(lVar6 + 0x10 + (longlong)puVar4);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      plVar2 = (longlong *)puVar4[2];
      puVar4[2] = plVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      *(undefined8 *)(lVar6 + (longlong)puVar4) = 0;
      plVar1 = *(longlong **)(lVar6 + 8 + (longlong)puVar4);
      *(undefined8 *)(lVar6 + 8 + (longlong)puVar4) = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      plVar1 = *(longlong **)(lVar6 + 0x10 + (longlong)puVar4);
      *(undefined8 *)(lVar6 + 0x10 + (longlong)puVar4) = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      puVar4 = puVar4 + 3;
    } while (lVar6 + (longlong)puVar4 != lVar5);
  }
  unclassified_proc_180238cc0(puVar4,param_2);
  lVar5 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar5) {
    do {
      linked_hashmap_dtor(lVar6);
      lVar6 = lVar6 + 0x18;
    } while (lVar6 != lVar5);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)(puVar4 + 3);
  param_1[2] = (longlong)(puVar3 + lVar7 * 3);
  return;
}




// Function: unclassified_proc_18023bce0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023bce0. Inferred rename for mod_0029 function.
/* unclassified_proc_18023bce0 @ 0x18023bce0 */

void unclassified_proc_18023bce0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  int local_res8;
  longlong local_res10;
  
  param_1 = (undefined8 *)*param_1;
  *(undefined4 *)*param_1 = 0;
  *(undefined4 *)param_1[1] = 0;
  *(undefined4 *)param_1[2] = 0;
  local_res8 = 0;
  lVar9 = 0x4a0;
  do {
    iVar2 = (int)((*(longlong *)(lVar9 + 8 + param_1[3]) - *(longlong *)(lVar9 + param_1[3])) / 0x18
                 );
    local_res10 = (longlong)iVar2;
    if (0 < iVar2) {
      iVar2 = unclassified_proc_18023a6a0(local_res8);
      lVar10 = 0;
      do {
        piVar1 = *(int **)(lVar10 + *(longlong *)(lVar9 + param_1[3]));
        iVar3 = _Mtx_lock(piVar1 + 6);
        if (iVar3 != 0) {
          std::_Throw_C_error(iVar3);
        }
        plVar6 = *(longlong **)(piVar1 + 2);
        lVar7 = 0;
        if (plVar6 != (longlong *)0x0) {
          uVar8 = 0;
          do {
            uVar5 = *(uint *)(plVar6 + 2);
            lVar7 = lVar7 + (int)uVar5;
            plVar6 = (longlong *)*plVar6;
            if (uVar5 < uVar8) {
              uVar5 = uVar8;
            }
            uVar8 = uVar5;
          } while (plVar6 != (longlong *)0x0);
        }
        iVar3 = *piVar1;
        iVar4 = _Mtx_unlock(piVar1 + 6);
        if (iVar4 != 0) {
          std::_Throw_C_error(iVar4);
        }
        *(int *)param_1[1] = *(int *)param_1[1] + iVar3 * iVar2;
        *(int *)*param_1 = *(int *)*param_1 + (iVar3 - (int)lVar7) * iVar2;
        iVar4 = 0;
        if (iVar3 == lVar7) {
          iVar4 = iVar3;
        }
        *(int *)param_1[2] = *(int *)param_1[2] + iVar4;
        lVar10 = lVar10 + 0x18;
        local_res10 = local_res10 + -1;
      } while (local_res10 != 0);
    }
    local_res8 = local_res8 + 1;
    lVar9 = lVar9 + 0x20;
  } while (local_res8 < 0x10);
  return;
}




// Function: unclassified_proc_18023be70
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023be70. Inferred rename for mod_0029 function.
/* unclassified_proc_18023be70 @ 0x18023be70 */

TypeDescriptor * unclassified_proc_18023be70(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_187d6dcf1fff95b0106ed8fd8b526a1a>::RTTI_Type_Descriptor;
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




// Function: set_struct_field_10
// Purpose: derived from structural pattern
// Description: Address 0x18023bf50. Inferred rename for mod_0029 function.
/* set_struct_field_10 @ 0x18023bf50 */

void set_struct_field_10(longlong param_1,ulonglong param_2)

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
          uVar2 = *puVar1 % (param_2 & 0xffffffff);
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar3 * 8) = puVar1[1];
          puVar1[1] = *(ulonglong *)((longlong)_Dst + uVar2 * 8);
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




// Function: unclassified_proc_18023c030
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023c030. Inferred rename for mod_0029 function.
/* unclassified_proc_18023c030 @ 0x18023c030 */

undefined8 unclassified_proc_18023c030(undefined4 param_1)

{
  switch(param_1) {
  case 2:
    return 0x28;
  default:
    return 0xffffffff;
  case 4:
  case 5:
    return 0;
  case 8:
    return 0x18;
  case 9:
    return 0x10;
  case 10:
    return 0x20;
  case 0xb:
    return 0x30;
  case 0xc:
    return 8;
  }
}




// Function: unclassified_proc_18023c0b0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023c0b0. Inferred rename for mod_0029 function.
/* unclassified_proc_18023c0b0 @ 0x18023c0b0 */

void unclassified_proc_18023c0b0(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018023c0b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1b0))();
  return;
}




// Function: unclassified_proc_18023c0c0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023c0c0. Inferred rename for mod_0029 function.
/* unclassified_proc_18023c0c0 @ 0x18023c0c0 */

undefined8 * unclassified_proc_18023c0c0(undefined8 *param_1)

{
  *param_1 = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0x10;
  param_1[2] = 0;
  return param_1;
}




// Function: unclassified_proc_18023c100
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023c100. Inferred rename for mod_0029 function.
/* unclassified_proc_18023c100 @ 0x18023c100 */

void unclassified_proc_18023c100(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = 0xffffffffffffffff;
  plVar1 = (longlong *)param_1[2];
  param_1[2] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)((longlong)param_1 + 0xc) = 0x10;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  return;
}




// Function: unclassified_proc_18023c160
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023c160. Inferred rename for mod_0029 function.
/* unclassified_proc_18023c160 @ 0x18023c160 */

void unclassified_proc_18023c160(longlong *param_1)

{
  uint *puVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = *param_1;
  if ((lVar5 != 0) &&
     (iVar3 = (int)(*(longlong *)(lVar5 + 0x40) - *(longlong *)(lVar5 + 0x38) >> 4),
     lVar5 = (longlong)iVar3, 0 < iVar3)) {
    lVar4 = 0;
    do {
      puVar1 = (uint *)(*(longlong *)(lVar4 + *(longlong *)(*param_1 + 0x38)) + 0x100);
      *puVar1 = *puVar1 & 0xfffff7ff;
      lVar2 = *(longlong *)(lVar4 + *(longlong *)(*param_1 + 0x38));
      *(undefined8 *)(lVar2 + 0x108) = 0xffffffffffffffff;
      *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
      lVar4 = lVar4 + 0x10;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (param_1[0xb] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




// Function: unclassified_proc_18023c210
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023c210. Inferred rename for mod_0029 function.
/* unclassified_proc_18023c210 @ 0x18023c210 */

/* WARNING: Removing unreachable block (ram,0x00018023c270) */
/* WARNING: Removing unreachable block (ram,0x00018023c28f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unclassified_proc_18023c210(undefined8 param_1,longlong *param_2)

{
  uint *puVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong *local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined8 local_28;
  
  uVar6 = 0;
  local_28 = 0xfffffffffffffffe;
  local_38 = 3;
  uStack_40 = 0;
  local_48 = 0;
  local_50 = 0;
  local_98 = (longlong *)0x0;
  local_a0 = 0;
  local_a8 = (longlong *)0x0;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar3 = param_2;
  if (local_a8 != (longlong *)0x0) {
    lVar5 = *local_a8;
    local_a8 = param_2;
    (**(code **)(lVar5 + 0x38))();
    plVar3 = local_a8;
  }
  local_a8 = plVar3;
  plVar3 = local_98;
  local_a0 = 0;
  local_98 = (longlong *)0x0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  local_90 = _DAT_180ae2670;
  uStack_88 = _UNK_180ae2678;
  local_80 = _DAT_180ae2680;
  uStack_78 = _UNK_180ae2688;
  local_70 = DAT_180ae2690;
  uStack_6c = _UNK_180ae2694;
  uStack_68 = _UNK_180ae2698;
  uStack_64 = _UNK_180ae269c;
  local_60 = _DAT_180ae26a0;
  uStack_5c = _UNK_180ae26a4;
  uStack_58 = _UNK_180ae26a8;
  uStack_54 = _UNK_180ae26ac;
  append_copy_suffix(&local_a8);
  lVar5 = DAT_180d91da8;
  uVar7 = uVar6;
  uVar9 = uVar6;
  if (param_2[8] - param_2[7] >> 4 != 0) {
    do {
      *(char *)(*(longlong *)(uVar7 + param_2[7]) + 0xf5) = (*(int *)(lVar5 + 0xe70) != 0) + -1;
      uVar8 = (int)uVar9 + 1;
      uVar7 = uVar7 + 0x10;
      uVar9 = (ulonglong)uVar8;
    } while ((ulonglong)(longlong)(int)uVar8 < (ulonglong)(param_2[8] - param_2[7] >> 4));
  }
  unclassified_proc_18023d9e0(param_1,&local_a8);
  if ((local_a8 != (longlong *)0x0) &&
     (iVar4 = (int)(local_a8[8] - local_a8[7] >> 4), lVar5 = (longlong)iVar4, 0 < iVar4)) {
    do {
      puVar1 = (uint *)(*(longlong *)(uVar6 + local_a8[7]) + 0x100);
      *puVar1 = *puVar1 & 0xfffff7ff;
      lVar2 = *(longlong *)(uVar6 + local_a8[7]);
      *(undefined8 *)(lVar2 + 0x108) = 0xffffffffffffffff;
      *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
      uVar6 = uVar6 + 0x10;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (local_50 != 0) {
    FUN_18074b280();
  }
  if (local_98 != (longlong *)0x0) {
    (**(code **)(*local_98 + 0x38))();
  }
  if (local_a8 != (longlong *)0x0) {
    (**(code **)(*local_a8 + 0x38))();
  }
  return;
}




// Function: unclassified_proc_18023c420
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023c420. Inferred rename for mod_0029 function.
/* unclassified_proc_18023c420 @ 0x18023c420 */

/* WARNING: Removing unreachable block (ram,0x00018023c48a) */
/* WARNING: Removing unreachable block (ram,0x00018023c4a9) */

void unclassified_proc_18023c420(undefined8 param_1,longlong *param_2,undefined8 param_3,longlong *param_4,
                  undefined8 *param_5)

{
  uint *puVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong *local_b8;
  undefined8 local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined8 local_38;
  
  uVar6 = 0;
  local_38 = 0xfffffffffffffffe;
  local_48 = 3;
  uStack_50 = 0;
  local_58 = 0;
  local_60 = 0;
  local_a8 = (longlong *)0x0;
  local_b0 = 0;
  local_b8 = (longlong *)0x0;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar3 = param_2;
  if (local_b8 != (longlong *)0x0) {
    lVar5 = *local_b8;
    local_b8 = param_2;
    (**(code **)(lVar5 + 0x38))();
    plVar3 = local_b8;
  }
  local_b8 = plVar3;
  local_b0 = param_3;
  if (param_4 != (longlong *)0x0) {
    (**(code **)(*param_4 + 0x28))(param_4);
  }
  plVar3 = param_4;
  if (local_a8 != (longlong *)0x0) {
    lVar5 = *local_a8;
    local_a8 = param_4;
    (**(code **)(lVar5 + 0x38))();
    plVar3 = local_a8;
  }
  local_a8 = plVar3;
  local_a0 = *param_5;
  uStack_98 = param_5[1];
  local_90 = param_5[2];
  uStack_88 = param_5[3];
  local_80 = *(undefined4 *)(param_5 + 4);
  uStack_7c = *(undefined4 *)((longlong)param_5 + 0x24);
  uStack_78 = *(undefined4 *)(param_5 + 5);
  uStack_74 = *(undefined4 *)((longlong)param_5 + 0x2c);
  local_70 = *(undefined4 *)(param_5 + 6);
  uStack_6c = *(undefined4 *)((longlong)param_5 + 0x34);
  uStack_68 = *(undefined4 *)(param_5 + 7);
  uStack_64 = *(undefined4 *)((longlong)param_5 + 0x3c);
  append_copy_suffix(&local_b8);
  lVar5 = DAT_180d91da8;
  uVar7 = uVar6;
  uVar9 = uVar6;
  if (param_2[8] - param_2[7] >> 4 != 0) {
    do {
      *(char *)(*(longlong *)(uVar7 + param_2[7]) + 0xf5) = (*(int *)(lVar5 + 0xe70) != 0) + -1;
      uVar8 = (int)uVar9 + 1;
      uVar7 = uVar7 + 0x10;
      uVar9 = (ulonglong)uVar8;
    } while ((ulonglong)(longlong)(int)uVar8 < (ulonglong)(param_2[8] - param_2[7] >> 4));
  }
  unclassified_proc_18023d9e0(param_1,&local_b8);
  if ((local_b8 != (longlong *)0x0) &&
     (iVar4 = (int)(local_b8[8] - local_b8[7] >> 4), lVar5 = (longlong)iVar4, 0 < iVar4)) {
    do {
      puVar1 = (uint *)(*(longlong *)(uVar6 + local_b8[7]) + 0x100);
      *puVar1 = *puVar1 & 0xfffff7ff;
      lVar2 = *(longlong *)(uVar6 + local_b8[7]);
      *(undefined8 *)(lVar2 + 0x108) = 0xffffffffffffffff;
      *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
      uVar6 = uVar6 + 0x10;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  if (local_60 != 0) {
    FUN_18074b280();
  }
  if (local_a8 != (longlong *)0x0) {
    (**(code **)(*local_a8 + 0x38))();
  }
  if (local_b8 != (longlong *)0x0) {
    (**(code **)(*local_b8 + 0x38))();
  }
  return;
}




// Function: resource_find_morph_animation_warn_18023c650
// Purpose: derived from primary external callee
// Description: Address 0x18023c650. Inferred rename for mod_0029 function.
/* resource_find_morph_animation_warn_18023c650 @ 0x18023c650 */

void resource_find_morph_animation_warn_18023c650(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *local_res20;
  
  puVar2 = (undefined8 *)resource_find_morph_animation_warn(param_1,&local_res20,param_2,0);
  uVar1 = *puVar2;
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  assign_refcounted_ptr(param_1,uVar1,param_3);
  return;
}




// Function: assign_refcounted_ptr
// Purpose: derived from primary external callee
// Description: Address 0x18023c6c0. Inferred rename for mod_0029 function.
/* assign_refcounted_ptr @ 0x18023c6c0 */

void assign_refcounted_ptr(longlong param_1,longlong *param_2,undefined1 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  if (*(longlong *)(param_1 + 0x38) != 0) {
    refcounted_ptr_assign(param_1 + 0x20,param_1 + 0x38,param_3,param_4,0xfffffffffffffffe);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x848);
    *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
    *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(param_1 + 0x40);
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = *(longlong **)(param_1 + 0x38);
  *(longlong **)(param_1 + 0x38) = param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x848) = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  return;
}




// Function: unclassified_proc_18023c770
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023c770. Inferred rename for mod_0029 function.
/* unclassified_proc_18023c770 @ 0x18023c770 */

void unclassified_proc_18023c770(longlong *param_1)

{
  uint *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  lVar7 = *param_1;
  uVar8 = 0;
  lVar2 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[1] - lVar7),8) +
          (param_1[1] - lVar7);
  uVar3 = uVar8;
  uVar9 = uVar8;
  if (lVar2 >> 6 == lVar2 >> 0x3f) {
    *(undefined1 *)((longlong)param_1 + 0x41) = 1;
    return;
  }
  do {
    lVar7 = *(longlong *)(uVar9 + lVar7);
    lVar2 = *(longlong *)(lVar7 + 0x38);
    uVar5 = uVar8;
    uVar6 = uVar8;
    if (*(longlong *)(lVar7 + 0x40) - lVar2 >> 4 != 0) {
      do {
        puVar1 = (uint *)(*(longlong *)(uVar6 + lVar2) + 0x100);
        *puVar1 = *puVar1 & 0xfffff7ff;
        lVar2 = *(longlong *)(uVar6 + *(longlong *)(lVar7 + 0x38));
        *(undefined8 *)(lVar2 + 0x108) = 0xffffffffffffffff;
        *(undefined4 *)(lVar2 + 0x110) = 0xffffffff;
        lVar2 = *(longlong *)(lVar7 + 0x38);
        if (*(longlong *)(*(longlong *)(uVar6 + lVar2) + 0x2c8) != 0) {
          FUN_18074b280();
          lVar2 = *(longlong *)(lVar7 + 0x38);
        }
        uVar4 = (int)uVar5 + 1;
        *(undefined8 *)(*(longlong *)(uVar6 + lVar2) + 0x2c8) = 0;
        lVar2 = *(longlong *)(lVar7 + 0x38);
        uVar5 = (ulonglong)uVar4;
        uVar6 = uVar6 + 0x10;
      } while ((ulonglong)(longlong)(int)uVar4 <
               (ulonglong)(*(longlong *)(lVar7 + 0x40) - lVar2 >> 4));
    }
    lVar7 = *param_1;
    uVar4 = (int)uVar3 + 1;
    lVar2 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[1] - lVar7),8) +
            (param_1[1] - lVar7);
    uVar3 = (ulonglong)uVar4;
    uVar9 = uVar9 + 0x78;
  } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)((lVar2 >> 6) - (lVar2 >> 0x3f)));
  *(undefined1 *)((longlong)param_1 + 0x41) = 1;
  return;
}




// Function: set_struct_field_848
// Purpose: derived from structural pattern
// Description: Address 0x18023c8d0. Inferred rename for mod_0029 function.
/* set_struct_field_848 @ 0x18023c8d0 */

void set_struct_field_848(longlong param_1,float param_2)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = DAT_180b269a8;
  if (*(longlong *)(param_1 + 0x38) != 0) {
    fVar2 = param_2 + *(float *)(param_1 + 0x848);
    *(float *)(param_1 + 0x848) = fVar2;
    fVar3 = (float)*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 0xc0) + -0x28) * fVar4;
    if (fVar3 < fVar2) {
      if (*(char *)(param_1 + 0x40) == '\0') {
        *(float *)(param_1 + 0x848) = fVar3;
      }
      else {
        fVar2 = fVar2 - fVar3;
        if (fVar2 <= 0.0) {
          fVar2 = 0.0;
        }
        *(float *)(param_1 + 0x848) = fVar2;
      }
    }
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    fVar2 = param_2 + *(float *)(param_1 + 0x28);
    *(float *)(param_1 + 0x28) = fVar2;
    fVar4 = (float)*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0xc0) + -0x28) * fVar4;
    if (fVar4 < fVar2) {
      if (*(char *)(param_1 + 0x30) == '\0') {
        *(float *)(param_1 + 0x28) = fVar4;
      }
      else {
        fVar2 = fVar2 - fVar4;
        if (fVar2 <= 0.0) {
          fVar2 = 0.0;
        }
        *(float *)(param_1 + 0x28) = fVar2;
      }
    }
    fVar4 = *(float *)(param_1 + 0x2c) - param_2 * DAT_180b271b8;
    *(float *)(param_1 + 0x2c) = fVar4;
    if (fVar4 <= 0.0) {
      plVar1 = *(longlong **)(param_1 + 0x20);
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  return;
}




// Function: register_gpu_morph_mesh
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18023c9e0. Inferred rename for mod_0029 function.
/* register_gpu_morph_mesh @ 0x18023c9e0 */

void register_gpu_morph_mesh(longlong *param_1,ulonglong param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char cVar6;
  byte bVar7;
  undefined8 *puVar8;
  longlong lVar9;
  float *pfVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  float *pfVar14;
  int iVar15;
  char *pcVar16;
  longlong lVar17;
  undefined4 uVar18;
  uint *puVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  uint uVar27;
  uint *puVar28;
  bool bVar29;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  float fVar30;
  ulonglong local_res10;
  uint local_68;
  uint local_64;
  longlong local_60;
  longlong local_58;
  longlong local_48;
  
  if (((*(char *)((longlong)param_1 + 0x41) != '\0') ||
      (lVar12 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[1] - *param_1),8) +
                (param_1[1] - *param_1), lVar12 >> 6 == lVar12 >> 0x3f)) ||
     ((param_1[7] == 0 && ((param_4 < 1 && (*(float *)((longlong)param_1 + 0x2c) <= 0.0)))))) {
    lVar12 = *param_1;
    uVar23 = 0;
    lVar21 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[1] - lVar12),8) +
             (param_1[1] - lVar12);
    uVar25 = uVar23;
    uVar26 = uVar23;
    if (lVar21 >> 6 != lVar21 >> 0x3f) {
      do {
        lVar21 = *(longlong *)(lVar12 + uVar26);
        uVar13 = uVar23;
        uVar24 = uVar23;
        if (*(longlong *)(lVar21 + 0x40) - *(longlong *)(lVar21 + 0x38) >> 4 != 0) {
          do {
            if (((*(byte *)(*(longlong *)(lVar21 + 0x38) + 8 + uVar13) & 1) != 0) &&
               (lVar17 = *(longlong *)(*(longlong *)(lVar21 + 0x38) + uVar13),
               (*(uint *)(lVar17 + 0x100) & 0x800) != 0)) {
              *(undefined4 *)(*(longlong *)(lVar17 + 0x2c8) + 0x10) = 0;
              *(undefined4 *)(*(longlong *)(lVar17 + 0x2c8) + 0xc) = 0;
              *(undefined4 *)(*(longlong *)(lVar17 + 0x2c8) + 0x14) = 0;
              *(undefined4 *)(*(longlong *)(lVar17 + 0x2c8) + 0x18) = 0;
              lVar21 = *(longlong *)(lVar12 + uVar26);
            }
            uVar20 = (int)uVar24 + 1;
            uVar13 = uVar13 + 0x10;
            uVar24 = (ulonglong)uVar20;
          } while ((ulonglong)(longlong)(int)uVar20 <
                   (ulonglong)(*(longlong *)(lVar21 + 0x40) - *(longlong *)(lVar21 + 0x38) >> 4));
        }
        lVar12 = *param_1;
        uVar20 = (int)uVar25 + 1;
        lVar21 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[1] - lVar12),8) +
                 (param_1[1] - lVar12);
        uVar25 = (ulonglong)uVar20;
        uVar26 = uVar26 + 0x78;
      } while ((ulonglong)(longlong)(int)uVar20 < (ulonglong)((lVar21 >> 6) - (lVar21 >> 0x3f)));
    }
  }
  else {
    uVar26 = 0;
    local_res10 = param_2 & 0xffffffff00000000;
    uVar25 = uVar26;
    fVar30 = DAT_180b26e1c;
    if (param_1[7] != 0) {
      unclassified_proc_18023d1e0();
      uVar25 = local_res10 & 0xffffffff;
    }
    if (param_1[4] != 0) {
      unclassified_proc_18023d1e0(param_1,param_1[4],&local_res10,(longlong)param_1 + 0x44,
                    *(undefined4 *)((longlong)param_1 + 0x2c));
      uVar25 = local_res10 & 0xffffffff;
    }
    uVar23 = uVar26;
    if (0 < (longlong)param_4) {
      do {
        iVar15 = (int)uVar25;
        if (0xff < iVar15) break;
        bVar29 = false;
        pfVar10 = (float *)(param_1 + 9);
        uVar13 = uVar26;
        do {
          if (iVar15 <= (int)uVar13) {
            if (!bVar29) {
              uVar25 = (ulonglong)(iVar15 + 1);
              *(float *)((longlong)param_1 + (longlong)iVar15 * 8 + 0x44) = *param_3;
              *(float *)(param_1 + (longlong)iVar15 + 9) = param_3[1];
            }
            break;
          }
          if (pfVar10[-1] == *param_3) {
            fVar1 = param_3[1];
            fVar2 = *pfVar10;
            *pfVar10 = fVar1 + fVar2;
            if (fVar30 < fVar1 + fVar2) {
              *pfVar10 = 1.0;
            }
            bVar29 = true;
          }
          uVar13 = (ulonglong)((int)uVar13 + 1);
          pfVar10 = pfVar10 + 2;
        } while (!bVar29);
        uVar23 = uVar23 + 1;
        param_3 = param_3 + 2;
      } while ((longlong)uVar23 < (longlong)param_4);
      local_res10 = CONCAT44(local_res10._4_4_,(int)uVar25);
    }
    iVar15 = (int)uVar25;
    if (0 < iVar15) {
      if (0x80 < iVar15) {
        if (1 < iVar15) {
          lVar12 = (longlong)(iVar15 + -1);
          uVar25 = (ulonglong)(iVar15 - 1);
          do {
            uVar23 = uVar26;
            if (3 < lVar12) {
              puVar8 = (undefined8 *)((longlong)param_1 + 0x44);
              lVar21 = (lVar12 - 4U >> 2) + 1;
              uVar23 = lVar21 * 4;
              do {
                fVar30 = *(float *)((longlong)puVar8 + 0xc);
                if (*(float *)((longlong)puVar8 + 4) <= fVar30 &&
                    fVar30 != *(float *)((longlong)puVar8 + 4)) {
                  uVar5 = puVar8[1];
                  puVar8[1] = *puVar8;
                  fVar30 = *(float *)((longlong)puVar8 + 0xc);
                  *puVar8 = uVar5;
                }
                if (fVar30 < *(float *)((longlong)puVar8 + 0x14)) {
                  uVar5 = puVar8[1];
                  puVar8[1] = puVar8[2];
                  puVar8[2] = uVar5;
                }
                if (*(float *)((longlong)puVar8 + 0x14) <= *(float *)((longlong)puVar8 + 0x1c) &&
                    *(float *)((longlong)puVar8 + 0x1c) != *(float *)((longlong)puVar8 + 0x14)) {
                  uVar5 = puVar8[2];
                  puVar8[2] = puVar8[3];
                  puVar8[3] = uVar5;
                }
                if (*(float *)((longlong)puVar8 + 0x1c) <= *(float *)((longlong)puVar8 + 0x24) &&
                    *(float *)((longlong)puVar8 + 0x24) != *(float *)((longlong)puVar8 + 0x1c)) {
                  uVar5 = puVar8[3];
                  puVar8[3] = puVar8[4];
                  puVar8[4] = uVar5;
                }
                puVar8 = puVar8 + 4;
                lVar21 = lVar21 + -1;
              } while (lVar21 != 0);
            }
            if ((longlong)uVar23 < lVar12) {
              puVar8 = (undefined8 *)((longlong)param_1 + uVar23 * 8 + 0x44);
              lVar21 = lVar12 - uVar23;
              do {
                if (*(float *)((longlong)puVar8 + 4) <= *(float *)((longlong)puVar8 + 0xc) &&
                    *(float *)((longlong)puVar8 + 0xc) != *(float *)((longlong)puVar8 + 4)) {
                  uVar5 = *puVar8;
                  *puVar8 = puVar8[1];
                  puVar8[1] = uVar5;
                }
                puVar8 = puVar8 + 1;
                lVar21 = lVar21 + -1;
              } while (lVar21 != 0);
            }
            lVar12 = lVar12 + -1;
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
        }
        uVar25 = 0x80;
        local_res10 = CONCAT44(local_res10._4_4_,0x80);
      }
      *(int *)((longlong)param_1 + 0x844) = (int)uVar25;
      lVar12 = *param_1;
      local_64 = 0;
      lVar21 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[1] - lVar12),8) +
               (param_1[1] - lVar12);
      if (lVar21 >> 6 != lVar21 >> 0x3f) {
        local_58 = 0;
        uVar23 = uVar26;
        do {
          lVar21 = *(longlong *)(lVar12 + 0x58 + local_58);
          lVar11 = *(longlong *)(lVar12 + 0x60 + local_58) - lVar21;
          local_68 = 0;
          lVar17 = lVar11 >> 0x3f;
          uVar20 = (uint)uVar23;
          if (lVar11 / 0xc + lVar17 != lVar17) {
            local_48 = 0;
            local_60 = 0;
            uVar23 = uVar26;
            do {
              lVar17 = *(longlong *)(*(longlong *)(lVar12 + local_58) + 0x38);
              uVar20 = (uint)uVar23;
              if ((*(byte *)(local_60 + 8 + lVar17) & 1) != 0) {
                iVar15 = *(int *)(lVar21 + local_48);
                lVar11 = *(longlong *)(local_60 + lVar17);
                bVar7 = 0;
                if (iVar15 == -1) {
                  lVar9 = *(longlong *)(lVar12 + 0x10 + local_58);
                  if (lVar9 == 0) {
                    lVar17 = FUN_180223660(lVar17,lVar11);
                    uVar20 = local_68;
                    if ((lVar17 == 0) || (iVar22 = *(int *)(lVar17 + 0x18), iVar22 == 0))
                    goto LAB_18023cd62;
                    uVar18 = *(undefined4 *)(lVar17 + 0x2c);
                  }
                  else {
                    cVar6 = FUN_180222bb0(lVar17,lVar11,lVar9);
                    if (cVar6 == '\0') {
                      FUN_180722320(
                                   "Meshes that will have gpu morphs must be registered to the system beforehand."
                                   );
                      iVar15 = *(int *)(lVar21 + local_48);
                      uVar20 = local_68;
                      goto LAB_18023cd62;
                    }
                    lVar17 = FUN_180222ed0(extraout_XMM0_Qa,lVar11,lVar9);
                    uVar18 = *(undefined4 *)(lVar17 + 0x2c);
                    lVar17 = FUN_180223660(extraout_XMM0_Qa_00,lVar9);
                    iVar22 = *(int *)(lVar17 + 0x18);
                  }
                  uVar3 = *(undefined4 *)(lVar17 + 0x24);
                  uVar4 = *(undefined4 *)(lVar17 + 0x28);
                  *(int *)(lVar21 + 4 + local_48) = iVar22;
                  *(undefined4 *)(lVar21 + 8 + local_48) = *(undefined4 *)(lVar17 + 0x1c);
                  *(byte *)(lVar11 + 0xfe) = *(byte *)(lVar11 + 0xfe) & 0xef;
                  *(uint *)(lVar11 + 0x100) = *(uint *)(lVar11 + 0x100) | 0x800;
                  *(undefined4 *)(lVar11 + 0x10c) = uVar3;
                  *(undefined4 *)(lVar11 + 0x110) = uVar4;
                  if (lVar9 == 0) {
                    bVar7 = 0x10;
                  }
                  *(undefined4 *)(lVar11 + 0x108) = uVar18;
                  *(byte *)(lVar11 + 0xfe) = *(byte *)(lVar11 + 0xfe) | bVar7;
                  puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
                  *puVar8 = 0;
                  *(undefined4 *)(puVar8 + 1) = 0;
                  *(undefined4 *)((longlong)puVar8 + 0xc) = 0xffffffff;
                  puVar8[2] = 0;
                  *(undefined4 *)(puVar8 + 3) = 0;
                  *(undefined8 **)(lVar11 + 0x2c8) = puVar8;
                  *(undefined4 *)(lVar21 + local_48) = 0;
                }
                else {
LAB_18023cd62:
                  if (iVar15 < 0) goto LAB_18023d00a;
                }
                puVar19 = (uint *)((longlong)*(int *)(DAT_180d91d18 + 0x9c8) * 0x488 +
                                  DAT_180d91d18 + 0xb8);
                if ((int)uVar25 == 0) {
                  uVar27 = 0xffffffff;
                }
                else {
                  LOCK();
                  uVar27 = *puVar19;
                  *puVar19 = *puVar19 + (int)uVar25;
                  UNLOCK();
                  uVar23 = (ulonglong)(uVar27 >> 0xb);
                  uVar25 = (ulonglong)(((uint)local_res10 - 1) + uVar27 >> 0xb);
                  if (uVar23 <= uVar25) {
                    pcVar16 = (char *)((longlong)puVar19 + uVar23 + 0x408);
                    lVar17 = (uVar25 - uVar23) + 1;
                    puVar28 = puVar19 + (ulonglong)(uVar27 >> 0xb) * 2 + 2;
                    do {
                      iVar15 = (int)uVar23;
                      if (*(longlong *)puVar28 == 0) {
                        lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0x4000,0x25);
                        LOCK();
                        bVar29 = *(longlong *)(puVar19 + (longlong)iVar15 * 2 + 2) == 0;
                        if (bVar29) {
                          *(longlong *)(puVar19 + (longlong)iVar15 * 2 + 2) = lVar9;
                        }
                        UNLOCK();
                        if (bVar29) {
                          uVar20 = iVar15 * 0x800;
                          iVar22 = uVar20 + 0x800;
                          for (; (int)uVar20 < iVar22; uVar20 = uVar20 + 1) {
                            *(undefined8 *)
                             (*(longlong *)(puVar19 + (ulonglong)(uVar20 >> 0xb) * 2 + 2) +
                             (longlong)(int)(uVar20 + (uVar20 >> 0xb) * -0x800) * 8) = 0;
                          }
                          LOCK();
                          *(undefined1 *)((longlong)iVar15 + 0x408 + (longlong)puVar19) = 0;
                          UNLOCK();
                        }
                        else {
                          if (lVar9 != 0) {
                            FUN_18074b280();
                          }
                          do {
                          } while (*pcVar16 != '\0');
                        }
                      }
                      else {
                        do {
                        } while (*pcVar16 != '\0');
                      }
                      uVar23 = (ulonglong)(iVar15 + 1);
                      puVar28 = puVar28 + 2;
                      pcVar16 = pcVar16 + 1;
                      lVar17 = lVar17 + -1;
                    } while (lVar17 != 0);
                  }
                  uVar25 = (ulonglong)(uint)local_res10;
                }
                *(undefined4 *)(*(longlong *)(lVar11 + 0x2c8) + 0x10) =
                     *(undefined4 *)(lVar21 + 8 + local_48);
                *(int *)(*(longlong *)(lVar11 + 0x2c8) + 0x14) = (int)uVar25;
                *(uint *)(*(longlong *)(lVar11 + 0x2c8) + 0x18) = uVar27;
                *(undefined4 *)(*(longlong *)(lVar11 + 0x2c8) + 0xc) =
                     *(undefined4 *)(DAT_180d91cf0 + 0x28c);
                uVar20 = local_68;
                if (0 < (int)uVar25) {
                  pfVar10 = (float *)(param_1 + 9);
                  do {
                    pfVar14 = (float *)(*(longlong *)(puVar19 + (ulonglong)(uVar27 >> 0xb) * 2 + 2)
                                       + (ulonglong)(uVar27 + (uVar27 >> 0xb) * -0x800) * 8);
                    *pfVar14 = (float)(int)pfVar10[-1];
                    pfVar14[1] = *pfVar10;
                    uVar25 = uVar25 - 1;
                    pfVar10 = pfVar10 + 2;
                    uVar27 = uVar27 + 1;
                  } while (uVar25 != 0);
                  uVar25 = local_res10 & 0xffffffff;
                }
              }
LAB_18023d00a:
              lVar21 = *(longlong *)(lVar12 + 0x58 + local_58);
              local_68 = uVar20 + 1;
              uVar23 = (ulonglong)local_68;
              local_60 = local_60 + 0x10;
              local_48 = local_48 + 0xc;
              uVar20 = local_64;
            } while ((ulonglong)(longlong)(int)local_68 <
                     (ulonglong)((*(longlong *)(lVar12 + 0x60 + local_58) - lVar21) / 0xc));
          }
          lVar12 = *param_1;
          local_64 = uVar20 + 1;
          uVar23 = (ulonglong)local_64;
          local_58 = local_58 + 0x78;
          lVar21 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[1] - lVar12),8) +
                   (param_1[1] - lVar12);
          if ((ulonglong)((lVar21 >> 6) - (lVar21 >> 0x3f)) <= (ulonglong)(longlong)(int)local_64) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}




// Function: unclassified_proc_18023d1e0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023d1e0. Inferred rename for mod_0029 function.
/* unclassified_proc_18023d1e0 @ 0x18023d1e0 */

void unclassified_proc_18023d1e0(longlong param_1,longlong param_2,int *param_3,longlong param_4,float param_5)

{
  bool bVar1;
  longlong lVar2;
  float *pfVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  
  if (param_2 == *(longlong *)(param_1 + 0x20)) {
    fVar11 = *(float *)(param_1 + 0x28);
  }
  else {
    fVar11 = *(float *)(param_1 + 0x848);
  }
  piVar8 = *(int **)(param_2 + 0xb8);
  iVar9 = 0;
  fVar11 = fVar11 * DAT_180b27310;
  iVar4 = (int)((*(longlong *)(param_2 + 0xc0) - (longlong)piVar8) / 0x28) + -1;
  if (0 < iVar4) {
    lVar2 = 0;
    do {
      if ((int)fVar11 < *piVar8) break;
      iVar9 = iVar9 + 1;
      lVar2 = lVar2 + 1;
      piVar8 = piVar8 + 10;
    } while (lVar2 < iVar4);
  }
  lVar2 = *(longlong *)(param_2 + 0xb8);
  iVar4 = iVar9 + -1;
  piVar8 = (int *)(lVar2 + (longlong)iVar9 * 0x28);
  if (iVar4 < 0) {
    fVar11 = 0.0;
    piVar7 = piVar8;
  }
  else {
    iVar9 = *(int *)(lVar2 + (longlong)iVar4 * 0x28);
    fVar12 = (float)*piVar8;
    if (fVar11 <= fVar12) {
      fVar12 = fVar11;
    }
    fVar11 = (fVar12 - (float)iVar9) / (float)(*piVar8 - iVar9);
    piVar7 = (int *)(lVar2 + (longlong)iVar4 * 0x28);
  }
  if ((piVar7 != (int *)0x0) && (piVar8 != (int *)0x0)) {
    if (0.0 <= fVar11) {
      if (DAT_180b26e1c <= fVar11) {
        fVar11 = DAT_180b26e1c;
      }
    }
    else {
      fVar11 = 0.0;
    }
    fVar12 = fVar11 * param_5;
    param_5 = (DAT_180b26e1c - fVar11) * param_5;
    if (0.0 < param_5) {
      lVar2 = *(longlong *)(piVar7 + 2);
      iVar4 = 0;
      if (0 < (int)(*(longlong *)(piVar7 + 4) - lVar2 >> 3)) {
        lVar10 = 0;
        do {
          if (0.0 < *(float *)(lVar10 + 4 + lVar2)) {
            iVar9 = *param_3;
            lVar6 = (longlong)iVar9;
            pfVar3 = (float *)(param_4 + 4);
            bVar1 = false;
            lVar5 = 0;
            do {
              if (lVar6 <= lVar5) {
                if (!bVar1) {
                  if (0xff < iVar9) goto LAB_18023d3bf;
                  *(undefined4 *)(param_4 + lVar6 * 8) = *(undefined4 *)(lVar10 + lVar2);
                  fVar11 = *(float *)(lVar10 + 4 + lVar2);
                  *param_3 = iVar9 + 1;
                  *(float *)(param_4 + 4 + lVar6 * 8) = param_5 * fVar11;
                }
                break;
              }
              if (pfVar3[-1] == *(float *)(lVar10 + lVar2)) {
                bVar1 = true;
                *pfVar3 = param_5 * *(float *)(lVar10 + 4 + lVar2) + *pfVar3;
              }
              lVar5 = lVar5 + 1;
              pfVar3 = pfVar3 + 2;
            } while (!bVar1);
          }
          lVar2 = *(longlong *)(piVar7 + 2);
          iVar4 = iVar4 + 1;
          lVar10 = lVar10 + 8;
        } while (iVar4 < (int)(*(longlong *)(piVar7 + 4) - lVar2 >> 3));
      }
    }
LAB_18023d3bf:
    if (0.0 < fVar12) {
      lVar2 = *(longlong *)(piVar8 + 2);
      iVar4 = 0;
      if (0 < (int)(*(longlong *)(piVar8 + 4) - lVar2 >> 3)) {
        lVar10 = 0;
        do {
          if (0.0 < *(float *)(lVar2 + 4 + lVar10)) {
            iVar9 = *param_3;
            lVar5 = (longlong)iVar9;
            pfVar3 = (float *)(param_4 + 4);
            bVar1 = false;
            lVar6 = 0;
            do {
              if (lVar5 <= lVar6) {
                if (!bVar1) {
                  if (0xff < iVar9) {
                    return;
                  }
                  *(undefined4 *)(param_4 + lVar5 * 8) = *(undefined4 *)(lVar2 + lVar10);
                  fVar11 = *(float *)(lVar2 + 4 + lVar10);
                  *param_3 = iVar9 + 1;
                  *(float *)(param_4 + 4 + lVar5 * 8) = fVar12 * fVar11;
                }
                break;
              }
              if (pfVar3[-1] == *(float *)(lVar2 + lVar10)) {
                bVar1 = true;
                *pfVar3 = fVar12 * *(float *)(lVar2 + 4 + lVar10) + *pfVar3;
              }
              lVar6 = lVar6 + 1;
              pfVar3 = pfVar3 + 2;
            } while (!bVar1);
          }
          lVar2 = *(longlong *)(piVar8 + 2);
          iVar4 = iVar4 + 1;
          lVar10 = lVar10 + 8;
        } while (iVar4 < (int)(*(longlong *)(piVar8 + 4) - lVar2 >> 3));
      }
    }
  }
  return;
}




// Function: paged_buffer_write_18023d490
// Purpose: derived from primary external callee
// Description: Address 0x18023d490. Inferred rename for mod_0029 function.
/* paged_buffer_write_18023d490 @ 0x18023d490 */

void paged_buffer_write_18023d490(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  
  lVar5 = *param_1;
  iVar7 = 0;
  lVar2 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[1] - lVar5),8) +
          (param_1[1] - lVar5);
  if (lVar2 >> 6 != lVar2 >> 0x3f) {
    lVar2 = 0;
    do {
      lVar3 = *(longlong *)(lVar2 + lVar5);
      iVar6 = 0;
      if (*(longlong *)(lVar3 + 0x40) - *(longlong *)(lVar3 + 0x38) >> 4 != 0) {
        lVar4 = 0;
        do {
          if (((*(byte *)(*(longlong *)(lVar3 + 0x38) + 8 + lVar4) & 1) != 0) &&
             (lVar1 = *(longlong *)(*(longlong *)(lVar3 + 0x38) + lVar4),
             (*(uint *)(lVar1 + 0x100) & 0x800) != 0)) {
            paged_buffer_write(lVar1,(longlong)param_1 + 0x44,*(undefined4 *)((longlong)param_1 + 0x844))
            ;
            lVar3 = *(longlong *)(lVar2 + lVar5);
          }
          iVar6 = iVar6 + 1;
          lVar4 = lVar4 + 0x10;
        } while ((ulonglong)(longlong)iVar6 <
                 (ulonglong)(*(longlong *)(lVar3 + 0x40) - *(longlong *)(lVar3 + 0x38) >> 4));
      }
      lVar5 = *param_1;
      iVar7 = iVar7 + 1;
      lVar2 = lVar2 + 0x78;
      lVar3 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_1[1] - lVar5),8) +
              (param_1[1] - lVar5);
    } while ((ulonglong)(longlong)iVar7 < (ulonglong)((lVar3 >> 6) - (lVar3 >> 0x3f)));
  }
  return;
}




// Function: set_struct_field_18
// Purpose: derived from structural pattern
// Description: Address 0x18023d5b0. Inferred rename for mod_0029 function.
/* set_struct_field_18 @ 0x18023d5b0 */

longlong set_struct_field_18(longlong param_1)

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




// Function: unclassified_proc_18023d5f0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023d5f0. Inferred rename for mod_0029 function.
/* unclassified_proc_18023d5f0 @ 0x18023d5f0 */

void unclassified_proc_18023d5f0(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  bool bVar7;
  
  uVar6 = *(undefined8 *)(param_2 + 0xb8);
  uVar1 = *(undefined8 *)(param_2 + 0xc0);
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 5));
  bVar7 = true;
  *(undefined8 *)(lVar4 + 0x20) = uVar6;
  *(undefined8 *)(lVar4 + 0x28) = uVar1;
  *(undefined8 *)(lVar4 + 0x30) = param_3;
  puVar5 = (undefined8 *)param_1[2];
  puVar2 = param_1;
  while (puVar5 != (undefined8 *)0x0) {
    iVar3 = memcmp((void *)(lVar4 + 0x20),puVar5 + 4,0x10);
    bVar7 = iVar3 < 0;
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
    if (puVar2 == (undefined8 *)param_1[1]) goto LAB_18023d6a9;
    puVar5 = (undefined8 *)FUN_180772390(puVar2);
  }
  iVar3 = memcmp(puVar5 + 4,(void *)(lVar4 + 0x20),0x10);
  if (-1 < iVar3) {
    FUN_18074b280(lVar4);
    return;
  }
LAB_18023d6a9:
  if ((puVar2 == param_1) || (iVar3 = memcmp((void *)(lVar4 + 0x20),puVar2 + 4,0x10), iVar3 < 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  FUN_1807727b0(lVar4,puVar2,param_1,uVar6);
  param_1[4] = param_1[4] + 1;
  return;
}




// Function: destroy_physx_callback_tree
// Purpose: derived from primary external callee
// Description: Address 0x18023d710. Inferred rename for mod_0029 function.
/* destroy_physx_callback_tree @ 0x18023d710 */

void destroy_physx_callback_tree(void)

{
  physx_callback_tree_destroy();
  return;
}




// Function: append_copy_suffix
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18023d730. Inferred rename for mod_0029 function.
/* append_copy_suffix @ 0x18023d730 */

void append_copy_suffix(longlong *param_1)

{
  int iVar1;
  char *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *_Dst;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *_Src;
  int iVar9;
  longlong *local_res8;
  undefined **local_50;
  char *local_48;
  uint local_40;
  
  FUN_180722e70(&local_50,*param_1 + 0x1f0);
  while ((0 < (int)local_40 && (pcVar2 = strstr(local_48,"(copy)"), pcVar2 != (char *)0x0))) {
    iVar9 = 6;
    iVar1 = (int)pcVar2 - (int)local_48;
    if (local_40 < iVar1 + 6U) {
      iVar9 = local_40 - iVar1;
    }
    uVar8 = iVar1 + iVar9;
    if (uVar8 < local_40) {
      lVar3 = (longlong)(int)uVar8;
      do {
        local_48[lVar3 - iVar9] = local_48[lVar3];
        uVar8 = uVar8 + 1;
        lVar3 = lVar3 + 1;
      } while (uVar8 < local_40);
    }
    local_40 = local_40 - iVar9;
    local_48[local_40] = '\0';
  }
  lVar3 = resource_find_meta_mesh_warn(DAT_180d91db8,&local_50,0);
  if (lVar3 != 0) {
    lVar4 = param_1[2];
    if (lVar4 != 0) {
      if (*(longlong *)(lVar4 + 0x1b0) == 0) {
        lVar4 = lVar4 + 0x10;
      }
      else {
        lVar4 = mesh_find_root();
      }
      resource_find_mesh_warn(DAT_180d91db8,&local_res8,lVar4,0,0);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
    }
    iVar1 = 0;
    if (*(longlong *)(lVar3 + 0x40) - *(longlong *)(lVar3 + 0x38) >> 4 != 0) {
      puVar7 = (undefined8 *)param_1[0xc];
      do {
        if (puVar7 < (undefined8 *)param_1[0xd]) {
          *puVar7 = 0xffffffffffffffff;
          *(undefined4 *)(puVar7 + 1) = 0xffffffff;
          param_1[0xc] = param_1[0xc] + 0xc;
          puVar7 = (undefined8 *)param_1[0xc];
        }
        else {
          _Src = (undefined8 *)param_1[0xb];
          lVar4 = ((longlong)puVar7 - (longlong)_Src) / 0xc;
          if (lVar4 == 0) {
            lVar4 = 1;
LAB_18023d8d5:
            _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 0xc,(char)param_1[0xe]);
            puVar7 = (undefined8 *)param_1[0xc];
            _Src = (undefined8 *)param_1[0xb];
          }
          else {
            lVar4 = lVar4 * 2;
            if (lVar4 != 0) goto LAB_18023d8d5;
            _Dst = (undefined8 *)0x0;
          }
          puVar6 = _Dst;
          if (_Src != puVar7) {
            pvVar5 = memmove(_Dst,_Src,(longlong)puVar7 - (longlong)_Src);
            puVar6 = (undefined8 *)
                     ((longlong)pvVar5 + (((longlong)puVar7 - (longlong)_Src) / 0xc) * 0xc);
          }
          *puVar6 = 0xffffffffffffffff;
          *(undefined4 *)(puVar6 + 1) = 0xffffffff;
          puVar7 = (undefined8 *)((longlong)puVar6 + 0xc);
          if (param_1[0xb] != 0) {
            FUN_18074b280();
          }
          param_1[0xb] = (longlong)_Dst;
          param_1[0xc] = (longlong)puVar7;
          param_1[0xd] = (longlong)_Dst + lVar4 * 0xc;
        }
        iVar1 = iVar1 + 1;
      } while ((ulonglong)(longlong)iVar1 <
               (ulonglong)(*(longlong *)(lVar3 + 0x40) - *(longlong *)(lVar3 + 0x38) >> 4));
    }
  }
  local_50 = rglVarString::vftable;
  if (local_48 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: unclassified_proc_18023d9e0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023d9e0. Inferred rename for mod_0029 function.
/* unclassified_proc_18023d9e0 @ 0x18023d9e0 */

void unclassified_proc_18023d9e0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong local_res8;
  
  uVar4 = param_1[1];
  if (uVar4 < (ulonglong)param_1[2]) {
    param_1[1] = uVar4 + 0x78;
    set_struct_field_e(uVar4);
    return;
  }
  lVar5 = *param_1;
  lVar2 = SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)(uVar4 - lVar5)),8) +
          (uVar4 - lVar5);
  lVar2 = (lVar2 >> 6) - (lVar2 >> 0x3f);
  if (lVar2 == 0) {
    lVar2 = 1;
  }
  else {
    lVar2 = lVar2 * 2;
    if (lVar2 == 0) {
      lVar1 = 0;
      goto LAB_18023da7c;
    }
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 0x78,(char)param_1[3]);
  uVar4 = param_1[1];
  lVar5 = *param_1;
LAB_18023da7c:
  copy_memory_18023dc40(&local_res8,lVar5,uVar4,lVar1);
  set_struct_field_e(local_res8,param_2);
  lVar5 = param_1[1];
  lVar3 = *param_1;
  if (lVar3 != lVar5) {
    do {
      unclassified_proc_18023c160(lVar3);
      lVar3 = lVar3 + 0x78;
    } while (lVar3 != lVar5);
    lVar3 = *param_1;
  }
  if (lVar3 != 0) {
    FUN_18074b280(lVar3);
  }
  *param_1 = lVar1;
  param_1[1] = local_res8 + 0x78;
  param_1[2] = lVar2 * 0x78 + lVar1;
  return;
}




// Function: set_struct_field_e
// Purpose: derived from structural pattern
// Description: Address 0x18023db00. Inferred rename for mod_0029 function.
/* set_struct_field_e @ 0x18023db00 */

longlong * set_struct_field_e(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong *plVar2;
  void *_Src;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  void *pvVar6;
  longlong lVar7;
  size_t _Size;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  plVar2 = (longlong *)*param_2;
  *param_1 = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  param_1[1] = param_2[1];
  plVar2 = (longlong *)param_2[2];
  param_1[2] = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  lVar7 = param_2[4];
  param_1[3] = param_2[3];
  param_1[4] = lVar7;
  lVar7 = param_2[6];
  param_1[5] = param_2[5];
  param_1[6] = lVar7;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x3c);
  lVar7 = param_2[8];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x44);
  *(int *)(param_1 + 7) = (int)param_2[7];
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar3;
  *(int *)(param_1 + 8) = (int)lVar7;
  *(undefined4 *)((longlong)param_1 + 0x44) = uVar4;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x4c);
  lVar7 = param_2[10];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x54);
  *(int *)(param_1 + 9) = (int)param_2[9];
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar3;
  *(int *)(param_1 + 10) = (int)lVar7;
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar4;
  lVar7 = (param_2[0xc] - param_2[0xb]) / 6 + (param_2[0xc] - param_2[0xb] >> 0x3f);
  lVar7 = (lVar7 >> 1) - (lVar7 >> 0x3f);
  uVar1 = *(uint *)(param_2 + 0xe);
  *(uint *)(param_1 + 0xe) = uVar1;
  if (lVar7 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0xc,uVar1 & 0xff,param_4,uVar8);
  }
  param_1[0xb] = lVar5;
  param_1[0xc] = lVar5;
  param_1[0xd] = lVar5 + lVar7 * 0xc;
  pvVar6 = (void *)param_1[0xb];
  _Src = (void *)param_2[0xb];
  if (_Src != (void *)param_2[0xc]) {
    _Size = param_2[0xc] - (longlong)_Src;
    pvVar6 = memmove(pvVar6,_Src,_Size);
    pvVar6 = (void *)((longlong)pvVar6 + ((longlong)_Size / 0xc) * 0xc);
  }
  param_1[0xc] = (longlong)pvVar6;
  return param_1;
}




// Function: copy_memory_18023dc40
// Purpose: derived from structural pattern
// Description: Address 0x18023dc40. Inferred rename for mod_0029 function.
/* copy_memory_18023dc40 @ 0x18023dc40 */

longlong * copy_memory_18023dc40(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  uint uVar1;
  longlong *plVar2;
  void *_Src;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  void *pvVar6;
  longlong lVar7;
  size_t _Size;
  longlong *plVar8;
  
  *param_1 = (longlong)param_4;
  if (param_2 != param_3) {
    plVar8 = param_2 + 0xc;
    do {
      plVar2 = (longlong *)plVar8[-0xc];
      *param_4 = (longlong)plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
      }
      param_4[1] = plVar8[-0xb];
      plVar2 = (longlong *)plVar8[-10];
      param_4[2] = (longlong)plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
      }
      lVar7 = plVar8[-8];
      param_4[3] = plVar8[-9];
      param_4[4] = lVar7;
      lVar7 = plVar8[-6];
      param_4[5] = plVar8[-7];
      param_4[6] = lVar7;
      uVar3 = *(undefined4 *)((longlong)plVar8 + -0x24);
      lVar7 = plVar8[-4];
      uVar4 = *(undefined4 *)((longlong)plVar8 + -0x1c);
      *(int *)(param_4 + 7) = (int)plVar8[-5];
      *(undefined4 *)((longlong)param_4 + 0x3c) = uVar3;
      *(int *)(param_4 + 8) = (int)lVar7;
      *(undefined4 *)((longlong)param_4 + 0x44) = uVar4;
      uVar3 = *(undefined4 *)((longlong)plVar8 + -0x14);
      lVar7 = plVar8[-2];
      uVar4 = *(undefined4 *)((longlong)plVar8 + -0xc);
      *(int *)(param_4 + 9) = (int)plVar8[-3];
      *(undefined4 *)((longlong)param_4 + 0x4c) = uVar3;
      *(int *)(param_4 + 10) = (int)lVar7;
      *(undefined4 *)((longlong)param_4 + 0x54) = uVar4;
      lVar7 = (*plVar8 - plVar8[-1]) / 6 + (*plVar8 - plVar8[-1] >> 0x3f);
      lVar7 = (lVar7 >> 1) - (lVar7 >> 0x3f);
      uVar1 = *(uint *)(plVar8 + 2);
      *(uint *)(param_4 + 0xe) = uVar1;
      if (lVar7 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0xc,uVar1 & 0xff);
      }
      param_4[0xb] = lVar5;
      param_4[0xc] = lVar5;
      param_4[0xd] = lVar5 + lVar7 * 0xc;
      pvVar6 = (void *)param_4[0xb];
      _Src = (void *)plVar8[-1];
      if (_Src != (void *)*plVar8) {
        _Size = *plVar8 - (longlong)_Src;
        pvVar6 = memmove(pvVar6,_Src,_Size);
        pvVar6 = (void *)((longlong)pvVar6 + ((longlong)_Size / 0xc) * 0xc);
      }
      param_4[0xc] = (longlong)pvVar6;
      *param_1 = *param_1 + 0x78;
      param_4 = (longlong *)*param_1;
      plVar2 = plVar8 + 3;
      plVar8 = plVar8 + 0xf;
    } while (plVar2 != param_3);
  }
  return param_1;
}




// Function: load_skinned_decal_material
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18023ddc0. Inferred rename for mod_0029 function.
/* load_skinned_decal_material @ 0x18023ddc0 */

void load_skinned_decal_material(undefined8 param_1,longlong param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  longlong *plVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 *puVar13;
  ulonglong _Size;
  undefined8 *puVar14;
  char *pcVar15;
  char *pcVar16;
  longlong lVar17;
  longlong lVar18;
  longlong *plVar19;
  bool bVar20;
  undefined **local_128;
  longlong local_120;
  code *local_118;
  code *local_110;
  undefined **local_108;
  void *local_100;
  uint local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  int local_d8;
  ulonglong local_d0;
  undefined **local_c8;
  longlong local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_98;
  ulonglong local_90;
  longlong *local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  longlong *local_58;
  longlong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar17 = 0;
  local_58 = DAT_180d95ee0;
  local_50 = (longlong)param_3;
  plVar19 = DAT_180d95ee0;
  if (0 < param_3) {
    do {
      pcVar16 = (char *)0x0;
      lVar18 = lVar17 * 0x3088 + param_2;
      pcVar15 = "base";
      do {
        pcVar7 = pcVar15;
        pcVar15 = pcVar7 + 1;
      } while (*pcVar15 != '\0');
      puVar14 = *(undefined8 **)(lVar18 + 0x30);
      if (puVar14 != (undefined8 *)0x0) {
LAB_18023de60:
        pcVar15 = (char *)*puVar14;
        if (pcVar15 == (char *)0x0) {
          pcVar15 = &DAT_180e57a6c;
          pcVar8 = pcVar16;
        }
        else {
          pcVar8 = (char *)puVar14[2];
        }
        if (pcVar8 != pcVar7 + -0x180ae7477) goto LAB_18023ded3;
        pcVar8 = pcVar15 + (longlong)pcVar8;
        if (pcVar15 < pcVar8) {
          lVar12 = (longlong)&DAT_180ae7478 - (longlong)pcVar15;
          while (*pcVar15 == pcVar15[lVar12]) {
            pcVar15 = pcVar15 + 1;
            if (pcVar8 <= pcVar15) goto LAB_18023de98;
          }
          goto LAB_18023ded3;
        }
LAB_18023de98:
        pcVar15 = "skinned_decals";
        cVar1 = s_skinned_decals_180a6dfc8[0];
        while (cVar1 != '\0') {
          pcVar15 = pcVar15 + 1;
          cVar1 = *pcVar15;
        }
        for (pcVar7 = (char *)puVar14[6]; pcVar8 = pcVar16, pcVar7 != (char *)0x0;
            pcVar7 = *(char **)(pcVar7 + 0x58)) {
          pcVar9 = *(char **)pcVar7;
          if (pcVar9 == (char *)0x0) {
            pcVar9 = &DAT_180e57a6c;
            pcVar10 = pcVar16;
          }
          else {
            pcVar10 = *(char **)(pcVar7 + 0x10);
          }
          if (pcVar10 == pcVar15 + -0x180a6dfc8) {
            pcVar10 = pcVar10 + (longlong)pcVar9;
            pcVar8 = pcVar7;
            if (pcVar10 <= pcVar9) break;
            lVar12 = (longlong)"skinned_decals" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar12]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar10 <= pcVar9) goto LAB_18023df25;
            }
          }
        }
LAB_18023df25:
        pcVar15 = "skinned_decal";
        do {
          pcVar7 = pcVar15;
          pcVar15 = pcVar7 + 1;
        } while (*pcVar15 != '\0');
        for (pcVar15 = *(char **)(pcVar8 + 0x30); pcVar8 = pcVar16, pcVar15 != (char *)0x0;
            pcVar15 = *(char **)(pcVar15 + 0x58)) {
          pcVar9 = *(char **)pcVar15;
          if (pcVar9 == (char *)0x0) {
            pcVar9 = &DAT_180e57a6c;
            pcVar10 = pcVar16;
          }
          else {
            pcVar10 = *(char **)(pcVar15 + 0x10);
          }
          if (pcVar10 == pcVar7 + -0x180af3907) {
            pcVar10 = pcVar9 + (longlong)pcVar10;
            pcVar8 = pcVar15;
            if (pcVar10 <= pcVar9) break;
            lVar12 = (longlong)"skinned_decal" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar12]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar10 <= pcVar9) goto LAB_18023df95;
            }
          }
        }
LAB_18023df95:
        pcVar15 = "textures";
        do {
          pcVar7 = pcVar15;
          pcVar15 = pcVar7 + 1;
        } while (*pcVar15 != '\0');
        for (puVar14 = *(undefined8 **)(pcVar8 + 0x30); puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[0xb]) {
          pcVar15 = (char *)*puVar14;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar9 = pcVar16;
          }
          else {
            pcVar9 = (char *)puVar14[2];
          }
          if (pcVar9 == pcVar7 + -0x180af2b47) {
            pcVar9 = pcVar9 + (longlong)pcVar15;
            if (pcVar9 <= pcVar15) {
LAB_18023dff0:
              pcVar15 = "texture";
              do {
                pcVar7 = pcVar15;
                pcVar15 = pcVar7 + 1;
              } while (*pcVar15 != '\0');
              for (pcVar15 = (char *)puVar14[6]; pcVar9 = pcVar16, pcVar15 != (char *)0x0;
                  pcVar15 = *(char **)(pcVar15 + 0x58)) {
                pcVar10 = *(char **)pcVar15;
                if (pcVar10 == (char *)0x0) {
                  pcVar10 = &DAT_180e57a6c;
                  pcVar5 = pcVar16;
                }
                else {
                  pcVar5 = *(char **)(pcVar15 + 0x10);
                }
                if (pcVar5 == pcVar7 + -0x180af21a7) {
                  pcVar5 = pcVar10 + (longlong)pcVar5;
                  pcVar9 = pcVar15;
                  if (pcVar5 <= pcVar10) break;
                  lVar12 = (longlong)"texture" - (longlong)pcVar10;
                  while (*pcVar10 == pcVar10[lVar12]) {
                    pcVar10 = pcVar10 + 1;
                    if (pcVar5 <= pcVar10) goto joined_r0x00018023e06f;
                  }
                }
              }
joined_r0x00018023e06f:
              do {
                if (pcVar9 == (char *)0x0) goto LAB_18023e628;
                local_e8 = rglVarString::vftable;
                local_d0 = 0;
                local_e0 = (char *)0x0;
                local_d8 = 0;
                pcVar15 = "type";
                do {
                  pcVar16 = pcVar15;
                  pcVar15 = pcVar16 + 1;
                } while (*pcVar15 != '\0');
                for (puVar14 = *(undefined8 **)(pcVar9 + 0x40); puVar14 != (undefined8 *)0x0;
                    puVar14 = (undefined8 *)puVar14[6]) {
                  pcVar15 = (char *)*puVar14;
                  if (pcVar15 == (char *)0x0) {
                    pcVar15 = &DAT_180e57a6c;
                    pcVar7 = (char *)0x0;
                  }
                  else {
                    pcVar7 = (char *)puVar14[2];
                  }
                  if (pcVar7 == pcVar16 + -0x180af2173) {
                    pcVar7 = pcVar7 + (longlong)pcVar15;
                    if (pcVar7 <= pcVar15) {
LAB_18023e100:
                      puVar13 = &DAT_180e57a6c;
                      if ((undefined1 *)puVar14[1] != (undefined1 *)0x0) {
                        puVar13 = (undefined1 *)puVar14[1];
                      }
                      (*(code *)rglVarString::vftable[2])(&local_e8,puVar13);
                      break;
                    }
                    lVar12 = (longlong)&DAT_180af2174 - (longlong)pcVar15;
                    while (*pcVar15 == pcVar15[lVar12]) {
                      pcVar15 = pcVar15 + 1;
                      if (pcVar7 <= pcVar15) goto LAB_18023e100;
                    }
                  }
                }
                iVar4 = local_d8;
                pcVar15 = local_e0;
                if (local_d8 == 10) {
                  iVar3 = strcmp(local_e0,"DiffuseMap");
                  bVar20 = iVar3 == 0;
                }
                else {
                  bVar20 = false;
                }
                if (bVar20) {
                  local_c8 = rglVarString::vftable;
                  local_b0 = 0;
                  local_c0 = 0;
                  local_b8 = 0;
                  pcVar15 = "name";
                  do {
                    pcVar16 = pcVar15;
                    pcVar15 = pcVar16 + 1;
                  } while (*pcVar15 != '\0');
                  for (puVar14 = *(undefined8 **)(pcVar9 + 0x40); puVar14 != (undefined8 *)0x0;
                      puVar14 = (undefined8 *)puVar14[6]) {
                    pcVar15 = (char *)*puVar14;
                    if (pcVar15 == (char *)0x0) {
                      pcVar15 = &DAT_180e57a6c;
                      pcVar7 = (char *)0x0;
                    }
                    else {
                      pcVar7 = (char *)puVar14[2];
                    }
                    if (pcVar7 == pcVar16 + -0x180ae5f8f) {
                      pcVar7 = pcVar7 + (longlong)pcVar15;
                      if (pcVar7 <= pcVar15) {
LAB_18023e1f4:
                        puVar13 = &DAT_180e57a6c;
                        if ((undefined1 *)puVar14[1] != (undefined1 *)0x0) {
                          puVar13 = (undefined1 *)puVar14[1];
                        }
                        (*(code *)rglVarString::vftable[2])(&local_c8,puVar13);
                        break;
                      }
                      lVar12 = (longlong)&DAT_180ae5f90 - (longlong)pcVar15;
                      while (*pcVar15 == pcVar15[lVar12]) {
                        pcVar15 = pcVar15 + 1;
                        if (pcVar7 <= pcVar15) goto LAB_18023e1f4;
                      }
                    }
                  }
                  plVar6 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_80,&local_c8,1);
                  lVar12 = *plVar6;
                  *plVar6 = 0;
                  plVar6 = (longlong *)*plVar19;
                  *plVar19 = lVar12;
                  if (plVar6 != (longlong *)0x0) {
                    (**(code **)(*plVar6 + 0x38))();
                  }
                  if (local_80 != (longlong *)0x0) {
                    (**(code **)(*local_80 + 0x38))();
                  }
                  local_c8 = rglVarString::vftable;
                  if (local_c0 != 0) {
                    FUN_18074b280();
                  }
                  local_c0 = 0;
                  local_b0 = local_b0 & 0xffffffff00000000;
                  local_c8 = rglString_base::vftable;
                }
                else {
                  if (iVar4 == 9) {
                    iVar3 = strcmp(pcVar15,"NormalMap");
                    bVar20 = iVar3 == 0;
                  }
                  else {
                    bVar20 = false;
                  }
                  if (bVar20) {
                    local_a8 = rglVarString::vftable;
                    local_90 = 0;
                    local_a0 = 0;
                    local_98 = 0;
                    pcVar15 = "name";
                    do {
                      pcVar16 = pcVar15;
                      pcVar15 = pcVar16 + 1;
                    } while (*pcVar15 != '\0');
                    for (puVar14 = *(undefined8 **)(pcVar9 + 0x40); puVar14 != (undefined8 *)0x0;
                        puVar14 = (undefined8 *)puVar14[6]) {
                      pcVar15 = (char *)*puVar14;
                      if (pcVar15 == (char *)0x0) {
                        pcVar15 = &DAT_180e57a6c;
                        pcVar7 = (char *)0x0;
                      }
                      else {
                        pcVar7 = (char *)puVar14[2];
                      }
                      if (pcVar7 == pcVar16 + -0x180ae5f8f) {
                        pcVar7 = pcVar15 + (longlong)pcVar7;
                        if (pcVar7 <= pcVar15) {
LAB_18023e354:
                          puVar13 = &DAT_180e57a6c;
                          if ((undefined1 *)puVar14[1] != (undefined1 *)0x0) {
                            puVar13 = (undefined1 *)puVar14[1];
                          }
                          (*(code *)rglVarString::vftable[2])(&local_a8,puVar13);
                          break;
                        }
                        lVar12 = (longlong)&DAT_180ae5f90 - (longlong)pcVar15;
                        while (*pcVar15 == pcVar15[lVar12]) {
                          pcVar15 = pcVar15 + 1;
                          if (pcVar7 <= pcVar15) goto LAB_18023e354;
                        }
                      }
                    }
                    plVar6 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_70,&local_a8,1);
                    lVar12 = *plVar6;
                    *plVar6 = 0;
                    local_78 = (longlong *)plVar19[1];
                    plVar19[1] = lVar12;
                    if (local_78 != (longlong *)0x0) {
                      (**(code **)(*local_78 + 0x38))();
                    }
                    if (local_70 != (longlong *)0x0) {
                      (**(code **)(*local_70 + 0x38))();
                    }
                    local_a8 = rglVarString::vftable;
                    if (local_a0 != 0) {
                      FUN_18074b280();
                    }
                    local_a0 = 0;
                    local_90 = local_90 & 0xffffffff00000000;
                    local_a8 = rglString_base::vftable;
                  }
                  else {
                    if (iVar4 == 0xb) {
                      iVar4 = strcmp(pcVar15,"SpecularMap");
                      bVar20 = iVar4 == 0;
                    }
                    else {
                      bVar20 = false;
                    }
                    if (bVar20) {
                      local_128 = rglVarString::vftable;
                      local_110 = (code *)0x0;
                      local_120 = 0;
                      local_118 = (code *)((ulonglong)local_118 & 0xffffffff00000000);
                      pcVar15 = "name";
                      do {
                        pcVar16 = pcVar15;
                        pcVar15 = pcVar16 + 1;
                      } while (*pcVar15 != '\0');
                      for (puVar14 = *(undefined8 **)(pcVar9 + 0x40); puVar14 != (undefined8 *)0x0;
                          puVar14 = (undefined8 *)puVar14[6]) {
                        pcVar15 = (char *)*puVar14;
                        if (pcVar15 == (char *)0x0) {
                          pcVar15 = &DAT_180e57a6c;
                          pcVar7 = (char *)0x0;
                        }
                        else {
                          pcVar7 = (char *)puVar14[2];
                        }
                        if (pcVar7 == pcVar16 + -0x180ae5f8f) {
                          pcVar7 = pcVar7 + (longlong)pcVar15;
                          if (pcVar7 <= pcVar15) {
LAB_18023e4b4:
                            puVar13 = &DAT_180e57a6c;
                            if ((undefined1 *)puVar14[1] != (undefined1 *)0x0) {
                              puVar13 = (undefined1 *)puVar14[1];
                            }
                            (*(code *)rglVarString::vftable[2])(&local_128,puVar13);
                            break;
                          }
                          lVar12 = (longlong)&DAT_180ae5f90 - (longlong)pcVar15;
                          while (*pcVar15 == pcVar15[lVar12]) {
                            pcVar15 = pcVar15 + 1;
                            if (pcVar7 <= pcVar15) goto LAB_18023e4b4;
                          }
                        }
                      }
                      plVar6 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_60,&local_128,1);
                      lVar12 = *plVar6;
                      *plVar6 = 0;
                      local_68 = (longlong *)plVar19[2];
                      plVar19[2] = lVar12;
                      if (local_68 != (longlong *)0x0) {
                        (**(code **)(*local_68 + 0x38))();
                      }
                      if (local_60 != (longlong *)0x0) {
                        (**(code **)(*local_60 + 0x38))();
                      }
                      local_128 = rglVarString::vftable;
                      if (local_120 != 0) {
                        FUN_18074b280();
                      }
                      local_120 = 0;
                      local_110 = (code *)((ulonglong)local_110 & 0xffffffff00000000);
                      local_128 = rglString_base::vftable;
                    }
                  }
                }
                pcVar15 = "texture";
                do {
                  pcVar16 = pcVar15;
                  pcVar15 = pcVar16 + 1;
                } while (*pcVar15 != '\0');
                for (pcVar15 = *(char **)(pcVar9 + 0x58); pcVar9 = (char *)0x0,
                    pcVar15 != (char *)0x0; pcVar15 = *(char **)(pcVar15 + 0x58)) {
                  pcVar7 = *(char **)pcVar15;
                  if (pcVar7 == (char *)0x0) {
                    pcVar7 = &DAT_180e57a6c;
                    pcVar10 = (char *)0x0;
                  }
                  else {
                    pcVar10 = *(char **)(pcVar15 + 0x10);
                  }
                  if (pcVar10 == pcVar16 + -0x180af21a7) {
                    pcVar10 = pcVar10 + (longlong)pcVar7;
                    pcVar9 = pcVar15;
                    if (pcVar10 <= pcVar7) break;
                    lVar12 = (longlong)"texture" - (longlong)pcVar7;
                    while (*pcVar7 == pcVar7[lVar12]) {
                      pcVar7 = pcVar7 + 1;
                      if (pcVar10 <= pcVar7) goto LAB_18023e5da;
                    }
                  }
                }
LAB_18023e5da:
                local_e8 = rglVarString::vftable;
                if (local_e0 != (char *)0x0) {
                  FUN_18074b280();
                }
                local_e0 = (char *)0x0;
                local_d0 = local_d0 & 0xffffffff00000000;
                local_e8 = rglString_base::vftable;
              } while( true );
            }
            lVar12 = (longlong)"textures" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar12]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar9 <= pcVar15) goto LAB_18023dff0;
            }
          }
        }
LAB_18023e628:
        pcVar15 = (char *)0x0;
        pcVar16 = "materials";
        do {
          pcVar7 = pcVar16;
          pcVar16 = pcVar7 + 1;
        } while (*pcVar16 != '\0');
        for (puVar14 = *(undefined8 **)(pcVar8 + 0x30); puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[0xb]) {
          pcVar16 = (char *)*puVar14;
          if (pcVar16 == (char *)0x0) {
            pcVar16 = &DAT_180e57a6c;
            pcVar8 = pcVar15;
          }
          else {
            pcVar8 = (char *)puVar14[2];
          }
          if (pcVar8 == pcVar7 + -0x180ae705f) {
            pcVar8 = pcVar8 + (longlong)pcVar16;
            if (pcVar8 <= pcVar16) {
LAB_18023e680:
              pcVar16 = "material";
              do {
                pcVar7 = pcVar16;
                pcVar16 = pcVar7 + 1;
              } while (*pcVar16 != '\0');
              for (pcVar16 = (char *)puVar14[6]; pcVar8 = pcVar15, plVar6 = plVar19,
                  pcVar16 != (char *)0x0; pcVar16 = *(char **)(pcVar16 + 0x58)) {
                pcVar9 = *(char **)pcVar16;
                if (pcVar9 == (char *)0x0) {
                  pcVar9 = &DAT_180e57a6c;
                  pcVar10 = pcVar15;
                }
                else {
                  pcVar10 = *(char **)(pcVar16 + 0x10);
                }
                if (pcVar10 == pcVar7 + -0x180ae747f) {
                  pcVar10 = pcVar9 + (longlong)pcVar10;
                  pcVar8 = pcVar16;
                  if (pcVar10 <= pcVar9) break;
                  lVar12 = (longlong)"material" - (longlong)pcVar9;
                  while (*pcVar9 == pcVar9[lVar12]) {
                    pcVar9 = pcVar9 + 1;
                    if (pcVar10 <= pcVar9) goto joined_r0x00018023e6f6;
                  }
                }
              }
joined_r0x00018023e6f6:
              do {
                if (pcVar8 == (char *)0x0) goto LAB_18023e8e6;
                plVar19 = plVar6 + 5;
                local_108 = rglVarString::vftable;
                local_f0 = 0;
                local_100 = (void *)0x0;
                local_f8 = 0;
                pcVar16 = "name";
                do {
                  pcVar7 = pcVar16;
                  pcVar16 = pcVar7 + 1;
                } while (*pcVar16 != '\0');
                for (puVar14 = *(undefined8 **)(pcVar8 + 0x40); puVar14 != (undefined8 *)0x0;
                    puVar14 = (undefined8 *)puVar14[6]) {
                  pcVar16 = (char *)*puVar14;
                  if (pcVar16 == (char *)0x0) {
                    pcVar16 = &DAT_180e57a6c;
                    pcVar9 = (char *)0x0;
                  }
                  else {
                    pcVar9 = (char *)puVar14[2];
                  }
                  if (pcVar9 == pcVar7 + -0x180ae5f8f) {
                    pcVar9 = pcVar9 + (longlong)pcVar16;
                    if (pcVar9 <= pcVar16) {
LAB_18023e790:
                      puVar13 = &DAT_180e57a6c;
                      if ((undefined1 *)puVar14[1] != (undefined1 *)0x0) {
                        puVar13 = (undefined1 *)puVar14[1];
                      }
                      (*(code *)rglVarString::vftable[2])(&local_108,puVar13);
                      break;
                    }
                    lVar12 = (longlong)&DAT_180ae5f90 - (longlong)pcVar16;
                    while (*pcVar16 == pcVar16[lVar12]) {
                      pcVar16 = pcVar16 + 1;
                      if (pcVar9 <= pcVar16) goto LAB_18023e790;
                    }
                  }
                }
                uVar2 = local_f8;
                _Size = (ulonglong)local_f8;
                if (local_f8 == 4) {
                  lVar12 = 0;
                  do {
                    lVar11 = lVar12 + 1;
                    if (*(char *)((longlong)local_100 + lVar12) != (&DAT_180aee4e4)[lVar12])
                    goto LAB_18023e7e8;
                    lVar12 = lVar11;
                  } while (lVar11 != 5);
                }
                else {
LAB_18023e7e8:
                  *(int *)(plVar6 + 3) = (int)pcVar15;
                  if (local_100 != (void *)0x0) {
                    FUN_180722b50(plVar6 + 4,local_f8);
                  }
                  if (uVar2 != 0) {
                    memcpy((void *)*plVar19,local_100,_Size);
                  }
                  *(uint *)(plVar6 + 6) = uVar2;
                  if (*plVar19 != 0) {
                    *(undefined1 *)(_Size + *plVar19) = 0;
                  }
                  *(undefined4 *)((longlong)plVar6 + 0x3c) = local_f0._4_4_;
                }
                pcVar15 = (char *)(ulonglong)((int)pcVar15 + 1);
                pcVar16 = "material";
                do {
                  pcVar7 = pcVar16;
                  pcVar16 = pcVar7 + 1;
                } while (*pcVar16 != '\0');
                for (pcVar8 = *(char **)(pcVar8 + 0x58); pcVar8 != (char *)0x0;
                    pcVar8 = *(char **)(pcVar8 + 0x58)) {
                  pcVar9 = *(char **)pcVar8;
                  pcVar16 = (char *)0x0;
                  if (pcVar9 == (char *)0x0) {
                    pcVar9 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar16 = *(char **)(pcVar8 + 0x10);
                  }
                  if (pcVar16 == pcVar7 + -0x180ae747f) {
                    pcVar16 = pcVar9 + (longlong)pcVar16;
                    if (pcVar16 <= pcVar9) goto LAB_18023e8a9;
                    lVar12 = (longlong)"material" - (longlong)pcVar9;
                    while (*pcVar9 == pcVar9[lVar12]) {
                      pcVar9 = pcVar9 + 1;
                      if (pcVar16 <= pcVar9) goto LAB_18023e8a9;
                    }
                  }
                }
                pcVar8 = (char *)0x0;
LAB_18023e8a9:
                local_108 = rglVarString::vftable;
                if (local_100 != (void *)0x0) {
                  FUN_18074b280();
                }
                local_100 = (void *)0x0;
                local_f0 = local_f0 & 0xffffffff00000000;
                local_108 = rglString_base::vftable;
                plVar6 = plVar19;
                plVar19 = local_58;
              } while( true );
            }
            lVar12 = (longlong)"materials" - (longlong)pcVar16;
            while (*pcVar16 == pcVar16[lVar12]) {
              pcVar16 = pcVar16 + 1;
              if (pcVar8 <= pcVar16) goto LAB_18023e680;
            }
          }
        }
LAB_18023e8e6:
        for (lVar12 = *(longlong *)(lVar18 + 0x30); lVar12 != 0;
            lVar12 = *(longlong *)(lVar12 + 0x58)) {
          *(undefined8 *)(lVar12 + 0x20) = 0;
        }
        *(undefined8 *)(lVar18 + 0x30) = 0;
        for (lVar12 = *(longlong *)(lVar18 + 0x40); lVar12 != 0;
            lVar12 = *(longlong *)(lVar12 + 0x30)) {
          *(undefined8 *)(lVar12 + 0x20) = 0;
        }
        *(undefined8 *)(lVar18 + 0x40) = 0;
        memory_pool_clear(lVar18 + 0x60);
      }
LAB_18023e94a:
      lVar17 = lVar17 + 1;
    } while (lVar17 < local_50);
  }
  if (*plVar19 != 0) {
    local_128 = (undefined **)0x0;
    local_120 = 0;
    local_118 = (code *)0x0;
    local_110 = _guard_check_icall;
    FUN_180279290(*plVar19,1,0xffffffff,&local_128);
    if (local_118 != (code *)0x0) {
      (*local_118)(&local_128,0,0);
    }
  }
  if (plVar19[1] != 0) {
    local_128 = (undefined **)0x0;
    local_120 = 0;
    local_118 = (code *)0x0;
    local_110 = _guard_check_icall;
    FUN_180279290(plVar19[1],1,0xffffffff,&local_128);
    if (local_118 != (code *)0x0) {
      (*local_118)(&local_128,0,0);
    }
  }
  if (plVar19[2] != 0) {
    local_128 = (undefined **)0x0;
    local_120 = 0;
    local_118 = (code *)0x0;
    local_110 = _guard_check_icall;
    FUN_180279290(plVar19[2],1,0xffffffff,&local_128);
    if (local_118 != (code *)0x0) {
      (*local_118)(&local_128,0,0);
    }
  }
  return;
LAB_18023ded3:
  puVar14 = (undefined8 *)puVar14[0xb];
  if (puVar14 == (undefined8 *)0x0) goto LAB_18023e94a;
  goto LAB_18023de60;
}




// Function: unclassified_proc_18023ea70
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023ea70. Inferred rename for mod_0029 function.
/* unclassified_proc_18023ea70 @ 0x18023ea70 */

void unclassified_proc_18023ea70(longlong param_1,longlong param_2,float *param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (*(int *)(param_1 + 8) < *(int *)(param_1 + 0xc)) {
    iVar10 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        uVar9 = *(int *)(param_1 + 0x10) + iVar10;
        uVar8 = uVar9 >> 0xc;
        lVar3 = *(longlong *)(param_2 + 0x1220 + (ulonglong)uVar8 * 8);
        lVar7 = (ulonglong)(uVar9 + uVar8 * -0x1000) * 0x20;
        fVar13 = *(float *)(lVar3 + 4 + lVar7) - param_3[1];
        fVar12 = *(float *)(lVar3 + lVar7) - *param_3;
        fVar11 = *(float *)(lVar3 + 8 + lVar7) - param_3[2];
        if (fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11 < DAT_180b269b4) {
          return;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(param_1 + 8));
    }
    LOCK();
    piVar1 = (int *)(param_1 + 8);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if (iVar10 < *(int *)(param_1 + 0xc)) {
      uVar4 = *(undefined8 *)(param_3 + 2);
      uVar9 = *(int *)(param_1 + 0x10) + iVar10;
      uVar5 = *(undefined8 *)(param_3 + 4);
      uVar6 = *(undefined8 *)(param_3 + 6);
      uVar8 = uVar9 >> 0xc;
      lVar3 = *(longlong *)(param_2 + 0x1220 + (ulonglong)uVar8 * 8);
      lVar7 = (ulonglong)(uVar9 + uVar8 * -0x1000) * 0x20;
      puVar2 = (undefined8 *)(lVar3 + lVar7);
      *puVar2 = *(undefined8 *)param_3;
      puVar2[1] = uVar4;
      puVar2 = (undefined8 *)(lVar3 + 0x10 + lVar7);
      *puVar2 = uVar5;
      puVar2[1] = uVar6;
    }
  }
  return;
}




// Function: unclassified_proc_18023eb50
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18023eb50. Inferred rename for mod_0029 function.
/* unclassified_proc_18023eb50 @ 0x18023eb50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void unclassified_proc_18023eb50(undefined8 param_1,longlong *param_2)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_1e8 [32];
  undefined8 local_1c8;
  undefined4 **local_1c0;
  undefined4 **local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined4 *local_1a0;
  undefined4 *local_198 [2];
  code *local_188;
  code *local_180;
  undefined4 *local_178 [2];
  undefined1 *local_168;
  code *local_160;
  undefined8 local_158;
  undefined4 local_148 [2];
  longlong local_140 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_158 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  uVar1 = 0;
  LOCK();
  local_148[0] = 0;
  UNLOCK();
  uVar3 = uVar1;
  do {
    local_140[(int)uVar3] = 0;
    LOCK();
    local_40[(int)uVar3] = 1;
    UNLOCK();
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x20);
  local_1b8 = local_198;
  uStack_1a8 = DAT_180d91d60;
  local_1a0 = local_148;
  local_188 = unclassified_proc_1802421b0;
  local_180 = unclassified_proc_1802420b0;
  local_1b0 = param_2;
  local_198[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c);
  *local_198[0] = (undefined4)local_1b0;
  local_198[0][1] = local_1b0._4_4_;
  local_198[0][2] = (undefined4)uStack_1a8;
  local_198[0][3] = uStack_1a8._4_4_;
  *(undefined4 **)(local_198[0] + 4) = local_1a0;
  local_1c0 = local_198;
  local_1c8 = 0xffffffffffffffff;
  uVar4 = FUN_1801f1f90(local_1c0,0,param_2[1] - *param_2 >> 5,0x10);
  local_1b8 = local_178;
  local_168 = &LAB_180242070;
  local_160 = entity_scripts_parse_180241f70;
  local_178[0] = local_148;
  local_1c0 = local_178;
  local_1c8 = 0xffffffffffffffff;
  FUN_1801f1f90(uVar4,0,local_148[0],0x10);
  plVar2 = local_140;
  do {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
    local_140[(int)uVar1] = 0;
    uVar1 = uVar1 + 1;
    plVar2 = plVar2 + 1;
  } while (uVar1 < 0x20);
  return;
}




// Function: load_prefab_entity
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18023ecf0. Inferred rename for mod_0029 function.
/* load_prefab_entity @ 0x18023ecf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong *
load_prefab_entity(undefined8 param_1,longlong param_2,longlong param_3,
             basic_ios<char,std::char_traits<char>_> *param_4,longlong *param_5)

{
  basic_istream<char,struct_std::char_traits<char>_> bVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *pcVar11;
  longlong lVar12;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar13;
  undefined1 *puVar14;
  undefined8 *****pppppuVar15;
  byte *pbVar16;
  undefined8 ****ppppuVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  basic_ios<char,std::char_traits<char>_> *pbVar20;
  undefined8 *puVar21;
  void *pvVar22;
  undefined8 *puVar23;
  longlong *plVar24;
  undefined **ppuVar25;
  undefined **ppuVar26;
  uint uVar27;
  char *pcVar28;
  undefined **ppuVar29;
  undefined8 *puVar30;
  longlong lVar31;
  uint uVar32;
  undefined8 *****pppppuVar33;
  char *pcVar34;
  undefined8 *****pppppuVar35;
  undefined8 *****pppppuVar36;
  undefined8 uVar37;
  basic_ios<char,std::char_traits<char>_> *pbVar38;
  int iVar39;
  undefined1 auStack_508 [32];
  undefined1 local_4e8 [8];
  undefined **local_4e0;
  byte *local_4d8;
  int local_4d0;
  ulonglong local_4c8;
  undefined **local_4c0;
  char *local_4b8;
  basic_ios<char,std::char_traits<char>_> *local_4b0;
  undefined8 local_4a8;
  longlong *local_4a0;
  undefined **local_498;
  basic_ios<char,std::char_traits<char>_> *local_490;
  undefined8 ****local_488;
  undefined8 ****local_480;
  undefined8 ****local_478;
  undefined8 local_470;
  longlong local_468;
  undefined4 local_460;
  undefined4 local_458;
  longlong *local_450;
  longlong *local_448;
  longlong *local_440;
  basic_ios<char,std::char_traits<char>_> *local_438;
  longlong local_430;
  undefined8 local_428;
  int iStack_41c;
  undefined *local_418 [3];
  basic_streambuf<char,std::char_traits<char>_> local_400 [8];
  basic_iostream<char,std::char_traits<char>_> local_3f8 [152];
  basic_ios<char,std::char_traits<char>_> local_360 [104];
  undefined **local_2f8;
  undefined1 *local_2f0;
  char local_d8 [144];
  ulonglong local_48;
  
  ppuVar29 = DAT_180d91d60;
  local_428 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_508;
  local_440 = param_5;
  uVar37 = 0;
  local_458 = 0;
  local_498 = DAT_180d91d60;
  local_438 = param_4;
  local_430 = param_3;
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x50,8,3);
  *plVar8 = (longlong)rglString_base::vftable;
  plVar8[1] = 0;
  *(undefined4 *)(plVar8 + 2) = 0;
  *plVar8 = (longlong)rglVarString::vftable;
  plVar8[3] = 0;
  plVar8[1] = 0;
  *(undefined4 *)(plVar8 + 2) = 0;
  local_4a0 = plVar8 + 5;
  *local_4a0 = 0;
  plVar8[6] = 0;
  plVar8[7] = 0;
  *(undefined4 *)(plVar8 + 8) = 3;
  *(undefined1 *)(plVar8 + 9) = 1;
  local_450 = plVar8;
  local_448 = plVar8;
  (**(code **)(*plVar8 + 0x10))(plVar8,param_2);
  uVar10 = *DAT_180d91cf0;
  uVar9 = resolve_modules_path(&local_4c0,plVar8);
  uVar7 = module_find_index_by_name(uVar10,uVar9);
  *(undefined4 *)(plVar8 + 4) = uVar7;
  local_4c0 = rglVarString::vftable;
  if (local_4b8 != (char *)0x0) {
    FUN_18074b280();
  }
  local_4b8 = (char *)0x0;
  local_4a8 = (longlong *)((ulonglong)local_4a8._4_4_ << 0x20);
  local_4c0 = rglString_base::vftable;
  uVar10 = unclassified_proc_180241b50(ppuVar29,plVar8 + 4);
  vector_push_back(uVar10,&local_448);
  local_460 = 3;
  local_488 = &local_488;
  local_480 = &local_488;
  local_478 = (undefined8 *****)0x0;
  local_470 = 0;
  local_468 = 0;
  if (*(int *)(DAT_180d91cf0 + 4) == 1) {
    local_4c0 = rglVarString::vftable;
    local_4a8 = (longlong *)0x0;
    local_4b8 = (char *)0x0;
    local_4b0 = (basic_ios<char,std::char_traits<char>_> *)
                ((ulonglong)local_4b0 & 0xffffffff00000000);
    pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x45,0x13);
    *pcVar11 = '\0';
    local_4b8 = pcVar11;
    uVar7 = FUN_18074b310(pcVar11);
    uVar10 = s__BASE_Modules_Native_ModuleData__180af3950._8_8_;
    local_4a8 = (longlong *)CONCAT44(local_4a8._4_4_,uVar7);
    *(undefined8 *)pcVar11 = s__BASE_Modules_Native_ModuleData__180af3950._0_8_;
    *(undefined8 *)(pcVar11 + 8) = uVar10;
    uVar10 = s__BASE_Modules_Native_ModuleData__180af3950._24_8_;
    *(undefined8 *)(pcVar11 + 0x10) = s__BASE_Modules_Native_ModuleData__180af3950._16_8_;
    *(undefined8 *)(pcVar11 + 0x18) = uVar10;
    uVar5 = s__BASE_Modules_Native_ModuleData__180af3950._44_4_;
    uVar4 = s__BASE_Modules_Native_ModuleData__180af3950._40_4_;
    uVar7 = s__BASE_Modules_Native_ModuleData__180af3950._36_4_;
    *(undefined4 *)(pcVar11 + 0x20) = s__BASE_Modules_Native_ModuleData__180af3950._32_4_;
    *(undefined4 *)(pcVar11 + 0x24) = uVar7;
    *(undefined4 *)(pcVar11 + 0x28) = uVar4;
    *(undefined4 *)(pcVar11 + 0x2c) = uVar5;
    uVar5 = s__BASE_Modules_Native_ModuleData__180af3950._60_4_;
    uVar4 = s__BASE_Modules_Native_ModuleData__180af3950._56_4_;
    uVar7 = s__BASE_Modules_Native_ModuleData__180af3950._52_4_;
    *(undefined4 *)(pcVar11 + 0x30) = s__BASE_Modules_Native_ModuleData__180af3950._48_4_;
    *(undefined4 *)(pcVar11 + 0x34) = uVar7;
    *(undefined4 *)(pcVar11 + 0x38) = uVar4;
    *(undefined4 *)(pcVar11 + 0x3c) = uVar5;
    *(undefined4 *)(pcVar11 + 0x40) = s__BASE_Modules_Native_ModuleData__180af3950._64_4_;
    pcVar11[0x44] = s__BASE_Modules_Native_ModuleData__180af3950[0x44];
    local_4b0 = (basic_ios<char,std::char_traits<char>_> *)CONCAT44(local_4b0._4_4_,0x44);
    path_expand_base(&local_2f8,&local_4c0);
    puVar14 = &DAT_180a6d643;
    if (local_2f0 != (undefined1 *)0x0) {
      puVar14 = local_2f0;
    }
    local_418[0] = &DAT_180ae5f98;
    local_418[2] = &DAT_180ae3a80;
    std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>(local_360)
    ;
    local_458 = 1;
    std::basic_iostream<char,std::char_traits<char>_>::basic_iostream<char,std::char_traits<char>_>
              ((basic_iostream<char,std::char_traits<char>_> *)local_418,local_400);
    *(undefined ***)((longlong)local_418 + (longlong)*(int *)(local_418[0] + 4)) =
         std::basic_fstream<char,std::char_traits<char>_>::vftable;
    *(int *)((longlong)&iStack_41c + (longlong)*(int *)(local_418[0] + 4)) =
         *(int *)(local_418[0] + 4) + -0xb8;
    basic_filebuf_ctor(local_400);
    lVar12 = basic_filebuf_open(local_400,puVar14);
    if (lVar12 == 0) {
      std::basic_ios<char,std::char_traits<char>_>::setstate
                ((basic_ios<char,std::char_traits<char>_> *)
                 ((longlong)local_418 + (longlong)*(int *)(local_418[0] + 4)),2,false);
    }
    pbVar13 = std::basic_istream<char,std::char_traits<char>_>::getline
                        ((basic_istream<char,std::char_traits<char>_> *)local_418,local_d8,0x80);
    bVar1 = pbVar13[(longlong)*(int *)(*(longlong *)pbVar13 + 4) + 0x10];
    while (((byte)bVar1 & 6) == 0) {
      local_4e0 = rglVarString::vftable;
      local_4c8 = 0;
      local_4d8 = (undefined1 *)0x0;
      local_4d0 = 0;
      lVar12 = -1;
      do {
        lVar31 = lVar12;
        lVar12 = lVar31 + 1;
      } while (local_d8[lVar31 + 1] != '\0');
      iVar39 = (int)(lVar31 + 1);
      if (iVar39 == 0) {
        local_4d0 = 0;
      }
      else {
        uVar32 = (int)lVar31 + 2;
        uVar27 = uVar32;
        if ((int)uVar32 < 0x10) {
          uVar27 = 0x10;
        }
        puVar14 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar27,0x13);
        *puVar14 = 0;
        local_4d8 = puVar14;
        uVar7 = FUN_18074b310(puVar14);
        local_4c8 = CONCAT44(local_4c8._4_4_,uVar7);
        memcpy(puVar14,local_d8,(ulonglong)uVar32);
        local_4d0 = iVar39;
      }
      FUN_180723e70(&local_4e0);
      plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_460);
      pbVar20 = (basic_ios<char,std::char_traits<char>_> *)(plVar8 + 4);
      FUN_180722e70(pbVar20,&local_4e0);
      local_448 = plVar8;
      bVar3 = true;
      pppppuVar36 = &local_488;
      pppppuVar15 = (undefined8 *****)local_478;
      while (pppppuVar15 != (undefined8 *****)0x0) {
        pppppuVar36 = pppppuVar15;
        if (*(int *)(pppppuVar15 + 6) == 0) {
          bVar3 = false;
LAB_18023f120:
          pppppuVar15 = (undefined8 *****)*pppppuVar15;
        }
        else {
          if ((int)plVar8[6] == 0) {
            bVar3 = true;
          }
          else {
            ppppuVar17 = pppppuVar15[5];
            lVar12 = plVar8[5] - (longlong)ppppuVar17;
            do {
              bVar2 = *(byte *)ppppuVar17;
              uVar27 = (uint)*(byte *)((longlong)ppppuVar17 + lVar12);
              if (bVar2 != uVar27) break;
              ppppuVar17 = (undefined8 ****)((longlong)ppppuVar17 + 1);
            } while (uVar27 != 0);
            bVar3 = 0 < (int)(bVar2 - uVar27);
          }
          if (!bVar3) goto LAB_18023f120;
          pppppuVar15 = (undefined8 *****)pppppuVar15[1];
        }
      }
      pppppuVar15 = pppppuVar36;
      if (bVar3) {
        if (pppppuVar36 != (undefined8 *****)local_480) {
          pppppuVar15 = (undefined8 *****)FUN_180772390(pppppuVar36);
          goto LAB_18023f140;
        }
LAB_18023f17b:
        uVar10 = uVar37;
        if (pppppuVar36 != &local_488) {
          if (*(int *)(pppppuVar36 + 6) == 0) {
LAB_18023f1b7:
            uVar10 = 1;
          }
          else if ((int)plVar8[6] != 0) {
            ppppuVar17 = pppppuVar36[5];
            lVar12 = plVar8[5] - (longlong)ppppuVar17;
            do {
              bVar2 = *(byte *)ppppuVar17;
              uVar27 = (uint)*(byte *)((longlong)ppppuVar17 + lVar12);
              if (bVar2 != uVar27) break;
              ppppuVar17 = (undefined8 ****)((longlong)ppppuVar17 + 1);
            } while (uVar27 != 0);
            if ((int)(bVar2 - uVar27) < 1) goto LAB_18023f1b7;
          }
        }
        FUN_1807727b0(plVar8,pppppuVar36,&local_488,uVar10);
        local_468 = local_468 + 1;
      }
      else {
LAB_18023f140:
        if ((int)plVar8[6] != 0) {
          if (*(int *)(pppppuVar15 + 6) != 0) {
            pbVar16 = (byte *)plVar8[5];
            lVar12 = (longlong)pppppuVar15[5] - (longlong)pbVar16;
            do {
              bVar2 = *pbVar16;
              uVar27 = (uint)pbVar16[lVar12];
              if (bVar2 != uVar27) break;
              pbVar16 = pbVar16 + 1;
            } while (uVar27 != 0);
            if ((int)(bVar2 - uVar27) < 1) goto LAB_18023f21c;
          }
          goto LAB_18023f17b;
        }
LAB_18023f21c:
        *(undefined ***)pbVar20 = rglVarString::vftable;
        local_490 = pbVar20;
        if (plVar8[5] != 0) {
          FUN_18074b280();
        }
        plVar8[5] = 0;
        *(undefined4 *)(plVar8 + 7) = 0;
        *(undefined ***)pbVar20 = rglString_base::vftable;
        FUN_18074b280(plVar8);
      }
      local_4e0 = rglVarString::vftable;
      if (local_4d8 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_4d8 = (byte *)0x0;
      local_4c8 = local_4c8 & 0xffffffff00000000;
      local_4e0 = rglString_base::vftable;
      pbVar13 = std::basic_istream<char,std::char_traits<char>_>::getline
                          ((basic_istream<char,std::char_traits<char>_> *)local_418,local_d8,0x80);
      param_4 = local_438;
      param_5 = local_440;
      bVar1 = pbVar13[(longlong)*(int *)(*(longlong *)pbVar13 + 4) + 0x10];
    }
    local_490 = local_360;
    *(undefined ***)((longlong)local_418 + (longlong)*(int *)(local_418[0] + 4)) =
         std::basic_fstream<char,std::char_traits<char>_>::vftable;
    *(int *)((longlong)&iStack_41c + (longlong)*(int *)(local_418[0] + 4)) =
         *(int *)(local_418[0] + 4) + -0xb8;
    basic_filebuf_destructor(local_400);
    std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
              (local_3f8);
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              (local_360);
    local_2f8 = rglString_base::vftable;
    local_4c0 = rglVarString::vftable;
    if (local_4b8 != (char *)0x0) {
      FUN_18074b280();
    }
    local_4b8 = (char *)0x0;
    local_4a8 = (longlong *)((ulonglong)local_4a8 & 0xffffffff00000000);
    local_4c0 = rglString_base::vftable;
  }
  uVar10 = FUN_180722ca0(&local_4c0,param_2);
  cVar6 = FUN_18071fdd0(uVar10);
  local_4c0 = rglVarString::vftable;
  if (local_4b8 != (char *)0x0) {
    FUN_18074b280();
  }
  local_4b8 = (char *)0x0;
  local_4a8 = (longlong *)((ulonglong)local_4a8 & 0xffffffff00000000);
  local_4c0 = rglString_base::vftable;
  if (cVar6 == '\0') goto LAB_18023fba0;
  puVar18 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x3088,8,3);
  *puVar18 = 0;
  puVar18[1] = 0;
  puVar18[4] = 0;
  *(undefined4 *)(puVar18 + 5) = 0;
  puVar18[6] = 0;
  puVar18[8] = 0;
  puVar18[0x60f] = 0;
  puVar18[0x610] = 0;
  puVar30 = puVar18 + 0xf;
  puVar18[0xc] = puVar30;
  puVar18[0xd] = (ulonglong)(-(int)puVar30 & 7) + (longlong)puVar30;
  puVar18[0xe] = puVar18 + 0x60f;
  puVar18[0x60f] = &LAB_18005e2c0;
  puVar18[0x610] = pool_allocator_free;
  puVar30 = *(undefined8 **)((longlong)param_4 + 8);
  local_490 = (basic_ios<char,std::char_traits<char>_> *)puVar18;
  if (puVar30 < *(undefined8 **)((longlong)param_4 + 0x10)) {
    *(undefined8 **)((longlong)param_4 + 8) = puVar30 + 1;
    *puVar30 = puVar18;
  }
  else {
    puVar21 = *(undefined8 **)param_4;
    lVar12 = (longlong)puVar30 - (longlong)puVar21 >> 3;
    if (lVar12 == 0) {
      lVar12 = 1;
LAB_18023f42f:
      puVar19 = (undefined8 *)
                crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8,(char)*(longlong *)((longlong)param_4 + 0x18)
                             );
      puVar30 = *(undefined8 **)((longlong)param_4 + 8);
      puVar21 = *(undefined8 **)param_4;
    }
    else {
      lVar12 = lVar12 * 2;
      if (lVar12 != 0) goto LAB_18023f42f;
      puVar19 = (undefined8 *)0x0;
    }
    puVar23 = puVar19;
    if (puVar21 != puVar30) {
      pvVar22 = memmove(puVar19,puVar21,(longlong)puVar30 - (longlong)puVar21);
      puVar23 = (undefined8 *)((longlong)pvVar22 + ((longlong)puVar30 - (longlong)puVar21 >> 3) * 8)
      ;
    }
    *puVar23 = puVar18;
    if (*(longlong *)param_4 != 0) {
      FUN_18074b280();
    }
    *(undefined8 **)param_4 = puVar19;
    *(undefined8 **)((longlong)param_4 + 8) = puVar23 + 1;
    *(undefined8 **)((longlong)param_4 + 0x10) = puVar19 + lVar12;
  }
  puVar21 = (undefined8 *)0x0;
  pbVar20 = (basic_ios<char,std::char_traits<char>_> *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  *(longlong *)pbVar20 = 0;
  *(longlong *)(pbVar20 + 8) = 0;
  *(longlong *)(pbVar20 + 0x10) = 0;
  *(undefined4 *)(pbVar20 + 0x18) = 10;
  puVar30 = (undefined8 *)param_5[1];
  local_490 = pbVar20;
  if (puVar30 < (undefined8 *)param_5[2]) {
    param_5[1] = (longlong)(puVar30 + 1);
    *puVar30 = pbVar20;
  }
  else {
    puVar19 = (undefined8 *)*param_5;
    lVar12 = (longlong)puVar30 - (longlong)puVar19 >> 3;
    if (lVar12 == 0) {
      lVar12 = 1;
LAB_18023f50b:
      puVar21 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8,(char)param_5[3]);
      puVar30 = (undefined8 *)param_5[1];
      puVar19 = (undefined8 *)*param_5;
    }
    else {
      lVar12 = lVar12 * 2;
      if (lVar12 != 0) goto LAB_18023f50b;
    }
    puVar23 = puVar21;
    if (puVar19 != puVar30) {
      pvVar22 = memmove(puVar21,puVar19,(longlong)puVar30 - (longlong)puVar19);
      puVar23 = (undefined8 *)((longlong)pvVar22 + ((longlong)puVar30 - (longlong)puVar19 >> 3) * 8)
      ;
    }
    *puVar23 = pbVar20;
    if (*param_5 != 0) {
      FUN_18074b280();
    }
    *param_5 = (longlong)puVar21;
    param_5[1] = (longlong)(puVar23 + 1);
    param_5[2] = (longlong)(puVar21 + lVar12);
  }
  if (param_2 != 0) {
    load_and_parse_xml_file(param_2,puVar18,pbVar20);
  }
  pcVar11 = "prefabs";
  do {
    pcVar34 = pcVar11;
    pcVar11 = pcVar34 + 1;
  } while (*pcVar11 != '\0');
  for (puVar30 = (undefined8 *)puVar18[6]; puVar30 != (undefined8 *)0x0;
      puVar30 = (undefined8 *)puVar30[0xb]) {
    pcVar28 = (char *)*puVar30;
    pcVar11 = (char *)0x0;
    if (pcVar28 == (char *)0x0) {
      pcVar28 = &DAT_180e57a6c;
    }
    else {
      pcVar11 = (char *)puVar30[2];
    }
    if (pcVar11 == pcVar34 + -0x180af39a7) {
      pcVar11 = pcVar11 + (longlong)pcVar28;
      if (pcVar11 <= pcVar28) goto LAB_18023f603;
      lVar12 = (longlong)"prefabs" - (longlong)pcVar28;
      while (*pcVar28 == pcVar28[lVar12]) {
        pcVar28 = pcVar28 + 1;
        if (pcVar11 <= pcVar28) goto LAB_18023f603;
      }
    }
  }
  puVar30 = (undefined8 *)0x0;
LAB_18023f603:
  lVar12 = tixml_helper_get_bool_attribute(puVar30,"show_on_editor",local_4e8);
  plVar8 = local_450;
  if (lVar12 == 0) {
    local_4e8[0] = 1;
  }
  *(undefined1 *)(local_450 + 9) = local_4e8[0];
  plVar24 = (longlong *)unclassified_proc_180241b50(local_498,local_450 + 4);
  local_440 = plVar24;
  if (puVar30 != (undefined8 *)0x0) {
    pcVar11 = "game_entity";
    do {
      pcVar34 = pcVar11;
      pcVar11 = pcVar34 + 1;
    } while (*pcVar11 != '\0');
    for (ppuVar29 = (undefined **)puVar30[6]; ppuVar29 != (undefined **)0x0;
        ppuVar29 = (undefined **)ppuVar29[0xb]) {
      pcVar11 = *ppuVar29;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_180e57a6c;
        pcVar28 = (char *)0x0;
      }
      else {
        pcVar28 = ppuVar29[2];
      }
      if (pcVar28 == pcVar34 + -0x180aee6e7) {
        pcVar28 = pcVar28 + (longlong)pcVar11;
        if (pcVar28 <= pcVar11) goto LAB_18023f6d0;
        lVar12 = (longlong)"game_entity" - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar12]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar28 <= pcVar11) goto LAB_18023f6d0;
        }
      }
    }
  }
LAB_18023fba0:
  tree_nodes_recursive_free(&local_488,local_478);
  return local_450;
  while( true ) {
    local_4c8 = local_4c8 & 0xffffffff00000000;
    local_4d8 = (byte *)0x0;
    local_4e0 = rglString_base::vftable;
    if (ppuVar29 == (undefined **)0x0) break;
LAB_18023f6d0:
    ppuVar26 = (undefined **)0x0;
    local_4e0 = rglVarString::vftable;
    local_4c8 = 0;
    local_4d8 = (byte *)0x0;
    local_4d0 = 0;
    pcVar11 = "name";
    do {
      pcVar34 = pcVar11;
      pcVar11 = pcVar34 + 1;
    } while (*pcVar11 != '\0');
    for (puVar30 = (undefined8 *)ppuVar29[8]; puVar30 != (undefined8 *)0x0;
        puVar30 = (undefined8 *)puVar30[6]) {
      pcVar11 = (char *)*puVar30;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_180e57a6c;
        ppuVar25 = ppuVar26;
      }
      else {
        ppuVar25 = (undefined **)puVar30[2];
      }
      if (ppuVar25 == (undefined **)(pcVar34 + -0x180ae5f8f)) {
        pcVar28 = pcVar11 + (longlong)ppuVar25;
        if (pcVar28 <= pcVar11) {
LAB_18023f754:
          puVar14 = &DAT_180e57a6c;
          if ((undefined1 *)puVar30[1] != (undefined1 *)0x0) {
            puVar14 = (undefined1 *)puVar30[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_4e0,puVar14);
          break;
        }
        lVar12 = (longlong)&DAT_180ae5f90 - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar12]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar28 <= pcVar11) goto LAB_18023f754;
        }
      }
    }
    if (*(int *)(DAT_180d91cf0 + 4) != 1) goto LAB_18023f8d8;
    pppppuVar36 = &local_488;
    pppppuVar15 = (undefined8 *****)local_478;
    if ((undefined8 *****)local_478 == (undefined8 *****)0x0) {
LAB_18023f84b:
      pcVar11 = "game_entity";
      do {
        pcVar34 = pcVar11;
        pcVar11 = pcVar34 + 1;
      } while (*pcVar11 != '\0');
      for (ppuVar25 = (undefined **)ppuVar29[0xb]; ppuVar29 = ppuVar26,
          ppuVar25 != (undefined **)0x0; ppuVar25 = (undefined **)ppuVar25[0xb]) {
        pcVar11 = *ppuVar25;
        if (pcVar11 == (char *)0x0) {
          pcVar11 = &DAT_180e57a6c;
        }
        else {
          ppuVar29 = (undefined **)ppuVar25[2];
        }
        if (ppuVar29 == (undefined **)(pcVar34 + -0x180aee6e7)) {
          pcVar28 = (char *)((longlong)ppuVar29 + (longlong)pcVar11);
          ppuVar29 = ppuVar25;
          if (pcVar28 <= pcVar11) break;
          lVar12 = (longlong)"game_entity" - (longlong)pcVar11;
          while (*pcVar11 == pcVar11[lVar12]) {
            pcVar11 = pcVar11 + 1;
            if (pcVar28 <= pcVar11) goto LAB_18023f8ae;
          }
        }
      }
LAB_18023f8ae:
      local_4e0 = rglVarString::vftable;
      if (local_4d8 != (byte *)0x0) {
        FUN_18074b280();
      }
    }
    else {
      do {
        if (local_4d0 == 0) {
          bVar3 = false;
          pppppuVar33 = (undefined8 *****)pppppuVar15[1];
        }
        else {
          if (*(int *)(pppppuVar15 + 6) == 0) {
            bVar3 = true;
          }
          else {
            pbVar16 = local_4d8;
            do {
              uVar27 = (uint)pbVar16[(longlong)pppppuVar15[5] - (longlong)local_4d8];
              iVar39 = *pbVar16 - uVar27;
              if (*pbVar16 != uVar27) break;
              pbVar16 = pbVar16 + 1;
            } while (uVar27 != 0);
            bVar3 = 0 < iVar39;
            if (iVar39 < 1) {
              pppppuVar33 = (undefined8 *****)pppppuVar15[1];
              goto LAB_18023f7f7;
            }
          }
          pppppuVar33 = (undefined8 *****)*pppppuVar15;
        }
LAB_18023f7f7:
        pppppuVar35 = pppppuVar15;
        if (bVar3) {
          pppppuVar35 = pppppuVar36;
        }
        pppppuVar15 = pppppuVar33;
        pppppuVar36 = pppppuVar35;
      } while (pppppuVar33 != (undefined8 *****)0x0);
      if (pppppuVar35 == &local_488) goto LAB_18023f84b;
      if (*(int *)(pppppuVar35 + 6) != 0) {
        if (local_4d0 != 0) {
          ppppuVar17 = pppppuVar35[5];
          lVar12 = (longlong)local_4d8 - (longlong)ppppuVar17;
          do {
            bVar2 = *(byte *)ppppuVar17;
            uVar27 = (uint)*(byte *)((longlong)ppppuVar17 + lVar12);
            if (bVar2 != uVar27) break;
            ppppuVar17 = (undefined8 ****)((longlong)ppppuVar17 + 1);
          } while (uVar27 != 0);
          if ((int)(bVar2 - uVar27) < 1) goto LAB_18023f8d8;
        }
        goto LAB_18023f84b;
      }
LAB_18023f8d8:
      local_4b0 = (basic_ios<char,std::char_traits<char>_> *)0x0;
      iVar39 = (int)(plVar24[1] - *plVar24 >> 3) + -1;
      local_4b8 = (char *)CONCAT44(local_4b8._4_4_,iVar39);
      local_4c0 = ppuVar29;
      local_4a8 = plVar8;
      uVar10 = crash_write_dump(DAT_180d9d9a8,800,0x10,0xd);
      pbVar20 = (basic_ios<char,std::char_traits<char>_> *)FUN_180340940(uVar10,4);
      local_490 = pbVar20;
      if (pbVar20 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
        (**(code **)(*(longlong *)pbVar20 + 0x28))(pbVar20);
      }
      plVar24 = local_4a0;
      puVar30 = (undefined8 *)local_4a0[1];
      if (puVar30 < (undefined8 *)local_4a0[2]) {
        local_4a0[1] = (longlong)(puVar30 + 1);
        *puVar30 = pbVar20;
        if (pbVar20 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
          (**(code **)(*(longlong *)pbVar20 + 0x28))(pbVar20);
        }
      }
      else {
        puVar18 = (undefined8 *)*local_4a0;
        lVar12 = (longlong)puVar30 - (longlong)puVar18 >> 3;
        if (lVar12 == 0) {
          lVar12 = 1;
LAB_18023f989:
          ppuVar26 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8);
          puVar30 = (undefined8 *)plVar24[1];
          puVar18 = (undefined8 *)*plVar24;
          ppuVar25 = ppuVar26;
        }
        else {
          lVar12 = lVar12 * 2;
          ppuVar25 = ppuVar26;
          if (lVar12 != 0) goto LAB_18023f989;
        }
        for (; puVar18 != puVar30; puVar18 = puVar18 + 1) {
          *ppuVar26 = (undefined *)*puVar18;
          *puVar18 = 0;
          ppuVar26 = ppuVar26 + 1;
        }
        *ppuVar26 = pbVar20;
        if (pbVar20 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
          (**(code **)(*(longlong *)pbVar20 + 0x28))(pbVar20);
        }
        local_498 = ppuVar26 + 1;
        plVar8 = (longlong *)plVar24[1];
        plVar24 = (longlong *)*local_4a0;
        if (plVar24 != plVar8) {
          do {
            if ((longlong *)*plVar24 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar24 + 0x38))();
            }
            plVar24 = plVar24 + 1;
          } while (plVar24 != plVar8);
          plVar24 = (longlong *)*local_4a0;
        }
        plVar8 = local_4a0;
        if (plVar24 != (longlong *)0x0) {
          FUN_18074b280(plVar24);
        }
        *plVar8 = (longlong)ppuVar25;
        plVar8[1] = (longlong)local_498;
        plVar8[2] = (longlong)(ppuVar25 + lVar12);
        plVar8 = local_450;
      }
      if (pbVar20 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
        local_438 = pbVar20;
        (**(code **)(*(longlong *)pbVar20 + 0x28))(pbVar20);
      }
      local_438 = (basic_ios<char,std::char_traits<char>_> *)0x0;
      ppuVar26 = *(undefined ***)(local_430 + 8);
      local_4b0 = pbVar20;
      if (ppuVar26 < *(undefined ***)(local_430 + 0x10)) {
        *(undefined ***)(local_430 + 8) = ppuVar26 + 4;
        *ppuVar26 = (undefined *)ppuVar29;
        *(int *)(ppuVar26 + 1) = iVar39;
        ppuVar26[2] = pbVar20;
        local_498 = ppuVar26;
        if (pbVar20 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
          (**(code **)(*(longlong *)pbVar20 + 0x28))(pbVar20);
        }
        ppuVar26[3] = (undefined *)plVar8;
        pbVar38 = pbVar20;
      }
      else {
        unclassified_proc_180241d30(local_430,&local_4c0);
        pbVar38 = local_4b0;
      }
      pcVar11 = "game_entity";
      do {
        pcVar34 = pcVar11;
        pcVar11 = pcVar34 + 1;
      } while (*pcVar11 != '\0');
      for (ppuVar26 = (undefined **)ppuVar29[0xb]; ppuVar29 = (undefined **)0x0,
          ppuVar26 != (undefined **)0x0; ppuVar26 = (undefined **)ppuVar26[0xb]) {
        pcVar11 = *ppuVar26;
        if (pcVar11 == (char *)0x0) {
          pcVar28 = (char *)0x0;
          pcVar11 = &DAT_180e57a6c;
        }
        else {
          pcVar28 = ppuVar26[2];
        }
        if (pcVar28 == pcVar34 + -0x180aee6e7) {
          pcVar28 = pcVar28 + (longlong)pcVar11;
          ppuVar29 = ppuVar26;
          if (pcVar28 <= pcVar11) break;
          lVar12 = (longlong)"game_entity" - (longlong)pcVar11;
          while (*pcVar11 == pcVar11[lVar12]) {
            pcVar11 = pcVar11 + 1;
            if (pcVar28 <= pcVar11) goto LAB_18023fb36;
          }
        }
      }
LAB_18023fb36:
      if (pbVar20 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
        (**(code **)(*(longlong *)pbVar20 + 0x38))(pbVar20);
      }
      if (pbVar38 != (basic_ios<char,std::char_traits<char>_> *)0x0) {
        (**(code **)(*(longlong *)pbVar38 + 0x38))(pbVar38);
      }
      local_4e0 = rglVarString::vftable;
      plVar24 = local_440;
      if (local_4d8 != (byte *)0x0) {
        FUN_18074b280();
        plVar24 = local_440;
      }
    }
  }
  goto LAB_18023fba0;
}




// Function: parse_prefab_version
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18023fbe0. Inferred rename for mod_0029 function.
/* parse_prefab_version @ 0x18023fbe0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_prefab_version(undefined8 *param_1,int param_2,int param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined1 auStack_3138 [32];
  undefined4 local_3118;
  undefined **local_3108;
  longlong local_3100;
  undefined4 local_30f8;
  ulonglong local_30f0;
  undefined1 *local_30e8;
  undefined1 local_30e0 [8];
  undefined8 local_30d8;
  undefined8 local_30d0;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  undefined8 *local_3098;
  undefined8 *local_3090;
  longlong local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  ulonglong uVar9;
  
  local_30 = 0x18023fbfc;
  local_30d0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3138;
  puVar3 = (undefined8 *)param_1[2];
  puVar4 = param_1;
  if (puVar3 != (undefined8 *)0x0) {
    do {
      if (*(int *)(puVar3 + 4) < param_2) {
        puVar3 = (undefined8 *)*puVar3;
      }
      else {
        puVar4 = puVar3;
        puVar3 = (undefined8 *)puVar3[1];
      }
    } while (puVar3 != (undefined8 *)0x0);
    if ((puVar4 != param_1) && (*(int *)(puVar4 + 4) <= param_2)) goto LAB_18023fc6c;
  }
  puVar4 = param_1;
LAB_18023fc6c:
  lVar2 = *(longlong *)(puVar4[5] + (longlong)param_3 * 8);
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(lVar2 + 8);
  }
  plVar1 = (longlong *)(lVar2 + 0x28);
  local_30c8 = 0;
  uStack_30c0 = 0;
  uVar9 = 0;
  local_30a8 = 0;
  local_30a0 = 0;
  local_3098 = (undefined8 *)0x0;
  local_3088 = 0;
  local_3068 = local_3050;
  local_3060 = local_3050;
  local_3058 = &local_50;
  local_50 = &LAB_18005e2c0;
  local_48 = pool_allocator_free;
  local_30e8 = puVar11;
  puVar3 = (undefined8 *)xml_out_of_memory(&local_3068,0x60);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[4] = 0;
  *(undefined4 *)(puVar3 + 5) = 5;
  puVar3[6] = 0;
  puVar3[8] = 0;
  puVar4 = (undefined8 *)xml_out_of_memory(&local_3068,0x38);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[4] = 0;
  pcVar6 = "version";
  do {
    pcVar5 = pcVar6;
    pcVar6 = pcVar5 + 1;
  } while (*pcVar6 != '\0');
  *puVar4 = "version";
  puVar4[2] = pcVar5 + -0x180ae39ff;
  pcVar6 = "1.0";
  do {
    pcVar5 = pcVar6;
    pcVar6 = pcVar5 + 1;
  } while (*pcVar6 != '\0');
  puVar4[1] = &DAT_180ae3a08;
  puVar4[3] = pcVar5 + -0x180ae3a07;
  if (puVar3[8] == 0) {
    puVar4[5] = 0;
    puVar3[8] = puVar4;
  }
  else {
    puVar4[5] = puVar3[9];
    *(undefined8 **)(puVar3[9] + 0x30) = puVar4;
  }
  puVar3[9] = puVar4;
  puVar4[4] = puVar3;
  puVar4[6] = 0;
  if (local_3098 == (undefined8 *)0x0) {
    puVar3[10] = 0;
    local_3098 = puVar3;
  }
  else {
    puVar3[10] = local_3090;
    *(undefined8 **)((longlong)local_3090 + 0x58) = puVar3;
  }
  puVar3[4] = &local_30c8;
  puVar3[0xb] = 0;
  local_3090 = puVar3;
  puVar3 = (undefined8 *)xml_out_of_memory(&local_3068,0x60);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[4] = 0;
  *(undefined4 *)(puVar3 + 5) = 1;
  puVar3[6] = 0;
  puVar3[8] = 0;
  pcVar6 = "prefabs";
  do {
    pcVar5 = pcVar6;
    pcVar6 = pcVar5 + 1;
  } while (*pcVar6 != '\0');
  *puVar3 = "prefabs";
  puVar3[2] = pcVar5 + -0x180af39a7;
  lVar7 = *plVar1;
  uVar10 = uVar9;
  if (*(longlong *)(lVar2 + 0x30) - lVar7 >> 3 != 0) {
    do {
      local_30d8 = *(undefined8 *)(uVar10 + lVar7);
      local_3108 = rglVarString::vftable;
      local_30f0 = 0;
      local_3100 = 0;
      local_30f8 = 0;
      local_30e0[0] = 1;
      local_3118 = 0xffffffff;
      game_entity_write(local_30e0,&local_30c8,puVar3,&local_3108);
      local_3108 = rglVarString::vftable;
      if (local_3100 != 0) {
        FUN_18074b280();
      }
      local_3100 = 0;
      local_30f0 = local_30f0 & 0xffffffff00000000;
      local_3108 = rglString_base::vftable;
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      lVar7 = *plVar1;
      uVar10 = uVar10 + 8;
      puVar11 = local_30e8;
    } while ((ulonglong)(longlong)(int)uVar8 < (ulonglong)(*(longlong *)(lVar2 + 0x30) - lVar7 >> 3)
            );
  }
  if (local_3098 == (undefined8 *)0x0) {
    puVar3[10] = 0;
    local_3098 = puVar3;
  }
  else {
    puVar3[10] = local_3090;
    local_3090[0xb] = puVar3;
  }
  puVar3[4] = &local_30c8;
  puVar3[0xb] = 0;
  local_3090 = puVar3;
  xml_write_file_error(&local_30c8,puVar11);
  for (; local_3098 != (undefined8 *)0x0; local_3098 = (undefined8 *)local_3098[0xb]) {
    local_3098[4] = 0;
  }
  local_3098 = (undefined8 *)0x0;
  for (; local_3088 != 0; local_3088 = *(longlong *)(local_3088 + 0x30)) {
    *(undefined8 *)(local_3088 + 0x20) = 0;
  }
  local_3088 = 0;
  uVar12 = memory_pool_clear(&local_3068);
  save_prefab_thumbnail(uVar12,plVar1);
  memory_pool_clear(&local_3068);
  return;
}




// Function: save_prefab_thumbnail
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18023ffc0. Inferred rename for mod_0029 function.
/* save_prefab_thumbnail @ 0x18023ffc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void save_prefab_thumbnail(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *_Dst;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined1 auStack_2c8 [32];
  undefined **local_2a8;
  undefined1 *local_2a0;
  int local_298;
  ulonglong local_290;
  undefined **local_288;
  undefined1 *local_280;
  int local_278;
  ulonglong local_270;
  undefined **local_268;
  char *local_260;
  uint local_258;
  undefined8 local_250;
  undefined8 local_248;
  char local_238 [512];
  ulonglong local_38;
  
  local_248 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2c8;
  uVar10 = 0;
  lVar8 = *param_2;
  uVar12 = uVar10;
  if (param_2[1] - lVar8 >> 3 != 0) {
    do {
      _Dst = (char *)0x0;
      lVar6 = *(longlong *)(lVar8 + uVar10);
      uVar11 = 0;
      local_268 = rglVarString::vftable;
      local_250 = 0;
      local_260 = (char *)0x0;
      local_258 = 0;
      if (*(int *)(lVar6 + 0x2c0) == 0) {
LAB_1802400cf:
        if (*(longlong *)(lVar6 + 0x2b8) != 0) {
          local_258 = 0;
          if (_Dst != (char *)0x0) {
            *_Dst = '\0';
          }
          local_250 = local_250 & 0xffffffff;
        }
      }
      else {
        iVar5 = *(int *)(lVar6 + 0x2c0) + 1;
        if (iVar5 < 0x10) {
          iVar5 = 0x10;
        }
        _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,
                                     CONCAT71((int7)((ulonglong)lVar8 >> 8),0x13));
        *_Dst = '\0';
        local_260 = _Dst;
        uVar2 = FUN_18074b310(_Dst);
        local_250 = CONCAT44(local_250._4_4_,uVar2);
        if (*(int *)(lVar6 + 0x2c0) == 0) goto LAB_1802400cf;
        memcpy(_Dst,*(void **)(lVar6 + 0x2b8),(ulonglong)(*(int *)(lVar6 + 0x2c0) + 1));
        uVar11 = *(uint *)(lVar6 + 0x2c0);
        local_250 = CONCAT44(*(undefined4 *)(lVar6 + 0x2cc),(undefined4)local_250);
        local_258 = uVar11;
      }
      if (uVar11 != 0) {
        uVar9 = (ulonglong)uVar11;
        pcVar4 = _Dst;
        do {
          if ((byte)(*pcVar4 + 0xbfU) < 0x1a) {
            *pcVar4 = *pcVar4 + ' ';
          }
          pcVar4 = pcVar4 + 1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      pcVar4 = "";
      if (_Dst != (char *)0x0) {
        pcVar4 = _Dst;
      }
      FUN_180722250(local_238,0x200,"..\\..\\Icons\\ThumbnailCaches\\prefab_%s.png",pcVar4);
      local_2a8 = rglVarString::vftable;
      local_290 = 0;
      local_2a0 = (undefined1 *)0x0;
      local_298 = 0;
      lVar8 = -1;
      do {
        lVar6 = lVar8;
        lVar8 = lVar6 + 1;
      } while (local_238[lVar6 + 1] != '\0');
      iVar5 = (int)(lVar6 + 1);
      if (iVar5 == 0) {
        local_298 = 0;
      }
      else {
        uVar7 = (int)lVar6 + 2;
        uVar11 = uVar7;
        if ((int)uVar7 < 0x10) {
          uVar11 = 0x10;
        }
        puVar3 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
        *puVar3 = 0;
        local_2a0 = puVar3;
        uVar2 = FUN_18074b310(puVar3);
        local_290 = CONCAT44(local_290._4_4_,uVar2);
        memcpy(puVar3,local_238,(ulonglong)uVar7);
        local_298 = iVar5;
      }
      cVar1 = FUN_18071fdd0(&local_2a8);
      local_2a8 = rglVarString::vftable;
      if (local_2a0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_2a0 = (undefined1 *)0x0;
      local_290 = local_290 & 0xffffffff00000000;
      local_2a8 = rglString_base::vftable;
      if (cVar1 != '\0') {
        local_288 = rglVarString::vftable;
        local_270 = 0;
        local_280 = (undefined1 *)0x0;
        local_278 = 0;
        lVar8 = -1;
        do {
          lVar6 = lVar8;
          lVar8 = lVar6 + 1;
        } while (local_238[lVar6 + 1] != '\0');
        iVar5 = (int)(lVar6 + 1);
        if (iVar5 == 0) {
          local_278 = 0;
        }
        else {
          uVar7 = (int)lVar6 + 2;
          uVar11 = uVar7;
          if ((int)uVar7 < 0x10) {
            uVar11 = 0x10;
          }
          puVar3 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
          *puVar3 = 0;
          local_280 = puVar3;
          uVar2 = FUN_18074b310(puVar3);
          local_270 = CONCAT44(local_270._4_4_,uVar2);
          memcpy(puVar3,local_238,(ulonglong)uVar7);
          local_278 = iVar5;
        }
        FUN_180729900(&local_288);
        local_288 = rglVarString::vftable;
        if (local_280 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_280 = (undefined1 *)0x0;
        local_270 = local_270 & 0xffffffff00000000;
        local_288 = rglString_base::vftable;
      }
      local_268 = rglVarString::vftable;
      if (_Dst != (char *)0x0) {
        FUN_18074b280(_Dst);
      }
      uVar11 = (int)uVar12 + 1;
      uVar10 = uVar10 + 8;
      lVar8 = *param_2;
      uVar12 = (ulonglong)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(param_2[1] - lVar8 >> 3));
  }
  return;
}




// Function: unclassified_proc_180240380
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180240380. Inferred rename for mod_0029 function.
/* unclassified_proc_180240380 @ 0x180240380 */

undefined8 unclassified_proc_180240380(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  byte *pbVar2;
  int iVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  longlong *plVar11;
  longlong lVar12;
  
  if ((*(int *)(param_2 + 0x10) != 0) &&
     (plVar1 = (longlong *)(param_1 + 8), param_1 != *(longlong *)(param_1 + 8))) {
    do {
      lVar12 = 0;
      for (iVar7 = 0; lVar4 = FUN_180772390(param_1),
          (ulonglong)(longlong)iVar7 <
          (ulonglong)(*(longlong *)(lVar4 + 0x30) - *(longlong *)(lVar4 + 0x28) >> 3);
          iVar7 = iVar7 + 1) {
        lVar4 = FUN_180772390(param_1);
        lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x28) + lVar12);
        plVar11 = *(longlong **)(lVar4 + 0x28);
        lVar8 = *(longlong *)(lVar4 + 0x30) - (longlong)plVar11;
        for (iVar10 = 0; (ulonglong)(longlong)iVar10 < (ulonglong)(lVar8 >> 3); iVar10 = iVar10 + 1)
        {
          iVar6 = *(int *)(param_2 + 0x10);
          iVar3 = *(int *)(*plVar11 + 0x2c0);
          if (iVar3 == iVar6) {
            if (iVar3 != 0) {
              pbVar5 = *(byte **)(*plVar11 + 0x2b8);
              lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar5;
              do {
                pbVar2 = pbVar5 + lVar9;
                iVar6 = (uint)*pbVar5 - (uint)*pbVar2;
                if (iVar6 != 0) break;
                pbVar5 = pbVar5 + 1;
              } while (*pbVar2 != 0);
            }
LAB_18024044d:
            if (iVar6 == 0) {
              return *(undefined8 *)(*(longlong *)(lVar4 + 0x28) + (longlong)iVar10 * 8);
            }
          }
          else if (iVar3 == 0) goto LAB_18024044d;
          plVar11 = plVar11 + 1;
        }
        lVar12 = lVar12 + 8;
      }
      param_1 = FUN_180772390(param_1);
    } while (param_1 != *plVar1);
  }
  return 0;
}




// Function: var_string_move_range_1802404a0
// Purpose: derived from primary external callee
// Description: Address 0x1802404a0. Inferred rename for mod_0029 function.
/* var_string_move_range_1802404a0 @ 0x1802404a0 */

/* WARNING: Removing unreachable block (ram,0x00018024094c) */
/* WARNING: Removing unreachable block (ram,0x000180240955) */

longlong * var_string_move_range_1802404a0(undefined8 param_1,longlong *param_2,longlong param_3)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong *_Dst;
  void *pvVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  int iVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong *plVar15;
  int iVar16;
  int *piVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  int iVar22;
  bool bVar23;
  longlong local_res18;
  ulonglong local_res20;
  int local_138;
  int local_134;
  undefined8 *local_128;
  undefined8 *puStack_120;
  longlong *local_108;
  longlong *plStack_100;
  longlong *local_f8;
  undefined4 local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  undefined8 *local_a0;
  undefined4 local_98;
  longlong local_90;
  longlong lStack_88;
  undefined8 local_80;
  undefined4 local_78;
  longlong local_70;
  longlong local_68;
  ulonglong local_60;
  longlong local_58;
  undefined8 local_50;
  
  local_50 = 0xfffffffffffffffe;
  local_d8 = DAT_180d91d60;
  bVar23 = DAT_180d91d60 == *(longlong *)(DAT_180d91d60 + 8);
  lVar6 = DAT_180d91d60;
  lVar4 = DAT_180d91d60;
  local_res18 = param_3;
  while (!bVar23) {
    lVar3 = FUN_180772390(lVar6);
    lVar19 = 0;
    iVar16 = (int)(*(longlong *)(lVar3 + 0x30) - *(longlong *)(lVar3 + 0x28) >> 3);
    if (0 < iVar16) {
      do {
        iVar22 = 0;
        lVar4 = FUN_180772390(lVar6);
        lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x28) + lVar19 * 8);
        if (*(longlong *)(lVar4 + 0x30) - *(longlong *)(lVar4 + 0x28) >> 3 != 0) {
          lVar4 = 0;
          do {
            lVar3 = FUN_180772390(lVar6);
            lVar3 = *(longlong *)
                     (lVar4 + *(longlong *)
                               (*(longlong *)(*(longlong *)(lVar3 + 0x28) + lVar19 * 8) + 0x28));
            iVar2 = *(int *)(lVar3 + 0x2c0);
            iVar11 = *(int *)(param_3 + 0x268);
            if (iVar2 == iVar11) {
              if (iVar2 != 0) {
                pbVar5 = *(byte **)(lVar3 + 0x2b8);
                lVar14 = *(longlong *)(param_3 + 0x260) - (longlong)pbVar5;
                do {
                  pbVar1 = pbVar5 + lVar14;
                  iVar11 = (uint)*pbVar5 - (uint)*pbVar1;
                  if (iVar11 != 0) break;
                  pbVar5 = pbVar5 + 1;
                } while (*pbVar1 != 0);
              }
LAB_18024059e:
              if (iVar11 == 0) goto LAB_180240643;
            }
            else if (iVar2 == 0) goto LAB_18024059e;
            iVar11 = *(int *)(param_3 + 0x2c0);
            if (iVar2 == iVar11) {
              if (iVar2 != 0) {
                pbVar5 = *(byte **)(lVar3 + 0x2b8);
                lVar14 = *(longlong *)(param_3 + 0x2b8) - (longlong)pbVar5;
                do {
                  pbVar1 = pbVar5 + lVar14;
                  iVar11 = (uint)*pbVar5 - (uint)*pbVar1;
                  if (iVar11 != 0) break;
                  pbVar5 = pbVar5 + 1;
                } while (*pbVar1 != 0);
              }
LAB_1802405ee:
              if (iVar11 == 0) {
LAB_180240643:
                lVar6 = FUN_180772390(lVar6);
                *param_2 = lVar3;
                *(undefined4 *)(param_2 + 1) = *(undefined4 *)(lVar6 + 0x20);
                return param_2;
              }
            }
            else if (iVar2 == 0) goto LAB_1802405ee;
            iVar22 = iVar22 + 1;
            lVar4 = lVar4 + 8;
            lVar3 = FUN_180772390(lVar6);
            lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0x28) + lVar19 * 8);
          } while ((ulonglong)(longlong)iVar22 <
                   (ulonglong)(*(longlong *)(lVar3 + 0x30) - *(longlong *)(lVar3 + 0x28) >> 3));
        }
        lVar19 = lVar19 + 1;
        lVar4 = local_d8;
      } while (lVar19 < iVar16);
    }
    lVar6 = FUN_180772390(lVar6);
    bVar23 = lVar6 == *(longlong *)(lVar4 + 8);
  }
  local_90 = 0;
  lStack_88 = 0;
  local_80 = 0;
  local_78 = 3;
  vector_push_back(&local_90,&local_res18);
  FUN_180342fb0(param_3,&local_90,0);
  local_128 = (undefined8 *)0x0;
  puStack_120 = (undefined8 *)0x0;
  puVar21 = (undefined8 *)0x0;
  iVar16 = 0;
  if (lStack_88 - local_90 >> 3 != 0) {
    local_res20 = 0;
    lVar6 = local_90;
    lVar3 = lStack_88;
    do {
      lVar4 = *(longlong *)(local_res20 + lVar6);
      lVar19 = 0;
      iVar22 = (int)(*(longlong *)(lVar4 + 0xf8) - *(longlong *)(lVar4 + 0xf0) >> 3);
      if (0 < iVar22) {
        do {
          if (((*(byte *)(lVar4 + 0x311) & 1) == 0) ||
             (plVar12 = *(longlong **)(*(longlong *)(lVar4 + 0xb0) + lVar19 * 8),
             plVar12 == (longlong *)0x0)) {
            plVar12 = *(longlong **)(*(longlong *)(lVar4 + 0xf0) + lVar19 * 8);
          }
          iVar2 = (**(code **)(*plVar12 + 0xa0))(plVar12);
          if (iVar2 == 0) {
            if (puStack_120 < puVar21) {
              FUN_180722e70(puStack_120,plVar12 + 0x3e);
              puStack_120 = puStack_120 + 4;
            }
            else {
              lVar6 = (longlong)puStack_120 - (longlong)local_128 >> 5;
              if (lVar6 == 0) {
                lVar6 = 1;
LAB_180240783:
                puVar7 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 5,3);
              }
              else {
                lVar6 = lVar6 * 2;
                if (lVar6 != 0) goto LAB_180240783;
                puVar7 = (undefined8 *)0x0;
              }
              lVar3 = var_string_move_range(local_128,puStack_120,puVar7);
              FUN_180722e70(lVar3,plVar12 + 0x3e);
              for (puVar21 = local_128; puVar21 != puStack_120; puVar21 = puVar21 + 4) {
                (**(code **)*puVar21)(puVar21,0);
              }
              if (local_128 != (undefined8 *)0x0) {
                FUN_18074b280(local_128);
              }
              puVar21 = puVar7 + lVar6 * 4;
              local_128 = puVar7;
              puStack_120 = (undefined8 *)(lVar3 + 0x20);
            }
          }
          lVar19 = lVar19 + 1;
          lVar6 = local_90;
          lVar3 = lStack_88;
        } while (lVar19 < iVar22);
      }
      iVar16 = iVar16 + 1;
      local_res20 = local_res20 + 8;
      lVar4 = local_d8;
    } while ((ulonglong)(longlong)iVar16 < (ulonglong)(lVar3 - lVar6 >> 3));
  }
  lVar6 = *(longlong *)(lVar4 + 8);
  lVar3 = 0;
  local_e8 = 0;
  local_res20 = local_res20 & 0xffffffff00000000;
  lVar19 = lVar6;
  local_c0 = lVar6;
  if (lVar6 != lVar4) {
    do {
      local_134 = 0;
      lVar14 = *(longlong *)(lVar6 + 0x28);
      if (*(longlong *)(lVar6 + 0x30) - lVar14 >> 3 != 0) {
        local_e0 = 0;
        do {
          local_58 = *(longlong *)(local_e0 + lVar14);
          local_138 = 0;
          lVar4 = *(longlong *)(local_58 + 0x28);
          if (*(longlong *)(local_58 + 0x30) - lVar4 >> 3 != 0) {
            local_60 = (longlong)puStack_120 - (longlong)local_128 >> 5;
            local_b8 = 0;
            do {
              lVar4 = *(longlong *)(local_b8 + lVar4);
              local_108 = (longlong *)0x0;
              plStack_100 = (longlong *)0x0;
              local_f8 = (longlong *)0x0;
              local_f0 = 3;
              local_68 = lVar4;
              _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,8,3);
              plVar15 = plStack_100;
              plVar12 = local_108;
              plVar9 = _Dst;
              if (local_108 != plStack_100) {
                pvVar8 = memmove(_Dst,local_108,(longlong)plStack_100 - (longlong)local_108);
                plVar9 = (longlong *)
                         ((longlong)pvVar8 + ((longlong)plVar15 - (longlong)plVar12 >> 3) * 8);
              }
              *plVar9 = lVar4;
              if (local_108 != (longlong *)0x0) {
                FUN_18074b280();
              }
              local_f8 = _Dst + 1;
              local_108 = _Dst;
              plStack_100 = plVar9 + 1;
              FUN_180342fb0(lVar4,&local_108,0);
              local_b0 = (undefined8 *)0x0;
              puStack_a8 = (undefined8 *)0x0;
              puVar7 = (undefined8 *)0x0;
              local_a0 = (undefined8 *)0x0;
              local_98 = 3;
              iVar16 = 0;
              puVar21 = (undefined8 *)0x0;
              if ((longlong)plStack_100 - (longlong)local_108 >> 3 != 0) {
                local_c8 = 0;
                plVar12 = local_108;
                puVar13 = (undefined8 *)0x0;
                plVar15 = plStack_100;
                puVar20 = puVar21;
                do {
                  lVar4 = *(longlong *)((longlong)plVar12 + local_c8);
                  local_d0 = 0;
                  local_70 = (longlong)
                             (int)(*(longlong *)(lVar4 + 0xf8) - *(longlong *)(lVar4 + 0xf0) >> 3);
                  puVar10 = puVar13;
                  puVar21 = puVar20;
                  if (0 < local_70) {
                    do {
                      if (((*(byte *)(lVar4 + 0x311) & 1) == 0) ||
                         (plVar12 = *(longlong **)(*(longlong *)(lVar4 + 0xb0) + local_d0 * 8),
                         plVar12 == (longlong *)0x0)) {
                        plVar12 = *(longlong **)(*(longlong *)(lVar4 + 0xf0) + local_d0 * 8);
                      }
                      iVar22 = (**(code **)(*plVar12 + 0xa0))(plVar12);
                      puVar10 = puVar13;
                      puVar21 = puVar20;
                      if (iVar22 == 0) {
                        if (puVar20 < puVar7) {
                          puVar21 = puVar20 + 4;
                          puStack_a8 = puVar21;
                          FUN_180722e70(puVar20,plVar12 + 0x3e);
                        }
                        else {
                          lVar3 = (longlong)puVar20 - (longlong)puVar13 >> 5;
                          if (lVar3 == 0) {
                            lVar3 = 1;
LAB_180240adc:
                            puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 << 5,3);
                          }
                          else {
                            lVar3 = lVar3 * 2;
                            if (lVar3 != 0) goto LAB_180240adc;
                            puVar10 = (undefined8 *)0x0;
                          }
                          lVar19 = var_string_move_range(puVar13,puVar20,puVar10);
                          FUN_180722e70(lVar19,plVar12 + 0x3e);
                          puVar21 = (undefined8 *)(lVar19 + 0x20);
                          for (puVar7 = puVar13; puVar7 != puVar20; puVar7 = puVar7 + 4) {
                            (**(code **)*puVar7)(puVar7,0);
                          }
                          if (puVar13 != (undefined8 *)0x0) {
                            FUN_18074b280(puVar13);
                          }
                          puVar7 = puVar10 + lVar3 * 4;
                          local_b0 = puVar10;
                          puStack_a8 = puVar21;
                          local_a0 = puVar7;
                        }
                      }
                      local_d0 = local_d0 + 1;
                      plVar12 = local_108;
                      puVar13 = puVar10;
                      plVar15 = plStack_100;
                      puVar20 = puVar21;
                    } while (local_d0 < local_70);
                  }
                  iVar16 = iVar16 + 1;
                  local_c8 = local_c8 + 8;
                  puVar13 = puVar10;
                  lVar19 = local_c0;
                  puVar20 = puVar21;
                  lVar4 = local_68;
                } while ((ulonglong)(longlong)iVar16 <
                         (ulonglong)((longlong)plVar15 - (longlong)plVar12 >> 3));
              }
              puVar13 = local_b0;
              uVar18 = (longlong)puVar21 - (longlong)local_b0 >> 5;
              lVar14 = local_e8;
              puVar7 = local_b0;
              if (uVar18 == local_60) {
                iVar16 = 0;
                if (uVar18 != 0) {
                  piVar17 = (int *)(local_128 + 2);
                  do {
                    iVar22 = *(int *)((longlong)piVar17 + ((longlong)local_b0 - (longlong)local_128)
                                     );
                    iVar2 = *piVar17;
                    if (iVar22 == iVar2) {
                      if (iVar22 != 0) {
                        pbVar5 = *(byte **)((longlong)piVar17 +
                                           ((longlong)local_b0 - (longlong)local_128) + -8);
                        lVar3 = *(longlong *)(piVar17 + -2) - (longlong)pbVar5;
                        do {
                          pbVar1 = pbVar5 + lVar3;
                          iVar2 = (uint)*pbVar5 - (uint)*pbVar1;
                          if (iVar2 != 0) break;
                          pbVar5 = pbVar5 + 1;
                        } while (*pbVar1 != 0);
                      }
                    }
                    else if (iVar22 != 0) break;
                    if (iVar2 != 0) break;
                    iVar16 = iVar16 + 1;
                    piVar17 = piVar17 + 8;
                  } while ((ulonglong)(longlong)iVar16 < uVar18);
                }
                if ((int)local_res20 < iVar16) {
                  local_res20 = CONCAT44(local_res20._4_4_,iVar16);
                  lVar14 = lVar4;
                  local_c0 = lVar6;
                  local_e8 = lVar4;
                  lVar19 = lVar6;
                }
              }
              for (; lVar3 = local_e8, local_e8 = lVar14, puVar7 != puVar21; puVar7 = puVar7 + 4) {
                (**(code **)*puVar7)(puVar7,0);
                lVar14 = local_e8;
                local_e8 = lVar3;
              }
              if (puVar13 != (undefined8 *)0x0) {
                FUN_18074b280(puVar13);
              }
              if (local_108 != (longlong *)0x0) {
                FUN_18074b280();
              }
              local_138 = local_138 + 1;
              local_b8 = local_b8 + 8;
              lVar4 = *(longlong *)(local_58 + 0x28);
            } while ((ulonglong)(longlong)local_138 <
                     (ulonglong)(*(longlong *)(local_58 + 0x30) - lVar4 >> 3));
          }
          local_134 = local_134 + 1;
          local_e0 = local_e0 + 8;
          lVar14 = *(longlong *)(lVar6 + 0x28);
          lVar4 = local_d8;
        } while ((ulonglong)(longlong)local_134 <
                 (ulonglong)(*(longlong *)(lVar6 + 0x30) - lVar14 >> 3));
      }
      lVar6 = FUN_180772760();
    } while (lVar6 != lVar4);
  }
  *param_2 = lVar3;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(lVar19 + 0x20);
  for (puVar21 = local_128; puVar21 != puStack_120; puVar21 = puVar21 + 4) {
    (**(code **)*puVar21)(puVar21,0);
  }
  if (local_128 != (undefined8 *)0x0) {
    FUN_18074b280(local_128);
  }
  if (local_90 != 0) {
    FUN_18074b280();
  }
  return param_2;
}




// Function: copy_memory_180240d80
// Purpose: derived from structural pattern
// Description: Address 0x180240d80. Inferred rename for mod_0029 function.
/* copy_memory_180240d80 @ 0x180240d80 */

void copy_memory_180240d80(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *_Dst;
  void *pvVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *_Src;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  int local_res18;
  int local_res20;
  
  lVar5 = *(longlong *)(param_1 + 8);
  do {
    if (lVar5 == param_1) {
      return;
    }
    lVar2 = *(longlong *)(lVar5 + 0x28);
    local_res20 = 0;
    if (*(longlong *)(lVar5 + 0x30) - lVar2 >> 3 != 0) {
      lVar8 = 0;
      do {
        local_res18 = 0;
        if (*(longlong *)(*(longlong *)(lVar2 + lVar8) + 0x30) -
            *(longlong *)(*(longlong *)(lVar2 + lVar8) + 0x28) >> 3 != 0) {
          lVar7 = 0;
          do {
            puVar6 = (undefined8 *)param_2[1];
            uVar1 = *(undefined8 *)(lVar7 + *(longlong *)(*(longlong *)(lVar2 + lVar8) + 0x28));
            if (puVar6 < (undefined8 *)param_2[2]) {
              param_2[1] = (longlong)(puVar6 + 1);
              *puVar6 = uVar1;
            }
            else {
              _Src = (undefined8 *)*param_2;
              lVar2 = (longlong)puVar6 - (longlong)_Src >> 3;
              if (lVar2 == 0) {
                lVar2 = 1;
LAB_180240e6b:
                _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,(char)param_2[3]);
                _Src = (undefined8 *)*param_2;
                puVar6 = (undefined8 *)param_2[1];
              }
              else {
                lVar2 = lVar2 * 2;
                if (lVar2 != 0) goto LAB_180240e6b;
                _Dst = (undefined8 *)0x0;
              }
              puVar4 = _Dst;
              if (_Src != puVar6) {
                pvVar3 = memmove(_Dst,_Src,(longlong)puVar6 - (longlong)_Src);
                puVar4 = (undefined8 *)
                         ((longlong)pvVar3 + ((longlong)puVar6 - (longlong)_Src >> 3) * 8);
              }
              *puVar4 = uVar1;
              if (*param_2 != 0) {
                FUN_18074b280();
              }
              param_2[2] = (longlong)(_Dst + lVar2);
              *param_2 = (longlong)_Dst;
              param_2[1] = (longlong)(puVar4 + 1);
            }
            lVar2 = *(longlong *)(lVar5 + 0x28);
            local_res18 = local_res18 + 1;
            lVar7 = lVar7 + 8;
          } while ((ulonglong)(longlong)local_res18 <
                   (ulonglong)
                   (*(longlong *)(*(longlong *)(lVar2 + lVar8) + 0x30) -
                    *(longlong *)(*(longlong *)(lVar2 + lVar8) + 0x28) >> 3));
        }
        local_res20 = local_res20 + 1;
        lVar8 = lVar8 + 8;
      } while ((ulonglong)(longlong)local_res20 <
               (ulonglong)(*(longlong *)(lVar5 + 0x30) - lVar2 >> 3));
    }
    lVar5 = FUN_180772760(lVar5);
  } while( true );
}




// Function: vector_release_pointers_180240f70
// Purpose: derived from primary external callee
// Description: Address 0x180240f70. Inferred rename for mod_0029 function.
/* vector_release_pointers_180240f70 @ 0x180240f70 */

void vector_release_pointers_180240f70(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  uVar11 = 0xfffffffffffffffe;
  for (lVar5 = *(longlong *)(param_1 + 8); lVar5 != param_1; lVar5 = FUN_180772760(lVar5)) {
    uVar7 = 0;
    lVar6 = *(longlong *)(lVar5 + 0x28);
    uVar10 = uVar7;
    if (*(longlong *)(lVar5 + 0x30) - lVar6 >> 3 != 0) {
      do {
        lVar8 = 0;
        puVar2 = *(undefined8 **)(uVar10 + lVar6);
        if (puVar2 != (undefined8 *)0x0) {
          plVar1 = puVar2 + 5;
          iVar4 = (int)(puVar2[6] - *plVar1 >> 3);
          if (0 < iVar4) {
            do {
              unclassified_proc_1802417a0(*(undefined8 *)(*plVar1 + lVar8 * 8));
              lVar8 = lVar8 + 1;
            } while (lVar8 < iVar4);
          }
          vector_clear_pointers(plVar1);
          vector_release_pointers(plVar1);
          *puVar2 = rglVarString::vftable;
          if (puVar2[1] != 0) {
            FUN_18074b280();
          }
          puVar2[1] = 0;
          *(undefined4 *)(puVar2 + 3) = 0;
          *puVar2 = rglString_base::vftable;
          FUN_18074b280(puVar2);
        }
        *(undefined8 *)(uVar10 + *(longlong *)(lVar5 + 0x28)) = 0;
        uVar9 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar9;
        lVar6 = *(longlong *)(lVar5 + 0x28);
        uVar10 = uVar10 + 8;
      } while ((ulonglong)(longlong)(int)uVar9 <
               (ulonglong)(*(longlong *)(lVar5 + 0x30) - lVar6 >> 3));
    }
    *(longlong *)(lVar5 + 0x30) = lVar6;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    FUN_18019da90(param_1,*puVar2,param_3,param_4,uVar11);
    puVar3 = (undefined8 *)puVar2[1];
    if (puVar2[5] != 0) {
      FUN_18074b280();
    }
    FUN_18074b280(puVar2);
    puVar2 = puVar3;
  }
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}




// Function: find_module_index_by_name
// Purpose: derived from primary external callee
// Description: Address 0x180241140. Inferred rename for mod_0029 function.
/* find_module_index_by_name @ 0x180241140 */

void find_module_index_by_name(undefined8 param_1,undefined8 param_2,longlong param_3,longlong *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  byte bVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined **ppuVar10;
  void *pvVar11;
  longlong lVar12;
  longlong lVar13;
  char *_Str;
  byte *pbVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  longlong lVar17;
  char *pcVar18;
  longlong lVar19;
  undefined8 uVar20;
  longlong *plVar21;
  longlong lVar22;
  undefined **ppuVar23;
  int iVar24;
  int iVar25;
  undefined8 local_res8;
  undefined **local_b8;
  undefined **ppuStack_b0;
  undefined **local_a8;
  undefined4 local_a0;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  longlong local_88;
  longlong local_80;
  longlong *local_78;
  longlong *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  longlong *local_50;
  undefined8 *local_48;
  
  puVar1 = DAT_180d91d60;
  local_58 = 0xfffffffffffffffe;
  local_68 = DAT_180d91d60;
  uVar20 = *DAT_180d91cf0;
  local_res8 = param_1;
  FUN_180722d50(&local_b8);
  local_8c = module_find_index_by_name(uVar20,&local_b8);
  local_b8 = rglVarString::vftable;
  if (ppuStack_b0 != (undefined **)0x0) {
    FUN_18074b280();
  }
  ppuStack_b0 = (undefined **)0x0;
  local_a0 = 0;
  local_b8 = rglString_base::vftable;
  puVar7 = (undefined8 *)puVar1[2];
  puVar15 = puVar1;
  if ((undefined8 *)puVar1[2] != (undefined8 *)0x0) {
    do {
      if (*(int *)(puVar7 + 4) < local_8c) {
        puVar8 = (undefined8 *)*puVar7;
      }
      else {
        puVar8 = (undefined8 *)puVar7[1];
        puVar15 = puVar7;
      }
      puVar7 = puVar8;
    } while (puVar8 != (undefined8 *)0x0);
    if ((puVar15 != puVar1) && (*(int *)(puVar15 + 4) <= local_8c)) goto LAB_180241205;
  }
  puVar15 = puVar1;
LAB_180241205:
  local_90 = 0;
  iVar24 = (int)((longlong)(puVar15[6] - puVar15[5]) >> 3);
  if (0 < iVar24) {
    lVar17 = 0;
    do {
      iVar25 = local_90;
      pcVar9 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar9 = *(char **)(param_3 + 8);
      }
      pcVar18 = *(char **)(*(longlong *)(puVar15[5] + lVar17 * 8) + 8);
      _Str = "";
      if (pcVar18 != (char *)0x0) {
        _Str = pcVar18;
      }
      pcVar9 = strstr(_Str,pcVar9);
      if (pcVar9 != (char *)0x0) {
        lVar17 = *(longlong *)(puVar15[5] + (longlong)iVar25 * 8);
        plVar21 = (longlong *)(lVar17 + 0x28);
        local_94 = 0;
        lVar13 = *plVar21;
        local_70 = plVar21;
        if (*(longlong *)(lVar17 + 0x30) - lVar13 >> 3 == 0) goto LAB_1802415be;
        local_80 = 0;
        goto LAB_1802412c0;
      }
      local_90 = iVar25 + 1;
      lVar17 = lVar17 + 1;
    } while (lVar17 < iVar24);
  }
  return;
LAB_1802412c0:
  lVar17 = local_80;
  plVar16 = *(longlong **)(lVar13 + local_80);
  local_78 = plVar16;
  local_50 = plVar16;
  if (plVar16 != (longlong *)0x0) {
    (**(code **)(*plVar16 + 0x28))(plVar16);
  }
  local_b8 = (undefined **)0x0;
  ppuStack_b0 = (undefined **)0x0;
  local_a8 = (undefined **)0x0;
  local_a0 = 3;
  FUN_180342fb0(plVar16);
  if (ppuStack_b0 < local_a8) {
    *ppuStack_b0 = (undefined *)plVar16;
    ppuVar23 = ppuStack_b0;
  }
  else {
    lVar13 = (longlong)ppuStack_b0 - (longlong)local_b8 >> 3;
    if (lVar13 == 0) {
      lVar13 = 1;
LAB_180241349:
      ppuVar10 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8);
    }
    else {
      lVar13 = lVar13 * 2;
      if (lVar13 != 0) goto LAB_180241349;
      ppuVar10 = (undefined **)0x0;
    }
    ppuVar5 = ppuStack_b0;
    ppuVar4 = local_b8;
    ppuVar23 = ppuVar10;
    if (local_b8 != ppuStack_b0) {
      pvVar11 = memmove(ppuVar10,local_b8,(longlong)ppuStack_b0 - (longlong)local_b8);
      ppuVar23 = (undefined **)
                 ((longlong)pvVar11 + ((longlong)ppuVar5 - (longlong)ppuVar4 >> 3) * 8);
    }
    *ppuVar23 = (undefined *)plVar16;
    if (local_b8 != (undefined **)0x0) {
      FUN_18074b280();
    }
    local_a8 = ppuVar10 + lVar13;
    local_b8 = ppuVar10;
  }
  ppuVar23 = ppuVar23 + 1;
  local_98 = 0;
  ppuStack_b0 = ppuVar23;
  if ((longlong)ppuVar23 - (longlong)local_b8 >> 3 != 0) {
    local_88 = 0;
    ppuVar10 = local_b8;
    do {
      lVar17 = *(longlong *)(local_88 + (longlong)ppuVar10);
      iVar24 = 0;
      lVar13 = *param_4;
      if (param_4[1] - lVar13 >> 5 != 0) {
        lVar2 = lVar17 + 0x1a8;
        lVar22 = 0;
        do {
          lVar12 = crash_write_memory_dump_core(DAT_180d9d9a8,0x78,*(undefined1 *)(lVar17 + 0x1d0));
          puVar1 = (undefined8 *)(lVar12 + 0x20);
          *puVar1 = rglString_base::vftable;
          *(undefined8 *)(lVar12 + 0x28) = 0;
          *(undefined4 *)(lVar12 + 0x30) = 0;
          *puVar1 = rglConstString<64>::vftable;
          *(undefined1 **)(lVar12 + 0x28) = (undefined1 *)(lVar12 + 0x38);
          *(undefined4 *)(lVar12 + 0x30) = 0;
          *(undefined1 *)(lVar12 + 0x38) = 0;
          *(undefined4 *)(lVar12 + 0x30) = *(undefined4 *)(lVar22 + 0x10 + lVar13);
          pcVar9 = *(char **)(lVar22 + 8 + lVar13);
          pcVar18 = "";
          if (pcVar9 != (char *)0x0) {
            pcVar18 = pcVar9;
          }
          local_60 = puVar1;
          strcpy_s(*(char **)(lVar12 + 0x28),0x40,pcVar18);
          local_60 = (undefined8 *)lVar12;
          lVar13 = string_map_find_node(lVar2,&local_res8,puVar1);
          if ((char)local_res8 == '\0') {
            *puVar1 = rglString_base::vftable;
            local_48 = puVar1;
            FUN_18074b280(lVar12);
          }
          else {
            if (lVar13 == lVar2) {
LAB_1802414df:
              uVar20 = 0;
            }
            else {
              if (*(int *)(lVar13 + 0x30) != 0) {
                if (*(int *)(lVar12 + 0x30) != 0) {
                  pbVar14 = *(byte **)(lVar13 + 0x28);
                  lVar19 = *(longlong *)(lVar12 + 0x28) - (longlong)pbVar14;
                  do {
                    bVar3 = *pbVar14;
                    uVar6 = (uint)pbVar14[lVar19];
                    if (bVar3 != uVar6) break;
                    pbVar14 = pbVar14 + 1;
                  } while (uVar6 != 0);
                  if ((int)(bVar3 - uVar6) < 1) goto LAB_1802414d7;
                }
                goto LAB_1802414df;
              }
LAB_1802414d7:
              uVar20 = 1;
            }
            FUN_1807727b0(lVar12,lVar13,lVar2,uVar20);
            *(longlong *)(lVar17 + 0x1c8) = *(longlong *)(lVar17 + 0x1c8) + 1;
          }
          iVar24 = iVar24 + 1;
          lVar22 = lVar22 + 0x20;
          lVar13 = *param_4;
          ppuVar10 = local_b8;
          ppuVar23 = ppuStack_b0;
        } while ((ulonglong)(longlong)iVar24 < (ulonglong)(param_4[1] - lVar13 >> 5));
      }
      local_98 = local_98 + 1;
      local_88 = local_88 + 8;
      plVar16 = local_78;
      plVar21 = local_70;
      lVar17 = local_80;
    } while ((ulonglong)(longlong)local_98 <
             (ulonglong)((longlong)ppuVar23 - (longlong)ppuVar10 >> 3));
  }
  if (local_b8 != (undefined **)0x0) {
    FUN_18074b280();
  }
  if (plVar16 != (longlong *)0x0) {
    (**(code **)(*plVar16 + 0x38))(plVar16);
  }
  local_94 = local_94 + 1;
  local_80 = lVar17 + 8;
  lVar13 = *plVar21;
  iVar25 = local_90;
  if ((ulonglong)(plVar21[1] - lVar13 >> 3) <= (ulonglong)(longlong)local_94) {
LAB_1802415be:
    parse_prefab_version(local_68,local_8c,iVar25);
    return;
  }
  goto LAB_1802412c0;
}




// Function: unclassified_proc_1802415f0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802415f0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802415f0 @ 0x1802415f0 */

void unclassified_proc_1802415f0(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *local_38;
  longlong *plStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  uVar9 = 0;
  local_38 = (longlong *)0x0;
  plStack_30 = (longlong *)0x0;
  local_28 = 0;
  local_20 = 3;
  FUN_180352ca0(&local_38,0,*(undefined8 *)(param_1 + 0x218),*(undefined8 *)(param_1 + 0x220));
  uVar8 = uVar9;
  uVar10 = uVar9;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      FUN_18034ed80(*(undefined8 *)(uVar10 + *(longlong *)(param_1 + 0x1d8)),&local_38);
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      uVar10 = uVar10 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  lVar6 = DAT_180d9da28;
  uVar8 = uVar9;
  plVar2 = local_38;
  plVar3 = plStack_30;
  if ((longlong)plStack_30 - (longlong)local_38 >> 3 != 0) {
    do {
      lVar4 = DAT_180d95e48;
      if (**(char **)(*(longlong *)(uVar8 + (longlong)local_38) + 0x10) != '\0') {
        iVar1 = *(int *)(*(longlong *)(uVar8 + (longlong)local_38) + 0x58);
        if ((iVar1 != 0) && (lVar6 != 0)) {
          (**(code **)(lVar6 + 0x30))(iVar1);
        }
        (**(code **)(lVar4 + 0x298))(iVar1);
        lVar6 = DAT_180d9da28;
        if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
          lVar6 = DAT_180d9da28;
        }
      }
      uVar7 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar7;
      uVar8 = uVar8 + 8;
      plVar2 = local_38;
      plVar3 = plStack_30;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)((longlong)plStack_30 - (longlong)local_38 >> 3));
  }
  for (; plVar5 = plStack_30, plVar2 != plStack_30; plVar2 = plVar2 + 1) {
    plStack_30 = plVar3;
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
    plVar3 = plStack_30;
    plStack_30 = plVar5;
  }
  if (local_38 != (longlong *)0x0) {
    plStack_30 = plVar3;
    FUN_18074b280();
  }
  return;
}




// Function: unclassified_proc_1802417a0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802417a0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802417a0 @ 0x1802417a0 */

void unclassified_proc_1802417a0(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *local_38;
  longlong *plStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  uVar9 = 0;
  local_38 = (longlong *)0x0;
  plStack_30 = (longlong *)0x0;
  local_28 = 0;
  local_20 = 3;
  FUN_180352ca0(&local_38,0,*(undefined8 *)(param_1 + 0x218),*(undefined8 *)(param_1 + 0x220));
  uVar8 = uVar9;
  uVar10 = uVar9;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      FUN_18034ed80(*(undefined8 *)(uVar10 + *(longlong *)(param_1 + 0x1d8)),&local_38);
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      uVar10 = uVar10 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  lVar6 = DAT_180d9da28;
  uVar8 = uVar9;
  plVar2 = local_38;
  plVar3 = plStack_30;
  if ((longlong)plStack_30 - (longlong)local_38 >> 3 != 0) {
    do {
      lVar4 = DAT_180d95e48;
      if (**(char **)(*(longlong *)(uVar8 + (longlong)local_38) + 0x10) != '\0') {
        iVar1 = *(int *)(*(longlong *)(uVar8 + (longlong)local_38) + 0x58);
        if ((iVar1 != 0) && (lVar6 != 0)) {
          (**(code **)(lVar6 + 0x30))(iVar1);
        }
        (**(code **)(lVar4 + 0x1f0))(iVar1);
        lVar6 = DAT_180d9da28;
        if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
          lVar6 = DAT_180d9da28;
        }
      }
      uVar7 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar7;
      uVar8 = uVar8 + 8;
      plVar2 = local_38;
      plVar3 = plStack_30;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)((longlong)plStack_30 - (longlong)local_38 >> 3));
  }
  for (; plVar5 = plStack_30, plVar2 != plStack_30; plVar2 = plVar2 + 1) {
    plStack_30 = plVar3;
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
    plVar3 = plStack_30;
    plStack_30 = plVar5;
  }
  if (local_38 != (longlong *)0x0) {
    plStack_30 = plVar3;
    FUN_18074b280();
  }
  return;
}




// Function: copy_memory_180241950
// Purpose: derived from structural pattern
// Description: Address 0x180241950. Inferred rename for mod_0029 function.
/* copy_memory_180241950 @ 0x180241950 */

void copy_memory_180241950(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *_Dst;
  void *pvVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined8 *local_68;
  undefined4 local_60;
  undefined8 *local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined4 local_40;
  
  local_58 = (undefined8 *)0x0;
  lStack_50 = 0;
  local_48 = 0;
  local_40 = 3;
  copy_memory_180240d80(DAT_180d91d60,&local_58,param_3,param_4,0,0xfffffffffffffffe);
  iVar9 = 0;
  uVar4 = lStack_50 - (longlong)local_58 >> 3;
  puVar10 = local_58;
  if (uVar4 != 0) {
    do {
      uVar1 = *puVar10;
      local_78 = (undefined8 *)0x0;
      puStack_70 = (undefined8 *)0x0;
      local_68 = (undefined8 *)0x0;
      local_60 = 3;
      FUN_180343110(uVar1,&local_78,0,param_4,1);
      if (puStack_70 < local_68) {
        *puStack_70 = uVar1;
        puVar7 = puStack_70;
      }
      else {
        lVar5 = (longlong)puStack_70 - (longlong)local_78 >> 3;
        if (lVar5 == 0) {
          lVar5 = 1;
LAB_180241a48:
          _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8);
        }
        else {
          lVar5 = lVar5 * 2;
          if (lVar5 != 0) goto LAB_180241a48;
          _Dst = (undefined8 *)0x0;
        }
        puVar3 = puStack_70;
        puVar2 = local_78;
        puVar7 = _Dst;
        if (local_78 != puStack_70) {
          pvVar6 = memmove(_Dst,local_78,(longlong)puStack_70 - (longlong)local_78);
          puVar7 = (undefined8 *)((longlong)pvVar6 + ((longlong)puVar3 - (longlong)puVar2 >> 3) * 8)
          ;
        }
        *puVar7 = uVar1;
        if (local_78 != (undefined8 *)0x0) {
          FUN_18074b280();
        }
        local_68 = _Dst + lVar5;
        local_78 = _Dst;
      }
      puStack_70 = puVar7 + 1;
      iVar8 = 0;
      if ((longlong)puStack_70 - (longlong)local_78 >> 3 != 0) {
        lVar5 = 0;
        do {
          FUN_18034ee20(*(undefined8 *)(lVar5 + (longlong)local_78));
          iVar8 = iVar8 + 1;
          lVar5 = lVar5 + 8;
        } while ((ulonglong)(longlong)iVar8 <
                 (ulonglong)((longlong)puStack_70 - (longlong)local_78 >> 3));
      }
      if (local_78 != (undefined8 *)0x0) {
        FUN_18074b280();
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 1;
    } while ((ulonglong)(longlong)iVar9 < uVar4);
  }
  if (local_58 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: unclassified_proc_180241b50
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180241b50. Inferred rename for mod_0029 function.
/* unclassified_proc_180241b50 @ 0x180241b50 */

undefined8 * unclassified_proc_180241b50(undefined8 *param_1,int *param_2,undefined8 *param_3)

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
    return puVar3 + 5;
  }
  plVar2 = (longlong *)unclassified_proc_180241bc0(param_1,local_res8,param_3,puVar3,param_2);
  return (undefined8 *)(*plVar2 + 0x28);
}




// Function: unclassified_proc_180241bc0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180241bc0. Inferred rename for mod_0029 function.
/* unclassified_proc_180241bc0 @ 0x180241bc0 */

undefined8 *
unclassified_proc_180241bc0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
LAB_180241c2f:
      uVar5 = 0;
      goto LAB_180241c32;
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (((int)param_4[4] < *param_5) && (*param_5 < (int)plVar3[4])) {
      if (*param_4 == 0) goto LAB_180241c2f;
      uVar5 = 1;
      param_4 = plVar3;
LAB_180241c32:
      if (param_4 != (longlong *)0x0) {
        set_struct_field_20_180241ea0(param_1,param_2,param_4,uVar5,param_5);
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
      goto LAB_180241c93;
    }
    iVar2 = *param_5;
  }
  else {
LAB_180241c93:
    iVar2 = *param_5;
    if (iVar2 <= (int)plVar4[4]) goto LAB_180241d18;
  }
  if ((plVar3 == param_1) || (iVar2 < (int)plVar3[4])) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  *(int *)(plVar4 + 4) = *param_5;
  plVar4[5] = 0;
  plVar4[6] = 0;
  plVar4[7] = 0;
  *(undefined4 *)(plVar4 + 8) = 3;
  FUN_1807727b0(plVar4,plVar3,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
LAB_180241d18:
  *param_2 = plVar4;
  return param_2;
}




// Function: unclassified_proc_180241d30
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180241d30. Inferred rename for mod_0029 function.
/* unclassified_proc_180241d30 @ 0x180241d30 */

void unclassified_proc_180241d30(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  lVar8 = (longlong)puVar9 - (longlong)puVar4 >> 5;
  puVar3 = (undefined8 *)0x0;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) goto LAB_180241da1;
  }
  puVar3 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar9 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
LAB_180241da1:
  puVar6 = puVar3;
  if (puVar4 != puVar9) {
    lVar5 = (longlong)puVar3 - (longlong)puVar4;
    puVar4 = puVar4 + 2;
    do {
      *puVar6 = puVar4[-2];
      *(undefined4 *)(lVar5 + -8 + (longlong)puVar4) = *(undefined4 *)(puVar4 + -1);
      *(undefined8 *)(lVar5 + (longlong)puVar4) = *puVar4;
      *puVar4 = 0;
      *(undefined8 *)(lVar5 + 8 + (longlong)puVar4) = puVar4[1];
      puVar6 = puVar6 + 4;
      puVar1 = puVar4 + 2;
      puVar4 = puVar4 + 4;
    } while (puVar1 != puVar9);
  }
  *puVar6 = *param_2;
  *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param_2 + 1);
  plVar2 = (longlong *)param_2[2];
  puVar6[2] = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  puVar6[3] = param_2[3];
  lVar5 = param_1[1];
  lVar7 = *param_1;
  if (lVar7 != lVar5) {
    do {
      if (*(longlong **)(lVar7 + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar7 + 0x10) + 0x38))();
      }
      lVar7 = lVar7 + 0x20;
    } while (lVar7 != lVar5);
    lVar7 = *param_1;
  }
  if (lVar7 != 0) {
    FUN_18074b280(lVar7);
  }
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)(puVar6 + 4);
  param_1[2] = (longlong)(puVar3 + lVar8 * 4);
  return;
}




// Function: set_struct_field_20_180241ea0
// Purpose: derived from structural pattern
// Description: Address 0x180241ea0. Inferred rename for mod_0029 function.
/* set_struct_field_20_180241ea0 @ 0x180241ea0 */

longlong *
set_struct_field_20_180241ea0(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,int *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((char)param_4 == '\0') && (param_3 != param_1)) && (*(int *)(param_3 + 0x20) <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(int *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 3;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




// Function: entity_scripts_parse_180241f70
// Purpose: derived from primary external callee
// Description: Address 0x180241f70. Inferred rename for mod_0029 function.
/* entity_scripts_parse_180241f70 @ 0x180241f70 */

void entity_scripts_parse_180241f70(uint param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_40;
  longlong *local_30;
  undefined8 local_28;
  undefined2 local_20;
  
  for (; (int)param_1 < param_2; param_1 = param_1 + 1) {
    lVar1 = (ulonglong)(param_1 >> 0xc) * 8;
    plVar2 = *(longlong **)
              (*(longlong *)(*param_3 + 8 + lVar1) + (ulonglong)(param_1 & 0xfff) * 0x30);
    local_58[0] = 0xf;
    local_54 = 0xffffffff;
    local_50 = 0;
    local_48 = 0;
    local_30 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    local_28 = 0;
    local_20 = 1;
    *(byte *)((longlong)plVar2 + 0x311) = *(byte *)((longlong)plVar2 + 0x311) | 1;
    local_40 = 0;
    entity_scripts_parse(local_58,*(undefined8 *)
                            (*(longlong *)(*param_3 + 8 + lVar1) + 8 +
                            (ulonglong)(param_1 & 0xfff) * 0x30));
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return;
}




// Function: unclassified_proc_1802420b0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802420b0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802420b0 @ 0x1802420b0 */

void unclassified_proc_1802420b0(int param_1,int param_2,longlong *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined8 local_40;
  undefined1 local_38;
  undefined8 local_30;
  longlong *local_20;
  undefined8 local_18;
  undefined2 local_10;
  
  uVar4 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)*param_3;
  lVar2 = (longlong)param_1;
  if (lVar2 < param_2) {
    lVar3 = lVar2 << 5;
    lVar2 = param_2 - lVar2;
    do {
      local_20 = *(longlong **)(lVar3 + 0x10 + *(longlong *)*puVar1);
      local_48[0] = 0xf;
      local_44 = 0xffffffff;
      local_40 = 0;
      local_38 = 0;
      if (local_20 != (longlong *)0x0) {
        (**(code **)(*local_20 + 0x28))();
      }
      local_18 = 0;
      local_10 = 1;
      *(byte *)((longlong)local_20 + 0x311) = *(byte *)((longlong)local_20 + 0x311) | 1;
      local_30 = 0;
      FUN_180446ab0(local_48,*(undefined8 *)(*(longlong *)*puVar1 + lVar3),puVar1[1],
                    *(undefined8 *)(*(longlong *)*puVar1 + 0x18 + lVar3),0,puVar1[2],uVar4);
      if (local_20 != (longlong *)0x0) {
        (**(code **)(*local_20 + 0x38))();
      }
      lVar3 = lVar3 + 0x20;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return;
}




// Function: unclassified_proc_1802421b0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802421b0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802421b0 @ 0x1802421b0 */

TypeDescriptor * unclassified_proc_1802421b0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_3b2bcb854fb0b0b8379a4f42c559f239>::RTTI_Type_Descriptor;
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




// Function: expand_base_path
// Purpose: derived from primary external callee
// Description: Address 0x180242290. Inferred rename for mod_0029 function.
/* expand_base_path @ 0x180242290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void expand_base_path(undefined8 param_1,char *param_2)

{
  longlong lVar1;
  char *_Src;
  undefined1 auStackY_838 [32];
  basic_ios<char,std::char_traits<char>_> *local_7f8;
  undefined **ppuStack_7f0;
  undefined8 local_7e8;
  int iStack_7dc;
  undefined *local_7d8;
  basic_streambuf<char,std::char_traits<char>_> local_7d0 [8];
  basic_ostream<char,std::char_traits<char>_> local_7c8 [152];
  basic_ios<char,std::char_traits<char>_> local_730 [104];
  undefined1 local_6c8 [16];
  undefined **local_6b8;
  char *local_6b0;
  undefined4 local_6a8;
  char local_6a0 [264];
  undefined **local_598;
  LPCSTR local_590;
  undefined4 local_588;
  CHAR local_580 [264];
  undefined **local_478 [68];
  WCHAR local_258 [280];
  ulonglong local_28;
  
  local_7e8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_838;
  local_6b8 = rglConstString<256>::vftable;
  local_6b0 = local_6a0;
  local_6a8 = 0;
  local_6a0[0] = '\0';
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_6a8 = (undefined4)lVar1;
    strcpy_s(local_6a0,0x100,param_2);
  }
  lVar1 = path_expand_base(local_478,&local_6b8);
  local_598 = rglConstString<256>::vftable;
  local_590 = local_580;
  local_580[0] = '\0';
  local_588 = *(undefined4 *)(lVar1 + 0x10);
  _Src = "";
  if (*(char **)(lVar1 + 8) != (char *)0x0) {
    _Src = *(char **)(lVar1 + 8);
  }
  strcpy_s(local_580,0x100,_Src);
  local_478[0] = rglString_base::vftable;
  local_6b8 = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_590,-1,local_258,0x118);
  local_7d8 = &DAT_180ae3a80;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>(local_730);
  std::basic_ostream<char,std::char_traits<char>_>::basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)&local_7d8,local_7d0,false);
  *(undefined ***)(local_7d0 + (longlong)*(int *)(local_7d8 + 4) + -8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_7dc + (longlong)*(int *)(local_7d8 + 4)) =
       *(int *)(local_7d8 + 4) + -0xa8;
  basic_filebuf_ctor(local_7d0);
  lVar1 = basic_filebuf_open_wide(local_7d0,local_258);
  if (lVar1 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_7d0 + (longlong)*(int *)(local_7d8 + 4) + -8),2,false);
  }
  ppuStack_7f0 = &local_7d8;
  local_7f8 = (basic_ios<char,std::char_traits<char>_> *)0x0;
  xml_node_serialize(local_6c8,&local_7f8,param_1,0);
  lVar1 = basic_filebuf_close(local_7d0);
  if (lVar1 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_7d0 + (longlong)*(int *)(local_7d8 + 4) + -8),2,false);
  }
  local_7f8 = local_730;
  *(undefined ***)(local_7d0 + (longlong)*(int *)(local_7d8 + 4) + -8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_7dc + (longlong)*(int *)(local_7d8 + 4)) =
       *(int *)(local_7d8 + 4) + -0xa8;
  basic_filebuf_destructor(local_7d0);
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            (local_7c8);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_730);
  return;
}




// Function: acquire_producer
// Purpose: derived from primary external callee
// Description: Address 0x180242580. Inferred rename for mod_0029 function.
/* acquire_producer @ 0x180242580 */

undefined8 *
acquire_producer(undefined8 *param_1,longlong param_2,undefined8 param_3,longlong param_4,
             undefined8 param_5)

{
  int *piVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  char *_Src;
  undefined8 *local_res10;
  undefined8 local_res18;
  longlong *local_res20;
  
  *param_1 = rglWorker_thread::vftable;
  local_res10 = param_1 + 2;
  *local_res10 = rglString_base::vftable;
  lVar6 = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *local_res10 = rglConstString<16>::vftable;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[0xc] = param_4;
  param_1[0xd] = 0;
  local_res18 = param_3;
  lVar5 = producer_acquire(param_4,1,&local_res10,param_4,0xfffffffffffffffe);
  if (lVar5 != 0) {
    lVar6 = lVar5 + 8;
  }
  param_1[0xe] = lVar6;
  if (lVar6 != 0) {
    *(undefined8 **)(lVar6 + 0x10) = param_1 + 0xe;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  LOCK();
  piVar1 = (int *)(param_4 + 0x25c);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  *(int *)(param_1 + 0xf) = iVar4;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0xffffffff;
  plVar2 = param_1 + 0x13;
  local_res20 = plVar2;
  memset(plVar2,0,0x58);
  *plVar2 = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 3;
  param_1[0x14] = 8;
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x1d));
  *plVar2 = lVar5;
  plVar3 = (longlong *)(lVar5 + (param_1[0x14] - 1 >> 1) * 8);
  plVar2 = plVar3;
  for (uVar7 = (ulonglong)(plVar3 <= plVar3 + 1); uVar7 != 0; uVar7 = uVar7 - 1) {
    lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x100,*(undefined1 *)(param_1 + 0x1d));
    *plVar2 = lVar5;
    plVar2 = plVar2 + 1;
  }
  param_1[0x18] = plVar3;
  lVar5 = *plVar3;
  param_1[0x16] = lVar5;
  param_1[0x17] = lVar5 + 0x100;
  param_1[0x15] = param_1[0x16];
  param_1[0x1c] = plVar3;
  lVar5 = *plVar3;
  param_1[0x1a] = lVar5;
  param_1[0x1b] = lVar5 + 0x100;
  param_1[0x19] = param_1[0x1a];
  local_res20 = param_1 + 0x1e;
  _Mtx_init_in_situ(local_res20,2);
  local_res20 = param_1 + 0x2a;
  _Cnd_init_in_situ(local_res20);
  _Mtx_init_in_situ(param_1 + 0x33,2);
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = param_5;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[3],0x10,_Src);
  param_1[0x29] = local_res18;
  LOCK();
  *(undefined4 *)(param_1 + 0x28) = 0;
  UNLOCK();
  param_1[10] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[8] = 0;
  return param_1;
}




// Function: release_resource
// Purpose: derived from structural pattern
// Description: Address 0x180242810. Inferred rename for mod_0029 function.
/* release_resource @ 0x180242810 */

void * release_resource(void *param_1,ulonglong param_2)

{
  terminate_180242b60();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: unclassified_proc_180242850
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180242850. Inferred rename for mod_0029 function.
/* unclassified_proc_180242850 @ 0x180242850 */

void unclassified_proc_180242850(void)

{
  unclassified_proc_180243a50();
  return;
}




// Function: unclassified_proc_180242870
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180242870. Inferred rename for mod_0029 function.
/* unclassified_proc_180242870 @ 0x180242870 */

void unclassified_proc_180242870(void)

{
  unclassified_proc_180243a50();
  return;
}




// Function: unclassified_proc_180242890
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180242890. Inferred rename for mod_0029 function.
/* unclassified_proc_180242890 @ 0x180242890 */

void unclassified_proc_180242890(void)

{
  unclassified_proc_180243a50();
  return;
}




// Function: acquire_producer_1802428b0
// Purpose: derived from primary external callee
// Description: Address 0x1802428b0. Inferred rename for mod_0029 function.
/* acquire_producer_1802428b0 @ 0x1802428b0 */

undefined8 *
acquire_producer_1802428b0(undefined8 *param_1,longlong param_2,undefined8 param_3,int param_4,longlong param_5,
             longlong *param_6,undefined8 param_7)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  char *_Src;
  
  lVar7 = param_5;
  *param_1 = rglWorker_thread::vftable;
  param_1[2] = rglString_base::vftable;
  lVar6 = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglConstString<16>::vftable;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[0xc] = param_5;
  param_1[0xd] = param_6;
  lVar5 = producer_acquire(param_5,1,&param_5,param_4,0xfffffffffffffffe);
  if (lVar5 != 0) {
    lVar6 = lVar5 + 8;
  }
  param_1[0xe] = lVar6;
  if (lVar6 != 0) {
    *(undefined8 **)(lVar6 + 0x10) = param_1 + 0xe;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  LOCK();
  piVar1 = (int *)(lVar7 + 0x25c);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  *(int *)(param_1 + 0xf) = iVar3;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0xffffffff;
  plVar4 = param_1 + 0x13;
  param_6 = plVar4;
  memset(plVar4,0,0x58);
  *plVar4 = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 3;
  param_1[0x14] = 8;
  lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x1d));
  *plVar4 = lVar7;
  plVar2 = (longlong *)(lVar7 + (param_1[0x14] - 1 >> 1) * 8);
  plVar4 = plVar2;
  for (uVar8 = (ulonglong)(plVar2 <= plVar2 + 1); uVar8 != 0; uVar8 = uVar8 - 1) {
    lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x100,*(undefined1 *)(param_1 + 0x1d));
    *plVar4 = lVar7;
    plVar4 = plVar4 + 1;
  }
  param_1[0x18] = plVar2;
  lVar7 = *plVar2;
  param_1[0x16] = lVar7;
  param_1[0x17] = lVar7 + 0x100;
  param_1[0x15] = param_1[0x16];
  param_1[0x1c] = plVar2;
  lVar7 = *plVar2;
  param_1[0x1a] = lVar7;
  param_1[0x1b] = lVar7 + 0x100;
  param_1[0x19] = param_1[0x1a];
  param_6 = param_1 + 0x1e;
  _Mtx_init_in_situ(param_6,2);
  param_6 = param_1 + 0x2a;
  _Cnd_init_in_situ(param_6);
  _Mtx_init_in_situ(param_1 + 0x33,2);
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x3e] = param_7;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[3],0x10,_Src);
  param_1[0x29] = param_3;
  LOCK();
  *(undefined4 *)(param_1 + 0x28) = 0;
  UNLOCK();
  param_1[10] = (longlong)param_4;
  param_1[8] = 0;
  return param_1;
}




// Function: terminate_180242b60
// Purpose: derived from primary external callee
// Description: Address 0x180242b60. Inferred rename for mod_0029 function.
/* terminate_180242b60 @ 0x180242b60 */

void terminate_180242b60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *param_1 = rglWorker_thread::vftable;
  cVar1 = dequeue_dispatch_consumer_180243080(param_1,1,param_3,param_4,0xfffffffffffffffe);
  while (cVar1 != '\0') {
    cVar1 = dequeue_dispatch_consumer_180243080(param_1,1,param_3,param_4,uVar2);
  }
  if (param_1[1] != 0) {
    if (*(int *)(param_1[1] + 8) != 0) {
                    /* WARNING: Subroutine does not return */
      terminate();
    }
    FUN_18074b280();
  }
  param_1[1] = 0;
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ(param_1 + 0x2a);
  _Mtx_destroy_in_situ();
  unclassified_proc_180243a50();
  if (param_1[0xe] != 0) {
    *(undefined8 *)(param_1[0xe] + 0x10) = 0;
    *(undefined1 *)(param_1[0xe] + 8) = 1;
  }
  param_1[2] = rglString_base::vftable;
  return;
}




// Function: concurrent_task_set_state_180242c50
// Purpose: derived from primary external callee
// Description: Address 0x180242c50. Inferred rename for mod_0029 function.
/* concurrent_task_set_state_180242c50 @ 0x180242c50 */

void concurrent_task_set_state_180242c50(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined **local_40;
  undefined8 local_38;
  undefined8 local_30;
  char local_28;
  longlong *local_20;
  
  *(undefined1 *)(param_1 + 0x58) = 1;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x10,8,3,0xfffffffffffffffe);
  plVar4 = (longlong *)FUN_1809dc4f8(0x10);
  *plVar4 = param_1;
  plVar4[1] = (longlong)&LAB_180243bc8;
  cnd_init(&local_40);
  local_40 = std::
             _LaunchPad<std::unique_ptr<std::tuple<void_(__cdecl_rglWorker_thread::*)(void)___ptr64,rglWorker_thread*___ptr64>,std::default_delete<std::tuple<void_(__cdecl_rglWorker_thread::*)(void)___ptr64,rglWorker_thread*___ptr64>_>_>_>
             ::vftable;
  local_20 = plVar4;
  iVar1 = _Thrd_start(uVar3,cnd_do_broadcast_at_thread_exit_180243da0,&local_40);
  iVar2 = 1;
  if (iVar1 != 4) {
    iVar2 = iVar1;
  }
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  while (local_28 == '\0') {
    iVar2 = _Cnd_wait(local_38,local_30);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  if (local_20 != (longlong *)0x0) {
    free(local_20);
  }
  iVar2 = _Mtx_unlock(local_30);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  _Mtx_destroy(local_30);
  _Cnd_destroy(local_38);
  *(undefined8 *)(param_1 + 8) = uVar3;
  concurrent_task_set_state(param_1 + 0x150,0);
  return;
}




// Function: signal_task_cancel
// Purpose: derived from primary external callee
// Description: Address 0x180242dc0. Inferred rename for mod_0029 function.
/* signal_task_cancel @ 0x180242dc0 */

void signal_task_cancel(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  BOOL BVar3;
  
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  task_ring_push_back(param_1 + 0x98,param_2);
  LOCK();
  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  UNLOCK();
  puVar1 = *(undefined8 **)(param_1 + 0x1f0);
  do {
    BVar3 = ReleaseSemaphore((HANDLE)*puVar1,1,(LPLONG)0x0);
  } while (BVar3 == 0);
  concurrent_task_signal_cancel(param_1 + 0x150);
  iVar2 = _Mtx_unlock(param_1 + 0xf0);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: setthreadpriority
// Purpose: derived from primary external callee
// Description: Address 0x180242e90. Inferred rename for mod_0029 function.
/* setthreadpriority @ 0x180242e90 */

void setthreadpriority(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  DWORD DVar2;
  undefined4 uVar3;
  HANDLE pvVar4;
  int nPriority;
  undefined8 uVar5;
  undefined **local_30;
  longlong local_28;
  undefined4 local_18;
  
  uVar5 = 0xfffffffffffffffe;
  pvVar4 = GetCurrentThread();
  param_1[8] = (longlong)pvVar4;
  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xc) =
       (int)param_1[10];
  FUN_180722d50(&local_30,param_1 + 2,param_3,param_4,uVar5);
  FUN_18071f1b0(param_1[8],&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  local_28 = 0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  lVar1 = param_1[0x29];
  if ((lVar1 == 0) || (lVar1 == 1)) {
    nPriority = 2;
  }
  else if ((lVar1 == 5) || (1 < lVar1 - 3U)) {
    nPriority = 0;
  }
  else {
    nPriority = -2;
  }
  SetThreadPriority((HANDLE)param_1[8],nPriority);
  DVar2 = GetThreadId((HANDLE)param_1[8]);
  *(DWORD *)(param_1 + 7) = DVar2;
  uVar3 = _Thrd_id();
  *(undefined4 *)(param_1 + 9) = uVar3;
                    /* WARNING: Could not recover jumptable at 0x000180242f77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}




// Function: unclassified_proc_180242f80
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180242f80. Inferred rename for mod_0029 function.
/* unclassified_proc_180242f80 @ 0x180242f80 */

void unclassified_proc_180242f80(longlong *param_1)

{
  char cVar1;
  
  cVar1 = (char)param_1[0xb];
  while (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x20))(param_1,1);
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x18))(param_1);
    }
    cVar1 = (char)param_1[0xb];
  }
  return;
}




// Function: dequeue_dispatch_consumer
// Purpose: derived from primary external callee
// Description: Address 0x180242fc0. Inferred rename for mod_0029 function.
/* dequeue_dispatch_consumer @ 0x180242fc0 */

undefined8 dequeue_dispatch_consumer(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  char cVar2;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  local_res8 = (longlong *)0x0;
  WaitForSingleObject((HANDLE)**(undefined8 **)(param_1 + 0x1f0),1);
  cVar2 = consumer_dequeue_dispatch(*(undefined8 *)(param_1 + 0x60),param_1 + 0x78,&local_res8,param_4,uVar3);
  plVar1 = local_res8;
  uVar3 = DAT_180d8dce8;
  if (cVar2 != '\0') {
    if (((ulonglong)local_res8[4] >> (*(ulonglong *)(param_1 + 0x50) & 0x3f) & 1) != 0) {
      (**(code **)(*local_res8 + 0x68))(local_res8);
      (**(code **)(*plVar1 + 0x78))(plVar1);
      uVar3 = 1;
      goto LAB_18024304e;
    }
    local_res18 = &local_res10;
    local_res10 = local_res8;
    (**(code **)(*local_res8 + 0x28))();
    thread_pool_submit_task(uVar3,&local_res10);
  }
  uVar3 = 0;
LAB_18024304e:
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return uVar3;
}




// Function: dequeue_dispatch_consumer_180243080
// Purpose: derived from primary external callee
// Description: Address 0x180243080. Inferred rename for mod_0029 function.
/* dequeue_dispatch_consumer_180243080 @ 0x180243080 */

undefined8 dequeue_dispatch_consumer_180243080(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong ****pppplVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  longlong ***local_res18;
  longlong ***local_res20;
  undefined1 auStack_68 [32];
  longlong ***local_48;
  longlong ***local_40;
  undefined8 local_38;
  longlong local_30;
  undefined1 local_28;
  
  puVar7 = auStack_68;
  local_38 = 0xfffffffffffffffe;
  local_res18 = (longlong ***)0x0;
  if ((param_2 == '\0') || (*(int *)(param_1 + 0x140) < 1)) {
    pppplVar6 = (longlong ****)0x0;
    cVar3 = dequeue_from_producer_180243320();
    if (cVar3 != '\0') {
      uVar8 = 1;
      goto LAB_180243242;
    }
    cVar3 = consumer_dequeue_dispatch(*(undefined8 *)(param_1 + 0x60),param_1 + 0x78,&local_res18);
    pppplVar6 = (longlong ****)local_res18;
    uVar8 = DAT_180d8dce8;
    if (cVar3 != '\0') {
      if (((ulonglong)local_res18[4] >> (*(ulonglong *)(param_1 + 0x50) & 0x3f) & 1) != 0) {
        (*(code *)(*local_res18)[0xd])(local_res18);
        (*(code *)(*pppplVar6)[0xf])(pppplVar6);
        uVar8 = 1;
        goto LAB_180243242;
      }
      local_res20 = (longlong ***)&local_48;
      local_48 = local_res18;
      (*(code *)(*local_res18)[5])();
      goto LAB_180243237;
    }
  }
  else {
    lVar1 = param_1 + 0xf0;
    local_28 = 0;
    local_30 = lVar1;
    iVar4 = _Mtx_lock(lVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    local_28 = 1;
    pppplVar6 = (longlong ****)local_res18;
    if ((*(longlong *)(param_1 + 200) - *(longlong *)(param_1 + 0xd0) >> 3) +
        ((*(longlong *)(param_1 + 0xe0) - *(longlong *)(param_1 + 0xc0) >> 3) + -1) * 0x20 +
        (*(longlong *)(param_1 + 0xb8) - (longlong)*(longlong **)(param_1 + 0xa8) >> 3) != 0) {
      pppplVar6 = (longlong ****)**(longlong **)(param_1 + 0xa8);
      if (pppplVar6 != (longlong ****)0x0) {
        local_40 = (longlong ***)pppplVar6;
        (*(code *)(*pppplVar6)[5])(pppplVar6);
      }
      local_40 = (longlong ***)0x0;
      plVar5 = *(longlong **)(param_1 + 0xa8);
      local_res18 = (longlong ***)pppplVar6;
      if (plVar5 + 1 == *(longlong **)(param_1 + 0xb8)) {
        if ((longlong *)*plVar5 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar5 + 0x38))();
        }
        if (*(longlong *)(param_1 + 0xb0) != 0) {
          FUN_18074b280();
        }
        plVar5 = (longlong *)(*(longlong *)(param_1 + 0xc0) + 8);
        *(longlong **)(param_1 + 0xc0) = plVar5;
        lVar2 = *plVar5;
        *(longlong *)(param_1 + 0xb0) = lVar2;
        *(longlong *)(param_1 + 0xb8) = lVar2 + 0x100;
        *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0xb0);
      }
      else {
        *(longlong **)(param_1 + 0xa8) = plVar5 + 1;
        if ((longlong *)*plVar5 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar5 + 0x38))();
        }
      }
    }
    iVar4 = _Mtx_unlock(lVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    uVar8 = DAT_180d8dce8;
    if (pppplVar6 != (longlong ****)0x0) {
      if (((ulonglong)pppplVar6[4] >> (*(ulonglong *)(param_1 + 0x50) & 0x3f) & 1) != 0) {
        (*(code *)(*pppplVar6)[0xd])(pppplVar6);
        (*(code *)(*pppplVar6)[0xf])(pppplVar6);
        LOCK();
        *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
        UNLOCK();
        uVar8 = 1;
        pppplVar6 = (longlong ****)local_res18;
        goto LAB_180243242;
      }
      local_40 = (longlong ***)&local_res20;
      local_res20 = (longlong ***)pppplVar6;
      (*(code *)(*pppplVar6)[5])();
      puVar7 = (undefined1 *)register0x00000020;
LAB_180243237:
      thread_pool_submit_task(uVar8,puVar7 + 0x20);
    }
  }
  uVar8 = 0;
LAB_180243242:
  if (pppplVar6 != (longlong ****)0x0) {
    (*(code *)(*pppplVar6)[7])(pppplVar6);
  }
  return uVar8;
}




// Function: dequeue_from_producer_180243320
// Purpose: derived from primary external callee
// Description: Address 0x180243320. Inferred rename for mod_0029 function.
/* dequeue_from_producer_180243320 @ 0x180243320 */

ulonglong dequeue_from_producer_180243320(longlong param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  bool bVar7;
  char cVar8;
  ulonglong in_RAX;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  
  if (*(longlong *)(param_1 + 0x148) == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  plVar17 = (longlong *)0x0;
  local_res8 = (longlong *)0x0;
  puVar4 = *(undefined8 **)(param_1 + 0x68);
  plVar10 = plVar17;
  plVar6 = local_res18;
  if (puVar4 != (undefined8 *)0x0) {
    plVar10 = (longlong *)*puVar4;
    plVar12 = plVar17;
    plVar14 = plVar17;
    plVar15 = plVar17;
    do {
      plVar9 = (longlong *)0x0;
      plVar13 = plVar12;
      plVar16 = plVar15;
      if (plVar10 == (longlong *)0x0) break;
      plVar9 = (longlong *)(plVar10[4] - plVar10[5]);
      if ((ulonglong)(plVar10[5] - plVar10[4]) < 0x8000000000000001) {
        plVar9 = plVar17;
      }
      if ((plVar9 != (longlong *)0x0) &&
         (plVar14 = (longlong *)((longlong)plVar14 + 1), plVar13 = plVar9, plVar16 = plVar10,
         plVar9 <= plVar12)) {
        plVar13 = plVar12;
        plVar16 = plVar15;
      }
      plVar12 = plVar10 + 1;
      plVar10 = (longlong *)(*plVar12 + -8);
      if (*plVar12 == 0) {
        plVar10 = plVar17;
      }
      plVar9 = plVar10;
      plVar12 = plVar13;
      plVar15 = plVar16;
    } while (plVar14 < (longlong *)0x3);
    plVar10 = local_res8;
    if (plVar14 != (longlong *)0x0) {
      cVar8 = dequeue_from_producer(plVar16,&local_res8,plVar9,plVar13,0xfffffffffffffffe);
      plVar10 = local_res8;
      if (cVar8 != '\0') {
LAB_1802435e7:
        (**(code **)(*plVar10 + 0x68))(plVar10);
        (**(code **)(*plVar10 + 0x78))(plVar10);
        uVar11 = 1;
        goto LAB_180243606;
      }
      plVar12 = (longlong *)*puVar4;
      plVar14 = local_res8;
      plVar6 = local_res18;
      while (local_res18 = plVar14, local_res8 = local_res18, plVar12 != (longlong *)0x0) {
        if (plVar12 != plVar16) {
          lVar5 = plVar12[7];
          if ((char)plVar12[9] == '\0') {
            if ((ulonglong)((plVar12[6] - lVar5) - plVar12[4]) < 0x8000000000000001)
            goto LAB_1802435bd;
            LOCK();
            plVar10 = plVar12 + 6;
            lVar2 = *plVar10;
            *plVar10 = *plVar10 + 1;
            UNLOCK();
            if ((ulonglong)((lVar2 - plVar12[4]) - lVar5) < 0x8000000000000001) goto LAB_1802435b2;
            LOCK();
            puVar1 = (ulonglong *)(plVar12 + 5);
            uVar11 = *puVar1;
            *puVar1 = *puVar1 + 1;
            UNLOCK();
            plVar10 = (longlong *)plVar12[0xc];
            lVar5 = *(longlong *)
                     (plVar10[3] +
                     (plVar10[1] +
                      ((uVar11 & 0xffffffffffffffe0) - **(longlong **)(plVar10[3] + plVar10[1] * 8)
                      >> 5) & *plVar10 - 1U) * 8);
            lVar2 = *(longlong *)(lVar5 + 8);
            plVar10 = (longlong *)(lVar2 + (ulonglong)((uint)uVar11 & 0x1f) * 8);
            local_res8 = (longlong *)*plVar10;
            *plVar10 = 0;
            if (local_res18 != (longlong *)0x0) {
              (**(code **)(*local_res18 + 0x38))();
            }
            if ((longlong *)*plVar10 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar10 + 0x38))();
            }
            LOCK();
            plVar10 = (longlong *)(lVar2 + 0x108);
            lVar3 = *plVar10;
            *plVar10 = *plVar10 + 1;
            UNLOCK();
            if (lVar3 == 0x1f) {
              *(undefined8 *)(lVar5 + 8) = 0;
              block_pool_release(plVar12[10],lVar2);
            }
            bVar7 = true;
            plVar10 = local_res8;
          }
          else {
            if (0x8000000000000000 < (ulonglong)((plVar12[6] - lVar5) - plVar12[4])) {
              LOCK();
              plVar10 = plVar12 + 6;
              lVar2 = *plVar10;
              *plVar10 = *plVar10 + 1;
              UNLOCK();
              if (0x8000000000000000 < (ulonglong)((lVar2 - plVar12[4]) - lVar5)) {
                LOCK();
                puVar1 = (ulonglong *)(plVar12 + 5);
                uVar11 = *puVar1;
                *puVar1 = *puVar1 + 1;
                UNLOCK();
                plVar10 = (longlong *)plVar12[0xb];
                lVar5 = *(longlong *)
                         (plVar10[2] + 8 +
                         (((uVar11 & 0xffffffffffffffe0) -
                           *(longlong *)(plVar10[2] + plVar10[1] * 0x10) >> 5) + plVar10[1] &
                         *plVar10 - 1U) * 0x10);
                uVar11 = (ulonglong)((uint)uVar11 & 0x1f);
                plVar10 = *(longlong **)(lVar5 + uVar11 * 8);
                *(undefined8 *)(lVar5 + uVar11 * 8) = 0;
                local_res8 = plVar10;
                local_res10 = local_res18;
                if (local_res18 != (longlong *)0x0) {
                  lVar2 = *local_res18;
                  local_res18 = plVar6;
                  (**(code **)(lVar2 + 0x38))();
                  plVar6 = local_res18;
                }
                local_res18 = plVar6;
                plVar6 = *(longlong **)(lVar5 + uVar11 * 8);
                if (plVar6 != (longlong *)0x0) {
                  (**(code **)(*plVar6 + 0x38))();
                }
                *(undefined1 *)((lVar5 - uVar11) + 0x12f) = 1;
                bVar7 = true;
                goto LAB_1802435c4;
              }
LAB_1802435b2:
              LOCK();
              plVar12[7] = plVar12[7] + 1;
              UNLOCK();
            }
LAB_1802435bd:
            bVar7 = false;
            plVar10 = local_res18;
            local_res18 = plVar6;
          }
LAB_1802435c4:
          plVar6 = local_res18;
          if (bVar7) goto LAB_1802435e7;
        }
        local_res18 = plVar6;
        plVar15 = plVar12 + 1;
        plVar12 = (longlong *)(*plVar15 + -8);
        plVar14 = local_res8;
        plVar6 = local_res18;
        if (*plVar15 == 0) {
          plVar12 = plVar17;
          plVar14 = local_res8;
        }
      }
    }
  }
  local_res18 = plVar6;
  uVar11 = 0;
LAB_180243606:
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0x38))(plVar10);
  }
  return uVar11;
}




// Function: concurrent_task_base_init_180243630
// Purpose: derived from primary external callee
// Description: Address 0x180243630. Inferred rename for mod_0029 function.
/* concurrent_task_base_init_180243630 @ 0x180243630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void concurrent_task_base_init_180243630(undefined8 *param_1)

{
  code *pcVar1;
  longlong *plVar2;
  undefined1 auStack_f8 [32];
  longlong *local_d8;
  longlong **local_d0;
  undefined8 local_c8;
  longlong *local_c0;
  longlong local_b8 [9];
  longlong local_70 [10];
  undefined1 local_20;
  ulonglong local_18;
  
  local_c8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = local_b8;
  _Cnd_init_in_situ(local_b8);
  local_d8 = local_70;
  _Mtx_init_in_situ(local_70,2);
  local_20 = 0;
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3);
  local_d8 = plVar2;
  concurrent_task_base_init(plVar2);
  *plVar2 = (longlong)rglWorker_thread_block_task::vftable;
  plVar2[0x19] = (longlong)local_b8;
  local_c0 = plVar2;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  pcVar1 = *(code **)*param_1;
  local_d0 = &local_d8;
  local_d8 = plVar2;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  (*pcVar1)(param_1,&local_d8);
  event_wait_reset(local_b8);
  (**(code **)(*plVar2 + 0x38))(plVar2);
  local_d0 = (longlong **)local_70;
  _Mtx_destroy_in_situ(local_70);
  local_d0 = (longlong **)local_b8;
  _Cnd_destroy_in_situ(local_b8);
  return;
}




// Function: dequeue_dispatch_consumer_180243790
// Purpose: derived from primary external callee
// Description: Address 0x180243790. Inferred rename for mod_0029 function.
/* dequeue_dispatch_consumer_180243790 @ 0x180243790 */

undefined8 dequeue_dispatch_consumer_180243790(longlong param_1,char param_2)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *local_res18;
  longlong *local_res20;
  
  local_res18 = (longlong *)0x0;
  if (param_2 == '\0') {
    cVar1 = consumer_dequeue_dispatch(*(undefined8 *)(param_1 + 0x60),param_1 + 0x78,&local_res18);
    plVar3 = local_res18;
    uVar6 = DAT_180d8dce8;
    if (cVar1 != '\0') {
      if (((ulonglong)local_res18[4] >> (*(ulonglong *)(param_1 + 0x50) & 0x3f) & 1) != 0) {
        (**(code **)(*local_res18 + 0x68))(local_res18);
        (**(code **)(*plVar3 + 0x78))(plVar3);
        uVar6 = 1;
        goto LAB_180243a24;
      }
      local_res20 = local_res18;
      (**(code **)(*local_res18 + 0x28))();
      thread_pool_submit_task(uVar6,&local_res20);
    }
  }
  else {
    plVar3 = local_res18;
    if (0 < *(int *)(param_1 + 0x140)) {
      iVar2 = _Mtx_lock(param_1 + 0xf0);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
      plVar4 = local_res18;
      if ((*(longlong *)(param_1 + 200) - *(longlong *)(param_1 + 0xd0) >> 3) +
          ((*(longlong *)(param_1 + 0xe0) - *(longlong *)(param_1 + 0xc0) >> 3) + -1) * 0x20 +
          (*(longlong *)(param_1 + 0xb8) - (longlong)*(longlong **)(param_1 + 0xa8) >> 3) != 0) {
        plVar4 = (longlong *)**(longlong **)(param_1 + 0xa8);
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x28))(plVar4);
        }
        plVar3 = *(longlong **)(param_1 + 0xa8);
        local_res18 = plVar4;
        if (plVar3 + 1 == *(longlong **)(param_1 + 0xb8)) {
          if ((longlong *)*plVar3 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar3 + 0x38))();
          }
          if (*(longlong *)(param_1 + 0xb0) != 0) {
            FUN_18074b280();
          }
          plVar3 = (longlong *)(*(longlong *)(param_1 + 0xc0) + 8);
          *(longlong **)(param_1 + 0xc0) = plVar3;
          lVar5 = *plVar3;
          *(longlong *)(param_1 + 0xb0) = lVar5;
          *(longlong *)(param_1 + 0xb8) = lVar5 + 0x100;
          *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0xb0);
        }
        else {
          *(longlong **)(param_1 + 0xa8) = plVar3 + 1;
          if ((longlong *)*plVar3 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar3 + 0x38))();
          }
        }
      }
      iVar2 = _Mtx_unlock(param_1 + 0xf0);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
      plVar3 = (longlong *)0x0;
      if (plVar4 != (longlong *)0x0) {
        if (plVar4[2] == 0x50525224) {
          (**(code **)(*plVar4 + 0x68))(plVar4);
          (**(code **)(*plVar4 + 0x78))(plVar4);
          LOCK();
          *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
          UNLOCK();
          uVar6 = 1;
          plVar3 = local_res18;
        }
        else {
          lVar5 = DAT_180d91cf8 + 0x20;
          iVar2 = _Mtx_lock(lVar5);
          if (iVar2 != 0) {
            std::_Throw_C_error(iVar2);
          }
          (**(code **)(*plVar4 + 0x68))(plVar4);
          (**(code **)(*plVar4 + 0x78))(plVar4);
          LOCK();
          *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
          UNLOCK();
          iVar2 = _Mtx_unlock(lVar5);
          if (iVar2 != 0) {
            std::_Throw_C_error(iVar2);
          }
          uVar6 = 1;
          plVar3 = local_res18;
        }
        goto LAB_180243a24;
      }
    }
  }
  uVar6 = 0;
LAB_180243a24:
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  return uVar6;
}




// Function: unclassified_proc_180243a50
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180243a50. Inferred rename for mod_0029 function.
/* unclassified_proc_180243a50 @ 0x180243a50 */

void unclassified_proc_180243a50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  
  plVar3 = (longlong *)param_1[2];
  plVar4 = (longlong *)param_1[4];
  puVar5 = (undefined8 *)param_1[5];
  if (plVar3 != (longlong *)param_1[6]) {
    do {
      if ((longlong *)*plVar3 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar3 + 0x38))();
      }
      plVar3 = plVar3 + 1;
      if (plVar3 == plVar4) {
        puVar5 = puVar5 + 1;
        plVar3 = (longlong *)*puVar5;
        plVar4 = plVar3 + 0x20;
      }
    } while (plVar3 != (longlong *)param_1[6]);
  }
  if (*param_1 != 0) {
    lVar1 = param_1[9];
    plVar4 = (longlong *)param_1[5];
    while (plVar4 < (longlong *)(lVar1 + 8)) {
      lVar2 = *plVar4;
      plVar4 = plVar4 + 1;
      if (lVar2 != 0) {
        FUN_18074b280();
      }
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = 0;
  }
  return;
}




// Function: release_resource_180243b20
// Purpose: derived from structural pattern
// Description: Address 0x180243b20. Inferred rename for mod_0029 function.
/* release_resource_180243b20 @ 0x180243b20 */

void release_resource_180243b20(undefined8 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}




// Function: release_resource_180243b40
// Purpose: derived from structural pattern
// Description: Address 0x180243b40. Inferred rename for mod_0029 function.
/* release_resource_180243b40 @ 0x180243b40 */

void release_resource_180243b40(longlong param_1)

{
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    free(*(void **)(param_1 + 0x20));
  }
  unclassified_proc_180243d30(param_1);
  return;
}




// Function: cnd_do_broadcast_at_thread_exit
// Purpose: derived from primary external callee
// Description: Address 0x180243b80. Inferred rename for mod_0029 function.
/* cnd_do_broadcast_at_thread_exit @ 0x180243b80 */

void cnd_do_broadcast_at_thread_exit(longlong param_1)

{
  undefined8 *_Memory;
  
  _Memory = *(undefined8 **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  cnd_signal();
  (*(code *)_Memory[1])(*_Memory);
  _Cnd_do_broadcast_at_thread_exit();
  free(_Memory);
  return;
}




// Function: cnd_init
// Purpose: derived from primary external callee
// Description: Address 0x180243bd0. Inferred rename for mod_0029 function.
/* cnd_init @ 0x180243bd0 */

longlong cnd_init(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  iVar1 = _Cnd_init(param_1 + 8);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  iVar1 = _Mtx_init(param_1 + 0x10,1,param_3,param_4,uVar2);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  iVar1 = _Mtx_lock(*(undefined8 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return param_1;
}




// Function: cnd_signal
// Purpose: derived from primary external callee
// Description: Address 0x180243c70. Inferred rename for mod_0029 function.
/* cnd_signal @ 0x180243c70 */

void cnd_signal(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(*(undefined8 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  *(undefined1 *)(param_1 + 0x18) = 1;
  iVar1 = _Cnd_signal(*(undefined8 *)(param_1 + 8));
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  iVar1 = _Mtx_unlock(*(undefined8 *)(param_1 + 0x10));
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000180243cbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::_Throw_C_error(iVar1);
    return;
  }
  return;
}




// Function: unclassified_proc_180243cd0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180243cd0. Inferred rename for mod_0029 function.
/* unclassified_proc_180243cd0 @ 0x180243cd0 */

void unclassified_proc_180243cd0(char *param_1)

{
  if (*param_1 != '\0') {
    _Cnd_destroy(*(undefined8 *)(param_1 + 8));
  }
  return;
}




// Function: unclassified_proc_180243d00
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180243d00. Inferred rename for mod_0029 function.
/* unclassified_proc_180243d00 @ 0x180243d00 */

void unclassified_proc_180243d00(char *param_1)

{
  if (*param_1 != '\0') {
    _Mtx_destroy(*(undefined8 *)(param_1 + 8));
  }
  return;
}




// Function: unclassified_proc_180243d30
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180243d30. Inferred rename for mod_0029 function.
/* unclassified_proc_180243d30 @ 0x180243d30 */

void unclassified_proc_180243d30(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  iVar3 = _Mtx_unlock(*(undefined8 *)(param_1 + 0x10));
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  _Mtx_destroy(uVar2);
  _Cnd_destroy(uVar1);
  return;
}




// Function: cnd_do_broadcast_at_thread_exit_180243da0
// Purpose: derived from primary external callee
// Description: Address 0x180243da0. Inferred rename for mod_0029 function.
/* cnd_do_broadcast_at_thread_exit_180243da0 @ 0x180243da0 */

undefined8 cnd_do_broadcast_at_thread_exit_180243da0(longlong param_1)

{
  undefined8 *_Memory;
  
  _Memory = *(undefined8 **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  cnd_signal();
  (*(code *)_Memory[1])(*_Memory);
  _Cnd_do_broadcast_at_thread_exit();
  free(_Memory);
  return 0;
}




// Function: signal_task_cancel_180243df0
// Purpose: derived from primary external callee
// Description: Address 0x180243df0. Inferred rename for mod_0029 function.
/* signal_task_cancel_180243df0 @ 0x180243df0 */

void signal_task_cancel_180243df0(longlong param_1)

{
  concurrent_task_signal_cancel(*(undefined8 *)(param_1 + 200));
  return;
}




// Function: throw_cpp_error
// Purpose: derived from primary external callee
// Description: Address 0x180243e00. Inferred rename for mod_0029 function.
/* throw_cpp_error @ 0x180243e00 */

void throw_cpp_error(undefined8 *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(int *)(param_1 + 1) == 0) {
    std::_Throw_Cpp_error(1);
    if (*(int *)(param_1 + 1) == 0) {
      std::_Throw_Cpp_error(1);
    }
  }
  iVar1 = _Thrd_id();
  if (*(int *)(param_1 + 1) == iVar1) {
    std::_Throw_Cpp_error(5);
  }
  local_18 = *(undefined4 *)param_1;
  uStack_14 = *(undefined4 *)((longlong)param_1 + 4);
  uStack_10 = *(undefined4 *)(param_1 + 1);
  uStack_c = *(undefined4 *)((longlong)param_1 + 0xc);
  iVar1 = _Thrd_join(&local_18,0);
  if (iVar1 != 0) {
    std::_Throw_Cpp_error(2);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}




// Function: unclassified_proc_180243e80
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180243e80. Inferred rename for mod_0029 function.
/* unclassified_proc_180243e80 @ 0x180243e80 */

void unclassified_proc_180243e80(longlong *param_1)

{
  if (*param_1 != 0) {
    *(undefined8 *)(*param_1 + 0x10) = 0;
    *(undefined1 *)(*param_1 + 8) = 1;
  }
  return;
}




// Function: unclassified_proc_180243ea0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180243ea0. Inferred rename for mod_0029 function.
/* unclassified_proc_180243ea0 @ 0x180243ea0 */

undefined8 unclassified_proc_180243ea0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180722e70(param_2,param_1 + 8,param_3,param_4,0,0xfffffffffffffffe);
  return param_2;
}




// Function: unclassified_proc_180243ee0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180243ee0. Inferred rename for mod_0029 function.
/* unclassified_proc_180243ee0 @ 0x180243ee0 */

ulonglong unclassified_proc_180243ee0(undefined8 param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  
  puVar1 = *(ulonglong **)
            (*(longlong *)(DAT_180d95ee8 + 0x38) + *(ulonglong *)(DAT_180d95ee8 + 0x40) * 8);
  for (puVar2 = *(ulonglong **)
                 (*(longlong *)(DAT_180d95ee8 + 0x38) +
                 ((param_2[1] ^ *param_2) % (*(ulonglong *)(DAT_180d95ee8 + 0x40) & 0xffffffff)) * 8
                 ); puVar2 != (ulonglong *)0x0; puVar2 = (ulonglong *)puVar2[3]) {
    if ((*param_2 == *puVar2) && (param_2[1] == puVar2[1])) goto LAB_180243f3d;
  }
  puVar2 = (ulonglong *)0x0;
LAB_180243f3d:
  if (puVar2 != (ulonglong *)0x0) {
    return CONCAT71((int7)((ulonglong)puVar2 >> 8),puVar2 != puVar1);
  }
  return (ulonglong)puVar1 & 0xffffffffffffff00;
}




// Function: set_struct_field_c
// Purpose: derived from structural pattern
// Description: Address 0x180243f80. Inferred rename for mod_0029 function.
/* set_struct_field_c @ 0x180243f80 */

undefined4 * set_struct_field_c(undefined4 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  *(undefined ***)(param_1 + 2) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  *(undefined ***)(param_1 + 2) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  *(undefined ***)(param_1 + 10) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  *(undefined ***)(param_1 + 10) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  puVar1 = param_1 + 0x1a;
  *(undefined8 *)(param_1 + 0x20) = 0;
  param_1[0x24] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x1c) = puVar1;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  puVar1 = param_1 + 0x26;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  param_1[0x30] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x28) = puVar1;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  puVar1 = param_1 + 0x34;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  param_1[0x3e] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x36) = puVar1;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  puVar1 = param_1 + 0x40;
  *(undefined8 *)(param_1 + 0x46) = 0;
  param_1[0x4a] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x42) = puVar1;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  puVar1 = param_1 + 0x4c;
  *(undefined8 *)(param_1 + 0x52) = 0;
  param_1[0x56] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x4e) = puVar1;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  uVar2 = DAT_180a6f218;
  *(undefined8 *)(param_1 + 0x12) = DAT_180a6f210;
  *(undefined8 *)(param_1 + 0x14) = uVar2;
  uVar2 = DAT_180a6f218;
  *(undefined8 *)(param_1 + 0x16) = DAT_180a6f210;
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *param_1 = param_3;
  *(undefined8 *)(param_1 + 0x58) = 0;
  param_1[0x5a] = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  return param_1;
}




// Function: unclassified_proc_1802440f0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802440f0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802440f0 @ 0x1802440f0 */

void unclassified_proc_1802440f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  unclassified_proc_18024b600(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: unclassified_proc_180244120
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180244120. Inferred rename for mod_0029 function.
/* unclassified_proc_180244120 @ 0x180244120 */

void unclassified_proc_180244120(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  unclassified_proc_18024b600(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: destroy_physx_callback_tree_180244150
// Purpose: derived from primary external callee
// Description: Address 0x180244150. Inferred rename for mod_0029 function.
/* destroy_physx_callback_tree_180244150 @ 0x180244150 */

void destroy_physx_callback_tree_180244150(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  physx_callback_tree_destroy();
  physx_callback_tree_destroy();
  physx_callback_tree_destroy();
  unclassified_proc_18024b600(param_1 + 0x98,*(undefined8 *)(param_1 + 0xa8),param_3,param_4,uVar1);
  unclassified_proc_18024b600(param_1 + 0x68,*(undefined8 *)(param_1 + 0x78));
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




// Function: resource_get_body_object_warn_180244240
// Purpose: derived from primary external callee
// Description: Address 0x180244240. Inferred rename for mod_0029 function.
/* resource_get_body_object_warn_180244240 @ 0x180244240 */

void resource_get_body_object_warn_180244240(undefined8 param_1,longlong param_2,int *param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 extraout_XMM0_Da;
  longlong *local_res18;
  
  iVar1 = *param_3;
  if (iVar1 == 4) {
    if (param_3[0x38] == 0xe) {
      FUN_18034a630(param_2,(char)param_3[0x34] == '\x01');
    }
    else if (param_3[0x38] == 0x10) {
      FUN_180342790(param_2,(char)param_3[0x35],1);
    }
  }
  else if (iVar1 == 2) {
    if (param_3[0x38] == 0xf) {
      FUN_180722f70(param_2 + 0xd0,param_3 + 6);
    }
  }
  else if (iVar1 == 1) {
    if ((*(uint *)(param_2 + 0x2d4) >> 0xf & 1) == 0) {
      switch(param_3[0x38]) {
      case 4:
        uVar3 = resource_get_body_object_warn(param_1,&local_res18,param_3 + 6,0);
        smart_ptr_swap_release(param_2 + 0x110,uVar3);
        if (local_res18 != (longlong *)0x0) {
          (**(code **)(*local_res18 + 0x38))();
        }
        break;
      case 5:
        *(int *)(param_2 + 0x148) = param_3[0x36];
        break;
      case 6:
        FUN_180722f70(param_2 + 0x118,param_3 + 6);
        break;
      case 7:
        *(int *)(param_2 + 0x14c) = param_3[2];
        break;
      case 8:
        *(bool *)(param_2 + 0x16a) = (char)param_3[0x34] == '\x01';
        break;
      case 9:
        *(bool *)(param_2 + 0x16b) = (char)param_3[0x34] == '\x01';
        break;
      case 10:
        *(bool *)(param_2 + 0x16c) = (char)param_3[0x34] == '\x01';
        break;
      case 0xb:
        uVar3 = *(undefined8 *)(param_3 + 0x10);
        *(undefined8 *)(param_2 + 0x154) = *(undefined8 *)(param_3 + 0xe);
        *(undefined8 *)(param_2 + 0x15c) = uVar3;
        break;
      case 0xc:
        uVar6 = 0;
        lVar4 = set_struct_field_58(param_1,0xd);
        if (lVar4 != 0) {
          uVar6 = *(undefined4 *)(lVar4 + 0xd8);
        }
        plVar5 = (longlong *)resource_get_body_object_warn(extraout_XMM0_Da,&local_res18,param_3 + 6,1);
        lVar4 = *plVar5;
        if (local_res18 != (longlong *)0x0) {
          (**(code **)(*local_res18 + 0x38))();
        }
        if (lVar4 != 0) {
          FUN_180348c90(param_2,lVar4,uVar6);
        }
      }
    }
  }
  else if (iVar1 == 5) {
    iVar1 = param_3[0x38];
    if (iVar1 == 0x11) {
      uVar2 = *(uint *)(param_2 + 0x2d4);
      *(int *)(param_2 + 0x2d4) = param_3[0x36];
      FUN_18034a790(param_2,uVar2,param_3,param_4,0xfffffffffffffffe);
      FUN_18034a920(param_2,uVar2);
      if ((uVar2 >> 0xf & 1) != 0) {
        uVar2 = *(uint *)(param_2 + 0x2d4);
        *(uint *)(param_2 + 0x2d4) = uVar2 | 0x8000;
        FUN_18034a790(param_2,uVar2);
        FUN_18034a920(param_2,uVar2);
      }
    }
    else if (iVar1 == 0x12) {
      uVar2 = param_3[0x36];
      if (uVar2 != *(uint *)(param_2 + 0x2ec)) {
        *(uint *)(param_2 + 0x2ec) = uVar2;
        if (((*(longlong *)(param_2 + 0x20) != 0) &&
            (*(char *)(*(longlong *)(param_2 + 0x20) + 0x99600) == '\0')) && ((uVar2 >> 1 & 1) != 0)
           ) {
          FUN_18034a630(param_2,0);
        }
      }
    }
    else if (iVar1 == 0x13) {
      *(char *)(param_2 + 0x30f) = (char)param_3[0x36];
    }
  }
  return;
}




// Function: matrix_rotate_axis_1_180244520
// Purpose: derived from primary external callee
// Description: Address 0x180244520. Inferred rename for mod_0029 function.
/* matrix_rotate_axis_1_180244520 @ 0x180244520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void matrix_rotate_axis_1_180244520(undefined8 param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  
  uVar6 = _UNK_180ae26ac;
  fVar15 = _UNK_180ae26a8;
  fVar14 = _UNK_180ae26a4;
  fVar13 = _DAT_180ae26a0;
  uVar12 = _UNK_180ae269c;
  fVar11 = _UNK_180ae2698;
  fVar9 = _UNK_180ae2694;
  fVar7 = DAT_180ae2690;
  local_138 = _DAT_180ae2670;
  fStack_134 = _UNK_180ae2674;
  fStack_130 = _UNK_180ae2678;
  uStack_12c = _UNK_180ae267c;
  local_128 = _DAT_180ae2680;
  fStack_124 = _UNK_180ae2684;
  fStack_120 = _UNK_180ae2688;
  uStack_11c = _UNK_180ae268c;
  fVar16 = _DAT_180ae2670;
  fVar17 = _UNK_180ae2674;
  fVar18 = _UNK_180ae2678;
  uVar8 = _UNK_180ae267c;
  fVar19 = _DAT_180ae2680;
  fVar4 = _UNK_180ae2684;
  fVar5 = _UNK_180ae2688;
  uVar10 = _UNK_180ae268c;
  lVar2 = set_struct_field_58(param_1,0);
  if (lVar2 != 0) {
    fVar13 = *(float *)(lVar2 + 0x38);
    fVar14 = *(float *)(lVar2 + 0x3c);
    fVar15 = *(float *)(lVar2 + 0x40);
    uVar6 = *(undefined4 *)(lVar2 + 0x44);
  }
  lVar2 = set_struct_field_58(param_1,2);
  lVar3 = set_struct_field_58(param_1,1);
  if (lVar2 == 0) {
    if (lVar3 != 0) {
      fVar16 = *(float *)(lVar3 + 0x90);
      fVar17 = *(float *)(lVar3 + 0x94);
      fVar18 = *(float *)(lVar3 + 0x98);
      uVar8 = *(undefined4 *)(lVar3 + 0x9c);
      fVar19 = *(float *)(lVar3 + 0xa0);
      fVar4 = *(float *)(lVar3 + 0xa4);
      fVar5 = *(float *)(lVar3 + 0xa8);
      uVar10 = *(undefined4 *)(lVar3 + 0xac);
      fVar7 = *(float *)(lVar3 + 0xb0);
      fVar9 = *(float *)(lVar3 + 0xb4);
      fVar11 = *(float *)(lVar3 + 0xb8);
      uVar12 = *(undefined4 *)(lVar3 + 0xbc);
      local_138 = fVar16;
      fStack_134 = fVar17;
      fStack_130 = fVar18;
      uStack_12c = uVar8;
      local_128 = fVar19;
      fStack_124 = fVar4;
      fStack_120 = fVar5;
      uStack_11c = uVar10;
    }
  }
  else {
    local_f0 = _DAT_180ae3850;
    uStack_e8 = _UNK_180ae3858;
    local_e0 = _DAT_180ae3860;
    uStack_d8 = _UNK_180ae3868;
    local_d0 = _DAT_180ae3870;
    fStack_cc = _UNK_180ae3874;
    fStack_c8 = _UNK_180ae3878;
    uStack_c4 = _UNK_180ae387c;
    matrix_rotate_axis_3(&local_f0,*(undefined4 *)(lVar2 + 0x40));
    matrix_rotate_axis_1(&local_f0,*(undefined4 *)(lVar2 + 0x38));
    matrix_rotate_axis_2(&local_f0,*(undefined4 *)(lVar2 + 0x3c));
    fVar16 = (float)local_f0;
    fVar17 = local_f0._4_4_;
    fVar18 = (float)uStack_e8;
    uVar8 = uStack_e8._4_4_;
    fVar19 = (float)local_e0;
    fVar4 = local_e0._4_4_;
    fVar5 = (float)uStack_d8;
    uVar10 = uStack_d8._4_4_;
    fVar7 = local_d0;
    fVar9 = fStack_cc;
    fVar11 = fStack_c8;
    uVar12 = uStack_c4;
    local_138 = (float)local_f0;
    fStack_134 = local_f0._4_4_;
    fStack_130 = (float)uStack_e8;
    uStack_12c = uStack_e8._4_4_;
    local_128 = (float)local_e0;
    fStack_124 = local_e0._4_4_;
    fStack_120 = (float)uStack_d8;
    uStack_11c = uStack_d8._4_4_;
  }
  lVar2 = set_struct_field_58(param_1,3);
  if (lVar2 != 0) {
    fVar18 = *(float *)(lVar2 + 0x38);
    fVar5 = *(float *)(lVar2 + 0x3c);
    fVar19 = local_128 * fVar5;
    fVar16 = local_138 * fVar18;
    fVar17 = fStack_134 * fVar18;
    fVar18 = fStack_130 * fVar18;
    fVar4 = fStack_124 * fVar5;
    fVar5 = fStack_120 * fVar5;
    fVar1 = *(float *)(lVar2 + 0x40);
    fVar7 = fVar7 * fVar1;
    fVar9 = fVar9 * fVar1;
    fVar11 = fVar11 * fVar1;
    uVar8 = uStack_12c;
    uVar10 = uStack_11c;
    fStack_124 = fVar4;
    fStack_120 = fVar5;
    local_138 = fVar16;
    fStack_134 = fVar17;
    fStack_130 = fVar18;
    local_128 = fVar19;
  }
  if (((((fVar13 != *(float *)(param_2 + 0x60)) || (fVar14 != *(float *)(param_2 + 100))) ||
       (fVar15 != *(float *)(param_2 + 0x68))) ||
      ((((local_138 != *(float *)(param_2 + 0x30) || (fStack_134 != *(float *)(param_2 + 0x34))) ||
        ((fStack_130 != *(float *)(param_2 + 0x38) ||
         ((local_128 != *(float *)(param_2 + 0x40) || (fStack_124 != *(float *)(param_2 + 0x44))))))
        ) || (fStack_120 != *(float *)(param_2 + 0x48))))) ||
     (((fVar7 != *(float *)(param_2 + 0x50) || (fVar9 != *(float *)(param_2 + 0x54))) ||
      (fVar11 != *(float *)(param_2 + 0x58))))) {
    *(float *)(param_2 + 0x30) = fVar16;
    *(float *)(param_2 + 0x34) = fVar17;
    *(float *)(param_2 + 0x38) = fVar18;
    *(undefined4 *)(param_2 + 0x3c) = uVar8;
    *(float *)(param_2 + 0x40) = fVar19;
    *(float *)(param_2 + 0x44) = fVar4;
    *(float *)(param_2 + 0x48) = fVar5;
    *(undefined4 *)(param_2 + 0x4c) = uVar10;
    *(float *)(param_2 + 0x50) = fVar7;
    *(float *)(param_2 + 0x54) = fVar9;
    *(float *)(param_2 + 0x58) = fVar11;
    *(undefined4 *)(param_2 + 0x5c) = uVar12;
    *(float *)(param_2 + 0x60) = fVar13;
    *(float *)(param_2 + 100) = fVar14;
    *(float *)(param_2 + 0x68) = fVar15;
    *(undefined4 *)(param_2 + 0x6c) = uVar6;
    uVar6 = FUN_180293200(param_2);
    FUN_1803460f0(uVar6,1,0);
  }
  return;
}




// Function: find_meta_mesh_or_warn
// Purpose: derived from primary external callee
// Description: Address 0x1802448c0. Inferred rename for mod_0029 function.
/* find_meta_mesh_or_warn @ 0x1802448c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void find_meta_mesh_or_warn(longlong param_1,longlong *param_2,undefined8 *param_3,undefined8 param_4,
                  longlong *param_5,undefined4 param_6)

{
  byte *pbVar1;
  longlong lVar2;
  bool bVar3;
  longlong ***ppplVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  byte *pbVar10;
  longlong **pplVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong lVar16;
  longlong *plVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  longlong *plVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  longlong lVar25;
  uint7 uVar26;
  undefined4 uVar27;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined1 auStack_158 [32];
  longlong *local_138;
  undefined4 local_130;
  undefined8 *local_128;
  uint local_120;
  undefined4 local_11c;
  longlong ***local_118;
  longlong *local_110;
  longlong *local_108;
  longlong *local_100;
  longlong *local_f8;
  longlong *local_f0;
  longlong **local_e8;
  longlong local_e0;
  longlong *local_d8;
  longlong **local_d0;
  longlong *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  undefined8 *local_b0;
  longlong *local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  longlong *local_90;
  longlong *local_88;
  longlong *local_80;
  longlong *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  longlong *local_58;
  longlong *local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_98 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_11c = param_6;
  local_120 = 0;
  puVar19 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x30) != (undefined1 *)0x0) {
    puVar19 = *(undefined1 **)(param_1 + 0x30);
  }
  local_128 = param_3;
  local_e0 = param_1;
  (**(code **)(param_2[0x56] + 0x10))(param_2 + 0x56,puVar19);
  local_78 = param_5;
  local_70 = *(undefined8 *)(param_1 + 0x48);
  uStack_68 = *(undefined8 *)(param_1 + 0x50);
  puVar7 = (undefined8 *)unclassified_proc_18024b160(param_3,&local_78);
  *puVar7 = param_2;
  for (lVar8 = *(longlong *)(param_1 + 0xa0); lVar8 != param_1 + 0x98; lVar8 = FUN_180772760(lVar8))
  {
    resource_get_body_object_warn_180244240(param_1,param_2,lVar8 + 0x28);
  }
  uVar27 = matrix_rotate_axis_1_180244520(param_1);
  lVar8 = param_1 + 0x100;
  lVar9 = *(longlong *)(param_1 + 0x108);
  while (lVar9 != lVar8) {
    lVar2 = *(longlong *)(lVar9 + 0x30);
    if ((*(longlong *)(lVar2 + 0x58) == DAT_180a6f210) &&
       (*(longlong *)(lVar2 + 0x60) == DAT_180a6f218)) {
LAB_180244bb4:
      local_d0 = &local_78;
      uVar13 = unclassified_proc_180243ea0(lVar2,&local_78);
      local_138 = (longlong *)CONCAT44(local_138._4_4_,param_6);
      lVar12 = FUN_1803d63f0(param_2,uVar13,0,0);
      lVar16 = unclassified_proc_18024a6b0();
      if (lVar16 != 0) {
        find_meta_mesh_or_warn_180245bf0(lVar16);
      }
LAB_180244af0:
      param_3 = local_128;
      if (lVar12 != 0) {
        find_meta_mesh_or_warn_180245bf0(lVar2);
        param_3 = local_128;
      }
    }
    else {
      plVar14 = (longlong *)
                (*(longlong *)(DAT_180d95ee8 + 0x38) + *(ulonglong *)(DAT_180d95ee8 + 0x40) * 8);
      plVar22 = (longlong *)*plVar14;
      puVar7 = (undefined8 *)
               (*(longlong *)(DAT_180d95ee8 + 0x38) +
               ((*(ulonglong *)(lVar2 + 0x60) ^ *(ulonglong *)(lVar2 + 0x58)) %
               (*(ulonglong *)(DAT_180d95ee8 + 0x40) & 0xffffffff)) * 8);
      for (plVar17 = (longlong *)*puVar7; plVar17 != (longlong *)0x0;
          plVar17 = (longlong *)plVar17[3]) {
        if ((*(longlong *)(lVar2 + 0x58) == *plVar17) && (*(longlong *)(lVar2 + 0x60) == plVar17[1])
           ) {
          if (plVar17 != (longlong *)0x0) {
            local_b8 = plVar17;
            local_b0 = puVar7;
            pplVar11 = &local_b8;
            goto LAB_180244a4d;
          }
          break;
        }
      }
      local_c8 = plVar22;
      local_c0 = plVar14;
      pplVar11 = &local_c8;
LAB_180244a4d:
      if (*pplVar11 != plVar22) goto LAB_180244bb4;
      local_50 = *(longlong **)(lVar2 + 0x58);
      uStack_48 = *(undefined8 *)(lVar2 + 0x60);
      puVar7 = (undefined8 *)param_3[2];
      local_58 = param_2;
      if (puVar7 != (undefined8 *)0x0) {
        do {
          if (((longlong *)puVar7[4] < param_2) ||
             (((longlong *)puVar7[4] == param_2 &&
              (iVar6 = memcmp(puVar7 + 5,&local_50,0x10), iVar6 < 0)))) {
            bVar3 = true;
            puVar20 = (undefined8 *)*puVar7;
          }
          else {
            bVar3 = false;
            puVar20 = (undefined8 *)puVar7[1];
          }
          puVar23 = puVar7;
          if (bVar3) {
            puVar23 = param_3;
          }
          puVar7 = puVar20;
          param_3 = puVar23;
        } while (puVar20 != (undefined8 *)0x0);
        param_3 = local_128;
        if (((puVar23 == local_128) || (param_2 < (longlong *)puVar23[4])) ||
           ((param_2 == (longlong *)puVar23[4] &&
            (iVar6 = memcmp(&local_50,puVar23 + 5,0x10), iVar6 < 0)))) goto LAB_180244b0b;
        lVar12 = puVar23[7];
        goto LAB_180244af0;
      }
    }
LAB_180244b0b:
    lVar9 = FUN_180772760(lVar9);
    uVar27 = extraout_XMM0_Da;
    param_1 = local_e0;
    param_6 = local_11c;
  }
  lVar8 = param_1 + 0x130;
  lVar9 = *(longlong *)(param_1 + 0x138);
  plVar14 = local_50;
  while (local_50 = plVar14, lVar9 != lVar8) {
    lVar2 = *(longlong *)(lVar9 + 0x30);
    plVar22 = (longlong *)0x0;
    if ((*(longlong *)(lVar2 + 0x58) == DAT_180a6f210) &&
       (*(longlong *)(lVar2 + 0x60) == DAT_180a6f218)) {
LAB_180244cdc:
      lVar12 = -1;
      do {
        lVar12 = lVar12 + 1;
      } while (PTR_s_meta_mesh_component_180a6f1b0[lVar12] != '\0');
      iVar6 = *(int *)(lVar2 + 0x18);
      iVar18 = (int)lVar12;
      if (iVar6 == iVar18) {
        if (iVar6 != 0) {
          pbVar10 = *(byte **)(lVar2 + 0x10);
          lVar12 = (longlong)PTR_s_meta_mesh_component_180a6f1b0 - (longlong)pbVar10;
          do {
            pbVar1 = pbVar10 + lVar12;
            iVar18 = (uint)*pbVar10 - (uint)*pbVar1;
            if (iVar18 != 0) break;
            pbVar10 = pbVar10 + 1;
          } while (*pbVar1 != 0);
        }
LAB_180244d32:
        if (iVar18 != 0) goto LAB_180244ee4;
        lVar12 = resource_find_meta_mesh_warn(DAT_180d91db8,lVar2 + 0x28);
        plVar22 = (longlong *)0x0;
        if (lVar12 != 0) {
          plVar14 = *(longlong **)(lVar12 + 0x38);
          lVar16 = *(longlong *)(lVar12 + 0x40) - (longlong)plVar14 >> 4;
          lVar25 = 0;
          iVar6 = (int)lVar16;
          if (0 < iVar6) {
            do {
              if ((*(uint *)(*plVar14 + 0x100) & 0x400000) != 0) {
                FUN_1802b6220(lVar12,&local_d8);
                uVar13 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
                plVar22 = (longlong *)FUN_18036bd00(uVar13,local_d8,0);
                plVar14 = plVar22;
                pplVar11 = &local_110;
                local_90 = plVar22;
                if (plVar22 != (longlong *)0x0) {
                  (**(code **)(*plVar22 + 0x28))(plVar22);
                  local_110 = plVar22;
                  local_e8 = &local_110;
                  (**(code **)(*plVar22 + 0x28))(plVar22);
                  plVar14 = local_110;
                  pplVar11 = local_e8;
                }
                local_e8 = pplVar11;
                local_110 = plVar14;
                local_118 = (longlong ***)&local_110;
                FUN_180349940(param_2,local_110,1);
                if (local_110 != (longlong *)0x0) {
                  (**(code **)(*local_110 + 0x38))();
                }
                if (plVar22 != (longlong *)0x0) {
                  (**(code **)(*plVar22 + 0x38))(plVar22);
                }
                if (local_d8 == (longlong *)0x0) goto LAB_1802451c7;
                lVar12 = *local_d8;
                plVar14 = local_d8;
                goto LAB_1802451c4;
              }
              lVar25 = lVar25 + 1;
              plVar14 = plVar14 + 2;
            } while (lVar25 < iVar6);
          }
          uVar13 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,
                                 CONCAT71((int7)(int3)((ulonglong)lVar16 >> 8),0x16));
          plVar22 = (longlong *)FUN_1802b58b0(uVar13);
          local_88 = plVar22;
          if (plVar22 != (longlong *)0x0) {
            (**(code **)(*plVar22 + 0x28))(plVar22);
          }
          local_120 = local_120 | 4;
          FUN_1802b62a0(lVar12,plVar22,1);
          local_118 = (longlong ***)&local_108;
          local_108 = plVar22;
          if (plVar22 != (longlong *)0x0) {
            (**(code **)(*plVar22 + 0x28))(plVar22);
          }
          local_e8 = &local_108;
          FUN_180349940(param_2,local_108,1);
          if (local_108 != (longlong *)0x0) {
            (**(code **)(*local_108 + 0x38))();
          }
          local_120 = local_120 & 0xfffffffb;
LAB_1802451b9:
          if (plVar22 != (longlong *)0x0) goto LAB_1802451be;
        }
      }
      else {
        if (iVar6 == 0) goto LAB_180244d32;
LAB_180244ee4:
        lVar12 = -1;
        do {
          lVar12 = lVar12 + 1;
        } while (PTR_s_particle_system_instanced_compon_180a6f1d0[lVar12] != '\0');
        iVar18 = (int)lVar12;
        if (iVar6 == iVar18) {
          if (iVar6 != 0) {
            pbVar10 = *(byte **)(lVar2 + 0x10);
            lVar12 = (longlong)PTR_s_particle_system_instanced_compon_180a6f1d0 - (longlong)pbVar10;
            do {
              pbVar1 = pbVar10 + lVar12;
              iVar18 = (uint)*pbVar10 - (uint)*pbVar1;
              if (iVar18 != 0) break;
              pbVar10 = pbVar10 + 1;
            } while (*pbVar1 != 0);
          }
LAB_180244f32:
          if (iVar18 != 0) goto LAB_180244ffe;
          lVar12 = set_struct_field_58(lVar2,0x14);
          plVar22 = (longlong *)0x0;
          if (lVar12 == 0) goto LAB_1802451c7;
          uVar13 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
          plVar22 = (longlong *)FUN_1802f17e0(uVar13);
          uVar27 = extraout_XMM0_Da_00;
          local_80 = plVar22;
          if (plVar22 != (longlong *)0x0) {
            uVar27 = (**(code **)(*plVar22 + 0x28))(plVar22);
          }
          *(undefined1 *)((longlong)plVar22 + 0x164) = 1;
          local_118 = &local_d0;
          uVar13 = particle_effect_find_by_guid(uVar27,&local_d0,lVar12 + 0xc0);
          FUN_1802f3330(plVar22,uVar13);
          local_118 = (longlong ***)&local_100;
          local_100 = plVar22;
          (**(code **)(*plVar22 + 0x28))(plVar22);
          local_e8 = &local_100;
          FUN_180349940(param_2,local_100,1);
          if (local_100 != (longlong *)0x0) {
            (**(code **)(*local_100 + 0x38))();
          }
LAB_1802451be:
          lVar12 = *plVar22;
          plVar14 = plVar22;
LAB_1802451c4:
          (**(code **)(lVar12 + 0x38))(plVar14);
        }
        else {
          if (iVar6 == 0) goto LAB_180244f32;
LAB_180244ffe:
          lVar12 = -1;
          do {
            lVar12 = lVar12 + 1;
          } while (PTR_s_light_component_180a6f1b8[lVar12] != '\0');
          iVar18 = (int)lVar12;
          uVar26 = (uint7)(uint3)((uint)iVar6 >> 8);
          if (iVar6 == iVar18) {
            if (iVar6 != 0) {
              pbVar10 = *(byte **)(lVar2 + 0x10);
              lVar12 = (longlong)PTR_s_light_component_180a6f1b8 - (longlong)pbVar10;
              do {
                pbVar1 = pbVar10 + lVar12;
                iVar18 = (uint)*pbVar10 - (uint)*pbVar1;
                if (iVar18 != 0) break;
                pbVar10 = pbVar10 + 1;
              } while (*pbVar1 != 0);
            }
LAB_180245052:
            if (iVar18 == 0) {
              uVar13 = crash_write_dump(DAT_180d9d9a8,0x468,8,CONCAT71(uVar26,3));
              plVar22 = (longlong *)FUN_18045e160(uVar13);
              ppplVar4 = (longlong ***)&local_f8;
              plVar14 = plVar22;
              local_c8 = plVar22;
              if (plVar22 != (longlong *)0x0) {
                (**(code **)(*plVar22 + 0x28))(plVar22);
                local_118 = (longlong ***)&local_f8;
                local_f8 = plVar22;
                (**(code **)(*plVar22 + 0x28))(plVar22);
                ppplVar4 = local_118;
                plVar14 = local_f8;
              }
              local_f8 = plVar14;
              local_118 = ppplVar4;
              local_e8 = &local_f8;
              FUN_180349940(param_2,local_f8,1);
              if (local_f8 != (longlong *)0x0) {
                (**(code **)(*local_f8 + 0x38))();
              }
              goto LAB_1802451b9;
            }
          }
          else if (iVar6 == 0) goto LAB_180245052;
          lVar12 = -1;
          do {
            lVar12 = lVar12 + 1;
          } while (PTR_s_decal_component_180a6f1e8[lVar12] != '\0');
          iVar18 = (int)lVar12;
          if (iVar6 == iVar18) {
            if (iVar6 != 0) {
              pbVar10 = *(byte **)(lVar2 + 0x10);
              lVar12 = (longlong)PTR_s_decal_component_180a6f1e8 - (longlong)pbVar10;
              do {
                pbVar1 = pbVar10 + lVar12;
                iVar18 = (uint)*pbVar10 - (uint)*pbVar1;
                if (iVar18 != 0) break;
                pbVar10 = pbVar10 + 1;
              } while (*pbVar1 != 0);
            }
          }
          else if (iVar6 != 0) goto LAB_1802451c7;
          if (iVar18 == 0) {
            uVar13 = crash_write_dump(DAT_180d9d9a8,0x298,8,CONCAT71(uVar26,3));
            plVar22 = (longlong *)FUN_180354540(uVar13);
            ppplVar4 = (longlong ***)&local_f0;
            plVar14 = plVar22;
            local_b8 = plVar22;
            if (plVar22 != (longlong *)0x0) {
              (**(code **)(*plVar22 + 0x28))(plVar22);
              local_118 = (longlong ***)&local_f0;
              local_f0 = plVar22;
              (**(code **)(*plVar22 + 0x28))(plVar22);
              ppplVar4 = local_118;
              plVar14 = local_f0;
            }
            local_f0 = plVar14;
            local_118 = ppplVar4;
            local_e8 = &local_f0;
            FUN_180349940(param_2,local_f0,1);
            if (local_f0 != (longlong *)0x0) {
              (**(code **)(*local_f0 + 0x38))();
            }
            goto LAB_1802451b9;
          }
        }
      }
LAB_1802451c7:
      lVar12 = unclassified_proc_18024a6b0();
      param_3 = local_128;
      if (lVar12 != 0) {
        find_material_or_warn(lVar12,plVar22,local_128,param_2);
      }
LAB_1802451eb:
      if (plVar22 != (longlong *)0x0) {
        find_material_or_warn(lVar2,plVar22,param_3,param_2);
      }
    }
    else {
      local_50 = (longlong *)
                 (*(longlong *)(DAT_180d95ee8 + 0x38) + *(ulonglong *)(DAT_180d95ee8 + 0x40) * 8);
      plVar17 = (longlong *)*local_50;
      puVar7 = (undefined8 *)
               (*(longlong *)(DAT_180d95ee8 + 0x38) +
               ((*(ulonglong *)(lVar2 + 0x60) ^ *(ulonglong *)(lVar2 + 0x58)) %
               (*(ulonglong *)(DAT_180d95ee8 + 0x40) & 0xffffffff)) * 8);
      for (plVar15 = (longlong *)*puVar7; plVar15 != (longlong *)0x0;
          plVar15 = (longlong *)plVar15[3]) {
        if ((*(longlong *)(lVar2 + 0x58) == *plVar15) && (*(longlong *)(lVar2 + 0x60) == plVar15[1])
           ) {
          if (plVar15 != (longlong *)0x0) {
            local_a8 = plVar15;
            local_a0 = puVar7;
            pplVar11 = &local_a8;
            local_50 = plVar14;
            goto LAB_180244c2e;
          }
          break;
        }
      }
      local_58 = plVar17;
      pplVar11 = &local_58;
LAB_180244c2e:
      if (*pplVar11 != plVar17) goto LAB_180244cdc;
      local_70 = *(undefined8 *)(lVar2 + 0x58);
      uStack_68 = *(undefined8 *)(lVar2 + 0x60);
      puVar7 = (undefined8 *)param_3[2];
      puVar20 = param_3;
      local_78 = param_2;
      if (puVar7 != (undefined8 *)0x0) {
        do {
          if (((longlong *)puVar7[4] < param_2) ||
             (((longlong *)puVar7[4] == param_2 &&
              (iVar6 = memcmp(puVar7 + 5,&local_70,0x10), iVar6 < 0)))) {
            bVar3 = true;
            puVar23 = (undefined8 *)*puVar7;
          }
          else {
            bVar3 = false;
            puVar23 = (undefined8 *)puVar7[1];
          }
          param_3 = local_128;
          puVar21 = puVar7;
          if (bVar3) {
            puVar21 = puVar20;
          }
          puVar7 = puVar23;
          puVar20 = puVar21;
        } while (puVar23 != (undefined8 *)0x0);
        if (((puVar21 == local_128) || (param_2 < (longlong *)puVar21[4])) ||
           ((param_2 == (longlong *)puVar21[4] &&
            (iVar6 = memcmp(&local_70,puVar21 + 5,0x10), iVar6 < 0)))) goto LAB_180245201;
        plVar22 = (longlong *)puVar21[7];
        goto LAB_1802451eb;
      }
    }
LAB_180245201:
    lVar9 = FUN_180772760(lVar9);
    param_1 = local_e0;
    uVar27 = extraout_XMM0_Da_01;
    plVar14 = local_50;
  }
  lVar8 = param_1 + 0xd0;
  lVar9 = *(longlong *)(param_1 + 0xd8);
  puVar7 = local_128;
  do {
    local_128 = puVar7;
    if (lVar9 == lVar8) {
      lVar8 = *(longlong *)(param_1 + 0x160);
      if (lVar8 == 0) {
        return;
      }
      if (((*(longlong *)(lVar8 + 0x58) == DAT_180a6f210) &&
          (*(longlong *)(lVar8 + 0x60) == DAT_180a6f218)) ||
         (cVar5 = unclassified_proc_180243ee0(uVar27,lVar8 + 0x58), puVar7 = local_128, cVar5 != '\0')) {
        uVar13 = crash_write_dump(DAT_180d9d9a8,0x280,0x10,3);
        plVar14 = (longlong *)FUN_18035a450(uVar13);
        local_b8 = plVar14;
        if (plVar14 != (longlong *)0x0) {
          (**(code **)(*plVar14 + 0x28))(plVar14);
        }
        FUN_18035cff0(plVar14,param_2);
        uVar27 = FUN_18034b970(param_2,plVar14);
        lVar8 = unclassified_proc_18024a6b0(uVar27,lVar8 + 0x58);
        puVar7 = local_128;
        if (lVar8 != 0) {
          resource_find_skeleton_model_warn_1802455f0(lVar8,plVar14,local_128,param_2);
        }
        if (plVar14 == (longlong *)0x0) {
          return;
        }
        (**(code **)(*plVar14 + 0x38))(plVar14);
      }
      else {
        local_70 = *(undefined8 *)(lVar8 + 0x58);
        uStack_68 = *(undefined8 *)(lVar8 + 0x60);
        puVar20 = (undefined8 *)local_128[2];
        puVar23 = local_128;
        local_78 = param_2;
        if (puVar20 == (undefined8 *)0x0) {
          return;
        }
        do {
          if (((longlong *)puVar20[4] < param_2) ||
             (((longlong *)puVar20[4] == param_2 &&
              (iVar6 = memcmp(puVar20 + 5,&local_70,0x10), iVar6 < 0)))) {
            bVar3 = true;
            puVar21 = (undefined8 *)*puVar20;
          }
          else {
            bVar3 = false;
            puVar21 = (undefined8 *)puVar20[1];
          }
          puVar24 = puVar20;
          if (bVar3) {
            puVar24 = puVar23;
          }
          puVar20 = puVar21;
          puVar23 = puVar24;
        } while (puVar21 != (undefined8 *)0x0);
        if (puVar24 == puVar7) {
          return;
        }
        if (param_2 < (longlong *)puVar24[4]) {
          return;
        }
        if ((param_2 == (longlong *)puVar24[4]) &&
           (iVar6 = memcmp(&local_70,puVar24 + 5,0x10), iVar6 < 0)) {
          return;
        }
        plVar14 = (longlong *)puVar24[7];
      }
      if (plVar14 != (longlong *)0x0) {
        resource_find_skeleton_model_warn_1802455f0(*(undefined8 *)(param_1 + 0x160),plVar14,puVar7,param_2);
      }
      return;
    }
    lVar2 = *(longlong *)(lVar9 + 0x30);
    if ((*(longlong *)(lVar2 + 0x58) == DAT_180a6f210) &&
       (*(longlong *)(lVar2 + 0x60) == DAT_180a6f218)) {
LAB_18024536c:
      uVar13 = crash_write_dump(DAT_180d9d9a8,800,0x10,3);
      plVar14 = (longlong *)FUN_180340940(uVar13,4);
      local_b8 = plVar14;
      if (plVar14 != (longlong *)0x0) {
        (**(code **)(*plVar14 + 0x28))(plVar14);
      }
      FUN_180342dc0(param_2,plVar14,0,0);
      if (plVar14 != (longlong *)0x0) {
        (**(code **)(*plVar14 + 0x28))(plVar14);
        (**(code **)(*plVar14 + 0x38))(plVar14);
      }
      lVar12 = unclassified_proc_18024a6b0();
      puVar21 = local_128;
      if (lVar12 != 0) {
        local_130 = local_11c;
        local_138 = param_2;
        find_meta_mesh_or_warn(lVar12,plVar14,local_128,0);
      }
      if (plVar14 != (longlong *)0x0) {
        (**(code **)(*plVar14 + 0x38))(plVar14);
LAB_18024540e:
        if (plVar14 != (longlong *)0x0) {
          local_130 = local_11c;
          local_138 = param_2;
          find_meta_mesh_or_warn(lVar2,plVar14,puVar21,0);
        }
      }
    }
    else {
      puVar20 = (undefined8 *)
                (*(longlong *)(DAT_180d95ee8 + 0x38) + *(ulonglong *)(DAT_180d95ee8 + 0x40) * 8);
      plVar22 = (longlong *)*puVar20;
      plVar14 = (longlong *)
                (*(longlong *)(DAT_180d95ee8 + 0x38) +
                ((*(ulonglong *)(lVar2 + 0x60) ^ *(ulonglong *)(lVar2 + 0x58)) %
                (*(ulonglong *)(DAT_180d95ee8 + 0x40) & 0xffffffff)) * 8);
      for (plVar17 = (longlong *)*plVar14; plVar17 != (longlong *)0x0;
          plVar17 = (longlong *)plVar17[3]) {
        if ((*(longlong *)(lVar2 + 0x58) == *plVar17) && (*(longlong *)(lVar2 + 0x60) == plVar17[1])
           ) {
          if (plVar17 != (longlong *)0x0) {
            local_58 = plVar17;
            pplVar11 = &local_58;
            local_50 = plVar14;
            goto LAB_1802452bd;
          }
          break;
        }
      }
      local_a8 = plVar22;
      local_a0 = puVar20;
      pplVar11 = &local_a8;
LAB_1802452bd:
      if (*pplVar11 != plVar22) goto LAB_18024536c;
      local_70 = *(undefined8 *)(lVar2 + 0x58);
      uStack_68 = *(undefined8 *)(lVar2 + 0x60);
      puVar20 = (undefined8 *)puVar7[2];
      local_78 = param_2;
      if (puVar20 != (undefined8 *)0x0) {
        do {
          if (((longlong *)puVar20[4] < param_2) ||
             (((longlong *)puVar20[4] == param_2 &&
              (iVar6 = memcmp(puVar20 + 5,&local_70,0x10), iVar6 < 0)))) {
            bVar3 = true;
            puVar23 = (undefined8 *)*puVar20;
          }
          else {
            bVar3 = false;
            puVar23 = (undefined8 *)puVar20[1];
          }
          puVar21 = local_128;
          puVar24 = puVar20;
          if (bVar3) {
            puVar24 = puVar7;
          }
          puVar20 = puVar23;
          puVar7 = puVar24;
        } while (puVar23 != (undefined8 *)0x0);
        if (((puVar24 == local_128) || (param_2 < (longlong *)puVar24[4])) ||
           ((param_2 == (longlong *)puVar24[4] &&
            (iVar6 = memcmp(&local_70,puVar24 + 5,0x10), iVar6 < 0)))) goto LAB_180245431;
        plVar14 = (longlong *)puVar24[7];
        goto LAB_18024540e;
      }
    }
LAB_180245431:
    lVar9 = FUN_180772760(lVar9);
    param_1 = local_e0;
    uVar27 = extraout_XMM0_Da_02;
    puVar7 = local_128;
  } while( true );
}




// Function: resource_find_skeleton_model_warn_1802455f0
// Purpose: derived from primary external callee
// Description: Address 0x1802455f0. Inferred rename for mod_0029 function.
/* resource_find_skeleton_model_warn_1802455f0 @ 0x1802455f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void resource_find_skeleton_model_warn_1802455f0(longlong param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4)

{
  byte *pbVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  int iVar5;
  ulonglong *puVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong **pplVar9;
  longlong lVar10;
  byte *pbVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong *plVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  undefined8 *puVar22;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar23;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  longlong *local_f0;
  longlong *local_e8;
  longlong *local_e0;
  undefined8 *local_d8;
  longlong **local_d0;
  longlong *local_c8;
  undefined8 *local_c0;
  longlong **local_b8;
  longlong *local_b0;
  undefined1 local_a8 [8];
  longlong *local_a0;
  undefined8 *local_98;
  longlong *local_90;
  longlong *local_88;
  undefined8 local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  ulonglong local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_80 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_58 = *(undefined8 *)(param_1 + 0x48);
  uStack_50 = *(undefined8 *)(param_1 + 0x50);
  local_d8 = param_3;
  local_60 = param_4;
  puVar6 = (ulonglong *)unclassified_proc_18024b160(param_3,&local_60);
  *puVar6 = param_2;
  plVar7 = (longlong *)resource_find_skeleton_model_warn(extraout_XMM0_Da,&local_b0,param_1 + 0x28,1);
  lVar13 = *plVar7;
  if (local_b0 != (longlong *)0x0) {
    (**(code **)(*local_b0 + 0x38))();
  }
  if (lVar13 != 0) {
    puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x78,8,3);
    *puVar8 = rglAnim_node::vftable;
    *puVar8 = rglAnim_tree::vftable;
    puVar8[9] = 0;
    puVar8[10] = 0;
    *(undefined1 *)(puVar8 + 0xb) = 0;
    *puVar8 = rglDefault_anim_system::vftable;
    puVar8[0xd] = 0;
    puVar8[0xe] = 0;
    puVar8[0xc] = 0;
    local_c0 = puVar8;
    FUN_1803575b0(puVar8,lVar13);
    FUN_180358f40(param_2,lVar13,puVar8);
  }
  local_c0 = (undefined8 *)(param_1 + 0x130);
  lVar13 = *(longlong *)(param_1 + 0x138);
  if ((undefined8 *)lVar13 != local_c0) {
    do {
      lVar2 = *(longlong *)(lVar13 + 0x30);
      plVar7 = (longlong *)0x0;
      if ((*(longlong *)(lVar2 + 0x58) == DAT_180a6f210) &&
         (*(longlong *)(lVar2 + 0x60) == DAT_180a6f218)) {
LAB_18024583b:
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while (PTR_s_meta_mesh_component_180a6f1b0[lVar10] != '\0');
        iVar5 = *(int *)(lVar2 + 0x18);
        iVar17 = (int)lVar10;
        if (iVar5 == iVar17) {
          if (iVar5 != 0) {
            pbVar11 = *(byte **)(lVar2 + 0x10);
            lVar10 = (longlong)PTR_s_meta_mesh_component_180a6f1b0 - (longlong)pbVar11;
            do {
              pbVar1 = pbVar11 + lVar10;
              iVar17 = (uint)*pbVar11 - (uint)*pbVar1;
              if (iVar17 != 0) break;
              pbVar11 = pbVar11 + 1;
            } while (*pbVar1 != 0);
          }
LAB_180245892:
          if (iVar17 != 0) goto LAB_180245a4b;
          lVar10 = resource_find_meta_mesh_warn(DAT_180d91db8,lVar2 + 0x28);
          plVar7 = (longlong *)0x0;
          if (lVar10 != 0) {
            plVar7 = *(longlong **)(lVar10 + 0x38);
            lVar15 = *(longlong *)(lVar10 + 0x40) - (longlong)plVar7 >> 4;
            lVar21 = 0;
            iVar5 = (int)lVar15;
            if (0 < iVar5) {
              do {
                if ((*(uint *)(*plVar7 + 0x100) & 0x400000) != 0) {
                  FUN_1802b6220(lVar10,&local_c8);
                  uVar12 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
                  plVar7 = (longlong *)FUN_18036bd00(uVar12,local_c8,1);
                  plVar16 = plVar7;
                  pplVar9 = &local_f0;
                  local_78 = plVar7;
                  if (plVar7 != (longlong *)0x0) {
                    (**(code **)(*plVar7 + 0x28))(plVar7);
                    local_f0 = plVar7;
                    local_b8 = &local_f0;
                    (**(code **)(*plVar7 + 0x28))(plVar7);
                    plVar16 = local_f0;
                    pplVar9 = local_b8;
                  }
                  local_b8 = pplVar9;
                  local_f0 = plVar16;
                  local_d0 = &local_f0;
                  FUN_18035b0c0(param_2,local_f0);
                  if (local_f0 != (longlong *)0x0) {
                    (**(code **)(*local_f0 + 0x38))();
                  }
                  if (plVar7 != (longlong *)0x0) {
                    (**(code **)(*plVar7 + 0x38))(plVar7);
                  }
                  if (local_c8 == (longlong *)0x0) goto LAB_180245b6c;
                  lVar10 = *local_c8;
                  plVar16 = local_c8;
                  goto LAB_180245b69;
                }
                lVar21 = lVar21 + 1;
                plVar7 = plVar7 + 2;
              } while (lVar21 < iVar5);
            }
            uVar12 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,
                                   CONCAT71((int7)(int3)((ulonglong)lVar15 >> 8),0x16));
            plVar7 = (longlong *)FUN_1802b58b0(uVar12);
            local_70 = plVar7;
            if (plVar7 != (longlong *)0x0) {
              (**(code **)(*plVar7 + 0x28))(plVar7);
            }
            local_f8 = 4;
            FUN_1802b62a0(lVar10,plVar7,1);
            local_d0 = &local_e8;
            local_e8 = plVar7;
            if (plVar7 != (longlong *)0x0) {
              (**(code **)(*plVar7 + 0x28))(plVar7);
            }
            local_b8 = &local_e8;
            FUN_18035b0c0(param_2,local_e8);
            if (local_e8 != (longlong *)0x0) {
              (**(code **)(*local_e8 + 0x38))();
            }
            local_f8 = 0;
            if (plVar7 == (longlong *)0x0) goto LAB_180245b6c;
            goto LAB_180245b63;
          }
        }
        else {
          if (iVar5 == 0) goto LAB_180245892;
LAB_180245a4b:
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (PTR_s_particle_system_instanced_compon_180a6f1d0[lVar10] != '\0');
          iVar17 = (int)lVar10;
          if (iVar5 == iVar17) {
            if (iVar5 != 0) {
              pbVar11 = *(byte **)(lVar2 + 0x10);
              lVar10 = (longlong)PTR_s_particle_system_instanced_compon_180a6f1d0 -
                       (longlong)pbVar11;
              do {
                pbVar1 = pbVar11 + lVar10;
                iVar17 = (uint)*pbVar11 - (uint)*pbVar1;
                if (iVar17 != 0) break;
                pbVar11 = pbVar11 + 1;
              } while (*pbVar1 != 0);
            }
          }
          else if (iVar5 != 0) goto LAB_180245b6c;
          if ((iVar17 == 0) && (lVar10 = set_struct_field_58(lVar2,0x14), lVar10 != 0)) {
            uVar12 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
            plVar7 = (longlong *)FUN_1802f17e0(uVar12);
            uVar23 = extraout_XMM0_Da_00;
            local_68 = plVar7;
            if (plVar7 != (longlong *)0x0) {
              uVar23 = (**(code **)(*plVar7 + 0x28))(plVar7);
            }
            *(undefined1 *)((longlong)plVar7 + 0x164) = 1;
            local_d0 = (longlong **)local_a8;
            uVar12 = particle_effect_find_by_guid(uVar23,local_a8,lVar10 + 0xc0);
            FUN_1802f3330(plVar7,uVar12);
            local_d0 = &local_e0;
            local_e0 = plVar7;
            (**(code **)(*plVar7 + 0x28))(plVar7);
            local_b8 = &local_e0;
            FUN_18035b0c0(param_2,local_e0);
            if (local_e0 != (longlong *)0x0) {
              (**(code **)(*local_e0 + 0x38))();
            }
LAB_180245b63:
            lVar10 = *plVar7;
            plVar16 = plVar7;
LAB_180245b69:
            (**(code **)(lVar10 + 0x38))(plVar16);
          }
        }
LAB_180245b6c:
        lVar10 = unclassified_proc_18024a6b0();
        puVar19 = local_d8;
        if (lVar10 != 0) {
          find_material_or_warn(lVar10,plVar7,local_d8,param_2);
        }
LAB_180245b8f:
        if (plVar7 != (longlong *)0x0) {
          find_material_or_warn(lVar2,plVar7,puVar19,param_2);
        }
      }
      else {
        plVar16 = (longlong *)
                  (*(longlong *)(DAT_180d95ee8 + 0x38) + *(ulonglong *)(DAT_180d95ee8 + 0x40) * 8);
        plVar3 = (longlong *)*plVar16;
        puVar8 = (undefined8 *)
                 (*(longlong *)(DAT_180d95ee8 + 0x38) +
                 ((*(ulonglong *)(lVar2 + 0x60) ^ *(ulonglong *)(lVar2 + 0x58)) %
                 (*(ulonglong *)(DAT_180d95ee8 + 0x40) & 0xffffffff)) * 8);
        for (plVar14 = (longlong *)*puVar8; plVar14 != (longlong *)0x0;
            plVar14 = (longlong *)plVar14[3]) {
          if ((*(longlong *)(lVar2 + 0x58) == *plVar14) &&
             (*(longlong *)(lVar2 + 0x60) == plVar14[1])) {
            if (plVar14 != (longlong *)0x0) {
              local_a0 = plVar14;
              local_98 = puVar8;
              pplVar9 = &local_a0;
              goto LAB_180245793;
            }
            break;
          }
        }
        local_90 = plVar3;
        local_88 = plVar16;
        pplVar9 = &local_90;
LAB_180245793:
        if (*pplVar9 != plVar3) goto LAB_18024583b;
        local_58 = *(undefined8 *)(lVar2 + 0x58);
        uStack_50 = *(undefined8 *)(lVar2 + 0x60);
        puVar8 = (undefined8 *)local_d8[2];
        puVar22 = local_d8;
        local_60 = param_2;
        if ((undefined8 *)local_d8[2] != (undefined8 *)0x0) {
          do {
            if (((ulonglong)puVar8[4] < param_2) ||
               ((puVar8[4] == param_2 && (iVar5 = memcmp(puVar8 + 5,&local_58,0x10), iVar5 < 0)))) {
              bVar4 = true;
              puVar20 = (undefined8 *)*puVar8;
            }
            else {
              bVar4 = false;
              puVar20 = (undefined8 *)puVar8[1];
            }
            puVar19 = local_d8;
            puVar18 = puVar8;
            if (bVar4) {
              puVar18 = puVar22;
            }
            puVar8 = puVar20;
            puVar22 = puVar18;
          } while (puVar20 != (undefined8 *)0x0);
          if (((puVar18 == local_d8) || (param_2 < (ulonglong)puVar18[4])) ||
             ((param_2 == puVar18[4] && (iVar5 = memcmp(&local_58,puVar18 + 5,0x10), iVar5 < 0))))
          goto LAB_180245ba5;
          plVar7 = (longlong *)puVar18[7];
          goto LAB_180245b8f;
        }
      }
LAB_180245ba5:
      lVar13 = FUN_180772760(lVar13);
    } while ((undefined8 *)lVar13 != local_c0);
  }
  return;
}




// Function: find_meta_mesh_or_warn_180245bf0
// Purpose: derived from primary external callee
// Description: Address 0x180245bf0. Inferred rename for mod_0029 function.
/* find_meta_mesh_or_warn_180245bf0 @ 0x180245bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void find_meta_mesh_or_warn_180245bf0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined1 auStack_378 [32];
  undefined1 local_358;
  longlong *local_340;
  longlong *local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined1 local_2a8 [256];
  undefined1 local_1a8 [256];
  undefined8 local_a8;
  ulonglong local_a0;
  undefined4 local_98;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  ulonglong local_70;
  
  local_330 = 0xfffffffffffffffe;
  local_70 = DAT_180cfa388 ^ (ulonglong)auStack_378;
  local_80 = *(undefined4 *)(param_1 + 0x48);
  uStack_7c = *(undefined4 *)(param_1 + 0x4c);
  uStack_78 = *(undefined4 *)(param_1 + 0x50);
  uStack_74 = *(undefined4 *)(param_1 + 0x54);
  local_88 = param_4;
  puVar8 = (undefined8 *)unclassified_proc_18024b160(param_3,&local_88);
  *puVar8 = param_2;
  uVar5 = _UNK_180b281f8;
  uVar4 = _DAT_180b281f0;
  for (lVar9 = *(longlong *)(param_1 + 0x70); lVar9 != param_1 + 0x68; lVar9 = FUN_180772760(lVar9))
  {
    uVar1 = *(undefined4 *)(lVar9 + 0x20);
    uVar6 = (**(code **)(*param_2 + 0x170))(param_2);
    memset(local_2a8,0,0x200);
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_2d8 = 0;
    uStack_2d0 = 0;
    local_2c8 = 0;
    uStack_2c0 = 0;
    local_2b8 = 0;
    local_2e8 = uVar4;
    uStack_2e0 = uVar5;
    local_328 = _DAT_180ae2670;
    uStack_320 = _UNK_180ae2678;
    local_318 = _DAT_180ae2680;
    uStack_310 = _UNK_180ae2688;
    local_308 = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
    uStack_300 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
    local_2f8 = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
    uStack_2f0 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
    uVar2 = uStack_2c0;
    uVar3 = local_2b0;
    switch(uVar6) {
    case 0:
      memset(local_2a8,0,0x100);
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar9 + 0x48) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(lVar9 + 0x48);
      }
      iVar7 = 0x100;
      if (*(int *)(lVar9 + 0x50) < 0x100) {
        iVar7 = *(int *)(lVar9 + 0x50);
      }
      memcpy(local_2a8,puVar10,(longlong)iVar7);
      uVar2 = uStack_2c0;
      uVar3 = local_2b0;
      break;
    case 1:
      local_a8 = *(undefined8 *)(lVar9 + 0x38);
      break;
    case 2:
      local_a0 = (ulonglong)*(uint *)(lVar9 + 0x30);
      break;
    case 3:
      local_a0 = (ulonglong)(uint)(int)*(char *)(lVar9 + 0xf8) << 0x20;
      break;
    case 4:
      local_98 = *(undefined4 *)(lVar9 + 0xfc);
      break;
    case 5:
      local_2d8 = *(undefined8 *)(lVar9 + 0x60);
      uStack_2d0 = *(undefined8 *)(lVar9 + 0x68);
      break;
    case 7:
      puVar8 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_340,lVar9 + 0x40,0);
      uVar2 = *puVar8;
      uVar3 = local_2b0;
      if (local_340 != (longlong *)0x0) {
        (**(code **)(*local_340 + 0x38))();
        uVar3 = local_2b0;
      }
      break;
    case 8:
      local_2b8 = resource_find_meta_mesh_warn(DAT_180d91db8,lVar9 + 0x40,0);
      uVar2 = uStack_2c0;
      uVar3 = local_2b0;
      break;
    case 9:
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar9 + 0x48) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(lVar9 + 0x48);
      }
      iVar7 = 0x100;
      if (*(int *)(lVar9 + 0x50) < 0x100) {
        iVar7 = *(int *)(lVar9 + 0x50);
      }
      memcpy(local_1a8,puVar10,(longlong)iVar7);
      uVar2 = uStack_2c0;
      uVar3 = local_2b0;
      break;
    case 10:
      puVar8 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_338,lVar9 + 0x40,0);
      uVar3 = *puVar8;
      uVar2 = uStack_2c0;
      if (local_338 != (longlong *)0x0) {
        (**(code **)(*local_338 + 0x38))();
        uVar2 = uStack_2c0;
      }
      break;
    case 0xc:
      local_2e8 = *(undefined8 *)(lVar9 + 0x60);
      uStack_2e0 = CONCAT44(0x3f800000,(int)*(undefined8 *)(lVar9 + 0x68));
      break;
    case 0xd:
      local_328 = *(undefined8 *)(lVar9 + 0x78);
      uStack_320 = *(undefined8 *)(lVar9 + 0x80);
      local_318 = *(undefined8 *)(lVar9 + 0x88);
      uStack_310 = *(undefined8 *)(lVar9 + 0x90);
      local_308 = *(undefined8 *)(lVar9 + 0x98);
      uStack_300 = *(undefined8 *)(lVar9 + 0xa0);
      local_2f8 = *(undefined8 *)(lVar9 + 0xa8);
      uStack_2f0 = *(undefined8 *)(lVar9 + 0xb0);
    }
    local_2b0 = uVar3;
    uStack_2c0 = uVar2;
    local_358 = 0;
    (**(code **)(*param_2 + 0x128))(param_2,uVar1,&local_328);
  }
  return;
}




// Function: find_material_or_warn
// Purpose: derived from primary external callee
// Description: Address 0x180245f60. Inferred rename for mod_0029 function.
/* find_material_or_warn @ 0x180245f60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void find_material_or_warn(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined1 auStack_88 [32];
  longlong *local_68;
  longlong *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulonglong local_38;
  
  local_58 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  local_48 = *(undefined4 *)(param_1 + 0x48);
  uStack_44 = *(undefined4 *)(param_1 + 0x4c);
  uStack_40 = *(undefined4 *)(param_1 + 0x50);
  uStack_3c = *(undefined4 *)(param_1 + 0x54);
  local_50 = param_4;
  puVar3 = (undefined8 *)unclassified_proc_18024b160(param_3,&local_50);
  *puVar3 = param_2;
  iVar2 = (**(code **)(*param_2 + 0xa0))(param_2);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      unclassified_proc_180246760(param_1,param_2);
      return;
    }
    if (iVar2 != 3) {
      if (iVar2 != 7) {
        return;
      }
      for (lVar5 = *(longlong *)(param_1 + 0xa0); lVar5 != param_1 + 0x98;
          lVar5 = FUN_180772760(lVar5)) {
        if (*(int *)(lVar5 + 0x108) == 0x36) {
          plVar4 = (longlong *)resource_find_material_warn(DAT_180d91db8,&local_60,lVar5 + 0x40,1);
          plVar4 = (longlong *)*plVar4;
          if (local_60 != (longlong *)0x0) {
            (**(code **)(*local_60 + 0x38))();
          }
          if (plVar4 != (longlong *)0x0) {
            pcVar1 = *(code **)(*param_2 + 0x128);
            local_68 = plVar4;
            (**(code **)(*plVar4 + 0x28))(plVar4);
            (*pcVar1)(param_2,&local_68);
            if (local_68 != (longlong *)0x0) {
              (**(code **)(*local_68 + 0x38))();
            }
          }
        }
      }
      for (lVar5 = *(longlong *)(param_1 + 0xa0); lVar5 != param_1 + 0x98;
          lVar5 = FUN_180772760(lVar5)) {
        iVar2 = *(int *)(lVar5 + 0x108);
        if (iVar2 == 0x37) {
          (**(code **)(*param_2 + 0x118))(param_2,lVar5 + 0x60);
        }
        else if (iVar2 == 0x38) {
          *(undefined4 *)(param_2 + 10) = *(undefined4 *)(lVar5 + 0x30);
        }
        else if (iVar2 == 0x39) {
          *(undefined4 *)((longlong)param_2 + 0x54) = *(undefined4 *)(lVar5 + 0x30);
        }
        else if (iVar2 == 0x3a) {
          *(undefined4 *)(param_2 + 0xb) = *(undefined4 *)(lVar5 + 0x30);
        }
        else if (iVar2 == 0x3b) {
          *(undefined4 *)((longlong)param_2 + 0x5c) = *(undefined4 *)(lVar5 + 0x30);
        }
      }
      return;
    }
    param_2 = (longlong *)param_2[9];
  }
  load_default_mesh_or_log(param_1,param_2);
  return;
}




// Function: load_default_mesh_or_log
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180246130. Inferred rename for mod_0029 function.
/* load_default_mesh_or_log @ 0x180246130 */

void load_default_mesh_or_log(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  char *_Str1;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  uint *puVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  longlong *local_res8;
  longlong *local_res10;
  longlong local_res18;
  longlong *local_res20;
  undefined **local_a0;
  char *local_98;
  int local_90;
  undefined8 local_88;
  longlong *local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  longlong local_58;
  undefined8 local_50;
  
  local_50 = 0xfffffffffffffffe;
  local_res10 = param_2;
  for (lVar5 = *(longlong *)(param_1 + 0xa0); lVar5 != param_1 + 0x98; lVar5 = FUN_180772760(lVar5))
  {
    if (*(int *)(lVar5 + 0x108) == 0x15) {
      (**(code **)(*param_2 + 0x158))(param_2,lVar5 + 0x78);
    }
  }
  local_58 = param_1 + 0xd0;
  lVar5 = *(longlong *)(param_1 + 0xd8);
  if (lVar5 != local_58) {
    do {
      uVar10 = 0;
      lVar1 = *(longlong *)(lVar5 + 0x30);
      iVar4 = 0;
      local_a0 = rglVarString::vftable;
      local_88 = 0;
      local_98 = (char *)0x0;
      local_90 = 0;
      local_res18 = lVar5;
      if (*(int *)(lVar1 + 0x38) == 0) {
LAB_180246304:
        _Str1 = local_98;
        if (*(longlong *)(lVar1 + 0x30) != 0) {
          local_90 = 0;
          if (local_98 != (char *)0x0) {
            *local_98 = '\0';
          }
          local_88 = local_88 & 0xffffffff;
        }
      }
      else {
        iVar3 = *(int *)(lVar1 + 0x38) + 1;
        if (iVar3 < 0x10) {
          iVar3 = 0x10;
        }
        _Str1 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
        *_Str1 = '\0';
        uVar13 = (ulonglong)_Str1 & 0xffffffffffc00000;
        if (uVar13 != 0) {
          lVar11 = ((longlong)_Str1 - uVar13 >> 0x10) * 0x50 + 0x80 + uVar13;
          puVar12 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
          if ((*(byte *)((longlong)puVar12 + 0xe) & 2) == 0) {
            uVar10 = puVar12[7];
            if (0x3ffffff < uVar10) {
              uVar10 = *puVar12 << 0x10;
            }
          }
          else {
            uVar10 = puVar12[7];
            if (uVar10 < 0x4000000) {
              uVar15 = (ulonglong)uVar10;
            }
            else {
              uVar15 = (ulonglong)*puVar12 << 0x10;
            }
            if (0x3ffffff < uVar10) {
              uVar10 = *puVar12 << 0x10;
            }
            uVar10 = uVar10 - (int)(((longlong)_Str1 -
                                    (((longlong)((longlong)puVar12 + (-0x80 - uVar13)) / 0x50) *
                                     0x10000 + uVar13)) % uVar15);
          }
        }
        local_88 = CONCAT44(local_88._4_4_,uVar10);
        local_98 = _Str1;
        if (*(int *)(lVar1 + 0x38) == 0) goto LAB_180246304;
        memcpy(_Str1,*(void **)(lVar1 + 0x30),(ulonglong)(*(int *)(lVar1 + 0x38) + 1));
        iVar4 = *(int *)(lVar1 + 0x38);
        local_88 = CONCAT44(*(undefined4 *)(lVar1 + 0x44),(undefined4)local_88);
        local_90 = iVar4;
      }
      plVar6 = (longlong *)resource_find_mesh(DAT_180d91db8,&local_res8,&local_a0);
      plVar8 = local_res8;
      if (local_res8 == (longlong *)0x0) {
        if ((iVar4 == 0xb) && (iVar4 = strcmp(_Str1,"entry_arrow"), iVar4 == 0)) {
          FUN_180722280("Default mesh(%s) could not be found!","entry_arrow");
          plVar8 = local_res8;
        }
        else {
          lVar11 = DAT_180d91d28;
          if (*(longlong *)(DAT_180d91d28 + 0x2e8) == 0) {
            puVar7 = (undefined8 *)find_mesh_resource();
            uVar2 = *puVar7;
            *puVar7 = 0;
            local_res20 = *(longlong **)(lVar11 + 0x2e8);
            *(undefined8 *)(lVar11 + 0x2e8) = uVar2;
            if (local_res20 != (longlong *)0x0) {
              (**(code **)(*local_res20 + 0x38))();
            }
            if (local_80 != (longlong *)0x0) {
              (**(code **)(*local_80 + 0x38))();
            }
          }
          plVar8 = *(longlong **)(lVar11 + 0x2e8);
          if (plVar8 != (longlong *)0x0) {
            local_78 = plVar8;
            (**(code **)(*plVar8 + 0x28))(plVar8);
          }
          local_78 = (longlong *)0x0;
          local_70 = local_res8;
          if (local_res8 != (longlong *)0x0) {
            lVar11 = *local_res8;
            local_res8 = plVar8;
            (**(code **)(lVar11 + 0x38))();
            plVar8 = local_res8;
          }
        }
      }
      local_res8 = plVar8;
      lVar11 = *plVar6;
      uVar14 = 1;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      uVar13 = 0;
      if ((lVar11 != 0) &&
         (plVar8 = (longlong *)param_2[7], plVar6 = plVar8, uVar15 = uVar13,
         param_2[8] - (longlong)plVar8 >> 4 != 0)) {
        do {
          if ((*(longlong *)(*plVar6 + 0xb8) == *(longlong *)(lVar11 + 0xb8)) &&
             (*(longlong *)(*plVar6 + 0xc0) == *(longlong *)(lVar11 + 0xc0))) {
            lVar11 = plVar8[uVar15 * 2];
            if (lVar11 != 0) {
              lVar9 = *(longlong *)(lVar1 + 0xa0);
              while (lVar9 != lVar1 + 0x98) {
                for (lVar5 = *(longlong *)(lVar1 + 0xa0); lVar5 != lVar1 + 0x98;
                    lVar5 = FUN_180772760(lVar5)) {
                  switch(*(undefined4 *)(lVar5 + 0x108)) {
                  case 0x16:
                    plVar8 = (longlong *)
                             resource_find_material_warn(DAT_180d91db8,&local_68,lVar5 + 0x40,1,uVar14);
                    plVar8 = (longlong *)*plVar8;
                    if (local_68 != (longlong *)0x0) {
                      (**(code **)(*local_68 + 0x38))();
                    }
                    if (plVar8 != (longlong *)0x0) {
                      local_60 = plVar8;
                      (**(code **)(*plVar8 + 0x28))(plVar8);
                      mesh_set_material(lVar11,&local_60);
                      (**(code **)(*plVar8 + 0x38))(plVar8);
                    }
                    break;
                  case 0x17:
                    uVar2 = *(undefined8 *)(lVar5 + 0x68);
                    *(undefined8 *)(lVar11 + 0x238) = *(undefined8 *)(lVar5 + 0x60);
                    *(undefined8 *)(lVar11 + 0x240) = uVar2;
                    break;
                  case 0x18:
                    uVar2 = *(undefined8 *)(lVar5 + 0x68);
                    *(undefined8 *)(lVar11 + 0x248) = *(undefined8 *)(lVar5 + 0x60);
                    *(undefined8 *)(lVar11 + 0x250) = uVar2;
                    break;
                  case 0x19:
                    *(undefined4 *)(lVar11 + 0x2a8) = *(undefined4 *)(lVar5 + 0x30);
                    *(undefined4 *)(lVar11 + 0x2ac) = *(undefined4 *)(lVar11 + 0x2ac);
                    *(undefined4 *)(lVar11 + 0x2b0) = *(undefined4 *)(lVar11 + 0x2b0);
                    *(undefined4 *)(lVar11 + 0x2b4) = *(undefined4 *)(lVar11 + 0x2b4);
                    break;
                  case 0x1a:
                    uVar16 = *(undefined4 *)(lVar5 + 0x30);
                    *(undefined4 *)(lVar11 + 0x2a8) = *(undefined4 *)(lVar11 + 0x2a8);
                    *(undefined4 *)(lVar11 + 0x2ac) = uVar16;
                    *(undefined4 *)(lVar11 + 0x2b0) = *(undefined4 *)(lVar11 + 0x2b0);
                    *(undefined4 *)(lVar11 + 0x2b4) = *(undefined4 *)(lVar11 + 0x2b4);
                    break;
                  case 0x1b:
                    uVar16 = *(undefined4 *)(lVar5 + 0x30);
                    *(undefined4 *)(lVar11 + 0x2a8) = *(undefined4 *)(lVar11 + 0x2a8);
                    *(undefined4 *)(lVar11 + 0x2ac) = *(undefined4 *)(lVar11 + 0x2ac);
                    *(undefined4 *)(lVar11 + 0x2b0) = uVar16;
                    *(undefined4 *)(lVar11 + 0x2b4) = *(undefined4 *)(lVar11 + 0x2b4);
                    break;
                  case 0x1c:
                    uVar16 = *(undefined4 *)(lVar5 + 0x30);
                    *(undefined4 *)(lVar11 + 0x2a8) = *(undefined4 *)(lVar11 + 0x2a8);
                    *(undefined4 *)(lVar11 + 0x2ac) = *(undefined4 *)(lVar11 + 0x2ac);
                    *(undefined4 *)(lVar11 + 0x2b0) = *(undefined4 *)(lVar11 + 0x2b0);
                    *(undefined4 *)(lVar11 + 0x2b4) = uVar16;
                    break;
                  case 0x1d:
                    uVar17 = *(undefined4 *)(lVar11 + 700);
                    uVar18 = *(undefined4 *)(lVar11 + 0x2c0);
                    uVar19 = *(undefined4 *)(lVar11 + 0x2c4);
                    uVar16 = *(undefined4 *)(lVar5 + 0x30);
                    goto LAB_18024667d;
                  case 0x1e:
                    uVar16 = *(undefined4 *)(lVar11 + 0x2b8);
                    uVar18 = *(undefined4 *)(lVar11 + 0x2c0);
                    uVar19 = *(undefined4 *)(lVar11 + 0x2c4);
                    uVar17 = *(undefined4 *)(lVar5 + 0x30);
                    goto LAB_18024667d;
                  case 0x1f:
                    uVar16 = *(undefined4 *)(lVar11 + 0x2b8);
                    uVar17 = *(undefined4 *)(lVar11 + 700);
                    uVar19 = *(undefined4 *)(lVar11 + 0x2c4);
                    uVar18 = *(undefined4 *)(lVar5 + 0x30);
                    goto LAB_18024667d;
                  case 0x20:
                    uVar16 = *(undefined4 *)(lVar11 + 0x2b8);
                    uVar17 = *(undefined4 *)(lVar11 + 700);
                    uVar18 = *(undefined4 *)(lVar11 + 0x2c0);
                    uVar19 = *(undefined4 *)(lVar5 + 0x30);
LAB_18024667d:
                    *(undefined4 *)(lVar11 + 0x2b8) = uVar16;
                    *(undefined4 *)(lVar11 + 700) = uVar17;
                    *(undefined4 *)(lVar11 + 0x2c0) = uVar18;
                    *(undefined4 *)(lVar11 + 0x2c4) = uVar19;
                  }
                }
                lVar9 = FUN_180772760(lVar9);
                lVar5 = local_res18;
                param_2 = local_res10;
              }
            }
            break;
          }
          uVar10 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar10;
          uVar15 = uVar15 + 1;
          plVar6 = plVar6 + 2;
        } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(param_2[8] - (longlong)plVar8 >> 4))
        ;
      }
      local_a0 = rglVarString::vftable;
      if (local_98 != (char *)0x0) {
        FUN_18074b280();
      }
      local_98 = (char *)0x0;
      local_88 = local_88 & 0xffffffff00000000;
      local_a0 = rglString_base::vftable;
      lVar5 = FUN_180772760(lVar5);
    } while (lVar5 != local_58);
  }
  return;
}




// Function: unclassified_proc_180246760
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180246760. Inferred rename for mod_0029 function.
/* unclassified_proc_180246760 @ 0x180246760 */

void unclassified_proc_180246760(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  uint uVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  
  fVar9 = DAT_180b26d34;
  bVar7 = false;
  bVar8 = false;
  for (lVar11 = *(longlong *)(param_1 + 0xa0); lVar11 != param_1 + 0x98;
      lVar11 = FUN_180772760(lVar11)) {
    iVar1 = *(int *)(lVar11 + 0x108);
    if (iVar1 == 0x22) {
      *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(lVar11 + 0xfc);
    }
    else if (iVar1 == 0x23) {
      uVar3 = *(undefined4 *)(lVar11 + 100);
      uVar4 = *(undefined4 *)(lVar11 + 0x68);
      uVar5 = *(undefined4 *)(lVar11 + 0x6c);
      *(undefined4 *)(param_2 + 0xd4) = *(undefined4 *)(lVar11 + 0x60);
      *(undefined4 *)(param_2 + 0xd8) = uVar3;
      *(undefined4 *)(param_2 + 0xdc) = uVar4;
      *(undefined4 *)(param_2 + 0xe0) = uVar5;
    }
    else if (iVar1 == 0x24) {
      *(undefined4 *)(param_2 + 0xe4) = *(undefined4 *)(lVar11 + 0x30);
    }
    else if (iVar1 == 0x25) {
      if (*(float *)(param_2 + 0x30) != *(float *)(lVar11 + 0x30)) {
        *(undefined1 *)(param_2 + 1000) = 0;
        *(undefined1 *)(param_2 + 0x3a1) = 1;
        *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(lVar11 + 0x30);
        lVar2 = *(longlong *)(param_2 + 0x28);
        if ((lVar2 != 0) &&
           (*(short *)(lVar2 + 0x2d8) = *(short *)(lVar2 + 0x2d8) + 1,
           *(longlong *)(lVar2 + 0x170) != 0)) {
          FUN_18034ba20();
        }
      }
    }
    else if (iVar1 == 0x26) {
      *(undefined4 *)(param_2 + 0xf4) = *(undefined4 *)(lVar11 + 0x30);
    }
    else if (iVar1 == 0x27) {
      *(undefined4 *)(param_2 + 0xf0) = *(undefined4 *)(lVar11 + 0x30);
    }
    else if (iVar1 == 0x28) {
      uVar6 = *(undefined8 *)(lVar11 + 0xc0);
      bVar7 = true;
      *(undefined8 *)(param_2 + 0x40) = *(undefined8 *)(lVar11 + 0xb8);
      *(undefined8 *)(param_2 + 0x48) = uVar6;
      uVar6 = *(undefined8 *)(lVar11 + 0xd0);
      *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(lVar11 + 200);
      *(undefined8 *)(param_2 + 0x58) = uVar6;
      uVar3 = *(undefined4 *)(lVar11 + 0xdc);
      uVar4 = *(undefined4 *)(lVar11 + 0xe0);
      uVar5 = *(undefined4 *)(lVar11 + 0xe4);
      *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(lVar11 + 0xd8);
      *(undefined4 *)(param_2 + 100) = uVar3;
      *(undefined4 *)(param_2 + 0x68) = uVar4;
      *(undefined4 *)(param_2 + 0x6c) = uVar5;
    }
    else if (iVar1 == 0x29) {
      uVar3 = *(undefined4 *)(lVar11 + 100);
      uVar4 = *(undefined4 *)(lVar11 + 0x68);
      uVar5 = *(undefined4 *)(lVar11 + 0x6c);
      bVar7 = true;
      *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(lVar11 + 0x60);
      *(undefined4 *)(param_2 + 0x74) = uVar3;
      *(undefined4 *)(param_2 + 0x78) = uVar4;
      *(undefined4 *)(param_2 + 0x7c) = uVar5;
    }
    else if (iVar1 == 0x2a) {
      *(undefined4 *)(param_2 + 0xe8) = *(undefined4 *)(lVar11 + 0x30);
    }
    else if (iVar1 == 0x2b) {
      *(undefined4 *)(param_2 + 0xec) = *(undefined4 *)(lVar11 + 0x30);
    }
    else if (iVar1 == 0x2c) {
      FUN_180722f70(param_2 + 0x408,lVar11 + 0x40);
    }
    else if (iVar1 == 0x2d) {
      FUN_180722f70(param_2 + 0x118,lVar11 + 0x40);
    }
    else if (iVar1 == 0x2e) {
      FUN_180722f70(param_2 + 0x138,lVar11 + 0x40);
    }
    else if (iVar1 == 0x2f) {
      uVar3 = *(undefined4 *)(lVar11 + 100);
      uVar4 = *(undefined4 *)(lVar11 + 0x68);
      uVar5 = *(undefined4 *)(lVar11 + 0x6c);
      *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(lVar11 + 0x60);
      *(undefined4 *)(param_2 + 0x15c) = uVar3;
      *(undefined4 *)(param_2 + 0x160) = uVar4;
      *(undefined4 *)(param_2 + 0x164) = uVar5;
    }
    else if (iVar1 == 0x30) {
      *(undefined4 *)(param_2 + 0x16c) = *(undefined4 *)(lVar11 + 0x30);
    }
    else if (iVar1 == 0x31) {
      *(undefined4 *)(param_2 + 0x168) = *(undefined4 *)(lVar11 + 0x30);
    }
    else if (iVar1 == 0x32) {
      *(undefined4 *)(param_2 + 200) = *(undefined4 *)(lVar11 + 0x100);
    }
    else if (iVar1 == 0x33) {
      *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(lVar11 + 0x100);
    }
    else if (iVar1 == 0x34) {
      *(undefined4 *)(param_2 + 0xcc) = *(undefined4 *)(lVar11 + 0x100);
    }
    else if (iVar1 == 0x35) {
      if (*(float *)(param_2 + 0x38) != *(float *)(lVar11 + 0x30)) {
        *(undefined1 *)(param_2 + 1000) = 0;
        *(undefined1 *)(param_2 + 0x3a1) = 1;
        fVar12 = *(float *)(param_2 + 0x30);
        if (*(float *)(lVar11 + 0x30) <= *(float *)(param_2 + 0x30)) {
          fVar12 = *(float *)(lVar11 + 0x30);
        }
        *(float *)(param_2 + 0x38) = fVar12;
      }
      bVar8 = true;
    }
    uVar10 = *(uint *)(param_2 + 0xc0);
    if ((uVar10 & 4) != 0) {
      uVar10 = uVar10 & 0xfffffffb;
      *(undefined4 *)(param_2 + 200) = 1;
      *(uint *)(param_2 + 0xc0) = uVar10;
    }
    if ((uVar10 & 0x10) != 0) {
      *(undefined4 *)(param_2 + 200) = 2;
      *(uint *)(param_2 + 0xc0) = uVar10 & 0xffffffef;
    }
    if (!bVar7) {
      fVar12 = *(float *)(param_2 + 0x30);
      *(float *)(param_2 + 0x40) = *(float *)(param_2 + 0x40) * fVar12;
      *(float *)(param_2 + 0x44) = *(float *)(param_2 + 0x44) * fVar12;
      *(float *)(param_2 + 0x48) = *(float *)(param_2 + 0x48) * fVar12;
      *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
      *(float *)(param_2 + 0x50) = *(float *)(param_2 + 0x50) * fVar12;
      *(float *)(param_2 + 0x54) = *(float *)(param_2 + 0x54) * fVar12;
      *(float *)(param_2 + 0x58) = *(float *)(param_2 + 0x58) * fVar12;
      *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
      *(float *)(param_2 + 0x60) = *(float *)(param_2 + 0x60) * fVar12;
      *(float *)(param_2 + 100) = *(float *)(param_2 + 100) * fVar12;
      *(float *)(param_2 + 0x68) = *(float *)(param_2 + 0x68) * fVar12;
      *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
    }
    if (!bVar8) {
      fVar12 = *(float *)(param_2 + 0x30);
      fVar13 = fVar12 * fVar9;
      if (fVar13 != *(float *)(param_2 + 0x38)) {
        if (fVar13 <= fVar12) {
          fVar12 = fVar13;
        }
        *(undefined1 *)(param_2 + 1000) = 0;
        *(undefined1 *)(param_2 + 0x3a1) = 1;
        *(float *)(param_2 + 0x38) = fVar12;
      }
    }
    FUN_180461d60(param_2);
  }
  return;
}




// Function: set_struct_field_58
// Purpose: derived from structural pattern
// Description: Address 0x180246bb0. Inferred rename for mod_0029 function.
/* set_struct_field_58 @ 0x180246bb0 */

undefined8 * set_struct_field_58(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar3 = DAT_180a6f218;
  lVar2 = DAT_180a6f210;
  do {
    puVar1 = (undefined8 *)(param_1 + 0x98);
    puVar5 = *(undefined8 **)(param_1 + 0xa8);
    puVar4 = puVar1;
    if (puVar5 == (undefined8 *)0x0) {
LAB_180246c0d:
      puVar4 = puVar1;
    }
    else {
      do {
        if (*(int *)(puVar5 + 4) < param_2) {
          puVar5 = (undefined8 *)*puVar5;
        }
        else {
          puVar4 = puVar5;
          puVar5 = (undefined8 *)puVar5[1];
        }
      } while (puVar5 != (undefined8 *)0x0);
      if ((puVar4 == puVar1) || (param_2 < *(int *)(puVar4 + 4))) goto LAB_180246c0d;
    }
    if (puVar4 != puVar1) {
      return puVar4 + 5;
    }
    if (((*(longlong *)(param_1 + 0x58) == lVar2) && (*(longlong *)(param_1 + 0x60) == lVar3)) ||
       (param_1 = unclassified_proc_18024a6b0(), param_1 == 0)) {
      return (undefined8 *)0x0;
    }
  } while( true );
}




// Function: unclassified_proc_180246c60
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180246c60. Inferred rename for mod_0029 function.
/* unclassified_proc_180246c60 @ 0x180246c60 */

void unclassified_proc_180246c60(longlong param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  FUN_180348c00();
  uVar1 = 0;
  FUN_18034a790(param_1,0);
  uVar3 = uVar1;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      unclassified_proc_180246c60(*(undefined8 *)(*(longlong *)(param_1 + 0x1d8) + uVar1));
      uVar1 = uVar1 + 8;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




// Function: serialize_prefab_to_xml
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180246ce0. Inferred rename for mod_0029 function.
/* serialize_prefab_to_xml @ 0x180246ce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void serialize_prefab_to_xml(int *param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 *puVar5;
  char *pcVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  char *pcVar15;
  char *pcVar16;
  undefined1 uVar17;
  int iVar18;
  longlong lVar19;
  undefined1 *puVar20;
  uint uVar21;
  byte *pbVar22;
  undefined ***pppuVar23;
  longlong *plVar24;
  int iVar25;
  byte *pbVar26;
  uint *puVar28;
  undefined8 *puVar29;
  char *pcVar30;
  undefined **ppuVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  char *pcVar34;
  undefined1 auStack_2b8 [32];
  int *local_298;
  int *local_288;
  undefined1 local_280 [8];
  undefined8 local_278;
  int local_270;
  uint local_26c;
  undefined **local_268;
  char *local_260;
  int local_258;
  ulonglong local_250;
  longlong local_248;
  undefined **local_240;
  longlong local_238;
  int local_230;
  ulonglong local_228;
  undefined **local_220;
  void *local_218;
  int local_210;
  ulonglong local_208;
  undefined1 local_200 [8];
  undefined8 *local_1f8;
  undefined8 *local_1f0;
  undefined **local_1e8;
  byte *local_1e0;
  int local_1d8;
  ulonglong local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  longlong *local_1b8;
  longlong *local_1b0;
  float local_1a8 [2];
  undefined1 local_1a0 [16];
  undefined8 local_190;
  int *local_188;
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [24];
  int local_148;
  int local_144;
  int local_140 [2];
  double local_138;
  undefined **local_130;
  undefined1 *local_128;
  uint local_120;
  ulonglong local_118;
  longlong local_110;
  longlong lStack_108;
  longlong local_100;
  longlong local_f8;
  longlong lStack_f0;
  longlong local_e8;
  longlong lStack_e0;
  longlong local_d8;
  longlong lStack_d0;
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  undefined1 local_78;
  int local_74;
  int local_70 [2];
  int local_68 [4];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  ulonglong local_40;
  byte *pbVar27;
  
  local_190 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  local_26c = 0;
  pcVar34 = "name";
  local_288 = param_1;
  local_1f0 = param_2;
  if (*param_1 == 1) {
    do {
      pcVar30 = pcVar34;
      pcVar34 = pcVar30 + 1;
    } while (*pcVar34 != '\0');
    for (puVar5 = (undefined8 *)param_2[8]; puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)puVar5[6]) {
      pcVar34 = (char *)*puVar5;
      if (pcVar34 == (char *)0x0) {
        pcVar34 = &DAT_180e57a6c;
        pcVar13 = (char *)0x0;
      }
      else {
        pcVar13 = (char *)puVar5[2];
      }
      if (pcVar13 == pcVar30 + -0x180ae5f8f) {
        pcVar13 = pcVar13 + (longlong)pcVar34;
        if (pcVar13 <= pcVar34) {
LAB_180246d97:
          puVar20 = &DAT_180e57a6c;
          if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
            puVar20 = (undefined1 *)puVar5[1];
          }
          (**(code **)(*(longlong *)(param_1 + 2) + 0x10))(param_1 + 2,puVar20);
          break;
        }
        lVar19 = (longlong)&DAT_180ae5f90 - (longlong)pcVar34;
        while (*pcVar34 == pcVar34[lVar19]) {
          pcVar34 = pcVar34 + 1;
          if (pcVar13 <= pcVar34) goto LAB_180246d97;
        }
      }
    }
  }
  else {
    do {
      pcVar30 = pcVar34;
      pcVar34 = pcVar30 + 1;
    } while (*pcVar34 != '\0');
    for (puVar5 = (undefined8 *)param_2[8]; puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)puVar5[6]) {
      pcVar34 = (char *)*puVar5;
      if (pcVar34 == (char *)0x0) {
        pcVar34 = &DAT_180e57a6c;
        pcVar13 = (char *)0x0;
      }
      else {
        pcVar13 = (char *)puVar5[2];
      }
      if (pcVar13 == pcVar30 + -0x180ae5f8f) {
        pcVar13 = pcVar34 + (longlong)pcVar13;
        if (pcVar13 <= pcVar34) {
LAB_180246e14:
          puVar20 = &DAT_180e57a6c;
          if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
            puVar20 = (undefined1 *)puVar5[1];
          }
          (**(code **)(*(longlong *)(param_1 + 10) + 0x10))(param_1 + 10,puVar20);
          break;
        }
        lVar19 = (longlong)&DAT_180ae5f90 - (longlong)pcVar34;
        while (*pcVar34 == pcVar34[lVar19]) {
          pcVar34 = pcVar34 + 1;
          if (pcVar13 <= pcVar34) goto LAB_180246e14;
        }
      }
    }
    puVar20 = &DAT_180e57a6c;
    if ((undefined1 *)*param_2 != (undefined1 *)0x0) {
      puVar20 = (undefined1 *)*param_2;
    }
    (**(code **)(*(longlong *)(param_1 + 2) + 0x10))(param_1 + 2,puVar20);
  }
  lVar19 = tixml_helper_get_bool_attribute(param_2,"write_children_to_different_xmls",local_280);
  uVar17 = 0;
  if (lVar19 != 0) {
    uVar17 = local_280[0];
  }
  *(undefined1 *)(param_1 + 0x5b) = uVar17;
  if (*param_1 != 3) {
    pcVar34 = "prefab_link";
    do {
      pcVar30 = pcVar34;
      pcVar34 = pcVar30 + 1;
    } while (*pcVar34 != '\0');
    for (puVar5 = (undefined8 *)param_2[6]; puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)puVar5[0xb]) {
      pcVar34 = (char *)*puVar5;
      if (pcVar34 == (char *)0x0) {
        pcVar13 = (char *)0x0;
        pcVar34 = &DAT_180e57a6c;
      }
      else {
        pcVar13 = (char *)puVar5[2];
      }
      if (pcVar13 == pcVar30 + -0x180af3fff) {
        pcVar13 = pcVar13 + (longlong)pcVar34;
        if (pcVar13 <= pcVar34) goto LAB_180246eed;
        lVar19 = (longlong)"prefab_link" - (longlong)pcVar34;
        while (*pcVar34 == pcVar34[lVar19]) {
          pcVar34 = pcVar34 + 1;
          if (pcVar13 <= pcVar34) goto LAB_180246eed;
        }
      }
    }
    puVar5 = (undefined8 *)0x0;
LAB_180246eed:
    pcVar34 = "instance";
    do {
      pcVar30 = pcVar34;
      pcVar34 = pcVar30 + 1;
    } while (*pcVar34 != '\0');
    for (puVar29 = (undefined8 *)puVar5[6]; puVar29 != (undefined8 *)0x0;
        puVar29 = (undefined8 *)puVar29[0xb]) {
      pcVar34 = (char *)*puVar29;
      if (pcVar34 == (char *)0x0) {
        pcVar13 = (char *)0x0;
        pcVar34 = &DAT_180e57a6c;
      }
      else {
        pcVar13 = (char *)puVar29[2];
      }
      if (pcVar13 == pcVar30 + -0x180af400f) {
        pcVar13 = pcVar34 + (longlong)pcVar13;
        if (pcVar13 <= pcVar34) goto LAB_180246f55;
        lVar19 = (longlong)"instance" - (longlong)pcVar34;
        while (*pcVar34 == pcVar34[lVar19]) {
          pcVar34 = pcVar34 + 1;
          if (pcVar13 <= pcVar34) goto LAB_180246f55;
        }
      }
    }
    puVar29 = (undefined8 *)0x0;
LAB_180246f55:
    pcVar34 = "guid";
    do {
      pcVar30 = pcVar34;
      pcVar34 = pcVar30 + 1;
    } while (*pcVar34 != '\0');
    for (puVar29 = (undefined8 *)puVar29[8]; puVar29 != (undefined8 *)0x0;
        puVar29 = (undefined8 *)puVar29[6]) {
      pcVar34 = (char *)*puVar29;
      if (pcVar34 == (char *)0x0) {
        pcVar13 = (char *)0x0;
        pcVar34 = &DAT_180e57a6c;
      }
      else {
        pcVar13 = (char *)puVar29[2];
      }
      if (pcVar13 == pcVar30 + -0x180ae71e3) {
        pcVar13 = pcVar13 + (longlong)pcVar34;
        if (pcVar13 <= pcVar34) {
LAB_180246fb0:
          puVar20 = &DAT_180e57a6c;
          if ((undefined1 *)puVar29[1] != (undefined1 *)0x0) {
            puVar20 = (undefined1 *)puVar29[1];
          }
          piVar4 = (int *)FUN_180307c40(local_180,puVar20);
          iVar18 = piVar4[1];
          iVar25 = piVar4[2];
          iVar2 = piVar4[3];
          param_1[0x12] = *piVar4;
          param_1[0x13] = iVar18;
          param_1[0x14] = iVar25;
          param_1[0x15] = iVar2;
          break;
        }
        lVar19 = (longlong)&DAT_180ae71e4 - (longlong)pcVar34;
        while (*pcVar34 == pcVar34[lVar19]) {
          pcVar34 = pcVar34 + 1;
          if (pcVar13 <= pcVar34) goto LAB_180246fb0;
        }
      }
    }
    pcVar34 = "prefab";
    do {
      pcVar30 = pcVar34;
      pcVar34 = pcVar30 + 1;
    } while (*pcVar34 != '\0');
    for (puVar5 = (undefined8 *)puVar5[6]; puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)puVar5[0xb]) {
      pcVar13 = (char *)*puVar5;
      pcVar34 = (char *)0x0;
      if (pcVar13 == (char *)0x0) {
        pcVar13 = &DAT_180e57a6c;
      }
      else {
        pcVar34 = (char *)puVar5[2];
      }
      if (pcVar34 == pcVar30 + -0x180aeb1fb) {
        pcVar34 = pcVar13 + (longlong)pcVar34;
        if (pcVar34 <= pcVar13) goto LAB_18024704a;
        lVar19 = (longlong)"prefab" - (longlong)pcVar13;
        while (*pcVar13 == pcVar13[lVar19]) {
          pcVar13 = pcVar13 + 1;
          if (pcVar34 <= pcVar13) goto LAB_18024704a;
        }
      }
    }
    puVar5 = (undefined8 *)0x0;
LAB_18024704a:
    pcVar34 = "guid";
    do {
      pcVar30 = pcVar34;
      pcVar34 = pcVar30 + 1;
    } while (*pcVar34 != '\0');
    for (puVar5 = (undefined8 *)puVar5[8]; puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)puVar5[6]) {
      pcVar34 = (char *)*puVar5;
      if (pcVar34 == (char *)0x0) {
        pcVar34 = &DAT_180e57a6c;
        pcVar13 = (char *)0x0;
      }
      else {
        pcVar13 = (char *)puVar5[2];
      }
      if (pcVar13 == pcVar30 + -0x180ae71e3) {
        pcVar13 = pcVar13 + (longlong)pcVar34;
        if (pcVar13 <= pcVar34) {
LAB_1802470a5:
          puVar20 = &DAT_180e57a6c;
          if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
            puVar20 = (undefined1 *)puVar5[1];
          }
          puVar5 = (undefined8 *)FUN_180307c40(local_170,puVar20);
          uVar8 = puVar5[1];
          *(undefined8 *)(param_1 + 0x16) = *puVar5;
          *(undefined8 *)(param_1 + 0x18) = uVar8;
          break;
        }
        lVar19 = (longlong)&DAT_180ae71e4 - (longlong)pcVar34;
        while (*pcVar34 == pcVar34[lVar19]) {
          pcVar34 = pcVar34 + 1;
          if (pcVar13 <= pcVar34) goto LAB_1802470a5;
        }
      }
    }
  }
  local_270 = 0;
  local_248 = 0;
  do {
    pcVar34 = (&PTR_s_transform_180af4200)[local_248];
    iVar18 = local_270;
    if (pcVar34 == (char *)0x0) {
      local_1f8 = (undefined8 *)param_2[6];
LAB_1802471a5:
      if ((local_1f8 != (undefined8 *)0x0) &&
         (puVar5 = (undefined8 *)local_1f8[6], param_2 = local_1f0, puVar29 = local_1f8,
         local_278 = puVar5, puVar5 != (undefined8 *)0x0)) {
LAB_1802471c0:
        pbVar22 = (byte *)0x0;
        local_188 = local_140;
        local_1c8 = &local_130;
        local_130 = rglVarString::vftable;
        local_118 = 0;
        local_128 = (undefined1 *)0x0;
        local_120 = 0;
        local_100 = 0;
        local_268 = rglVarString::vftable;
        local_250 = 0;
        local_260 = (char *)0x0;
        local_258 = 0;
        local_148 = iVar18;
        if (iVar18 == 3) {
          pcVar34 = "name";
          do {
            pcVar30 = pcVar34;
            pcVar34 = pcVar30 + 1;
          } while (*pcVar34 != '\0');
          for (puVar11 = (undefined8 *)puVar5[8]; puVar11 != (undefined8 *)0x0;
              puVar11 = (undefined8 *)puVar11[6]) {
            pbVar14 = (byte *)*puVar11;
            if (pbVar14 == (byte *)0x0) {
              pbVar14 = &DAT_180e57a6c;
              pbVar26 = pbVar22;
            }
            else {
              pbVar26 = (byte *)puVar11[2];
            }
            if (pbVar26 == (byte *)(pcVar30 + -0x180ae5f8f)) {
              pbVar26 = pbVar26 + (longlong)pbVar14;
              if (pbVar26 <= pbVar14) {
LAB_180247298:
                puVar20 = &DAT_180e57a6c;
                if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
                  puVar20 = (undefined1 *)puVar11[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_268,puVar20);
                break;
              }
              lVar19 = (longlong)&DAT_180ae5f90 - (longlong)pbVar14;
              while (*pbVar14 == pbVar14[lVar19]) {
                pbVar14 = pbVar14 + 1;
                if (pbVar26 <= pbVar14) goto LAB_180247298;
              }
            }
          }
          local_68[0] = 0x21;
        }
        else {
          puVar20 = &DAT_180e57a6c;
          if ((undefined1 *)*puVar5 != (undefined1 *)0x0) {
            puVar20 = (undefined1 *)*puVar5;
          }
          local_1e8 = rglVarString::vftable;
          local_1d0 = 0;
          local_1e0 = (byte *)0x0;
          local_1d8 = 0;
          pbVar14 = pbVar22;
          if (puVar20 != (undefined1 *)0x0) {
            pbVar26 = (byte *)0xffffffffffffffff;
            do {
              pbVar27 = pbVar26;
              pbVar26 = pbVar27 + 1;
            } while (puVar20[(longlong)pbVar26] != '\0');
            if ((int)pbVar26 == 0) {
              local_1d8 = 0;
            }
            else {
              uVar12 = (int)pbVar27 + 2;
              uVar21 = uVar12;
              if ((int)uVar12 < 0x10) {
                uVar21 = 0x10;
              }
              pbVar14 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar21,0x13);
              *pbVar14 = 0;
              local_1e0 = pbVar14;
              uVar3 = FUN_18074b310(pbVar14);
              local_1d0 = CONCAT44(local_1d0._4_4_,uVar3);
              memcpy(pbVar14,puVar20,(ulonglong)uVar12);
              pbVar22 = pbVar26;
              local_1d8 = (int)pbVar26;
            }
          }
          local_68[0] = 0;
          ppuVar31 = &PTR_s_position_180af4240;
          do {
            lVar19 = -1;
            do {
              lVar19 = lVar19 + 1;
            } while ((*ppuVar31)[lVar19] != '\0');
            iVar18 = (int)lVar19;
            iVar25 = (int)pbVar22;
            if (iVar25 == iVar18) {
              if (iVar25 != 0) {
                pbVar26 = pbVar14;
                do {
                  pbVar27 = pbVar26 + ((longlong)*ppuVar31 - (longlong)pbVar14);
                  iVar18 = (uint)*pbVar26 - (uint)*pbVar27;
                  if (iVar18 != 0) break;
                  pbVar26 = pbVar26 + 1;
                } while (*pbVar27 != 0);
              }
LAB_1802473cd:
              if (iVar18 == 0) goto LAB_1802473e8;
            }
            else if (iVar25 == 0) goto LAB_1802473cd;
            local_68[0] = local_68[0] + 1;
            ppuVar31 = ppuVar31 + 1;
          } while ((longlong)ppuVar31 < 0x180af4420);
          local_68[0] = 0x3c;
LAB_1802473e8:
          local_1e8 = rglVarString::vftable;
          if (pbVar14 != (byte *)0x0) {
            FUN_18074b280(pbVar14);
          }
          local_1e0 = (byte *)0x0;
          local_1d0 = local_1d0 & 0xffffffff00000000;
          local_1e8 = rglString_base::vftable;
          param_1 = local_288;
          iVar18 = local_270;
        }
        pcVar34 = (char *)0x0;
        local_240 = rglVarString::vftable;
        local_228 = 0;
        local_238 = 0;
        local_230 = 0;
        pcVar30 = "type_name";
        do {
          pcVar13 = pcVar30;
          pcVar30 = pcVar13 + 1;
        } while (*pcVar30 != '\0');
        for (puVar11 = (undefined8 *)puVar5[8]; puVar11 != (undefined8 *)0x0;
            puVar11 = (undefined8 *)puVar11[6]) {
          pcVar30 = (char *)*puVar11;
          if (pcVar30 == (char *)0x0) {
            pcVar30 = &DAT_180e57a6c;
            pcVar15 = pcVar34;
          }
          else {
            pcVar15 = (char *)puVar11[2];
          }
          if (pcVar15 == pcVar13 + -0x180af4077) {
            pcVar15 = pcVar15 + (longlong)pcVar30;
            if (pcVar15 <= pcVar30) {
LAB_1802474a0:
              puVar20 = &DAT_180e57a6c;
              if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
                puVar20 = (undefined1 *)puVar11[1];
              }
              (*(code *)rglVarString::vftable[2])(&local_240,puVar20);
              break;
            }
            lVar19 = (longlong)"type_name" - (longlong)pcVar30;
            while (*pcVar30 == pcVar30[lVar19]) {
              pcVar30 = pcVar30 + 1;
              if (pcVar15 <= pcVar30) goto LAB_1802474a0;
            }
          }
        }
        if (local_68[0] != 5) {
          pcVar30 = pcVar34;
          if (local_230 == 5) {
            do {
              pcVar15 = pcVar30 + 1;
              pcVar13 = pcVar34;
              if (pcVar30[local_238] != pcVar30[0x180af3f9c]) goto LAB_180247520;
              pcVar30 = pcVar15;
              local_144 = 0;
            } while (pcVar15 != (char *)0x6);
            goto LAB_18024762e;
          }
          pcVar13 = pcVar34;
          if (local_230 == 6) {
            do {
              pcVar15 = pcVar13;
              if (pcVar15[local_238] != pcVar15[0x180af4238]) goto LAB_180247710;
              pcVar13 = pcVar15 + 1;
            } while (pcVar15 + 1 != &DAT_00000007);
            local_144 = (int)pcVar15 + -5;
            goto LAB_18024762e;
          }
          if (local_230 == 4) {
            do {
              pcVar13 = pcVar30;
              pcVar30 = pcVar34;
              if (pcVar13[local_238] != pcVar13[0x180af3fd4]) goto LAB_1802475c0;
              pcVar30 = pcVar13 + 1;
            } while (pcVar13 + 1 != (char *)0x5);
            local_144 = (int)pcVar13 + -1;
            goto LAB_18024762e;
          }
          if (local_230 == 6) {
LAB_180247710:
            do {
              pcVar13 = pcVar30;
              if (pcVar13[local_238] != pcVar13[0x180af3ff8]) goto LAB_180247626;
              pcVar30 = pcVar13 + 1;
            } while (pcVar13 + 1 != &DAT_00000007);
            local_144 = (int)pcVar13 + -4;
            goto LAB_18024762e;
          }
          pcVar30 = pcVar34;
          if (local_230 == 3) {
            do {
              pcVar13 = pcVar30;
              if (pcVar13[local_238] != pcVar13[0x180af3fe4]) goto LAB_180247626;
              pcVar30 = pcVar13 + 1;
            } while (pcVar13 + 1 != &DAT_00000004);
            local_144 = (int)pcVar13 + 7;
            goto LAB_18024762e;
          }
          goto LAB_180247626;
        }
        goto LAB_18024762e;
      }
    }
    else {
      cVar1 = *pcVar34;
      pcVar30 = pcVar34;
      while (cVar1 != '\0') {
        pcVar30 = pcVar30 + 1;
        cVar1 = *pcVar30;
      }
      for (local_1f8 = (undefined8 *)param_2[6]; local_1f8 != (undefined8 *)0x0;
          local_1f8 = (undefined8 *)local_1f8[0xb]) {
        pcVar13 = (char *)*local_1f8;
        if (pcVar13 == (char *)0x0) {
          pcVar13 = &DAT_180e57a6c;
          lVar19 = 0;
        }
        else {
          lVar19 = local_1f8[2];
        }
        if (lVar19 == (longlong)pcVar30 - (longlong)pcVar34) {
          pcVar15 = pcVar13 + lVar19;
          if (pcVar15 <= pcVar13) goto LAB_1802471a5;
          lVar19 = (longlong)pcVar34 - (longlong)pcVar13;
          while (*pcVar13 == pcVar13[lVar19]) {
            pcVar13 = pcVar13 + 1;
            if (pcVar15 <= pcVar13) goto LAB_1802471a5;
          }
        }
      }
    }
LAB_180247faa:
    local_270 = iVar18 + 1;
    local_248 = local_248 + 1;
  } while (local_270 < 6);
  lVar19 = string_linked_list_find_len(param_2,"children",0);
  piVar4 = local_288;
  if (lVar19 != 0) {
    for (lVar19 = *(longlong *)(lVar19 + 0x30); lVar19 != 0; lVar19 = *(longlong *)(lVar19 + 0x58))
    {
      uVar8 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
      lVar9 = set_struct_field_c(uVar8);
      *(int *)(lVar9 + 0x168) = piVar4[0x5a];
      serialize_prefab_to_xml(lVar9,lVar19);
      if (*piVar4 == 2) {
        local_1c8 = (undefined ***)0x0;
        uStack_1c0 = 0;
        pppuVar23 = (undefined ***)0x1505;
        FUN_180722e70(&local_268);
        uVar32 = 0;
        if (0 < local_258) {
          do {
            pppuVar23 = (undefined ***)
                        ((longlong)pppuVar23 * 0x21 +
                        (ulonglong)*(byte *)(uVar32 + (longlong)local_260));
            uVar21 = (int)uVar32 + 1;
            uVar32 = (ulonglong)uVar21;
          } while ((int)uVar21 < local_258);
        }
        local_1c8._0_4_ = SUB84(pppuVar23,0);
        local_1c8._4_4_ = (undefined4)((ulonglong)pppuVar23 >> 0x20);
        *(undefined4 *)(lVar9 + 0x48) = (undefined4)local_1c8;
        *(undefined4 *)(lVar9 + 0x4c) = local_1c8._4_4_;
        *(undefined4 *)(lVar9 + 0x50) = (undefined4)uStack_1c0;
        *(undefined4 *)(lVar9 + 0x54) = uStack_1c0._4_4_;
        local_26c = local_26c & 0xfffffffe;
        local_268 = rglVarString::vftable;
        local_1c8 = pppuVar23;
        if (local_260 != (char *)0x0) {
          FUN_18074b280();
        }
        local_260 = (char *)0x0;
        local_250 = local_250 & 0xffffffff00000000;
        local_268 = rglString_base::vftable;
      }
      local_58 = *(undefined4 *)(lVar9 + 0x48);
      uStack_54 = *(undefined4 *)(lVar9 + 0x4c);
      uStack_50 = *(undefined4 *)(lVar9 + 0x50);
      uStack_4c = *(undefined4 *)(lVar9 + 0x54);
      local_48 = lVar9;
      unclassified_proc_18024b4d0(piVar4 + 0x34,local_1a0,&local_58);
      param_2 = local_1f0;
    }
  }
  pcVar34 = "skeleton";
  cVar1 = s_skeleton_180af3fa8[0];
  while (cVar1 != '\0') {
    pcVar34 = pcVar34 + 1;
    cVar1 = *pcVar34;
  }
  puVar5 = (undefined8 *)param_2[6];
  do {
    if (puVar5 == (undefined8 *)0x0) {
LAB_1802484d1:
      lVar19 = string_linked_list_find_len(param_2,"scripts",0);
      if (lVar19 != 0) {
        for (lVar19 = string_linked_list_find_len(lVar19,"script",0); lVar19 != 0;
            lVar19 = *(longlong *)(lVar19 + 0x58)) {
          uVar8 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
          lVar9 = set_struct_field_c(uVar8);
          serialize_prefab_to_xml(lVar9,lVar19);
          local_58 = *(undefined4 *)(lVar9 + 0x48);
          uStack_54 = *(undefined4 *)(lVar9 + 0x4c);
          uStack_50 = *(undefined4 *)(lVar9 + 0x50);
          uStack_4c = *(undefined4 *)(lVar9 + 0x54);
          local_48 = lVar9;
          unclassified_proc_18024b4d0(piVar4 + 0x40,local_1a0,&local_58);
        }
      }
      lVar19 = string_linked_list_find_len(param_2,"components",0);
      if (lVar19 != 0) {
        for (lVar19 = *(longlong *)(lVar19 + 0x30); lVar19 != 0;
            lVar19 = *(longlong *)(lVar19 + 0x58)) {
          uVar8 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
          lVar9 = set_struct_field_c(uVar8);
          serialize_prefab_to_xml(lVar9,lVar19);
          local_58 = *(undefined4 *)(lVar9 + 0x48);
          uStack_54 = *(undefined4 *)(lVar9 + 0x4c);
          uStack_50 = *(undefined4 *)(lVar9 + 0x50);
          uStack_4c = *(undefined4 *)(lVar9 + 0x54);
          local_48 = lVar9;
          unclassified_proc_18024b4d0(piVar4 + 0x4c,local_1a0,&local_58);
        }
      }
      return;
    }
    pcVar30 = (char *)*puVar5;
    if (pcVar30 == (char *)0x0) {
      pcVar30 = &DAT_180e57a6c;
      pcVar13 = (char *)0x0;
    }
    else {
      pcVar13 = (char *)puVar5[2];
    }
    if (pcVar13 == pcVar34 + -0x180af3fa8) {
      pcVar13 = pcVar30 + (longlong)pcVar13;
      if (pcVar13 <= pcVar30) {
LAB_180248494:
        uVar8 = crash_write_dump(DAT_180d9d9a8,0x170,8,
                              CONCAT71((int7)((ulonglong)(pcVar34 + -0x180af3fa8) >> 8),3));
        uVar8 = set_struct_field_c(uVar8);
        serialize_prefab_to_xml(uVar8,puVar5);
        *(undefined8 *)(piVar4 + 0x58) = uVar8;
        goto LAB_1802484d1;
      }
      lVar19 = (longlong)"skeleton" - (longlong)pcVar30;
      while (*pcVar30 == pcVar30[lVar19]) {
        pcVar30 = pcVar30 + 1;
        if (pcVar13 <= pcVar30) goto LAB_180248494;
      }
    }
    puVar5 = (undefined8 *)puVar5[0xb];
  } while( true );
  while (pcVar13 = pcVar30, pcVar30 != (char *)0x6) {
LAB_180247520:
    pcVar30 = pcVar13 + 1;
    if (pcVar13[local_238] != pcVar13[0x180ae3a14]) goto LAB_180247626;
  }
  local_144 = 6;
  goto LAB_18024762e;
  while (pcVar30 = pcVar13 + 1, pcVar13 + 1 != (char *)0x5) {
LAB_1802475c0:
    pcVar13 = pcVar30;
    pcVar30 = pcVar34;
    if (pcVar13[local_238] != pcVar13[0x180af3fe8]) goto LAB_1802475f0;
  }
  local_144 = (int)pcVar13;
  goto LAB_18024762e;
  while (pcVar30 = pcVar15, pcVar15 != (char *)0x5) {
LAB_1802475f0:
    pcVar15 = pcVar30 + 1;
    pcVar13 = pcVar34;
    if (pcVar30[local_238] != pcVar30[0x180af3fdc]) goto LAB_180247612;
  }
  local_144 = 5;
  goto LAB_18024762e;
  while (pcVar13 = pcVar15, pcVar15 != (char *)0x5) {
LAB_180247612:
    pcVar15 = pcVar13 + 1;
    pcVar30 = pcVar34;
    if (pcVar13[local_238] != pcVar13[0x180ae71e4]) goto LAB_180247682;
  }
LAB_180247626:
  local_144 = 8;
LAB_18024762e:
  if (iVar18 == 2) {
    pcVar30 = "tag";
    do {
      pcVar13 = pcVar30;
      pcVar30 = pcVar13 + 1;
    } while (*pcVar30 != '\0');
    for (pcVar30 = (char *)puVar5[6]; pcVar15 = pcVar34, param_1 = local_288, pcVar30 != (char *)0x0
        ; pcVar30 = *(char **)(pcVar30 + 0x58)) {
      pcVar16 = *(char **)pcVar30;
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_180e57a6c;
        pcVar6 = pcVar34;
      }
      else {
        pcVar6 = *(char **)(pcVar30 + 0x10);
      }
      if (pcVar6 == pcVar13 + -0x180af4083) {
        pcVar6 = pcVar6 + (longlong)pcVar16;
        pcVar15 = pcVar30;
        if (pcVar6 <= pcVar16) break;
        lVar19 = (longlong)&DAT_180af4084 - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar19]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar6 <= pcVar16) goto joined_r0x0001802477b5;
        }
      }
    }
joined_r0x0001802477b5:
    do {
      local_288 = param_1;
      if (pcVar15 == (char *)0x0) goto LAB_180247a78;
      local_220 = rglVarString::vftable;
      local_208 = 0;
      local_218 = (void *)0x0;
      local_210 = 0;
      pcVar30 = "name";
      do {
        pcVar13 = pcVar30;
        pcVar30 = pcVar13 + 1;
      } while (*pcVar30 != '\0');
      for (puVar5 = *(undefined8 **)(pcVar15 + 0x40); puVar5 != (undefined8 *)0x0;
          puVar5 = (undefined8 *)puVar5[6]) {
        pcVar30 = (char *)*puVar5;
        if (pcVar30 == (char *)0x0) {
          pcVar30 = &DAT_180e57a6c;
          pcVar16 = (char *)0x0;
        }
        else {
          pcVar16 = (char *)puVar5[2];
        }
        if (pcVar16 == pcVar13 + -0x180ae5f8f) {
          pcVar16 = pcVar30 + (longlong)pcVar16;
          if (pcVar16 <= pcVar30) {
LAB_180247864:
            puVar20 = &DAT_180e57a6c;
            if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
              puVar20 = (undefined1 *)puVar5[1];
            }
            (*(code *)rglVarString::vftable[2])(&local_220,puVar20);
            break;
          }
          lVar19 = (longlong)&DAT_180ae5f90 - (longlong)pcVar30;
          while (*pcVar30 == pcVar30[lVar19]) {
            pcVar30 = pcVar30 + 1;
            if (pcVar16 <= pcVar30) goto LAB_180247864;
          }
        }
      }
      if (0 < (int)pcVar34) {
        uVar21 = local_120 + 1;
        if (uVar21 != 0) {
          uVar12 = local_120 + 2;
          if (local_128 == (undefined1 *)0x0) {
            if ((int)uVar12 < 0x10) {
              uVar12 = 0x10;
            }
            local_128 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12);
            *local_128 = 0;
            uVar3 = FUN_18074b310(local_128);
            local_118 = CONCAT44(local_118._4_4_,uVar3);
          }
          else if ((uint)local_118 < uVar12) {
            local_298 = (int *)CONCAT71(local_298._1_7_,0x13);
            local_128 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_128,uVar12,0x10);
            uVar32 = (ulonglong)local_128 & 0xffffffffffc00000;
            if (uVar32 == 0) {
              local_118 = local_118 & 0xffffffff00000000;
            }
            else {
              lVar19 = ((longlong)local_128 - uVar32 >> 0x10) * 0x50;
              puVar28 = (uint *)(uVar32 + ((lVar19 + 0x80) -
                                          (ulonglong)*(uint *)(uVar32 + lVar19 + 0x84)));
              if ((*(byte *)((longlong)puVar28 + 0xe) & 2) == 0) {
                uVar12 = puVar28[7];
                if (0x3ffffff < uVar12) {
                  uVar12 = *puVar28 << 0x10;
                }
                local_118 = CONCAT44(local_118._4_4_,uVar12);
              }
              else {
                uVar12 = puVar28[7];
                if (uVar12 < 0x4000000) {
                  uVar33 = (ulonglong)uVar12;
                }
                else {
                  uVar33 = (ulonglong)*puVar28 << 0x10;
                }
                if (0x3ffffff < uVar12) {
                  uVar12 = *puVar28 << 0x10;
                }
                local_118 = CONCAT44(local_118._4_4_,
                                     uVar12 - (int)(((longlong)local_128 -
                                                    (uVar32 + ((longlong)
                                                               ((longlong)puVar28 + (-0x80 - uVar32)
                                                               ) / 0x50) * 0x10000)) % uVar33));
              }
            }
          }
        }
        *(undefined2 *)(local_128 + local_120) = DAT_180ade4a4;
        local_120 = uVar21;
      }
      if (0 < local_210) {
        uVar21 = local_120 + local_210;
        FUN_180722b50(&local_130,uVar21);
        memcpy(local_128 + local_120,local_218,(longlong)(local_210 + 1));
        local_120 = uVar21;
      }
      pcVar34 = (char *)(ulonglong)((int)pcVar34 + 1);
      pcVar15 = *(char **)(pcVar15 + 0x58);
      local_220 = rglVarString::vftable;
      if (local_218 != (void *)0x0) {
        FUN_18074b280();
      }
      local_218 = (void *)0x0;
      local_208 = local_208 & 0xffffffff00000000;
      local_220 = rglString_base::vftable;
      puVar5 = local_278;
      puVar29 = local_1f8;
      iVar18 = local_270;
      param_1 = local_288;
    } while( true );
  }
  if (local_68[0] == 5) {
    local_144 = 0xb;
    local_70[0] = 0;
    physics_body_flags_parse(local_70,puVar29);
  }
  if (local_68[0] == 0xd) {
    local_144 = 0xb;
    local_278 = (undefined8 *)((ulonglong)local_278 & 0xffffffff00000000);
    occlusion_body_flag_parse(puVar5,&local_278);
    local_70[0] = (int)local_278;
  }
  else if (local_68[0] == 0x11) {
    local_144 = 0xb;
    local_278 = (undefined8 *)((ulonglong)local_278._4_4_ << 0x20);
    entity_flag_parse(&local_278,puVar5);
    local_70[0] = (int)local_278;
  }
  else if (local_68[0] == 0x12) {
    local_144 = 0xb;
    local_278 = (undefined8 *)((ulonglong)local_278._4_4_ << 0x20);
    entity_visibility_mask_parse(&local_278,puVar5,0);
    local_70[0] = (int)local_278;
  }
  else {
    switch(local_144) {
    case 0:
      lVar19 = xml_find_attribute(puVar5,"value");
      if (lVar19 != 0) {
        pcVar34 = &DAT_180e57a6c;
        if (*(char **)(lVar19 + 8) != (char *)0x0) {
          pcVar34 = *(char **)(lVar19 + 8);
        }
        sscanf(pcVar34,"%f",local_140);
      }
      break;
    case 1:
      lVar19 = xml_find_attribute(puVar5,"value");
      if (lVar19 != 0) {
        puVar20 = &DAT_180e57a6c;
        if (*(undefined1 **)(lVar19 + 8) != (undefined1 *)0x0) {
          puVar20 = *(undefined1 **)(lVar19 + 8);
        }
        (*(code *)local_130[2])(&local_130,puVar20);
      }
      break;
    case 2:
      lVar19 = xml_find_attribute(puVar5,"value");
      if (lVar19 != 0) {
        pcVar34 = &DAT_180e57a6c;
        if (*(char **)(lVar19 + 8) != (char *)0x0) {
          pcVar34 = *(char **)(lVar19 + 8);
        }
        sscanf(pcVar34,"%f",local_1a8);
      }
      local_138 = (double)local_1a8[0];
      break;
    case 3:
      xml_parse_vec3_string(puVar5,"value",&local_110);
      break;
    case 4:
      xml_parse_vec4_string(puVar5,"value",&local_110);
      break;
    case 5:
      xml_parse_vec2_string(puVar5,"value",&local_100);
      break;
    case 6:
      xml_parse_matrix4_string(puVar5,"value",&local_f8);
      break;
    case 7:
      xml_parse_matrix3_string(puVar5,"value",&local_b8);
      break;
    case 8:
      lVar19 = xml_find_attribute(puVar5,"value");
      if (lVar19 != 0) {
        puVar20 = &DAT_180e57a6c;
        if (*(undefined1 **)(lVar19 + 8) != (undefined1 *)0x0) {
          puVar20 = *(undefined1 **)(lVar19 + 8);
        }
        plVar7 = (longlong *)FUN_180307c40(local_160,puVar20);
        local_88 = *plVar7;
        lStack_80 = plVar7[1];
      }
      break;
    case 9:
      xml_format_hex_uint(puVar5,"value",local_200);
      local_78 = local_200[0];
      break;
    case 10:
      xml_format_hex_uint(puVar5,"value",&local_74);
      break;
    case 0xb:
      lVar19 = xml_find_attribute(puVar5,"value");
      if (lVar19 != 0) {
        pcVar34 = &DAT_180e57a6c;
        if (*(char **)(lVar19 + 8) != (char *)0x0) {
          pcVar34 = *(char **)(lVar19 + 8);
        }
        sscanf(pcVar34,"%u",local_70);
      }
      break;
    default:
      FUN_180722320("Unknown data type for field %s",(&PTR_s_position_180af4240)[local_68[0]]);
    }
  }
  if (iVar18 == 3) {
    pcVar34 = "";
    if (local_260 != (char *)0x0) {
      pcVar34 = local_260;
    }
    uVar21 = 0x1505;
    cVar1 = *pcVar34;
    while (cVar1 != '\0') {
      pcVar34 = pcVar34 + 1;
      uVar21 = uVar21 * 0x21 + (int)cVar1;
      cVar1 = *pcVar34;
    }
    local_278 = (undefined8 *)CONCAT44(local_278._4_4_,uVar21);
    plVar24 = (longlong *)(param_1 + 0x1a);
    plVar10 = plVar24;
    plVar7 = *(longlong **)(param_1 + 0x1e);
    while (plVar7 != (longlong *)0x0) {
      if (*(uint *)(plVar7 + 4) < uVar21) {
        plVar7 = (longlong *)*plVar7;
      }
      else {
        plVar10 = plVar7;
        plVar7 = (longlong *)plVar7[1];
      }
    }
    if ((plVar10 == plVar24) || (uVar21 < *(uint *)(plVar10 + 4))) {
      plVar7 = (longlong *)*plVar24;
      if ((plVar10 == plVar7) || (plVar10 == plVar24)) {
        if ((*(longlong *)(param_1 + 0x22) != 0) &&
           (plVar10 = plVar7, *(uint *)(plVar7 + 4) < uVar21)) {
LAB_180247e4a:
          uVar8 = 0;
          goto LAB_180247e4d;
        }
      }
      else {
        plVar7 = (longlong *)FUN_180772760(plVar10);
        if ((*(uint *)(plVar10 + 4) < uVar21) && (uVar21 < *(uint *)(plVar7 + 4))) {
          if (*plVar10 == 0) goto LAB_180247e4a;
          uVar8 = 1;
          plVar10 = plVar7;
LAB_180247e4d:
          if (plVar10 != (longlong *)0x0) {
            local_298 = (int *)&local_278;
            set_struct_field_20_18024ba10(plVar24,&local_1b8,plVar10,uVar8);
            plVar10 = local_1b8;
            goto LAB_180247e8c;
          }
        }
      }
      puVar11 = (undefined8 *)unclassified_proc_18024b8c0(plVar24,&local_58);
      plVar10 = (longlong *)*puVar11;
      local_1b8 = plVar10;
    }
LAB_180247e8c:
    *(int *)((longlong)plVar10 + 0x2c) = local_144;
    *(int *)(plVar10 + 0x21) = local_68[0];
    *(int *)(plVar10 + 5) = local_148;
    param_1 = local_288;
    switch(local_144) {
    case 0:
      *(int *)(plVar10 + 6) = local_140[0];
      break;
    case 1:
      FUN_180722f70(plVar10 + 8,&local_130);
      param_1 = local_288;
      break;
    case 2:
      plVar10[7] = (longlong)local_138;
      break;
    case 3:
    case 4:
      plVar10[0xc] = local_110;
      plVar10[0xd] = lStack_108;
      break;
    case 5:
      plVar10[0xe] = local_100;
      break;
    case 6:
      plVar10[0xf] = local_f8;
      plVar10[0x10] = lStack_f0;
      plVar10[0x11] = local_e8;
      plVar10[0x12] = lStack_e0;
      plVar10[0x13] = local_d8;
      plVar10[0x14] = lStack_d0;
      plVar10[0x15] = local_c8;
      plVar10[0x16] = lStack_c0;
      break;
    case 7:
      plVar10[0x17] = local_b8;
      plVar10[0x18] = lStack_b0;
      plVar10[0x19] = local_a8;
      plVar10[0x1a] = lStack_a0;
      plVar10[0x1b] = local_98;
      plVar10[0x1c] = lStack_90;
      break;
    case 8:
      plVar10[0x1d] = local_88;
      plVar10[0x1e] = lStack_80;
      break;
    case 9:
      *(undefined1 *)(plVar10 + 0x1f) = local_78;
      break;
    case 10:
      *(int *)((longlong)plVar10 + 0xfc) = local_74;
      break;
    case 0xb:
      *(int *)(plVar10 + 0x20) = local_70[0];
    }
    goto switchD_1802482d2_default;
  }
LAB_180247a78:
  plVar7 = (longlong *)(param_1 + 0x26);
  plVar24 = plVar7;
  plVar10 = *(longlong **)(param_1 + 0x2a);
  while (plVar10 != (longlong *)0x0) {
    if ((int)plVar10[4] < local_68[0]) {
      plVar10 = (longlong *)*plVar10;
    }
    else {
      plVar24 = plVar10;
      plVar10 = (longlong *)plVar10[1];
    }
  }
  if ((plVar24 == plVar7) || (local_68[0] < (int)plVar24[4])) {
    plVar10 = (longlong *)*plVar7;
    if ((plVar24 == plVar10) || (plVar24 == plVar7)) {
      if ((*(longlong *)(param_1 + 0x2e) != 0) && (plVar24 = plVar10, (int)plVar10[4] < local_68[0])
         ) {
LAB_18024825c:
        uVar8 = 0;
        goto LAB_18024825f;
      }
    }
    else {
      plVar10 = (longlong *)FUN_180772760(plVar24);
      if (((int)plVar24[4] < local_68[0]) && (local_68[0] < (int)plVar10[4])) {
        if (*plVar24 == 0) goto LAB_18024825c;
        uVar8 = 1;
        plVar24 = plVar10;
LAB_18024825f:
        plVar10 = (longlong *)0x0;
        if (plVar24 != (longlong *)0x0) {
          local_298 = local_68;
          set_struct_field_20_18024bc60(plVar7,&local_1b0,plVar24,uVar8);
          plVar24 = local_1b0;
          goto LAB_18024829c;
        }
      }
    }
    puVar11 = (undefined8 *)unclassified_proc_18024bb10(plVar7,local_1a0,plVar10,local_68);
    plVar24 = (longlong *)*puVar11;
    local_1b0 = plVar24;
  }
LAB_18024829c:
  *(int *)((longlong)plVar24 + 0x2c) = local_144;
  *(int *)(plVar24 + 0x21) = local_68[0];
  *(int *)(plVar24 + 5) = local_148;
  switch(local_144) {
  case 0:
    *(int *)(plVar24 + 6) = local_140[0];
    break;
  case 1:
    FUN_180722f70(plVar24 + 8,&local_130);
    break;
  case 2:
    plVar24[7] = (longlong)local_138;
    break;
  case 3:
  case 4:
    plVar24[0xc] = local_110;
    plVar24[0xd] = lStack_108;
    break;
  case 5:
    plVar24[0xe] = local_100;
    break;
  case 6:
    plVar24[0xf] = local_f8;
    plVar24[0x10] = lStack_f0;
    plVar24[0x11] = local_e8;
    plVar24[0x12] = lStack_e0;
    plVar24[0x13] = local_d8;
    plVar24[0x14] = lStack_d0;
    plVar24[0x15] = local_c8;
    plVar24[0x16] = lStack_c0;
    break;
  case 7:
    plVar24[0x17] = local_b8;
    plVar24[0x18] = lStack_b0;
    plVar24[0x19] = local_a8;
    plVar24[0x1a] = lStack_a0;
    plVar24[0x1b] = local_98;
    plVar24[0x1c] = lStack_90;
    break;
  case 8:
    plVar24[0x1d] = local_88;
    plVar24[0x1e] = lStack_80;
    break;
  case 9:
    *(undefined1 *)(plVar24 + 0x1f) = local_78;
    break;
  case 10:
    *(int *)((longlong)plVar24 + 0xfc) = local_74;
    break;
  case 0xb:
    *(int *)(plVar24 + 0x20) = local_70[0];
  }
switchD_1802482d2_default:
  puVar5 = (undefined8 *)puVar5[0xb];
  local_240 = rglVarString::vftable;
  local_278 = puVar5;
  if (local_238 != 0) {
    FUN_18074b280();
  }
  local_238 = 0;
  local_228 = local_228 & 0xffffffff00000000;
  local_240 = rglString_base::vftable;
  local_268 = rglVarString::vftable;
  if (local_260 != (char *)0x0) {
    FUN_18074b280();
  }
  local_260 = (char *)0x0;
  local_250 = local_250 & 0xffffffff00000000;
  local_268 = rglString_base::vftable;
  local_1c8 = &local_130;
  local_130 = rglVarString::vftable;
  if (local_128 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_128 = (undefined1 *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_130 = rglString_base::vftable;
  param_2 = local_1f0;
  if (puVar5 == (undefined8 *)0x0) goto LAB_180247faa;
  goto LAB_1802471c0;
  while (pcVar30 = pcVar13 + 1, pcVar13 + 1 != (char *)0x5) {
LAB_180247682:
    pcVar13 = pcVar30;
    pcVar30 = pcVar34;
    if (pcVar13[local_238] != pcVar13[0x180af3fc4]) goto LAB_1802476b0;
  }
  local_144 = (int)pcVar13 + 3;
  goto LAB_18024762e;
  while (pcVar30 = pcVar13 + 1, pcVar13 + 1 != (char *)0x5) {
LAB_1802476b0:
    pcVar13 = pcVar30;
    pcVar30 = pcVar34;
    if (pcVar13[local_238] != pcVar13[0x180af3fcc]) goto LAB_1802476e0;
  }
  local_144 = (int)pcVar13 + 5;
  goto LAB_18024762e;
  while (pcVar30 = pcVar13 + 1, pcVar13 + 1 != (char *)0x5) {
LAB_1802476e0:
    pcVar13 = pcVar30;
    if (pcVar13[local_238] != pcVar13[0x180af3ff0]) goto LAB_180247626;
  }
  local_144 = (int)pcVar13 + 7;
  goto LAB_18024762e;
}




// Function: set_struct_field_18_1802486e0
// Purpose: derived from structural pattern
// Description: Address 0x1802486e0. Inferred rename for mod_0029 function.
/* set_struct_field_18_1802486e0 @ 0x1802486e0 */

void set_struct_field_18_1802486e0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x18) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x18) = rglString_base::vftable;
  return;
}




// Function: destroy_physx_callback_tree_180248740
// Purpose: derived from primary external callee
// Description: Address 0x180248740. Inferred rename for mod_0029 function.
/* destroy_physx_callback_tree_180248740 @ 0x180248740 */

void destroy_physx_callback_tree_180248740(undefined8 param_1,undefined8 param_2)

{
  undefined8 **local_38;
  undefined8 **local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  
  local_10 = 3;
  local_38 = &local_38;
  local_30 = &local_38;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  FUN_180345110(param_2,1,1,1,1);
  find_meta_mesh_or_warn(param_1,param_2,&local_38);
  unclassified_proc_180246c60(param_2);
  physx_callback_tree_destroy(&local_38);
  return;
}




// Function: set_struct_field_18_180248810
// Purpose: derived from structural pattern
// Description: Address 0x180248810. Inferred rename for mod_0029 function.
/* set_struct_field_18_180248810 @ 0x180248810 */

longlong set_struct_field_18_180248810(longlong param_1)

{
  longlong lVar1;
  
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x54) = 0x40000000;
  *(undefined4 *)(param_1 + 0x5c) = 3;
  *(undefined8 *)(param_1 + 0x40) = 1;
  *(undefined8 **)(param_1 + 0x38) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x84) = 0x40000000;
  *(undefined4 *)(param_1 + 0x8c) = 3;
  *(undefined8 *)(param_1 + 0x70) = 1;
  *(undefined8 **)(param_1 + 0x68) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  lVar1 = param_1 + 0x90;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x98) = lVar1;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined2 *)(param_1 + 0xc0) = 0;
  lVar1 = param_1 + 200;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0xd0) = lVar1;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined1 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 1;
  *(undefined1 *)(param_1 + 0xfc) = 1;
  return param_1;
}




// Function: unclassified_proc_180248930
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180248930. Inferred rename for mod_0029 function.
/* unclassified_proc_180248930 @ 0x180248930 */

void unclassified_proc_180248930(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  unclassified_proc_18024b6c0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: unclassified_proc_180248960
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180248960. Inferred rename for mod_0029 function.
/* unclassified_proc_180248960 @ 0x180248960 */

void unclassified_proc_180248960(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  unclassified_proc_18024b6c0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: unclassified_proc_180248990
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180248990. Inferred rename for mod_0029 function.
/* unclassified_proc_180248990 @ 0x180248990 */

undefined8 unclassified_proc_180248990(void)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined **local_30;
  byte *local_28;
  int local_20;
  
  puVar3 = DAT_180d95ee8;
  FUN_180722d50(&local_30);
  puVar9 = (undefined8 *)puVar3[2];
  puVar7 = puVar3;
  if (puVar9 != (undefined8 *)0x0) {
    do {
      if (local_20 == 0) {
        bVar2 = false;
        puVar10 = (undefined8 *)puVar9[1];
      }
      else {
        if (*(int *)(puVar9 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar4 = local_28;
          do {
            uVar5 = (uint)pbVar4[puVar9[5] - (longlong)local_28];
            iVar6 = *pbVar4 - uVar5;
            if (*pbVar4 != uVar5) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar5 != 0);
          bVar2 = 0 < iVar6;
          if (iVar6 < 1) {
            puVar10 = (undefined8 *)puVar9[1];
            goto LAB_180248a1b;
          }
        }
        puVar10 = (undefined8 *)*puVar9;
      }
LAB_180248a1b:
      puVar8 = puVar9;
      if (bVar2) {
        puVar8 = puVar7;
      }
      puVar7 = puVar8;
      puVar9 = puVar10;
    } while (puVar10 != (undefined8 *)0x0);
    if (puVar8 != puVar3) {
      if (*(int *)(puVar8 + 6) == 0) goto LAB_180248a5a;
      if (local_20 != 0) {
        pbVar4 = (byte *)puVar8[5];
        lVar11 = (longlong)local_28 - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar11];
          if (bVar1 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar1 - uVar5) < 1) goto LAB_180248a5a;
      }
    }
  }
  puVar8 = puVar3;
LAB_180248a5a:
  local_30 = rglVarString::vftable;
  if (local_28 != (byte *)0x0) {
    FUN_18074b280();
  }
  if (puVar8 == puVar3) {
    return 0;
  }
  return puVar8[8];
}




// Function: copy_memory_180248ac0
// Purpose: derived from structural pattern
// Description: Address 0x180248ac0. Inferred rename for mod_0029 function.
/* copy_memory_180248ac0 @ 0x180248ac0 */

void copy_memory_180248ac0(void)

{
  longlong lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *_Dst;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  longlong local_res18;
  longlong local_res20;
  undefined **local_e8;
  undefined1 *local_e0;
  uint local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined8 local_90;
  undefined **local_88;
  undefined1 *local_80;
  uint local_78;
  undefined8 local_70;
  longlong local_68;
  undefined ***local_60;
  undefined8 local_58;
  
  lVar1 = DAT_180d95ee8;
  local_58 = 0xfffffffffffffffe;
  *(undefined1 *)(DAT_180d95ee8 + 0xfd) = 1;
  local_68 = *DAT_180d91cf0;
  iVar13 = 0;
  iVar4 = (int)(*(longlong *)(local_68 + 0x890) - *(longlong *)(local_68 + 0x888) >> 5);
  local_res20 = (longlong)iVar4;
  if (iVar4 < 1) {
    *(undefined1 *)(lVar1 + 0xfd) = 0;
  }
  else {
    local_res18 = 0;
    do {
      puVar7 = (undefined1 *)0x0;
      lVar10 = *(longlong *)(local_68 + 0x888) + local_res18;
      uVar11 = 0;
      local_c8 = rglVarString::vftable;
      local_b0 = 0;
      local_c0 = (undefined1 *)0x0;
      local_b8 = 0;
      _Dst = puVar7;
      if (*(int *)(lVar10 + 0x10) == 0) {
LAB_180248be6:
        puVar9 = puVar7;
        puVar6 = puVar7;
        if (*(longlong *)(lVar10 + 8) != 0) {
          local_b8 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          local_b0 = local_b0 & 0xffffffff;
        }
      }
      else {
        iVar4 = *(int *)(lVar10 + 0x10) + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *_Dst = 0;
        local_c0 = _Dst;
        uVar3 = FUN_18074b310(_Dst);
        local_b0 = CONCAT44(local_b0._4_4_,uVar3);
        if (*(int *)(lVar10 + 0x10) == 0) goto LAB_180248be6;
        memcpy(_Dst,*(void **)(lVar10 + 8),(ulonglong)(*(int *)(lVar10 + 0x10) + 1));
        uVar11 = *(uint *)(lVar10 + 0x10);
        local_b0 = CONCAT44(*(uint *)(lVar10 + 0x1c),(undefined4)local_b0);
        puVar9 = (undefined1 *)(ulonglong)uVar11;
        puVar6 = (undefined1 *)(ulonglong)*(uint *)(lVar10 + 0x1c);
        local_b8 = uVar11;
      }
      local_e8 = rglVarString::vftable;
      local_d0 = 0;
      local_e0 = (undefined1 *)0x0;
      local_d8 = 0;
      uVar3 = SUB84(puVar6,0);
      uVar8 = (uint)puVar9;
      if (uVar11 == 0) {
        puVar6 = (undefined1 *)0x0;
        if (_Dst != (undefined1 *)0x0) {
          local_d8 = 0;
          local_d0 = 0;
          puVar6 = (undefined1 *)0x0;
        }
      }
      else {
        iVar4 = uVar11 + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *puVar6 = 0;
        local_e0 = puVar6;
        puVar7 = (undefined1 *)FUN_18074b310(puVar6);
        local_d0 = CONCAT44(local_d0._4_4_,(int)puVar7);
        memcpy(puVar6,_Dst,(ulonglong)(uVar11 + 1));
        local_d0 = CONCAT44(uVar3,(undefined4)local_d0);
        local_d8 = uVar8;
      }
      uVar11 = local_d8;
      if (0 < DAT_180d007d0) {
        uVar12 = local_d8 + DAT_180d007d0;
        if (uVar12 != 0) {
          if (puVar6 == (undefined1 *)0x0) {
            iVar4 = uVar12 + 1;
            if (iVar4 < 0x10) {
              iVar4 = 0x10;
            }
            puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
            *puVar6 = 0;
          }
          else {
            if (uVar12 + 1 <= (uint)puVar7) goto LAB_180248d2e;
            puVar6 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar6,uVar12 + 1,0x10,0x13);
          }
          local_e0 = puVar6;
          uVar5 = FUN_18074b310(puVar6);
          local_d0 = CONCAT44(local_d0._4_4_,uVar5);
        }
LAB_180248d2e:
        memcpy(puVar6 + uVar11,DAT_180d007c8,(longlong)(DAT_180d007d0 + 1));
        local_d8 = uVar12;
      }
      cVar2 = FUN_18071fce0(&local_e8);
      if (cVar2 == '\0') {
        local_60 = &local_88;
        local_88 = rglVarString::vftable;
        local_70 = 0;
        local_80 = (undefined1 *)0x0;
        local_78 = 0;
        FUN_180722b50(&local_88,puVar9);
        if (uVar8 == 0) {
          if (_Dst != (undefined1 *)0x0) {
            local_78 = 0;
            if (local_80 != (undefined1 *)0x0) {
              *local_80 = 0;
            }
            local_70 = local_70 & 0xffffffff;
          }
        }
        else {
          memcpy(local_80,_Dst,(ulonglong)(uVar8 + 1));
          local_70 = CONCAT44(uVar3,(undefined4)local_70);
          local_78 = uVar8;
        }
        save_prefab_xml(lVar1,&local_88,iVar13);
      }
      else {
        local_60 = &local_a8;
        local_a8 = rglVarString::vftable;
        local_90 = 0;
        local_a0 = (undefined1 *)0x0;
        local_98 = 0;
        FUN_180722b50(&local_a8,puVar9);
        if (uVar8 == 0) {
          if (_Dst != (undefined1 *)0x0) {
            local_98 = 0;
            if (local_a0 != (undefined1 *)0x0) {
              *local_a0 = 0;
            }
            local_90 = local_90 & 0xffffffff;
          }
        }
        else {
          memcpy(local_a0,_Dst,(ulonglong)(uVar8 + 1));
          local_90 = CONCAT44(uVar3,(undefined4)local_90);
          local_98 = uVar8;
        }
        load_nested_prefabs_packed_xml(lVar1,&local_a8,iVar13);
      }
      local_e8 = rglVarString::vftable;
      if (local_e0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_e0 = (undefined1 *)0x0;
      local_d0 = local_d0 & 0xffffffff00000000;
      local_e8 = rglString_base::vftable;
      local_c8 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      iVar13 = iVar13 + 1;
      local_res18 = local_res18 + 0x20;
      local_res20 = local_res20 + -1;
    } while (local_res20 != 0);
    *(undefined1 *)(lVar1 + 0xfd) = 0;
  }
  return;
}




// Function: save_prefab_xml
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180248f20. Inferred rename for mod_0029 function.
/* save_prefab_xml @ 0x180248f20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void save_prefab_xml(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  longlong lVar9;
  byte *_Dst;
  byte *pbVar10;
  char *pcVar11;
  int iVar12;
  undefined8 *puVar13;
  int *piVar14;
  undefined1 *puVar15;
  int iVar16;
  uint *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulonglong uVar24;
  bool bVar25;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined1 auStack_188 [32];
  undefined **local_168;
  undefined1 *local_160;
  int local_158;
  undefined8 local_150;
  uint local_148;
  undefined4 local_144;
  undefined **local_140;
  byte *local_138;
  int local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 *local_118;
  longlong local_110;
  ulonglong local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 *puStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 *local_d8;
  undefined8 *puStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined **local_98;
  undefined1 *local_90;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 *local_70;
  undefined1 local_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  ulonglong local_40;
  undefined1 *puVar21;
  
  local_78 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  iVar16 = *(int *)(param_2 + 2);
  local_144 = param_3;
  local_120 = param_1;
  local_100 = param_2;
  local_70 = param_2;
  FUN_180722b50(param_2,iVar16 + 0xd);
  pcVar11 = (char *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]);
  *(undefined8 *)pcVar11 = s_NestedPrefabs_180af4088._0_8_;
  *(undefined4 *)(pcVar11 + 8) = s_NestedPrefabs_180af4088._8_4_;
  *(undefined2 *)(pcVar11 + 0xc) = s_NestedPrefabs_180af4088._12_2_;
  *(int *)(param_2 + 2) = iVar16 + 0xd;
  cVar5 = FUN_18071fce0(param_2);
  if (cVar5 == '\0') {
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = rglString_base::vftable;
  }
  else {
    local_b8 = (undefined8 *)0x0;
    puStack_b0 = (undefined8 *)0x0;
    puVar15 = (undefined1 *)0x0;
    local_a8 = 0;
    local_a0 = 3;
    FUN_180728b70(param_2,&local_b8);
    uVar24 = (longlong)puStack_b0 - (longlong)local_b8 >> 5;
    if (uVar24 != 0) {
      piVar14 = (int *)(local_b8 + 2);
      puVar21 = puVar15;
      do {
        local_168 = rglVarString::vftable;
        local_150 = 0;
        local_160 = (undefined1 *)0x0;
        local_158 = 0;
        puVar7 = puVar15;
        if (*piVar14 == 0) {
LAB_1802490c1:
          if (*(longlong *)(piVar14 + -2) != 0) {
            local_158 = 0;
            if (puVar7 != (undefined1 *)0x0) {
              *puVar7 = 0;
            }
            local_150 = local_150 & 0xffffffff;
          }
        }
        else {
          iVar16 = *piVar14 + 1;
          if (iVar16 < 0x10) {
            iVar16 = 0x10;
          }
          puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar16,0x13);
          *puVar7 = 0;
          local_160 = puVar7;
          uVar6 = FUN_18074b310(puVar7);
          local_150 = CONCAT44(local_150._4_4_,uVar6);
          if (*piVar14 == 0) goto LAB_1802490c1;
          memcpy(puVar7,*(void **)(piVar14 + -2),(ulonglong)(*piVar14 + 1));
          local_158 = *piVar14;
          local_150 = CONCAT44(piVar14[3],(undefined4)local_150);
        }
        uVar8 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
        lVar9 = set_struct_field_c(uVar8);
        *(undefined4 *)(lVar9 + 0x168) = local_144;
        cVar5 = validate_prefab_entity(extraout_XMM0_Da,lVar9,&local_168);
        if (cVar5 != '\0') {
          rehash_hashtable(local_120,lVar9);
          log_nested_prefab_definition_error(local_120,lVar9,lVar9);
        }
        local_168 = rglVarString::vftable;
        if (local_160 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_160 = (undefined1 *)0x0;
        local_150 = local_150 & 0xffffffff00000000;
        local_168 = rglString_base::vftable;
        uVar20 = (int)puVar21 + 1;
        puVar21 = (undefined1 *)(ulonglong)uVar20;
        piVar14 = piVar14 + 8;
      } while ((ulonglong)(longlong)(int)uVar20 < uVar24);
    }
    puVar23 = local_100;
    local_f8 = (undefined8 *)0x0;
    puStack_f0 = (undefined8 *)0x0;
    local_e8 = 0;
    local_e0 = 3;
    FUN_180728260(local_100,&local_f8);
    local_148 = 0;
    uVar24 = (longlong)puStack_f0 - (longlong)local_f8 >> 5;
    puVar22 = local_f8;
    puVar21 = puVar15;
    local_108 = uVar24;
    puVar13 = local_f8;
    puVar3 = puStack_f0;
    if (uVar24 != 0) {
      do {
        iVar16 = *(int *)(puVar22 + 2) + -1;
        if (-1 < iVar16) {
          lVar9 = (longlong)iVar16;
          do {
            if (*(char *)(puVar22[1] + lVar9) == '/') goto LAB_1802491fb;
            iVar16 = iVar16 + -1;
            lVar9 = lVar9 + -1;
          } while (-1 < lVar9);
        }
        iVar16 = -1;
LAB_1802491fb:
        local_118 = puVar22;
        FUN_1807250f0(puVar22,&local_98,iVar16);
        local_168 = rglVarString::vftable;
        local_150 = 0;
        local_160 = (undefined1 *)0x0;
        local_158 = 0;
        if (*(int *)(puVar22 + 2) == 0) {
LAB_18024934b:
          if ((puVar22[1] != 0) && (local_158 = 0, local_160 != (undefined1 *)0x0)) {
            *local_160 = 0;
          }
        }
        else {
          iVar16 = *(int *)(puVar22 + 2) + 1;
          if (iVar16 < 0x10) {
            iVar16 = 0x10;
          }
          local_160 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar16,0x13);
          *local_160 = 0;
          uVar19 = (ulonglong)local_160 & 0xffffffffffc00000;
          uVar20 = 0;
          if (uVar19 != 0) {
            lVar9 = uVar19 + 0x80 + ((longlong)local_160 - uVar19 >> 0x10) * 0x50;
            puVar17 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
            if ((*(byte *)((longlong)puVar17 + 0xe) & 2) == 0) {
              uVar20 = puVar17[7];
              if (0x3ffffff < puVar17[7]) {
                uVar20 = *puVar17 << 0x10;
              }
            }
            else {
              uVar20 = puVar17[7];
              if (uVar20 < 0x4000000) {
                uVar18 = (ulonglong)uVar20;
              }
              else {
                uVar18 = (ulonglong)*puVar17 << 0x10;
              }
              if (0x3ffffff < uVar20) {
                uVar20 = *puVar17 << 0x10;
              }
              uVar20 = uVar20 - (int)(((longlong)local_160 -
                                      (((longlong)((longlong)puVar17 + (-0x80 - uVar19)) / 0x50) *
                                       0x10000 + uVar19)) % uVar18);
            }
          }
          local_150 = CONCAT44(local_150._4_4_,uVar20);
          if (*(int *)(puVar22 + 2) < 1) goto LAB_18024934b;
          puVar7 = &DAT_180a6d643;
          if ((undefined1 *)puVar22[1] != (undefined1 *)0x0) {
            puVar7 = (undefined1 *)puVar22[1];
          }
          memcpy(local_160,puVar7,(longlong)(*(int *)(puVar22 + 2) + 1));
          local_158 = *(int *)(puVar22 + 2);
        }
        puVar7 = &DAT_180a6d643;
        if (local_90 != (undefined1 *)0x0) {
          puVar7 = local_90;
        }
        FUN_180723470(&local_168,"%s.xml",puVar7);
        uVar8 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
        lVar9 = set_struct_field_c(uVar8);
        *(undefined4 *)(lVar9 + 0x168) = local_144;
        local_110 = lVar9;
        cVar5 = validate_prefab_entity(extraout_XMM0_Da_00,lVar9,&local_168);
        uVar20 = (uint)puVar21;
        if (cVar5 != '\0') {
          local_d8 = (undefined8 *)0x0;
          puStack_d0 = (undefined8 *)0x0;
          local_c8 = 0;
          local_c0 = 3;
          FUN_180728b70(puVar22,&local_d8);
          uVar24 = (longlong)puStack_d0 - (longlong)local_d8 >> 5;
          if (uVar24 != 0) {
            piVar14 = (int *)(local_d8 + 2);
            puVar21 = puVar15;
            do {
              local_140 = rglVarString::vftable;
              local_128 = 0;
              local_138 = (byte *)0x0;
              local_130 = 0;
              if (*piVar14 == 0) {
LAB_180249548:
                _Dst = local_138;
                iVar16 = 0;
                if (*(longlong *)(piVar14 + -2) != 0) {
                  iVar16 = 0;
                  local_130 = 0;
                  if (local_138 != (byte *)0x0) {
                    *local_138 = 0;
                  }
                  local_128 = local_128 & 0xffffffff;
                }
              }
              else {
                iVar16 = *piVar14 + 1;
                if (iVar16 < 0x10) {
                  iVar16 = 0x10;
                }
                _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar16,0x13);
                *_Dst = 0;
                uVar19 = (ulonglong)_Dst & 0xffffffffffc00000;
                uVar20 = 0;
                if (uVar19 != 0) {
                  lVar9 = ((longlong)_Dst - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
                  puVar17 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
                  if ((*(byte *)((longlong)puVar17 + 0xe) & 2) == 0) {
                    uVar20 = puVar17[7];
                    if (0x3ffffff < puVar17[7]) {
                      uVar20 = *puVar17 << 0x10;
                    }
                  }
                  else {
                    uVar20 = puVar17[7];
                    if (uVar20 < 0x4000000) {
                      uVar18 = (ulonglong)uVar20;
                    }
                    else {
                      uVar18 = (ulonglong)*puVar17 << 0x10;
                    }
                    if (0x3ffffff < uVar20) {
                      uVar20 = *puVar17 << 0x10;
                    }
                    uVar20 = uVar20 - (int)(((longlong)_Dst -
                                            (((longlong)((longlong)puVar17 + (-0x80 - uVar19)) /
                                             0x50) * 0x10000 + uVar19)) % uVar18);
                  }
                }
                local_128 = CONCAT44(local_128._4_4_,uVar20);
                local_138 = _Dst;
                if (*piVar14 == 0) goto LAB_180249548;
                memcpy(_Dst,*(void **)(piVar14 + -2),(ulonglong)(*piVar14 + 1));
                local_130 = *piVar14;
                local_128 = CONCAT44(piVar14[3],(undefined4)local_128);
                iVar16 = local_130;
              }
              iVar12 = local_158;
              if (iVar16 == local_158) {
                if (iVar16 != 0) {
                  pbVar10 = _Dst;
                  do {
                    pbVar1 = pbVar10 + ((longlong)local_160 - (longlong)_Dst);
                    iVar12 = (uint)*pbVar10 - (uint)*pbVar1;
                    if (iVar12 != 0) break;
                    pbVar10 = pbVar10 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_18024959d:
                if (iVar12 != 0) goto LAB_18024959f;
              }
              else {
                if (iVar16 == 0) goto LAB_18024959d;
LAB_18024959f:
                uVar8 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
                lVar9 = set_struct_field_c(uVar8);
                validate_prefab_entity(extraout_XMM0_Da_01,lVar9,&local_140);
                local_58 = *(undefined4 *)(lVar9 + 0x48);
                uStack_54 = *(undefined4 *)(lVar9 + 0x4c);
                uStack_50 = *(undefined4 *)(lVar9 + 0x50);
                uStack_4c = *(undefined4 *)(lVar9 + 0x54);
                local_48 = lVar9;
                unclassified_proc_18024b4d0(local_110 + 0xd0,local_68,&local_58);
                _Dst = local_138;
              }
              local_140 = rglVarString::vftable;
              if (_Dst != (byte *)0x0) {
                FUN_18074b280(_Dst);
              }
              local_138 = (byte *)0x0;
              local_128 = local_128 & 0xffffffff00000000;
              local_140 = rglString_base::vftable;
              uVar20 = (int)puVar21 + 1;
              puVar21 = (undefined1 *)(ulonglong)uVar20;
              piVar14 = piVar14 + 8;
              lVar9 = local_110;
            } while ((ulonglong)(longlong)(int)uVar20 < uVar24);
          }
          puVar23 = puStack_d0;
          rehash_hashtable(local_120,lVar9);
          log_nested_prefab_definition_error(local_120,lVar9,lVar9);
          puVar3 = local_d8;
          for (puVar13 = local_d8; puVar13 != puVar23; puVar13 = puVar13 + 4) {
            (**(code **)*puVar13)(puVar13,0);
          }
          uVar24 = local_108;
          puVar22 = local_118;
          uVar20 = local_148;
          if (puVar3 != (undefined8 *)0x0) {
            FUN_18074b280(puVar3);
            uVar24 = local_108;
            puVar22 = local_118;
            uVar20 = local_148;
          }
        }
        local_168 = rglVarString::vftable;
        if (local_160 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_160 = (undefined1 *)0x0;
        local_150 = local_150 & 0xffffffff00000000;
        local_168 = rglString_base::vftable;
        local_98 = rglVarString::vftable;
        if (local_90 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_90 = (undefined1 *)0x0;
        local_80 = 0;
        local_98 = rglString_base::vftable;
        local_148 = uVar20 + 1;
        local_118 = puVar22 + 4;
        puVar22 = local_118;
        puVar21 = (undefined1 *)(ulonglong)local_148;
        puVar13 = local_f8;
        puVar3 = puStack_f0;
        puVar23 = local_100;
      } while ((ulonglong)(longlong)(int)local_148 < uVar24);
    }
    for (; puVar22 = puStack_f0, puVar13 != puStack_f0; puVar13 = puVar13 + 4) {
      puStack_f0 = puVar3;
      (**(code **)*puVar13)(puVar13,0);
      puVar3 = puStack_f0;
      puStack_f0 = puVar22;
    }
    puStack_f0 = puVar3;
    puVar13 = local_b8;
    puVar22 = local_b8;
    puVar2 = puStack_b0;
    if (local_f8 != (undefined8 *)0x0) {
      FUN_18074b280(local_f8);
      puVar13 = local_b8;
      puVar22 = local_b8;
      puVar2 = puStack_b0;
    }
    for (; puVar4 = puStack_b0, puVar3 = local_b8, puVar13 != puStack_b0; puVar13 = puVar13 + 4) {
      local_b8 = puVar22;
      puStack_b0 = puVar2;
      (**(code **)*puVar13)(puVar13,0);
      puVar22 = local_b8;
      puVar2 = puStack_b0;
      puStack_b0 = puVar4;
      local_b8 = puVar3;
    }
    bVar25 = local_b8 != (undefined8 *)0x0;
    local_b8 = puVar22;
    puStack_b0 = puVar2;
    if (bVar25) {
      FUN_18074b280(puVar3);
    }
    *puVar23 = rglVarString::vftable;
    if (puVar23[1] != 0) {
      FUN_18074b280();
    }
    puVar23[1] = 0;
    *(undefined4 *)(puVar23 + 3) = 0;
    *puVar23 = rglString_base::vftable;
  }
  return;
}




// Function: load_nested_prefabs_packed_xml
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x1802497c0. Inferred rename for mod_0029 function.
/* load_nested_prefabs_packed_xml @ 0x1802497c0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_nested_prefabs_packed_xml(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 uVar4;
  byte *pbVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  longlong lVar11;
  undefined1 *puVar12;
  longlong lVar13;
  char cVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  undefined1 auStack_3208 [32];
  undefined4 local_31e8;
  undefined **local_31e0;
  longlong local_31d8;
  int local_31d0;
  ulonglong local_31c8;
  undefined **local_31c0;
  byte *local_31b8;
  int local_31b0;
  ulonglong local_31a8;
  undefined **local_31a0;
  undefined1 *local_3198;
  undefined4 local_3188;
  undefined **local_3180;
  byte *local_3178;
  int local_3170;
  ulonglong local_3168;
  undefined **local_3160;
  longlong local_3158;
  undefined4 local_3150;
  ulonglong local_3148;
  undefined8 *local_3140;
  undefined8 local_3138;
  longlong local_3130;
  undefined8 uStack_3128;
  undefined8 local_3120;
  undefined4 local_3118;
  undefined8 local_3110;
  undefined8 *local_3108;
  undefined1 local_3100 [16];
  undefined4 local_30f0;
  undefined4 uStack_30ec;
  undefined4 uStack_30e8;
  undefined4 uStack_30e4;
  longlong local_30e0;
  undefined8 local_30d8;
  undefined8 uStack_30d0;
  undefined8 local_30b8;
  undefined4 local_30b0;
  undefined8 *local_30a8;
  undefined8 local_3098;
  undefined1 *local_3078;
  undefined1 *local_3070;
  undefined1 **local_3068;
  undefined1 local_3060 [12288];
  undefined1 *local_60;
  code *local_58;
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x1802497de;
  local_3110 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_3208;
  local_31e8 = param_3;
  local_3140 = param_2;
  local_3138 = param_1;
  local_3108 = param_2;
  FUN_180722e70(&local_31a0);
  puVar12 = &DAT_180a6d643;
  if (DAT_180d007c8 != (undefined1 *)0x0) {
    puVar12 = DAT_180d007c8;
  }
  FUN_180723470(&local_31a0,"%s/nested_prefabs_packed.xml",puVar12);
  cVar3 = FUN_18071fdd0(&local_31a0);
  if (cVar3 == '\0') {
    local_31a0 = rglVarString::vftable;
    if (local_3198 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_3198 = (undefined1 *)0x0;
    local_3188 = 0;
    local_31a0 = rglString_base::vftable;
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = rglString_base::vftable;
    return;
  }
  local_30d8 = 0;
  uStack_30d0 = 0;
  pcVar19 = (char *)0x0;
  local_30b8 = 0;
  local_30b0 = 0;
  local_30a8 = (undefined8 *)0x0;
  local_3098 = 0;
  local_3078 = local_3060;
  local_3070 = local_3060;
  local_3068 = &local_60;
  local_60 = &LAB_18005e2c0;
  local_58 = pool_allocator_free;
  local_3130 = 0;
  uStack_3128 = 0;
  local_3120 = 0;
  local_3118 = 10;
  puVar12 = &DAT_180a6d643;
  if (local_3198 != (undefined1 *)0x0) {
    puVar12 = local_3198;
  }
  cVar3 = load_and_parse_xml_file(puVar12,&local_30d8,&local_3130);
  uVar2 = local_31e8;
  if (cVar3 != '\0') {
    pcVar10 = "prefab_files";
    do {
      pcVar18 = pcVar10;
      pcVar10 = pcVar18 + 1;
    } while (*pcVar10 != '\0');
    puVar16 = local_30a8;
LAB_1802499da:
    if (puVar16 != (undefined8 *)0x0) {
      pcVar10 = (char *)*puVar16;
      if (pcVar10 == (char *)0x0) {
        pcVar10 = &DAT_180e57a6c;
        pcVar7 = pcVar19;
      }
      else {
        pcVar7 = (char *)puVar16[2];
      }
      if (pcVar7 != pcVar18 + -0x180af40f7) goto LAB_180249a57;
      pcVar7 = pcVar10 + (longlong)pcVar7;
      if (pcVar10 < pcVar7) {
        lVar15 = (longlong)"prefab_files" - (longlong)pcVar10;
        while (*pcVar10 == pcVar10[lVar15]) {
          pcVar10 = pcVar10 + 1;
          if (pcVar7 <= pcVar10) goto LAB_180249a21;
        }
        goto LAB_180249a57;
      }
LAB_180249a21:
      pcVar10 = "prefab_file";
      do {
        pcVar18 = pcVar10;
        pcVar10 = pcVar18 + 1;
      } while (*pcVar10 != '\0');
      for (pcVar10 = (char *)puVar16[6]; pcVar10 != (char *)0x0;
          pcVar10 = *(char **)(pcVar10 + 0x58)) {
        pcVar7 = *(char **)pcVar10;
        if (pcVar7 == (char *)0x0) {
          pcVar7 = &DAT_180e57a6c;
          pcVar8 = pcVar19;
        }
        else {
          pcVar8 = *(char **)(pcVar10 + 0x10);
        }
        if (pcVar8 == pcVar18 + -0x180af40b7) {
          pcVar8 = pcVar8 + (longlong)pcVar7;
          if (pcVar8 <= pcVar7) {
LAB_180249aa0:
            do {
              local_3160 = rglVarString::vftable;
              local_3148 = 0;
              local_3158 = 0;
              local_3150 = 0;
              pcVar18 = "name";
              do {
                pcVar7 = pcVar18;
                pcVar18 = pcVar7 + 1;
              } while (*pcVar18 != '\0');
              for (puVar16 = *(undefined8 **)(pcVar10 + 0x40); puVar16 != (undefined8 *)0x0;
                  puVar16 = (undefined8 *)puVar16[6]) {
                pcVar18 = (char *)*puVar16;
                if (pcVar18 == (char *)0x0) {
                  pcVar18 = &DAT_180e57a6c;
                  pcVar8 = pcVar19;
                }
                else {
                  pcVar8 = (char *)puVar16[2];
                }
                if (pcVar8 == pcVar7 + -0x180ae5f8f) {
                  pcVar8 = pcVar8 + (longlong)pcVar18;
                  if (pcVar8 <= pcVar18) {
LAB_180249b34:
                    puVar12 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar16[1] != (undefined1 *)0x0) {
                      puVar12 = (undefined1 *)puVar16[1];
                    }
                    (*(code *)rglVarString::vftable[2])(&local_3160,puVar12);
                    break;
                  }
                  lVar15 = (longlong)&DAT_180ae5f90 - (longlong)pcVar18;
                  while (*pcVar18 == pcVar18[lVar15]) {
                    pcVar18 = pcVar18 + 1;
                    if (pcVar8 <= pcVar18) goto LAB_180249b34;
                  }
                }
              }
              uVar4 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
              cVar14 = '\0';
              lVar15 = set_struct_field_c(uVar4);
              *(undefined4 *)(lVar15 + 0x168) = uVar2;
              pcVar18 = "entity";
              cVar3 = s_entity_180af3f8c[0];
              while (cVar3 != cVar14) {
                pcVar18 = pcVar18 + 1;
                cVar3 = *pcVar18;
              }
              for (puVar16 = *(undefined8 **)(pcVar10 + 0x30); puVar16 != (undefined8 *)0x0;
                  puVar16 = (undefined8 *)puVar16[0xb]) {
                pcVar7 = (char *)*puVar16;
                if (pcVar7 == (char *)0x0) {
                  pcVar7 = &DAT_180e57a6c;
                  pcVar8 = pcVar19;
                }
                else {
                  pcVar8 = (char *)puVar16[2];
                }
                if (pcVar8 == pcVar18 + -0x180af3f8c) {
                  pcVar8 = pcVar8 + (longlong)pcVar7;
                  if (pcVar8 <= pcVar7) {
LAB_180249bf0:
                    serialize_prefab_to_xml(lVar15,puVar16);
                    rehash_hashtable(param_1,lVar15);
                    log_nested_prefab_definition_error(param_1,lVar15,lVar15);
                    break;
                  }
                  lVar11 = (longlong)"entity" - (longlong)pcVar7;
                  while (*pcVar7 == pcVar7[lVar11]) {
                    pcVar7 = pcVar7 + 1;
                    if (pcVar8 <= pcVar7) goto LAB_180249bf0;
                  }
                }
              }
              pcVar18 = "prefab_file";
              do {
                pcVar7 = pcVar18;
                pcVar18 = pcVar7 + 1;
              } while (*pcVar18 != '\0');
              for (pcVar18 = *(char **)(pcVar10 + 0x58); pcVar10 = pcVar19, pcVar18 != (char *)0x0;
                  pcVar18 = *(char **)(pcVar18 + 0x58)) {
                pcVar8 = *(char **)pcVar18;
                if (pcVar8 == (char *)0x0) {
                  pcVar8 = &DAT_180e57a6c;
                  pcVar6 = pcVar19;
                }
                else {
                  pcVar6 = *(char **)(pcVar18 + 0x10);
                }
                if (pcVar6 == pcVar7 + -0x180af40b7) {
                  pcVar6 = pcVar8 + (longlong)pcVar6;
                  pcVar10 = pcVar18;
                  if (pcVar6 <= pcVar8) break;
                  lVar15 = (longlong)"prefab_file" - (longlong)pcVar8;
                  while (*pcVar8 == pcVar8[lVar15]) {
                    pcVar8 = pcVar8 + 1;
                    if (pcVar6 <= pcVar8) goto LAB_180249c95;
                  }
                }
              }
LAB_180249c95:
              local_3160 = rglVarString::vftable;
              if (local_3158 != 0) {
                FUN_18074b280();
              }
              local_3158 = 0;
              local_3148 = local_3148 & 0xffffffff00000000;
              local_3160 = rglString_base::vftable;
              param_2 = local_3140;
              param_3 = local_31e8;
            } while (pcVar10 != (char *)0x0);
            break;
          }
          lVar15 = (longlong)"prefab_file" - (longlong)pcVar7;
          while (*pcVar7 == pcVar7[lVar15]) {
            pcVar7 = pcVar7 + 1;
            if (pcVar8 <= pcVar7) goto LAB_180249aa0;
          }
        }
      }
    }
    pcVar10 = "prefab_folders";
    do {
      pcVar18 = pcVar10;
      pcVar10 = pcVar18 + 1;
    } while (*pcVar10 != '\0');
    puVar16 = local_30a8;
LAB_180249cde:
    if (puVar16 == (undefined8 *)0x0) goto LAB_18024a409;
    pcVar10 = (char *)*puVar16;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_180e57a6c;
      pcVar7 = pcVar19;
    }
    else {
      pcVar7 = (char *)puVar16[2];
    }
    if (pcVar7 == pcVar18 + -0x180af40c7) {
      pcVar7 = pcVar7 + (longlong)pcVar10;
      if (pcVar7 <= pcVar10) {
LAB_180249d26:
        pcVar10 = "prefab_folder";
        do {
          pcVar18 = pcVar10;
          pcVar10 = pcVar18 + 1;
        } while (*pcVar10 != '\0');
        puVar16 = (undefined8 *)puVar16[6];
        do {
          if (puVar16 == (undefined8 *)0x0) goto LAB_18024a409;
          pcVar10 = (char *)*puVar16;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar7 = pcVar19;
          }
          else {
            pcVar7 = (char *)puVar16[2];
          }
          if (pcVar7 == pcVar18 + -0x180af418f) {
            pcVar7 = pcVar10 + (longlong)pcVar7;
            if (pcVar7 <= pcVar10) goto LAB_180249d90;
            lVar15 = (longlong)"prefab_folder" - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar15]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar7 <= pcVar10) goto LAB_180249d90;
            }
          }
          puVar16 = (undefined8 *)puVar16[0xb];
        } while( true );
      }
      lVar15 = (longlong)"prefab_folders" - (longlong)pcVar10;
      while (*pcVar10 == pcVar10[lVar15]) {
        pcVar10 = pcVar10 + 1;
        if (pcVar7 <= pcVar10) goto LAB_180249d26;
      }
    }
    puVar16 = (undefined8 *)puVar16[0xb];
    goto LAB_180249cde;
  }
  if (local_3130 != 0) {
    FUN_18074b280();
  }
  memory_pool_clear(&local_3078);
  local_31a0 = rglVarString::vftable;
  if (local_3198 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
LAB_18024a442:
  local_3188 = 0;
  local_3198 = (undefined1 *)0x0;
  local_31a0 = rglString_base::vftable;
  FUN_180722f20(param_2);
  return;
LAB_180249a57:
  puVar16 = (undefined8 *)puVar16[0xb];
  goto LAB_1802499da;
LAB_180249d90:
  local_31e0 = rglVarString::vftable;
  local_31c8 = 0;
  local_31d8 = 0;
  local_31d0 = 0;
  pcVar10 = "name";
  do {
    pcVar18 = pcVar10;
    pcVar10 = pcVar18 + 1;
  } while (*pcVar10 != '\0');
  for (puVar17 = (undefined8 *)puVar16[8]; puVar17 != (undefined8 *)0x0;
      puVar17 = (undefined8 *)puVar17[6]) {
    pcVar10 = (char *)*puVar17;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_180e57a6c;
      pcVar7 = pcVar19;
    }
    else {
      pcVar7 = (char *)puVar17[2];
    }
    if (pcVar7 == pcVar18 + -0x180ae5f8f) {
      pcVar7 = pcVar7 + (longlong)pcVar10;
      if (pcVar7 <= pcVar10) {
LAB_180249e16:
        puVar12 = &DAT_180e57a6c;
        if ((undefined1 *)puVar17[1] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar17[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_31e0,puVar12);
        break;
      }
      lVar15 = (longlong)&DAT_180ae5f90 - (longlong)pcVar10;
      while (*pcVar10 == pcVar10[lVar15]) {
        pcVar10 = pcVar10 + 1;
        if (pcVar7 <= pcVar10) goto LAB_180249e16;
      }
    }
  }
  pcVar10 = "prefab_file";
  do {
    pcVar18 = pcVar10;
    pcVar10 = pcVar18 + 1;
  } while (*pcVar10 != '\0');
  for (pcVar10 = (char *)puVar16[6]; pcVar7 = pcVar19, pcVar10 != (char *)0x0;
      pcVar10 = *(char **)(pcVar10 + 0x58)) {
    pcVar8 = *(char **)pcVar10;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar6 = pcVar19;
    }
    else {
      pcVar6 = *(char **)(pcVar10 + 0x10);
    }
    if (pcVar6 == pcVar18 + -0x180af40b7) {
      pcVar6 = pcVar8 + (longlong)pcVar6;
      pcVar7 = pcVar10;
      if (pcVar6 <= pcVar8) break;
      lVar15 = (longlong)"prefab_file" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar15]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar6 <= pcVar8) goto joined_r0x000180249ebc;
      }
    }
  }
joined_r0x000180249ebc:
  do {
    if (pcVar7 == (char *)0x0) break;
    pcVar10 = "prefab_file";
    do {
      pcVar18 = pcVar10;
      pcVar10 = pcVar18 + 1;
    } while (*pcVar10 != '\0');
    for (puVar17 = (undefined8 *)puVar16[6]; puVar17 != (undefined8 *)0x0;
        puVar17 = (undefined8 *)puVar17[0xb]) {
      pcVar10 = (char *)*puVar17;
      if (pcVar10 == (char *)0x0) {
        pcVar10 = &DAT_180e57a6c;
        pcVar8 = pcVar19;
      }
      else {
        pcVar8 = (char *)puVar17[2];
      }
      if (pcVar8 == pcVar18 + -0x180af40b7) {
        pcVar8 = pcVar8 + (longlong)pcVar10;
        if (pcVar8 <= pcVar10) break;
        lVar15 = (longlong)"prefab_file" - (longlong)pcVar10;
        while (*pcVar10 == pcVar10[lVar15]) {
          pcVar10 = pcVar10 + 1;
          if (pcVar8 <= pcVar10) goto LAB_180249f32;
        }
      }
    }
LAB_180249f32:
    local_31c0 = rglVarString::vftable;
    local_31a8 = 0;
    local_31b8 = (byte *)0x0;
    local_31b0 = 0;
    pcVar10 = "name";
    do {
      pcVar18 = pcVar10;
      pcVar10 = pcVar18 + 1;
    } while (*pcVar10 != '\0');
    for (puVar17 = *(undefined8 **)(pcVar7 + 0x40); puVar17 != (undefined8 *)0x0;
        puVar17 = (undefined8 *)puVar17[6]) {
      pcVar10 = (char *)*puVar17;
      if (pcVar10 == (char *)0x0) {
        pcVar10 = &DAT_180e57a6c;
        pcVar8 = pcVar19;
      }
      else {
        pcVar8 = (char *)puVar17[2];
      }
      if (pcVar8 == pcVar18 + -0x180ae5f8f) {
        pcVar8 = pcVar8 + (longlong)pcVar10;
        if (pcVar8 <= pcVar10) {
LAB_180249fb1:
          puVar12 = &DAT_180e57a6c;
          if ((undefined1 *)puVar17[1] != (undefined1 *)0x0) {
            puVar12 = (undefined1 *)puVar17[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_31c0,puVar12);
          break;
        }
        lVar15 = (longlong)&DAT_180ae5f90 - (longlong)pcVar10;
        while (*pcVar10 == pcVar10[lVar15]) {
          pcVar10 = pcVar10 + 1;
          if (pcVar8 <= pcVar10) goto LAB_180249fb1;
        }
      }
    }
    iVar9 = local_31d0;
    if (local_31b0 == local_31d0) {
      if (local_31b0 != 0) {
        pbVar5 = local_31b8;
        do {
          pbVar1 = pbVar5 + (local_31d8 - (longlong)local_31b8);
          iVar9 = (uint)*pbVar5 - (uint)*pbVar1;
          if (iVar9 != 0) break;
          pbVar5 = pbVar5 + 1;
        } while (*pbVar1 != 0);
      }
LAB_18024a016:
      if (iVar9 != 0) goto LAB_18024a018;
      local_31c0 = rglVarString::vftable;
      if (local_31b8 != (byte *)0x0) {
        FUN_18074b280();
      }
      local_31b8 = (byte *)0x0;
      local_31a8 = local_31a8 & 0xffffffff00000000;
      local_31c0 = rglString_base::vftable;
      uVar4 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
      cVar14 = '\0';
      lVar15 = set_struct_field_c(uVar4);
      *(undefined4 *)(lVar15 + 0x168) = param_3;
      pcVar10 = "entity";
      cVar3 = s_entity_180af3f8c[0];
      while (cVar3 != cVar14) {
        pcVar10 = pcVar10 + 1;
        cVar3 = *pcVar10;
      }
      for (puVar17 = *(undefined8 **)(pcVar7 + 0x30); puVar17 != (undefined8 *)0x0;
          puVar17 = (undefined8 *)puVar17[0xb]) {
        pcVar18 = (char *)*puVar17;
        if (pcVar18 == (char *)0x0) {
          pcVar18 = &DAT_180e57a6c;
          pcVar7 = pcVar19;
        }
        else {
          pcVar7 = (char *)puVar17[2];
        }
        if (pcVar7 == pcVar10 + -0x180af3f8c) {
          pcVar7 = pcVar18 + (longlong)pcVar7;
          if (pcVar7 <= pcVar18) {
LAB_18024a110:
            serialize_prefab_to_xml(lVar15,puVar17);
            break;
          }
          lVar11 = (longlong)"entity" - (longlong)pcVar18;
          while (*pcVar18 == pcVar18[lVar11]) {
            pcVar18 = pcVar18 + 1;
            if (pcVar7 <= pcVar18) goto LAB_18024a110;
          }
        }
      }
      pcVar10 = "prefab_file";
      do {
        pcVar18 = pcVar10;
        pcVar10 = pcVar18 + 1;
      } while (*pcVar10 != '\0');
      for (pcVar10 = (char *)puVar16[6]; pcVar7 = pcVar19, pcVar10 != (char *)0x0;
          pcVar10 = *(char **)(pcVar10 + 0x58)) {
        pcVar8 = *(char **)pcVar10;
        if (pcVar8 == (char *)0x0) {
          pcVar8 = &DAT_180e57a6c;
          pcVar6 = pcVar19;
        }
        else {
          pcVar6 = *(char **)(pcVar10 + 0x10);
        }
        if (pcVar6 == pcVar18 + -0x180af40b7) {
          pcVar6 = pcVar6 + (longlong)pcVar8;
          pcVar7 = pcVar10;
          if (pcVar6 <= pcVar8) break;
          lVar11 = (longlong)"prefab_file" - (longlong)pcVar8;
          while (*pcVar8 == pcVar8[lVar11]) {
            pcVar8 = pcVar8 + 1;
            if (pcVar6 <= pcVar8) goto joined_r0x00018024a1a8;
          }
        }
      }
joined_r0x00018024a1a8:
      do {
        if (pcVar7 == (char *)0x0) {
          rehash_hashtable(local_3138,lVar15);
          log_nested_prefab_definition_error(local_3138,lVar15,lVar15);
          puVar16 = (undefined8 *)puVar16[0xb];
          local_31e0 = rglVarString::vftable;
          if (local_31d8 != 0) {
            FUN_18074b280();
          }
          goto LAB_18024a3ec;
        }
        local_3180 = rglVarString::vftable;
        local_3168 = 0;
        local_3178 = (byte *)0x0;
        local_3170 = 0;
        pcVar10 = "name";
        do {
          pcVar18 = pcVar10;
          pcVar10 = pcVar18 + 1;
        } while (*pcVar10 != '\0');
        for (puVar17 = *(undefined8 **)(pcVar7 + 0x40); puVar17 != (undefined8 *)0x0;
            puVar17 = (undefined8 *)puVar17[6]) {
          pcVar10 = (char *)*puVar17;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar8 = pcVar19;
          }
          else {
            pcVar8 = (char *)puVar17[2];
          }
          if (pcVar8 == pcVar18 + -0x180ae5f8f) {
            pcVar8 = pcVar8 + (longlong)pcVar10;
            if (pcVar8 <= pcVar10) {
LAB_18024a224:
              puVar12 = &DAT_180e57a6c;
              if ((undefined1 *)puVar17[1] != (undefined1 *)0x0) {
                puVar12 = (undefined1 *)puVar17[1];
              }
              (*(code *)rglVarString::vftable[2])(&local_3180,puVar12);
              break;
            }
            lVar11 = (longlong)&DAT_180ae5f90 - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar11]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar8 <= pcVar10) goto LAB_18024a224;
            }
          }
        }
        iVar9 = local_31d0;
        if (local_3170 == local_31d0) {
          if (local_3170 != 0) {
            pbVar5 = local_3178;
            do {
              pbVar1 = pbVar5 + (local_31d8 - (longlong)local_3178);
              iVar9 = (uint)*pbVar5 - (uint)*pbVar1;
              if (iVar9 != 0) break;
              pbVar5 = pbVar5 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18024a28d:
          if (iVar9 != 0) goto LAB_18024a293;
        }
        else {
          if (local_3170 == 0) goto LAB_18024a28d;
LAB_18024a293:
          uVar4 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
          cVar14 = '\0';
          lVar11 = set_struct_field_c(uVar4);
          pcVar10 = "entity";
          cVar3 = s_entity_180af3f8c[0];
          while (cVar3 != cVar14) {
            pcVar10 = pcVar10 + 1;
            cVar3 = *pcVar10;
          }
          for (puVar17 = *(undefined8 **)(pcVar7 + 0x30); puVar17 != (undefined8 *)0x0;
              puVar17 = (undefined8 *)puVar17[0xb]) {
            pcVar18 = (char *)*puVar17;
            if (pcVar18 == (char *)0x0) {
              pcVar18 = &DAT_180e57a6c;
              pcVar8 = pcVar19;
            }
            else {
              pcVar8 = (char *)puVar17[2];
            }
            if (pcVar8 == pcVar10 + -0x180af3f8c) {
              pcVar8 = pcVar8 + (longlong)pcVar18;
              if (pcVar8 <= pcVar18) {
LAB_18024a325:
                serialize_prefab_to_xml(lVar11,puVar17);
                local_30f0 = *(undefined4 *)(lVar11 + 0x48);
                uStack_30ec = *(undefined4 *)(lVar11 + 0x4c);
                uStack_30e8 = *(undefined4 *)(lVar11 + 0x50);
                uStack_30e4 = *(undefined4 *)(lVar11 + 0x54);
                local_30e0 = lVar11;
                unclassified_proc_18024b4d0(lVar15 + 0xd0,local_3100,&local_30f0);
                break;
              }
              lVar13 = (longlong)"entity" - (longlong)pcVar18;
              while (*pcVar18 == pcVar18[lVar13]) {
                pcVar18 = pcVar18 + 1;
                if (pcVar8 <= pcVar18) goto LAB_18024a325;
              }
            }
          }
        }
        pcVar7 = *(char **)(pcVar7 + 0x58);
        local_3180 = rglVarString::vftable;
        if (local_3178 != (byte *)0x0) {
          FUN_18074b280();
        }
        local_3178 = (byte *)0x0;
        local_3168 = local_3168 & 0xffffffff00000000;
        local_3180 = rglString_base::vftable;
      } while( true );
    }
    if (local_31b0 == 0) goto LAB_18024a016;
LAB_18024a018:
    pcVar7 = *(char **)(pcVar7 + 0x58);
    local_31c0 = rglVarString::vftable;
    if (local_31b8 != (byte *)0x0) {
      FUN_18074b280();
    }
    local_31b8 = (byte *)0x0;
    local_31a8 = local_31a8 & 0xffffffff00000000;
    local_31c0 = rglString_base::vftable;
  } while( true );
  puVar16 = (undefined8 *)puVar16[0xb];
  local_31e0 = rglVarString::vftable;
  if (local_31d8 != 0) {
    FUN_18074b280();
  }
LAB_18024a3ec:
  local_31c8 = local_31c8 & 0xffffffff00000000;
  local_31d8 = 0;
  local_31e0 = rglString_base::vftable;
  param_2 = local_3140;
  param_3 = local_31e8;
  if (puVar16 == (undefined8 *)0x0) goto LAB_18024a409;
  goto LAB_180249d90;
LAB_18024a409:
  if (local_3130 != 0) {
    FUN_18074b280();
  }
  memory_pool_clear(&local_3078);
  local_31a0 = rglVarString::vftable;
  if (local_3198 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  goto LAB_18024a442;
}




// Function: validate_prefab_entity
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18024a480. Inferred rename for mod_0029 function.
/* validate_prefab_entity @ 0x18024a480 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool validate_prefab_entity(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  bool bVar8;
  undefined1 auStack_3108 [32];
  longlong local_30e8 [3];
  undefined4 local_30d0;
  undefined8 local_30c8;
  undefined8 local_30b8;
  undefined8 uStack_30b0;
  undefined8 local_3098;
  undefined4 local_3090;
  undefined8 *local_3088;
  undefined8 local_3078;
  undefined1 *local_3058;
  undefined1 *local_3050;
  undefined1 **local_3048;
  undefined1 local_3040 [12288];
  undefined1 *local_40;
  code *local_38;
  ulonglong local_28;
  undefined8 uStack_20;
  
  uStack_20 = 0x18024a496;
  local_30c8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_3108;
  local_30b8 = 0;
  uStack_30b0 = 0;
  local_3098 = 0;
  local_3090 = 0;
  local_3088 = (undefined8 *)0x0;
  local_3078 = 0;
  local_3058 = local_3040;
  local_3050 = local_3040;
  local_3048 = &local_40;
  local_40 = &LAB_18005e2c0;
  local_38 = pool_allocator_free;
  local_30e8[0] = 0;
  local_30e8[1] = 0;
  local_30e8[2] = 0;
  local_30d0 = 10;
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(param_3 + 8);
  }
  cVar1 = load_and_parse_xml_file(puVar4,&local_30b8,local_30e8);
  if (cVar1 != '\0') {
    pcVar7 = "prefab_definition";
    do {
      pcVar3 = pcVar7;
      pcVar7 = pcVar3 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = local_3088; puVar6 != (undefined8 *)0x0; puVar6 = (undefined8 *)puVar6[0xb]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar2 = (char *)0x0;
      }
      else {
        pcVar2 = (char *)puVar6[2];
      }
      if (pcVar2 == pcVar3 + -0x180af419f) {
        pcVar2 = pcVar2 + (longlong)pcVar7;
        if (pcVar2 <= pcVar7) {
LAB_18024a5d0:
          pcVar7 = "entity";
          cVar1 = s_entity_180af3f8c[0];
          while (cVar1 != '\0') {
            pcVar7 = pcVar7 + 1;
            cVar1 = *pcVar7;
          }
          for (puVar6 = (undefined8 *)puVar6[6]; puVar6 != (undefined8 *)0x0;
              puVar6 = (undefined8 *)puVar6[0xb]) {
            pcVar3 = (char *)*puVar6;
            if (pcVar3 == (char *)0x0) {
              pcVar3 = &DAT_180e57a6c;
              pcVar2 = (char *)0x0;
            }
            else {
              pcVar2 = (char *)puVar6[2];
            }
            if (pcVar2 == pcVar7 + -0x180af3f8c) {
              pcVar2 = pcVar3 + (longlong)pcVar2;
              if (pcVar2 <= pcVar3) {
LAB_18024a681:
                serialize_prefab_to_xml(param_2,puVar6);
                bVar8 = puVar6 != (undefined8 *)0x0;
                goto LAB_18024a619;
              }
              lVar5 = (longlong)"entity" - (longlong)pcVar3;
              while (*pcVar3 == pcVar3[lVar5]) {
                pcVar3 = pcVar3 + 1;
                if (pcVar2 <= pcVar3) goto LAB_18024a681;
              }
            }
          }
          bVar8 = false;
          goto LAB_18024a619;
        }
        lVar5 = (longlong)"prefab_definition" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar5]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar2 <= pcVar7) goto LAB_18024a5d0;
        }
      }
    }
  }
  bVar8 = false;
LAB_18024a619:
  if (local_30e8[0] != 0) {
    FUN_18074b280();
  }
  memory_pool_clear(&local_3058);
  return bVar8;
}




// Function: unclassified_proc_18024a6b0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024a6b0. Inferred rename for mod_0029 function.
/* unclassified_proc_18024a6b0 @ 0x18024a6b0 */

ulonglong unclassified_proc_18024a6b0(undefined8 param_1,ulonglong *param_2)

{
  longlong lVar1;
  ulonglong *puVar2;
  
  lVar1 = *(longlong *)(DAT_180d95ee8 + 0x68);
  for (puVar2 = *(ulonglong **)
                 (lVar1 + ((param_2[1] ^ *param_2) % (ulonglong)*(uint *)(DAT_180d95ee8 + 0x70)) * 8
                 ); puVar2 != (ulonglong *)0x0; puVar2 = (ulonglong *)puVar2[3]) {
    if ((*param_2 == *puVar2) && (param_2[1] == puVar2[1])) goto LAB_18024a6fe;
  }
  puVar2 = (ulonglong *)0x0;
LAB_18024a6fe:
  if (puVar2 == (ulonglong *)0x0) {
    puVar2 = *(ulonglong **)(lVar1 + *(longlong *)(DAT_180d95ee8 + 0x70) * 8);
  }
  if (puVar2 != *(ulonglong **)(lVar1 + *(longlong *)(DAT_180d95ee8 + 0x70) * 8)) {
    return puVar2[2];
  }
  return 0;
}




// Function: log_nested_prefab_definition_error
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18024a740. Inferred rename for mod_0029 function.
/* log_nested_prefab_definition_error @ 0x18024a740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void log_nested_prefab_definition_error(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 *puVar10;
  longlong lVar11;
  undefined1 *puVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined1 auStack_138 [32];
  uint local_118;
  uint local_110;
  uint local_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  uint local_e8;
  uint local_e0;
  uint local_d8;
  uint local_d0;
  undefined4 local_c8;
  undefined **local_c0;
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  longlong local_a0;
  longlong *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  longlong local_70;
  undefined **local_68;
  longlong local_60;
  undefined4 local_50;
  ulonglong local_40;
  
  local_88 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_c8 = 0;
  lVar7 = *(longlong *)(param_1 + 0x68);
  local_98 = (longlong *)
             (lVar7 + ((*(ulonglong *)(param_2 + 0x50) ^ *(ulonglong *)(param_2 + 0x48)) %
                      (ulonglong)*(uint *)(param_1 + 0x70)) * 8);
  for (plVar14 = (longlong *)*local_98; plVar14 != (longlong *)0x0; plVar14 = (longlong *)plVar14[3]
      ) {
    if ((*(longlong *)(param_2 + 0x48) == *plVar14) && (*(longlong *)(param_2 + 0x50) == plVar14[1])
       ) {
      if (plVar14 != (longlong *)0x0) {
        lVar11 = *(longlong *)(param_1 + 0x70);
        goto LAB_18024a7eb;
      }
      break;
    }
  }
  lVar11 = *(longlong *)(param_1 + 0x70);
  local_98 = (longlong *)(lVar7 + lVar11 * 8);
  plVar14 = (longlong *)*local_98;
LAB_18024a7eb:
  local_a0 = param_2;
  local_90 = param_3;
  if (plVar14 != *(longlong **)(lVar7 + lVar11 * 8)) {
    if (*(char *)(param_1 + 0xfd) != '\0') {
      local_c0 = rglVarString::vftable;
      local_a8 = 0;
      local_b8 = (undefined1 *)0x0;
      local_b0 = 0;
      auVar1 = *(undefined1 (*) [16])(param_2 + 0x48);
      local_d8 = auVar1._14_2_ & 0xff;
      local_e0 = auVar1._12_4_ >> 8 & 0xff;
      local_e8 = auVar1._12_4_ & 0xff;
      local_f0 = auVar1._11_4_ & 0xff;
      local_f8 = auVar1._10_4_ & 0xff;
      local_100 = auVar1._9_4_ & 0xff;
      local_118 = auVar1._4_4_ & 0xffff;
      local_d0 = (uint)auVar1[0xf];
      local_108 = (uint)auVar1[8];
      local_110 = (uint)auVar1._6_2_;
      FUN_180722250(&local_68,0x28,
                    "{%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}");
      (*(code *)local_c0[3])(&local_c0,&local_68,0x26);
      param_2 = local_a0;
      puVar10 = &DAT_180a6d643;
      if (local_b8 != (undefined1 *)0x0) {
        puVar10 = local_b8;
      }
      lVar7 = FUN_180722e70(&local_68,local_a0 + 0x28);
      local_c8 = 1;
      puVar12 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar7 + 8) != (undefined1 *)0x0) {
        puVar12 = *(undefined1 **)(lVar7 + 8);
      }
      FUN_180722320("Incorrect nested prefab definition found (entity): %s, guid: %s\n",puVar12,
                    puVar10);
      local_c8 = 0;
      local_68 = rglVarString::vftable;
      if (local_60 != 0) {
        FUN_18074b280();
      }
      local_60 = 0;
      local_50 = 0;
      local_68 = rglString_base::vftable;
      local_c0 = rglVarString::vftable;
      if (local_b8 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_b8 = (undefined1 *)0x0;
      local_a8 = local_a8 & 0xffffffff00000000;
      local_c0 = rglString_base::vftable;
    }
    lVar7 = plVar14[2];
    if (lVar7 != 0) {
      destroy_physx_callback_tree_180244150(lVar7);
      FUN_18074b280(lVar7);
    }
    lVar7 = plVar14[3];
    plVar13 = local_98;
    while (lVar7 == 0) {
      plVar13 = plVar13 + 1;
      lVar7 = *plVar13;
    }
    plVar13 = (longlong *)*local_98;
    plVar2 = (longlong *)plVar13[3];
    if (plVar13 == plVar14) {
      *local_98 = (longlong)plVar2;
    }
    else {
      for (; plVar2 != plVar14; plVar2 = (longlong *)plVar2[3]) {
        plVar13 = plVar2;
      }
      plVar13[3] = plVar2[3];
    }
    FUN_18074b280(plVar14);
    *(longlong *)(param_1 + 0x78) = *(longlong *)(param_1 + 0x78) + -1;
  }
  uVar4 = local_90;
  local_80 = *(undefined8 *)(param_2 + 0x48);
  uStack_78 = *(undefined8 *)(param_2 + 0x50);
  local_70 = param_2;
  rehash_hashtable_18024b380(param_1 + 0x60,&local_68,&local_80);
  if (*(longlong *)(param_2 + 0x160) != 0) {
    log_nested_prefab_definition_error(param_1,*(longlong *)(param_2 + 0x160),uVar4);
  }
  lVar7 = *(longlong *)(param_2 + 0x108);
  if (lVar7 != param_2 + 0x100) {
    do {
      lVar11 = *(longlong *)(lVar7 + 0x30);
      lVar8 = *(longlong *)(param_1 + 0x68);
      plVar14 = (longlong *)
                (lVar8 + ((*(ulonglong *)(lVar11 + 0x50) ^ *(ulonglong *)(lVar11 + 0x48)) %
                         (ulonglong)*(uint *)(param_1 + 0x70)) * 8);
      for (plVar13 = (longlong *)*plVar14; plVar13 != (longlong *)0x0;
          plVar13 = (longlong *)plVar13[3]) {
        if ((*(longlong *)(lVar11 + 0x48) == *plVar13) &&
           (*(longlong *)(lVar11 + 0x50) == plVar13[1])) {
          if (plVar13 != (longlong *)0x0) {
            lVar9 = *(longlong *)(param_1 + 0x70);
            goto LAB_18024aab6;
          }
          break;
        }
      }
      lVar9 = *(longlong *)(param_1 + 0x70);
      plVar14 = (longlong *)(lVar8 + lVar9 * 8);
      plVar13 = (longlong *)*plVar14;
LAB_18024aab6:
      if (plVar13 != *(longlong **)(lVar8 + lVar9 * 8)) {
        if (*(char *)(param_1 + 0xfd) != '\0') {
          lVar8 = FUN_180722e70(&local_c0,lVar11 + 0x28);
          local_c8 = 2;
          puVar10 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar8 + 8) != (undefined1 *)0x0) {
            puVar10 = *(undefined1 **)(lVar8 + 8);
          }
          FUN_180722320("Incorrect nested prefab definition found (script): %s\n",puVar10);
          local_c8 = 0;
          local_c0 = rglVarString::vftable;
          if (local_b8 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_b8 = (undefined1 *)0x0;
          local_a8 = local_a8 & 0xffffffff00000000;
          local_c0 = rglString_base::vftable;
        }
        lVar8 = plVar13[2];
        if (lVar8 != 0) {
          destroy_physx_callback_tree_180244150(lVar8);
          FUN_18074b280(lVar8);
        }
        lVar8 = plVar13[3];
        plVar2 = plVar14;
        while (lVar8 == 0) {
          plVar2 = plVar2 + 1;
          lVar8 = *plVar2;
        }
        plVar2 = (longlong *)*plVar14;
        plVar3 = (longlong *)plVar2[3];
        if (plVar2 == plVar13) {
          *plVar14 = (longlong)plVar3;
        }
        else {
          for (; plVar3 != plVar13; plVar3 = (longlong *)plVar3[3]) {
            plVar2 = plVar3;
          }
          plVar2[3] = plVar3[3];
        }
        FUN_18074b280(plVar13);
        *(longlong *)(param_1 + 0x78) = *(longlong *)(param_1 + 0x78) + -1;
      }
      local_80 = *(undefined8 *)(lVar11 + 0x48);
      uStack_78 = *(undefined8 *)(lVar11 + 0x50);
      local_70 = lVar11;
      rehash_hashtable_18024b380(param_1 + 0x60,&local_68,&local_80);
      lVar7 = FUN_180772760(lVar7);
      param_2 = local_a0;
    } while (lVar7 != local_a0 + 0x100);
  }
  lVar7 = *(longlong *)(param_2 + 0x138);
  if (lVar7 != param_2 + 0x130) {
    do {
      lVar11 = *(longlong *)(lVar7 + 0x30);
      lVar8 = *(longlong *)(param_1 + 0x68);
      plVar14 = (longlong *)
                (lVar8 + ((*(ulonglong *)(lVar11 + 0x50) ^ *(ulonglong *)(lVar11 + 0x48)) %
                         (ulonglong)*(uint *)(param_1 + 0x70)) * 8);
      for (plVar13 = (longlong *)*plVar14; plVar13 != (longlong *)0x0;
          plVar13 = (longlong *)plVar13[3]) {
        if ((*(longlong *)(lVar11 + 0x48) == *plVar13) &&
           (*(longlong *)(lVar11 + 0x50) == plVar13[1])) {
          if (plVar13 != (longlong *)0x0) {
            lVar9 = *(longlong *)(param_1 + 0x70);
            goto LAB_18024ac58;
          }
          break;
        }
      }
      lVar9 = *(longlong *)(param_1 + 0x70);
      plVar14 = (longlong *)(lVar8 + lVar9 * 8);
      plVar13 = (longlong *)*plVar14;
LAB_18024ac58:
      if (plVar13 != *(longlong **)(lVar8 + lVar9 * 8)) {
        if (*(char *)(param_1 + 0xfd) != '\0') {
          puVar10 = (undefined1 *)0x0;
          local_c0 = rglVarString::vftable;
          local_a8 = 0;
          local_b8 = (undefined1 *)0x0;
          local_b0 = 0;
          if (*(int *)(lVar11 + 0x38) == 0) {
LAB_18024acf9:
            uVar6 = 0;
            if (*(longlong *)(lVar11 + 0x30) != 0) {
              local_b0 = 0;
              if (puVar10 != (undefined1 *)0x0) {
                *puVar10 = 0;
              }
              goto LAB_18024ad0c;
            }
          }
          else {
            iVar5 = *(int *)(lVar11 + 0x38) + 1;
            if (iVar5 < 0x10) {
              iVar5 = 0x10;
            }
            puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
            *puVar10 = 0;
            local_b8 = puVar10;
            uVar6 = FUN_18074b310(puVar10);
            local_a8 = CONCAT44(local_a8._4_4_,uVar6);
            if (*(int *)(lVar11 + 0x38) == 0) goto LAB_18024acf9;
            memcpy(puVar10,*(void **)(lVar11 + 0x30),(ulonglong)(*(int *)(lVar11 + 0x38) + 1));
            local_b0 = *(undefined4 *)(lVar11 + 0x38);
            uVar6 = *(undefined4 *)(lVar11 + 0x44);
LAB_18024ad0c:
            local_a8 = CONCAT44(uVar6,(undefined4)local_a8);
          }
          local_c8 = 4;
          puVar12 = &DAT_180a6d643;
          if (puVar10 != (undefined1 *)0x0) {
            puVar12 = puVar10;
          }
          FUN_180722320("Incorrect nested prefab definition found (component): %s\n",puVar12);
          local_c8 = 0;
          local_c0 = rglVarString::vftable;
          if (puVar10 != (undefined1 *)0x0) {
            FUN_18074b280(puVar10);
          }
          local_b8 = (undefined1 *)0x0;
          local_a8 = local_a8 & 0xffffffff00000000;
          local_c0 = rglString_base::vftable;
        }
        lVar8 = plVar13[2];
        if (lVar8 != 0) {
          destroy_physx_callback_tree_180244150(lVar8);
          FUN_18074b280(lVar8);
        }
        lVar8 = plVar13[3];
        plVar2 = plVar14;
        while (lVar8 == 0) {
          plVar2 = plVar2 + 1;
          lVar8 = *plVar2;
        }
        plVar2 = (longlong *)*plVar14;
        plVar3 = (longlong *)plVar2[3];
        if (plVar2 == plVar13) {
          *plVar14 = (longlong)plVar3;
        }
        else {
          for (; plVar3 != plVar13; plVar3 = (longlong *)plVar3[3]) {
            plVar2 = plVar3;
          }
          plVar2[3] = plVar3[3];
        }
        FUN_18074b280(plVar13);
        *(longlong *)(param_1 + 0x78) = *(longlong *)(param_1 + 0x78) + -1;
        param_2 = local_a0;
      }
      local_80 = *(undefined8 *)(lVar11 + 0x48);
      uStack_78 = *(undefined8 *)(lVar11 + 0x50);
      local_70 = lVar11;
      rehash_hashtable_18024b380(param_1 + 0x60,&local_68,&local_80);
      lVar7 = FUN_180772760(lVar7);
    } while (lVar7 != param_2 + 0x130);
  }
  uVar4 = local_90;
  for (lVar7 = *(longlong *)(param_2 + 0xd8); lVar7 != param_2 + 0xd0; lVar7 = FUN_180772760(lVar7))
  {
    log_nested_prefab_definition_error(param_1,*(undefined8 *)(lVar7 + 0x30),uVar4);
  }
  return;
}




// Function: rehash_hashtable
// Purpose: derived from primary external callee
// Description: Address 0x18024ae80. Inferred rename for mod_0029 function.
/* rehash_hashtable @ 0x18024ae80 */

void rehash_hashtable(undefined8 *param_1,longlong param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined8 local_res8;
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar17;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  lVar6 = FUN_180722e70(&local_48);
  puVar8 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar11 = (undefined8 *)param_1[2];
    do {
      if (*(int *)(lVar6 + 0x10) == 0) {
        bVar2 = false;
        puVar13 = (undefined8 *)puVar11[1];
      }
      else {
        if (*(int *)(puVar11 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar7 = *(byte **)(lVar6 + 8);
          lVar15 = puVar11[5] - (longlong)pbVar7;
          do {
            uVar10 = (uint)pbVar7[lVar15];
            iVar5 = *pbVar7 - uVar10;
            if (*pbVar7 != uVar10) break;
            pbVar7 = pbVar7 + 1;
          } while (uVar10 != 0);
          bVar2 = 0 < iVar5;
          if (iVar5 < 1) {
            puVar13 = (undefined8 *)puVar11[1];
            goto LAB_18024af27;
          }
        }
        puVar13 = (undefined8 *)*puVar11;
      }
LAB_18024af27:
      if (bVar2) {
        puVar11 = puVar8;
      }
      puVar8 = puVar11;
      puVar11 = puVar13;
    } while (puVar13 != (undefined8 *)0x0);
  }
  if (puVar8 == param_1) {
LAB_18024af69:
    puVar8 = (undefined8 *)tree_map_emplace_str(param_1,&local_res8,puVar8,puVar8,lVar6);
    uVar17 = (undefined4)((ulonglong)lVar6 >> 0x20);
    puVar8 = (undefined8 *)*puVar8;
  }
  else if (*(int *)(puVar8 + 6) != 0) {
    if (*(int *)(lVar6 + 0x10) != 0) {
      pbVar7 = (byte *)puVar8[5];
      lVar15 = *(longlong *)(lVar6 + 8) - (longlong)pbVar7;
      do {
        bVar1 = *pbVar7;
        uVar10 = (uint)pbVar7[lVar15];
        if (bVar1 != uVar10) break;
        pbVar7 = pbVar7 + 1;
      } while (uVar10 != 0);
      if ((int)(bVar1 - uVar10) < 1) goto LAB_18024af84;
    }
    goto LAB_18024af69;
  }
LAB_18024af84:
  puVar8[8] = param_2;
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  uVar12 = *(ulonglong *)(param_2 + 0x50) ^ *(ulonglong *)(param_2 + 0x48);
  uVar16 = uVar12 % (ulonglong)*(uint *)(param_1 + 8);
  for (plVar9 = *(longlong **)(param_1[7] + uVar16 * 8); plVar9 != (longlong *)0x0;
      plVar9 = (longlong *)plVar9[3]) {
    if ((*(longlong *)(param_2 + 0x48) == *plVar9) && (*(longlong *)(param_2 + 0x50) == plVar9[1]))
    {
      if (plVar9 != (longlong *)0x0) goto LAB_18024b090;
      break;
    }
  }
  FUN_180772c10(param_1 + 10,&local_res8,(ulonglong)*(uint *)(param_1 + 8),
                *(undefined4 *)(param_1 + 9),CONCAT44(uVar17,1));
  plVar9 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,*(undefined1 *)((longlong)param_1 + 0x5c));
  uVar17 = *(undefined4 *)(param_2 + 0x4c);
  uVar3 = *(undefined4 *)(param_2 + 0x50);
  uVar4 = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)plVar9 = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((longlong)plVar9 + 4) = uVar17;
  *(undefined4 *)(plVar9 + 1) = uVar3;
  *(undefined4 *)((longlong)plVar9 + 0xc) = uVar4;
  plVar9[2] = 0;
  plVar9[3] = 0;
  if ((char)local_res8 != '\0') {
    uVar16 = uVar12 % (ulonglong)local_res8._4_4_;
    hashtable_rehash(param_1 + 6,local_res8._4_4_);
  }
  plVar9[3] = *(longlong *)(param_1[7] + uVar16 * 8);
  *(longlong **)(param_1[7] + uVar16 * 8) = plVar9;
  param_1[9] = param_1[9] + 1;
LAB_18024b090:
  plVar9[2] = param_2;
  *(undefined1 *)(param_2 + 200) = 1;
  puVar8 = param_1 + 0x12;
  puVar11 = puVar8;
  puVar13 = (undefined8 *)param_1[0x14];
  if ((undefined8 *)param_1[0x14] != (undefined8 *)0x0) {
    do {
      iVar5 = memcmp(puVar13 + 4,(void *)(param_2 + 0x48),0x10);
      if (iVar5 < 0) {
        puVar14 = (undefined8 *)*puVar13;
      }
      else {
        puVar14 = (undefined8 *)puVar13[1];
        puVar11 = puVar13;
      }
      puVar13 = puVar14;
    } while (puVar14 != (undefined8 *)0x0);
    if (puVar11 != puVar8) {
      iVar5 = memcmp((void *)(param_2 + 0x48),puVar11 + 4,0x10);
      if (-1 < iVar5) goto LAB_18024b0f5;
    }
  }
  puVar11 = puVar8;
LAB_18024b0f5:
  if (puVar11 != puVar8) {
    param_1[0x16] = param_1[0x16] + -1;
    FUN_180772760(puVar11);
    FUN_1807723f0(puVar11,puVar8);
    local_res8 = puVar11 + 4;
    if ((longlong *)puVar11[6] != (longlong *)0x0) {
      (**(code **)(*(longlong *)puVar11[6] + 0x38))();
    }
    if (puVar11 != (undefined8 *)0x0) {
      FUN_18074b280(puVar11);
    }
  }
  return;
}




// Function: unclassified_proc_18024b160
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024b160. Inferred rename for mod_0029 function.
/* unclassified_proc_18024b160 @ 0x18024b160 */

longlong * unclassified_proc_18024b160(longlong *param_1,ulonglong *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined1 local_28 [16];
  
  plVar7 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    uVar9 = *param_2;
    plVar5 = (longlong *)param_1[2];
    do {
      if (((ulonglong)plVar5[4] < uVar9) ||
         ((plVar5[4] == uVar9 && (iVar4 = memcmp(plVar5 + 5,param_2 + 1,0x10), iVar4 < 0)))) {
        plVar10 = (longlong *)*plVar5;
        bVar3 = true;
      }
      else {
        plVar10 = (longlong *)plVar5[1];
        bVar3 = false;
      }
      if (bVar3) {
        plVar5 = plVar7;
      }
      plVar7 = plVar5;
      plVar5 = plVar10;
    } while (plVar10 != (longlong *)0x0);
  }
  if (((plVar7 != param_1) && ((ulonglong)plVar7[4] <= *param_2)) &&
     ((*param_2 != plVar7[4] || (iVar4 = memcmp(param_2 + 1,plVar7 + 5,0x10), -1 < iVar4))))
  goto LAB_18024b24f;
  plVar5 = (longlong *)*param_1;
  if ((plVar7 == plVar5) || (plVar7 == param_1)) {
    if (param_1[4] != 0) {
      uVar9 = *param_2;
      plVar7 = plVar5;
      if (((ulonglong)plVar5[4] < uVar9) ||
         ((plVar5[4] == uVar9 && (iVar4 = memcmp(plVar5 + 5,param_2 + 1,0x10), iVar4 < 0)))) {
LAB_18024b2d0:
        bVar3 = false;
        plVar5 = plVar7;
        goto LAB_18024b2d2;
      }
    }
  }
  else {
    plVar5 = (longlong *)FUN_180772760(plVar7);
    uVar9 = *param_2;
    if (((ulonglong)plVar7[4] < uVar9) ||
       ((plVar7[4] == uVar9 && (iVar4 = memcmp(plVar7 + 5,param_2 + 1,0x10), iVar4 < 0)))) {
      if ((uVar9 < (ulonglong)plVar5[4]) ||
         ((uVar9 == plVar5[4] && (iVar4 = memcmp(param_2 + 1,plVar5 + 5,0x10), iVar4 < 0)))) {
        if (*plVar7 == 0) goto LAB_18024b2d0;
        bVar3 = true;
LAB_18024b2d2:
        if (plVar5 != (longlong *)0x0) {
          if ((((bVar3) || (plVar5 == param_1)) || (uVar9 < (ulonglong)plVar5[4])) ||
             ((uVar9 <= (ulonglong)plVar5[4] &&
              (iVar4 = memcmp(param_2 + 1,plVar5 + 5,0x10), iVar4 < 0)))) {
            uVar8 = 0;
          }
          else {
            uVar8 = 1;
          }
          plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(char)param_1[5]);
          uVar1 = *(undefined4 *)((longlong)param_2 + 4);
          uVar9 = param_2[1];
          uVar2 = *(undefined4 *)((longlong)param_2 + 0xc);
          *(int *)(plVar7 + 4) = (int)*param_2;
          *(undefined4 *)((longlong)plVar7 + 0x24) = uVar1;
          *(int *)(plVar7 + 5) = (int)uVar9;
          *(undefined4 *)((longlong)plVar7 + 0x2c) = uVar2;
          plVar7[6] = param_2[2];
          plVar7[7] = 0;
          FUN_1807727b0(plVar7,plVar5,param_1,uVar8);
          param_1[4] = param_1[4] + 1;
          goto LAB_18024b24f;
        }
      }
    }
  }
  puVar6 = (undefined8 *)unclassified_proc_18024b770(param_1,local_28);
  plVar7 = (longlong *)*puVar6;
LAB_18024b24f:
  return plVar7 + 7;
}




// Function: unclassified_proc_18024b360
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024b360. Inferred rename for mod_0029 function.
/* unclassified_proc_18024b360 @ 0x18024b360 */

void unclassified_proc_18024b360(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  unclassified_proc_18024b600(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: rehash_hashtable_18024b380
// Purpose: derived from primary external callee
// Description: Address 0x18024b380. Inferred rename for mod_0029 function.
/* rehash_hashtable_18024b380 @ 0x18024b380 */

undefined8 * rehash_hashtable_18024b380(longlong param_1,undefined8 *param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  undefined1 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  char local_res8 [4];
  uint local_resc;
  
  uVar1 = param_3[1];
  uVar2 = *param_3;
  uVar9 = (uVar1 ^ uVar2) % (ulonglong)*(uint *)(param_1 + 0x10);
  puVar6 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar9 * 8);
  lVar8 = *(longlong *)(param_1 + 8) + uVar9 * 8;
  do {
    if (puVar6 == (ulonglong *)0x0) {
LAB_18024b3e7:
      puVar6 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,*(undefined1 *)(param_1 + 0x2c));
      uVar3 = *(undefined4 *)((longlong)param_3 + 4);
      uVar5 = param_3[1];
      uVar4 = *(undefined4 *)((longlong)param_3 + 0xc);
      *(int *)puVar6 = (int)*param_3;
      *(undefined4 *)((longlong)puVar6 + 4) = uVar3;
      *(int *)(puVar6 + 1) = (int)uVar5;
      *(undefined4 *)((longlong)puVar6 + 0xc) = uVar4;
      puVar6[2] = param_3[2];
      puVar6[3] = 0;
      FUN_180772c10(param_1 + 0x20,local_res8,*(undefined4 *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      if (local_res8[0] != '\0') {
        uVar9 = (uVar1 ^ uVar2) % (ulonglong)local_resc;
        hashtable_rehash(param_1,local_resc);
      }
      puVar6[3] = *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar9 * 8);
      uVar7 = 1;
      *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar9 * 8) = puVar6;
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      lVar8 = *(longlong *)(param_1 + 8) + uVar9 * 8;
LAB_18024b478:
      *param_2 = puVar6;
      param_2[1] = lVar8;
      *(undefined1 *)(param_2 + 2) = uVar7;
      return param_2;
    }
    if ((*param_3 == *puVar6) && (param_3[1] == puVar6[1])) {
      if (puVar6 != (ulonglong *)0x0) {
        uVar7 = 0;
        goto LAB_18024b478;
      }
      goto LAB_18024b3e7;
    }
    puVar6 = (ulonglong *)puVar6[3];
  } while( true );
}




// Function: unclassified_proc_18024b4b0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024b4b0. Inferred rename for mod_0029 function.
/* unclassified_proc_18024b4b0 @ 0x18024b4b0 */

void unclassified_proc_18024b4b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  unclassified_proc_18024b6c0(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: unclassified_proc_18024b4d0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024b4d0. Inferred rename for mod_0029 function.
/* unclassified_proc_18024b4d0 @ 0x18024b4d0 */

undefined8 * unclassified_proc_18024b4d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  bool bVar7;
  
  puVar4 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 5));
  uVar6 = param_3[1];
  puVar4[4] = *param_3;
  puVar4[5] = uVar6;
  puVar4[6] = param_3[2];
  bVar7 = true;
  puVar5 = (undefined8 *)param_1[2];
  puVar1 = param_1;
  while (puVar5 != (undefined8 *)0x0) {
    iVar3 = memcmp(puVar4 + 4,puVar5 + 4,0x10);
    bVar7 = iVar3 < 0;
    puVar1 = puVar5;
    if (bVar7) {
      puVar5 = (undefined8 *)puVar5[1];
    }
    else {
      puVar5 = (undefined8 *)*puVar5;
    }
  }
  puVar5 = puVar1;
  if (bVar7) {
    if (puVar1 != (undefined8 *)param_1[1]) {
      puVar5 = (undefined8 *)FUN_180772390(puVar1);
      goto LAB_18024b575;
    }
  }
  else {
LAB_18024b575:
    iVar3 = memcmp(puVar5 + 4,puVar4 + 4,0x10);
    if (-1 < iVar3) {
      FUN_18074b280(puVar4);
      uVar2 = 0;
      goto LAB_18024b5d6;
    }
  }
  if ((puVar1 == param_1) || (iVar3 = memcmp(puVar4 + 4,puVar1 + 4,0x10), iVar3 < 0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  FUN_1807727b0(puVar4,puVar1,param_1,uVar6);
  param_1[4] = param_1[4] + 1;
  uVar2 = 1;
  puVar5 = puVar4;
LAB_18024b5d6:
  *param_2 = puVar5;
  *(undefined1 *)(param_2 + 1) = uVar2;
  return param_2;
}




// Function: unclassified_proc_18024b600
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024b600. Inferred rename for mod_0029 function.
/* unclassified_proc_18024b600 @ 0x18024b600 */

void unclassified_proc_18024b600(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      unclassified_proc_18024b600(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[8] = rglVarString::vftable;
      if (param_2[9] != 0) {
        FUN_18074b280();
      }
      param_2[9] = 0;
      *(undefined4 *)(param_2 + 0xb) = 0;
      param_2[8] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: unclassified_proc_18024b6c0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024b6c0. Inferred rename for mod_0029 function.
/* unclassified_proc_18024b6c0 @ 0x18024b6c0 */

void unclassified_proc_18024b6c0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      unclassified_proc_18024b6c0(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[6] = rglVarString::vftable;
      if (param_2[7] != 0) {
        FUN_18074b280();
      }
      param_2[7] = 0;
      *(undefined4 *)(param_2 + 9) = 0;
      param_2[6] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: unclassified_proc_18024b770
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024b770. Inferred rename for mod_0029 function.
/* unclassified_proc_18024b770 @ 0x18024b770 */

longlong *
unclassified_proc_18024b770(undefined8 *param_1,longlong *param_2,undefined8 param_3,ulonglong *param_4)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  
  bVar4 = true;
  puVar9 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    uVar1 = *param_4;
    puVar6 = (undefined8 *)param_1[2];
    do {
      puVar9 = puVar6;
      if ((uVar1 < (ulonglong)puVar9[4]) ||
         ((uVar1 == puVar9[4] && (iVar5 = memcmp(param_4 + 1,puVar9 + 5,0x10), iVar5 < 0)))) {
        puVar6 = (undefined8 *)puVar9[1];
        bVar4 = true;
      }
      else {
        puVar6 = (undefined8 *)*puVar9;
        bVar4 = false;
      }
    } while (puVar6 != (undefined8 *)0x0);
  }
  puVar6 = puVar9;
  if (bVar4) {
    if (puVar9 == (undefined8 *)param_1[1]) goto LAB_18024b820;
    puVar6 = (undefined8 *)FUN_180772390(puVar9);
  }
  if ((*param_4 <= (ulonglong)puVar6[4]) &&
     ((puVar6[4] != *param_4 || (iVar5 = memcmp(puVar6 + 5,param_4 + 1,0x10), -1 < iVar5)))) {
    *param_2 = (longlong)puVar6;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_18024b820:
  if (((puVar9 == param_1) || (*param_4 < (ulonglong)puVar9[4])) ||
     ((*param_4 == puVar9[4] && (iVar5 = memcmp(param_4 + 1,puVar9 + 5,0x10), iVar5 < 0)))) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 5));
  uVar2 = *(undefined4 *)((longlong)param_4 + 4);
  uVar1 = param_4[1];
  uVar3 = *(undefined4 *)((longlong)param_4 + 0xc);
  *(int *)(lVar7 + 0x20) = (int)*param_4;
  *(undefined4 *)(lVar7 + 0x24) = uVar2;
  *(int *)(lVar7 + 0x28) = (int)uVar1;
  *(undefined4 *)(lVar7 + 0x2c) = uVar3;
  *(ulonglong *)(lVar7 + 0x30) = param_4[2];
  *(undefined8 *)(lVar7 + 0x38) = 0;
  FUN_1807727b0(lVar7,puVar9,param_1,uVar8);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar7;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




// Function: unclassified_proc_18024b8c0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024b8c0. Inferred rename for mod_0029 function.
/* unclassified_proc_18024b8c0 @ 0x18024b8c0 */

longlong * unclassified_proc_18024b8c0(undefined8 *param_1,longlong *param_2,undefined8 param_3,uint *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  bVar6 = true;
  puVar4 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[2];
    do {
      puVar4 = puVar2;
      bVar6 = *param_4 < *(uint *)(puVar4 + 4);
      if (bVar6) {
        puVar2 = (undefined8 *)puVar4[1];
      }
      else {
        puVar2 = (undefined8 *)*puVar4;
      }
    } while (puVar2 != (undefined8 *)0x0);
  }
  puVar2 = puVar4;
  if (bVar6) {
    if (puVar4 == (undefined8 *)param_1[1]) {
      uVar1 = *param_4;
      goto LAB_18024b941;
    }
    puVar2 = (undefined8 *)FUN_180772390();
  }
  uVar1 = *param_4;
  if (uVar1 <= *(uint *)(puVar2 + 4)) {
    *param_2 = (longlong)puVar2;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_18024b941:
  if ((puVar4 == param_1) || (uVar5 = 1, uVar1 < *(uint *)(puVar4 + 4))) {
    uVar5 = 0;
  }
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x110,*(undefined1 *)(param_1 + 5));
  *(uint *)(lVar3 + 0x20) = *param_4;
  puVar2 = (undefined8 *)(lVar3 + 0x40);
  *puVar2 = rglString_base::vftable;
  *(undefined8 *)(lVar3 + 0x48) = 0;
  *(undefined4 *)(lVar3 + 0x50) = 0;
  *puVar2 = rglVarString::vftable;
  *(undefined8 *)(lVar3 + 0x58) = 0;
  *(undefined8 *)(lVar3 + 0x48) = 0;
  *(undefined4 *)(lVar3 + 0x50) = 0;
  *(undefined8 *)(lVar3 + 0x70) = 0;
  FUN_1807727b0(lVar3,puVar4,param_1,uVar5,uVar7,lVar3 + 0x28,lVar3 + 0x30,puVar2);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




// Function: set_struct_field_20_18024ba10
// Purpose: derived from structural pattern
// Description: Address 0x18024ba10. Inferred rename for mod_0029 function.
/* set_struct_field_20_18024ba10 @ 0x18024ba10 */

longlong *
set_struct_field_20_18024ba10(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,uint *param_5)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((((char)param_4 != '\0') || (param_3 == param_1)) ||
     (uVar3 = 1, *param_5 < *(uint *)(param_3 + 0x20))) {
    uVar3 = 0;
  }
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x110,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(uint *)(lVar2 + 0x20) = *param_5;
  puVar1 = (undefined8 *)(lVar2 + 0x40);
  *puVar1 = rglString_base::vftable;
  *(undefined8 *)(lVar2 + 0x48) = 0;
  *(undefined4 *)(lVar2 + 0x50) = 0;
  *puVar1 = rglVarString::vftable;
  *(undefined8 *)(lVar2 + 0x58) = 0;
  *(undefined8 *)(lVar2 + 0x48) = 0;
  *(undefined4 *)(lVar2 + 0x50) = 0;
  *(undefined8 *)(lVar2 + 0x70) = 0;
  FUN_1807727b0(lVar2,param_3,param_1,uVar3,uVar4,puVar1);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar2;
  return param_2;
}




// Function: unclassified_proc_18024bb10
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024bb10. Inferred rename for mod_0029 function.
/* unclassified_proc_18024bb10 @ 0x18024bb10 */

longlong * unclassified_proc_18024bb10(undefined8 *param_1,longlong *param_2,undefined8 param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  bVar1 = true;
  puVar5 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[2];
    do {
      puVar5 = puVar3;
      bVar1 = *param_4 < *(int *)(puVar5 + 4);
      if (*param_4 < *(int *)(puVar5 + 4)) {
        puVar3 = (undefined8 *)puVar5[1];
      }
      else {
        puVar3 = (undefined8 *)*puVar5;
      }
    } while (puVar3 != (undefined8 *)0x0);
  }
  puVar3 = puVar5;
  if (bVar1) {
    if (puVar5 == (undefined8 *)param_1[1]) {
      iVar2 = *param_4;
      goto LAB_18024bb91;
    }
    puVar3 = (undefined8 *)FUN_180772390();
  }
  iVar2 = *param_4;
  if (iVar2 <= *(int *)(puVar3 + 4)) {
    *param_2 = (longlong)puVar3;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_18024bb91:
  if ((puVar5 == param_1) || (uVar6 = 1, iVar2 < *(int *)(puVar5 + 4))) {
    uVar6 = 0;
  }
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x110,*(undefined1 *)(param_1 + 5));
  *(int *)(lVar4 + 0x20) = *param_4;
  puVar3 = (undefined8 *)(lVar4 + 0x40);
  *puVar3 = rglString_base::vftable;
  *(undefined8 *)(lVar4 + 0x48) = 0;
  *(undefined4 *)(lVar4 + 0x50) = 0;
  *puVar3 = rglVarString::vftable;
  *(undefined8 *)(lVar4 + 0x58) = 0;
  *(undefined8 *)(lVar4 + 0x48) = 0;
  *(undefined4 *)(lVar4 + 0x50) = 0;
  *(undefined8 *)(lVar4 + 0x70) = 0;
  FUN_1807727b0(lVar4,puVar5,param_1,uVar6,uVar7,lVar4 + 0x28,lVar4 + 0x30,puVar3);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




// Function: set_struct_field_20_18024bc60
// Purpose: derived from structural pattern
// Description: Address 0x18024bc60. Inferred rename for mod_0029 function.
/* set_struct_field_20_18024bc60 @ 0x18024bc60 */

longlong *
set_struct_field_20_18024bc60(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,int *param_5)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((((char)param_4 != '\0') || (param_3 == param_1)) ||
     (uVar3 = 1, *param_5 < *(int *)(param_3 + 0x20))) {
    uVar3 = 0;
  }
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x110,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(int *)(lVar2 + 0x20) = *param_5;
  puVar1 = (undefined8 *)(lVar2 + 0x40);
  *puVar1 = rglString_base::vftable;
  *(undefined8 *)(lVar2 + 0x48) = 0;
  *(undefined4 *)(lVar2 + 0x50) = 0;
  *puVar1 = rglVarString::vftable;
  *(undefined8 *)(lVar2 + 0x58) = 0;
  *(undefined8 *)(lVar2 + 0x48) = 0;
  *(undefined4 *)(lVar2 + 0x50) = 0;
  *(undefined8 *)(lVar2 + 0x70) = 0;
  FUN_1807727b0(lVar2,param_3,param_1,uVar3,uVar4,puVar1);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar2;
  return param_2;
}




// Function: set_struct_field_20_18024bd60
// Purpose: derived from structural pattern
// Description: Address 0x18024bd60. Inferred rename for mod_0029 function.
/* set_struct_field_20_18024bd60 @ 0x18024bd60 */

void set_struct_field_20_18024bd60(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = rglString_base::vftable;
  return;
}




// Function: set_struct_field_10_18024bdc0
// Purpose: derived from structural pattern
// Description: Address 0x18024bdc0. Inferred rename for mod_0029 function.
/* set_struct_field_10_18024bdc0 @ 0x18024bdc0 */

void set_struct_field_10_18024bdc0(longlong param_1)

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




// Function: get_struct_field_48
// Purpose: derived from structural pattern
// Description: Address 0x18024be20. Inferred rename for mod_0029 function.
/* get_struct_field_48 @ 0x18024be20 */

undefined8 get_struct_field_48(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x48);
}




// Function: unclassified_proc_18024be30
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024be30. Inferred rename for mod_0029 function.
/* unclassified_proc_18024be30 @ 0x18024be30 */

longlong unclassified_proc_18024be30(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  uint uVar4;
  longlong local_18;
  
  pbVar3 = &DAT_180a6d643;
  if (*(byte **)(param_2 + 8) != (byte *)0x0) {
    pbVar3 = *(byte **)(param_2 + 8);
  }
  uVar2 = 0xcbf29ce484222325;
  uVar4 = 0;
  if (*(uint *)(param_2 + 0x10) != 0) {
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      uVar4 = uVar4 + 1;
      uVar2 = (uVar2 ^ bVar1) * 0x100000001b3;
    } while (uVar4 < *(uint *)(param_2 + 0x10));
  }
  local_18 = FUN_180254a40((ulonglong)*(uint *)(param_1 + 0x10),
                           *(undefined8 *)
                            (*(longlong *)(param_1 + 8) +
                            (uVar2 % (ulonglong)*(uint *)(param_1 + 0x10)) * 8),param_2);
  if (local_18 == 0) {
    local_18 = *(longlong *)(*(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 0x10) * 8);
  }
  if (local_18 == *(longlong *)(*(longlong *)(param_1 + 8) + *(longlong *)(param_1 + 0x10) * 8)) {
    return 0;
  }
  return local_18 + 0x20;
}




// Function: parse_module_sounds_xml
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18024bf30. Inferred rename for mod_0029 function.
/* parse_module_sounds_xml @ 0x18024bf30 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_module_sounds_xml(undefined8 param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  ulonglong uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  char cVar8;
  int iVar9;
  undefined8 *puVar10;
  byte *pbVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  char *pcVar18;
  char *pcVar19;
  undefined8 *puVar20;
  longlong lVar21;
  ulonglong uVar22;
  char *pcVar23;
  char *pcVar24;
  uint uVar25;
  uint uVar26;
  char *pcVar27;
  uint *puVar28;
  char *pcVar29;
  longlong lVar30;
  longlong *plVar31;
  longlong lVar32;
  float fVar33;
  undefined1 auStackY_3b58 [32];
  undefined **local_3af8;
  undefined1 *local_3af0;
  uint local_3ae8;
  undefined8 local_3ae0;
  int local_3ad8;
  int local_3ad4;
  int local_3ad0;
  undefined **local_3ac8;
  undefined1 *local_3ac0;
  uint local_3ab8;
  undefined8 local_3ab0;
  ulonglong local_3aa8;
  ulonglong uStack_3aa0;
  ulonglong local_3a98;
  undefined4 local_3a90;
  float local_3a88;
  float local_3a84;
  float local_3a80;
  float local_3a7c;
  float local_3a78;
  undefined4 local_3a74;
  undefined1 local_3a70;
  undefined1 local_3a6f;
  float local_3a68;
  undefined **local_3a60;
  void *local_3a58;
  uint local_3a50;
  undefined8 local_3a48;
  undefined4 local_3a40;
  undefined **local_3a38;
  void *local_3a30;
  uint local_3a28;
  undefined8 local_3a20;
  float local_3a18;
  undefined **local_3a10;
  longlong local_3a08;
  int local_3a00;
  ulonglong local_39f8;
  undefined **local_39f0;
  byte *local_39e8;
  int local_39e0;
  ulonglong local_39d8;
  undefined **local_39d0;
  longlong local_39c8;
  int local_39c0;
  ulonglong local_39b8;
  undefined **local_39b0;
  char *local_39a8;
  undefined4 local_39a0;
  ulonglong local_3998;
  undefined **local_3990;
  char *local_3988;
  undefined4 local_3980;
  ulonglong local_3978;
  ulonglong local_3970;
  ulonglong uStack_3968;
  ulonglong local_3960;
  undefined4 local_3958;
  longlong *local_3950;
  undefined **local_3948;
  void *local_3940;
  uint local_3938;
  undefined4 local_3930;
  undefined4 local_392c;
  undefined **local_3928;
  void *local_3920;
  uint local_3918;
  undefined4 local_3910;
  undefined4 local_390c;
  undefined **local_3908;
  undefined1 *local_3900;
  undefined4 local_38f0;
  float local_38e8;
  float local_38e0;
  float local_38d8;
  float local_38d0;
  undefined8 local_38c8;
  longlong local_38c0;
  ulonglong *local_38b8;
  longlong local_38b0;
  undefined8 *local_38a8;
  longlong local_3898;
  char *local_3890;
  undefined **local_3888;
  longlong local_3880;
  undefined4 local_3870;
  undefined **local_3868;
  longlong local_3860;
  undefined4 local_3850;
  undefined8 local_3848;
  undefined8 uStack_3840;
  undefined8 local_3838;
  undefined4 local_3830;
  longlong local_3828;
  undefined8 uStack_3820;
  undefined8 local_3818;
  undefined4 local_3810;
  undefined8 local_3808;
  longlong local_3800 [5];
  undefined **local_37d8 [68];
  undefined **local_35b8 [68];
  undefined8 local_3398;
  undefined8 uStack_3390;
  undefined8 local_3378;
  undefined4 local_3370;
  undefined8 local_3368;
  undefined8 local_3358;
  undefined1 *local_3338;
  undefined1 *local_3330;
  undefined1 **local_3328;
  undefined1 local_3320 [12288];
  undefined1 *local_320;
  code *local_318;
  char *local_308 [4];
  char *local_2e8;
  char *local_2e0;
  char *local_2d8;
  char *local_2d0;
  char *local_2c8;
  char *local_2c0;
  char *local_2b8;
  char *local_2b0;
  char *local_2a8;
  char *local_2a0;
  char *local_298;
  char *local_290;
  undefined *local_288;
  char *local_280;
  char *local_278;
  char *local_270;
  undefined1 local_268 [512];
  ulonglong local_68;
  
  fVar5 = DAT_180b26e1c;
  local_3808 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStackY_3b58;
  local_3898 = *DAT_180d91cf0;
  lVar30 = *(longlong *)(local_3898 + 0x890) - *(longlong *)(local_3898 + 0x888) >> 5;
  local_3ad0 = 0;
  local_38c8 = param_1;
  local_38b0 = lVar30;
  if (0 < (int)lVar30) {
    do {
      uVar26 = 0;
      lVar32 = (longlong)local_3ad0 * 0x20 + *(longlong *)(local_3898 + 0x888);
      FUN_1807231a0(lVar32,&local_3908,"ModuleData/project.mbproj");
      cVar8 = FUN_18071fdd0(&local_3908);
      if (cVar8 == '\0') {
        local_3908 = rglVarString::vftable;
        if (local_3900 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        local_3398 = 0;
        uStack_3390 = 0;
        local_3378 = 0;
        local_3370 = 0;
        local_3368 = 0;
        local_3358 = 0;
        local_3338 = local_3320;
        local_3330 = local_3320;
        local_3328 = &local_320;
        local_320 = &LAB_18005e2c0;
        local_318 = pool_allocator_free;
        local_3828 = 0;
        uStack_3820 = 0;
        local_3818 = 0;
        local_3810 = 10;
        _eh_vector_constructor_iterator_(local_268,0x20,0x10,container_head_init_10,free_if_nonnull);
        puVar17 = &DAT_180a6d643;
        if (local_3900 != (undefined1 *)0x0) {
          puVar17 = local_3900;
        }
        load_and_parse_xml_file(puVar17,&local_3398,&local_3828);
        local_3848 = 0;
        uStack_3840 = 0;
        local_3838 = 0;
        local_3830 = 3;
        puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30890,3);
        *puVar10 = 0x1000003088;
        puVar20 = puVar10 + 2;
        puVar10 = puVar10 + 0x11;
        do {
          puVar10[-0xf] = 0;
          puVar10[-0xe] = 0;
          puVar10[-0xb] = 0;
          *(undefined4 *)(puVar10 + -10) = 0;
          puVar10[-9] = 0;
          puVar10[-7] = 0;
          puVar1 = puVar10 + 0x600;
          *puVar1 = 0;
          puVar10[0x601] = 0;
          puVar10[-3] = puVar10;
          puVar10[-2] = (ulonglong)(-(int)puVar10 & 7) + (longlong)puVar10;
          puVar10[-1] = puVar1;
          *puVar1 = &LAB_18005e2c0;
          puVar10[0x601] = pool_allocator_free;
          uVar26 = uVar26 + 1;
          puVar10 = puVar10 + 0x611;
        } while (uVar26 < 0x10);
        local_3950 = local_3800;
        local_38a8 = puVar20;
        FUN_180722e70(local_3800,lVar32);
        iVar9 = load_xml_files_for_project(7,"module_sound","module_sounds",&local_3398);
        if (0 < iVar9) {
          local_3ad4 = 0;
          local_38c0 = 0;
          lVar30 = local_38b0;
          iVar9 = local_3ad8;
          if (0 < local_3ad8) {
LAB_18024c2b0:
            pcVar23 = (char *)0x0;
            plVar31 = puVar20 + local_38c0 * 0x611;
            pcVar29 = "base";
            do {
              pcVar27 = pcVar29;
              pcVar29 = pcVar27 + 1;
            } while (*pcVar29 != '\0');
            for (pcVar29 = (char *)plVar31[6]; local_3890 = pcVar23, pcVar29 != (char *)0x0;
                pcVar29 = *(char **)(pcVar29 + 0x58)) {
              pcVar18 = *(char **)pcVar29;
              if (pcVar18 == (char *)0x0) {
                pcVar18 = &DAT_180e57a6c;
                pcVar19 = pcVar23;
              }
              else {
                pcVar19 = *(char **)(pcVar29 + 0x10);
              }
              if (pcVar19 == pcVar27 + -0x180ae7477) {
                pcVar19 = pcVar19 + (longlong)pcVar18;
                local_3890 = pcVar29;
                if (pcVar19 <= pcVar18) break;
                lVar30 = (longlong)&DAT_180ae7478 - (longlong)pcVar18;
                while (*pcVar18 == pcVar18[lVar30]) {
                  pcVar18 = pcVar18 + 1;
                  if (pcVar19 <= pcVar18) goto LAB_18024c335;
                }
              }
            }
LAB_18024c335:
            pcVar29 = "module_sounds";
            do {
              pcVar27 = pcVar29;
              pcVar29 = pcVar27 + 1;
            } while (*pcVar29 != '\0');
            for (pcVar29 = *(char **)(local_3890 + 0x30); pcVar18 = pcVar23, pcVar29 != (char *)0x0;
                pcVar29 = *(char **)(pcVar29 + 0x58)) {
              pcVar19 = *(char **)pcVar29;
              if (pcVar19 == (char *)0x0) {
                pcVar19 = &DAT_180e57a6c;
                pcVar24 = pcVar23;
              }
              else {
                pcVar24 = *(char **)(pcVar29 + 0x10);
              }
              if (pcVar24 == pcVar27 + -0x180af443f) {
                pcVar24 = pcVar19 + (longlong)pcVar24;
                pcVar18 = pcVar29;
                if (pcVar24 <= pcVar19) break;
                lVar30 = (longlong)"module_sounds" - (longlong)pcVar19;
                while (*pcVar19 == pcVar19[lVar30]) {
                  pcVar19 = pcVar19 + 1;
                  if (pcVar24 <= pcVar19) goto LAB_18024c3aa;
                }
              }
            }
LAB_18024c3aa:
            pcVar29 = "module_sound";
            do {
              pcVar27 = pcVar29;
              pcVar29 = pcVar27 + 1;
            } while (*pcVar29 != '\0');
            for (pcVar29 = *(char **)(pcVar18 + 0x30); pcVar18 = pcVar23, iVar4 = local_3ad4,
                uVar13 = local_38c8, lVar30 = local_38c0, pcVar29 != (char *)0x0;
                pcVar29 = *(char **)(pcVar29 + 0x58)) {
              pcVar19 = *(char **)pcVar29;
              if (pcVar19 == (char *)0x0) {
                pcVar19 = &DAT_180e57a6c;
                pcVar24 = pcVar23;
              }
              else {
                pcVar24 = *(char **)(pcVar29 + 0x10);
              }
              if (pcVar24 == pcVar27 + -0x180af441f) {
                pcVar24 = pcVar24 + (longlong)pcVar19;
                pcVar18 = pcVar29;
                if (pcVar24 <= pcVar19) break;
                lVar21 = (longlong)"module_sound" - (longlong)pcVar19;
                while (*pcVar19 == pcVar19[lVar21]) {
                  pcVar19 = pcVar19 + 1;
                  if (pcVar24 <= pcVar19) goto joined_r0x00018024c41d;
                }
              }
            }
joined_r0x00018024c41d:
            do {
              local_3ad4 = iVar4;
              local_3950 = plVar31;
              local_38c0 = lVar30;
              if (pcVar18 == (char *)0x0) goto LAB_18024d79a;
              pcVar23 = (char *)0x0;
              local_3af8 = rglVarString::vftable;
              local_3ae0 = 0;
              local_3af0 = (undefined1 *)0x0;
              local_3ae8 = 0;
              pcVar29 = "name";
              do {
                pcVar27 = pcVar29;
                pcVar29 = pcVar27 + 1;
              } while (*pcVar29 != '\0');
              for (puVar20 = *(undefined8 **)(pcVar18 + 0x40); puVar20 != (undefined8 *)0x0;
                  puVar20 = (undefined8 *)puVar20[6]) {
                pcVar29 = (char *)*puVar20;
                if (pcVar29 == (char *)0x0) {
                  pcVar29 = &DAT_180e57a6c;
                  pcVar19 = pcVar23;
                }
                else {
                  pcVar19 = (char *)puVar20[2];
                }
                if (pcVar19 == pcVar27 + -0x180ae5f8f) {
                  pcVar19 = pcVar19 + (longlong)pcVar29;
                  if (pcVar19 <= pcVar29) {
LAB_18024c4c2:
                    puVar17 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                      puVar17 = (undefined1 *)puVar20[1];
                    }
                    (*(code *)rglVarString::vftable[2])(&local_3af8,puVar17);
                    break;
                  }
                  lVar30 = (longlong)&DAT_180ae5f90 - (longlong)pcVar29;
                  while (*pcVar29 == pcVar29[lVar30]) {
                    pcVar29 = pcVar29 + 1;
                    if (pcVar19 <= pcVar29) goto LAB_18024c4c2;
                  }
                }
              }
              local_39f0 = rglVarString::vftable;
              local_39d8 = 0;
              local_39e8 = (byte *)0x0;
              local_39e0 = 0;
              pcVar29 = "sound_category";
              do {
                pcVar27 = pcVar29;
                pcVar29 = pcVar27 + 1;
              } while (*pcVar29 != '\0');
              for (puVar20 = *(undefined8 **)(pcVar18 + 0x40); puVar20 != (undefined8 *)0x0;
                  puVar20 = (undefined8 *)puVar20[6]) {
                pcVar29 = (char *)*puVar20;
                if (pcVar29 == (char *)0x0) {
                  pcVar29 = &DAT_180e57a6c;
                  pcVar19 = pcVar23;
                }
                else {
                  pcVar19 = (char *)puVar20[2];
                }
                if (pcVar19 == pcVar27 + -0x180af442f) {
                  pcVar19 = pcVar19 + (longlong)pcVar29;
                  if (pcVar19 <= pcVar29) {
LAB_18024c576:
                    puVar17 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar20[1] != (undefined1 *)0x0) {
                      puVar17 = (undefined1 *)puVar20[1];
                    }
                    (*(code *)rglVarString::vftable[2])(&local_39f0,puVar17);
                    break;
                  }
                  lVar30 = (longlong)"sound_category" - (longlong)pcVar29;
                  while (*pcVar29 == pcVar29[lVar30]) {
                    pcVar29 = pcVar29 + 1;
                    if (pcVar19 <= pcVar29) goto LAB_18024c576;
                  }
                }
              }
              uVar26 = local_3ae8;
              local_308[0] = "mission_ambient_bed";
              local_308[1] = "mission_ambient_3d_big";
              local_308[2] = "mission_ambient_3d_medium";
              local_308[3] = "mission_ambient_3d_small";
              local_2e8 = "mission_material_impact";
              local_2e0 = "mission_combat_trivial";
              local_2d8 = "mission_combat";
              local_2d0 = "mission_foley";
              local_2c8 = "mission_voice_shout";
              local_2c0 = "mission_voice";
              local_2b8 = "mission_voice_trivial";
              local_2b0 = "mission_siege_loud";
              local_2a8 = "mission_footstep";
              local_2a0 = "mission_footstep_run";
              local_298 = "mission_horse_gallop";
              local_290 = "mission_horse_walk";
              local_288 = &DAT_180af47ec;
              local_280 = "alert";
              local_278 = "campaign_node";
              local_270 = "campaign_bed";
              pcVar29 = pcVar23;
              do {
                pcVar27 = local_308[(int)pcVar29];
                lVar30 = -1;
                do {
                  lVar30 = lVar30 + 1;
                } while (pcVar27[lVar30] != '\0');
                iVar9 = (int)lVar30;
                if (local_39e0 == iVar9) {
                  if (local_39e0 != 0) {
                    pcVar27 = pcVar27 + -(longlong)local_39e8;
                    pbVar11 = local_39e8;
                    do {
                      pbVar2 = pbVar11 + (longlong)pcVar27;
                      iVar9 = (uint)*pbVar11 - (uint)*pbVar2;
                      if (iVar9 != 0) break;
                      pbVar11 = pbVar11 + 1;
                    } while (*pbVar2 != 0);
                  }
LAB_18024c71e:
                  if (iVar9 != 0) goto LAB_18024c720;
                  local_3ac8 = rglVarString::vftable;
                  local_3ab0 = 0;
                  local_3ac0 = (undefined1 *)0x0;
                  local_3ab8 = 0;
                  local_3aa8 = 0;
                  uStack_3aa0 = 0;
                  local_3a98 = 0;
                  local_3a90 = 3;
                  uVar22 = (ulonglong)local_3ae8;
                  if ((local_3af0 != (undefined1 *)0x0) && (local_3ae8 != 0)) {
                    iVar9 = local_3ae8 + 1;
                    if (iVar9 < 0x10) {
                      iVar9 = 0x10;
                    }
                    local_3ac0 = (undefined1 *)
                                 crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,
                                               CONCAT71((int7)((ulonglong)pcVar27 >> 8),0x13));
                    *local_3ac0 = 0;
                    uVar16 = (ulonglong)local_3ac0 & 0xffffffffffc00000;
                    if (uVar16 == 0) {
                      local_3ab0 = local_3ab0 & 0xffffffff00000000;
                    }
                    else {
                      lVar30 = uVar16 + 0x80 + ((longlong)local_3ac0 - uVar16 >> 0x10) * 0x50;
                      puVar28 = (uint *)(lVar30 - (ulonglong)*(uint *)(lVar30 + 4));
                      if ((*(byte *)((longlong)puVar28 + 0xe) & 2) == 0) {
                        uVar25 = puVar28[7];
                        if (0x3ffffff < uVar25) {
                          uVar25 = *puVar28 << 0x10;
                        }
                        local_3ab0 = CONCAT44(local_3ab0._4_4_,uVar25);
                      }
                      else {
                        uVar25 = puVar28[7];
                        if (uVar25 < 0x4000000) {
                          uVar15 = (ulonglong)uVar25;
                        }
                        else {
                          uVar15 = (ulonglong)*puVar28 << 0x10;
                        }
                        if (0x3ffffff < uVar25) {
                          uVar25 = *puVar28 << 0x10;
                        }
                        local_3ab0 = CONCAT44(local_3ab0._4_4_,
                                              uVar25 - (int)(((longlong)local_3ac0 -
                                                             (((longlong)
                                                               ((longlong)puVar28 + (-0x80 - uVar16)
                                                               ) / 0x50) * 0x10000 + uVar16)) %
                                                            uVar15));
                      }
                    }
                  }
                  if (uVar26 != 0) {
                    memcpy(local_3ac0,local_3af0,uVar22);
                  }
                  local_3ab8 = uVar26;
                  if (local_3ac0 != (undefined1 *)0x0) {
                    local_3ac0[uVar22] = 0;
                  }
                  local_3ab0 = CONCAT44(local_3ae0._4_4_,(undefined4)local_3ab0);
                  local_3a6f = SUB81(pcVar29,0);
                  tixml_helper_get_bool_attribute(pcVar18,"is_2d");
                  local_3a70 = 1;
                  local_38e8 = fVar5;
                  pcVar29 = "min_pitch_multiplier";
                  do {
                    pcVar27 = pcVar29;
                    pcVar29 = pcVar27 + 1;
                  } while (*pcVar29 != '\0');
                  for (puVar20 = *(undefined8 **)(pcVar18 + 0x40); puVar20 != (undefined8 *)0x0;
                      puVar20 = (undefined8 *)puVar20[6]) {
                    pcVar29 = (char *)*puVar20;
                    if (pcVar29 == (char *)0x0) {
                      pcVar29 = &DAT_180e57a6c;
                      pcVar19 = pcVar23;
                    }
                    else {
                      pcVar19 = (char *)puVar20[2];
                    }
                    if (pcVar19 == pcVar27 + -0x180af444f) {
                      pcVar19 = pcVar19 + (longlong)pcVar29;
                      if (pcVar19 <= pcVar29) {
LAB_18024c996:
                        pcVar29 = &DAT_180e57a6c;
                        if ((char *)puVar20[1] != (char *)0x0) {
                          pcVar29 = (char *)puVar20[1];
                        }
                        sscanf(pcVar29,"%f");
                        break;
                      }
                      lVar30 = (longlong)"min_pitch_multiplier" - (longlong)pcVar29;
                      while (*pcVar29 == pcVar29[lVar30]) {
                        pcVar29 = pcVar29 + 1;
                        if (pcVar19 <= pcVar29) goto LAB_18024c996;
                      }
                    }
                  }
                  local_38e0 = fVar5;
                  pcVar29 = "max_pitch_multiplier";
                  do {
                    pcVar27 = pcVar29;
                    pcVar29 = pcVar27 + 1;
                  } while (*pcVar29 != '\0');
                  for (puVar20 = *(undefined8 **)(pcVar18 + 0x40); local_3a84 = local_38e8,
                      puVar20 != (undefined8 *)0x0; puVar20 = (undefined8 *)puVar20[6]) {
                    pcVar29 = (char *)*puVar20;
                    if (pcVar29 == (char *)0x0) {
                      pcVar29 = &DAT_180e57a6c;
                      pcVar19 = pcVar23;
                    }
                    else {
                      pcVar19 = (char *)puVar20[2];
                    }
                    if (pcVar19 == pcVar27 + -0x180af4467) {
                      pcVar19 = pcVar29 + (longlong)pcVar19;
                      if (pcVar19 <= pcVar29) {
LAB_18024ca42:
                        pcVar29 = &DAT_180e57a6c;
                        if ((char *)puVar20[1] != (char *)0x0) {
                          pcVar29 = (char *)puVar20[1];
                        }
                        sscanf(pcVar29,"%f");
                        break;
                      }
                      lVar30 = (longlong)"max_pitch_multiplier" - (longlong)pcVar29;
                      while (*pcVar29 == pcVar29[lVar30]) {
                        pcVar29 = pcVar29 + 1;
                        if (pcVar19 <= pcVar29) goto LAB_18024ca42;
                      }
                    }
                  }
                  local_38d8 = fVar5;
                  pcVar29 = "min_volume_multiplier";
                  do {
                    pcVar27 = pcVar29;
                    pcVar29 = pcVar27 + 1;
                  } while (*pcVar29 != '\0');
                  for (puVar20 = *(undefined8 **)(pcVar18 + 0x40); local_3a80 = local_38e0,
                      puVar20 != (undefined8 *)0x0; puVar20 = (undefined8 *)puVar20[6]) {
                    pcVar29 = (char *)*puVar20;
                    if (pcVar29 == (char *)0x0) {
                      pcVar29 = &DAT_180e57a6c;
                      pcVar19 = pcVar23;
                    }
                    else {
                      pcVar19 = (char *)puVar20[2];
                    }
                    if (pcVar19 == pcVar27 + -0x180af44d7) {
                      pcVar19 = pcVar19 + (longlong)pcVar29;
                      if (pcVar19 <= pcVar29) {
LAB_18024caf2:
                        pcVar29 = &DAT_180e57a6c;
                        if ((char *)puVar20[1] != (char *)0x0) {
                          pcVar29 = (char *)puVar20[1];
                        }
                        sscanf(pcVar29,"%f");
                        break;
                      }
                      lVar30 = (longlong)"min_volume_multiplier" - (longlong)pcVar29;
                      while (*pcVar29 == pcVar29[lVar30]) {
                        pcVar29 = pcVar29 + 1;
                        if (pcVar19 <= pcVar29) goto LAB_18024caf2;
                      }
                    }
                  }
                  local_38d0 = fVar5;
                  pcVar29 = "max_volume_multiplier";
                  do {
                    pcVar27 = pcVar29;
                    pcVar29 = pcVar27 + 1;
                  } while (*pcVar29 != '\0');
                  for (puVar20 = *(undefined8 **)(pcVar18 + 0x40); local_3a7c = local_38d8,
                      puVar20 != (undefined8 *)0x0; puVar20 = (undefined8 *)puVar20[6]) {
                    pcVar29 = (char *)*puVar20;
                    if (pcVar29 == (char *)0x0) {
                      pcVar29 = &DAT_180e57a6c;
                      pcVar19 = pcVar23;
                    }
                    else {
                      pcVar19 = (char *)puVar20[2];
                    }
                    if (pcVar19 == pcVar27 + -0x180af44ef) {
                      pcVar19 = pcVar19 + (longlong)pcVar29;
                      if (pcVar19 <= pcVar29) {
LAB_18024cba6:
                        pcVar29 = &DAT_180e57a6c;
                        if ((char *)puVar20[1] != (char *)0x0) {
                          pcVar29 = (char *)puVar20[1];
                        }
                        sscanf(pcVar29,"%f");
                        break;
                      }
                      lVar30 = (longlong)"max_volume_multiplier" - (longlong)pcVar29;
                      while (*pcVar29 == pcVar29[lVar30]) {
                        pcVar29 = pcVar29 + 1;
                        if (pcVar19 <= pcVar29) goto LAB_18024cba6;
                      }
                    }
                  }
                  pcVar29 = "variation";
                  do {
                    pcVar23 = pcVar29;
                    pcVar29 = pcVar23 + 1;
                  } while (*pcVar29 != '\0');
                  for (puVar20 = *(undefined8 **)(pcVar18 + 0x30); puVar20 != (undefined8 *)0x0;
                      puVar20 = (undefined8 *)puVar20[0xb]) {
                    pcVar29 = (char *)*puVar20;
                    pcVar27 = (char *)0x0;
                    if (pcVar29 == (char *)0x0) {
                      pcVar29 = &DAT_180e57a6c;
                      pcVar19 = pcVar27;
                    }
                    else {
                      pcVar19 = (char *)puVar20[2];
                    }
                    if (pcVar19 == pcVar23 + -0x180af44bf) {
                      pcVar19 = pcVar19 + (longlong)pcVar29;
                      pcVar24 = pcVar27;
                      if (pcVar19 <= pcVar29) {
LAB_18024cc60:
                        do {
                          pcVar24 = (char *)(ulonglong)((int)pcVar24 + 1);
                          pcVar29 = "variation";
                          do {
                            pcVar23 = pcVar29;
                            pcVar29 = pcVar23 + 1;
                          } while (*pcVar29 != '\0');
                          while( true ) {
                            do {
                              puVar20 = (undefined8 *)puVar20[0xb];
                              if (puVar20 == (undefined8 *)0x0) goto LAB_18024ccc6;
                              pcVar29 = (char *)*puVar20;
                              if (pcVar29 == (char *)0x0) {
                                pcVar29 = &DAT_180e57a6c;
                                pcVar19 = pcVar27;
                              }
                              else {
                                pcVar19 = (char *)puVar20[2];
                              }
                            } while (pcVar19 != pcVar23 + -0x180af44bf);
                            pcVar19 = pcVar19 + (longlong)pcVar29;
                            if (pcVar19 <= pcVar29) break;
                            lVar30 = (longlong)"variation" - (longlong)pcVar29;
                            while (*pcVar29 == pcVar29[lVar30]) {
                              pcVar29 = pcVar29 + 1;
                              if (pcVar19 <= pcVar29) goto LAB_18024cc60;
                            }
                          }
                        } while( true );
                      }
                      lVar30 = (longlong)"variation" - (longlong)pcVar29;
                      while (*pcVar29 == pcVar29[lVar30]) {
                        pcVar29 = pcVar29 + 1;
                        if (pcVar19 <= pcVar29) goto LAB_18024cc60;
                      }
                    }
                  }
                  pcVar24 = (char *)0x0;
LAB_18024ccc6:
                  local_3a10 = rglVarString::vftable;
                  local_39f8 = 0;
                  local_3a08 = 0;
                  local_3a00 = 0;
                  local_3a78 = local_38d0;
                  lVar30 = xml_find_attribute(pcVar18,&DAT_180af44cc);
                  if (lVar30 != 0) {
                    puVar17 = &DAT_180e57a6c;
                    if (*(undefined1 **)(lVar30 + 8) != (undefined1 *)0x0) {
                      puVar17 = *(undefined1 **)(lVar30 + 8);
                    }
                    (*(code *)local_3a10[2])(&local_3a10,puVar17);
                  }
                  fVar33 = 0.0;
                  if (0 < local_3a00) {
                    local_3990 = rglVarString::vftable;
                    local_3978 = 0;
                    local_3988 = (char *)0x0;
                    local_3980 = 0;
                    FUN_180722b50(&local_3990,0xd);
                    pcVar29 = local_3988;
                    *(undefined8 *)local_3988 = s_ModuleSounds__180af4588._0_8_;
                    *(undefined4 *)(local_3988 + 8) = s_ModuleSounds__180af4588._8_4_;
                    *(undefined2 *)(local_3988 + 0xc) = s_ModuleSounds__180af4588._12_2_;
                    local_3980 = 0xd;
                    uVar12 = FUN_180723070(lVar32,&local_3888,&local_3990);
                    FUN_180723070(uVar12,&local_3948,&local_3a10);
                    local_3888 = rglVarString::vftable;
                    if (local_3880 != 0) {
                      FUN_18074b280();
                    }
                    local_3880 = 0;
                    local_3870 = 0;
                    local_3888 = rglString_base::vftable;
                    local_3990 = rglVarString::vftable;
                    if (pcVar29 != (char *)0x0) {
                      FUN_18074b280(pcVar29);
                    }
                    local_3988 = (char *)0x0;
                    local_3978 = local_3978 & 0xffffffff00000000;
                    local_3990 = rglString_base::vftable;
                    lVar30 = path_expand_base(local_37d8,&local_3948);
                    puVar17 = &DAT_180a6d643;
                    if (*(undefined1 **)(lVar30 + 8) != (undefined1 *)0x0) {
                      puVar17 = *(undefined1 **)(lVar30 + 8);
                    }
                    (*(code *)local_3948[2])(&local_3948,puVar17);
                    uVar26 = local_3938;
                    local_37d8[0] = rglString_base::vftable;
                    local_3a60 = rglVarString::vftable;
                    local_3a48 = 0;
                    local_3a58 = (void *)0x0;
                    local_3a50 = 0;
                    uVar22 = (ulonglong)local_3938;
                    if (local_3940 != (void *)0x0) {
                      FUN_180722b50(&local_3a60,uVar22);
                    }
                    if (uVar26 != 0) {
                      memcpy(local_3a58,local_3940,uVar22);
                    }
                    uVar16 = uStack_3aa0;
                    local_3a50 = uVar26;
                    if (local_3a58 != (void *)0x0) {
                      *(undefined1 *)(uVar22 + (longlong)local_3a58) = 0;
                    }
                    local_3a48 = CONCAT44(local_392c,(undefined4)local_3a48);
                    local_3a40 = 0x3f800000;
                    if (uStack_3aa0 < local_3a98) {
                      uStack_3aa0 = uStack_3aa0 + 0x28;
                      FUN_180722e70(uVar16);
                      *(undefined4 *)(uVar16 + 0x20) = local_3a40;
                    }
                    else {
                      FUN_180254ed0(&local_3aa8,&local_3a60);
                    }
                    local_3a60 = rglVarString::vftable;
                    if (local_3a58 != (void *)0x0) {
                      FUN_18074b280();
                    }
                    local_3a58 = (void *)0x0;
                    local_3a48 = local_3a48 & 0xffffffff00000000;
                    local_3a60 = rglString_base::vftable;
                    local_3948 = rglVarString::vftable;
                    if (local_3940 != (void *)0x0) {
                      FUN_18074b280();
                    }
                    local_3940 = (void *)0x0;
                    local_3930 = 0;
                    local_3948 = rglString_base::vftable;
                    fVar33 = fVar5;
                  }
                  local_3a10 = rglVarString::vftable;
                  if (local_3a08 != 0) {
                    FUN_18074b280();
                  }
                  local_3a08 = 0;
                  local_39f8 = local_39f8 & 0xffffffff00000000;
                  local_3a10 = rglString_base::vftable;
                  pcVar29 = "variation";
                  do {
                    pcVar23 = pcVar29;
                    pcVar29 = pcVar23 + 1;
                  } while (*pcVar29 != '\0');
                  for (pcVar29 = *(char **)(pcVar18 + 0x30); pcVar27 = (char *)0x0,
                      pcVar29 != (char *)0x0; pcVar29 = *(char **)(pcVar29 + 0x58)) {
                    pcVar19 = *(char **)pcVar29;
                    if (pcVar19 == (char *)0x0) {
                      pcVar19 = &DAT_180e57a6c;
                      pcVar14 = (char *)0x0;
                    }
                    else {
                      pcVar14 = *(char **)(pcVar29 + 0x10);
                    }
                    if (pcVar14 == pcVar23 + -0x180af44bf) {
                      pcVar14 = pcVar14 + (longlong)pcVar19;
                      pcVar27 = pcVar29;
                      if (pcVar14 <= pcVar19) break;
                      lVar30 = (longlong)"variation" - (longlong)pcVar19;
                      while (*pcVar19 == pcVar19[lVar30]) {
                        pcVar19 = pcVar19 + 1;
                        if (pcVar14 <= pcVar19) goto LAB_18024d01e;
                      }
                    }
                  }
LAB_18024d01e:
                  if (0 < (int)pcVar24) {
                    do {
                      local_39d0 = rglVarString::vftable;
                      local_39b8 = 0;
                      local_39c8 = 0;
                      local_39c0 = 0;
                      lVar30 = xml_find_attribute(pcVar27,&DAT_180af44cc);
                      if (lVar30 != 0) {
                        puVar17 = &DAT_180e57a6c;
                        if (*(undefined1 **)(lVar30 + 8) != (undefined1 *)0x0) {
                          puVar17 = *(undefined1 **)(lVar30 + 8);
                        }
                        (*(code *)local_39d0[2])(&local_39d0,puVar17);
                      }
                      if (local_39c0 == 0) {
                        uVar13 = rgl_string_base_c_str(&local_3af8);
                        FUN_180722320("No path given for a module sound variation. Name:%s! Module sound variations should have \"path\" attribute."
                                      ,uVar13);
                      }
                      else {
                        local_39b0 = rglVarString::vftable;
                        local_3998 = 0;
                        local_39a8 = (char *)0x0;
                        local_39a0 = 0;
                        FUN_180722b50(&local_39b0,0xd);
                        pcVar29 = local_39a8;
                        *(undefined8 *)local_39a8 = s_ModuleSounds__180af4588._0_8_;
                        *(undefined4 *)(local_39a8 + 8) = s_ModuleSounds__180af4588._8_4_;
                        *(undefined2 *)(local_39a8 + 0xc) = s_ModuleSounds__180af4588._12_2_;
                        local_39a0 = 0xd;
                        uVar13 = FUN_180723070(lVar32,&local_3868,&local_39b0);
                        FUN_180723070(uVar13,&local_3928);
                        local_3868 = rglVarString::vftable;
                        if (local_3860 != 0) {
                          FUN_18074b280();
                        }
                        local_3860 = 0;
                        local_3850 = 0;
                        local_3868 = rglString_base::vftable;
                        local_39b0 = rglVarString::vftable;
                        if (pcVar29 != (char *)0x0) {
                          FUN_18074b280(pcVar29);
                        }
                        local_39a8 = (char *)0x0;
                        local_3998 = local_3998 & 0xffffffff00000000;
                        local_39b0 = rglString_base::vftable;
                        lVar30 = path_expand_base(local_35b8,&local_3928);
                        puVar17 = &DAT_180a6d643;
                        if (*(undefined1 **)(lVar30 + 8) != (undefined1 *)0x0) {
                          puVar17 = *(undefined1 **)(lVar30 + 8);
                        }
                        (*(code *)local_3928[2])(&local_3928,puVar17);
                        local_35b8[0] = rglString_base::vftable;
                        local_3a68 = 1.0;
                        lVar30 = xml_find_attribute(pcVar27,"weight");
                        if (lVar30 != 0) {
                          pcVar29 = &DAT_180e57a6c;
                          if (*(char **)(lVar30 + 8) != (char *)0x0) {
                            pcVar29 = *(char **)(lVar30 + 8);
                          }
                          sscanf(pcVar29,"%f");
                          if (local_3a68 <= 0.0) {
                            puVar17 = &DAT_180a6d643;
                            if (local_3af0 != (undefined1 *)0x0) {
                              puVar17 = local_3af0;
                            }
                            FUN_180722320("Default weight 1 will be used for module sound variation. Name:%s! Weight of a variation can not be less than 0."
                                          ,puVar17);
                            local_3a68 = 1.0;
                          }
                        }
                        uVar26 = local_3918;
                        local_3a38 = rglVarString::vftable;
                        local_3a20 = 0;
                        local_3a30 = (void *)0x0;
                        local_3a28 = 0;
                        uVar22 = (ulonglong)local_3918;
                        if (local_3920 != (void *)0x0) {
                          FUN_180722b50(&local_3a38,uVar22);
                        }
                        if (uVar26 != 0) {
                          memcpy(local_3a30,local_3920,uVar22);
                        }
                        uVar16 = uStack_3aa0;
                        local_3a28 = uVar26;
                        if (local_3a30 != (void *)0x0) {
                          *(undefined1 *)(uVar22 + (longlong)local_3a30) = 0;
                        }
                        local_3a20 = CONCAT44(local_390c,(undefined4)local_3a20);
                        local_3a18 = local_3a68;
                        fVar33 = fVar33 + local_3a68;
                        if (uStack_3aa0 < local_3a98) {
                          uStack_3aa0 = uStack_3aa0 + 0x28;
                          FUN_180722e70(uVar16);
                          *(float *)(uVar16 + 0x20) = local_3a18;
                        }
                        else {
                          FUN_180254ed0(&local_3aa8,&local_3a38);
                        }
                        local_3a38 = rglVarString::vftable;
                        if (local_3a30 != (void *)0x0) {
                          FUN_18074b280();
                        }
                        local_3a30 = (void *)0x0;
                        local_3a20 = local_3a20 & 0xffffffff00000000;
                        local_3a38 = rglString_base::vftable;
                        local_3928 = rglVarString::vftable;
                        if (local_3920 != (void *)0x0) {
                          FUN_18074b280();
                        }
                        local_3920 = (void *)0x0;
                        local_3910 = 0;
                        local_3928 = rglString_base::vftable;
                      }
                      pcVar29 = "variation";
                      do {
                        pcVar23 = pcVar29;
                        pcVar29 = pcVar23 + 1;
                      } while (*pcVar29 != '\0');
                      for (pcVar29 = *(char **)(pcVar27 + 0x58); pcVar27 = (char *)0x0,
                          pcVar29 != (char *)0x0; pcVar29 = *(char **)(pcVar29 + 0x58)) {
                        pcVar19 = *(char **)pcVar29;
                        if (pcVar19 == (char *)0x0) {
                          pcVar19 = &DAT_180e57a6c;
                          pcVar14 = (char *)0x0;
                        }
                        else {
                          pcVar14 = *(char **)(pcVar29 + 0x10);
                        }
                        if (pcVar14 == pcVar23 + -0x180af44bf) {
                          pcVar14 = pcVar19 + (longlong)pcVar14;
                          pcVar27 = pcVar29;
                          if (pcVar14 <= pcVar19) break;
                          lVar30 = (longlong)"variation" - (longlong)pcVar19;
                          while (*pcVar19 == pcVar19[lVar30]) {
                            pcVar19 = pcVar19 + 1;
                            if (pcVar14 <= pcVar19) goto LAB_18024d405;
                          }
                        }
                      }
LAB_18024d405:
                      local_39d0 = rglVarString::vftable;
                      if (local_39c8 != 0) {
                        FUN_18074b280();
                      }
                      local_39c8 = 0;
                      local_39b8 = local_39b8 & 0xffffffff00000000;
                      local_39d0 = rglString_base::vftable;
                      pcVar24 = pcVar24 + -1;
                      uVar13 = local_38c8;
                    } while (pcVar24 != (char *)0x0);
                  }
                  uVar16 = uStack_3aa0;
                  uVar22 = local_3aa8;
                  if (local_3aa8 == uStack_3aa0) {
                    puVar17 = &DAT_180a6d643;
                    if (local_3af0 != (undefined1 *)0x0) {
                      puVar17 = local_3af0;
                    }
                    FUN_180722320("Ignoring module sound. Name:%s! No paths given for module sound."
                                  ,puVar17);
                  }
                  else {
                    local_3970 = 0;
                    uStack_3968 = 0;
                    uVar15 = 0;
                    local_3960 = 0;
                    local_3958 = local_3a90;
                    uVar6 = local_3958;
                    lVar30 = (longlong)(uStack_3aa0 - local_3aa8) / 0x28;
                    if (lVar30 != 0) {
                      local_3958._0_1_ = (undefined1)local_3a90;
                      uVar7 = (undefined1)local_3958;
                      local_3958 = uVar6;
                      uVar15 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar30 * 0x28,uVar7);
                    }
                    uVar6 = local_3a90;
                    uVar3 = uVar15 + lVar30 * 0x28;
                    uVar26 = 0;
                    if (uVar22 != uVar16) {
                      puVar20 = (undefined8 *)(uVar15 + 8);
                      do {
                        local_38b8 = puVar20 + -1;
                        *local_38b8 = (ulonglong)rglString_base::vftable;
                        *puVar20 = 0;
                        *(undefined4 *)(puVar20 + 1) = 0;
                        *local_38b8 = (ulonglong)rglVarString::vftable;
                        puVar20[2] = 0;
                        *puVar20 = 0;
                        *(undefined4 *)(puVar20 + 1) = 0;
                        *(undefined4 *)(puVar20 + 1) = *(undefined4 *)(uVar22 + 0x10);
                        *puVar20 = *(undefined8 *)(uVar22 + 8);
                        *(undefined4 *)((longlong)puVar20 + 0x14) = *(undefined4 *)(uVar22 + 0x1c);
                        *(undefined4 *)(puVar20 + 2) = *(undefined4 *)(uVar22 + 0x18);
                        *(undefined4 *)(uVar22 + 0x10) = 0;
                        *(undefined8 *)(uVar22 + 8) = 0;
                        *(undefined8 *)(uVar22 + 0x18) = 0;
                        *(undefined4 *)(puVar20 + 3) = *(undefined4 *)(uVar22 + 0x20);
                        uVar22 = uVar22 + 0x28;
                        puVar20 = puVar20 + 5;
                      } while (uVar22 != uVar16);
                    }
                    local_3970 = local_3aa8;
                    uStack_3968 = uStack_3aa0;
                    local_3960 = local_3a98;
                    local_3a90 = local_3958;
                    local_3958 = uVar6;
                    local_3aa8 = uVar15;
                    uStack_3aa0 = uVar3;
                    local_3a98 = uVar3;
                    FUN_18004ac30(&local_3970);
                    local_3a74 = 0xffffffff;
                    if (local_3ae8 != 0) {
                      do {
                        uVar26 = uVar26 + 1;
                      } while (uVar26 < local_3ae8);
                    }
                    local_3a88 = fVar33;
                    FUN_180254140(uVar13,local_3800,uVar26,&local_3af8);
                    lVar30 = local_3800[0];
                    FUN_180722f70(local_3800[0] + 0x20,&local_3ac8);
                    if ((ulonglong *)(lVar30 + 0x40) != &local_3aa8) {
                      FUN_180255640((ulonglong *)(lVar30 + 0x40),local_3aa8);
                    }
                    *(float *)(lVar30 + 0x60) = local_3a88;
                    *(float *)(lVar30 + 100) = local_3a84;
                    *(float *)(lVar30 + 0x68) = local_3a80;
                    *(float *)(lVar30 + 0x6c) = local_3a7c;
                    *(float *)(lVar30 + 0x70) = local_3a78;
                    *(undefined4 *)(lVar30 + 0x74) = local_3a74;
                    *(undefined1 *)(lVar30 + 0x78) = local_3a70;
                    *(undefined1 *)(lVar30 + 0x79) = local_3a6f;
                  }
                  local_38b8 = &local_3aa8;
                  FUN_18004ac30(&local_3aa8);
                  FUN_180722f20(&local_3ac8);
                  goto LAB_18024c746;
                }
                if (local_39e0 == 0) goto LAB_18024c71e;
LAB_18024c720:
                uVar25 = (int)pcVar29 + 1;
                pcVar29 = (char *)(ulonglong)uVar25;
              } while ((int)uVar25 < 0x14);
              puVar17 = &DAT_180a6d643;
              if (local_3af0 != (undefined1 *)0x0) {
                puVar17 = local_3af0;
              }
              FUN_180722320("Ignoring module sound. Name:%s! Invalid category given.",puVar17);
LAB_18024c746:
              pcVar29 = "module_sound";
              do {
                pcVar23 = pcVar29;
                pcVar29 = pcVar23 + 1;
              } while (*pcVar29 != '\0');
              for (pcVar29 = *(char **)(pcVar18 + 0x58); pcVar18 = (char *)0x0,
                  pcVar29 != (char *)0x0; pcVar29 = *(char **)(pcVar29 + 0x58)) {
                pcVar27 = *(char **)pcVar29;
                if (pcVar27 == (char *)0x0) {
                  pcVar27 = &DAT_180e57a6c;
                  pcVar19 = (char *)0x0;
                }
                else {
                  pcVar19 = *(char **)(pcVar29 + 0x10);
                }
                if (pcVar19 == pcVar23 + -0x180af441f) {
                  pcVar19 = pcVar19 + (longlong)pcVar27;
                  pcVar18 = pcVar29;
                  if (pcVar19 <= pcVar27) break;
                  lVar30 = (longlong)"module_sound" - (longlong)pcVar27;
                  while (*pcVar27 == pcVar27[lVar30]) {
                    pcVar27 = pcVar27 + 1;
                    if (pcVar19 <= pcVar27) goto LAB_18024d73b;
                  }
                }
              }
LAB_18024d73b:
              local_39f0 = rglVarString::vftable;
              if (local_39e8 != (byte *)0x0) {
                FUN_18074b280();
              }
              local_39e8 = (byte *)0x0;
              local_39d8 = local_39d8 & 0xffffffff00000000;
              local_39f0 = rglString_base::vftable;
              local_3af8 = rglVarString::vftable;
              if (local_3af0 != (undefined1 *)0x0) {
                FUN_18074b280();
              }
              local_3af0 = (undefined1 *)0x0;
              local_3ae0 = local_3ae0 & 0xffffffff00000000;
              local_3af8 = rglString_base::vftable;
              plVar31 = local_3950;
              iVar9 = local_3ad8;
              iVar4 = local_3ad4;
              lVar30 = local_38c0;
            } while( true );
          }
        }
LAB_18024d809:
        if (puVar20 != (undefined8 *)0x0) {
          uVar22 = puVar20[-2];
          uVar16 = uVar22 >> 0x20;
          uVar26 = 0;
          if ((int)(uVar22 >> 0x20) != 0) {
            do {
              local_38b8 = (ulonglong *)((ulonglong)uVar26 + (longlong)puVar20);
              memory_pool_clear(local_38b8 + 0xc);
              uVar26 = uVar26 + (int)uVar22;
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
          FUN_18074b280(puVar20 + -2);
        }
        array_delete_all_and_free(&local_3848);
        _eh_vector_destructor_iterator_(local_268,0x20,0x10,free_if_nonnull);
        if (local_3828 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3338);
        local_3908 = rglVarString::vftable;
        if (local_3900 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_38f0 = 0;
      local_3900 = (undefined1 *)0x0;
      local_3908 = rglString_base::vftable;
      local_3ad0 = local_3ad0 + 1;
    } while (local_3ad0 < (int)lVar30);
  }
  return;
LAB_18024d79a:
  for (lVar21 = plVar31[6]; lVar21 != 0; lVar21 = *(longlong *)(lVar21 + 0x58)) {
    *(undefined8 *)(lVar21 + 0x20) = 0;
  }
  plVar31[6] = 0;
  for (lVar21 = xml_find_attribute(plVar31,0); lVar21 != 0; lVar21 = *(longlong *)(lVar21 + 0x30)) {
    *(undefined8 *)(lVar21 + 0x20) = 0;
  }
  plVar31[8] = 0;
  memory_pool_clear(plVar31 + 0xc);
  local_3ad4 = iVar4 + 1;
  local_38c0 = lVar30 + 1;
  lVar30 = local_38b0;
  puVar20 = local_38a8;
  if (iVar9 <= local_3ad4) goto LAB_18024d809;
  goto LAB_18024c2b0;
}




// Function: set_struct_field_38
// Purpose: derived from structural pattern
// Description: Address 0x18024d940. Inferred rename for mod_0029 function.
/* set_struct_field_38 @ 0x18024d940 */

void set_struct_field_38(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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




// Function: unclassified_proc_18024db40
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024db40. Inferred rename for mod_0029 function.
/* unclassified_proc_18024db40 @ 0x18024db40 */

void unclassified_proc_18024db40(undefined8 *param_1)

{
  FUN_18004ac30();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




// Function: init_sound_descriptor
// Purpose: derived from primary external callee
// Description: Address 0x18024dba0. Inferred rename for mod_0029 function.
/* init_sound_descriptor @ 0x18024dba0 */

undefined8 * init_sound_descriptor(undefined8 *param_1)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglSound_event::vftable;
  sound_descriptor_init(param_1 + 2);
  *param_1 = rglFMOD_Sound_event::vftable;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0xffffffff;
  param_1[0x15] = 0;
  param_1[0x16] = _guard_check_icall;
  return param_1;
}




// Function: rglsound_event_delete_log_18024dc30
// Purpose: derived from primary external callee
// Description: Address 0x18024dc30. Inferred rename for mod_0029 function.
/* rglsound_event_delete_log_18024dc30 @ 0x18024dc30 */

void * rglsound_event_delete_log_18024dc30(void *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)((longlong)param_1 + 0xa8) != (code *)0x0) {
    (**(code **)((longlong)param_1 + 0xa8))((longlong)param_1 + 0x98,0,0,param_4,0xfffffffffffffffe)
    ;
  }
  rglsound_event_delete_log(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: format_fmod_error_string
// Purpose: derived from primary external callee
// Description: Address 0x18024dca0. Inferred rename for mod_0029 function.
/* format_fmod_error_string @ 0x18024dca0 */

void format_fmod_error_string(int param_1,void *param_2)

{
  undefined4 uVar1;
  void *_Src;
  char *pcVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined **local_50;
  char *local_48;
  uint local_40;
  undefined8 local_38;
  
  if (param_1 == 0) {
    return;
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *local_48 = '\0';
  uVar1 = FUN_18074b310(local_48);
  local_38 = CONCAT44(local_38._4_4_,uVar1);
  *(undefined8 *)local_48 = s_FMOD_error____180af4830._0_8_;
  *(undefined4 *)(local_48 + 8) = s_FMOD_error____180af4830._8_4_;
  *(undefined2 *)(local_48 + 0xc) = s_FMOD_error____180af4830._12_2_;
  local_48[0xe] = s_FMOD_error____180af4830[0xe];
  local_40 = 0xe;
  FUN_1807237b0(&local_50,param_1);
  uVar8 = local_40;
  uVar6 = local_40 + 2;
  if (uVar6 != 0) {
    uVar7 = local_40 + 3;
    if (local_48 == (char *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_48 = '\0';
    }
    else {
      if (uVar7 <= (uint)local_38) goto LAB_18024ddd6;
      local_48 = (char *)crash_handle_exception(DAT_180d9d9a8,local_48,uVar7,0x10,0x13);
    }
    uVar1 = FUN_18074b310(local_48);
    local_38 = CONCAT44(local_38._4_4_,uVar1);
  }
LAB_18024ddd6:
  *(undefined2 *)(local_48 + local_40) = DAT_180af4858;
  (local_48 + local_40)[2] = DAT_180af485a;
  uVar7 = uVar8 + 3;
  local_40 = uVar6;
  if (uVar7 != 0) {
    uVar8 = uVar8 + 4;
    if (local_48 == (char *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *local_48 = '\0';
    }
    else {
      if (uVar8 <= (uint)local_38) goto LAB_18024de59;
      local_48 = (char *)crash_handle_exception(DAT_180d9d9a8,local_48,uVar8,0x10,0x13);
    }
    uVar1 = FUN_18074b310(local_48);
    local_38 = CONCAT44(local_38._4_4_,uVar1);
  }
LAB_18024de59:
  *(undefined2 *)(local_48 + local_40) = DAT_180af485c;
  local_40 = uVar7;
  if (param_2 != (void *)0x0) {
    lVar5 = -1;
    do {
      lVar4 = lVar5;
      lVar5 = lVar4 + 1;
    } while (*(char *)((longlong)param_2 + lVar5) != '\0');
    if (0 < (int)lVar5) {
      uVar8 = uVar7 + (int)lVar5;
      if (uVar8 != 0) {
        uVar6 = uVar8 + 1;
        if (local_48 == (char *)0x0) {
          if ((int)uVar6 < 0x10) {
            uVar6 = 0x10;
          }
          local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
          *local_48 = '\0';
        }
        else {
          if (uVar6 <= (uint)local_38) goto LAB_18024def5;
          local_48 = (char *)crash_handle_exception(DAT_180d9d9a8,local_48,uVar6,0x10,0x13);
        }
        uVar1 = FUN_18074b310(local_48);
        local_38 = CONCAT44(local_38._4_4_,uVar1);
      }
LAB_18024def5:
      memcpy(local_48 + local_40,param_2,(longlong)((int)lVar4 + 2));
      local_40 = uVar8;
    }
  }
  uVar8 = local_40 + 2;
  if (uVar8 != 0) {
    uVar6 = local_40 + 3;
    if (local_48 == (char *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_48 = '\0';
    }
    else {
      if (uVar6 <= (uint)local_38) goto LAB_18024df73;
      local_48 = (char *)crash_handle_exception(DAT_180d9d9a8,local_48,uVar6,0x10,0x13);
    }
    uVar1 = FUN_18074b310(local_48);
    local_38 = CONCAT44(local_38._4_4_,uVar1);
  }
LAB_18024df73:
  *(undefined2 *)(local_48 + local_40) = DAT_180af4840;
  (local_48 + local_40)[2] = DAT_180af4842;
  local_40 = uVar8;
  _Src = (void *)fmod_error_string(param_1);
  lVar5 = -1;
  if (_Src != (void *)0x0) {
    do {
      lVar4 = lVar5;
      lVar5 = lVar4 + 1;
    } while (*(char *)((longlong)_Src + lVar5) != '\0');
    if (0 < (int)lVar5) {
      uVar8 = uVar8 + (int)lVar5;
      if (uVar8 != 0) {
        uVar6 = uVar8 + 1;
        if (local_48 == (char *)0x0) {
          if ((int)uVar6 < 0x10) {
            uVar6 = 0x10;
          }
          local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
          *local_48 = '\0';
        }
        else {
          if (uVar6 <= (uint)local_38) goto LAB_18024e017;
          local_48 = (char *)crash_handle_exception(DAT_180d9d9a8,local_48,uVar6,0x10,0x13);
        }
        uVar1 = FUN_18074b310(local_48);
        local_38 = CONCAT44(local_38._4_4_,uVar1);
      }
LAB_18024e017:
      memcpy(local_48 + local_40,_Src,(longlong)((int)lVar4 + 2));
      local_40 = uVar8;
    }
  }
  iVar3 = local_40 + 1;
  if (iVar3 != 0) {
    uVar8 = local_40 + 2;
    if (local_48 == (char *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      local_48 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *local_48 = '\0';
    }
    else {
      if (uVar8 <= (uint)local_38) goto LAB_18024e094;
      local_48 = (char *)crash_handle_exception(DAT_180d9d9a8,local_48,uVar8,0x10,0x13);
    }
    uVar1 = FUN_18074b310(local_48);
    local_38 = CONCAT44(local_38._4_4_,uVar1);
  }
LAB_18024e094:
  *(undefined2 *)(local_48 + local_40) = DAT_180ade7e8;
  pcVar2 = "";
  if (local_48 != (char *)0x0) {
    pcVar2 = local_48;
  }
  local_40 = iVar3;
  log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar2);
  local_50 = rglVarString::vftable;
  if (local_48 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: unclassified_proc_18024e150
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024e150. Inferred rename for mod_0029 function.
/* unclassified_proc_18024e150 @ 0x18024e150 */

undefined8 unclassified_proc_18024e150(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_30;
  longlong local_28;
  
  if (param_2 == 8) {
    FUN_180722ca0(&local_30,param_4,param_3,param_4,0xfffffffffffffffe);
    FUN_18071f1b0(param_3,&local_30);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
    }
  }
  return 0;
}




// Function: unclassified_proc_18024e1e0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024e1e0. Inferred rename for mod_0029 function.
/* unclassified_proc_18024e1e0 @ 0x18024e1e0 */

void unclassified_proc_18024e1e0(undefined8 param_1,undefined4 param_2)

{
  crash_handle_exception(DAT_180d9d9a8,param_1,param_2,0x10,7);
  return;
}




// Function: create_video_encoder
// Purpose: derived from primary external callee
// Description: Address 0x18024e210. Inferred rename for mod_0029 function.
/* create_video_encoder @ 0x18024e210 */

undefined8 * create_video_encoder(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  video_create_encoder();
  *param_1 = rglFMOD_Sound_manager::vftable;
  _Mtx_init_in_situ(param_1 + 0x4b,0x102);
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  *(undefined4 *)(param_1 + 0x58) = 3;
  puVar1 = param_1 + 0x59;
  param_1[0x5c] = 0;
  *(undefined4 *)(param_1 + 0x5e) = 3;
  *puVar1 = puVar1;
  param_1[0x5a] = puVar1;
  param_1[0x5b] = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  param_1[0x5d] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  _Mtx_init_in_situ(param_1 + 0x62,2);
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  *(undefined4 *)(param_1 + 0x71) = 3;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  *(undefined4 *)(param_1 + 0x79) = 3;
  _eh_vector_constructor_iterator_(param_1 + 0x7b,8,9,ptr_holder_init_null,refcounted_release);
  *(undefined4 *)(param_1 + 0x84) = 0;
  param_1[0x85] = 0;
  param_1[0x5f] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  plVar2 = (longlong *)param_1[0x85];
  param_1[0x85] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  param_1[0x6f] = param_1[0x6e];
  return param_1;
}




// Function: release_resource_18024e380
// Purpose: derived from structural pattern
// Description: Address 0x18024e380. Inferred rename for mod_0029 function.
/* release_resource_18024e380 @ 0x18024e380 */

void * release_resource_18024e380(void *param_1,ulonglong param_2)

{
  destroy_sound_manager();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: destroy_sound_manager
// Purpose: derived from primary external callee
// Description: Address 0x18024e3c0. Inferred rename for mod_0029 function.
/* destroy_sound_manager @ 0x18024e3c0 */

void destroy_sound_manager(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x428) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x428) + 0x38))();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x3d8),8,9,refcounted_release);
  if (*(longlong *)(param_1 + 0x3b0) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x370) != 0) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  physx_callback_tree_destroy();
  FUN_180254460();
  _Mtx_destroy_in_situ();
  sound_manager_destructor(param_1);
  return;
}




// Function: unclassified_proc_18024e4a0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024e4a0. Inferred rename for mod_0029 function.
/* unclassified_proc_18024e4a0 @ 0x18024e4a0 */

void unclassified_proc_18024e4a0(void)

{
  FUN_180254460();
  return;
}




// Function: init_sound_manager
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18024e4c0. Inferred rename for mod_0029 function.
/* init_sound_manager @ 0x18024e4c0 */

void init_sound_manager(longlong *param_1,longlong param_2,int param_3)

{
  longlong *plVar1;
  int iVar2;
  void *_Dst;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  byte bVar7;
  undefined8 uVar8;
  longlong *plVar9;
  bool bVar10;
  longlong *local_res8;
  longlong *local_res10;
  uint uVar11;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined4 local_a8 [4];
  undefined4 local_98;
  undefined4 local_90;
  undefined4 local_70;
  
  local_b8 = 0xfffffffffffffffe;
  *(bool *)(param_1 + 0x41) = *(int *)(DAT_180d91da8 + 0x1ce0) != 0;
  uVar11 = 0xffffffff;
  FUN_1808119c0(0,0,&LAB_18024e1c0,unclassified_proc_18024e1e0,pool_allocator_free,0xffffffff);
  plVar1 = param_1 + 0x6c;
  studio(plVar1,0x20227);
  lVar6 = 0;
  local_d0 = 0;
  local_c4 = 0;
  local_bc = 0;
  local_d8 = 0x20;
  local_d4 = 0x40000;
  local_c8 = 0x2000000;
  fmod_system_set_advanced_settings(*plVar1,&local_d8);
  plVar5 = param_1 + 0x6d;
  fmod_system_get_core_system(*plVar1,plVar5);
  if (param_3 != 0) {
    (**(code **)(*param_1 + 0x210))(param_1,param_3,4);
  }
  fmod_system_set_driver(*plVar5,*(undefined4 *)(DAT_180d91da8 + 0x15e0));
  fmod_system_set_software_channels(*plVar5);
  memset(local_a8,0,0x68);
  local_a8[0] = 0x68;
  local_70 = DAT_180b268a0;
  local_90 = 0x100;
  local_98 = 0x100;
  FUN_180814b20(*plVar5,local_a8);
  fmod_system_set_callback(*plVar5,unclassified_proc_18024e150,8);
  FUN_1808152e0(0,0,0,0);
  if (param_2 != 0) {
    fmod_system_set_output(*plVar5,5);
  }
  bVar10 = *(int *)(DAT_180d91d90 + 0x1c0) != 0;
  uVar8 = 0x20003;
  if (param_3 == 0) {
    uVar8 = 0x20000;
  }
  bVar7 = bVar10 | 0x14;
  if (param_3 == 0) {
    bVar7 = bVar10;
  }
  iVar2 = fmod_system_initialize(*plVar1,0x200,bVar7,uVar8,param_2);
  if (iVar2 == 0) {
    project_load_asset_files();
  }
  else {
    *(undefined1 *)(param_1 + 0x41) = 1;
  }
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x98,8,3);
  memset(_Dst,0,0x98);
  lVar3 = set_struct_field_d(_Dst);
  param_1[0x72] = lVar3;
  FUN_180488830(lVar3);
  plVar9 = param_1 + 0x7b;
  plVar4 = plVar9;
  do {
    plVar4[0xb] = 0xffffffff;
    *(undefined1 *)((longlong)param_1 + lVar6 + 0x398) = 0;
    local_res8 = (longlong *)*plVar4;
    *plVar4 = 0;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    lVar6 = lVar6 + 1;
    plVar4 = plVar4 + 1;
  } while (lVar6 < 9);
  lVar6 = 9;
  do {
    uVar8 = FUN_180724280();
    uVar11 = uVar11 & 0xffffff00;
    plVar4 = (longlong *)create_event_with_soundname(param_1,&local_res10,"event:/music",uVar8,0,uVar11,0);
    lVar3 = *plVar4;
    *plVar4 = 0;
    local_res8 = (longlong *)*plVar9;
    *plVar9 = lVar3;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    plVar9 = plVar9 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  *(undefined1 *)(param_1 + 0x7a) = 1;
  fmod_system_get_software_format(*plVar5,(longlong)param_1 + 0x3a4,param_1 + 0x75,(longlong)param_1 + 0x3ac);
  (**(code **)(*param_1 + 0xc0))(param_1,*(undefined4 *)(DAT_180d91da8 + 0x13b0));
  (**(code **)(*param_1 + 200))(param_1,*(undefined4 *)(DAT_180d91da8 + 0x1570));
  (**(code **)(*param_1 + 0xd0))(param_1,*(undefined4 *)(DAT_180d91da8 + 0x1420));
  (**(code **)(*param_1 + 0xb8))(param_1,*(undefined4 *)(DAT_180d91da8 + 0x1650));
  plVar5 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
  local_res8 = plVar5;
  memset(plVar5,0,0x58);
  *(undefined4 *)(plVar5 + 4) = 0x3f800000;
  *(undefined8 *)((longlong)plVar5 + 0x24) = 0x40000000;
  *(undefined4 *)((longlong)plVar5 + 0x2c) = 3;
  plVar5[2] = 1;
  plVar5[1] = (longlong)&DAT_180cea000;
  plVar5[3] = 0;
  *(undefined4 *)(plVar5 + 5) = 0;
  local_res10 = plVar5 + 6;
  *local_res10 = 0;
  plVar5[7] = 0;
  plVar5[8] = 0;
  *(undefined4 *)(plVar5 + 9) = 3;
  param_1[0x3e] = (longlong)plVar5;
  if ((undefined **)*param_1 == rglFMOD_Sound_manager::vftable) {
    fmod_system_get_bus_2(*plVar1,"port:/Controller Speaker",&local_res8);
    fmod_bus_set_volume_2(local_res8,0);
    fmod_system_get_bus_2(*plVar1,"port:/Vibration",&local_res10);
    fmod_bus_set_volume_2(local_res10,0);
  }
  else {
    (*(code *)((undefined **)*param_1)[0x12])(param_1);
  }
  *(undefined1 *)((longlong)param_1 + 0x3a1) = 1;
  return;
}




// Function: set_struct_field_d
// Purpose: derived from structural pattern
// Description: Address 0x18024e930. Inferred rename for mod_0029 function.
/* set_struct_field_d @ 0x18024e930 */

undefined8 * set_struct_field_d(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 3;
  param_1[6] = 1;
  param_1[5] = &DAT_180cea000;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 3;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 3;
  return param_1;
}




// Function: unclassified_proc_18024e9e0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024e9e0. Inferred rename for mod_0029 function.
/* unclassified_proc_18024e9e0 @ 0x18024e9e0 */

void unclassified_proc_18024e9e0(longlong param_1)

{
  FUN_180254cc0();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: unclassified_proc_18024ea20
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024ea20. Inferred rename for mod_0029 function.
/* unclassified_proc_18024ea20 @ 0x18024ea20 */

void unclassified_proc_18024ea20(void)

{
  FUN_180254040();
  return;
}




// Function: unclassified_proc_18024ea40
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024ea40. Inferred rename for mod_0029 function.
/* unclassified_proc_18024ea40 @ 0x18024ea40 */

void unclassified_proc_18024ea40(void)

{
  FUN_180254400();
  return;
}




// Function: unclassified_proc_18024ea60
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024ea60. Inferred rename for mod_0029 function.
/* unclassified_proc_18024ea60 @ 0x18024ea60 */

void unclassified_proc_18024ea60(longlong param_1)

{
  FUN_180254cc0();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: unclassified_proc_18024eaa0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024eaa0. Inferred rename for mod_0029 function.
/* unclassified_proc_18024eaa0 @ 0x18024eaa0 */

void unclassified_proc_18024eaa0(void)

{
  FUN_180254040();
  return;
}




// Function: fmod_system_get_num_drivers_18024eac0
// Purpose: derived from primary external callee
// Description: Address 0x18024eac0. Inferred rename for mod_0029 function.
/* fmod_system_get_num_drivers_18024eac0 @ 0x18024eac0 */

undefined4 fmod_system_get_num_drivers_18024eac0(longlong param_1)

{
  undefined4 local_res8 [8];
  
  fmod_system_get_num_drivers(*(undefined8 *)(param_1 + 0x368),local_res8);
  return local_res8[0];
}




// Function: get_audio_driver
// Purpose: derived from primary external callee
// Description: Address 0x18024eae0. Inferred rename for mod_0029 function.
/* get_audio_driver @ 0x18024eae0 */

undefined4 get_audio_driver(longlong param_1)

{
  undefined4 local_res8 [8];
  
  fmod_system_get_driver(*(undefined8 *)(param_1 + 0x368),local_res8);
  return local_res8[0];
}




// Function: get_audio_driver_info
// Purpose: derived from primary external callee
// Description: Address 0x18024eb00. Inferred rename for mod_0029 function.
/* get_audio_driver_info @ 0x18024eb00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * get_audio_driver_info(longlong param_1,undefined8 *param_2,int param_3)

{
  char cVar1;
  longlong lVar2;
  ulonglong *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  ulonglong uVar10;
  char *pcVar11;
  char **ppcVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  ulonglong *puVar16;
  undefined4 uVar17;
  undefined1 auStack_4f8 [32];
  undefined1 *local_4d8;
  undefined8 local_4d0;
  undefined8 local_4c8;
  undefined8 local_4c0;
  uint local_4b8;
  undefined **local_4b0;
  char *local_4a8;
  int local_4a0 [2];
  ulonglong local_498;
  undefined **local_490;
  char *local_488;
  int local_480 [2];
  ulonglong local_478 [2];
  undefined8 *local_468;
  undefined1 local_460 [24];
  char local_448 [1024];
  ulonglong local_48;
  
  local_478[1] = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_4f8;
  pcVar11 = (char *)0x0;
  uVar5 = 0;
  local_4b8 = 0;
  local_468 = param_2;
  memset(local_448,0,0x400);
  local_4c0 = 0;
  local_4c8 = 0;
  local_4d0 = 0;
  local_4d8 = local_460;
  iVar4 = fmod_system_get_driver_info(*(undefined8 *)(param_1 + 0x368),param_3,local_448,0x400);
  if (param_3 != 0) goto LAB_18024ed3c;
  local_4b0 = rglVarString::vftable;
  local_498 = 0;
  local_4a8 = (char *)0x0;
  local_4a0[0] = 0;
  pcVar15 = (char *)0xffffffffffffffff;
  do {
    pcVar7 = pcVar15;
    pcVar15 = pcVar7 + 1;
  } while (local_448[(longlong)pcVar15] != '\0');
  if ((int)pcVar15 == 0) {
    local_4a0[0] = 0;
    pcVar7 = pcVar11;
  }
  else {
    uVar13 = (int)pcVar7 + 2;
    uVar5 = uVar13;
    if ((int)uVar13 < 0x10) {
      uVar5 = 0x10;
    }
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
    *pcVar7 = '\0';
    local_4a8 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    local_498 = CONCAT44(local_498._4_4_,uVar5);
    memcpy(pcVar7,local_448,(ulonglong)uVar13);
    pcVar11 = pcVar15;
    local_4a0[0] = (int)pcVar15;
  }
  iVar14 = (int)pcVar11 + 10;
  if (iVar14 != 0) {
    uVar13 = (int)pcVar11 + 0xb;
    if (pcVar7 == (char *)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *pcVar7 = '\0';
    }
    else {
      if (uVar13 <= uVar5) goto LAB_18024ecaa;
      local_4d8 = (undefined1 *)CONCAT71(local_4d8._1_7_,0x13);
      pcVar7 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar7,uVar13,0x10);
    }
    local_4a8 = pcVar7;
    uVar6 = FUN_18074b310(pcVar7);
    local_498 = CONCAT44(local_498._4_4_,uVar6);
  }
LAB_18024ecaa:
  uVar10 = (ulonglong)pcVar11 & 0xffffffff;
  *(undefined8 *)(pcVar7 + uVar10) = s__Default__180af4888._0_8_;
  *(undefined2 *)(pcVar7 + uVar10 + 8) = s__Default__180af4888._8_2_;
  pcVar7[uVar10 + 10] = s__Default__180af4888[10];
  pcVar11 = "";
  if (pcVar7 != (char *)0x0) {
    pcVar11 = pcVar7;
  }
  lVar2 = -(longlong)pcVar11;
  do {
    cVar1 = *pcVar11;
    pcVar11[(longlong)(local_448 + lVar2)] = cVar1;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  local_4b0 = rglVarString::vftable;
  local_4a0[0] = iVar14;
  if (pcVar7 != (char *)0x0) {
    FUN_18074b280(pcVar7);
  }
  local_4a8 = (char *)0x0;
  local_498 = local_498 & 0xffffffff00000000;
  local_4b0 = rglString_base::vftable;
LAB_18024ed3c:
  pcVar11 = (char *)0x0;
  uVar6 = 0;
  if (iVar4 == 0) {
    local_4b0 = rglVarString::vftable;
    local_498 = 0;
    local_4a8 = (char *)0x0;
    local_4a0[0] = 0;
    pcVar15 = (char *)0xffffffffffffffff;
    do {
      pcVar7 = pcVar15;
      pcVar15 = pcVar7 + 1;
    } while (local_448[(longlong)pcVar15] != '\0');
    if ((int)pcVar15 == 0) {
      local_4a0[0] = 0;
      pcVar7 = pcVar11;
      pcVar8 = pcVar11;
    }
    else {
      uVar13 = (int)pcVar7 + 2;
      uVar5 = uVar13;
      if ((int)uVar13 < 0x10) {
        uVar5 = 0x10;
      }
      pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *pcVar7 = '\0';
      local_4a8 = pcVar7;
      pcVar8 = (char *)FUN_18074b310(pcVar7);
      local_498 = CONCAT44(local_498._4_4_,(int)pcVar8);
      memcpy(pcVar7,local_448,(ulonglong)uVar13);
      pcVar11 = pcVar15;
      local_4a0[0] = (int)pcVar15;
    }
    uVar17 = SUB84(pcVar8,0);
    uVar6 = SUB84(pcVar11,0);
    uVar5 = 1;
    piVar9 = local_4a0;
    ppcVar12 = &local_4a8;
    puVar3 = &local_498;
    puVar16 = &local_498;
    pcVar11 = pcVar7;
  }
  else {
    local_490 = rglVarString::vftable;
    local_478[0] = 0;
    local_488 = (char *)0x0;
    local_480[0] = 0;
    uVar5 = 2;
    piVar9 = local_480;
    ppcVar12 = &local_488;
    puVar3 = local_478;
    puVar16 = local_478;
    uVar17 = 0;
  }
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  *(undefined4 *)(param_2 + 2) = uVar6;
  param_2[1] = pcVar11;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 3) = uVar17;
  *piVar9 = 0;
  *ppcVar12 = (char *)0x0;
  *(undefined4 *)((longlong)puVar3 + 4) = 0;
  *(undefined4 *)puVar16 = 0;
  uVar13 = uVar5 | 4;
  if ((uVar5 & 2) != 0) {
    uVar13 = uVar5 & 0xfffffffd | 4;
    local_490 = rglVarString::vftable;
    if (local_488 != (char *)0x0) {
      local_4b8 = uVar13;
      FUN_18074b280();
    }
    local_488 = (char *)0x0;
    local_478[0] = local_478[0] & 0xffffffff00000000;
    local_490 = rglString_base::vftable;
  }
  if ((uVar13 & 1) != 0) {
    local_4b8 = uVar13 & 0xfffffffe;
    local_4b0 = rglVarString::vftable;
    if (local_4a8 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  return param_2;
}




// Function: get_audio_driver_18024ef20
// Purpose: derived from primary external callee
// Description: Address 0x18024ef20. Inferred rename for mod_0029 function.
/* get_audio_driver_18024ef20 @ 0x18024ef20 */

void get_audio_driver_18024ef20(longlong param_1)

{
  undefined1 local_res8 [32];
  
  fmod_system_set_driver(*(undefined8 *)(param_1 + 0x368));
  fmod_system_get_driver(*(undefined8 *)(param_1 + 0x368),local_res8);
  return;
}




// Function: copy_sound_preset
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18024ef50. Inferred rename for mod_0029 function.
/* copy_sound_preset @ 0x18024ef50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void copy_sound_preset(longlong *param_1)

{
  code *pcVar1;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [16];
  ulonglong local_28;
  
  local_58 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  pcVar1 = *(code **)(*param_1 + 0x18);
  local_50 = rglConstString<16>::vftable;
  local_48 = local_38;
  local_38[0] = '\0';
  local_40 = 0xc;
  strcpy_s(local_38,0x10,"Sound Preset");
  (*pcVar1)(param_1,&local_50);
  return;
}




// Function: unload_all_sound_events
// Purpose: derived from primary external callee
// Description: Address 0x18024f010. Inferred rename for mod_0029 function.
/* unload_all_sound_events @ 0x18024f010 */

void unload_all_sound_events(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = _Mtx_lock(param_1 + 0x310);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  iVar1 = 0;
  if (*(longlong *)(param_1 + 0x378) - *(longlong *)(param_1 + 0x370) >> 3 != 0) {
    lVar2 = 0;
    do {
      FUN_180927a30(*(undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x370)));
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 8;
    } while ((ulonglong)(longlong)iVar1 <
             (ulonglong)(*(longlong *)(param_1 + 0x378) - *(longlong *)(param_1 + 0x370) >> 3));
  }
  fmod_system_unload_all(*(undefined8 *)(param_1 + 0x360));
  fmod_system_release(*(undefined8 *)(param_1 + 0x360));
  *(undefined8 *)(param_1 + 0x378) = *(undefined8 *)(param_1 + 0x370);
  FUN_180488a20(*(undefined8 *)(param_1 + 0x390));
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  iVar1 = _Mtx_unlock(param_1 + 0x310);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




// Function: unclassified_proc_18024f120
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024f120. Inferred rename for mod_0029 function.
/* unclassified_proc_18024f120 @ 0x18024f120 */

longlong unclassified_proc_18024f120(void)

{
  int local_res10 [2];
  undefined1 local_res18 [16];
  
  FUN_1808118d0(local_res10,local_res18,1);
  return (longlong)local_res10[0];
}




// Function: unclassified_proc_18024f150
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024f150. Inferred rename for mod_0029 function.
/* unclassified_proc_18024f150 @ 0x18024f150 */

longlong unclassified_proc_18024f150(void)

{
  int local_res10 [2];
  undefined1 local_res18 [16];
  
  FUN_1808118d0(local_res18,local_res10,1);
  return (longlong)local_res10[0];
}




// Function: set_sound_event_callback
// Purpose: derived from primary external callee
// Description: Address 0x18024f180. Inferred rename for mod_0029 function.
/* set_sound_event_callback @ 0x18024f180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 set_sound_event_callback(longlong param_1,longlong param_2,char param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 auStack_c8 [32];
  char *local_a8;
  char local_98;
  undefined8 local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_70;
  undefined8 local_68;
  undefined **local_60;
  char *pcStack_58;
  uint local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_68 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_98 = param_3;
  if (*(int *)(DAT_180d95e50 + 0x9a0) == 0) goto LAB_18024f38a;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  pcStack_58 = (char *)0x0;
  local_50 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  pcStack_58 = pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar5 = s_get_event_desc_180af4860._12_4_;
  uVar4 = s_get_event_desc_180af4860._8_4_;
  uVar9 = s_get_event_desc_180af4860._4_4_;
  *(undefined4 *)pcVar10 = s_get_event_desc_180af4860._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar9;
  *(undefined4 *)(pcVar10 + 8) = uVar4;
  *(undefined4 *)(pcVar10 + 0xc) = uVar5;
  local_50 = 0xf;
  iVar12 = *(int *)(param_2 + 0x10);
  local_48._0_4_ = uVar7;
  if (0 < iVar12) {
    uVar1 = iVar12 + 0xf;
    if ((uVar1 != 0) && (uVar7 < iVar12 + 0x10U)) {
      local_a8 = (char *)CONCAT71(local_a8._1_7_,0x13);
      pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar10,iVar12 + 0x10U,0x10);
      pcStack_58 = pcVar10;
      local_48._0_4_ = FUN_18074b310(pcVar10);
      iVar12 = *(int *)(param_2 + 0x10);
    }
    uVar7 = (uint)local_48;
    memcpy(pcVar10 + 0xf,*(void **)(param_2 + 8),(longlong)(iVar12 + 1));
    local_50 = uVar1;
  }
  uVar1 = local_50;
  iVar12 = local_50 + 1;
  if (iVar12 != 0) {
    uVar8 = local_50 + 2;
    if (pcVar10 == (char *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *pcVar10 = '\0';
    }
    else {
      if (uVar8 <= uVar7) goto LAB_18024f31a;
      local_a8 = (char *)CONCAT71(local_a8._1_7_,0x13);
      pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar10,uVar8,0x10);
    }
    pcStack_58 = pcVar10;
    local_48._0_4_ = FUN_18074b310(pcVar10);
  }
LAB_18024f31a:
  *(undefined2 *)(pcVar10 + uVar1) = DAT_180ade7e8;
  local_a8 = "";
  if (pcVar10 != (char *)0x0) {
    local_a8 = pcVar10;
  }
  local_50 = iVar12;
  log_message_masked(DAT_180d91db0,0,0x1000000000000,3);
  local_60 = rglVarString::vftable;
  if (pcVar10 != (char *)0x0) {
    FUN_18074b280(pcVar10);
  }
  pcStack_58 = (char *)0x0;
  local_48 = (ulonglong)local_48._4_4_ << 0x20;
  local_60 = rglString_base::vftable;
LAB_18024f38a:
  cVar6 = local_98;
  local_90 = 0;
  lVar3 = *(longlong *)(param_1 + 0x390);
  FUN_180722d50(&local_88,param_2);
  iVar12 = -1;
  FUN_180254690(lVar3 + 0x20,&local_60,&local_88);
  if (local_60 != *(undefined ***)(*(longlong *)(lVar3 + 0x28) + *(longlong *)(lVar3 + 0x30) * 8)) {
    iVar12 = *(int *)(local_60 + 4);
  }
  local_88 = rglVarString::vftable;
  if (local_80 != 0) {
    FUN_18074b280();
  }
  local_80 = 0;
  local_70 = 0;
  local_88 = rglString_base::vftable;
  if (iVar12 == -1) {
    puVar11 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar11 = *(undefined1 **)(param_2 + 8);
    }
    uVar9 = fmod_system_get_event_2(*(undefined8 *)(param_1 + 0x360),puVar11,&local_90);
  }
  else {
    puVar2 = (undefined8 *)(**(longlong **)(param_1 + 0x390) + (longlong)iVar12 * 0x10);
    local_60 = (undefined **)*puVar2;
    pcStack_58 = (char *)puVar2[1];
    uVar9 = fmod_system_get_event_by_id_2(*(undefined8 *)(param_1 + 0x360),&local_60);
  }
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(param_2 + 8);
  }
  format_fmod_error_string(uVar9,puVar11);
  if (cVar6 != '\0') {
    uVar9 = fmod_event_description_set_callback(local_90,&LAB_18024e130,0xffffffff);
    puVar11 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar11 = *(undefined1 **)(param_2 + 8);
    }
    format_fmod_error_string(uVar9,puVar11);
  }
  return local_90;
}




// Function: set_sound_event_callback_18024f4c0
// Purpose: derived from primary external callee
// Description: Address 0x18024f4c0. Inferred rename for mod_0029 function.
/* set_sound_event_callback_18024f4c0 @ 0x18024f4c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong set_sound_event_callback_18024f4c0(longlong param_1,int param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_b8 [32];
  char *local_98;
  undefined **local_88;
  char *local_80;
  uint local_78;
  ulonglong local_70;
  longlong local_68 [2];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_68[1] = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  if (*(int *)(DAT_180d95e50 + 0x9a0) == 0) goto LAB_18024f65d;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  local_80 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *local_80 = '\0';
  uVar4 = FUN_18074b310(local_80);
  uVar3 = s_get_event_desc_180af4860._12_4_;
  uVar2 = s_get_event_desc_180af4860._8_4_;
  uVar6 = s_get_event_desc_180af4860._4_4_;
  local_70 = CONCAT44(local_70._4_4_,uVar4);
  *(undefined4 *)local_80 = s_get_event_desc_180af4860._0_4_;
  *(undefined4 *)(local_80 + 4) = uVar6;
  *(undefined4 *)(local_80 + 8) = uVar2;
  *(undefined4 *)(local_80 + 0xc) = uVar3;
  local_78 = 0xf;
  FUN_1807237b0(&local_88,param_2);
  iVar7 = local_78 + 1;
  if (iVar7 != 0) {
    uVar5 = local_78 + 2;
    if (local_80 == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_80 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_80 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_70) goto LAB_18024f5f0;
      local_98 = (char *)CONCAT71(local_98._1_7_,0x13);
      local_80 = (char *)crash_handle_exception(DAT_180d9d9a8,local_80,uVar5,0x10);
    }
    uVar6 = FUN_18074b310(local_80);
    local_70 = CONCAT44(local_70._4_4_,uVar6);
  }
LAB_18024f5f0:
  *(undefined2 *)(local_80 + local_78) = DAT_180ade7e8;
  local_98 = "";
  if (local_80 != (char *)0x0) {
    local_98 = local_80;
  }
  local_78 = iVar7;
  log_message_masked(DAT_180d91db0,0,0x1000000000000,3);
  local_88 = rglVarString::vftable;
  if (local_80 != (char *)0x0) {
    FUN_18074b280();
  }
  local_80 = (char *)0x0;
  local_70 = local_70 & 0xffffffff00000000;
  local_88 = rglString_base::vftable;
LAB_18024f65d:
  local_68[0] = 0;
  puVar1 = (undefined4 *)(**(longlong **)(param_1 + 0x390) + (longlong)param_2 * 0x10);
  local_58 = *puVar1;
  uStack_54 = puVar1[1];
  uStack_50 = puVar1[2];
  uStack_4c = puVar1[3];
  uVar6 = fmod_system_get_event_by_id_2(*(undefined8 *)(param_1 + 0x360),&local_58,local_68);
  format_fmod_error_string(uVar6,&DAT_180a6d643);
  if ((local_68[0] != 0) && (param_3 != '\0')) {
    uVar6 = fmod_event_description_set_callback(local_68[0],&LAB_18024e130,0xffffffff);
    format_fmod_error_string(uVar6,&DAT_180a6d643);
  }
  return local_68[0];
}




// Function: get_struct_field_390
// Purpose: derived from structural pattern
// Description: Address 0x18024f700. Inferred rename for mod_0029 function.
/* get_struct_field_390 @ 0x18024f700 */

longlong get_struct_field_390(longlong param_1)

{
  return *(longlong *)(param_1 + 0x390) + 0x50;
}




// Function: unclassified_proc_18024f710
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x18024f710. Inferred rename for mod_0029 function.
/* unclassified_proc_18024f710 @ 0x18024f710 */

longlong unclassified_proc_18024f710(longlong param_1,int param_2)

{
  return *(longlong *)(*(longlong *)(param_1 + 0x390) + 0x70) + ((longlong)param_2 * 5 + 4) * 8;
}




// Function: get_sound_event_by_index
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18024f730. Inferred rename for mod_0029 function.
/* get_sound_event_by_index @ 0x18024f730 */

undefined8 get_sound_event_by_index(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined8 local_res8;
  undefined8 uVar12;
  
  uVar12 = 0xfffffffffffffffe;
  if (*(char *)(param_1 + 0x208) != '\0') {
    return 0;
  }
  if (*(int *)(DAT_180d95e50 + 0x9a0) == 0) goto LAB_18024f930;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar7 = '\0';
  uVar4 = FUN_18074b310(pcVar7);
  uVar3 = s_create_oneshot_event_180af4870._12_4_;
  uVar2 = s_create_oneshot_event_180af4870._8_4_;
  uVar1 = s_create_oneshot_event_180af4870._4_4_;
  *(undefined4 *)pcVar7 = s_create_oneshot_event_180af4870._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar1;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  *(undefined4 *)(pcVar7 + 0x10) = s_create_oneshot_event_180af4870._16_4_;
  *(undefined2 *)(pcVar7 + 0x14) = s_create_oneshot_event_180af4870._20_2_;
  uVar10 = 0x15;
  iVar6 = *(int *)(param_2 + 0x10);
  if (0 < iVar6) {
    uVar10 = iVar6 + 0x15;
    if ((uVar10 != 0) && (uVar4 < iVar6 + 0x16U)) {
      pcVar7 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar7,iVar6 + 0x16U,0x10,0x13);
      uVar4 = FUN_18074b310(pcVar7);
      iVar6 = *(int *)(param_2 + 0x10);
    }
    memcpy(pcVar7 + 0x15,*(void **)(param_2 + 8),(longlong)(iVar6 + 1));
  }
  if (uVar10 != 0xffffffff) {
    uVar5 = uVar10 + 2;
    if (pcVar7 == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *pcVar7 = '\0';
    }
    else {
      if (uVar5 <= uVar4) goto LAB_18024f8c8;
      pcVar7 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar7,uVar5,0x10,0x13);
    }
    FUN_18074b310(pcVar7);
  }
LAB_18024f8c8:
  *(undefined2 *)(pcVar7 + uVar10) = DAT_180ade7e8;
  pcVar8 = "";
  if (pcVar7 != (char *)0x0) {
    pcVar8 = pcVar7;
  }
  log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar8);
  if (pcVar7 != (char *)0x0) {
    FUN_18074b280(pcVar7);
  }
LAB_18024f930:
  uVar9 = set_sound_event_callback(param_1,param_2,0);
  iVar6 = FUN_18091cb80(uVar9,&local_res8);
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(param_2 + 8);
  }
  format_fmod_error_string(iVar6,puVar11);
  if (iVar6 != 0) {
    log_message_masked(DAT_180d91db0,0,0,3,"Failed: getEvent %d\n",local_res8,uVar12);
    return 0;
  }
  return local_res8;
}




// Function: get_sound_event_by_system_id
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18024f9c0. Inferred rename for mod_0029 function.
/* get_sound_event_by_system_id @ 0x18024f9c0 */

undefined8 get_sound_event_by_system_id(longlong param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 local_res8;
  undefined **local_60;
  char *local_58;
  uint local_50;
  ulonglong local_48;
  
  if (*(char *)(param_1 + 0x208) != '\0') {
    return 0;
  }
  iVar3 = _Mtx_lock(param_1 + 0x310);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  if (*(int *)(DAT_180d95e50 + 0x9a0) == 0) goto LAB_18024fb83;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  local_58 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *local_58 = '\0';
  uVar4 = FUN_18074b310(local_58);
  uVar2 = s_create_oneshot_event_180af4870._12_4_;
  uVar1 = s_create_oneshot_event_180af4870._8_4_;
  uVar6 = s_create_oneshot_event_180af4870._4_4_;
  local_48 = CONCAT44(local_48._4_4_,uVar4);
  *(undefined4 *)local_58 = s_create_oneshot_event_180af4870._0_4_;
  *(undefined4 *)(local_58 + 4) = uVar6;
  *(undefined4 *)(local_58 + 8) = uVar1;
  *(undefined4 *)(local_58 + 0xc) = uVar2;
  *(undefined4 *)(local_58 + 0x10) = s_create_oneshot_event_180af4870._16_4_;
  *(undefined2 *)(local_58 + 0x14) = s_create_oneshot_event_180af4870._20_2_;
  local_50 = 0x15;
  FUN_1807237b0(&local_60,param_2);
  iVar3 = local_50 + 1;
  if (iVar3 != 0) {
    uVar5 = local_50 + 2;
    if (local_58 == (char *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_58 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_58 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_48) goto LAB_18024fb1d;
      local_58 = (char *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_58);
    local_48 = CONCAT44(local_48._4_4_,uVar6);
  }
LAB_18024fb1d:
  *(undefined2 *)(local_58 + local_50) = DAT_180ade7e8;
  pcVar8 = "";
  if (local_58 != (char *)0x0) {
    pcVar8 = local_58;
  }
  local_50 = iVar3;
  log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar8);
  local_60 = rglVarString::vftable;
  if (local_58 != (char *)0x0) {
    FUN_18074b280();
  }
  local_58 = (char *)0x0;
  local_48 = local_48 & 0xffffffff00000000;
  local_60 = rglString_base::vftable;
LAB_18024fb83:
  uVar7 = set_sound_event_callback_18024f4c0(param_1,param_2,0);
  iVar3 = FUN_18091cb80(uVar7,&local_res8);
  format_fmod_error_string(iVar3,&DAT_180a6d643);
  uVar7 = local_res8;
  if (iVar3 != 0) {
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"Failed: getEventBySystemID %d\n",local_res8);
    uVar7 = 0;
  }
  iVar3 = _Mtx_unlock(param_1 + 0x310);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return uVar7;
}




// Function: load_sound_event_system
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18024fc20. Inferred rename for mod_0029 function.
/* load_sound_event_system @ 0x18024fc20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_sound_event_system(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 *_Dst;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 *_Src;
  undefined8 *puVar9;
  undefined1 auStack_2b8 [32];
  undefined8 local_298;
  undefined **local_290;
  char *local_288;
  undefined4 local_278;
  undefined8 local_270;
  longlong local_268;
  undefined **local_258 [68];
  ulonglong local_38;
  
  local_270 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  lVar1 = param_1 + 0x310;
  local_268 = lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  uVar4 = path_expand_base(local_258,param_2);
  FUN_180722d50(&local_290,uVar4);
  local_258[0] = rglString_base::vftable;
  local_298 = 0;
  pcVar5 = "";
  if (local_288 != (char *)0x0) {
    pcVar5 = local_288;
  }
  iVar2 = fmod_system_load_bank_file_2(*(undefined8 *)(param_1 + 0x360),pcVar5,0,&local_298);
  pcVar5 = "";
  if (local_288 != (char *)0x0) {
    pcVar5 = local_288;
  }
  format_fmod_error_string(iVar2,pcVar5);
  if (iVar2 != 0) {
    pcVar5 = "";
    if (local_288 != (char *)0x0) {
      pcVar5 = local_288;
    }
    FUN_180722320("EventSystem could not load %s",pcVar5);
    goto LAB_18024fe74;
  }
  pcVar5 = "";
  if (local_288 != (char *)0x0) {
    pcVar5 = local_288;
  }
  pcVar5 = strstr(pcVar5,"voice");
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "";
    if (local_288 != (char *)0x0) {
      pcVar5 = local_288;
    }
    pcVar5 = strstr(pcVar5,"siege");
    if (pcVar5 != (char *)0x0) goto LAB_18024fd6f;
    pcVar5 = "";
    if (local_288 != (char *)0x0) {
      pcVar5 = local_288;
    }
    pcVar5 = strstr(pcVar5,"combat");
    if (pcVar5 != (char *)0x0) goto LAB_18024fd6f;
  }
  else {
LAB_18024fd6f:
    uVar3 = fmod_bank_load_sample_data_2(local_298);
    pcVar5 = "";
    if (local_288 != (char *)0x0) {
      pcVar5 = local_288;
    }
    format_fmod_error_string(uVar3,pcVar5);
    uVar3 = fmod_system_flush_sample_loading(*(undefined8 *)(param_1 + 0x360));
    format_fmod_error_string(uVar3,&DAT_180a6d643);
  }
  puVar9 = *(undefined8 **)(param_1 + 0x378);
  if (puVar9 < *(undefined8 **)(param_1 + 0x380)) {
    *(undefined8 **)(param_1 + 0x378) = puVar9 + 1;
    *puVar9 = local_298;
    goto LAB_18024fe74;
  }
  _Src = *(undefined8 **)(param_1 + 0x370);
  lVar6 = (longlong)puVar9 - (longlong)_Src >> 3;
  if (lVar6 == 0) {
    lVar6 = 1;
LAB_18024fdf6:
    _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,*(undefined1 *)(param_1 + 0x388));
    puVar9 = *(undefined8 **)(param_1 + 0x378);
    _Src = *(undefined8 **)(param_1 + 0x370);
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 != 0) goto LAB_18024fdf6;
    _Dst = (undefined8 *)0x0;
  }
  puVar8 = _Dst;
  if (_Src != puVar9) {
    pvVar7 = memmove(_Dst,_Src,(longlong)puVar9 - (longlong)_Src);
    puVar8 = (undefined8 *)((longlong)pvVar7 + ((longlong)puVar9 - (longlong)_Src >> 3) * 8);
  }
  *puVar8 = local_298;
  if (*(longlong *)(param_1 + 0x370) != 0) {
    FUN_18074b280();
  }
  *(undefined8 **)(param_1 + 0x370) = _Dst;
  *(undefined8 **)(param_1 + 0x378) = puVar8 + 1;
  *(undefined8 **)(param_1 + 0x380) = _Dst + lVar6;
LAB_18024fe74:
  local_290 = rglVarString::vftable;
  if (local_288 != (char *)0x0) {
    FUN_18074b280();
  }
  local_288 = (char *)0x0;
  local_278 = 0;
  local_290 = rglString_base::vftable;
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




// Function: set_sound_manager_listener_position
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x18024fef0. Inferred rename for mod_0029 function.
/* set_sound_manager_listener_position @ 0x18024fef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void set_sound_manager_listener_position(longlong param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  if (*(char *)(param_1 + 0x208) == '\0') {
    uVar2 = param_2[1];
    local_3c = 0;
    local_34 = 0;
    *(undefined8 *)(param_1 + 0x188) = *param_2;
    *(undefined8 *)(param_1 + 400) = uVar2;
    uVar2 = param_2[3];
    *(undefined8 *)(param_1 + 0x198) = param_2[2];
    *(undefined8 *)(param_1 + 0x1a0) = uVar2;
    uVar2 = param_2[5];
    *(undefined8 *)(param_1 + 0x1a8) = param_2[4];
    *(undefined8 *)(param_1 + 0x1b0) = uVar2;
    local_48 = *(undefined4 *)(param_2 + 6);
    local_40 = *(undefined4 *)((longlong)param_2 + 0x34);
    local_44 = *(undefined4 *)(param_2 + 7);
    uVar1 = *(undefined4 *)((longlong)param_2 + 0x3c);
    *(undefined4 *)(param_1 + 0x1b8) = local_48;
    *(undefined4 *)(param_1 + 0x1bc) = local_40;
    *(undefined4 *)(param_1 + 0x1c0) = local_44;
    *(undefined4 *)(param_1 + 0x1c4) = uVar1;
    local_30 = *(uint *)(param_1 + 0x1a8) ^ DAT_180b28980;
    local_2c = *(uint *)(param_1 + 0x1b0) ^ DAT_180b28980;
    local_28 = *(uint *)(param_1 + 0x1ac) ^ DAT_180b28980;
    local_58 = *param_3;
    local_50 = param_3[1];
    local_54 = param_3[2];
    uVar1 = param_3[3];
    local_24 = *(undefined4 *)(param_1 + 0x198);
    local_1c = *(undefined4 *)(param_1 + 0x19c);
    local_20 = *(undefined4 *)(param_1 + 0x1a0);
    *(undefined4 *)(param_1 + 0x1c8) = local_58;
    *(undefined4 *)(param_1 + 0x1cc) = local_50;
    *(undefined4 *)(param_1 + 0x1d0) = local_54;
    *(undefined4 *)(param_1 + 0x1d4) = uVar1;
    iVar3 = fmod_system_set_listener_attributes_2(*(undefined8 *)(param_1 + 0x360),0,&local_48,&local_58);
    if (iVar3 != 0) {
      FUN_180722320("Could not set listener frame or attenuation position for sound manager.");
    }
  }
  return;
}




// Function: release_sound_event_instance
// Purpose: derived from primary external callee
// Description: Address 0x180250040. Inferred rename for mod_0029 function.
/* release_sound_event_instance @ 0x180250040 */

void release_sound_event_instance(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int *piVar3;
  int *piVar4;
  longlong lVar5;
  int *piVar6;
  longlong *plVar7;
  
  lVar2 = *(longlong *)(param_1 + 0x38);
  plVar7 = (longlong *)
           (lVar2 + ((ulonglong)(longlong)param_2 % (ulonglong)*(uint *)(param_1 + 0x40)) * 8);
  piVar6 = (int *)*plVar7;
  do {
    if (piVar6 == (int *)0x0) {
      lVar5 = *(longlong *)(param_1 + 0x40);
      plVar7 = (longlong *)(lVar2 + lVar5 * 8);
      piVar6 = (int *)*plVar7;
LAB_18025009b:
      if (piVar6 != *(int **)(lVar2 + lVar5 * 8)) {
        lVar2 = *(longlong *)(piVar6 + 2);
        fmod_event_instance_release_2(*(undefined8 *)(lVar2 + 0x80));
        *(undefined8 *)(lVar2 + 0x80) = 0;
        lVar2 = *(longlong *)(piVar6 + 4);
        plVar1 = plVar7;
        while (lVar2 == 0) {
          plVar1 = plVar1 + 1;
          lVar2 = *plVar1;
        }
        piVar3 = (int *)*plVar7;
        piVar4 = *(int **)(piVar3 + 4);
        if (piVar3 == piVar6) {
          *plVar7 = (longlong)piVar4;
        }
        else {
          for (; piVar4 != piVar6; piVar4 = *(int **)(piVar4 + 4)) {
            piVar3 = piVar4;
          }
          *(undefined8 *)(piVar3 + 4) = *(undefined8 *)(piVar4 + 4);
        }
        if (*(longlong **)(piVar6 + 2) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(piVar6 + 2) + 0x38))();
        }
        FUN_18074b280(piVar6);
        *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + -1;
      }
      return;
    }
    if (param_2 == *piVar6) {
      lVar5 = *(longlong *)(param_1 + 0x40);
      goto LAB_18025009b;
    }
    piVar6 = *(int **)(piVar6 + 4);
  } while( true );
}




// Function: unclassified_proc_180250150
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180250150. Inferred rename for mod_0029 function.
/* unclassified_proc_180250150 @ 0x180250150 */

bool unclassified_proc_180250150(longlong param_1,int param_2)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  int local_res10 [6];
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  piVar2 = *(int **)(lVar1 + ((ulonglong)(longlong)param_2 % (ulonglong)*(uint *)(param_1 + 0x40)) *
                             8);
  do {
    if (piVar2 == (int *)0x0) {
      lVar3 = *(longlong *)(param_1 + 0x40);
      piVar2 = *(int **)(lVar1 + lVar3 * 8);
LAB_180250188:
      if (piVar2 == *(int **)(lVar1 + lVar3 * 8)) {
        return false;
      }
      FUN_180923390(*(undefined8 *)(*(longlong *)(piVar2 + 2) + 0x78),local_res10);
      return local_res10[0] != 2;
    }
    if (param_2 == *piVar2) {
      lVar3 = *(longlong *)(param_1 + 0x40);
      goto LAB_180250188;
    }
    piVar2 = *(int **)(piVar2 + 4);
  } while( true );
}




// Function: set_global_sound_parameter
// Purpose: derived from primary external callee
// Description: Address 0x1802501c0. Inferred rename for mod_0029 function.
/* set_global_sound_parameter @ 0x1802501c0 */

void set_global_sound_parameter(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
  fmod_system_set_parameter_by_name_2(*(undefined8 *)(param_1 + 0x360),puVar1,param_3,0);
  return;
}




// Function: log_fmod_cpu_usages
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x1802501f0. Inferred rename for mod_0029 function.
/* log_fmod_cpu_usages @ 0x1802501f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void log_fmod_cpu_usages(longlong param_1)

{
  undefined1 auStack_a8 [32];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_40 [2];
  undefined4 local_38;
  undefined4 local_2c;
  undefined4 local_24;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  fmod_system_get_cpu_usage(*(undefined8 *)(param_1 + 0x360),&local_5c,&local_58);
  FUN_180131640("Fmod CPU Usages:");
  FUN_180131640("DSP: %.2f%%",(double)local_58);
  FUN_180131640("Stream: %.2f%%",(double)local_54);
  FUN_180131640("Update: %.2f%%",(double)local_4c);
  FUN_180131640("Geometry: %.2f%%",(double)local_50);
  FUN_180131640("Studio: %.2f%%",(double)local_5c);
  fmod_system_get_buffer_usage(*(undefined8 *)(param_1 + 0x360),local_40);
  FUN_180131640("currentusage: %d B",local_2c);
  FUN_180131640("capacity: %d B",local_24);
  FUN_180131640("studiocommandqueue.currentusage: %d B",local_40[0]);
  FUN_180131640("studiocommandqueue.capacity: %d B",local_38);
  local_88 = 0.0;
  fmod_system_get_parameter_by_name(*(undefined8 *)(param_1 + 0x360),"SceneType",&local_88,0);
  local_84 = 0.0;
  fmod_system_get_parameter_by_name(*(undefined8 *)(param_1 + 0x360),"Rainfall",&local_84,0);
  local_80 = 0.0;
  fmod_system_get_parameter_by_name(*(undefined8 *)(param_1 + 0x360),"WindStrength",&local_80,0);
  local_7c = 0.0;
  fmod_system_get_parameter_by_name(*(undefined8 *)(param_1 + 0x360),"Daytime",&local_7c,0);
  local_78 = 0.0;
  fmod_system_get_parameter_by_name(*(undefined8 *)(param_1 + 0x360),"Season",&local_78,0);
  local_74 = 0.0;
  fmod_system_get_parameter_by_name(*(undefined8 *)(param_1 + 0x360),"CampaignCameraHeight",&local_74,0);
  local_70 = 0.0;
  fmod_system_get_parameter_by_name(*(undefined8 *)(param_1 + 0x360),"GameFocus",&local_70,0);
  local_6c = 0.0;
  fmod_system_get_parameter_by_name(*(undefined8 *)(param_1 + 0x360),"MissionCulture",&local_6c,0);
  local_68 = 0.0;
  fmod_system_get_parameter_by_name(*(undefined8 *)(param_1 + 0x360),"MissionProsperity",&local_68,0);
  local_64 = 0.0;
  fmod_system_get_parameter_by_name(*(undefined8 *)(param_1 + 0x360),"MissionCombatMode",&local_64,0);
  local_60 = 0.0;
  fmod_system_get_parameter_by_name(*(undefined8 *)(param_1 + 0x360),"ArenaIntensity",&local_60,0);
  FUN_180131640("--------------------");
  FUN_180131640("Global Parameters:");
  FUN_180131640("--------------------");
  FUN_180131640("SceneType: %f",(double)local_88);
  FUN_180131640("Rainfall: %f",(double)local_84);
  FUN_180131640("WindStrength: %f",(double)local_80);
  FUN_180131640("Daytime: %f",(double)local_7c);
  FUN_180131640("Season: %f",(double)local_78);
  FUN_180131640("CampaignCameraHeight: %f",(double)local_74);
  FUN_180131640("GameFocus: %f",(double)local_70);
  FUN_180131640("MissionCulture: %f",(double)local_6c);
  FUN_180131640("MissionProsperity: %f",(double)local_68);
  FUN_180131640("MissionCombatMode: %f",(double)local_64);
  FUN_180131640("ArenaIntensity: %f",(double)local_60);
  FUN_180131640("--------------------");
  return;
}




// Function: update_sound_manager
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x1802505d0. Inferred rename for mod_0029 function.
/* update_sound_manager @ 0x1802505d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void update_sound_manager(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  char cVar3;
  DWORD DVar4;
  int iVar5;
  undefined4 uVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined1 auStack_1a8 [32];
  undefined8 local_188;
  char local_180;
  char local_178;
  longlong *local_160;
  longlong *local_158;
  longlong *local_150;
  undefined8 *local_148;
  undefined8 *puStack_140;
  longlong local_138;
  undefined4 local_130;
  undefined8 local_128;
  undefined1 local_118 [4];
  undefined1 local_114 [36];
  undefined4 local_f0;
  undefined4 local_ec;
  code *local_c8;
  ulonglong local_38;
  
  local_128 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  iVar10 = 0;
  if ((char)param_1[0x7a] != '\0') {
    DVar4 = timeGetTime();
    plVar8 = param_1 + 0x7b;
    lVar11 = 9;
    do {
      if ((ulonglong)plVar8[0xb] <= (ulonglong)DVar4) {
        cVar3 = (**(code **)(*(longlong *)*plVar8 + 0xe0))();
        if (cVar3 == '\0') {
          local_188 = 0;
          local_180 = cVar3;
          local_178 = cVar3;
          plVar7 = (longlong *)create_event_with_soundname(param_1,&local_160,"event:/music",*plVar8 + 0x18);
          lVar1 = *plVar7;
          *plVar7 = 0;
          local_158 = (longlong *)*plVar8;
          *plVar8 = lVar1;
          if (local_158 != (longlong *)0x0) {
            (**(code **)(*local_158 + 0x38))();
          }
          if (local_160 != (longlong *)0x0) {
            (**(code **)(*local_160 + 0x38))();
          }
        }
        (**(code **)(*(longlong *)*plVar8 + 0x68))();
        plVar8[0xb] = 0xffffffff;
      }
      plVar8 = plVar8 + 1;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  if ((-1 < *(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 0x330)) &&
     (*(char *)(DAT_180d91d58 + 0x2028) == '\0')) {
    fmod_system_get_bus_2(param_1[0x6c],"bus:/Vibration/Controller",&local_150);
    fmod_bus_get_channel_group_2(local_150);
    if (local_158 == (longlong *)0x0) {
      *(undefined1 *)((longlong)param_1 + 0x3a1) = 1;
    }
    else if (*(char *)((longlong)param_1 + 0x3a1) != '\0') {
      *(undefined1 *)((longlong)param_1 + 0x3a1) = 0;
      memset(local_118,0,0xd8);
      vsnprintf_format_buffer(local_114,&DAT_180af4c40);
      local_f0 = 1;
      local_ec = 1;
      local_c8 = unclassified_proc_1802508f0;
      local_160 = (longlong *)0x0;
      fmod_system_create_dsp(param_1[0x6d],local_118,&local_160);
      fmod_channelcontrol_add_dsp(local_158,0xffffffff,local_160);
    }
  }
  if ((undefined **)*param_1 == rglFMOD_Sound_manager::vftable) {
    drain_message_queue_filtered();
    local_148 = (undefined8 *)0x0;
    puStack_140 = (undefined8 *)0x0;
    local_138 = 0;
    local_130 = 3;
    plVar8 = param_1 + 0xc;
    local_150 = plVar8;
    iVar5 = _Mtx_lock(plVar8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    puVar2 = (undefined8 *)param_1[0x76];
    param_1[0x76] = 0;
    lVar11 = param_1[0x77];
    param_1[0x77] = 0;
    local_138 = param_1[0x78];
    param_1[0x78] = 0;
    local_130 = (undefined4)param_1[0x79];
    *(undefined4 *)(param_1 + 0x79) = 3;
    local_148 = puVar2;
    puStack_140 = (undefined8 *)lVar11;
    iVar5 = _Mtx_unlock(plVar8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    uVar12 = lVar11 - (longlong)puVar2 >> 3;
    puVar9 = puVar2;
    if (uVar12 != 0) {
      do {
        uVar6 = fmod_event_instance_release_2(*puVar9);
        format_fmod_error_string(uVar6,&DAT_180a6d643);
        iVar10 = iVar10 + 1;
        puVar9 = puVar9 + 1;
      } while ((ulonglong)(longlong)iVar10 < uVar12);
    }
    puStack_140 = puVar2;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_18074b280(puVar2);
    }
  }
  else {
    (*(code *)((undefined **)*param_1)[0x4e])(param_1);
  }
  if ((char)param_1[0x41] == '\0') {
    uVar6 = FUN_180927b50(param_1[0x6c]);
    format_fmod_error_string(uVar6,"event_system->update failed!");
  }
  return;
}




// Function: unclassified_proc_1802508f0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x1802508f0. Inferred rename for mod_0029 function.
/* unclassified_proc_1802508f0 @ 0x1802508f0 */

undefined8
unclassified_proc_1802508f0(undefined8 param_1,int param_2,longlong param_3,longlong param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  longlong lVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  ulonglong uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar4 = DAT_180b26e1c;
  fVar15 = DAT_180b26c6c;
  if (((param_5 == 0) && (*(undefined8 **)(param_3 + 0x18) != (undefined8 *)0x0)) &&
     (*(undefined8 **)(param_4 + 0x18) != (undefined8 *)0x0)) {
    fVar14 = 0.0;
    pfVar6 = (float *)**(undefined8 **)(param_3 + 0x18);
    pfVar7 = (float *)**(undefined8 **)(param_4 + 0x18);
    iVar2 = **(int **)(param_3 + 8);
    while (param_2 != 0) {
      param_2 = param_2 + -1;
      iVar9 = 0;
      if (3 < iVar2) {
        uVar5 = (iVar2 - 4U >> 2) + 1;
        uVar8 = (ulonglong)uVar5;
        iVar9 = uVar5 * 4;
        do {
          fVar13 = *pfVar6;
          *pfVar7 = fVar13;
          fVar12 = pfVar6[1];
          pfVar7[1] = fVar12;
          fVar11 = pfVar6[2];
          pfVar7[2] = fVar11;
          pfVar1 = pfVar6 + 3;
          pfVar6 = pfVar6 + 4;
          fVar13 = fVar13 * fVar15;
          fVar12 = fVar12 * fVar15;
          if (fVar13 <= fVar14) {
            fVar13 = fVar14;
          }
          fVar11 = fVar11 * fVar15;
          fVar10 = *pfVar1 * fVar15;
          pfVar7[3] = *pfVar1;
          pfVar7 = pfVar7 + 4;
          if (fVar13 <= fVar12) {
            fVar13 = fVar12;
          }
          if (fVar13 <= fVar11) {
            fVar13 = fVar11;
          }
          fVar14 = fVar13;
          if (fVar13 <= fVar10) {
            fVar14 = fVar10;
          }
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      if (iVar9 < iVar2) {
        uVar8 = (ulonglong)(uint)(iVar2 - iVar9);
        fVar13 = fVar14;
        do {
          fVar14 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          *pfVar7 = fVar14;
          fVar14 = fVar14 * fVar15;
          pfVar7 = pfVar7 + 1;
          if (fVar14 <= fVar13) {
            fVar14 = fVar13;
          }
          uVar8 = uVar8 - 1;
          fVar13 = fVar14;
        } while (uVar8 != 0);
      }
    }
    lVar3 = *(longlong *)(DAT_180d91d58 + 0x2018);
    iVar2 = *(int *)(lVar3 + 100);
    fVar15 = DAT_180b26a2c;
    if ((iVar2 != 1) && ((iVar2 == 2 || (fVar15 = fVar4, iVar2 == 4)))) {
      fVar15 = DAT_180b269d0;
    }
    *(undefined1 *)(lVar3 + 0x80) = 1;
    *(float *)(lVar3 + 0x84) = fVar15 * fVar14;
    *(float *)(lVar3 + 0x88) = fVar15 * fVar14;
  }
  return 0;
}




// Function: get_fmod_software_format
// Purpose: derived from primary external callee
// Description: Address 0x180250a70. Inferred rename for mod_0029 function.
/* get_fmod_software_format @ 0x180250a70 */

undefined4 get_fmod_software_format(longlong param_1)

{
  undefined4 uVar1;
  undefined4 local_res8 [8];
  
  uVar1 = fmod_system_get_software_format(*(undefined8 *)(param_1 + 0x368),local_res8,0,0);
  format_fmod_error_string(uVar1,&DAT_180a6d643);
  return local_res8[0];
}




// Function: get_fmod_dsp_buffer_size
// Purpose: derived from primary external callee
// Description: Address 0x180250ab0. Inferred rename for mod_0029 function.
/* get_fmod_dsp_buffer_size @ 0x180250ab0 */

undefined4 get_fmod_dsp_buffer_size(longlong param_1)

{
  undefined4 uVar1;
  undefined4 local_res8 [8];
  
  uVar1 = fmod_system_get_dsp_buffer_size(*(undefined8 *)(param_1 + 0x368),local_res8,0);
  format_fmod_error_string(uVar1,&DAT_180a6d643);
  return local_res8[0];
}




// Function: set_fmod_dsp_buffer_size
// Purpose: derived from primary external callee
// Description: Address 0x180250ae0. Inferred rename for mod_0029 function.
/* set_fmod_dsp_buffer_size @ 0x180250ae0 */

void set_fmod_dsp_buffer_size(longlong param_1)

{
  undefined4 uVar1;
  
  uVar1 = fmod_system_set_dsp_buffer_size(*(undefined8 *)(param_1 + 0x368));
  format_fmod_error_string(uVar1,&DAT_180a6d643);
  return;
}




// Function: get_channels_playing
// Purpose: derived from primary external callee
// Description: Address 0x180250b10. Inferred rename for mod_0029 function.
/* get_channels_playing @ 0x180250b10 */

undefined4 get_channels_playing(longlong param_1)

{
  undefined4 local_res8 [2];
  undefined1 local_res10 [24];
  
  fmod_system_get_channels_playing(*(undefined8 *)(param_1 + 0x368),local_res8,local_res10);
  return local_res8[0];
}




// Function: fmod_event_instance_get_3d_attributes_180250b40
// Purpose: derived from primary external callee
// Description: Address 0x180250b40. Inferred rename for mod_0029 function.
/* fmod_event_instance_get_3d_attributes_180250b40 @ 0x180250b40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_event_instance_get_3d_attributes_180250b40(longlong param_1,int param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_1c8 [32];
  longlong *local_1a8;
  longlong local_198;
  longlong *local_190;
  longlong local_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined4 local_168;
  int local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 local_150 [200];
  undefined1 local_88 [4];
  undefined4 local_84;
  ulonglong local_58;
  
  local_178 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  if (((param_2 == 8) || (param_2 == 0x20)) &&
     ((*(longlong *)(param_1 + 0x300) != 0 || (*(longlong *)(param_1 + 0x308) != 0)))) {
    local_190 = (longlong *)0x0;
    fmod_event_instance_get_description_2(param_3,&local_190);
    local_198 = 0;
    fmod_event_description_get_user_data(local_190,&local_198);
    if ((local_198 != 0) && (-1 < *(int *)(local_198 + 8))) {
      uVar3 = fmod_event_instance_get_3d_attributes(param_3,local_88);
      format_fmod_error_string(uVar3,&DAT_180a6d643);
      uStack_180 = local_84;
      uStack_17c = DAT_180b27598;
      (**(code **)(param_1 + 0x308))
                (*(undefined8 *)(param_1 + 0x300),param_2 == 8,*(undefined4 *)(local_198 + 8),
                 &local_188);
    }
  }
  if (param_2 == 0x20) {
    local_190 = (longlong *)0x0;
    local_198 = param_3;
    uVar3 = fmod_event_instance_get_user_data(param_3,&local_190);
    format_fmod_error_string(uVar3,&DAT_180a6d643);
    fmod_event_instance_set_user_data(param_3,0);
    if ((local_190 == (longlong *)0x0) || (lVar1 = *local_190, lVar1 == 0)) {
      local_188 = param_1 + 0x60;
      iVar5 = _Mtx_lock(local_188);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
      vector_push_back(param_1 + 0x3b0,&local_198);
    }
    else {
      local_188 = param_1 + 0x60;
      if (*(longlong *)(lVar1 + 0x80) == param_3) {
        iVar5 = _Mtx_lock();
        if (iVar5 != 0) {
          std::_Throw_C_error(iVar5);
        }
        local_198 = CONCAT44(local_198._4_4_,*(undefined4 *)(lVar1 + 0x50));
        vector_push_uint(param_1 + 0xb0,&local_198);
      }
      else {
        iVar5 = _Mtx_lock(local_188);
        if (iVar5 != 0) {
          std::_Throw_C_error(iVar5);
        }
        vector_push_back(param_1 + 0x3b0,&local_198);
      }
    }
    iVar5 = _Mtx_unlock(param_1 + 0x60);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  else if (param_2 == 0x80) {
    local_190 = (longlong *)0x0;
    uVar3 = fmod_event_instance_get_user_data(param_3,&local_190);
    format_fmod_error_string(uVar3);
    if (((local_190 != (longlong *)0x0) && (lVar1 = *local_190, lVar1 != 0)) &&
       (*(int *)(lVar1 + 0x10) != 0)) {
      local_198 = 0;
      if (*(int *)(lVar1 + 0x10) == 1) {
        uVar4 = 8;
        if (*(char *)(lVar1 + 0x49) != '\0') {
          uVar4 = 0x10;
        }
        uVar2 = uVar4 | 0x10000;
        if (*(char *)(lVar1 + 0x48) != '\0') {
          uVar2 = uVar4;
        }
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar1 + 0x20) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(lVar1 + 0x20);
        }
        local_1a8 = &local_198;
        uVar3 = fmod_system_create_sound(*(undefined8 *)(param_1 + 0x368),puVar6,uVar2,0);
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar1 + 0x20) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(lVar1 + 0x20);
        }
        format_fmod_error_string(uVar3,puVar6);
        *(longlong *)(param_4 + 8) = local_198;
      }
      else {
        local_160 = 0;
        memset(local_150,0,200);
        local_158 = 0x2b11;
        local_15c = 1;
        local_154 = 2;
        local_168 = 0xe0;
        local_164 = *(int *)(lVar1 + 0x40);
        if (local_164 != 0) {
          local_1a8 = &local_198;
          uVar3 = fmod_system_create_sound(*(undefined8 *)(param_1 + 0x368),*(undefined8 *)(lVar1 + 0x38),
                                0x1800,&local_168);
        }
        format_fmod_error_string(uVar3,&DAT_180a6d643);
        *(longlong *)(param_4 + 8) = local_198;
      }
    }
  }
  else if (param_2 == 0x100) {
    fmod_sound_release(*(undefined8 *)(param_4 + 8));
  }
  return 0;
}




// Function: get_sound_event_length
// Purpose: derived from primary external callee
// Description: Address 0x180250ee0. Inferred rename for mod_0029 function.
/* get_sound_event_length @ 0x180250ee0 */

float get_sound_event_length(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  int local_res18 [4];
  
  lVar1 = set_sound_event_callback_18024f4c0(param_1,param_2,0);
  if (lVar1 != 0) {
    local_res18[0] = -1;
    fmod_event_description_get_length(lVar1,local_res18);
    return (float)local_res18[0] * DAT_180b268a0;
  }
  return DAT_180b27698;
}




// Function: sound_event_is_quad_by_name
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180250f30. Inferred rename for mod_0029 function.
/* sound_event_is_quad_by_name @ 0x180250f30 */

undefined8 sound_event_is_quad_by_name(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined **local_30;
  longlong local_28;
  int local_20;
  undefined4 local_18;
  
  uVar5 = 0xfffffffffffffffe;
  pcVar1 = *(code **)(*param_1 + 0xe8);
  FUN_180722d50(&local_30);
  uVar2 = (*pcVar1)(param_1,&local_30);
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  local_28 = 0;
  local_18 = 0;
  local_30 = rglString_base::vftable;
  lVar4 = set_sound_event_callback_18024f4c0(param_1,uVar2,0,param_4,uVar5);
  if (lVar4 != 0) {
    iVar3 = fmod_event_description_get_user_property(lVar4,"isQuad",&local_30);
    if ((iVar3 == 0) && (local_20 != 0)) {
      return 1;
    }
  }
  return 0;
}




// Function: sound_event_is_quad
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180250ff0. Inferred rename for mod_0029 function.
/* sound_event_is_quad @ 0x180250ff0 */

uint sound_event_is_quad(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined1 local_28 [16];
  int local_18;
  
  lVar2 = set_sound_event_callback_18024f4c0(param_1,param_2,0);
  uVar1 = (uint)lVar2;
  if (lVar2 != 0) {
    uVar1 = fmod_event_description_get_user_property(lVar2,"isQuad",local_28);
    if ((uVar1 == 0) && (local_18 != 0)) {
      return 1;
    }
  }
  return uVar1 & 0xffffff00;
}




// Function: create_rgl_sound_event
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180251030. Inferred rename for mod_0029 function.
/* create_rgl_sound_event @ 0x180251030 */

longlong *
create_rgl_sound_event(longlong param_1,longlong *param_2,int *param_3,undefined4 param_4,longlong param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  char (*pacVar8) [8];
  undefined8 uVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  longlong *plVar13;
  undefined1 *puVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong *plVar17;
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  ulonglong local_190;
  undefined **local_188;
  char (*local_180) [8];
  undefined4 local_178;
  ulonglong local_170;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  ulonglong local_150;
  undefined **local_148;
  char (*local_140) [8];
  undefined4 local_138;
  ulonglong local_130;
  undefined **local_128;
  longlong local_120;
  undefined4 local_110;
  undefined **local_108;
  longlong local_100;
  undefined4 local_f0;
  undefined **local_e8;
  longlong local_e0;
  undefined4 local_d0;
  undefined **local_c8;
  longlong local_c0;
  undefined4 local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_70;
  undefined8 local_68;
  longlong *local_60;
  longlong *local_58;
  
  local_68 = 0xfffffffffffffffe;
  if (*(char *)(param_1 + 0x208) != '\0') {
    plVar17 = *(longlong **)(param_1 + 0x1e8);
    *param_2 = (longlong)plVar17;
    if (plVar17 == (longlong *)0x0) {
      return param_2;
    }
    (**(code **)(*plVar17 + 0x28))();
    return param_2;
  }
  if (*param_3 != 1) {
    lVar7 = set_sound_event_callback(param_1,param_3 + 2,1);
    if (param_5 == 0) goto LAB_18025180c;
    if (lVar7 != 0) goto LAB_180251815;
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (char (*) [8])0x0;
    local_138 = 0;
    pacVar8 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    (*pacVar8)[0] = '\0';
    local_140 = pacVar8;
    uVar3 = FUN_18074b310(pacVar8);
    local_130 = CONCAT44(local_130._4_4_,uVar3);
    *pacVar8 = s_Scene___180af4c38;
    local_138 = 7;
    uVar9 = FUN_180723070(&local_148,&local_88,param_5 + 0x7a0);
    local_168 = rglVarString::vftable;
    local_150 = 0;
    local_160 = (char *)0x0;
    local_158 = 0;
    pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x37,0x13);
    *pcVar10 = '\0';
    local_160 = pcVar10;
    uVar3 = FUN_18074b310(pcVar10);
    uVar11 = s___tried_to_allocate_an_invalid_s_180af4cb0._8_8_;
    local_150 = CONCAT44(local_150._4_4_,uVar3);
    *(undefined8 *)pcVar10 = s___tried_to_allocate_an_invalid_s_180af4cb0._0_8_;
    *(undefined8 *)(pcVar10 + 8) = uVar11;
    uVar2 = s___tried_to_allocate_an_invalid_s_180af4cb0._28_4_;
    uVar1 = s___tried_to_allocate_an_invalid_s_180af4cb0._24_4_;
    uVar3 = s___tried_to_allocate_an_invalid_s_180af4cb0._20_4_;
    *(undefined4 *)(pcVar10 + 0x10) = s___tried_to_allocate_an_invalid_s_180af4cb0._16_4_;
    *(undefined4 *)(pcVar10 + 0x14) = uVar3;
    *(undefined4 *)(pcVar10 + 0x18) = uVar1;
    *(undefined4 *)(pcVar10 + 0x1c) = uVar2;
    uVar2 = s___tried_to_allocate_an_invalid_s_180af4cb0._44_4_;
    uVar1 = s___tried_to_allocate_an_invalid_s_180af4cb0._40_4_;
    uVar3 = s___tried_to_allocate_an_invalid_s_180af4cb0._36_4_;
    *(undefined4 *)(pcVar10 + 0x20) = s___tried_to_allocate_an_invalid_s_180af4cb0._32_4_;
    *(undefined4 *)(pcVar10 + 0x24) = uVar3;
    *(undefined4 *)(pcVar10 + 0x28) = uVar1;
    *(undefined4 *)(pcVar10 + 0x2c) = uVar2;
    *(undefined4 *)(pcVar10 + 0x30) = s___tried_to_allocate_an_invalid_s_180af4cb0._48_4_;
    *(undefined2 *)(pcVar10 + 0x34) = s___tried_to_allocate_an_invalid_s_180af4cb0._52_2_;
    pcVar10[0x36] = s___tried_to_allocate_an_invalid_s_180af4cb0[0x36];
    local_158 = 0x36;
    uVar11 = FUN_180723070(uVar9,&local_a8,&local_168);
    lVar7 = FUN_180723070(uVar11,&local_c8,param_3 + 2);
    puVar12 = (undefined1 *)0x0;
    uVar16 = 0;
    uVar6 = *(uint *)(lVar7 + 0x10);
    uVar15 = (ulonglong)uVar6;
    uVar5 = 0;
    if (*(longlong *)(lVar7 + 8) == 0) {
LAB_18025165d:
      uVar16 = uVar5;
      if (uVar6 != 0) {
        memcpy(puVar12,*(void **)(lVar7 + 8),uVar15);
      }
    }
    else if (uVar6 != 0) {
      iVar4 = uVar6 + 1;
      if (iVar4 < 0x10) {
        iVar4 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
      *puVar12 = 0;
      uVar5 = FUN_18074b310(puVar12);
      goto LAB_18025165d;
    }
    if (puVar12 != (undefined1 *)0x0) {
      puVar12[uVar15] = 0;
    }
    if (uVar6 != 0xfffffffe) {
      uVar6 = uVar6 + 3;
      if (puVar12 == (undefined1 *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *puVar12 = 0;
      }
      else {
        if (uVar6 <= uVar16) goto LAB_1802516fc;
        puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar6,0x10,0x13);
      }
      FUN_18074b310(puVar12);
    }
LAB_1802516fc:
    *(undefined2 *)(puVar12 + uVar15) = DAT_180af4ce8;
    puVar12[uVar15 + 2] = DAT_180af4cea;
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
    local_168 = rglVarString::vftable;
    FUN_18074b280(local_160);
    local_160 = (char *)0x0;
    local_150 = local_150 & 0xffffffff00000000;
    local_168 = rglString_base::vftable;
    local_88 = rglVarString::vftable;
    if (local_80 != 0) {
      FUN_18074b280();
    }
    local_80 = 0;
    local_70 = 0;
    local_88 = rglString_base::vftable;
    local_148 = rglVarString::vftable;
    FUN_18074b280(local_140);
    local_140 = (char (*) [8])0x0;
    local_130 = local_130 & 0xffffffff00000000;
    local_148 = rglString_base::vftable;
    puVar14 = &DAT_180a6d643;
    if (puVar12 != (undefined1 *)0x0) {
      puVar14 = puVar12;
    }
    FUN_1807223c0(puVar14);
    if (puVar12 != (undefined1 *)0x0) {
      FUN_18074b280(puVar12);
    }
    goto LAB_18025142c;
  }
  lVar7 = set_sound_event_callback_18024f4c0(param_1,param_3[10]);
  if (param_5 == 0) {
LAB_18025180c:
    if (lVar7 != 0) {
LAB_180251815:
      acquire_event_handle(param_1,param_2);
      uVar3 = 8;
      if (*param_2 != 0) {
        FUN_180489950(*param_2,lVar7,param_4,param_5);
        return param_2;
      }
      plVar13 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xb8,8,3);
      *plVar13 = (longlong)ftlObject::vftable;
      *plVar13 = (longlong)rglReference_counted_object::vftable;
      *(undefined4 *)(plVar13 + 1) = 0;
      *plVar13 = (longlong)rglSound_event::vftable;
      plVar17 = plVar13;
      sound_descriptor_init(plVar13 + 2);
      *(undefined4 *)(plVar13 + 10) = param_4;
      plVar13[0xb] = param_5;
      if (*(int *)(DAT_180d95e50 + 0x9a0) != 0) {
        DAT_180e57b2c = DAT_180e57b2c + 1;
        log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"new rglSound_event(), %d\n",DAT_180e57b2c,
                      uVar3,plVar17);
      }
      *plVar13 = (longlong)rglFMOD_Sound_event::vftable;
      plVar13[0x11] = 0;
      *(undefined4 *)(plVar13 + 0x12) = 0xffffffff;
      local_60 = plVar13 + 0x13;
      plVar13[0x15] = 0;
      plVar13[0x16] = (longlong)_guard_check_icall;
      FUN_180489950(plVar13,lVar7,param_4,param_5);
      local_58 = plVar13;
      (**(code **)(*plVar13 + 0x28))(plVar13);
      (**(code **)(*plVar13 + 0x28))(plVar13);
      plVar17 = (longlong *)*param_2;
      *param_2 = (longlong)plVar13;
      if (plVar17 != (longlong *)0x0) {
        (**(code **)(*plVar17 + 0x38))();
      }
      (**(code **)(*plVar13 + 0x38))(plVar13);
      return param_2;
    }
    goto LAB_18025142c;
  }
  if (lVar7 != 0) goto LAB_180251815;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char (*) [8])0x0;
  local_178 = 0;
  pacVar8 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar8)[0] = '\0';
  local_180 = pacVar8;
  uVar3 = FUN_18074b310(pacVar8);
  local_170 = CONCAT44(local_170._4_4_,uVar3);
  *pacVar8 = s_Scene___180af4c38;
  local_178 = 7;
  uVar9 = FUN_180723070(&local_188,&local_e8,param_5 + 0x7a0);
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char *)0x0;
  local_198 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x37,0x13);
  *pcVar10 = '\0';
  local_1a0 = pcVar10;
  uVar3 = FUN_18074b310(pcVar10);
  uVar11 = s___tried_to_allocate_an_invalid_s_180af4cb0._8_8_;
  local_190 = CONCAT44(local_190._4_4_,uVar3);
  *(undefined8 *)pcVar10 = s___tried_to_allocate_an_invalid_s_180af4cb0._0_8_;
  *(undefined8 *)(pcVar10 + 8) = uVar11;
  uVar2 = s___tried_to_allocate_an_invalid_s_180af4cb0._28_4_;
  uVar1 = s___tried_to_allocate_an_invalid_s_180af4cb0._24_4_;
  uVar3 = s___tried_to_allocate_an_invalid_s_180af4cb0._20_4_;
  *(undefined4 *)(pcVar10 + 0x10) = s___tried_to_allocate_an_invalid_s_180af4cb0._16_4_;
  *(undefined4 *)(pcVar10 + 0x14) = uVar3;
  *(undefined4 *)(pcVar10 + 0x18) = uVar1;
  *(undefined4 *)(pcVar10 + 0x1c) = uVar2;
  uVar2 = s___tried_to_allocate_an_invalid_s_180af4cb0._44_4_;
  uVar1 = s___tried_to_allocate_an_invalid_s_180af4cb0._40_4_;
  uVar3 = s___tried_to_allocate_an_invalid_s_180af4cb0._36_4_;
  *(undefined4 *)(pcVar10 + 0x20) = s___tried_to_allocate_an_invalid_s_180af4cb0._32_4_;
  *(undefined4 *)(pcVar10 + 0x24) = uVar3;
  *(undefined4 *)(pcVar10 + 0x28) = uVar1;
  *(undefined4 *)(pcVar10 + 0x2c) = uVar2;
  *(undefined4 *)(pcVar10 + 0x30) = s___tried_to_allocate_an_invalid_s_180af4cb0._48_4_;
  *(undefined2 *)(pcVar10 + 0x34) = s___tried_to_allocate_an_invalid_s_180af4cb0._52_2_;
  pcVar10[0x36] = s___tried_to_allocate_an_invalid_s_180af4cb0[0x36];
  local_198 = 0x36;
  uVar11 = FUN_180723070(uVar9,&local_108,&local_1a8);
  lVar7 = FUN_180723070(uVar11,&local_128,param_3 + 2);
  puVar12 = (undefined1 *)0x0;
  uVar16 = 0;
  uVar6 = *(uint *)(lVar7 + 0x10);
  uVar15 = (ulonglong)uVar6;
  uVar5 = 0;
  if (*(longlong *)(lVar7 + 8) == 0) {
LAB_1802512a0:
    uVar16 = uVar5;
    if (uVar6 != 0) {
      memcpy(puVar12,*(void **)(lVar7 + 8),uVar15);
    }
  }
  else if (uVar6 != 0) {
    iVar4 = uVar6 + 1;
    if (iVar4 < 0x10) {
      iVar4 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
    *puVar12 = 0;
    uVar5 = FUN_18074b310(puVar12);
    goto LAB_1802512a0;
  }
  if (puVar12 != (undefined1 *)0x0) {
    puVar12[uVar15] = 0;
  }
  if (uVar6 != 0xfffffffe) {
    uVar6 = uVar6 + 3;
    if (puVar12 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *puVar12 = 0;
    }
    else {
      if (uVar6 <= uVar16) goto LAB_18025133f;
      puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar6,0x10,0x13);
    }
    FUN_18074b310(puVar12);
  }
LAB_18025133f:
  *(undefined2 *)(puVar12 + uVar15) = DAT_180af4ce8;
  puVar12[uVar15 + 2] = DAT_180af4cea;
  local_128 = rglVarString::vftable;
  if (local_120 != 0) {
    FUN_18074b280();
  }
  local_120 = 0;
  local_110 = 0;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  if (local_100 != 0) {
    FUN_18074b280();
  }
  local_100 = 0;
  local_f0 = 0;
  local_108 = rglString_base::vftable;
  local_1a8 = rglVarString::vftable;
  FUN_18074b280(local_1a0);
  local_1a0 = (char *)0x0;
  local_190 = local_190 & 0xffffffff00000000;
  local_1a8 = rglString_base::vftable;
  local_e8 = rglVarString::vftable;
  if (local_e0 != 0) {
    FUN_18074b280();
  }
  local_e0 = 0;
  local_d0 = 0;
  local_e8 = rglString_base::vftable;
  local_188 = rglVarString::vftable;
  FUN_18074b280(local_180);
  local_180 = (char (*) [8])0x0;
  local_170 = local_170 & 0xffffffff00000000;
  local_188 = rglString_base::vftable;
  puVar14 = &DAT_180a6d643;
  if (puVar12 != (undefined1 *)0x0) {
    puVar14 = puVar12;
  }
  FUN_1807223c0(puVar14);
  if (puVar12 != (undefined1 *)0x0) {
    FUN_18074b280(puVar12);
  }
LAB_18025142c:
  plVar17 = *(longlong **)(param_1 + 0x1e8);
  *param_2 = (longlong)plVar17;
  if (plVar17 != (longlong *)0x0) {
    (**(code **)(*plVar17 + 0x28))();
  }
  return param_2;
}




// Function: release_sound_event_instance_180251990
// Purpose: derived from primary external callee
// Description: Address 0x180251990. Inferred rename for mod_0029 function.
/* release_sound_event_instance_180251990 @ 0x180251990 */

void release_sound_event_instance_180251990(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  int iVar7;
  
  drain_message_queue_filtered();
  iVar7 = 0;
  iVar3 = _Mtx_lock(param_1 + 0x60);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x3b0);
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  lVar2 = *(longlong *)(param_1 + 0x3b8);
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  *(undefined8 *)(param_1 + 0x3c0) = 0;
  *(undefined4 *)(param_1 + 0x3c8) = 3;
  iVar3 = _Mtx_unlock(param_1 + 0x60);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  uVar6 = lVar2 - (longlong)puVar1 >> 3;
  puVar5 = puVar1;
  if (uVar6 != 0) {
    do {
      uVar4 = fmod_event_instance_release_2(*puVar5);
      format_fmod_error_string(uVar4,&DAT_180a6d643);
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 1;
    } while ((ulonglong)(longlong)iVar7 < uVar6);
  }
  if (puVar1 != (undefined8 *)0x0) {
    FUN_18074b280(puVar1);
  }
  return;
}




// Function: audio_event_index_find_180251ab0
// Purpose: derived from primary external callee
// Description: Address 0x180251ab0. Inferred rename for mod_0029 function.
/* audio_event_index_find_180251ab0 @ 0x180251ab0 */

undefined4 audio_event_index_find_180251ab0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  lVar3 = unclassified_proc_18024be30(*(undefined8 *)(param_1 + 0x1f0));
  if (lVar3 != 0) {
    return *(undefined4 *)(lVar3 + 0x54);
  }
  iVar1 = _Mtx_lock(param_1 + 0x310);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  uVar2 = audio_event_index_find(*(undefined8 *)(param_1 + 0x390),param_2,param_3,param_4,uVar4);
  iVar1 = _Mtx_unlock(param_1 + 0x310);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return uVar2;
}




// Function: audio_parameter_index_find_180251b50
// Purpose: derived from primary external callee
// Description: Address 0x180251b50. Inferred rename for mod_0029 function.
/* audio_parameter_index_find_180251b50 @ 0x180251b50 */

void audio_parameter_index_find_180251b50(longlong param_1)

{
  audio_parameter_index_find(*(undefined8 *)(param_1 + 0x390));
  return;
}




// Function: unload_all_sound_events_180251b60
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180251b60. Inferred rename for mod_0029 function.
/* unload_all_sound_events_180251b60 @ 0x180251b60 */

void unload_all_sound_events_180251b60(longlong param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x208) == '\0') {
    iVar1 = fmod_system_unload_all(*(undefined8 *)(param_1 + 0x360));
    if (iVar1 == 0) {
      *(undefined8 *)(param_1 + 0x378) = *(undefined8 *)(param_1 + 0x370);
      return;
    }
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"system_->unloadAll() failed.\n");
  }
  return;
}




// Function: unclassified_proc_180251bd0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180251bd0. Inferred rename for mod_0029 function.
/* unclassified_proc_180251bd0 @ 0x180251bd0 */

int unclassified_proc_180251bd0(longlong param_1)

{
  return (int)((*(longlong *)(*(longlong *)(param_1 + 0x390) + 0x58) -
               *(longlong *)(*(longlong *)(param_1 + 0x390) + 0x50)) / 0x98) +
         *(int *)(*(longlong *)(param_1 + 0x1f0) + 0x18);
}




// Function: unclassified_proc_180251c10
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180251c10. Inferred rename for mod_0029 function.
/* unclassified_proc_180251c10 @ 0x180251c10 */

longlong unclassified_proc_180251c10(longlong param_1)

{
  return (*(longlong *)(*(longlong *)(param_1 + 0x390) + 0x78) -
         *(longlong *)(*(longlong *)(param_1 + 0x390) + 0x70)) / 0x28;
}




// Function: unclassified_proc_180251c40
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180251c40. Inferred rename for mod_0029 function.
/* unclassified_proc_180251c40 @ 0x180251c40 */

void unclassified_proc_180251c40(longlong *param_1)

{
  (**(code **)(*param_1 + 0x70))();
  return;
}




// Function: start_oneshot_sound_event
// Purpose: manual assignment from distinctive string/callee evidence
// Description: Address 0x180251c70. Inferred rename for mod_0029 function.
/* start_oneshot_sound_event @ 0x180251c70 */

ulonglong start_oneshot_sound_event(longlong param_1,longlong param_2,undefined8 param_3,undefined4 *param_4,
                       undefined8 param_5)

{
  undefined4 uVar1;
  ulonglong in_RAX;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  undefined1 local_res8 [8];
  longlong local_28 [2];
  
  if ((*(char *)(param_1 + 0x208) == '\0') &&
     (in_RAX = DAT_180d95e50, *(int *)(DAT_180d95e50 + 0xb60) == 1)) {
    if ((*(longlong *)(param_1 + 0x18) != 0) && (0 < *(int *)(param_2 + 0x10))) {
      (**(code **)(param_1 + 0x20))(param_2,param_3,param_5,param_1 + 8);
    }
    lVar2 = set_sound_event_callback(param_1,param_2,0);
    if (lVar2 != 0) {
      FUN_180923390(lVar2,local_res8);
      uVar1 = FUN_18091cb80(lVar2,local_28);
      format_fmod_error_string(uVar1,&DAT_180a6d643);
      if (local_28[0] != 0) {
        FUN_18048a5b0(local_28[0],param_3,&DAT_180ae2660);
        FUN_180252380();
        fmod_event_instance_set_pitch_2(local_28[0],*param_4);
        uVar3 = audio_event_start(local_28[0]);
        return uVar3;
      }
    }
    puVar4 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(param_2 + 8);
    }
    uVar3 = log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"Could not start_oneshot_event:%s\n",
                          puVar4);
    return uVar3 & 0xffffffffffffff00;
  }
  return in_RAX & 0xffffffffffffff00;
}




// Function: unclassified_proc_180251dc0
// Purpose: opaque function; uncertainty name per NAMING_GUIDE
// Description: Address 0x180251dc0. Inferred rename for mod_0029 function.
/* unclassified_proc_180251dc0 @ 0x180251dc0 */

void unclassified_proc_180251dc0(longlong *param_1)

{
  (**(code **)(*param_1 + 0x60))();
  return;
}




// Function: fmod_event_instance_set_pitch_2_180251df0
// Purpose: derived from primary external callee
// Description: Address 0x180251df0. Inferred rename for mod_0029 function.
/* fmod_event_instance_set_pitch_2_180251df0 @ 0x180251df0 */

undefined8
fmod_event_instance_set_pitch_2_180251df0(longlong param_1,int param_2,undefined8 param_3,undefined4 *param_4,undefined8 param_5
             )

{
  longlong *plVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *local_res8;
  
  if ((*(char *)(param_1 + 0x208) == '\0') && (*(int *)(DAT_180d95e50 + 0xb60) == 1)) {
    iVar2 = *(int *)(*(longlong *)(param_1 + 0x1f0) + 0x50);
    if (param_2 < iVar2) {
      if ((*(longlong *)(param_1 + 0x18) != 0) && (-1 < param_2)) {
        plVar1 = (longlong *)(param_1 + 0x310);
        local_res8 = plVar1;
        iVar2 = _Mtx_lock(plVar1);
        if (iVar2 != 0) {
          std::_Throw_C_error(iVar2);
        }
        lVar5 = (longlong)param_2 * 0x98 + *(longlong *)(*(longlong *)(param_1 + 0x390) + 0x50);
        if (0 < *(int *)(lVar5 + 0x10)) {
          (**(code **)(param_1 + 0x20))(lVar5,param_3,param_5);
        }
        iVar2 = _Mtx_unlock(plVar1);
        if (iVar2 != 0) {
          std::_Throw_C_error(iVar2);
        }
      }
      uVar4 = set_sound_event_callback_18024f4c0(param_1,param_2,0);
      uVar3 = FUN_18091cb80(uVar4,&local_res8);
      format_fmod_error_string(uVar3,&DAT_180a6d643);
      plVar1 = local_res8;
      FUN_18048a5b0(local_res8,param_3,&DAT_180ae2660);
      FUN_180252380();
      fmod_event_instance_set_pitch_2(plVar1,*param_4);
      uVar4 = audio_event_start(plVar1);
    }
    else {
      create_random_ambient_bed_event(param_1,&local_res8,
                    (longlong)(param_2 - iVar2) * 0x60 +
                    *(longlong *)(*(longlong *)(param_1 + 0x1f0) + 0x30),param_4,0xfffffffffffffffe)
      ;
      (**(code **)(*local_res8 + 0xb0))(local_res8,param_3);
      (**(code **)(*local_res8 + 0x158))(local_res8,param_5);
      (**(code **)(*local_res8 + 0x68))();
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}




// Function: get_sound_event_min_max_distance
// Purpose: derived from primary external callee
// Description: Address 0x180251fa0. Inferred rename for mod_0029 function.
/* get_sound_event_min_max_distance @ 0x180251fa0 */

undefined4 get_sound_event_min_max_distance(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined4 local_res18 [2];
  undefined1 local_res20 [8];
  
  lVar1 = set_sound_event_callback(param_1,param_2,0);
  if (lVar1 != 0) {
    fmod_event_description_get_min_max_distance(lVar1,local_res20,local_res18);
    return local_res18[0];
  }
  return 0;
}




// Function: get_sound_event_min_max_distance_180251fe0
// Purpose: derived from primary external callee
// Description: Address 0x180251fe0. Inferred rename for mod_0029 function.
/* get_sound_event_min_max_distance_180251fe0 @ 0x180251fe0 */

undefined4 get_sound_event_min_max_distance_180251fe0(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined4 local_res18 [2];
  undefined1 local_res20 [8];
  
  lVar1 = set_sound_event_callback_18024f4c0(param_1,param_2,0);
  if (lVar1 != 0) {
    fmod_event_description_get_min_max_distance(lVar1,local_res20,local_res18);
    return local_res18[0];
  }
  return 0;
}



