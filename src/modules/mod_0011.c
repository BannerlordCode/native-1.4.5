/*
 * Module: mod_0011
 * Purpose: Flora XML serialization, meta-mesh resource loading, GPU mesh buffer
 *          accounting, and render-pass setup helpers for shadows, lighting,
 *          and tiled lighting buffers.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Bridges vegetation/flora persistence with the low-level rendering
 *          subsystem.
 *
 * Notes: Heavy interaction with D3D11 immediate/unordered-access buffers
 *        via gpu_device_* helpers and per-frame constant buffer updates.
 */

#include "../TaleWorlds.Native.h"

// Function: flora_save_kinds_xml
// Purpose: Save/persist flora kinds xml.
// Description: Performs the `flora_save_kinds_xml` operation. Decompiled signature: `void flora_save_kinds_xml(void)`.
/* flora_save_kinds_xml @ 0x1800cfc20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void flora_save_kinds_xml(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 *puVar13;
  undefined8 ****ppppuVar14;
  undefined ***pppuVar15;
  undefined ***pppuVar16;
  undefined8 *****pppppuVar17;
  undefined **ppuVar18;
  uint uVar19;
  undefined1 *puVar20;
  char *pcVar21;
  char *pcVar22;
  byte *pbVar23;
  char *pcVar24;
  int iVar25;
  longlong lVar26;
  undefined8 *****pppppuVar27;
  undefined8 *****pppppuVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  char *pcVar31;
  char *pcVar32;
  undefined8 *****pppppuVar33;
  bool bVar34;
  undefined1 auStack_31c8 [32];
  undefined ***local_31a8;
  undefined **local_31a0;
  byte *local_3198;
  int local_3190;
  ulonglong local_3188;
  undefined8 ****local_3180;
  undefined8 ****local_3178;
  undefined8 ****local_3170;
  undefined8 local_3168;
  longlong local_3160;
  undefined4 local_3158;
  undefined **local_3150;
  char *local_3148;
  undefined4 local_3140;
  ulonglong local_3138;
  undefined **local_3128;
  undefined1 *local_3120;
  undefined4 local_3110;
  longlong local_3108 [3];
  undefined4 local_30f0;
  undefined8 local_30e8;
  undefined ***local_30e0;
  undefined ***local_30d8;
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
  
  puVar6 = DAT_180d91df8;
  local_30 = 0x1800cfc3c;
  local_30e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_31c8;
  pcVar32 = (char *)0x0;
  local_3158 = 3;
  local_3180 = &local_3180;
  local_3178 = &local_3180;
  local_3170 = (undefined8 *****)0x0;
  local_3168 = 0;
  local_3160 = 0;
  lVar26 = *DAT_180d91cf0;
  local_31a8 = &local_31a0;
  uVar10 = FUN_180722e70(&local_31a0);
  iVar8 = module_map_find_index(lVar26,uVar10);
  if ((iVar8 < 0) ||
     (lVar26 = *(longlong *)(*DAT_180d91cf0 + 0x888),
     (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar26 >> 5) <= (ulonglong)(longlong)iVar8)
     ) {
    lVar26 = FUN_180724280();
  }
  else {
    lVar26 = (longlong)iVar8 * 0x20 + lVar26;
  }
  local_30c8 = 0;
  uStack_30c0 = 0;
  local_30a8 = 0;
  local_30a0 = 0;
  local_3098 = (char *)0x0;
  local_3088 = 0;
  local_3068 = local_3050;
  local_3060 = local_3050;
  local_3058 = &local_50;
  local_50 = &LAB_18005e2c0;
  local_48 = pool_allocator_free;
  local_3108[0] = 0;
  local_3108[1] = 0;
  local_3108[2] = 0;
  local_30f0 = 10;
  local_3150 = rglVarString::vftable;
  local_3138 = 0;
  local_3148 = (char *)0x0;
  local_3140 = 0;
  pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
  *pcVar11 = '\0';
  local_3148 = pcVar11;
  uVar9 = FUN_18074b310(pcVar11);
  uVar5 = s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_;
  uVar4 = s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_;
  uVar3 = s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_;
  local_3138 = CONCAT44(local_3138._4_4_,uVar9);
  *(undefined4 *)pcVar11 = s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar3;
  *(undefined4 *)(pcVar11 + 8) = uVar4;
  *(undefined4 *)(pcVar11 + 0xc) = uVar5;
  *(undefined8 *)(pcVar11 + 0x10) = s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_;
  *(undefined2 *)(pcVar11 + 0x18) = s_ModuleData_flora_kinds_xml_180ae5ed8._24_2_;
  pcVar11[0x1a] = s_ModuleData_flora_kinds_xml_180ae5ed8[0x1a];
  local_3140 = 0x1a;
  FUN_1807231a0(lVar26,&local_3128,pcVar11);
  cVar7 = FUN_18071fdd0(&local_3128);
  if (cVar7 != '\0') {
    puVar20 = &DAT_180a6d643;
    if (local_3120 != (undefined1 *)0x0) {
      puVar20 = local_3120;
    }
    load_and_parse_xml_file(puVar20,&local_30c8,local_3108);
    pcVar31 = "flora_kinds";
    do {
      pcVar24 = pcVar31;
      pcVar31 = pcVar24 + 1;
    } while (*pcVar31 != '\0');
    for (pcVar31 = local_3098; pcVar22 = pcVar32, pcVar31 != (char *)0x0;
        pcVar31 = *(char **)(pcVar31 + 0x58)) {
      pcVar21 = *(char **)pcVar31;
      if (pcVar21 == (char *)0x0) {
        pcVar21 = &DAT_180e57a6c;
        pcVar12 = pcVar32;
      }
      else {
        pcVar12 = *(char **)(pcVar31 + 0x10);
      }
      if (pcVar12 == pcVar24 + -0x180ae5f57) {
        pcVar12 = pcVar12 + (longlong)pcVar21;
        pcVar22 = pcVar31;
        if (pcVar12 <= pcVar21) break;
        lVar26 = (longlong)"flora_kinds" - (longlong)pcVar21;
        while (*pcVar21 == pcVar21[lVar26]) {
          pcVar21 = pcVar21 + 1;
          if (pcVar12 <= pcVar21) goto LAB_1800cfee6;
        }
      }
    }
LAB_1800cfee6:
    pcVar31 = "flora_kind";
    do {
      pcVar24 = pcVar31;
      pcVar31 = pcVar24 + 1;
    } while (*pcVar31 != '\0');
    for (pcVar31 = *(char **)(pcVar22 + 0x30); pcVar31 != (char *)0x0;
        pcVar31 = *(char **)(pcVar31 + 0x58)) {
      pcVar22 = *(char **)pcVar31;
      if (pcVar22 == (char *)0x0) {
        pcVar22 = &DAT_180e57a6c;
        pcVar21 = pcVar32;
      }
      else {
        pcVar21 = *(char **)(pcVar31 + 0x10);
      }
      if (pcVar21 == pcVar24 + -0x180ae5f47) {
        pcVar21 = pcVar21 + (longlong)pcVar22;
        if (pcVar21 <= pcVar22) goto LAB_1800cff70;
        lVar26 = (longlong)"flora_kind" - (longlong)pcVar22;
        while (*pcVar22 == pcVar22[lVar26]) {
          pcVar22 = pcVar22 + 1;
          if (pcVar21 <= pcVar22) goto LAB_1800cff70;
        }
      }
    }
  }
LAB_1800d0496:
  local_3128 = rglVarString::vftable;
  if (local_3120 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_3120 = (undefined1 *)0x0;
  local_3110 = 0;
  local_3128 = rglString_base::vftable;
  local_3150 = rglVarString::vftable;
  FUN_18074b280(pcVar11);
  local_3148 = (char *)0x0;
  local_3138 = local_3138 & 0xffffffff00000000;
  local_3150 = rglString_base::vftable;
  if (local_3108[0] != 0) {
    FUN_18074b280();
  }
  memory_pool_clear(&local_3068);
  tree_nodes_recursive_free(&local_3180,local_3170);
  return;
LAB_1800cff70:
  local_31a0 = rglVarString::vftable;
  local_3188 = 0;
  local_3198 = (byte *)0x0;
  local_3190 = 0;
  pcVar32 = "name";
  do {
    pcVar11 = pcVar32;
    pcVar32 = pcVar11 + 1;
  } while (*pcVar32 != '\0');
  for (puVar13 = *(undefined8 **)(pcVar31 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar32 = (char *)*puVar13;
    if (pcVar32 == (char *)0x0) {
      pcVar32 = &DAT_180e57a6c;
      pcVar24 = (char *)0x0;
    }
    else {
      pcVar24 = (char *)puVar13[2];
    }
    if (pcVar24 == pcVar11 + -0x180ae5f8f) {
      pcVar24 = pcVar24 + (longlong)pcVar32;
      if (pcVar24 <= pcVar32) {
LAB_1800cfff7:
        puVar20 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar20 = (undefined1 *)puVar13[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_31a0,puVar20);
        if ((int)DAT_180d91cf0[4] == 1) {
          puVar13 = puVar6;
          puVar29 = (undefined8 *)puVar6[2];
          if ((undefined8 *)puVar6[2] != (undefined8 *)0x0) goto LAB_1800d0040;
          goto LAB_1800d00dc;
        }
        bVar34 = false;
        goto LAB_1800d00eb;
      }
      lVar26 = (longlong)&DAT_180ae5f90 - (longlong)pcVar32;
      while (*pcVar32 == pcVar32[lVar26]) {
        pcVar32 = pcVar32 + 1;
        if (pcVar24 <= pcVar32) goto LAB_1800cfff7;
      }
    }
  }
  goto LAB_1800d03ac;
LAB_1800d0040:
  do {
    if (local_3190 == 0) {
      bVar34 = false;
      puVar30 = (undefined8 *)puVar29[1];
    }
    else {
      if (*(int *)(puVar29 + 6) == 0) {
        bVar34 = true;
      }
      else {
        pbVar23 = local_3198;
        do {
          uVar19 = (uint)pbVar23[puVar29[5] - (longlong)local_3198];
          iVar25 = *pbVar23 - uVar19;
          if (*pbVar23 != uVar19) break;
          pbVar23 = pbVar23 + 1;
        } while (uVar19 != 0);
        bVar34 = 0 < iVar25;
        if (iVar25 < 1) {
          puVar30 = (undefined8 *)puVar29[1];
          goto LAB_1800d009b;
        }
      }
      puVar30 = (undefined8 *)*puVar29;
    }
LAB_1800d009b:
    if (bVar34) {
      puVar29 = puVar13;
    }
    puVar13 = puVar29;
    puVar29 = puVar30;
  } while (puVar30 != (undefined8 *)0x0);
  if (puVar13 == puVar6) {
LAB_1800d00dc:
    puVar13 = puVar6;
  }
  else if (*(int *)(puVar13 + 6) != 0) {
    if (local_3190 != 0) {
      pbVar23 = (byte *)puVar13[5];
      lVar26 = -(longlong)pbVar23;
      do {
        bVar1 = *pbVar23;
        uVar19 = (uint)pbVar23[(longlong)(local_3198 + lVar26)];
        if (bVar1 != uVar19) break;
        pbVar23 = pbVar23 + 1;
      } while (uVar19 != 0);
      if ((int)(bVar1 - uVar19) < 1) goto LAB_1800d00df;
    }
    goto LAB_1800d00dc;
  }
LAB_1800d00df:
  bVar34 = puVar13 == puVar6;
LAB_1800d00eb:
  pppppuVar27 = (undefined8 *****)local_3170;
  pppppuVar17 = &local_3180;
  if ((undefined8 *****)local_3170 != (undefined8 *****)0x0) {
    do {
      if (local_3190 == 0) {
        bVar2 = false;
        pppppuVar28 = (undefined8 *****)pppppuVar27[1];
      }
      else {
        if (*(int *)(pppppuVar27 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar23 = local_3198;
          do {
            uVar19 = (uint)pbVar23[(longlong)pppppuVar27[5] - (longlong)local_3198];
            iVar25 = *pbVar23 - uVar19;
            if (*pbVar23 != uVar19) break;
            pbVar23 = pbVar23 + 1;
          } while (uVar19 != 0);
          bVar2 = 0 < iVar25;
          if (iVar25 < 1) {
            pppppuVar28 = (undefined8 *****)pppppuVar27[1];
            goto LAB_1800d0147;
          }
        }
        pppppuVar28 = (undefined8 *****)*pppppuVar27;
      }
LAB_1800d0147:
      pppppuVar33 = pppppuVar27;
      if (bVar2) {
        pppppuVar33 = pppppuVar17;
      }
      pppppuVar27 = pppppuVar28;
      pppppuVar17 = pppppuVar33;
    } while (pppppuVar28 != (undefined8 *****)0x0);
    if (pppppuVar33 != &local_3180) {
      if (*(int *)(pppppuVar33 + 6) == 0) goto LAB_1800d03ac;
      if (local_3190 != 0) {
        ppppuVar14 = pppppuVar33[5];
        lVar26 = (longlong)local_3198 - (longlong)ppppuVar14;
        do {
          bVar1 = *(byte *)ppppuVar14;
          uVar19 = (uint)*(byte *)((longlong)ppppuVar14 + lVar26);
          if (bVar1 != uVar19) break;
          ppppuVar14 = (undefined8 ****)((longlong)ppppuVar14 + 1);
        } while (uVar19 != 0);
        if ((int)(bVar1 - uVar19) < 1) goto LAB_1800d03ac;
      }
    }
  }
  if (bVar34) goto LAB_1800d03ac;
  pppuVar15 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  *pppuVar15 = rglXMLObject::vftable;
  *pppuVar15 = rglFlora_kind::vftable;
  local_30e0 = pppuVar15 + 1;
  *local_30e0 = rglString_base::vftable;
  pppuVar15[2] = (undefined **)0x0;
  *(undefined4 *)(pppuVar15 + 3) = 0;
  *local_30e0 = rglConstString<64>::vftable;
  pppuVar15[2] = (undefined **)(pppuVar15 + 4);
  *(undefined4 *)(pppuVar15 + 3) = 0;
  *(undefined1 *)(pppuVar15 + 4) = 0;
  pppuVar15[0xe] = (undefined **)0x0;
  pppuVar15[0xf] = (undefined **)0x0;
  pppuVar15[0x10] = (undefined **)0x0;
  pppuVar15[0x11] = (undefined **)0x0;
  *(undefined8 *)((longlong)pppuVar15 + 100) = 0x42480000;
  *(undefined4 *)(pppuVar15 + 0xc) = 0;
  local_31a8 = pppuVar15;
  (*(code *)(*pppuVar15)[1])(pppuVar15,pcVar31);
  *(int *)(pppuVar15 + 0xd) = iVar8;
  local_31a8 = pppuVar15;
  vector_push_back(DAT_180d91df8 + 0x19,&local_31a8);
  pppuVar16 = (undefined ***)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_3158);
  pppuVar15 = pppuVar16 + 4;
  FUN_180722e70(pppuVar15,&local_31a0);
  bVar34 = true;
  pppppuVar27 = &local_3180;
  pppppuVar17 = (undefined8 *****)local_3170;
  while (pppppuVar17 != (undefined8 *****)0x0) {
    pppppuVar27 = pppppuVar17;
    if (*(int *)(pppppuVar17 + 6) == 0) {
      bVar34 = false;
LAB_1800d02a0:
      pppppuVar17 = (undefined8 *****)*pppppuVar17;
    }
    else {
      if (*(int *)(pppuVar16 + 6) == 0) {
        bVar34 = true;
      }
      else {
        ppppuVar14 = pppppuVar17[5];
        lVar26 = (longlong)pppuVar16[5] - (longlong)ppppuVar14;
        do {
          bVar1 = *(byte *)ppppuVar14;
          uVar19 = (uint)*(byte *)((longlong)ppppuVar14 + lVar26);
          if (bVar1 != uVar19) break;
          ppppuVar14 = (undefined8 ****)((longlong)ppppuVar14 + 1);
        } while (uVar19 != 0);
        bVar34 = 0 < (int)(bVar1 - uVar19);
      }
      if (!bVar34) goto LAB_1800d02a0;
      pppppuVar17 = (undefined8 *****)pppppuVar17[1];
    }
  }
  pppppuVar17 = pppppuVar27;
  local_31a8 = pppuVar16;
  if (bVar34) {
    if (pppppuVar27 != (undefined8 *****)local_3178) {
      pppppuVar17 = (undefined8 *****)FUN_180772390(pppppuVar27);
      goto LAB_1800d02c1;
    }
  }
  else {
LAB_1800d02c1:
    if (*(int *)(pppuVar16 + 6) == 0) {
LAB_1800d03de:
      *pppuVar15 = rglVarString::vftable;
      local_30d8 = pppuVar15;
      if (pppuVar16[5] != (undefined **)0x0) {
        FUN_18074b280();
      }
      pppuVar16[5] = (undefined **)0x0;
      *(undefined4 *)(pppuVar16 + 7) = 0;
      *pppuVar15 = rglString_base::vftable;
      FUN_18074b280(pppuVar16);
      goto LAB_1800d03ac;
    }
    if (*(int *)(pppppuVar17 + 6) != 0) {
      ppuVar18 = pppuVar16[5];
      lVar26 = (longlong)pppppuVar17[5] - (longlong)ppuVar18;
      do {
        bVar1 = *(byte *)ppuVar18;
        uVar19 = (uint)*(byte *)((longlong)ppuVar18 + lVar26);
        if (bVar1 != uVar19) break;
        ppuVar18 = (undefined **)((longlong)ppuVar18 + 1);
      } while (uVar19 != 0);
      if ((int)(bVar1 - uVar19) < 1) goto LAB_1800d03de;
    }
  }
  if (pppppuVar27 == &local_3180) {
LAB_1800d037d:
    uVar10 = 0;
  }
  else {
    if (*(int *)(pppppuVar27 + 6) != 0) {
      if (*(int *)(pppuVar16 + 6) != 0) {
        ppppuVar14 = pppppuVar27[5];
        lVar26 = (longlong)pppuVar16[5] - (longlong)ppppuVar14;
        do {
          bVar1 = *(byte *)ppppuVar14;
          uVar19 = (uint)*(byte *)((longlong)ppppuVar14 + lVar26);
          if (bVar1 != uVar19) break;
          ppppuVar14 = (undefined8 ****)((longlong)ppppuVar14 + 1);
        } while (uVar19 != 0);
        if ((int)(bVar1 - uVar19) < 1) goto LAB_1800d0337;
      }
      goto LAB_1800d037d;
    }
LAB_1800d0337:
    uVar10 = 1;
  }
  FUN_1807727b0(pppuVar16,pppppuVar27,&local_3180,uVar10);
  local_3160 = local_3160 + 1;
LAB_1800d03ac:
  pcVar32 = "flora_kind";
  do {
    pcVar11 = pcVar32;
    pcVar32 = pcVar11 + 1;
  } while (*pcVar32 != '\0');
  for (pcVar32 = *(char **)(pcVar31 + 0x58); pcVar31 = (char *)0x0, pcVar32 != (char *)0x0;
      pcVar32 = *(char **)(pcVar32 + 0x58)) {
    pcVar24 = *(char **)pcVar32;
    if (pcVar24 == (char *)0x0) {
      pcVar24 = &DAT_180e57a6c;
      pcVar22 = (char *)0x0;
    }
    else {
      pcVar22 = *(char **)(pcVar32 + 0x10);
    }
    if (pcVar22 == pcVar11 + -0x180ae5f47) {
      pcVar22 = pcVar22 + (longlong)pcVar24;
      pcVar31 = pcVar32;
      if (pcVar22 <= pcVar24) break;
      lVar26 = (longlong)"flora_kind" - (longlong)pcVar24;
      while (*pcVar24 == pcVar24[lVar26]) {
        pcVar24 = pcVar24 + 1;
        if (pcVar22 <= pcVar24) goto LAB_1800d0459;
      }
    }
  }
LAB_1800d0459:
  local_31a0 = rglVarString::vftable;
  if (local_3198 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_3198 = (byte *)0x0;
  local_3188 = local_3188 & 0xffffffff00000000;
  local_31a0 = rglString_base::vftable;
  pcVar11 = local_3148;
  if (pcVar31 == (char *)0x0) goto LAB_1800d0496;
  goto LAB_1800cff70;
}




// Function: flora_find_kind_warn
// Purpose: Find/locate flora kind warn.
// Description: Performs the `flora_find_kind_warn` operation. Decompiled signature: `int flora_find_kind_warn(undefined8 param_1,longlong param_2)`.
/* flora_find_kind_warn @ 0x1800d0530 */

int flora_find_kind_warn(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = 0;
  lVar7 = *(longlong *)(DAT_180d91df8 + 200);
  iVar6 = (int)(*(longlong *)(DAT_180d91df8 + 0xd0) - lVar7 >> 3);
  if (0 < iVar6) {
    do {
      if (iVar9 < 0) {
        lVar7 = *(longlong *)(DAT_180d91df8 + 200);
        iVar2 = 0;
      }
      else {
        lVar8 = *(longlong *)(DAT_180d91df8 + 0xd0) - lVar7 >> 3;
        iVar2 = (int)lVar8 + -1;
        if (iVar9 != lVar8) {
          iVar2 = iVar9;
        }
      }
      lVar8 = *(longlong *)(lVar7 + (longlong)iVar2 * 8);
      iVar2 = *(int *)(lVar8 + 0x18);
      if ((iVar2 == *(int *)(param_2 + 0x10)) && (iVar2 != 0)) {
        pbVar3 = *(byte **)(lVar8 + 0x10);
        lVar8 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
        do {
          pbVar1 = pbVar3 + lVar8;
          iVar4 = (uint)*pbVar3 - (uint)*pbVar1;
          if (iVar4 != 0) break;
          pbVar3 = pbVar3 + 1;
        } while (*pbVar1 != 0);
LAB_1800d05d3:
        if (iVar4 == 0) {
          return iVar9;
        }
      }
      else {
        iVar4 = *(int *)(param_2 + 0x10);
        if (iVar2 == 0) goto LAB_1800d05d3;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar6);
  }
  puVar5 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180722320("Could not find flora kind by name: %s",puVar5);
  return -1;
}




// Function: basic_fstream_constructor
// Purpose: Construct/initialize a new `basic_fstream` instance.
// Description: Performs the `basic_fstream_constructor` operation. Decompiled signature: `basic_iostream<char,std::char_traits<char>_> *`.
/* basic_fstream_constructor @ 0x1800d0630 */

basic_iostream<char,std::char_traits<char>_> *
basic_fstream_constructor(basic_iostream<char,std::char_traits<char>_> *param_1)

{
  *(undefined **)param_1 = &DAT_180ae5f98;
  *(undefined **)(param_1 + 0x10) = &DAT_180ae3a80;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + 0xb8));
  std::basic_iostream<char,std::char_traits<char>_>::basic_iostream<char,std::char_traits<char>_>
            (param_1,(basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 0x18));
  *(undefined ***)(param_1 + *(int *)(*(longlong *)param_1 + 4)) =
       std::basic_fstream<char,std::char_traits<char>_>::vftable;
  *(int *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + -4) =
       *(int *)(*(longlong *)param_1 + 4) + -0xb8;
  basic_filebuf_ctor(param_1 + 0x18);
  return param_1;
}




// Function: basic_fstream_scalar_destructor
// Purpose: Destroy/release a `basic_fstream_scalar` instance.
// Description: Performs the `basic_fstream_scalar_destructor` operation. Decompiled signature: `void * basic_fstream_scalar_destructor(longlong param_1,ulonglong param_2)`.
/* basic_fstream_scalar_destructor @ 0x1800d06d0 */

void * basic_fstream_scalar_destructor(longlong param_1,ulonglong param_2)

{
  void *_Memory;
  
  _Memory = (void *)(param_1 + -0xb8);
  basic_fstream_destructor(_Memory);
  if ((param_2 & 1) != 0) {
    free(_Memory);
  }
  return _Memory;
}




// Function: basic_filebuf_open
// Purpose: Implements `basic_filebuf_open` as named in the decompiled source.
// Description: Performs the `basic_filebuf_open` operation. Decompiled signature: `basic_streambuf<char,std::char_traits<char>_> *`.
/* basic_filebuf_open @ 0x1800d0710 */

basic_streambuf<char,std::char_traits<char>_> *
basic_filebuf_open(basic_streambuf<char,std::char_traits<char>_> *param_1,char *param_2,int param_3)

{
  bool bVar1;
  _iobuf *p_Var2;
  undefined8 uVar3;
  codecvt_base *this;
  undefined8 *puVar4;
  longlong *local_18;
  
  if (*(longlong *)(param_1 + 0x80) == 0) {
    p_Var2 = std::_Fiopen(param_2,param_3,0x40);
    if (p_Var2 != (_iobuf *)0x0) {
      basic_filebuf_attach_file(param_1,p_Var2,1);
      uVar3 = std::basic_streambuf<char,std::char_traits<char>_>::getloc(param_1);
      this = (codecvt_base *)use_facet_codecvt(uVar3);
      bVar1 = std::codecvt_base::always_noconv(this);
      if (bVar1) {
        *(undefined8 *)(param_1 + 0x68) = 0;
      }
      else {
        *(codecvt_base **)(param_1 + 0x68) = this;
        std::basic_streambuf<char,std::char_traits<char>_>::_Init(param_1);
      }
      if (local_18 != (longlong *)0x0) {
        puVar4 = (undefined8 *)(**(code **)(*local_18 + 0x10))();
        if (puVar4 != (undefined8 *)0x0) {
          (**(code **)*puVar4)(puVar4,1);
        }
      }
      return param_1;
    }
  }
  return (basic_streambuf<char,std::char_traits<char>_> *)0x0;
}




// Function: basic_fstream_vector_deleting_destructor
// Purpose: Destroy and deallocate a `basic_fstream_vector` instance.
// Description: Performs the `basic_fstream_vector_deleting_destructor` operation. Decompiled signature: `void basic_fstream_vector_deleting_destructor(longlong param_1)`.
/* basic_fstream_vector_deleting_destructor @ 0x1800d07e4 */

void basic_fstream_vector_deleting_destructor(longlong param_1)

{
  basic_fstream_scalar_destructor(param_1 - *(int *)(param_1 + -4));
  return;
}




// Function: load_meta_mesh_resource
// Purpose: Load meta mesh resource.
// Description: Performs the `load_meta_mesh_resource` operation. Decompiled signature: `undefined8 *`.
/* load_meta_mesh_resource @ 0x1800d07f0 */

undefined8 *
load_meta_mesh_resource(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined1 param_4)

{
  longlong lVar1;
  
  lVar1 = resource_find_meta_mesh_warn(DAT_180d91db8,param_3,param_4,param_4,0,0xfffffffffffffffe);
  if (lVar1 == 0) {
    *param_2 = 0;
  }
  else {
    FUN_1802b6220(lVar1,param_2);
  }
  return param_2;
}




// Function: zero_init_small_struct
// Purpose: Initialize zero small struct.
// Description: Performs the `zero_init_small_struct` operation. Decompiled signature: `void zero_init_small_struct(undefined1 *param_1)`.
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




// Function: gpu_device_count_mesh_buffer_bytes
// Purpose: Count gpu device mesh buffer bytes.
// Description: Performs the `gpu_device_count_mesh_buffer_bytes` operation. Decompiled signature: `longlong gpu_device_count_mesh_buffer_bytes(longlong param_1)`.
/* gpu_device_count_mesh_buffer_bytes @ 0x1800d0870 */

longlong gpu_device_count_mesh_buffer_bytes(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong *plVar17;
  
  lVar16 = 2;
  plVar17 = (longlong *)(param_1 + 0x1a70);
  lVar6 = 2;
  lVar2 = 0;
  do {
    iVar5 = 0;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 0x80);
    plVar17 = plVar17 + 0x91;
    lVar2 = lVar2 + (ulonglong)(uint)(iVar5 << 0xe) * 0x40;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  lVar6 = 0;
  plVar17 = (longlong *)(param_1 + 0x23d0);
  lVar7 = 2;
  do {
    iVar5 = 0;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 0x40);
    plVar17 = plVar17 + 0x49;
    lVar6 = lVar6 + (ulonglong)(uint)(iVar5 << 0xc) * 0xa0;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  lVar8 = 2;
  lVar7 = 0;
  plVar17 = (longlong *)(param_1 + 0x2868);
  do {
    iVar5 = 0;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 0x40);
    plVar17 = plVar17 + 0x49;
    lVar7 = lVar7 + (ulonglong)(uint)(iVar5 << 0xc) * 0x130;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  plVar17 = (longlong *)(param_1 + 0x46a8);
  lVar8 = 0;
  lVar9 = 2;
  do {
    iVar5 = 0;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 0x800);
    plVar17 = plVar17 + 0x901;
    lVar8 = lVar8 + (ulonglong)(uint)(iVar5 << 9) * 0x340;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  plVar17 = (longlong *)(param_1 + 0xd6c0);
  lVar9 = 0;
  lVar10 = 2;
  do {
    iVar5 = 0;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 0x100);
    plVar17 = plVar17 + 0x121;
    lVar9 = lVar9 + (ulonglong)(uint)(iVar5 << 9) * 0x60;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  plVar17 = (longlong *)(param_1 + 0xe8d8);
  lVar10 = 0;
  lVar11 = 2;
  do {
    iVar5 = 0;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 8);
    plVar17 = plVar17 + 10;
    lVar10 = lVar10 + (ulonglong)(uint)(iVar5 << 9) * 0x300;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  plVar17 = (longlong *)(param_1 + 0xe980);
  lVar11 = 0;
  lVar12 = 2;
  do {
    iVar5 = 0;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 0x80);
    plVar17 = plVar17 + 0x91;
    lVar11 = lVar11 + (ulonglong)(uint)(iVar5 << 9) * 0x350;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  plVar17 = (longlong *)(param_1 + 0xf298);
  lVar12 = 0;
  lVar13 = 2;
  do {
    iVar5 = 0;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 8);
    plVar17 = plVar17 + 10;
    lVar12 = lVar12 + (ulonglong)(uint)(iVar5 << 9) * 0x240;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  plVar17 = (longlong *)(param_1 + 0xf340);
  lVar13 = 0;
  lVar14 = 2;
  do {
    iVar5 = 0;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 0x10);
    plVar17 = plVar17 + 0x13;
    lVar13 = lVar13 + (ulonglong)(uint)(iVar5 << 9) * 0x108;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  plVar17 = (longlong *)(param_1 + 0xf478);
  lVar14 = 0;
  lVar15 = 2;
  do {
    iVar5 = 0;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 0x40);
    plVar17 = plVar17 + 0x49;
    lVar14 = lVar14 + (ulonglong)(uint)(iVar5 << 0xc) * 0x180;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  lVar14 = lVar6 + lVar2 + lVar7 + lVar8 + lVar9 + lVar10 + lVar11 + lVar12 + lVar13 + lVar14;
  plVar17 = (longlong *)(param_1 + 0x3d90);
  do {
    iVar5 = 0;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 0x80);
    iVar4 = 0;
    lVar14 = lVar14 + (ulonglong)(uint)(iVar5 << 4) * 0x18330;
    uVar3 = 0;
    plVar1 = plVar17;
    do {
      if (*plVar1 == 0) break;
      iVar4 = iVar4 + 1;
      uVar3 = uVar3 + 1;
      plVar1 = plVar1 + 1;
    } while (uVar3 < 0x80);
    lVar2 = (longlong)iVar4;
    plVar1 = plVar17;
    if (0 < iVar4) {
      do {
        lVar6 = 0;
        lVar7 = 0x10;
        do {
          lVar8 = FUN_1802828d0(*plVar1 + lVar6);
          lVar14 = lVar14 + lVar8;
          lVar6 = lVar6 + 0x18330;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
        lVar2 = lVar2 + -1;
        plVar1 = plVar1 + 1;
      } while (lVar2 != 0);
    }
    plVar17 = plVar17 + 0x91;
    lVar16 = lVar16 + -1;
    if (lVar16 == 0) {
      return lVar14;
    }
  } while( true );
}




// Function: gpu_device_count_mesh_buffer_bytes_fast
// Purpose: Count gpu device mesh buffer bytes fast.
// Description: Performs the `gpu_device_count_mesh_buffer_bytes_fast` operation. Decompiled signature: `longlong gpu_device_count_mesh_buffer_bytes_fast(longlong param_1)`.
/* gpu_device_count_mesh_buffer_bytes_fast @ 0x1800d0cb0 */

longlong gpu_device_count_mesh_buffer_bytes_fast(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  
  lVar2 = 2;
  puVar3 = (uint *)(param_1 + 0x1a68);
  lVar15 = 2;
  lVar6 = 0;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 0x122;
    lVar6 = lVar6 + (ulonglong)uVar1 * 0x40;
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  lVar15 = 0;
  puVar3 = (uint *)(param_1 + 0x23c8);
  lVar16 = 2;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 0x92;
    lVar15 = lVar15 + (ulonglong)uVar1 * 0xa0;
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  lVar16 = 0;
  lVar7 = 2;
  puVar3 = (uint *)(param_1 + 0x2860);
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 0x92;
    lVar16 = lVar16 + (ulonglong)uVar1 * 0x130;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar3 = (uint *)(param_1 + 0x46a0);
  lVar7 = 0;
  lVar8 = 2;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 0x1202;
    lVar7 = lVar7 + (ulonglong)uVar1 * 0x340;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  puVar3 = (uint *)(param_1 + 0xd6b8);
  lVar8 = 0;
  lVar9 = 2;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 0x242;
    lVar8 = lVar8 + (ulonglong)uVar1 * 0x60;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  puVar3 = (uint *)(param_1 + 0xe8d0);
  lVar9 = 0;
  lVar10 = 2;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 0x14;
    lVar9 = lVar9 + (ulonglong)uVar1 * 0x300;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  puVar3 = (uint *)(param_1 + 0xe978);
  lVar10 = 0;
  lVar11 = 2;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 0x122;
    lVar10 = lVar10 + (ulonglong)uVar1 * 0x350;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  puVar3 = (uint *)(param_1 + 0xf290);
  lVar11 = 0;
  lVar12 = 2;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 0x14;
    lVar11 = lVar11 + (ulonglong)uVar1 * 0x240;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  puVar3 = (uint *)(param_1 + 0xf338);
  lVar12 = 0;
  lVar13 = 2;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 0x26;
    lVar12 = lVar12 + (ulonglong)uVar1 * 0x108;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  puVar3 = (uint *)(param_1 + 0xf470);
  lVar13 = 0;
  lVar14 = 2;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 0x92;
    lVar13 = lVar13 + (ulonglong)uVar1 * 0x180;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  lVar13 = lVar15 + lVar6 + lVar16 + lVar7 + lVar8 + lVar9 + lVar10 + lVar11 + lVar12 + lVar13;
  puVar3 = (uint *)(param_1 + 0x3d88);
  do {
    uVar1 = *puVar3;
    lVar13 = lVar13 + (ulonglong)*puVar3 * 0x18330;
    uVar5 = 0;
    if (0 < (int)uVar1) {
      do {
        lVar6 = FUN_180282d70((ulonglong)(uint)((int)uVar5 + (int)(uVar5 >> 4) * -0x10) * 0x18330 +
                              *(longlong *)(puVar3 + (uVar5 >> 4) * 2 + 2));
        lVar13 = lVar13 + lVar6;
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
      } while ((int)uVar4 < (int)uVar1);
    }
    puVar3 = puVar3 + 0x122;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return lVar13;
}




// Function: gpu_device_free_unused_mesh_buffers
// Purpose: Free gpu device unused mesh buffers.
// Description: Performs the `gpu_device_free_unused_mesh_buffers` operation. Decompiled signature: `ulonglong gpu_device_free_unused_mesh_buffers(longlong param_1)`.
/* gpu_device_free_unused_mesh_buffers @ 0x1800d0f30 */

ulonglong gpu_device_free_unused_mesh_buffers(longlong param_1)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  longlong *plVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  longlong lVar9;
  uint *puVar10;
  
  puVar8 = (uint *)((longlong)*(int *)(param_1 + 0x2378) * 0x488 + param_1 + 0x1a68);
  uVar6 = (*puVar8 >> 0xe) + 1;
  if (uVar6 < 0x80) {
    puVar10 = puVar8 + ((ulonglong)uVar6 + 1) * 2;
    do {
      if (*(longlong *)puVar10 == 0) break;
      if (*(longlong *)puVar10 != 0) {
        FUN_18074b280();
      }
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[0] = 0;
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[1] = 0;
      LOCK();
      *(undefined1 *)((longlong)puVar8 + (longlong)(int)uVar6 + 0x408) = 1;
      UNLOCK();
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 2;
    } while (uVar6 < 0x80);
  }
  puVar8 = (uint *)((longlong)*(int *)(param_1 + 0x2858) * 0x248 + param_1 + 0x23c8);
  uVar6 = (*puVar8 >> 0xc) + 1;
  if (uVar6 < 0x40) {
    puVar10 = puVar8 + ((ulonglong)uVar6 + 1) * 2;
    do {
      if (*(longlong *)puVar10 == 0) break;
      if (*(longlong *)puVar10 != 0) {
        FUN_18074b280();
      }
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[0] = 0;
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[1] = 0;
      LOCK();
      *(undefined1 *)((longlong)puVar8 + (longlong)(int)uVar6 + 0x208) = 1;
      UNLOCK();
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 2;
    } while (uVar6 < 0x40);
  }
  puVar8 = (uint *)((longlong)*(int *)(param_1 + 0x2cf0) * 0x248 + param_1 + 0x2860);
  uVar6 = (*puVar8 >> 0xc) + 1;
  if (uVar6 < 0x40) {
    puVar10 = puVar8 + ((ulonglong)uVar6 + 1) * 2;
    do {
      if (*(longlong *)puVar10 == 0) break;
      if (*(longlong *)puVar10 != 0) {
        FUN_18074b280();
      }
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[0] = 0;
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[1] = 0;
      LOCK();
      *(undefined1 *)((longlong)puVar8 + (longlong)(int)uVar6 + 0x208) = 1;
      UNLOCK();
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 2;
    } while (uVar6 < 0x40);
  }
  puVar8 = (uint *)((longlong)*(int *)(param_1 + 0xd6b0) * 0x4808 + param_1 + 0x46a0);
  uVar6 = (*puVar8 >> 9) + 1;
  if (uVar6 < 0x800) {
    puVar10 = puVar8 + ((ulonglong)uVar6 + 1) * 2;
    do {
      if (*(longlong *)puVar10 == 0) break;
      uVar7 = uVar6 * 0x200;
      iVar1 = uVar7 + 0x200;
      for (; (int)uVar7 < iVar1; uVar7 = uVar7 + 1) {
        lVar9 = *(longlong *)(puVar8 + (ulonglong)(uVar7 >> 9) * 2 + 2) +
                (longlong)(int)(uVar7 + (uVar7 >> 9) * -0x200) * 0x340;
        if (*(longlong *)(lVar9 + 0x1d8) != 0) {
          FUN_18074b280();
        }
        plVar4 = *(longlong **)(lVar9 + 0x1b8);
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x38))();
        }
      }
      if (*(longlong *)puVar10 != 0) {
        FUN_18074b280();
      }
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[0] = 0;
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[1] = 0;
      LOCK();
      *(undefined1 *)((longlong)puVar8 + (longlong)(int)uVar6 + 0x4008) = 1;
      UNLOCK();
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 2;
    } while (uVar6 < 0x800);
  }
  puVar8 = (uint *)((longlong)*(int *)(param_1 + 0xe8c8) * 0x908 + param_1 + 0xd6b8);
  uVar6 = (*puVar8 >> 9) + 1;
  if (uVar6 < 0x100) {
    puVar10 = puVar8 + ((ulonglong)uVar6 + 1) * 2;
    do {
      if (*(longlong *)puVar10 == 0) break;
      if (*(longlong *)puVar10 != 0) {
        FUN_18074b280();
      }
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[0] = 0;
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[1] = 0;
      LOCK();
      *(undefined1 *)((longlong)puVar8 + (longlong)(int)uVar6 + 0x808) = 1;
      UNLOCK();
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 2;
    } while (uVar6 < 0x100);
  }
  FUN_1800f7850(param_1 + 0xe8d0);
  puVar8 = (uint *)((longlong)*(int *)(param_1 + 0xf288) * 0x488 + param_1 + 0xe978);
  uVar6 = (*puVar8 >> 9) + 1;
  if (uVar6 < 0x80) {
    puVar10 = puVar8 + ((ulonglong)uVar6 + 1) * 2;
    do {
      if (*(longlong *)puVar10 == 0) break;
      uVar7 = uVar6 * 0x200;
      iVar1 = uVar7 + 0x200;
      for (; (int)uVar7 < iVar1; uVar7 = uVar7 + 1) {
        lVar9 = *(longlong *)(puVar8 + (ulonglong)(uVar7 >> 9) * 2 + 2) +
                (longlong)(int)(uVar7 + (uVar7 >> 9) * -0x200) * 0x350;
        if (*(longlong *)(lVar9 + 0x1d8) != 0) {
          FUN_18074b280();
        }
        plVar4 = *(longlong **)(lVar9 + 0x1b8);
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x38))();
        }
      }
      if (*(longlong *)puVar10 != 0) {
        FUN_18074b280();
      }
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[0] = 0;
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[1] = 0;
      LOCK();
      *(undefined1 *)((longlong)puVar8 + (longlong)(int)uVar6 + 0x408) = 1;
      UNLOCK();
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 2;
    } while (uVar6 < 0x80);
  }
  puVar8 = (uint *)((longlong)*(int *)(param_1 + 0xf330) * 0x50 + param_1 + 0xf290);
  uVar6 = (*puVar8 >> 9) + 1;
  if (uVar6 < 8) {
    puVar10 = puVar8 + ((ulonglong)uVar6 + 1) * 2;
    do {
      if (*(longlong *)puVar10 == 0) break;
      if (*(longlong *)puVar10 != 0) {
        FUN_18074b280();
      }
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[0] = 0;
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[1] = 0;
      LOCK();
      *(undefined1 *)((longlong)puVar8 + (longlong)(int)uVar6 + 0x48) = 1;
      UNLOCK();
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 2;
    } while (uVar6 < 8);
  }
  puVar8 = (uint *)((longlong)*(int *)(param_1 + 0xf468) * 0x98 + param_1 + 0xf338);
  uVar6 = (*puVar8 >> 9) + 1;
  if (uVar6 < 0x10) {
    puVar10 = puVar8 + ((ulonglong)uVar6 + 1) * 2;
    do {
      if (*(longlong *)puVar10 == 0) break;
      if (*(longlong *)puVar10 != 0) {
        FUN_18074b280();
      }
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[0] = 0;
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[1] = 0;
      LOCK();
      *(undefined1 *)((longlong)puVar8 + (longlong)(int)uVar6 + 0x88) = 1;
      UNLOCK();
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 2;
    } while (uVar6 < 0x10);
  }
  uVar5 = (ulonglong)*(int *)(param_1 + 0xf900);
  puVar8 = (uint *)(uVar5 * 0x248 + param_1 + 0xf470);
  uVar6 = (*puVar8 >> 0xc) + 1;
  if (uVar6 < 0x40) {
    puVar10 = puVar8 + ((ulonglong)uVar6 + 1) * 2;
    do {
      if (*(longlong *)puVar10 == 0) {
        return 0;
      }
      if (*(longlong *)puVar10 != 0) {
        FUN_18074b280();
      }
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[0] = 0;
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[1] = 0;
      LOCK();
      pbVar2 = (byte *)((longlong)puVar8 + (longlong)(int)uVar6 + 0x208);
      bVar3 = *pbVar2;
      *pbVar2 = 1;
      uVar5 = (ulonglong)bVar3;
      UNLOCK();
      uVar6 = uVar6 + 1;
      puVar10 = puVar10 + 2;
    } while (uVar6 < 0x40);
  }
  return uVar5;
}




// Function: gpu_device_lock_mesh_gpu_buffers
// Purpose: Lock gpu device mesh gpu buffers.
// Description: Performs the `gpu_device_lock_mesh_gpu_buffers` operation. Decompiled signature: `void gpu_device_lock_mesh_gpu_buffers(longlong param_1)`.
/* gpu_device_lock_mesh_gpu_buffers @ 0x1800d1430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gpu_device_lock_mesh_gpu_buffers(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  longlong *local_290;
  ulonglong local_288;
  undefined4 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined1 local_268;
  undefined4 local_260;
  ulonglong local_258;
  ulonglong local_250;
  ulonglong local_248;
  longlong *local_240;
  longlong local_238;
  longlong *local_230;
  longlong *local_228;
  longlong *local_220;
  longlong *local_218;
  longlong *local_210;
  longlong *local_208;
  longlong *local_200;
  longlong *local_1f8;
  longlong *local_1f0;
  longlong *local_1e8;
  longlong *local_1e0;
  longlong local_1d8;
  undefined8 local_1d0;
  longlong local_1c8 [2];
  undefined1 local_1b8 [8];
  longlong local_1b0;
  undefined1 local_1a0 [8];
  longlong local_198;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  char local_170 [32];
  undefined **local_150;
  char *local_148;
  undefined4 local_140;
  char local_138 [32];
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [32];
  undefined **local_e0;
  char *local_d8;
  undefined4 local_d0;
  char local_c8 [32];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [32];
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  char local_58 [32];
  ulonglong local_38;
  
  local_1d0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  lVar16 = (longlong)*(int *)(param_1 + 0x1588) * 0x248;
  uVar13 = 0;
  uVar9 = 0;
  local_238 = lVar16;
  local_1d8 = param_1;
  if (0 < *(int *)(lVar16 + 0x23c8 + DAT_180d91d18)) {
    if (*(int *)(lVar16 + 0x23c8 + param_1) != 0) {
      uVar9 = (*(int *)(lVar16 + 0x23c8 + param_1) - 1U >> 0xc) + 1;
    }
    iVar6 = *(int *)(lVar16 + 0x23c8 + param_1);
    uVar10 = uVar9 << 0xc;
    if ((*(longlong *)(param_1 + 0x1590) == 0) ||
       (*(uint *)(*(longlong *)(param_1 + 0x1590) + 0x44) < uVar10)) {
      local_188 = rglConstString<32>::vftable;
      local_180 = local_170;
      local_170[0] = '\0';
      local_178 = 0x11;
      strcpy_s(local_170,0x20,"meshf0_gpu_buffer");
      local_260 = 1;
      local_268 = 1;
      local_270 = 0;
      local_278 = CONCAT44(local_278._4_4_,uVar10);
      local_280 = 0xa0;
      local_288 = local_288 & 0xffffffff00000000;
      local_290 = (longlong *)((ulonglong)local_290 & 0xffffffff00000000);
      local_298 = 0x41;
      puVar8 = (undefined8 *)gpu_buffer_pool_acquire();
      uVar1 = *puVar8;
      *puVar8 = 0;
      local_230 = *(longlong **)(param_1 + 0x1590);
      *(undefined8 *)(param_1 + 0x1590) = uVar1;
      if (local_230 != (longlong *)0x0) {
        (**(code **)(*local_230 + 0x38))();
      }
      if (local_228 != (longlong *)0x0) {
        (**(code **)(*local_228 + 0x38))();
      }
      local_188 = rglString_base::vftable;
      local_150 = rglConstString<32>::vftable;
      local_148 = local_138;
      local_138[0] = '\0';
      local_140 = 0x1b;
      strcpy_s(local_138,0x20,"meshf0_gpu_buffer_staging_0");
      local_260 = 1;
      local_268 = 1;
      local_270 = 0;
      local_278 = CONCAT44(local_278._4_4_,uVar10);
      local_280 = 0xa0;
      local_288 = local_288 & 0xffffffff00000000;
      local_290 = (longlong *)CONCAT44(local_290._4_4_,3);
      local_298 = 0x1061;
      puVar8 = (undefined8 *)gpu_buffer_pool_acquire();
      uVar1 = *puVar8;
      *puVar8 = 0;
      local_220 = *(longlong **)(param_1 + 0x15a8);
      *(undefined8 *)(param_1 + 0x15a8) = uVar1;
      if (local_220 != (longlong *)0x0) {
        (**(code **)(*local_220 + 0x38))();
      }
      if (local_218 != (longlong *)0x0) {
        (**(code **)(*local_218 + 0x38))();
      }
      local_150 = rglString_base::vftable;
    }
    gpu_device_lock_buffer_1802e0f30(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1 + 0x15a8),2,
                  local_1b8);
    lVar12 = (longlong)iVar6 * 0xa0;
    uVar15 = (ulonglong)uVar9;
    if (uVar9 != 0) {
      puVar8 = (undefined8 *)(lVar16 + 0x23d0 + param_1);
      uVar14 = uVar13;
      do {
        iVar6 = 0xa0000;
        if ((int)lVar12 < 0xa0000) {
          iVar6 = (int)lVar12;
        }
        memcpy((void *)((longlong)(int)uVar14 * 0xa0000 + local_1b0),(void *)*puVar8,(longlong)iVar6
              );
        lVar12 = lVar12 - iVar6;
        uVar14 = (ulonglong)((int)uVar14 + 1);
        puVar8 = puVar8 + 1;
        uVar15 = uVar15 - 1;
        lVar16 = local_238;
      } while (uVar15 != 0);
    }
    lVar12 = *(longlong *)(param_1 + 0x15a8);
    plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar3 = *(code **)(*plVar2 + 0x78);
    *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar3)(plVar2,*(undefined8 *)(lVar12 + 0x10),0);
    lVar5 = DAT_180d91cf0;
    lVar12 = *(longlong *)(param_1 + 0x15a8);
    lVar4 = *(longlong *)(param_1 + 0x1590);
    plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar3 = *(code **)(*plVar2 + 0x170);
    *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    local_288 = *(ulonglong *)(lVar12 + 0x10);
    *(undefined4 *)(lVar4 + 0x174) = *(undefined4 *)(lVar5 + 0x28c);
    local_278 = 0;
    local_280 = 0;
    local_290 = (longlong *)((ulonglong)local_290 & 0xffffffff00000000);
    local_298 = 0;
    (*pcVar3)(plVar2,*(undefined8 *)(lVar4 + 0x10),0,0);
    lVar5 = DAT_180d91cf0;
    lVar12 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar4 = *(longlong *)(param_1 + 0x1590);
    local_258 = uVar13;
    if ((lVar4 != 0) &&
       (*(undefined4 *)(lVar4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar4 != -0x10)) {
      *(undefined4 *)(lVar4 + 0x174) = *(undefined4 *)(lVar5 + 0x28c);
      local_258 = *(ulonglong *)(lVar4 + 0x18);
    }
    (**(code **)(**(longlong **)(lVar12 + 0x8420) + 200))
              (*(longlong **)(lVar12 + 0x8420),0x4d,1,&local_258);
    (**(code **)(**(longlong **)(lVar12 + 0x8420) + 0x1f8))
              (*(longlong **)(lVar12 + 0x8420),0x4d,1,&local_258);
    (**(code **)(**(longlong **)(lVar12 + 0x8420) + 0x1d8))
              (*(longlong **)(lVar12 + 0x8420),0x4d,1,&local_258);
    (**(code **)(**(longlong **)(lVar12 + 0x8420) + 0x40))
              (*(longlong **)(lVar12 + 0x8420),0x4d,1,&local_258);
  }
  uVar9 = 0;
  if (0 < *(int *)(lVar16 + 0x2860 + DAT_180d91d18)) {
    uVar10 = uVar9;
    if (*(int *)(lVar16 + 0x2860 + param_1) != 0) {
      uVar10 = (*(int *)(lVar16 + 0x2860 + param_1) - 1U >> 0xc) + 1;
    }
    iVar6 = *(int *)(lVar16 + 0x2860 + param_1);
    uVar11 = uVar10 << 0xc;
    if ((*(longlong *)(param_1 + 0x1598) == 0) ||
       (*(uint *)(*(longlong *)(param_1 + 0x1598) + 0x44) < uVar11)) {
      local_118 = rglConstString<32>::vftable;
      local_110 = local_100;
      local_100[0] = '\0';
      local_108 = 0x11;
      strcpy_s(local_100,0x20,"meshf1_gpu_buffer");
      local_260 = 1;
      local_268 = 1;
      local_270 = 0;
      local_278 = CONCAT44(local_278._4_4_,uVar11);
      local_280 = 0x130;
      local_288 = local_288 & 0xffffffff00000000;
      local_290 = (longlong *)((ulonglong)local_290 & 0xffffffff00000000);
      local_298 = 0x41;
      puVar8 = (undefined8 *)gpu_buffer_pool_acquire();
      uVar1 = *puVar8;
      *puVar8 = 0;
      local_210 = *(longlong **)(param_1 + 0x1598);
      *(undefined8 *)(param_1 + 0x1598) = uVar1;
      if (local_210 != (longlong *)0x0) {
        (**(code **)(*local_210 + 0x38))();
      }
      if (local_208 != (longlong *)0x0) {
        (**(code **)(*local_208 + 0x38))();
      }
      local_118 = rglString_base::vftable;
      local_e0 = rglConstString<32>::vftable;
      local_d8 = local_c8;
      local_c8[0] = '\0';
      local_d0 = 0x1b;
      strcpy_s(local_c8,0x20,"meshf1_gpu_buffer_staging_0");
      local_260 = 1;
      local_268 = 1;
      local_270 = 0;
      local_278 = CONCAT44(local_278._4_4_,uVar11);
      local_280 = 0x130;
      local_288 = local_288 & 0xffffffff00000000;
      local_290 = (longlong *)CONCAT44(local_290._4_4_,3);
      local_298 = 0x1061;
      puVar8 = (undefined8 *)gpu_buffer_pool_acquire();
      uVar1 = *puVar8;
      *puVar8 = 0;
      local_200 = *(longlong **)(param_1 + 0x15b8);
      *(undefined8 *)(param_1 + 0x15b8) = uVar1;
      if (local_200 != (longlong *)0x0) {
        (**(code **)(*local_200 + 0x38))();
      }
      if (local_1f8 != (longlong *)0x0) {
        (**(code **)(*local_1f8 + 0x38))();
      }
      local_e0 = rglString_base::vftable;
    }
    gpu_device_lock_buffer_1802e0f30(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_1 + 0x15b8),2,
                  local_1a0);
    lVar12 = (longlong)iVar6 * 0x130;
    uVar15 = (ulonglong)uVar10;
    if (uVar10 != 0) {
      puVar8 = (undefined8 *)(lVar16 + 0x2868 + param_1);
      uVar14 = uVar13;
      do {
        iVar6 = 0x130000;
        if ((int)lVar12 < 0x130000) {
          iVar6 = (int)lVar12;
        }
        memcpy((void *)((longlong)(int)uVar14 * 0x130000 + local_198),(void *)*puVar8,
               (longlong)iVar6);
        lVar12 = lVar12 - iVar6;
        uVar14 = (ulonglong)((int)uVar14 + 1);
        puVar8 = puVar8 + 1;
        uVar15 = uVar15 - 1;
        lVar16 = local_238;
      } while (uVar15 != 0);
    }
    lVar12 = *(longlong *)(param_1 + 0x15b8);
    plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar3 = *(code **)(*plVar2 + 0x78);
    *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar3)(plVar2,*(undefined8 *)(lVar12 + 0x10),0);
    lVar5 = DAT_180d91cf0;
    lVar12 = *(longlong *)(param_1 + 0x15b8);
    lVar4 = *(longlong *)(param_1 + 0x1598);
    plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar3 = *(code **)(*plVar2 + 0x170);
    *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    local_288 = *(ulonglong *)(lVar12 + 0x10);
    *(undefined4 *)(lVar4 + 0x174) = *(undefined4 *)(lVar5 + 0x28c);
    local_278 = 0;
    local_280 = 0;
    local_290 = (longlong *)((ulonglong)local_290 & 0xffffffff00000000);
    local_298 = 0;
    (*pcVar3)(plVar2,*(undefined8 *)(lVar4 + 0x10),0,0);
    lVar5 = DAT_180d91cf0;
    lVar12 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar4 = *(longlong *)(param_1 + 0x1598);
    local_250 = uVar13;
    if ((lVar4 != 0) &&
       (*(undefined4 *)(lVar4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar4 != -0x10)) {
      *(undefined4 *)(lVar4 + 0x174) = *(undefined4 *)(lVar5 + 0x28c);
      local_250 = *(ulonglong *)(lVar4 + 0x18);
    }
    (**(code **)(**(longlong **)(lVar12 + 0x8420) + 200))
              (*(longlong **)(lVar12 + 0x8420),0x4e,1,&local_250);
    (**(code **)(**(longlong **)(lVar12 + 0x8420) + 0x1f8))
              (*(longlong **)(lVar12 + 0x8420),0x4e,1,&local_250);
    (**(code **)(**(longlong **)(lVar12 + 0x8420) + 0x1d8))
              (*(longlong **)(lVar12 + 0x8420),0x4e,1,&local_250);
    (**(code **)(**(longlong **)(lVar12 + 0x8420) + 0x40))
              (*(longlong **)(lVar12 + 0x8420),0x4e,1,&local_250);
  }
  if (0 < *(int *)(DAT_180d91d18 + 0xf470 + lVar16)) {
    lVar16 = lVar16 + param_1;
    if (*(int *)(lVar16 + 0xf470) != 0) {
      uVar9 = (*(int *)(lVar16 + 0xf470) - 1U >> 0xc) + 1;
    }
    iVar6 = *(int *)(lVar16 + 0xf470);
    uVar10 = uVar9 << 0xc;
    if ((*(longlong *)(param_1 + 0x15a0) == 0) ||
       (*(uint *)(*(longlong *)(param_1 + 0x15a0) + 0x44) < uVar10)) {
      local_a8 = rglConstString<32>::vftable;
      local_a0 = local_90;
      local_90[0] = '\0';
      local_98 = 0xd;
      strcpy_s(local_90,0x20,"ui_gpu_buffer");
      local_260 = 1;
      local_268 = 1;
      local_270 = 0;
      local_278 = CONCAT44(local_278._4_4_,uVar10);
      local_280 = 0x180;
      local_288 = local_288 & 0xffffffff00000000;
      local_290 = (longlong *)((ulonglong)local_290 & 0xffffffff00000000);
      local_298 = 0x41;
      puVar8 = (undefined8 *)gpu_buffer_pool_acquire();
      uVar1 = *puVar8;
      *puVar8 = 0;
      local_1f0 = *(longlong **)(param_1 + 0x15a0);
      *(undefined8 *)(param_1 + 0x15a0) = uVar1;
      if (local_1f0 != (longlong *)0x0) {
        (**(code **)(*local_1f0 + 0x38))();
      }
      if (local_1e8 != (longlong *)0x0) {
        (**(code **)(*local_1e8 + 0x38))();
      }
      local_a8 = rglString_base::vftable;
      local_70 = rglConstString<32>::vftable;
      local_68 = local_58;
      local_58[0] = '\0';
      local_60 = 0x17;
      strcpy_s(local_58,0x20,"ui_gpu_buffer_staging_0");
      local_260 = 1;
      local_268 = 1;
      local_270 = 0;
      local_278 = CONCAT44(local_278._4_4_,uVar10);
      local_280 = 0x180;
      local_288 = local_288 & 0xffffffff00000000;
      local_290 = (longlong *)CONCAT44(local_290._4_4_,3);
      local_298 = 0x1061;
      puVar8 = (undefined8 *)gpu_buffer_pool_acquire();
      uVar1 = *puVar8;
      *puVar8 = 0;
      local_1e0 = *(longlong **)(param_1 + 0x15c8);
      *(undefined8 *)(param_1 + 0x15c8) = uVar1;
      if (local_1e0 != (longlong *)0x0) {
        (**(code **)(*local_1e0 + 0x38))();
      }
      if (local_240 != (longlong *)0x0) {
        (**(code **)(*local_240 + 0x38))();
      }
      local_70 = rglString_base::vftable;
    }
    lVar12 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar4 = *(longlong *)(param_1 + 0x15c8);
    *(undefined4 *)(lVar4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    plVar2 = *(longlong **)(lVar12 + 0x8420);
    local_290 = local_1c8;
    local_298 = 0;
    iVar7 = (**(code **)(*plVar2 + 0x70))(plVar2,*(undefined8 *)(lVar4 + 0x10),0,4);
    if (iVar7 < 0) {
      render_handle_device_removed(iVar7,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
    }
    lVar12 = (longlong)iVar6 * 0x180;
    uVar15 = (ulonglong)uVar9;
    if (uVar9 != 0) {
      puVar8 = (undefined8 *)(lVar16 + 0xf478);
      uVar14 = uVar13;
      do {
        iVar6 = 0x180000;
        if ((int)lVar12 < 0x180000) {
          iVar6 = (int)lVar12;
        }
        memcpy((void *)((longlong)(int)uVar14 * 0x180000 + local_1c8[0]),(void *)*puVar8,
               (longlong)iVar6);
        lVar12 = lVar12 - iVar6;
        uVar14 = (ulonglong)((int)uVar14 + 1);
        puVar8 = puVar8 + 1;
        uVar15 = uVar15 - 1;
        param_1 = local_1d8;
      } while (uVar15 != 0);
    }
    lVar16 = *(longlong *)(param_1 + 0x15c8);
    plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar3 = *(code **)(*plVar2 + 0x78);
    *(undefined4 *)(lVar16 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar3)(plVar2,*(undefined8 *)(lVar16 + 0x10),0);
    lVar4 = DAT_180d91cf0;
    lVar16 = *(longlong *)(param_1 + 0x15c8);
    lVar12 = *(longlong *)(param_1 + 0x15a0);
    plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar3 = *(code **)(*plVar2 + 0x170);
    *(undefined4 *)(lVar16 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    local_288 = *(undefined8 *)(lVar16 + 0x10);
    *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    local_278 = 0;
    local_280 = 0;
    local_290 = (longlong *)((ulonglong)local_290 & 0xffffffff00000000);
    local_298 = 0;
    (*pcVar3)(plVar2,*(undefined8 *)(lVar12 + 0x10),0,0);
    lVar4 = DAT_180d91cf0;
    lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar12 = *(longlong *)(param_1 + 0x15a0);
    if ((lVar12 != 0) &&
       (*(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar12 != -0x10))
    {
      *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
      uVar13 = *(ulonglong *)(lVar12 + 0x18);
    }
    local_248 = uVar13;
    (**(code **)(**(longlong **)(lVar16 + 0x8420) + 200))
              (*(longlong **)(lVar16 + 0x8420),0x4f,1,&local_248);
    (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x1f8))
              (*(longlong **)(lVar16 + 0x8420),0x4f,1,&local_248);
    (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x1d8))
              (*(longlong **)(lVar16 + 0x8420),0x4f,1,&local_248);
    (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x40))
              (*(longlong **)(lVar16 + 0x8420),0x4f,1,&local_248);
  }
  return;
}




// Function: render_static_mesh_motion_vectors
// Purpose: Render helper: render static mesh motion vectors.
// Description: Performs the `render_static_mesh_motion_vectors` operation. Decompiled signature: `void render_static_mesh_motion_vectors(undefined8 param_1,longlong param_2)`.
/* render_static_mesh_motion_vectors @ 0x1800d2150 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_static_mesh_motion_vectors(undefined8 param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  longlong lVar7;
  longlong lVar8;
  size_t _Count;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined1 auStack_1d8 [32];
  undefined4 local_1b8;
  char local_1a8 [16];
  undefined **local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined8 local_16c;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined8 local_150;
  undefined8 uStack_148;
  longlong *local_140;
  undefined ***local_138;
  undefined **local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  longlong *local_108;
  undefined **local_100;
  longlong local_f8;
  undefined4 local_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  longlong *local_d0;
  undefined8 local_c8;
  undefined ***local_c0;
  int local_b8;
  int local_b4;
  undefined8 local_b0;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined **local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_80 [72];
  ulonglong local_38;
  
  local_c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  profile_format_label(local_1a8,"Static Mesh Motion Vectors");
  local_c0 = &local_98;
  plVar9 = (longlong *)0x0;
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_88 = 0;
  local_80[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_98,"render_static_mesh_motion_vectors");
  uVar11 = FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_98);
  lVar8 = DAT_180d91d28;
  local_b0 = 0;
  fStack_a8 = 0.0;
  uStack_a4._0_2_ = 4;
  if (*(longlong *)(DAT_180d91d28 + 0x408) == 0) {
    puVar5 = (undefined8 *)find_shader_warn(uVar11,&local_c0,"write_static_motion_vectors");
    uVar11 = *puVar5;
    *puVar5 = 0;
    local_138 = *(undefined ****)(lVar8 + 0x408);
    *(undefined8 *)(lVar8 + 0x408) = uVar11;
    if (local_138 != (undefined ***)0x0) {
      (**(code **)((longlong)*local_138 + 0x38))();
    }
    if (local_c0 != (undefined ***)0x0) {
      (*(code *)(*local_c0)[7])();
    }
  }
  local_198 = *(undefined ***)(lVar8 + 0x408);
  local_108 = (longlong *)0x0;
  local_138 = &local_100;
  local_100 = rglVarString::vftable;
  local_e8 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_d0 = (longlong *)0x0;
  uStack_188 = CONCAT26(uStack_a4._2_2_,CONCAT24((undefined2)uStack_a4,fStack_a8));
  local_120 = local_b0;
  local_110 = 2;
  local_e0 = DAT_180a6f210;
  uStack_d8 = DAT_180a6f218;
  puVar4 = local_198[0x2b7];
  local_c0 = &local_198;
  local_190 = local_b0;
  local_180 = 2;
  local_178 = 0;
  uStack_174 = 0;
  local_128 = local_198;
  uStack_118 = uStack_188;
  FUN_180722e70(&local_170,&local_100);
  local_150 = local_e0;
  uStack_148 = uStack_d8;
  local_140 = local_d0;
  if (local_d0 != (longlong *)0x0) {
    (**(code **)(*local_d0 + 0x28))();
  }
  ppuVar6 = (undefined **)render_find_shader_from_sack(puVar4,param_2,&local_198,local_1a8);
  if (local_1a8[0] == '\0') {
    lVar8 = *(longlong *)(param_2 + 0xe6d8);
    fVar1 = *(float *)(param_2 + 0x16c38);
    fStack_a8 = (float)(int)fVar1;
    fVar2 = *(float *)(param_2 + 0x16c3c);
    uStack_a4 = (float)(int)fVar2;
    lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_b0 = CONCAT44((float)(int)*(float *)(param_2 + 0x16c34),
                        (float)(int)*(float *)(param_2 + 0x16c30));
    local_a0 = 0;
    local_9c = DAT_180b26e1c;
    plVar10 = *(longlong **)(lVar7 + 0x8420);
    (**(code **)(*plVar10 + 0x160))(plVar10,1,&local_b0);
    local_c0 = (undefined ***)0x0;
    plVar10 = *(longlong **)(lVar7 + 0x8420);
    local_b8 = (int)fVar1;
    local_b4 = (int)fVar2;
    (**(code **)(*plVar10 + 0x168))(plVar10,1,&local_c0);
    local_178 = 0;
    uStack_174 = 0;
    local_170 = 0;
    local_16c = 0;
    local_164 = 0;
    local_160 = 0x400;
    uStack_188 = 0x4000300010000ff;
    local_190 = 0x8001000200060101;
    local_15c = 1;
    local_17c = *(undefined4 *)(lVar8 + 0x324);
    local_198 = ppuVar6;
    lVar7 = render_create_auto_depth_stencil(param_2);
    local_180 = *(undefined4 *)(lVar7 + 0x324);
    uVar11 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    iVar3 = *(int *)(param_2 + 0x8578);
    plVar10 = plVar9;
    if (*(longlong *)(lVar8 + 0x1d8) != 0) {
      if (DAT_180d91cf0 != 0) {
        *(longlong *)(lVar8 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar10 = (longlong *)
                ((longlong)(int)((uint)*(byte *)(lVar8 + 0x335) * iVar3) * 0x10 +
                *(longlong *)(lVar8 + 0x1d8));
    }
    FUN_1802dd790(uVar11,0,plVar10);
    plVar10 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    lVar8 = render_create_auto_depth_stencil(param_2);
    iVar3 = *(int *)(param_2 + 0x857c);
    if (*(longlong *)(lVar8 + 0x1e0) != 0) {
      if (DAT_180d91cf0 != 0) {
        *(longlong *)(lVar8 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar9 = (longlong *)((longlong)(iVar3 * 2) * 0x10 + *(longlong *)(lVar8 + 0x1e0));
      if ((plVar9 != (longlong *)0x0) && (*plVar9 != 0)) {
        (**(code **)(*plVar10 + 0x70))(plVar10,*plVar9,2);
      }
    }
    plVar10[0x1082] = (longlong)plVar9;
    FUN_1802e0a80(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1);
    uVar11 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    lVar8 = *(longlong *)(param_2 + 0xe970);
    if (lVar8 == 0) {
      lVar8 = render_create_auto_depth_stencil(param_2);
    }
    local_1b8 = 0xffffffff;
    FUN_1802dfd60(uVar11,0x10,lVar8);
    FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_198);
    lVar8 = DAT_180d91cf8;
    _Count = strnlen("Static Mesh Motion Vectors",0x3f);
    strncpy((char *)(lVar8 + 0x1ce0),"Static Mesh Motion Vectors",_Count);
    *(undefined1 *)(_Count + 0x1ce0 + lVar8) = 0;
    FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
    lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar8 + 0x84d8) != 0) || (*(int *)(lVar8 + 0x8898) != -1)) ||
       (*(int *)(lVar8 + 0x8a98) != 0x10)) {
      local_c0 = (undefined ***)0x0;
      (**(code **)(**(longlong **)(lVar8 + 0x8420) + 0x40))
                (*(longlong **)(lVar8 + 0x8420),0x10,1,&local_c0);
      *(undefined8 *)(lVar8 + 0x84d8) = 0;
      *(undefined4 *)(lVar8 + 0x8898) = 0xffffffff;
      *(undefined4 *)(lVar8 + 0x8a98) = 0x10;
      *(int *)(lVar8 + 0x82d4) = *(int *)(lVar8 + 0x82d4) + 1;
    }
  }
  if (local_d0 != (longlong *)0x0) {
    (**(code **)(*local_d0 + 0x38))();
  }
  local_c0 = &local_100;
  local_100 = rglVarString::vftable;
  if (local_f8 != 0) {
    FUN_18074b280();
  }
  local_f8 = 0;
  local_e8 = local_e8 & 0xffffffff00000000;
  local_100 = rglString_base::vftable;
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  FUN_18030a520(&local_98);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




// Function: render_process_render_contexts
// Purpose: Render helper: render process render contexts.
// Description: Performs the `render_process_render_contexts` operation. Decompiled signature: `undefined8 render_process_render_contexts(undefined8 param_1,undefined8 param_2)`.
/* render_process_render_contexts @ 0x1800d2750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 render_process_render_contexts(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  undefined1 uVar5;
  int iVar6;
  longlong *plVar7;
  void *pvVar8;
  longlong lVar9;
  undefined1 *puVar10;
  uint uVar11;
  longlong *plVar12;
  undefined1 *puVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong lVar16;
  uint *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong *_Src;
  undefined4 uVar21;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_548 [32];
  undefined8 local_528;
  undefined ***local_518;
  undefined1 local_510;
  undefined1 local_50f;
  undefined1 local_50e;
  undefined1 local_50d [5];
  ulonglong local_508;
  ulonglong local_500;
  longlong local_4f8;
  ulonglong local_4f0;
  undefined **local_4e8;
  undefined1 *local_4e0;
  undefined4 local_4d8;
  ulonglong local_4d0;
  longlong *local_4c8;
  longlong *plStack_4c0;
  longlong *local_4b8;
  undefined4 local_4b0;
  ulonglong local_4a8;
  longlong local_4a0;
  longlong lStack_498;
  undefined8 local_490;
  undefined4 local_488;
  undefined8 local_480;
  undefined8 local_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined **local_458;
  undefined1 *local_450;
  undefined4 local_448;
  undefined1 local_440 [72];
  undefined **local_3f8;
  undefined1 *local_3f0;
  undefined4 local_3e8;
  undefined1 local_3e0 [72];
  undefined **local_398;
  undefined1 *local_390;
  undefined4 local_388;
  undefined1 local_380 [72];
  undefined **local_338;
  undefined1 *local_330;
  undefined4 local_328;
  undefined1 local_320 [72];
  undefined **local_2d8;
  undefined1 *local_2d0;
  undefined4 local_2c8;
  undefined1 local_2c0 [72];
  undefined **local_278;
  undefined1 *local_270;
  undefined4 local_268;
  undefined1 local_260 [72];
  undefined **local_218;
  undefined1 *local_210;
  undefined4 local_208;
  undefined1 local_200 [72];
  undefined **local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char local_1a0 [72];
  undefined **local_158;
  undefined1 *local_150;
  undefined **local_f8;
  undefined1 *local_f0;
  undefined **local_98 [12];
  ulonglong local_38;
  
  lVar2 = DAT_180d91d18;
  local_460 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_548;
  local_4a0 = 0;
  lStack_498 = 0;
  plVar15 = (longlong *)0x0;
  local_490 = 0;
  local_488 = 3;
  collect_scene_nodes_for_draw(DAT_180d91d18,param_2,&local_4a0);
  uVar19 = lStack_498 - local_4a0 >> 3;
  local_518 = &local_3f8;
  local_3f8 = rglConstString<64>::vftable;
  local_3f0 = local_3e0;
  local_3e8 = 0;
  local_3e0[0] = 0;
  local_4a8 = uVar19;
  (*(code *)rglConstString<64>::vftable[2])(&local_3f8,"Batched Constant Buffer Update");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_3f8);
  FUN_1802dd880(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
  FUN_18030a520(&local_3f8);
  local_4f8 = 0;
  plVar7 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  (**(code **)(*plVar7 + 200))(plVar7,0x39,1,&local_4f8);
  local_480 = 0;
  plVar7 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  (**(code **)(*plVar7 + 200))(plVar7,0x3a,1,&local_480);
  local_478 = 0;
  plVar7 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  (**(code **)(*plVar7 + 200))(plVar7,0x3b,1,&local_478);
  local_470 = 0;
  plVar7 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  (**(code **)(*plVar7 + 200))(plVar7,0x3c,1,&local_470);
  local_468 = 0;
  plVar7 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  (**(code **)(*plVar7 + 200))(plVar7,0x3d,1,&local_468);
  local_518 = (undefined ***)0x0;
  plVar7 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  uVar21 = (**(code **)(*plVar7 + 200))(plVar7,0x3e,1,&local_518);
  if ((int)uVar19 != 0) {
    uVar20 = uVar19 & 0xffffffff;
    plVar7 = plVar15;
    do {
      lVar18 = *(longlong *)((longlong)plVar7 + local_4a0);
      uVar21 = cloth_simulate(uVar21,lVar18);
      render_alloc_tiled_lighting_buffers(uVar21,lVar18);
      render_gpu_skinning_pass(lVar2,lVar18);
      if (*(char *)(lVar18 + 0x17618) != '\0') {
        render_set_render_context_states(lVar2,lVar18,0,0);
        render_update_per_frame_constants(lVar2,lVar18);
        water_sim_render(lVar18,lVar18 + 0x17620);
      }
      uVar21 = water_wake_simulate(lVar18,lVar18 + 0x17b50);
      if (*(char *)(lVar18 + 0x17618) != '\0') {
        uVar21 = ship_water_sim_tick(lVar18);
      }
      if (*(char *)(lVar18 + 0x17ce4) != '\0') {
        uVar21 = environment_deform_process(lVar18 + 0x17ce8,lVar18 + 0x17d20);
      }
      plVar7 = plVar7 + 1;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
  cloth_register_defaults();
  local_4c8 = (longlong *)0x0;
  plStack_4c0 = (longlong *)0x0;
  local_4b8 = (longlong *)0x0;
  local_4b0 = 3;
  uVar20 = uVar19 & 0xffffffff;
  local_4f0 = uVar20;
  if ((int)uVar19 == 0) {
    plVar7 = (longlong *)0x0;
  }
  else {
    local_4c8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar20 * 8,3);
    plVar12 = local_4c8 + uVar20;
    local_508 = 0;
    local_500 = uVar20;
    _Src = local_4c8;
    plStack_4c0 = local_4c8;
    local_4b8 = plVar12;
    do {
      plVar4 = plStack_4c0;
      lVar18 = *(longlong *)(local_508 + local_4a0);
      if (plStack_4c0 < plVar12) {
        *plStack_4c0 = lVar18;
        plVar7 = _Src;
        plVar14 = plStack_4c0;
      }
      else {
        local_518 = (undefined ***)((longlong)plStack_4c0 - (longlong)_Src);
        lVar9 = (longlong)local_518 >> 3;
        if (lVar9 == 0) {
          local_4f8 = 1;
LAB_1800d2aeb:
          plVar7 = (longlong *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,local_4f8 * 8,CONCAT71((int7)(local_500 >> 8),3));
        }
        else {
          local_4f8 = lVar9 * 2;
          plVar7 = plVar15;
          if (local_4f8 != 0) goto LAB_1800d2aeb;
        }
        plVar14 = plVar7;
        if (_Src != plVar4) {
          pvVar8 = memmove(plVar7,_Src,(size_t)local_518);
          plVar14 = (longlong *)((longlong)pvVar8 + lVar9 * 8);
        }
        *plVar14 = lVar18;
        if (_Src != (longlong *)0x0) {
          FUN_18074b280(_Src);
        }
        plVar12 = plVar7 + local_4f8;
        local_4c8 = plVar7;
        local_4b8 = plVar12;
      }
      plStack_4c0 = plVar14 + 1;
      if (((*(char *)(lVar18 + 0x16c51) == '\0') && (*(char *)(lVar2 + 0x1554) != '\0')) &&
         (*(undefined1 *)(lVar18 + 0x180) = 0, *(char *)(lVar18 + 0x16c4d) == '\0')) {
        uVar5 = *(undefined1 *)(lVar18 + 0x180);
        if (*(int *)(lVar18 + 8) == -1) {
          uVar5 = 1;
        }
        *(undefined1 *)(lVar18 + 0x180) = uVar5;
      }
      local_508 = local_508 + 8;
      local_500 = local_500 - 1;
      _Src = plVar7;
    } while (local_500 != 0);
    local_500 = 0;
    uVar19 = local_4a8;
  }
  uVar20 = local_4f0;
  gpu_device_lock_mesh_gpu_buffers(lVar2);
  local_518 = &local_338;
  local_338 = rglConstString<64>::vftable;
  local_330 = local_320;
  local_328 = 0;
  local_320[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_338,"GBuffer Passes");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_338);
  profile_format_label(&local_510,"GBuffer Passes");
  iVar6 = 0;
  plVar12 = plVar15;
  if ((int)uVar19 != 0) {
    do {
      lVar18 = *(longlong *)((longlong)plVar12 + local_4a0);
      local_508 = uVar20;
      scene_get_unnamed_name(lVar18,&local_f8);
      puVar10 = &DAT_180a6d643;
      if (local_f0 != (undefined1 *)0x0) {
        puVar10 = local_f0;
      }
      profile_format_label(&local_50f,"RC: %s",puVar10);
      if (((*(int *)(lVar18 + 0x1751c) == 0) && (*(int *)(lVar18 + 0x52d8) == 0)) &&
         ((*(int *)(lVar18 + 0x2e98) == 0 && (*(int *)(lVar18 + 0x2a10) == 0)))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (((*(int *)(lVar2 + 0x12d8) == 0x12) || ((*(byte *)(lVar18 + 0x1be8) & 0x20) == 0)) ||
         (((*(longlong *)(lVar18 + 0xe9c8) == 0 ||
           ((*(uint *)(*(longlong *)(lVar18 + 0xe9c8) + 0x9c) & 0x8000101e) == 0)) &&
          (((*(char *)(lVar18 + 0x17524) == '\0' && (!bVar3)) && (*(int *)(lVar18 + 0x1bec) == 0))))
         )) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (bVar3) {
        lVar9 = scene_get_unnamed_name(lVar18,local_98);
        local_4e8 = rglVarString::vftable;
        local_4d0 = 0;
        local_4e0 = (undefined1 *)0x0;
        local_4d8 = 0;
        if (*(int *)(lVar9 + 0x10) == 0) {
LAB_1800d2e9e:
          puVar10 = local_4e0;
          if ((*(longlong *)(lVar9 + 8) != 0) && (local_4d8 = 0, local_4e0 != (undefined1 *)0x0)) {
            *local_4e0 = 0;
          }
        }
        else {
          iVar6 = *(int *)(lVar9 + 0x10) + 1;
          if (iVar6 < 0x10) {
            iVar6 = 0x10;
          }
          puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
          *puVar10 = 0;
          uVar19 = (ulonglong)puVar10 & 0xffffffffffc00000;
          uVar11 = 0;
          if (uVar19 != 0) {
            lVar16 = ((longlong)puVar10 - uVar19 >> 0x10) * 0x50;
            puVar17 = (uint *)(uVar19 + ((lVar16 + 0x80) -
                                        (ulonglong)*(uint *)(uVar19 + lVar16 + 0x84)));
            if ((*(byte *)((longlong)puVar17 + 0xe) & 2) == 0) {
              uVar11 = puVar17[7];
              if (0x3ffffff < puVar17[7]) {
                uVar11 = *puVar17 << 0x10;
              }
            }
            else {
              uVar11 = puVar17[7];
              if (uVar11 < 0x4000000) {
                uVar20 = (ulonglong)uVar11;
              }
              else {
                uVar20 = (ulonglong)*puVar17 << 0x10;
              }
              if (0x3ffffff < uVar11) {
                uVar11 = *puVar17 << 0x10;
              }
              uVar11 = uVar11 - (int)(((longlong)puVar10 -
                                      (uVar19 + ((longlong)((longlong)puVar17 + (-0x80 - uVar19)) /
                                                0x50) * 0x10000)) % uVar20);
            }
          }
          local_4d0 = CONCAT44(local_4d0._4_4_,uVar11);
          local_4e0 = puVar10;
          if (*(int *)(lVar9 + 0x10) < 1) goto LAB_1800d2e9e;
          puVar13 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar9 + 8) != (undefined1 *)0x0) {
            puVar13 = *(undefined1 **)(lVar9 + 8);
          }
          memcpy(puVar10,puVar13,(longlong)(*(int *)(lVar9 + 0x10) + 1));
          local_4d8 = *(undefined4 *)(lVar9 + 0x10);
        }
        local_98[0] = rglString_base::vftable;
        puVar13 = &DAT_180a6d643;
        if (puVar10 != (undefined1 *)0x0) {
          puVar13 = puVar10;
        }
        local_518 = &local_398;
        local_398 = rglConstString<64>::vftable;
        local_390 = local_380;
        local_388 = 0;
        local_380[0] = 0;
        if (puVar13 != (undefined1 *)0x0) {
          (*(code *)rglConstString<64>::vftable[2])(&local_398);
          FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_398);
        }
        render_set_render_context_states(lVar2,lVar18,1);
        local_1b8 = rglConstString<64>::vftable;
        local_1b0 = local_1a0;
        local_1a0[0] = '\0';
        local_1a8 = 7;
        strcpy_s(local_1a0,0x40,"Gbuffer");
        local_1b8 = rglString_base::vftable;
        render_update_camera_constants(extraout_XMM0_Da,lVar18);
        uVar21 = render_deferred_passes(lVar2,lVar18);
        render_update_view_constants(uVar21,lVar18);
        if (*(longlong *)(lVar18 + 0x1c0) != 0) {
          lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          if (((*(longlong *)(lVar9 + 0x8550) != 0) || (*(int *)(lVar9 + 0x88d4) != -1)) ||
             (*(int *)(lVar9 + 0x8ad4) != 0x30)) {
            local_500 = 0;
            (**(code **)(**(longlong **)(lVar9 + 0x8420) + 0x40))
                      (*(longlong **)(lVar9 + 0x8420),0x1f,1,&local_500);
            (**(code **)(**(longlong **)(lVar9 + 0x8420) + 0x218))
                      (*(longlong **)(lVar9 + 0x8420),0x1f,1,&local_500);
            *(undefined8 *)(lVar9 + 0x8550) = 0;
            *(undefined4 *)(lVar9 + 0x88d4) = 0xffffffff;
            *(undefined4 *)(lVar9 + 0x8ad4) = 0x30;
            *(int *)(lVar9 + 0x82d4) = *(int *)(lVar9 + 0x82d4) + 1;
          }
          local_528._0_4_ = 0xffffffff;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x1e,0);
          local_528 = CONCAT44(local_528._4_4_,0xffffffff);
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x25,0);
          render_context_handle_blended_envmap(lVar18);
        }
        if (*(longlong *)(lVar18 + 0x84d8) != 0) {
          render_set_render_context_states(lVar2,lVar18,0,1);
          render_water_mesh_pass(lVar2,lVar18,1);
        }
        render_tiled_culling_pass(lVar2,lVar18);
        FUN_18030a520(&local_398);
        local_4e8 = rglVarString::vftable;
        if (puVar10 != (undefined1 *)0x0) {
          FUN_18074b280(puVar10);
        }
        local_4e0 = (undefined1 *)0x0;
        local_4d0 = local_4d0 & 0xffffffff00000000;
        local_4e8 = rglString_base::vftable;
        uVar20 = local_508;
      }
      DAT_180d91ddc = DAT_180d91ddc + -1;
      (**(code **)(*DAT_180d91de8 + 0x20))();
      local_f8 = rglString_base::vftable;
      uVar20 = uVar20 - 1;
      plVar12 = plVar12 + 1;
    } while (uVar20 != 0);
    iVar6 = (int)local_4a8;
    local_508 = 0;
    uVar20 = local_4f0;
    plVar7 = local_4c8;
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  FUN_18030a520(&local_338);
  local_528 = CONCAT44(local_528._4_4_,0xffffffff);
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x15,0);
  uVar1 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  lVar18 = *(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x1d8);
  if (lVar18 == 0) {
    lVar18 = 0;
  }
  else if (DAT_180d91cf0 != 0) {
    *(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x340) =
         (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  }
  FUN_1802dd790(uVar1,0,lVar18);
  lVar18 = DAT_180d91cf8;
  *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
  FUN_1802e0a80(*(undefined8 *)(lVar18 + 0x1cd8),1);
  plVar12 = plVar15;
  if (iVar6 != 0) {
    do {
      lVar18 = *(longlong *)(local_4a0 + (longlong)plVar12);
      scene_get_unnamed_name(lVar18,&local_158);
      puVar10 = &DAT_180a6d643;
      if (local_150 != (undefined1 *)0x0) {
        puVar10 = local_150;
      }
      uVar21 = profile_format_label(&local_50e,"RC: %s",puVar10);
      puVar10 = &DAT_180a6d643;
      if (local_150 != (undefined1 *)0x0) {
        puVar10 = local_150;
      }
      local_518 = &local_458;
      local_458 = rglConstString<64>::vftable;
      local_450 = local_440;
      local_448 = 0;
      local_440[0] = 0;
      if (puVar10 != (undefined1 *)0x0) {
        (*(code *)rglConstString<64>::vftable[2])(&local_458);
        uVar21 = FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_458);
      }
      if (*(longlong *)(lVar18 + 59000) != 0) {
        uVar21 = (**(code **)(lVar18 + 0xe680))(lVar18);
      }
      if (*(char *)(lVar18 + 0x22) == '\0') {
        if ((*(uint *)(lVar18 + 4) & 0x8000000) == 0) {
          render_execute_render_passes(lVar2,lVar18);
          if ((*(char *)(lVar18 + 0xea49) == '\0') || (*(longlong *)(lVar18 + 0xe9c8) == 0)) {
            local_518 = &local_2d8;
            local_2d8 = rglConstString<64>::vftable;
            local_2d0 = local_2c0;
            local_2c8 = 0;
            local_2c0[0] = 0;
            (*(code *)rglConstString<64>::vftable[2])(&local_2d8,"rc_post_rendering");
            FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_2d8);
            profile_format_label(local_50d,"Debug Render");
            local_528 = *(undefined8 *)(lVar18 + 0xe698);
            postfx_set_debug_flags(lVar2,lVar18,1);
            local_528 = *(undefined8 *)(lVar18 + 0xe698);
            postfx_set_debug_flags(lVar2,lVar18,0,0);
            local_528 = *(undefined8 *)(lVar18 + 0xe698);
            postfx_set_debug_flags(lVar2,lVar18,1,0);
            DAT_180d91ddc = DAT_180d91ddc + -1;
            (**(code **)(*DAT_180d91de8 + 0x20))();
            FUN_18030a520(&local_2d8);
          }
          if ((*(char *)(lVar18 + 0x20) != '\0') || (*(char *)(lVar18 + 0x21) != '\0')) {
            if ((*(char *)((longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + 0xcb +
                          *(longlong *)(DAT_180d91cf8 + 0x1d20)) == '\0') &&
               ((lVar9 = render_create_auto_depth_stencil(lVar18), *(longlong *)(lVar9 + 0x1e0) != 0 &&
                (DAT_180d91cf0 != 0)))) {
              *(longlong *)(lVar9 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
            }
            render_create_auto_depth_stencil(lVar18);
          }
          if (*(longlong *)(lVar18 + 0xe628) != 0) {
            local_518 = &local_278;
            local_278 = rglConstString<64>::vftable;
            local_270 = local_260;
            local_268 = 0;
            local_260[0] = 0;
            (*(code *)rglConstString<64>::vftable[2])(&local_278,"commit_result_function");
            FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_278);
            (**(code **)(lVar18 + 0xe630))(lVar18);
            FUN_18030a520(&local_278);
          }
          if (*(longlong *)(lVar18 + 0xe648) != 0) {
            (**(code **)(lVar18 + 0xe650))(lVar18);
          }
          FUN_1802826d0(lVar18);
          if (*(char *)(DAT_180d91d18 + 0x12e9) != '\0') {
            render_log_draw_stats(lVar18);
          }
          lVar9 = render_create_screen_render_target(lVar18);
          if (lVar9 != 0) {
            render_create_screen_render_target(lVar18);
          }
        }
        else if (*(longlong *)(lVar18 + 0xe628) != 0) {
          local_518 = &local_218;
          local_218 = rglConstString<64>::vftable;
          local_210 = local_200;
          local_208 = 0;
          local_200[0] = 0;
          (*(code *)rglConstString<64>::vftable[2])(&local_218,"commit_result_function");
          FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_218);
          (**(code **)(lVar18 + 0xe630))(lVar18);
          FUN_18030a520(&local_218);
        }
        FUN_18030a520(&local_458);
        DAT_180d91ddc = DAT_180d91ddc + -1;
        (**(code **)(*DAT_180d91de8 + 0x20))();
      }
      else {
        render_combine_pointlight_shadows(uVar21,lVar18);
        FUN_18030a520(&local_458);
        DAT_180d91ddc = DAT_180d91ddc + -1;
        (**(code **)(*DAT_180d91de8 + 0x20))();
      }
      plVar7 = local_4c8;
      local_158 = rglString_base::vftable;
      uVar20 = uVar20 - 1;
      plVar12 = plVar12 + 1;
      uVar19 = local_4f0;
    } while (uVar20 != 0);
    do {
      lVar2 = *(longlong *)(local_4a0 + (longlong)plVar15);
      if (*(longlong *)(lVar2 + 0xea08) != 0) {
        d3d11_handle_device_removed_2(DAT_180d91cf8);
      }
      FUN_180283db0(lVar2);
      plVar15 = plVar15 + 1;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  set_struct_field_90(DAT_180d95ed8,0);
  if (plVar7 != (longlong *)0x0) {
    FUN_18074b280(plVar7);
  }
  if (local_4a0 != 0) {
    FUN_18074b280();
  }
  return 1;
}




// Function: render_setup_shadow_cascade_matrices
// Purpose: Render helper: render setup shadow cascade matrices.
// Description: Performs the `render_setup_shadow_cascade_matrices` operation. Decompiled signature: `void render_setup_shadow_cascade_matrices(undefined8 param_1,longlong param_2)`.
/* render_setup_shadow_cascade_matrices @ 0x1800d3760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_setup_shadow_cascade_matrices(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  float fVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  longlong lVar9;
  undefined4 *puVar10;
  undefined1 local_158 [12];
  undefined4 local_14c;
  undefined4 local_13c;
  undefined4 local_12c;
  undefined4 local_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined *local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 local_98 [64];
  undefined1 local_58 [64];
  
  lVar5 = DAT_180d91cf8;
  if ((*(longlong *)(param_2 + 0x16f00) != 0) &&
     (*(char *)(*(longlong *)(param_2 + 0x16f00) + 0x38c) != '\0')) {
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x15,*(undefined8 *)(param_2 + 0x16f00),
                  0x33,0xffffffff);
    lVar5 = DAT_180d91cf8;
    fVar4 = DAT_180b26e1c;
    puVar10 = (undefined4 *)(param_2 + 0x17028);
    iVar8 = 0;
    lVar9 = 0;
    *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x15b8) =
         (float)*(ushort *)(*(longlong *)(param_2 + 0x16f00) + 0x32e);
    *(float *)(*(longlong *)(lVar5 + 0x1cd8) + 0x15b4) =
         fVar4 / *(float *)(*(longlong *)(lVar5 + 0x1cd8) + 0x15b8);
    do {
      FUN_1802c7c20(param_2 + 0x16f10 + (longlong)iVar8 * 0x150,local_98,0);
      if (iVar8 == 0) {
        *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1654) = *puVar10;
      }
      FUN_1802c96e0(param_2 + 0x16fd0 + (longlong)iVar8 * 0x150,local_158);
      local_118 = _DAT_180b27810;
      uStack_110 = _UNK_180b27818;
      local_108 = _DAT_180b27850;
      uStack_100 = _UNK_180b27858;
      local_f8 = PTR_180ae2530;
      uStack_f0 = _UNK_180ae2538;
      local_e8 = _DAT_180b28210;
      uStack_e4 = _UNK_180b28214;
      uStack_e0 = _UNK_180b28218;
      uStack_dc = _UNK_180b2821c;
      local_14c = 0;
      local_13c = 0;
      local_12c = 0;
      local_11c = 0x3f800000;
      uVar6 = matrix4_multiply(local_158,local_58,local_98);
      matrix4_multiply(uVar6,&local_d8);
      lVar3 = *(longlong *)(lVar5 + 0x1cd8);
      iVar8 = iVar8 + 1;
      puVar10 = puVar10 + 0x54;
      puVar1 = (undefined8 *)(lVar9 + 0x1270 + lVar3);
      *puVar1 = local_d8;
      puVar1[1] = uStack_d0;
      puVar1 = (undefined8 *)(lVar9 + 0x1280 + lVar3);
      *puVar1 = local_c8;
      puVar1[1] = uStack_c0;
      puVar1 = (undefined8 *)(lVar9 + 0x1290 + lVar3);
      *puVar1 = local_b8;
      puVar1[1] = uStack_b0;
      puVar2 = (undefined4 *)(lVar9 + 0x12a0 + lVar3);
      *puVar2 = local_a8;
      puVar2[1] = uStack_a4;
      puVar2[2] = uStack_a0;
      puVar2[3] = uStack_9c;
      lVar9 = lVar9 + 0x40;
      *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1480) = 0x3f800000;
    } while (iVar8 < 4);
    return;
  }
  *(undefined4 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1480) = 0;
  uVar6 = *(undefined8 *)(lVar5 + 0x1cd8);
  uVar7 = resource_get_plain_white_texture();
  FUN_1802dfd60(uVar6,0x15,uVar7,0x33,0xffffffff);
  return;
}




// Function: render_setup_spot_shadow_matrix
// Purpose: Render helper: render setup spot shadow matrix.
// Description: Performs the `render_setup_spot_shadow_matrix` operation. Decompiled signature: `void render_setup_spot_shadow_matrix(undefined8 param_1,longlong param_2)`.
/* render_setup_spot_shadow_matrix @ 0x1800d39c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_setup_spot_shadow_matrix(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_148 [12];
  undefined4 local_13c;
  undefined4 local_12c;
  undefined4 local_11c;
  undefined4 local_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  if ((*(longlong *)(param_2 + 0x16d20) != 0) &&
     (*(char *)(*(longlong *)(param_2 + 0x16d20) + 0x38c) != '\0')) {
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x14,*(undefined8 *)(param_2 + 0x16d20),
                  0x30,0xffffffff);
    FUN_1802c7c20(param_2 + 0x16d30,local_88,0);
    FUN_1802c96e0(param_2 + 0x16df0,local_148);
    local_10c = DAT_180b26e1c;
    local_f8 = _DAT_180b27850;
    uStack_f0 = _UNK_180b27858;
    local_108 = _DAT_180b27810;
    uStack_100 = _UNK_180b27818;
    local_d8 = _DAT_180b28210;
    uStack_d4 = _UNK_180b28214;
    uStack_d0 = _UNK_180b28218;
    uStack_cc = _UNK_180b2821c;
    local_13c = 0;
    local_12c = 0;
    local_11c = 0;
    local_e8 = PTR_180ae2530._0_4_;
    uStack_e4 = PTR_180ae2530._4_4_;
    uStack_e0 = _UNK_180ae2538;
    uStack_dc = _UNK_180ae253c;
    uVar2 = matrix4_multiply(local_148,local_48,local_88);
    matrix4_multiply(uVar2,&local_c8,&local_108);
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(undefined8 *)(lVar1 + 0x1370) = local_c8;
    *(undefined8 *)(lVar1 + 0x1378) = uStack_c0;
    *(undefined8 *)(lVar1 + 0x1380) = local_b8;
    *(undefined8 *)(lVar1 + 5000) = uStack_b0;
    *(undefined8 *)(lVar1 + 0x1390) = local_a8;
    *(undefined8 *)(lVar1 + 0x1398) = uStack_a0;
    *(undefined8 *)(lVar1 + 0x13a0) = local_98;
    *(undefined8 *)(lVar1 + 0x13a8) = uStack_90;
    return;
  }
  uVar2 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  uVar3 = resource_get_plain_white_texture();
  FUN_1802dfd60(uVar2,0x14,uVar3,0x30,0xffffffff);
  return;
}




// Function: render_set_environment_lighting_constants
// Purpose: Set or update render environment lighting constants.
// Description: Performs the `render_set_environment_lighting_constants` operation. Decompiled signature: `void render_set_environment_lighting_constants(undefined8 param_1,longlong param_2)`.
/* render_set_environment_lighting_constants @ 0x1800d3b60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_set_environment_lighting_constants(undefined8 param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  
  if ((*(char *)(param_2 + 0x16d0c) == '\0') ||
     (lVar7 = *(longlong *)(param_2 + 0x16d10), lVar7 == 0)) {
    lVar7 = DAT_180d95e80 + 0x58;
  }
  uVar3 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  lVar6 = *(longlong *)(param_2 + 0xe998);
  if (lVar6 == 0) {
    lVar6 = resource_get_default_cubemap_texture();
  }
  FUN_1802dfd60(uVar3,0x25,lVar6,0x11,0xffffffff);
  lVar5 = DAT_180d91cf8;
  uVar3 = *(undefined8 *)(lVar7 + 0xfc);
  lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  *(undefined8 *)(lVar6 + 0x1430) = *(undefined8 *)(lVar7 + 0xf4);
  *(undefined8 *)(lVar6 + 0x1438) = uVar3;
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x143c) = *(undefined4 *)(lVar7 + 0x114);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1484) = *(undefined4 *)(lVar7 + 0x118);
  *(float *)(*(longlong *)(lVar5 + 0x1cd8) + 0x15d0) =
       *(float *)(lVar7 + 0x2ec) + *(float *)(param_2 + 0xea20);
  fVar9 = DAT_180b26e1c;
  if (*(char *)(param_2 + 0x174b5) == '\0') {
    fVar13 = 0.0;
    uVar8 = _DAT_180b288b0;
    uVar10 = _UNK_180b288b4;
    uVar11 = _UNK_180b288b8;
    uVar12 = _UNK_180b288bc;
  }
  else {
    fVar13 = *(float *)(lVar7 + 0xb0);
    uVar8 = *(undefined4 *)(param_2 + 0x174bc);
    uVar10 = *(undefined4 *)(param_2 + 0x174c0);
    uVar11 = *(undefined4 *)(param_2 + 0x174c4);
    uVar12 = *(undefined4 *)(param_2 + 0x174c8);
  }
  lVar6 = *(longlong *)(lVar5 + 0x1cd8);
  *(undefined4 *)(lVar6 + 0x1120) = uVar8;
  *(undefined4 *)(lVar6 + 0x1124) = uVar10;
  *(undefined4 *)(lVar6 + 0x1128) = uVar11;
  *(undefined4 *)(lVar6 + 0x112c) = uVar12;
  lVar6 = *(longlong *)(lVar5 + 0x1cd8);
  fVar1 = *(float *)(lVar7 + 200);
  fVar2 = *(float *)(lVar7 + 0xcc);
  *(float *)(lVar6 + 0x1440) = fVar13 * *(float *)(lVar7 + 0xc4);
  *(float *)(lVar6 + 0x1444) = fVar13 * fVar1;
  *(float *)(lVar6 + 0x1448) = fVar13 * fVar2;
  *(undefined4 *)(lVar6 + 0x144c) = 0x7f7fffff;
  *(float *)(*(longlong *)(lVar5 + 0x1cd8) + 0x144c) = fVar9 / *(float *)(param_2 + 0x17504);
  fVar13 = *(float *)(lVar7 + 0xb0);
  lVar6 = *(longlong *)(lVar5 + 0x1cd8);
  fVar1 = *(float *)(lVar7 + 200);
  fVar2 = *(float *)(lVar7 + 0xcc);
  *(float *)(lVar6 + 0x1450) = fVar13 * *(float *)(lVar7 + 0xc4);
  *(float *)(lVar6 + 0x1454) = fVar13 * fVar1;
  *(float *)(lVar6 + 0x1458) = fVar13 * fVar2;
  *(undefined4 *)(lVar6 + 0x145c) = 0x7f7fffff;
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x148c) = *(undefined4 *)(lVar7 + 0x1d0);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1494) = *(undefined4 *)(lVar7 + 0x1d4);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1498) = *(undefined4 *)(lVar7 + 0x2e8);
  *(float *)(*(longlong *)(lVar5 + 0x1cd8) + 0x149c) =
       *(float *)(param_2 + 0xea1c) + *(float *)(lVar7 + 0x2e4);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1488) = *(undefined4 *)(lVar7 + 0x128);
  lVar6 = *(longlong *)(lVar5 + 0x1cd8);
  uVar3 = *(undefined8 *)(lVar7 + 0xdc);
  *(undefined8 *)(lVar6 + 0x1460) = *(undefined8 *)(lVar7 + 0xd4);
  *(undefined8 *)(lVar6 + 0x1468) = uVar3;
  lVar6 = *(longlong *)(lVar5 + 0x1cd8);
  uVar3 = *(undefined8 *)(lVar7 + 0xec);
  *(undefined8 *)(lVar6 + 0x1470) = *(undefined8 *)(lVar7 + 0xe4);
  *(undefined8 *)(lVar6 + 0x1478) = uVar3;
  lVar6 = *(longlong *)(lVar5 + 0x1cd8);
  fVar13 = *(float *)(lVar7 + 0xb4);
  fVar1 = *(float *)(lVar7 + 0xf8);
  fVar2 = *(float *)(lVar7 + 0xfc);
  *(float *)(lVar6 + 0x1430) = fVar13 * *(float *)(lVar7 + 0xf4);
  *(float *)(lVar6 + 0x1434) = fVar13 * fVar1;
  *(float *)(lVar6 + 0x1438) = fVar13 * fVar2;
  *(undefined4 *)(lVar6 + 0x143c) = 0x7f7fffff;
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x143c) = *(undefined4 *)(lVar7 + 0x114);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1740) = *(undefined4 *)(lVar7 + 0x1e0);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1744) = *(undefined4 *)(lVar7 + 0x1e4);
  *(float *)(*(longlong *)(lVar5 + 0x1cd8) + 0x15d0) =
       *(float *)(lVar7 + 0x2ec) + *(float *)(param_2 + 0xea20);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x15e0) = *(undefined4 *)(lVar7 + 0x2f0);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x15e4) = *(undefined4 *)(lVar7 + 0x2f4);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x15e8) = *(undefined4 *)(lVar7 + 0x2f8);
  fVar13 = *(float *)(lVar7 + 0x2fc) - *(float *)(lVar7 + 0x2f8);
  if (fVar13 <= DAT_180b268a0) {
    fVar13 = DAT_180b268a0;
  }
  *(float *)(*(longlong *)(lVar5 + 0x1cd8) + 0x15ec) = fVar9 / fVar13;
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x15f0) = *(undefined4 *)(lVar7 + 0x300);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x15f4) = *(undefined4 *)(lVar7 + 0x304);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x15dc) = *(undefined4 *)(lVar7 + 0x30);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1640) = *(undefined4 *)(lVar7 + 0xb4);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1644) = *(undefined4 *)(lVar7 + 0x34);
  *(float *)(*(longlong *)(lVar5 + 0x1cd8) + 0x175c) =
       *(float *)(param_2 + 0x17500) * *(float *)(lVar7 + 0x2e0);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1760) = *(undefined4 *)(lVar7 + 0xa4);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x178c) = *(undefined4 *)(lVar7 + 0xa8);
  if (*(char *)(lVar7 + 0x309) == '\0') {
    fVar9 = powf(DAT_180b2704c,*(float *)(lVar7 + 500));
  }
  fVar13 = DAT_180b2704c;
  *(float *)(*(longlong *)(lVar5 + 0x1cd8) + 0x17b0) = fVar9;
  fVar9 = powf(fVar13,*(float *)(lVar7 + 500));
  *(float *)(*(longlong *)(lVar5 + 0x1cd8) + 0x17b4) = fVar9;
  fVar2 = *(float *)(lVar7 + 0x1c4);
  fVar4 = *(float *)(lVar7 + 0x1c8);
  lVar6 = *(longlong *)(lVar5 + 0x1cd8);
  fVar9 = *(float *)(lVar7 + 0x1b8);
  fVar13 = *(float *)(param_2 + 0x16d18);
  fVar1 = *(float *)(lVar7 + 0x1bc);
  *(float *)(lVar6 + 0x1620) = *(float *)(lVar7 + 0x1c0) * fVar9;
  *(float *)(lVar6 + 0x1624) = fVar2 * fVar9;
  *(float *)(lVar6 + 0x1628) = fVar4 * fVar9;
  *(float *)(lVar6 + 0x162c) = fVar13 * fVar1;
  return;
}




// Function: render_update_per_frame_constants
// Purpose: Update render per frame constants.
// Description: Performs the `render_update_per_frame_constants` operation. Decompiled signature: `void render_update_per_frame_constants(longlong param_1,longlong param_2)`.
/* render_update_per_frame_constants @ 0x1800d4060 */

void render_update_per_frame_constants(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  double dVar15;
  int iVar16;
  undefined8 *puVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  longlong *local_res8;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [112];
  
  lVar19 = DAT_180d91cf8;
  if ((*(byte *)(param_2 + 0x1be8) & 0x40) != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x128);
    lVar18 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(undefined8 *)(lVar18 + 0x1110) = *(undefined8 *)(param_2 + 0x120);
    *(undefined8 *)(lVar18 + 0x1118) = uVar1;
  }
  if ((*(int *)(param_2 + 8) == -1) || (*(int *)(param_2 + 8) != 1)) {
    local_d8 = (undefined4)*(undefined8 *)(param_2 + 0x120);
    uStack_d4 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x120) >> 0x20);
    uStack_d0 = (undefined4)*(undefined8 *)(param_2 + 0x128);
    lVar18 = *(longlong *)(lVar19 + 0x1cd8);
    *(undefined4 *)(lVar18 + 0x1100) = local_d8;
    *(undefined4 *)(lVar18 + 0x1104) = uStack_d4;
    *(undefined4 *)(lVar18 + 0x1108) = uStack_d0;
    *(undefined4 *)(lVar18 + 0x110c) = 0;
  }
  else {
    uVar1 = *(undefined8 *)(param_2 + 0x16cdc);
    lVar18 = *(longlong *)(lVar19 + 0x1cd8);
    *(undefined8 *)(lVar18 + 0x1100) = *(undefined8 *)(param_2 + 0x16cd4);
    *(undefined8 *)(lVar18 + 0x1108) = uVar1;
  }
  uVar1 = *(undefined8 *)(param_2 + 0x18088);
  uVar20 = *(undefined8 *)(param_2 + 0x18090);
  uVar10 = *(undefined8 *)(param_2 + 0x18098);
  uVar11 = *(undefined8 *)(param_2 + 0x180a0);
  uVar12 = *(undefined8 *)(param_2 + 0x180a8);
  uVar13 = *(undefined8 *)(param_2 + 0x180b0);
  uVar14 = *(undefined8 *)(param_2 + 0x180b8);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x1170) = *(undefined8 *)(param_2 + 0x18080);
  *(undefined8 *)(lVar18 + 0x1178) = uVar1;
  *(undefined8 *)(lVar18 + 0x1180) = uVar20;
  *(undefined8 *)(lVar18 + 0x1188) = uVar10;
  *(undefined8 *)(lVar18 + 0x1190) = uVar11;
  *(undefined8 *)(lVar18 + 0x1198) = uVar12;
  *(undefined8 *)(lVar18 + 0x11a0) = uVar13;
  *(undefined8 *)(lVar18 + 0x11a8) = uVar14;
  uVar1 = *(undefined8 *)(param_2 + 0x180c8);
  uVar20 = *(undefined8 *)(param_2 + 0x180d0);
  uVar10 = *(undefined8 *)(param_2 + 0x180d8);
  uVar11 = *(undefined8 *)(param_2 + 0x180e0);
  uVar12 = *(undefined8 *)(param_2 + 0x180e8);
  uVar13 = *(undefined8 *)(param_2 + 0x180f0);
  uVar14 = *(undefined8 *)(param_2 + 0x180f8);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x11b0) = *(undefined8 *)(param_2 + 0x180c0);
  *(undefined8 *)(lVar18 + 0x11b8) = uVar1;
  *(undefined8 *)(lVar18 + 0x11c0) = uVar20;
  *(undefined8 *)(lVar18 + 0x11c8) = uVar10;
  *(undefined8 *)(lVar18 + 0x11d0) = uVar11;
  *(undefined8 *)(lVar18 + 0x11d8) = uVar12;
  *(undefined8 *)(lVar18 + 0x11e0) = uVar13;
  *(undefined8 *)(lVar18 + 0x11e8) = uVar14;
  uVar1 = *(undefined8 *)(param_2 + 0x18108);
  uVar20 = *(undefined8 *)(param_2 + 0x18110);
  uVar10 = *(undefined8 *)(param_2 + 0x18118);
  uVar11 = *(undefined8 *)(param_2 + 0x18120);
  uVar12 = *(undefined8 *)(param_2 + 0x18128);
  uVar13 = *(undefined8 *)(param_2 + 0x18130);
  uVar14 = *(undefined8 *)(param_2 + 0x18138);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x11f0) = *(undefined8 *)(param_2 + 0x18100);
  *(undefined8 *)(lVar18 + 0x11f8) = uVar1;
  *(undefined8 *)(lVar18 + 0x1200) = uVar20;
  *(undefined8 *)(lVar18 + 0x1208) = uVar10;
  *(undefined8 *)(lVar18 + 0x1210) = uVar11;
  *(undefined8 *)(lVar18 + 0x1218) = uVar12;
  *(undefined8 *)(lVar18 + 0x1220) = uVar13;
  *(undefined8 *)(lVar18 + 0x1228) = uVar14;
  uVar1 = *(undefined8 *)(param_2 + 0x18148);
  uVar20 = *(undefined8 *)(param_2 + 0x18150);
  uVar10 = *(undefined8 *)(param_2 + 0x18158);
  uVar11 = *(undefined8 *)(param_2 + 0x18160);
  uVar12 = *(undefined8 *)(param_2 + 0x18168);
  uVar13 = *(undefined8 *)(param_2 + 0x18170);
  uVar14 = *(undefined8 *)(param_2 + 0x18178);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x1230) = *(undefined8 *)(param_2 + 0x18140);
  *(undefined8 *)(lVar18 + 0x1238) = uVar1;
  *(undefined8 *)(lVar18 + 0x1240) = uVar20;
  *(undefined8 *)(lVar18 + 0x1248) = uVar10;
  *(undefined8 *)(lVar18 + 0x1250) = uVar11;
  *(undefined8 *)(lVar18 + 0x1258) = uVar12;
  *(undefined8 *)(lVar18 + 0x1260) = uVar13;
  *(undefined8 *)(lVar18 + 0x1268) = uVar14;
  uVar1 = *(undefined8 *)(param_2 + 0xf8);
  uVar20 = *(undefined8 *)(param_2 + 0x100);
  uVar10 = *(undefined8 *)(param_2 + 0x108);
  uVar2 = *(undefined4 *)(param_2 + 0x110);
  uVar3 = *(undefined4 *)(param_2 + 0x114);
  uVar4 = *(undefined4 *)(param_2 + 0x118);
  uVar5 = *(undefined4 *)(param_2 + 0x11c);
  uVar6 = *(undefined4 *)(param_2 + 0x120);
  uVar7 = *(undefined4 *)(param_2 + 0x124);
  uVar8 = *(undefined4 *)(param_2 + 0x128);
  uVar9 = *(undefined4 *)(param_2 + 300);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x14a0) = *(undefined8 *)(param_2 + 0xf0);
  *(undefined8 *)(lVar18 + 0x14a8) = uVar1;
  *(undefined8 *)(lVar18 + 0x14b0) = uVar20;
  *(undefined8 *)(lVar18 + 0x14b8) = uVar10;
  *(undefined4 *)(lVar18 + 0x14c0) = uVar2;
  *(undefined4 *)(lVar18 + 0x14c4) = uVar3;
  *(undefined4 *)(lVar18 + 0x14c8) = uVar4;
  *(undefined4 *)(lVar18 + 0x14cc) = uVar5;
  *(undefined4 *)(lVar18 + 0x14d0) = uVar6;
  *(undefined4 *)(lVar18 + 0x14d4) = uVar7;
  *(undefined4 *)(lVar18 + 0x14d8) = uVar8;
  *(undefined4 *)(lVar18 + 0x14dc) = uVar9;
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined4 *)(lVar18 + 0x14ac) = 0;
  *(undefined4 *)(lVar18 + 0x14bc) = 0;
  *(undefined4 *)(lVar18 + 0x14cc) = 0;
  *(undefined4 *)(lVar18 + 0x14dc) = 0x3f800000;
  FUN_18009e080((undefined8 *)(param_2 + 0x18100),&local_b8);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x13b0) = local_b8;
  *(undefined8 *)(lVar18 + 0x13b8) = uStack_b0;
  *(undefined8 *)(lVar18 + 0x13c0) = local_a8;
  *(undefined8 *)(lVar18 + 0x13c8) = uStack_a0;
  *(undefined8 *)(lVar18 + 0x13d0) = local_98;
  *(undefined8 *)(lVar18 + 0x13d8) = uStack_90;
  *(undefined8 *)(lVar18 + 0x13e0) = local_88;
  *(undefined8 *)(lVar18 + 0x13e8) = uStack_80;
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1748) = *(undefined4 *)(param_2 + 0x18300);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x174c) = *(undefined4 *)(param_2 + 0x18304);
  if ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) {
    FUN_18009e080(param_2 + 0x18140,&local_b8);
    puVar17 = (undefined8 *)matrix4_multiply(&local_b8,local_78,param_2 + 0x181c0);
    uVar1 = puVar17[1];
    uVar20 = puVar17[2];
    uVar10 = puVar17[3];
    uVar11 = puVar17[4];
    uVar12 = puVar17[5];
    uVar13 = puVar17[6];
    uVar14 = puVar17[7];
    lVar18 = *(longlong *)(lVar19 + 0x1cd8);
    *(undefined8 *)(lVar18 + 0x13f0) = *puVar17;
    *(undefined8 *)(lVar18 + 0x13f8) = uVar1;
    *(undefined8 *)(lVar18 + 0x1400) = uVar20;
    *(undefined8 *)(lVar18 + 0x1408) = uVar10;
    *(undefined8 *)(lVar18 + 0x1410) = uVar11;
    *(undefined8 *)(lVar18 + 0x1418) = uVar12;
    *(undefined8 *)(lVar18 + 0x1420) = uVar13;
    *(undefined8 *)(lVar18 + 0x1428) = uVar14;
  }
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1630) = *(undefined4 *)(param_2 + 0x144);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x15d4) = *(undefined4 *)(param_2 + 0x138);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x15d8) = *(undefined4 *)(param_2 + 0x13c);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1634) = *(undefined4 *)(param_2 + 0x180e8);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1638) = *(undefined4 *)(param_2 + 0x180f8);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x15c0) = *(undefined4 *)(param_2 + 0x148);
  fVar23 = DAT_180b26e1c;
  *(float *)(*(longlong *)(lVar19 + 0x1cd8) + 0x15c4) = DAT_180b26e1c / *(float *)(param_2 + 0x148);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1648) = *(undefined4 *)(param_2 + 0x16c38);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x164c) = *(undefined4 *)(param_2 + 0x16c3c);
  *(float *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1650) = (float)*(int *)(param_2 + 0x18070);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1658) = *(undefined4 *)(param_2 + 0x18074);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1788) = *(undefined4 *)(param_2 + 0x18078);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x165c) = *(undefined4 *)(param_2 + 0x1807c);
  uVar1 = *(undefined8 *)(param_2 + 0xe760);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x1690) = *(undefined8 *)(param_2 + 0xe758);
  *(undefined8 *)(lVar18 + 0x1698) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe770);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x16a0) = *(undefined8 *)(param_2 + 0xe768);
  *(undefined8 *)(lVar18 + 0x16a8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe780);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x16b0) = *(undefined8 *)(param_2 + 0xe778);
  *(undefined8 *)(lVar18 + 0x16b8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe790);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x16c0) = *(undefined8 *)(param_2 + 0xe788);
  *(undefined8 *)(lVar18 + 0x16c8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe7a0);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x16d0) = *(undefined8 *)(param_2 + 0xe798);
  *(undefined8 *)(lVar18 + 0x16d8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe7d8);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x16e0) = *(undefined8 *)(param_2 + 0xe7d0);
  *(undefined8 *)(lVar18 + 0x16e8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe7e8);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x16f0) = *(undefined8 *)(param_2 + 0xe7e0);
  *(undefined8 *)(lVar18 + 0x16f8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe7f8);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x1700) = *(undefined8 *)(param_2 + 0xe7f0);
  *(undefined8 *)(lVar18 + 0x1708) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe808);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x1710) = *(undefined8 *)(param_2 + 0xe800);
  *(undefined8 *)(lVar18 + 0x1718) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe818);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x1720) = *(undefined8 *)(param_2 + 0xe810);
  *(undefined8 *)(lVar18 + 0x1728) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe828);
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(undefined8 *)(lVar18 + 0x1730) = *(undefined8 *)(param_2 + 0xe820);
  *(undefined8 *)(lVar18 + 0x1738) = uVar1;
  *(undefined8 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1790) = *(undefined8 *)(param_2 + 0x85a8);
  *(undefined8 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x17c0) = *(undefined8 *)(param_2 + 0x85b0);
  lVar18 = render_create_screen_render_target(param_2);
  lVar19 = DAT_180d91cf8;
  if (lVar18 != 0) {
    lVar19 = render_create_screen_render_target(param_2);
    dVar15 = DAT_180b26fb8;
    *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x17c8) =
         (float)(DAT_180b26fb8 / (double)*(ushort *)(lVar19 + 0x32c));
    lVar18 = render_create_screen_render_target(param_2);
    lVar19 = DAT_180d91cf8;
    *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x17cc) =
         (float)(dVar15 / (double)*(ushort *)(lVar18 + 0x32e));
  }
  *(undefined8 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1798) = *(undefined8 *)(param_2 + 0x85b8);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x17d0) = *(undefined4 *)(param_2 + 0x85c0);
  *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x17d4) = *(undefined4 *)(param_2 + 0x85c4);
  fVar22 = fVar23 / *(float *)(param_2 + 0x16c38);
  fVar23 = fVar23 / *(float *)(param_2 + 0x16c3c);
  fVar21 = fVar23 * DAT_180b26c6c;
  lVar18 = *(longlong *)(lVar19 + 0x1cd8);
  *(float *)(lVar18 + 0x1510) = fVar22 * DAT_180b26c6c;
  *(float *)(lVar18 + 0x1514) = fVar21;
  *(float *)(lVar18 + 0x1518) = fVar22;
  *(float *)(lVar18 + 0x151c) = fVar23;
  if (*(longlong *)(param_2 + 0xe968) != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x175d8);
    uVar20 = *(undefined8 *)(param_2 + 0x175e0);
    uVar10 = *(undefined8 *)(param_2 + 0x175e8);
    uVar2 = *(undefined4 *)(param_2 + 0x175f0);
    uVar3 = *(undefined4 *)(param_2 + 0x175f4);
    uVar4 = *(undefined4 *)(param_2 + 0x175f8);
    uVar5 = *(undefined4 *)(param_2 + 0x175fc);
    uVar6 = *(undefined4 *)(param_2 + 0x17600);
    uVar7 = *(undefined4 *)(param_2 + 0x17604);
    uVar8 = *(undefined4 *)(param_2 + 0x17608);
    uVar9 = *(undefined4 *)(param_2 + 0x1760c);
    lVar18 = *(longlong *)(lVar19 + 0x1cd8);
    *(undefined8 *)(lVar18 + 0x1130) = *(undefined8 *)(param_2 + 0x175d0);
    *(undefined8 *)(lVar18 + 0x1138) = uVar1;
    *(undefined8 *)(lVar18 + 0x1140) = uVar20;
    *(undefined8 *)(lVar18 + 0x1148) = uVar10;
    *(undefined4 *)(lVar18 + 0x1150) = uVar2;
    *(undefined4 *)(lVar18 + 0x1154) = uVar3;
    *(undefined4 *)(lVar18 + 0x1158) = uVar4;
    *(undefined4 *)(lVar18 + 0x115c) = uVar5;
    *(undefined4 *)(lVar18 + 0x1160) = uVar6;
    *(undefined4 *)(lVar18 + 0x1164) = uVar7;
    *(undefined4 *)(lVar18 + 0x1168) = uVar8;
    *(undefined4 *)(lVar18 + 0x116c) = uVar9;
  }
  lVar18 = *(longlong *)(param_2 + 0xe9c8);
  if (((lVar18 == 0) || ((*(byte *)(param_2 + 0x1be8) & 0x20) == 0)) ||
     (*(char *)(param_1 + 0x1320) != '\0')) {
    *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1750) = 0;
    uVar1 = *(undefined8 *)(lVar19 + 0x1cd8);
    uVar20 = resource_get_default_albedo_texture();
    FUN_1802dfd60(uVar1,0x1c,uVar20,0x10,0xffffffff);
    lVar19 = DAT_180d91cf8;
  }
  else if (*(float *)(lVar18 + 0x40) <= 0.0) {
    uVar1 = *(undefined8 *)(lVar19 + 0x1cd8);
    puVar17 = (undefined8 *)render_create_histogram(lVar18,&local_res8);
    FUN_1802dfd60(uVar1,0x1c,*puVar17,0x30,0xffffffff);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    lVar19 = DAT_180d91cf8;
    *(undefined4 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1750) = 0x3f800000;
  }
  else {
    *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1750) = 0;
  }
  iVar16 = *(int *)(param_1 + 0x12d8);
  if (iVar16 == 0x11) {
    *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1768) = *(undefined4 *)(param_1 + 0x1334);
    *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x176c) = *(undefined4 *)(param_1 + 0x1338);
    *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 6000) = *(undefined4 *)(param_1 + 0x133c);
    iVar16 = *(int *)(param_1 + 0x12d8);
  }
  if (iVar16 == 0xc) {
    *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1780) = *(undefined4 *)(param_1 + 0x1344);
    iVar16 = *(int *)(param_1 + 0x12d8);
  }
  if (iVar16 == 0xd) {
    *(undefined4 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x1784) = *(undefined4 *)(param_1 + 0x1348);
  }
  return;
}




// Function: render_set_flat_n_flag
// Purpose: Set or update render flat n flag.
// Description: Performs the `render_set_flat_n_flag` operation. Decompiled signature: `void render_set_flat_n_flag(undefined8 param_1,longlong param_2)`.
/* render_set_flat_n_flag @ 0x1800d48a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_set_flat_n_flag(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined1 auStack_1e8 [32];
  uint local_1c8;
  undefined4 local_1b8;
  longlong *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  code *local_d8;
  code *local_d0;
  longlong *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  undefined8 local_a8;
  longlong *local_a0;
  longlong *local_98;
  longlong *local_90;
  longlong *local_88;
  undefined8 local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [32];
  ulonglong local_28;
  
  local_80 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  uVar11 = 0;
  local_1b8 = 0;
  plVar2 = (longlong *)resource_get_multi_mat_snow(param_1,&local_c8);
  lVar6 = *plVar2;
  if (local_c8 != (longlong *)0x0) {
    (**(code **)(*local_c8 + 0x38))();
  }
  if (*(longlong *)(lVar6 + 0xb8) == 0) {
    lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar7 + 0x85f8) != 0) || (*(int *)(lVar7 + 0x8928) != -1)) ||
       (*(int *)(lVar7 + 0x8b28) != 1)) {
      local_a8 = 0;
      (**(code **)(**(longlong **)(lVar7 + 0x8420) + 200))
                (*(longlong **)(lVar7 + 0x8420),0x34,1,&local_a8);
      *(undefined8 *)(lVar7 + 0x85f8) = 0;
      *(undefined4 *)(lVar7 + 0x8928) = 0xffffffff;
      *(undefined4 *)(lVar7 + 0x8b28) = 1;
      *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
    }
  }
  else {
    plVar2 = *(longlong **)(param_2 + 0x17d00);
    local_1b0 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar10 = plVar2;
    if (*(char *)(param_2 + 0x17d10) != '\0') {
      plVar10 = *(longlong **)(param_2 + 0x17cf8);
      if (plVar10 != (longlong *)0x0) {
        local_c0 = plVar10;
        (**(code **)(*plVar10 + 0x28))(plVar10);
      }
      local_1b0 = plVar10;
      local_c0 = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
    }
    if (plVar10 == (longlong *)0x0) {
      local_60 = rglConstString<32>::vftable;
      local_58 = local_48;
      local_48[0] = '\0';
      local_50 = 6;
      strcpy_s(local_48,0x20,"flat_n");
      puVar3 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_b0,&local_60,0);
      plVar2 = (longlong *)*puVar3;
      if (plVar2 != (longlong *)0x0) {
        local_b8 = plVar2;
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      local_b8 = (longlong *)0x0;
      local_1b0 = plVar2;
      if (local_b0 != (longlong *)0x0) {
        (**(code **)(*local_b0 + 0x38))();
      }
      local_60 = rglString_base::vftable;
      plVar10 = plVar2;
      if (plVar2 != (longlong *)0x0) goto LAB_1800d4a2a;
    }
    else {
LAB_1800d4a2a:
      plVar2 = local_1b0;
      uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
      plVar4 = local_1b0;
      if (*(char *)((longlong)plVar10 + 0x38c) == '\0') {
        plVar4 = (longlong *)resource_get_plain_alpha_texture();
      }
      local_1c8 = 0xffffffff;
      FUN_1802dfd60(uVar9,0x34,plVar4);
    }
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))(plVar2);
    }
  }
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if (*(char *)(*(longlong *)(lVar6 + 200) + 0x38c) == '\0') {
    uVar5 = resource_get_plain_alpha_texture();
  }
  else {
    uVar5 = *(undefined8 *)(lVar6 + 200);
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x35,uVar5);
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if (*(char *)(*(longlong *)(lVar6 + 0xd8) + 0x38c) == '\0') {
    uVar5 = resource_get_plain_alpha_texture();
  }
  else {
    uVar5 = *(undefined8 *)(lVar6 + 0xd8);
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x36,uVar5);
  lVar6 = *(longlong *)(param_2 + 0xe9a0);
  if (lVar6 == 0) {
    uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    lVar6 = resource_get_plain_alpha_texture();
  }
  else {
    uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x17,lVar6);
  lVar6 = *(longlong *)(param_2 + 0x17480);
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if ((lVar6 == 0) || (*(char *)(lVar6 + 0x38c) == '\0')) {
    lVar6 = resource_get_plain_alpha_texture();
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x3f,lVar6,0x10);
  lVar6 = *(longlong *)(param_2 + 0x17450);
  lVar7 = *(longlong *)(param_2 + 0x17460);
  lVar8 = *(longlong *)(param_2 + 0x17458);
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if (lVar6 == 0) {
    lVar6 = resource_get_default_albedo_texture();
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x11,lVar6,0x10);
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if (lVar7 == 0) {
    lVar7 = resource_get_material_error_texture(DAT_180d91d28);
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x12,lVar7);
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if (lVar8 == 0) {
    lVar8 = resource_get_default_albedo_texture();
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x13,lVar8);
  lVar6 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x2a0) == 0) {
    puVar3 = (undefined8 *)find_material_resource();
    uVar9 = *puVar3;
    *puVar3 = 0;
    local_a0 = *(longlong **)(lVar6 + 0x2a0);
    *(undefined8 *)(lVar6 + 0x2a0) = uVar9;
    if (local_a0 != (longlong *)0x0) {
      (**(code **)(*local_a0 + 0x38))();
    }
    if (local_98 != (longlong *)0x0) {
      (**(code **)(*local_98 + 0x38))();
    }
    plVar2 = *(longlong **)(lVar6 + 0x2a0);
    local_78 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    resource_prepare_for_render();
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))(plVar2);
    }
    lVar7 = *(longlong *)(*(longlong *)(lVar6 + 0x2a0) + 0xb8);
    puVar1 = (uint *)(lVar7 + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    resource_prepare_for_render(lVar7,*(undefined8 *)(*(longlong *)(lVar6 + 0x2a0) + 0xb8),
                  *(undefined4 *)(lVar6 + 0x470));
  }
  plVar2 = *(longlong **)(lVar6 + 0x2a0);
  local_70 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  local_1b8 = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if (*(char *)(plVar2[0x17] + 0x38c) == '\0') {
    lVar6 = resource_get_plain_alpha_texture();
  }
  else {
    lVar6 = plVar2[0x17];
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x26,lVar6);
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x19,*(undefined8 *)(param_2 + 0xe990));
  if (*(longlong *)(param_2 + 0xe980) == 0) {
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar6 + 0x8548) != 0) || (*(int *)(lVar6 + 0x88d0) != -1)) ||
       (*(int *)(lVar6 + 0x8ad0) != 0x30)) {
      local_168 = 0;
      (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
                (*(longlong **)(lVar6 + 0x8420),0x1e,1,&local_168);
      (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x218))
                (*(longlong **)(lVar6 + 0x8420),0x1e,1,&local_168);
      *(undefined8 *)(lVar6 + 0x8548) = 0;
      *(undefined4 *)(lVar6 + 0x88d0) = 0xffffffff;
      *(undefined4 *)(lVar6 + 0x8ad0) = 0x30;
      *(int *)(lVar6 + 0x82d4) = *(int *)(lVar6 + 0x82d4) + 1;
    }
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar6 + 0x8550) == 0) && (*(int *)(lVar6 + 0x88d4) == -1)) &&
       (*(int *)(lVar6 + 0x8ad4) == 0x30)) goto LAB_1800d5085;
    local_160 = 0;
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
              (*(longlong **)(lVar6 + 0x8420),0x1f,1,&local_160);
    puVar3 = &local_160;
LAB_1800d504a:
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x218))
              (*(longlong **)(lVar6 + 0x8420),0x1f,1,puVar3);
    *(undefined8 *)(lVar6 + 0x8550) = 0;
    *(undefined4 *)(lVar6 + 0x8ad4) = 0x30;
    *(undefined4 *)(lVar6 + 0x88d4) = 0xffffffff;
  }
  else {
    local_1c8 = 0xffffffff;
    if (*(ushort *)(*(longlong *)(param_2 + 0xe980) + 0x332) < 6) {
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x1e);
      lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      if (((*(longlong *)(lVar6 + 0x8550) == 0) && (*(int *)(lVar6 + 0x88d4) == -1)) &&
         (*(int *)(lVar6 + 0x8ad4) == 0x30)) goto LAB_1800d5085;
      local_170 = 0;
      (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
                (*(longlong **)(lVar6 + 0x8420),0x1f,1,&local_170);
      puVar3 = &local_170;
      goto LAB_1800d504a;
    }
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x1f);
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar6 + 0x8548) == 0) && (*(int *)(lVar6 + 0x88d0) == -1)) &&
       (*(int *)(lVar6 + 0x8ad0) == 0x30)) goto LAB_1800d5085;
    local_178 = 0;
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
              (*(longlong **)(lVar6 + 0x8420),0x1e,1,&local_178);
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x218))
              (*(longlong **)(lVar6 + 0x8420),0x1e,1,&local_178);
    *(undefined8 *)(lVar6 + 0x8548) = 0;
    *(undefined4 *)(lVar6 + 0x88d0) = 0xffffffff;
    *(undefined4 *)(lVar6 + 0x8ad0) = 0x30;
  }
  *(int *)(lVar6 + 0x82d4) = *(int *)(lVar6 + 0x82d4) + 1;
LAB_1800d5085:
  lVar6 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0xa8) == 0) {
    puVar3 = (undefined8 *)resource_find_texture();
    uVar9 = *puVar3;
    *puVar3 = 0;
    local_90 = *(longlong **)(lVar6 + 0xa8);
    *(undefined8 *)(lVar6 + 0xa8) = uVar9;
    if (local_90 != (longlong *)0x0) {
      (**(code **)(*local_90 + 0x38))();
    }
    if (local_88 != (longlong *)0x0) {
      (**(code **)(*local_88 + 0x38))();
    }
    plVar2 = *(longlong **)(lVar6 + 0xa8);
    local_68 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    resource_prepare_for_render();
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))(plVar2);
    }
  }
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = (code *)0x0;
  local_d0 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(lVar6 + 0xa8),0,*(undefined4 *)(lVar6 + 0x470),&local_e8);
  if (local_d8 != (code *)0x0) {
    (*local_d8)(&local_e8,0,0);
  }
  lVar6 = *(longlong *)(lVar6 + 0xa8);
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if (*(char *)(lVar6 + 0x38c) == '\0') {
    lVar6 = resource_get_plain_alpha_texture();
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x22,lVar6,0x30);
  lVar6 = resource_get_flora_wind_texture(DAT_180d91d28);
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if (*(char *)(lVar6 + 0x38c) == '\0') {
    lVar6 = resource_get_plain_alpha_texture();
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x40,lVar6);
  if (*(char *)(param_2 + 0x18031) == '\0') {
    if ((*(longlong *)(param_2 + 0x17468) == 0) ||
       (*(char *)(*(longlong *)(param_2 + 0x17468) + 0x38c) == '\0')) {
      uVar9 = resource_get_plain_alpha_texture();
    }
    else {
      uVar9 = *(undefined8 *)(param_2 + 0x17468);
    }
  }
  else {
    uVar9 = *(undefined8 *)(param_2 + 0x17da8);
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x28,uVar9);
  if ((*(longlong *)(param_2 + 0x17470) == 0) ||
     (*(char *)(*(longlong *)(param_2 + 0x17470) + 0x38c) == '\0')) {
    uVar9 = resource_get_plain_white_texture();
  }
  else {
    uVar9 = *(undefined8 *)(param_2 + 0x17470);
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x29,uVar9);
  lVar6 = DAT_180d91cf0;
  if ((*(int *)(param_2 + 0x1751c) == 0) || (*(char *)(param_2 + 0x18308) == '\0')) {
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_148 = 0;
    plVar2 = *(longlong **)(lVar6 + 0x8420);
    (**(code **)(*plVar2 + 0x40))(plVar2,0x50,1,&local_148);
    plVar2 = *(longlong **)(lVar6 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0x50,1,&local_148);
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_140 = 0;
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
              (*(longlong **)(lVar6 + 0x8420),0x51,1,&local_140);
    puVar3 = &local_140;
  }
  else {
    lVar7 = *(longlong *)(param_2 + 0xe838);
    lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_158 = uVar11;
    if ((lVar7 != 0) &&
       (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 != -0x10)) {
      *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_158 = *(undefined8 *)(lVar7 + 0x18);
    }
    plVar2 = *(longlong **)(lVar8 + 0x8420);
    (**(code **)(*plVar2 + 0x40))(plVar2,0x50,1,&local_158);
    plVar2 = *(longlong **)(lVar8 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0x50,1,&local_158);
    lVar8 = DAT_180d91cf0;
    lVar7 = *(longlong *)(param_2 + 0xe840);
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_150 = uVar11;
    if ((lVar7 != 0) &&
       (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 != -0x10)) {
      *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar8 + 0x28c);
      local_150 = *(undefined8 *)(lVar7 + 0x18);
    }
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
              (*(longlong **)(lVar6 + 0x8420),0x51,1,&local_150);
    puVar3 = &local_150;
  }
  (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x218))
            (*(longlong **)(lVar6 + 0x8420),0x51,1,puVar3);
  lVar7 = DAT_180d91cf0;
  lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (*(int *)(param_2 + 0x1751c) == 0) {
    local_190 = 0;
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 200))
              (*(longlong **)(lVar6 + 0x8420),0x53,1,&local_190);
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
              (*(longlong **)(lVar6 + 0x8420),0x53,1,&local_190);
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x218))
              (*(longlong **)(lVar6 + 0x8420),0x53,1,&local_190);
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_188 = 0;
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 200))
              (*(longlong **)(lVar6 + 0x8420),0x54,1,&local_188);
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
              (*(longlong **)(lVar6 + 0x8420),0x54,1,&local_188);
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x218))
              (*(longlong **)(lVar6 + 0x8420),0x54,1,&local_188);
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_180 = 0;
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 200))
              (*(longlong **)(lVar6 + 0x8420),0x52,1,&local_180);
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
              (*(longlong **)(lVar6 + 0x8420),0x52,1,&local_180);
    puVar3 = &local_180;
  }
  else {
    lVar8 = *(longlong *)(param_2 + 0xe848);
    local_1a8 = uVar11;
    if ((lVar8 != 0) &&
       (*(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar8 != -0x10)) {
      *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(lVar7 + 0x28c);
      local_1a8 = *(undefined8 *)(lVar8 + 0x18);
    }
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 200))
              (*(longlong **)(lVar6 + 0x8420),0x53,1,&local_1a8);
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
              (*(longlong **)(lVar6 + 0x8420),0x53,1,&local_1a8);
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x218))
              (*(longlong **)(lVar6 + 0x8420),0x53,1,&local_1a8);
    lVar8 = DAT_180d91cf0;
    lVar6 = *(longlong *)(param_2 + 0xe850);
    lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_1a0 = uVar11;
    if ((lVar6 != 0) &&
       (*(undefined4 *)(lVar6 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar6 != -0x10)) {
      *(undefined4 *)(lVar6 + 0x174) = *(undefined4 *)(lVar8 + 0x28c);
      local_1a0 = *(undefined8 *)(lVar6 + 0x18);
    }
    (**(code **)(**(longlong **)(lVar7 + 0x8420) + 200))
              (*(longlong **)(lVar7 + 0x8420),0x54,1,&local_1a0);
    (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
              (*(longlong **)(lVar7 + 0x8420),0x54,1,&local_1a0);
    (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x218))
              (*(longlong **)(lVar7 + 0x8420),0x54,1,&local_1a0);
    lVar8 = DAT_180d91cf0;
    lVar7 = *(longlong *)(param_2 + 0xe830);
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_198 = uVar11;
    if ((lVar7 != 0) &&
       (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 != -0x10)) {
      *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar8 + 0x28c);
      local_198 = *(undefined8 *)(lVar7 + 0x18);
    }
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 200))
              (*(longlong **)(lVar6 + 0x8420),0x52,1,&local_198);
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
              (*(longlong **)(lVar6 + 0x8420),0x52,1,&local_198);
    puVar3 = &local_198;
  }
  (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x218))
            (*(longlong **)(lVar6 + 0x8420),0x52,1,puVar3);
  lVar6 = DAT_180d91cf0;
  if ((*(int *)(param_2 + 0x17518) == 0) || (*(char *)(param_2 + 0x18308) == '\0')) {
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_120 = 0;
    plVar2 = *(longlong **)(lVar6 + 0x8420);
    (**(code **)(*plVar2 + 0x40))(plVar2,0x5a,1,&local_120);
    plVar2 = *(longlong **)(lVar6 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0x5a,1,&local_120);
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_118 = 0;
    plVar2 = *(longlong **)(lVar6 + 0x8420);
    (**(code **)(*plVar2 + 200))(plVar2,0x5b,1,&local_118);
    plVar2 = *(longlong **)(lVar6 + 0x8420);
    (**(code **)(*plVar2 + 0x40))(plVar2,0x5b,1,&local_118);
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_110 = 0;
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 200))
              (*(longlong **)(lVar6 + 0x8420),0x5c,1,&local_110);
    puVar3 = &local_110;
  }
  else {
    lVar7 = *(longlong *)(param_2 + 0xe740);
    lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_138 = uVar11;
    if ((lVar7 != 0) &&
       (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 != -0x10)) {
      *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_138 = *(undefined8 *)(lVar7 + 0x18);
    }
    plVar2 = *(longlong **)(lVar8 + 0x8420);
    (**(code **)(*plVar2 + 0x40))(plVar2,0x5a,1,&local_138);
    plVar2 = *(longlong **)(lVar8 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0x5a,1,&local_138);
    lVar8 = DAT_180d91cf0;
    lVar6 = *(longlong *)(param_2 + 0xe748);
    lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_130 = uVar11;
    if ((lVar6 != 0) &&
       (*(undefined4 *)(lVar6 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar6 != -0x10)) {
      *(undefined4 *)(lVar6 + 0x174) = *(undefined4 *)(lVar8 + 0x28c);
      local_130 = *(undefined8 *)(lVar6 + 0x18);
    }
    plVar2 = *(longlong **)(lVar7 + 0x8420);
    (**(code **)(*plVar2 + 200))(plVar2,0x5b,1,&local_130);
    plVar2 = *(longlong **)(lVar7 + 0x8420);
    (**(code **)(*plVar2 + 0x40))(plVar2,0x5b,1,&local_130);
    lVar8 = DAT_180d91cf0;
    lVar7 = *(longlong *)(param_2 + 0xe750);
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_128 = uVar11;
    if ((lVar7 != 0) &&
       (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 != -0x10)) {
      *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar8 + 0x28c);
      local_128 = *(undefined8 *)(lVar7 + 0x18);
    }
    (**(code **)(**(longlong **)(lVar6 + 0x8420) + 200))
              (*(longlong **)(lVar6 + 0x8420),0x5c,1,&local_128);
    puVar3 = &local_128;
  }
  (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
            (*(longlong **)(lVar6 + 0x8420),0x5c,1,puVar3);
  lVar6 = DAT_180d91cf0;
  if (((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) && (*(int *)(param_2 + 0xea4c) != 0)) {
    lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar8 = *(longlong *)(param_2 + 0xe738);
    local_108 = uVar11;
    if ((lVar8 != 0) &&
       (*(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar8 != -0x10)) {
      *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_108 = *(undefined8 *)(lVar8 + 0x18);
    }
    plVar2 = *(longlong **)(lVar7 + 0x8420);
    (**(code **)(*plVar2 + 0x40))(plVar2,0x49,1,&local_108);
    plVar2 = *(longlong **)(lVar7 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0x49,1,&local_108);
    if (((*(int *)(param_2 + 0x17520) == 0) || (*(char *)(param_2 + 0x18308) == '\0')) ||
       (*(longlong *)(param_2 + 0xe730) == 0)) {
      lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      local_100 = 0;
      plVar2 = *(longlong **)(lVar6 + 0x8420);
      (**(code **)(*plVar2 + 200))(plVar2,0x4c,1,&local_100);
      plVar2 = *(longlong **)(lVar6 + 0x8420);
      (**(code **)(*plVar2 + 0x40))(plVar2,0x4c,1,&local_100);
    }
    else {
      local_1c8 = local_1c8 & 0xffffff00;
      FUN_1802e0760(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x4c,*(longlong *)(param_2 + 0xe730),
                    0x30);
    }
  }
  lVar8 = DAT_180d91cf0;
  lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar7 = *(longlong *)(param_2 + 0xe8c8);
  local_f8 = uVar11;
  if ((lVar7 != 0) &&
     (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 != -0x10)) {
    *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar8 + 0x28c);
    local_f8 = *(undefined8 *)(lVar7 + 0x18);
  }
  plVar2 = *(longlong **)(lVar6 + 0x8420);
  (**(code **)(*plVar2 + 200))(plVar2,0x56,1,&local_f8);
  plVar2 = *(longlong **)(lVar6 + 0x8420);
  (**(code **)(*plVar2 + 0x40))(plVar2,0x56,1,&local_f8);
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  lVar6 = *(longlong *)(param_2 + 0x17478);
  if (lVar6 == 0) {
    lVar6 = resource_get_no_static_shadow_texture();
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x23,lVar6);
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x32,*(undefined8 *)(param_2 + 0x17490));
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  lVar6 = *(longlong *)(param_2 + 0x17498);
  if (lVar6 == 0) {
    lVar6 = resource_get_material_error_texture(DAT_180d91d28);
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x30,lVar6);
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  lVar6 = *(longlong *)(param_2 + 0x16ef0);
  if (lVar6 == 0) {
    lVar6 = resource_get_plain_white_texture();
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x27,lVar6);
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  lVar6 = *(longlong *)(param_2 + 0x174a0);
  if (lVar6 == 0) {
    lVar6 = resource_get_material_error_texture(DAT_180d91d28);
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x31,lVar6);
  uVar9 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  lVar6 = *(longlong *)(param_2 + 0x174a8);
  if (lVar6 == 0) {
    lVar6 = resource_get_material_error_texture(DAT_180d91d28);
  }
  local_1c8 = 0xffffffff;
  FUN_1802dfd60(uVar9,0x33,lVar6);
  lVar8 = DAT_180d91cf0;
  lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar7 = *(longlong *)(param_2 + 0xe860);
  if ((lVar7 != 0) &&
     (*(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar7 != -0x10)) {
    *(undefined4 *)(lVar7 + 0x174) = *(undefined4 *)(lVar8 + 0x28c);
    uVar11 = *(undefined8 *)(lVar7 + 0x18);
  }
  plVar2 = *(longlong **)(lVar6 + 0x8420);
  local_f0 = uVar11;
  (**(code **)(*plVar2 + 200))(plVar2,0x55,1,&local_f0);
  plVar2 = *(longlong **)(lVar6 + 0x8420);
  (**(code **)(*plVar2 + 0x40))(plVar2,0x55,1,&local_f0);
  return;
}




// Function: render_alloc_tiled_lighting_buffers
// Purpose: Allocate render tiled lighting buffers.
// Description: Performs the `render_alloc_tiled_lighting_buffers` operation. Decompiled signature: `void render_alloc_tiled_lighting_buffers(undefined8 param_1,longlong param_2)`.
/* render_alloc_tiled_lighting_buffers @ 0x1800d5db0 */

void render_alloc_tiled_lighting_buffers(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  longlong *local_res10;
  undefined8 uVar11;
  undefined **local_60;
  undefined1 *local_58;
  uint local_50;
  uint local_48;
  
  uVar11 = 0xfffffffffffffffe;
  if ((*(byte *)(param_2 + 0x1be8) & 0x20) == 0) {
    return;
  }
  if ((((*(int *)(param_2 + 0xea4c) == 0) && (*(int *)(param_2 + 0x1751c) == 0)) &&
      (*(int *)(param_2 + 0x17518) == 0)) && (*(int *)(param_2 + 0x17520) == 0)) {
    return;
  }
  auVar9._0_4_ = *(float *)(param_2 + 0x16c38) * DAT_180b269ec;
  iVar6 = (int)auVar9._0_4_;
  if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar9._0_4_)) {
    auVar9._4_4_ = auVar9._0_4_;
    auVar9._8_8_ = 0;
    uVar3 = movmskps(in_EAX,auVar9);
    in_EAX = uVar3 & 1 ^ 1;
    auVar9._0_4_ = (float)(int)(iVar6 + in_EAX);
  }
  auVar10._0_4_ = *(float *)(param_2 + 0x16c3c) * DAT_180b269ec;
  iVar6 = (int)auVar10._0_4_;
  if ((iVar6 != -0x80000000) && ((float)iVar6 != auVar10._0_4_)) {
    auVar10._4_4_ = auVar10._0_4_;
    auVar10._8_8_ = 0;
    uVar3 = movmskps(in_EAX,auVar10);
    auVar10._0_4_ = (float)(int)(iVar6 + (uVar3 & 1 ^ 1));
  }
  iVar6 = (int)auVar9._0_4_ * (int)auVar10._0_4_;
  FUN_180722d50(&local_60,param_2 + 0x8520);
  uVar3 = local_50 + 0x18;
  if (uVar3 != 0) {
    uVar4 = local_50 + 0x19;
    if (local_58 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_58 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_58 = 0;
    }
    else {
      if (uVar4 <= local_48) goto LAB_1800d5f15;
      local_58 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar4,0x10,0x13);
    }
    local_48 = FUN_18074b310(local_58);
  }
LAB_1800d5f15:
  uVar2 = s__envmap_probe_tile_probe_180ae6138._8_8_;
  pcVar7 = local_58 + local_50;
  *(undefined8 *)pcVar7 = s__envmap_probe_tile_probe_180ae6138._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar2;
  *(undefined8 *)(pcVar7 + 0x10) = s__envmap_probe_tile_probe_180ae6138._16_8_;
  pcVar7[0x18] = s__envmap_probe_tile_probe_180ae6138[0x18];
  local_50 = uVar3;
  puVar5 = (undefined8 *)
           gpu_buffer_pool_acquire(pcVar7,&local_res10,0xffffffff,&local_60,5,0,0x2d,1,iVar6 * 0x10,0,1,1,
                         uVar11);
  uVar11 = *puVar5;
  *puVar5 = 0;
  plVar1 = *(longlong **)(param_2 + 0xe738);
  *(undefined8 *)(param_2 + 0xe738) = uVar11;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  local_60 = rglVarString::vftable;
  if (local_58 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_58 = (undefined1 *)0x0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  FUN_180722d50(&local_60,param_2 + 0x8520);
  uVar3 = local_50 + 0x1a;
  if (uVar3 != 0) {
    uVar4 = local_50 + 0x1b;
    if (local_58 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_58 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_58 = 0;
    }
    else {
      if (uVar4 <= local_48) goto LAB_1800d606f;
      local_58 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar4,0x10,0x13);
    }
    local_48 = FUN_18074b310(local_58);
  }
LAB_1800d606f:
  uVar11 = s_decal_tile_indices_buffer__180ae6118._8_8_;
  pcVar7 = local_58 + local_50;
  *(undefined8 *)pcVar7 = s_decal_tile_indices_buffer__180ae6118._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar11;
  *(undefined8 *)(pcVar7 + 0x10) = s_decal_tile_indices_buffer__180ae6118._16_8_;
  *(undefined2 *)(pcVar7 + 0x18) = s_decal_tile_indices_buffer__180ae6118._24_2_;
  pcVar7[0x1a] = s_decal_tile_indices_buffer__180ae6118[0x1a];
  local_50 = uVar3;
  puVar5 = (undefined8 *)
           gpu_buffer_pool_acquire(pcVar7,&local_res10,0xffffffff,&local_60,5,0,0x2e,2,iVar6 * 0x100,0,1,1);
  uVar11 = *puVar5;
  *puVar5 = 0;
  plVar1 = *(longlong **)(param_2 + 0xe740);
  *(undefined8 *)(param_2 + 0xe740) = uVar11;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  local_60 = rglVarString::vftable;
  if (local_58 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_58 = (undefined1 *)0x0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  FUN_180722d50(&local_60,param_2 + 0x8520);
  uVar3 = local_50 + 0x11;
  if (uVar3 != 0) {
    uVar4 = local_50 + 0x12;
    if (local_58 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_58 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_58 = 0;
    }
    else {
      if (uVar4 <= local_48) goto LAB_1800d61c7;
      local_58 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar4,0x10,0x13);
    }
    local_48 = FUN_18074b310(local_58);
  }
LAB_1800d61c7:
  uVar11 = s_point_light_tiles_180ae6178._8_8_;
  pcVar7 = local_58 + local_50;
  *(undefined8 *)pcVar7 = s_point_light_tiles_180ae6178._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar11;
  *(undefined2 *)(pcVar7 + 0x10) = s_point_light_tiles_180ae6178._16_2_;
  local_50 = uVar3;
  puVar5 = (undefined8 *)
           gpu_buffer_pool_acquire(pcVar7,&local_res10,0xffffffff,&local_60,5,0,0x2e,2,iVar6 * 0x80,0,1,1);
  uVar11 = *puVar5;
  *puVar5 = 0;
  plVar1 = *(longlong **)(param_2 + 0xe838);
  *(undefined8 *)(param_2 + 0xe838) = uVar11;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  local_60 = rglVarString::vftable;
  if (local_58 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_58 = (undefined1 *)0x0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  FUN_180722d50(&local_60,param_2 + 0x8520);
  iVar8 = local_50 + 0x18;
  if (iVar8 != 0) {
    uVar3 = local_50 + 0x19;
    if (local_58 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      local_58 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_58 = 0;
    }
    else {
      if (uVar3 <= local_48) goto LAB_1800d6303;
      local_58 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar3,0x10,0x13);
    }
    local_48 = FUN_18074b310(local_58);
  }
LAB_1800d6303:
  uVar11 = s_point_light_tiles_wDepth_180ae6158._8_8_;
  pcVar7 = local_58 + local_50;
  *(undefined8 *)pcVar7 = s_point_light_tiles_wDepth_180ae6158._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar11;
  *(undefined8 *)(pcVar7 + 0x10) = s_point_light_tiles_wDepth_180ae6158._16_8_;
  pcVar7[0x18] = s_point_light_tiles_wDepth_180ae6158[0x18];
  local_50 = iVar8;
  puVar5 = (undefined8 *)
           gpu_buffer_pool_acquire(pcVar7,&local_res10,0xffffffff,&local_60,5,0,0x2e,2,iVar6 * 0x80,0,1,1);
  uVar11 = *puVar5;
  *puVar5 = 0;
  plVar1 = *(longlong **)(param_2 + 0xe840);
  *(undefined8 *)(param_2 + 0xe840) = uVar11;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  local_60 = rglVarString::vftable;
  if (local_58 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: gpu_device_lock_particle_uavs
// Purpose: Lock gpu device particle uavs.
// Description: Performs the `gpu_device_lock_particle_uavs` operation. Decompiled signature: `void gpu_device_lock_particle_uavs(longlong param_1,longlong param_2)`.
/* gpu_device_lock_particle_uavs @ 0x1800d63f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800d724b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gpu_device_lock_particle_uavs(longlong param_1,longlong param_2)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  uint uVar22;
  char *pcVar23;
  uint *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  undefined1 *_Src;
  int iVar29;
  int *piVar30;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 uVar31;
  undefined8 extraout_XMM0_Qa_01;
  undefined1 auStack_a18 [32];
  undefined4 local_9f8;
  undefined8 local_9f0;
  undefined4 local_9e8;
  undefined4 local_9e0;
  undefined4 local_9d8;
  longlong *local_9d0;
  undefined1 local_9c8;
  undefined4 local_9c0;
  longlong *local_9b8;
  longlong *local_9b0;
  uint local_9a8;
  undefined4 uStack_9a4;
  undefined **local_9a0;
  char *local_998;
  uint local_990;
  undefined8 local_988;
  undefined **local_980;
  undefined1 *local_978;
  uint local_970;
  ulonglong local_968;
  undefined **local_960;
  char *local_958;
  undefined4 local_950;
  undefined8 local_948;
  int local_940;
  undefined4 uStack_93c;
  longlong *local_938;
  undefined8 local_930;
  undefined4 local_928;
  undefined4 local_924;
  undefined4 local_920;
  undefined4 local_91c;
  undefined4 local_918;
  undefined8 local_914;
  undefined8 uStack_90c;
  undefined1 local_904;
  undefined4 local_903;
  undefined4 local_8ff;
  undefined4 local_8f8;
  undefined1 local_8f4;
  undefined **local_8f0;
  char *local_8e8;
  undefined4 local_8e0;
  undefined8 local_8d8;
  undefined **local_8d0;
  char *local_8c8;
  undefined4 local_8c0;
  ulonglong local_8b8;
  undefined **local_8b0;
  char *local_8a8;
  int local_8a0;
  undefined8 local_898;
  undefined **local_890;
  char *local_888;
  int local_880;
  undefined8 local_878;
  undefined **local_870;
  char *local_868;
  int local_860;
  undefined8 local_858;
  undefined4 local_850;
  undefined4 uStack_84c;
  longlong *local_848;
  ulonglong local_840;
  undefined4 local_838;
  undefined4 local_834;
  undefined8 local_830;
  undefined8 local_828;
  undefined4 local_820;
  undefined4 local_81c;
  longlong *local_818;
  undefined4 local_810;
  undefined1 local_80c;
  uint local_808;
  uint local_804;
  undefined4 local_800;
  undefined4 local_7fc;
  undefined4 local_7f8;
  undefined4 local_7f4;
  undefined4 local_7f0;
  longlong *local_7e8;
  longlong *local_7e0;
  longlong *local_7d8;
  longlong *local_7d0;
  undefined8 local_7c8;
  longlong *local_7c0;
  longlong local_7b8 [2];
  undefined **local_7a8;
  char *local_7a0;
  undefined4 local_798;
  char local_790 [32];
  undefined **local_770;
  char *local_768;
  undefined4 local_760;
  char local_758 [32];
  undefined **local_738;
  char *local_730;
  undefined4 local_728;
  char local_720 [32];
  undefined **local_700;
  char *local_6f8;
  undefined4 local_6f0;
  char local_6e8 [32];
  undefined **local_6c8;
  char *local_6c0;
  undefined4 local_6b8;
  char local_6b0 [40];
  undefined **local_688;
  char *local_680;
  int local_678;
  char local_670 [136];
  undefined **local_5e8;
  char *local_5e0;
  int local_5d8;
  char local_5d0 [136];
  undefined **local_548;
  char *local_540;
  undefined4 local_538;
  char local_530 [136];
  undefined **local_4a8;
  char *local_4a0;
  uint local_498;
  char local_490 [136];
  undefined **local_408;
  char *local_400;
  undefined4 local_3f8;
  char local_3f0 [136];
  undefined **local_368;
  char *local_360;
  undefined4 local_358;
  char local_350 [136];
  undefined **local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char local_2b0 [136];
  undefined **local_228;
  char *local_220;
  undefined4 local_218;
  char local_210 [136];
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  char local_170 [136];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_7c8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_a18;
  uVar21 = 0;
  uVar22 = 0;
  uVar10 = 0;
  if (*(char *)(param_2 + 0xea49) != '\0') {
    lVar12 = render_create_screen_render_target(param_2);
    uVar2 = *(ushort *)(lVar12 + 0x32c);
    lVar12 = render_create_screen_render_target(param_2);
    uVar3 = *(ushort *)(lVar12 + 0x32e);
    if (((float)uVar2 != *(float *)(DAT_180d91dd0 + 0x17fc)) ||
       ((float)uVar3 != *(float *)(DAT_180d91dd0 + 0x1800))) {
      local_870 = rglVarString::vftable;
      local_858 = 0;
      local_868 = (char *)0x0;
      local_860 = 0;
      pcVar13 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar13 = '\0';
      local_868 = pcVar13;
      uVar8 = FUN_18074b310(pcVar13);
      *(undefined4 *)pcVar13 = DAT_180ae61ac;
      *(undefined2 *)(pcVar13 + 4) = DAT_180ae61b0;
      pcVar13[6] = DAT_180ae61b2;
      local_860 = 6;
      iVar11 = *(int *)(param_2 + 0x8530);
      local_858._0_4_ = uVar8;
      if (0 < iVar11) {
        iVar29 = iVar11 + 6;
        if ((iVar29 != 0) && (uVar8 < iVar11 + 7U)) {
          local_9f8 = CONCAT31(local_9f8._1_3_,0x13);
          pcVar13 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar13,iVar11 + 7U,0x10);
          local_868 = pcVar13;
          local_858._0_4_ = FUN_18074b310(pcVar13);
          iVar11 = *(int *)(param_2 + 0x8530);
        }
        memcpy(pcVar13 + 6,*(void **)(param_2 + 0x8528),(longlong)(iVar11 + 1));
        local_860 = iVar29;
      }
      local_800 = 1;
      local_7f4 = 0x1018a;
      local_7f8 = 0;
      local_7fc = 0x31;
      local_7f0 = *(undefined4 *)(param_2 + 0x1be4);
      local_688 = rglConstString<128>::vftable;
      local_680 = local_670;
      local_670[0] = '\0';
      pcVar14 = "";
      if (pcVar13 != (char *)0x0) {
        pcVar14 = pcVar13;
      }
      local_808 = (uint)uVar2;
      local_804 = (uint)uVar3;
      local_678 = local_860;
      strcpy_s(local_670,0x80,pcVar14);
      depth_texture_pool_swap(&local_688,param_2 + 0xe6b0,&local_808);
      local_688 = rglString_base::vftable;
      local_870 = rglVarString::vftable;
      if (pcVar13 != (char *)0x0) {
        FUN_18074b280(pcVar13);
      }
      local_868 = (char *)0x0;
      local_858 = (ulonglong)local_858._4_4_ << 0x20;
      local_870 = rglString_base::vftable;
    }
  }
  cVar7 = render_depth_prepass_needed(param_1,param_2);
  if (cVar7 != '\0') {
    local_850 = *(undefined4 *)(param_2 + 0x8590);
    local_848 = (longlong *)CONCAT44(local_848._4_4_,*(undefined4 *)(param_2 + 0x8594));
    local_890 = rglVarString::vftable;
    local_878 = 0;
    local_888 = (char *)0x0;
    local_880 = 0;
    pcVar13 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c,0x13);
    *pcVar13 = '\0';
    local_888 = pcVar13;
    uVar8 = FUN_18074b310(pcVar13);
    uVar31 = s_gbuffer_albedo_thickness_0__180ae6190._8_8_;
    *(undefined8 *)pcVar13 = s_gbuffer_albedo_thickness_0__180ae6190._0_8_;
    *(undefined8 *)(pcVar13 + 8) = uVar31;
    *(undefined8 *)(pcVar13 + 0x10) = s_gbuffer_albedo_thickness_0__180ae6190._16_8_;
    *(undefined4 *)(pcVar13 + 0x18) = s_gbuffer_albedo_thickness_0__180ae6190._24_4_;
    local_940 = 0x1b;
    local_880 = 0x1b;
    iVar11 = *(int *)(param_2 + 0x8530);
    local_878._0_4_ = uVar8;
    if (0 < iVar11) {
      iVar29 = iVar11 + 0x1b;
      local_940 = iVar29;
      if ((iVar29 != 0) && (uVar8 < iVar11 + 0x1cU)) {
        local_9f8 = CONCAT31(local_9f8._1_3_,0x13);
        pcVar13 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar13,iVar11 + 0x1cU,0x10);
        local_888 = pcVar13;
        local_878._0_4_ = FUN_18074b310(pcVar13);
        iVar11 = *(int *)(param_2 + 0x8530);
      }
      memcpy(pcVar13 + 0x1b,*(void **)(param_2 + 0x8528),(longlong)(iVar11 + 1));
      local_880 = iVar29;
    }
    local_8b0 = rglVarString::vftable;
    local_898 = 0;
    local_8a8 = (char *)0x0;
    local_8a0 = 0;
    pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
    *pcVar14 = '\0';
    local_8a8 = pcVar14;
    uVar8 = FUN_18074b310(pcVar14);
    uVar31 = s_gbuffer_spec_gloss_ao_shadow_1__180ae61d0._8_8_;
    *(undefined8 *)pcVar14 = s_gbuffer_spec_gloss_ao_shadow_1__180ae61d0._0_8_;
    *(undefined8 *)(pcVar14 + 8) = uVar31;
    uVar6 = s_gbuffer_spec_gloss_ao_shadow_1__180ae61d0._28_4_;
    uVar5 = s_gbuffer_spec_gloss_ao_shadow_1__180ae61d0._24_4_;
    uVar9 = s_gbuffer_spec_gloss_ao_shadow_1__180ae61d0._20_4_;
    *(undefined4 *)(pcVar14 + 0x10) = s_gbuffer_spec_gloss_ao_shadow_1__180ae61d0._16_4_;
    *(undefined4 *)(pcVar14 + 0x14) = uVar9;
    *(undefined4 *)(pcVar14 + 0x18) = uVar5;
    *(undefined4 *)(pcVar14 + 0x1c) = uVar6;
    local_938 = (longlong *)CONCAT44(local_938._4_4_,0x1f);
    local_8a0 = 0x1f;
    iVar11 = *(int *)(param_2 + 0x8530);
    local_898._0_4_ = uVar8;
    if (0 < iVar11) {
      iVar29 = iVar11 + 0x1f;
      local_938 = (longlong *)CONCAT44(local_938._4_4_,iVar29);
      if ((iVar29 != 0) && (uVar8 < iVar11 + 0x20U)) {
        local_9f8 = CONCAT31(local_9f8._1_3_,0x13);
        pcVar14 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar14,iVar11 + 0x20U,0x10);
        local_8a8 = pcVar14;
        local_898._0_4_ = FUN_18074b310(pcVar14);
        iVar11 = *(int *)(param_2 + 0x8530);
      }
      memcpy(pcVar14 + 0x1f,*(void **)(param_2 + 0x8528),(longlong)(iVar11 + 1));
      local_8a0 = iVar29;
    }
    local_9a0 = rglVarString::vftable;
    local_988 = 0;
    local_998 = (char *)0x0;
    local_990 = 0;
    pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
    *pcVar15 = '\0';
    local_998 = pcVar15;
    local_930 = FUN_18074b310(pcVar15);
    uVar31 = s_gbuffer_normals_2__180ae61b8._8_8_;
    uVar8 = (uint)local_930;
    *(undefined8 *)pcVar15 = s_gbuffer_normals_2__180ae61b8._0_8_;
    *(undefined8 *)(pcVar15 + 8) = uVar31;
    *(undefined2 *)(pcVar15 + 0x10) = s_gbuffer_normals_2__180ae61b8._16_2_;
    pcVar15[0x12] = s_gbuffer_normals_2__180ae61b8[0x12];
    uVar28 = 0x12;
    local_9a8 = 0x12;
    local_990 = 0x12;
    iVar11 = *(int *)(param_2 + 0x8530);
    local_9b8 = (longlong *)CONCAT44(local_9b8._4_4_,0x12);
    local_988._0_4_ = uVar8;
    if (0 < iVar11) {
      uVar1 = iVar11 + 0x12;
      uVar28 = (ulonglong)uVar1;
      local_9b8 = (longlong *)CONCAT44(local_9b8._4_4_,uVar1);
      local_9a8 = uVar1;
      if ((uVar1 != 0) && (uVar8 < iVar11 + 0x13U)) {
        local_9f8 = CONCAT31(local_9f8._1_3_,0x13);
        pcVar15 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar15,iVar11 + 0x13U,0x10);
        local_998 = pcVar15;
        local_930 = FUN_18074b310(pcVar15);
        local_988._0_4_ = (uint)local_930;
        iVar11 = *(int *)(param_2 + 0x8530);
      }
      memcpy(pcVar15 + 0x12,*(void **)(param_2 + 0x8528),(longlong)(iVar11 + 1));
      local_990 = uVar1;
    }
    local_8d0 = rglVarString::vftable;
    local_8b8 = 0;
    local_8c8 = (char *)0x0;
    local_8c0 = 0;
    local_8c8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
    *local_8c8 = '\0';
    uVar9 = FUN_18074b310(local_8c8);
    uVar31 = s_gbuffer_vertex_normals_3__180ae6210._8_8_;
    local_8b8 = CONCAT44(local_8b8._4_4_,uVar9);
    *(undefined8 *)local_8c8 = s_gbuffer_vertex_normals_3__180ae6210._0_8_;
    *(undefined8 *)(local_8c8 + 8) = uVar31;
    *(undefined8 *)(local_8c8 + 0x10) = s_gbuffer_vertex_normals_3__180ae6210._16_8_;
    *(undefined2 *)(local_8c8 + 0x18) = s_gbuffer_vertex_normals_3__180ae6210._24_2_;
    local_8c0 = 0x19;
    iVar11 = *(int *)(param_2 + 0x8530);
    local_9b0 = (longlong *)CONCAT44(local_9b0._4_4_,iVar11);
    if (0 < iVar11) {
      if (iVar11 + (int)local_9b8 != 0) {
        uVar8 = iVar11 + (int)local_9b8 + 1;
        if (pcVar15 == (char *)0x0) {
          if ((int)uVar8 < 0x10) {
            uVar8 = 0x10;
          }
          pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
          *pcVar15 = '\0';
        }
        else {
          if (uVar8 <= (uint)local_930) goto LAB_1800d6abf;
          local_9f8 = CONCAT31(local_9f8._1_3_,0x13);
          pcVar15 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar15,uVar8,0x10);
        }
        local_998 = pcVar15;
        local_988._0_4_ = FUN_18074b310(pcVar15);
      }
LAB_1800d6abf:
      memcpy(pcVar15 + uVar28,*(void **)(param_2 + 0x8528),
             (longlong)(*(int *)(param_2 + 0x8530) + 1));
      local_9a8 = (int)local_9b8 + (int)local_9b0;
      local_990 = local_9a8;
    }
    local_8f0 = rglVarString::vftable;
    local_8d8 = 0;
    local_8e8 = (char *)0x0;
    local_8e0 = 0;
    pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
    *pcVar16 = '\0';
    local_8e8 = pcVar16;
    uVar8 = FUN_18074b310(pcVar16);
    uVar31 = s_gbuffer_motion_vectors_4__180ae61f0._8_8_;
    *(undefined8 *)pcVar16 = s_gbuffer_motion_vectors_4__180ae61f0._0_8_;
    *(undefined8 *)(pcVar16 + 8) = uVar31;
    *(undefined8 *)(pcVar16 + 0x10) = s_gbuffer_motion_vectors_4__180ae61f0._16_8_;
    *(undefined2 *)(pcVar16 + 0x18) = s_gbuffer_motion_vectors_4__180ae61f0._24_2_;
    local_9b8 = (longlong *)CONCAT44(local_9b8._4_4_,0x19);
    local_8e0 = 0x19;
    iVar11 = *(int *)(param_2 + 0x8530);
    local_8d8._0_4_ = uVar8;
    if (0 < iVar11) {
      local_9b8 = (longlong *)CONCAT44(local_9b8._4_4_,iVar11 + 0x19);
      if ((iVar11 + 0x19 != 0) && (uVar8 < iVar11 + 0x1aU)) {
        local_9f8 = CONCAT31(local_9f8._1_3_,0x13);
        pcVar16 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar16,iVar11 + 0x1aU,0x10);
        local_8e8 = pcVar16;
        local_8d8._0_4_ = FUN_18074b310(pcVar16);
        iVar11 = *(int *)(param_2 + 0x8530);
      }
      memcpy(pcVar16 + 0x19,*(void **)(param_2 + 0x8528),(longlong)(iVar11 + 1));
      local_8e0 = (int)local_9b8;
    }
    local_960 = rglVarString::vftable;
    local_948 = 0;
    local_958 = (char *)0x0;
    local_950 = 0;
    local_958 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
    *local_958 = '\0';
    uVar8 = FUN_18074b310(local_958);
    uVar31 = s_gbuffer_vt_resolve_5__180ae6238._8_8_;
    *(undefined8 *)local_958 = s_gbuffer_vt_resolve_5__180ae6238._0_8_;
    *(undefined8 *)(local_958 + 8) = uVar31;
    *(undefined4 *)(local_958 + 0x10) = s_gbuffer_vt_resolve_5__180ae6238._16_4_;
    *(undefined2 *)(local_958 + 0x14) = s_gbuffer_vt_resolve_5__180ae6238._20_2_;
    local_9b0 = (longlong *)CONCAT44(local_9b0._4_4_,0x15);
    local_950 = 0x15;
    iVar11 = *(int *)(param_2 + 0x8530);
    local_948._0_4_ = uVar8;
    if (0 < iVar11) {
      local_9b0 = (longlong *)CONCAT44(local_9b0._4_4_,iVar11 + 0x15);
      if ((iVar11 + 0x15 != 0) && (uVar8 < iVar11 + 0x16U)) {
        local_9f8 = CONCAT31(local_9f8._1_3_,0x13);
        local_958 = (char *)crash_handle_exception(DAT_180d9d9a8,local_958,iVar11 + 0x16U,0x10);
        local_948._0_4_ = FUN_18074b310(local_958);
        iVar11 = *(int *)(param_2 + 0x8530);
      }
      memcpy(local_958 + 0x15,*(void **)(param_2 + 0x8528),(longlong)(iVar11 + 1));
      local_950 = (int)local_9b0;
    }
    local_920 = 1;
    local_91c = 1;
    local_903 = 1;
    local_904 = 0;
    local_8ff = 0x101;
    local_8f4 = 0;
    local_928 = local_850;
    local_924 = local_848._0_4_;
    local_8f8 = *(undefined4 *)(param_2 + 0x1be4);
    local_918 = 8;
    local_914 = _DAT_180ae2660;
    uStack_90c = _DAT_180ae2668;
    local_5e8 = rglConstString<128>::vftable;
    local_5e0 = local_5d0;
    local_5d0[0] = '\0';
    local_5d8 = local_940;
    pcVar23 = "";
    if (pcVar13 != (char *)0x0) {
      pcVar23 = pcVar13;
    }
    strcpy_s(local_5d0,0x80,pcVar23);
    render_texture_pool_swap(&local_5e8,param_2 + 0xe6e0,&local_928);
    local_5e8 = rglString_base::vftable;
    local_918 = 8;
    local_914 = _DAT_180ae2660;
    uStack_90c = _DAT_180ae2668;
    local_548 = rglConstString<128>::vftable;
    local_540 = local_530;
    local_530[0] = '\0';
    local_538 = local_938._0_4_;
    pcVar23 = "";
    if (pcVar14 != (char *)0x0) {
      pcVar23 = pcVar14;
    }
    strcpy_s(local_530,0x80,pcVar23);
    render_texture_pool_swap(&local_548,param_2 + 0xe6e8,&local_928);
    local_548 = rglString_base::vftable;
    local_918 = 4;
    local_914 = _DAT_180ae2660;
    uStack_90c = _DAT_180ae2668;
    local_4a8 = rglConstString<128>::vftable;
    local_4a0 = local_490;
    local_490[0] = '\0';
    local_498 = local_9a8;
    pcVar23 = "";
    if (pcVar15 != (char *)0x0) {
      pcVar23 = pcVar15;
    }
    strcpy_s(local_490,0x80,pcVar23);
    render_texture_pool_swap(&local_4a8,param_2 + 0xe6f0,&local_928);
    local_4a8 = rglString_base::vftable;
    local_918 = 0x33;
    local_914 = _DAT_180ae2660;
    uStack_90c = _DAT_180ae2668;
    local_408 = rglConstString<128>::vftable;
    local_400 = local_3f0;
    local_3f0[0] = '\0';
    local_3f8 = 0x19;
    strcpy_s(local_3f0,0x80,local_8c8);
    render_texture_pool_swap(&local_408,param_2 + 0xe6f8,&local_928);
    local_408 = rglString_base::vftable;
    local_918 = 4;
    local_914 = _DAT_180ae2660;
    uStack_90c = _DAT_180ae2668;
    local_368 = rglConstString<128>::vftable;
    local_360 = local_350;
    local_350[0] = '\0';
    local_358 = (int)local_9b8;
    pcVar23 = "";
    if (pcVar16 != (char *)0x0) {
      pcVar23 = pcVar16;
    }
    strcpy_s(local_350,0x80,pcVar23);
    render_texture_pool_swap(&local_368,param_2 + 0xe6d8,&local_928);
    local_368 = rglString_base::vftable;
    local_918 = 8;
    local_2c8 = rglConstString<128>::vftable;
    local_2c0 = local_2b0;
    local_2b0[0] = '\0';
    local_2b8 = (int)local_9b0;
    pcVar23 = "";
    if (local_958 != (char *)0x0) {
      pcVar23 = local_958;
    }
    strcpy_s(local_2b0,0x80,pcVar23);
    render_texture_pool_swap(&local_2c8,param_2 + 0xe700,&local_928);
    local_2c8 = rglString_base::vftable;
    local_960 = rglVarString::vftable;
    if (local_958 != (char *)0x0) {
      FUN_18074b280(local_958);
    }
    local_958 = (char *)0x0;
    local_948 = (ulonglong)local_948._4_4_ << 0x20;
    local_960 = rglString_base::vftable;
    local_8f0 = rglVarString::vftable;
    if (pcVar16 != (char *)0x0) {
      FUN_18074b280(pcVar16);
    }
    local_8e8 = (char *)0x0;
    local_8d8 = (ulonglong)local_8d8._4_4_ << 0x20;
    local_8f0 = rglString_base::vftable;
    local_8d0 = rglVarString::vftable;
    FUN_18074b280(local_8c8);
    local_8c8 = (char *)0x0;
    local_8b8 = local_8b8 & 0xffffffff00000000;
    local_8d0 = rglString_base::vftable;
    local_9a0 = rglVarString::vftable;
    if (pcVar15 != (char *)0x0) {
      FUN_18074b280(pcVar15);
    }
    local_998 = (char *)0x0;
    local_988 = (ulonglong)local_988._4_4_ << 0x20;
    local_9a0 = rglString_base::vftable;
    local_8b0 = rglVarString::vftable;
    if (pcVar14 != (char *)0x0) {
      FUN_18074b280(pcVar14);
    }
    local_8a8 = (char *)0x0;
    local_898 = (ulonglong)local_898._4_4_ << 0x20;
    local_8b0 = rglString_base::vftable;
    local_890 = rglVarString::vftable;
    if (pcVar13 != (char *)0x0) {
      FUN_18074b280(pcVar13);
    }
    local_888 = (char *)0x0;
    local_878 = (ulonglong)local_878._4_4_ << 0x20;
    local_890 = rglString_base::vftable;
  }
  uVar8 = uVar10;
  if (*(int *)(param_2 + 8) != -1) {
    uVar8 = *(uint *)(param_2 + 0x18);
  }
  if ((uVar8 & 2) != 0) {
    lVar12 = render_create_screen_render_target(param_2);
    uVar2 = *(ushort *)(lVar12 + 0x32c);
    lVar12 = render_create_screen_render_target(param_2);
    local_818 = (longlong *)0x0;
    local_820 = 0;
    local_828 = 0;
    local_834 = 1;
    local_838 = 1;
    local_930 = 0;
    local_80c = 0;
    local_840 = (ulonglong)CONCAT24(*(ushort *)(lVar12 + 0x32e) >> 1,(uint)(uVar2 >> 1));
    local_830 = 0x500000001;
    local_81c = 0x1000001;
    local_810 = *(undefined4 *)(param_2 + 0x1be4);
    local_7a8 = rglConstString<32>::vftable;
    local_7a0 = local_790;
    local_790[0] = '\0';
    local_798 = 7;
    strcpy_s(local_790,0x20,"lockUAV");
    local_228 = rglConstString<128>::vftable;
    local_220 = local_210;
    local_210[0] = '\0';
    local_218 = local_798;
    pcVar13 = "";
    if (local_7a0 != (char *)0x0) {
      pcVar13 = local_7a0;
    }
    strcpy_s(local_210,0x80,pcVar13);
    local_9f8 = CONCAT31(local_9f8._1_3_,1);
    puVar17 = (undefined8 *)data_texture_pool_acquire(DAT_180d91db8,&local_850,&local_228,&local_840);
    uVar31 = *puVar17;
    *puVar17 = 0;
    local_848 = *(longlong **)(param_2 + 0xe8d8);
    *(undefined8 *)(param_2 + 0xe8d8) = uVar31;
    if (local_848 != (longlong *)0x0) {
      (**(code **)(*local_848 + 0x38))();
    }
    if ((longlong *)CONCAT44(uStack_84c,local_850) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(uStack_84c,local_850) + 0x38))();
    }
    local_228 = rglString_base::vftable;
    local_7a8 = rglString_base::vftable;
    local_770 = rglConstString<32>::vftable;
    local_768 = local_758;
    local_758[0] = '\0';
    local_760 = 0xb;
    strcpy_s(local_758,0x20,"overdrawUAV");
    local_188 = rglConstString<128>::vftable;
    local_180 = local_170;
    local_170[0] = '\0';
    local_178 = local_760;
    pcVar13 = "";
    if (local_768 != (char *)0x0) {
      pcVar13 = local_768;
    }
    strcpy_s(local_170,0x80,pcVar13);
    local_9f8 = CONCAT31(local_9f8._1_3_,1);
    puVar17 = (undefined8 *)data_texture_pool_acquire(DAT_180d91db8,&local_940,&local_188,&local_840);
    uVar31 = *puVar17;
    *puVar17 = 0;
    local_938 = *(longlong **)(param_2 + 0xe8e0);
    *(undefined8 *)(param_2 + 0xe8e0) = uVar31;
    if (local_938 != (longlong *)0x0) {
      (**(code **)(*local_938 + 0x38))();
    }
    if ((longlong *)CONCAT44(uStack_93c,local_940) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(uStack_93c,local_940) + 0x38))();
    }
    local_188 = rglString_base::vftable;
    local_770 = rglString_base::vftable;
    local_738 = rglConstString<32>::vftable;
    local_730 = local_720;
    local_720[0] = '\0';
    local_728 = 0xc;
    strcpy_s(local_720,0x20,"liveCountUAV");
    local_e8 = rglConstString<128>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    local_d8 = local_728;
    pcVar13 = "";
    if (local_730 != (char *)0x0) {
      pcVar13 = local_730;
    }
    strcpy_s(local_d0,0x80,pcVar13);
    local_9f8 = CONCAT31(local_9f8._1_3_,1);
    puVar17 = (undefined8 *)data_texture_pool_acquire(DAT_180d91db8,&local_9a8,&local_e8,&local_840);
    uVar31 = *puVar17;
    *puVar17 = 0;
    local_9b0 = *(longlong **)(param_2 + 0xe8e8);
    *(undefined8 *)(param_2 + 0xe8e8) = uVar31;
    if (local_9b0 != (longlong *)0x0) {
      (**(code **)(*local_9b0 + 0x38))();
    }
    if ((longlong *)CONCAT44(uStack_9a4,local_9a8) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(uStack_9a4,local_9a8) + 0x38))();
    }
    local_e8 = rglString_base::vftable;
    local_738 = rglString_base::vftable;
    local_700 = rglConstString<32>::vftable;
    local_6f8 = local_6e8;
    local_6e8[0] = '\0';
    local_6f0 = 0xc;
    strcpy_s(local_6e8,0x20,"liveStatsUAV");
    local_9c0 = 1;
    local_9c8 = 1;
    local_9d0 = (longlong *)0x0;
    local_9d8 = 4;
    local_9e0 = 4;
    local_9e8 = 5;
    local_9f0 = (longlong *)((ulonglong)local_9f0._4_4_ << 0x20);
    local_9f8 = 5;
    puVar17 = (undefined8 *)
              gpu_buffer_pool_acquire(extraout_XMM0_Qa,&local_7e8,*(undefined4 *)(param_2 + 0x1be4),&local_700
                           );
    uVar31 = *puVar17;
    *puVar17 = 0;
    local_9b8 = *(longlong **)(param_2 + 0xe8f8);
    *(undefined8 *)(param_2 + 0xe8f8) = uVar31;
    if (local_9b8 != (longlong *)0x0) {
      (**(code **)(*local_9b8 + 0x38))();
    }
    if (local_7e8 != (longlong *)0x0) {
      (**(code **)(*local_7e8 + 0x38))();
    }
    local_700 = rglString_base::vftable;
    if (local_818 != (longlong *)0x0) {
      (**(code **)(*local_818 + 0x38))();
    }
  }
  uVar28 = uVar21;
  uVar26 = uVar21;
  uVar25 = uVar21;
  if ((*(char *)(param_2 + 0x20) == '\0') && (*(char *)(param_2 + 0x21) == '\0'))
  goto LAB_1800d7b61;
  while( true ) {
    iVar29 = (int)uVar25;
    iVar11 = (int)uVar26;
    if ((ulonglong)*(uint *)(param_2 + 0x2588) <= (ulonglong)(longlong)iVar29) break;
    lVar12 = *(longlong *)
              (*(longlong *)(param_2 + 0x2590 + (uVar25 >> 0xb) * 8) + 0x10 +
              (ulonglong)(uint)(iVar29 + (int)(uVar25 >> 0xb) * -0x800) * 0x18);
    *(int *)(lVar12 + 0x210) = iVar11;
    if ((*(uint *)(lVar12 + 0x2e8) & 0x400) != 0) {
      *(uint *)(lVar12 + 0x21c) = (uint)*(byte *)(lVar12 + 0x329);
    }
    lVar19 = *(longlong *)(lVar12 + 0x1d8);
    uVar25 = uVar21;
    uVar27 = uVar21;
    if (*(longlong *)(lVar12 + 0x1e0) - lVar19 >> 2 != 0) {
      do {
        *(undefined4 *)(*(longlong *)(param_1 + 0x2388) + uVar28 * 4) =
             *(undefined4 *)(lVar19 + uVar25);
        uVar8 = (int)uVar26 + 1;
        uVar26 = (ulonglong)uVar8;
        uVar28 = uVar28 + 1;
        if (*(int *)(param_1 + 0x2380) <= (int)uVar8) goto LAB_1800d78ed;
        uVar8 = (int)uVar27 + 1;
        lVar19 = *(longlong *)(lVar12 + 0x1d8);
        uVar25 = uVar25 + 4;
        uVar27 = (ulonglong)uVar8;
      } while ((ulonglong)(longlong)(int)uVar8 <
               (ulonglong)(*(longlong *)(lVar12 + 0x1e0) - lVar19 >> 2));
    }
    if (*(int *)(param_1 + 0x2380) <= (int)uVar26) goto LAB_1800d78ed;
    uVar25 = (ulonglong)(iVar29 + 1);
  }
  if (iVar11 < *(int *)(param_1 + 0x2380)) {
    lVar12 = (longlong)iVar11;
    uVar28 = uVar21;
    while (iVar11 = (int)uVar28,
          (ulonglong)(longlong)iVar11 < (ulonglong)*(uint *)(param_2 + 0x6980)) {
      lVar19 = *(longlong *)
                (*(longlong *)(param_2 + 0x6988 + (uVar28 >> 0xb) * 8) +
                (ulonglong)(uint)(iVar11 + (int)(uVar28 >> 0xb) * -0x800) * 8);
      *(int *)(lVar19 + 0x28) = (int)uVar26;
      lVar20 = *(longlong *)(lVar19 + 8);
      uVar28 = uVar21;
      uVar25 = uVar21;
      if (*(longlong *)(lVar19 + 0x10) - lVar20 >> 2 != 0) {
        do {
          *(undefined4 *)(*(longlong *)(param_1 + 0x2388) + lVar12 * 4) =
               *(undefined4 *)(uVar28 + lVar20);
          uVar8 = (int)uVar26 + 1;
          uVar26 = (ulonglong)uVar8;
          lVar12 = lVar12 + 1;
          if (*(int *)(param_1 + 0x2380) <= (int)uVar8) goto LAB_1800d78ed;
          uVar8 = (int)uVar25 + 1;
          lVar20 = *(longlong *)(lVar19 + 8);
          uVar28 = uVar28 + 4;
          uVar25 = (ulonglong)uVar8;
        } while ((ulonglong)(longlong)(int)uVar8 <
                 (ulonglong)(*(longlong *)(lVar19 + 0x10) - lVar20 >> 2));
      }
      if (*(int *)(param_1 + 0x2380) <= (int)uVar26) break;
      uVar28 = (ulonglong)(iVar11 + 1);
    }
  }
LAB_1800d78ed:
  local_980 = rglVarString::vftable;
  local_968 = 0;
  local_978 = (undefined1 *)0x0;
  local_970 = 0;
  if (*(int *)(param_2 + 0x8530) == 0) {
LAB_1800d7a32:
    if (*(longlong *)(param_2 + 0x8528) != 0) {
      uVar22 = 0;
      local_970 = 0;
      if (local_978 != (undefined1 *)0x0) {
        *local_978 = 0;
      }
    }
  }
  else {
    iVar11 = *(int *)(param_2 + 0x8530) + 1;
    if (iVar11 < 0x10) {
      iVar11 = 0x10;
    }
    local_978 = (undefined1 *)
                crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar11,CONCAT71((int7)(uVar26 >> 8),0x13));
    *local_978 = 0;
    uVar28 = (ulonglong)local_978 & 0xffffffffffc00000;
    uVar8 = uVar22;
    if (uVar28 != 0) {
      lVar12 = ((longlong)local_978 - uVar28 >> 0x10) * 0x50 + 0x80 + uVar28;
      puVar24 = (uint *)(lVar12 - (ulonglong)*(uint *)(lVar12 + 4));
      if ((*(byte *)((longlong)puVar24 + 0xe) & 2) == 0) {
        uVar8 = puVar24[7];
        if (0x3ffffff < puVar24[7]) {
          uVar8 = *puVar24 << 0x10;
        }
      }
      else {
        uVar8 = puVar24[7];
        if (uVar8 < 0x4000000) {
          uVar26 = (ulonglong)uVar8;
        }
        else {
          uVar26 = (ulonglong)*puVar24 << 0x10;
        }
        if (0x3ffffff < uVar8) {
          uVar8 = *puVar24 << 0x10;
        }
        uVar8 = uVar8 - (int)(((longlong)local_978 -
                              (((longlong)((longlong)puVar24 + (-0x80 - uVar28)) / 0x50) * 0x10000 +
                              uVar28)) % uVar26);
      }
    }
    local_968 = CONCAT44(local_968._4_4_,uVar8);
    if (*(int *)(param_2 + 0x8530) < 1) goto LAB_1800d7a32;
    _Src = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
      _Src = *(undefined1 **)(param_2 + 0x8528);
    }
    memcpy(local_978,_Src,(longlong)(*(int *)(param_2 + 0x8530) + 1));
    uVar22 = *(uint *)(param_2 + 0x8530);
    local_970 = uVar22;
  }
  FUN_180722b50(&local_980,uVar22 + 0x13);
  uVar31 = s__light_faces_buffer_180ae6270._8_8_;
  pcVar13 = local_978 + local_970;
  *(undefined8 *)pcVar13 = s__light_faces_buffer_180ae6270._0_8_;
  *(undefined8 *)(pcVar13 + 8) = uVar31;
  *(undefined4 *)(pcVar13 + 0x10) = s__light_faces_buffer_180ae6270._16_4_;
  local_970 = uVar22 + 0x13;
  plVar18 = (longlong *)
            FUN_1800f7f00(pcVar13,&local_7e0,*(undefined8 *)(param_1 + 0x2388),
                          *(int *)(param_1 + 0x2380) << 2);
  plVar18 = (longlong *)*plVar18;
  uVar31 = extraout_XMM0_Qa_00;
  local_7c0 = plVar18;
  if (plVar18 != (longlong *)0x0) {
    uVar31 = (**(code **)(*plVar18 + 0x28))(plVar18);
  }
  if (local_7e0 != (longlong *)0x0) {
    uVar31 = (**(code **)(*local_7e0 + 0x38))();
  }
  local_9d8 = *(undefined4 *)(param_1 + 0x2380);
  local_9c0 = 1;
  local_9c8 = 1;
  local_9e0 = 4;
  local_9e8 = 5;
  local_9f0 = (longlong *)CONCAT44(local_9f0._4_4_,3);
  local_9f8 = 0x21;
  local_9d0 = plVar18;
  uVar31 = gpu_buffer_pool_acquire(uVar31,&local_7d8,*(undefined4 *)(param_2 + 0x1be4),&local_980);
  smart_ptr_swap_release(param_2 + 0xe860,uVar31);
  if (local_7d8 != (longlong *)0x0) {
    (**(code **)(*local_7d8 + 0x38))();
  }
  if (plVar18 != (longlong *)0x0) {
    (**(code **)(*plVar18 + 0x38))(plVar18);
  }
  local_980 = rglVarString::vftable;
  if (local_978 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_978 = (undefined1 *)0x0;
  local_968 = local_968 & 0xffffffff00000000;
  local_980 = rglString_base::vftable;
LAB_1800d7b61:
  lVar12 = render_create_screen_render_target(param_2);
  if (lVar12 != 0) {
    lVar12 = render_create_screen_render_target(param_2);
    *(undefined4 *)(lVar12 + 0x3b0) = *(undefined4 *)(param_1 + 0x1550);
  }
  lVar12 = render_create_auto_depth_stencil(param_2);
  if (lVar12 != 0) {
    lVar12 = render_create_auto_depth_stencil(param_2);
    *(undefined4 *)(lVar12 + 0x3b0) = *(undefined4 *)(param_1 + 0x1550);
  }
  if ((*(int **)(param_2 + 0xe8d0) != (int *)0x0) && (**(int **)(param_2 + 0xe8d0) != 0)) {
    piVar30 = *(int **)(param_2 + 0xe8d0);
    local_6c8 = rglConstString<32>::vftable;
    local_6c0 = local_6b0;
    local_6b0[0] = '\0';
    local_6b8 = 0x14;
    strcpy_s(local_6b0,0x20,"skinned_decal_buffer");
    local_9c0 = 1;
    local_9c8 = 1;
    local_9d0 = (longlong *)0x0;
    local_9d8 = 0x10000;
    local_9e0 = 0x20;
    local_9e8 = 0;
    local_9f0 = (longlong *)CONCAT44(local_9f0._4_4_,3);
    local_9f8 = 0x61;
    uVar31 = gpu_buffer_pool_acquire(extraout_XMM0_Qa_01,&local_7d0,*(undefined4 *)(param_2 + 0x1be4),
                           &local_6c8);
    smart_ptr_swap_release((longlong *)(param_2 + 0xe8c8),uVar31);
    if (local_7d0 != (longlong *)0x0) {
      (**(code **)(*local_7d0 + 0x38))();
    }
    local_6c8 = rglString_base::vftable;
    if (*piVar30 != 0) {
      uVar10 = (*piVar30 - 1U >> 0xc) + 1;
    }
    uVar28 = 0x10;
    if (uVar10 < 0x10) {
      uVar28 = (ulonglong)uVar10;
    }
    lVar12 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar19 = *(longlong *)(param_2 + 0xe8c8);
    *(undefined4 *)(lVar19 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    plVar18 = *(longlong **)(lVar12 + 0x8420);
    local_9f0 = local_7b8;
    local_9f8 = 0;
    iVar11 = (**(code **)(*plVar18 + 0x70))(plVar18,*(undefined8 *)(lVar19 + 0x10),0,4);
    uVar26 = uVar21;
    if (iVar11 < 0) {
      render_handle_device_removed(iVar11,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
    }
    for (; uVar28 != 0; uVar28 = uVar28 - 1) {
      piVar30 = piVar30 + 2;
      memcpy((void *)((int)uVar26 + local_7b8[0]),*(void **)piVar30,0x20000);
      uVar26 = (ulonglong)((int)uVar26 + 0x20000);
    }
    lVar12 = *(longlong *)(param_2 + 0xe8c8);
    plVar18 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar4 = *(code **)(*plVar18 + 0x78);
    *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar4)(plVar18,*(undefined8 *)(lVar12 + 0x10),0);
  }
  uVar28 = uVar21;
  if (*(longlong *)(param_2 + 0xe6c0) - *(longlong *)(param_2 + 0xe6b8) >> 3 != 0) {
    do {
      *(undefined4 *)(*(longlong *)(*(longlong *)(param_2 + 0xe6b8) + uVar21) + 0x3b0) =
           *(undefined4 *)(param_1 + 0x1550);
      uVar22 = (int)uVar28 + 1;
      uVar21 = uVar21 + 8;
      uVar28 = (ulonglong)uVar22;
    } while ((ulonglong)(longlong)(int)uVar22 <
             (ulonglong)(*(longlong *)(param_2 + 0xe6c0) - *(longlong *)(param_2 + 0xe6b8) >> 3));
  }
  return;
}




// Function: render_bind_decal_envmap_tile_uavs
// Purpose: Render helper: render bind decal envmap tile uavs.
// Description: Performs the `render_bind_decal_envmap_tile_uavs` operation. Decompiled signature: `void render_bind_decal_envmap_tile_uavs(undefined8 param_1,longlong param_2)`.
/* render_bind_decal_envmap_tile_uavs @ 0x1800d7e30 */

void render_bind_decal_envmap_tile_uavs(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong local_res8;
  
  lVar4 = DAT_180d91cf0;
  if (((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) &&
     ((((*(int *)(param_2 + 0xea4c) != 0 || (*(int *)(param_2 + 0x1751c) != 0)) ||
       (*(int *)(param_2 + 0x17518) != 0)) || (*(int *)(param_2 + 0x17520) != 0)))) {
    lVar6 = 0;
    lVar1 = *(longlong *)(param_2 + 0xe738);
    lVar5 = *(longlong *)(param_2 + 0xe730);
    lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_res8 = lVar6;
    if ((lVar1 != 0) &&
       (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
      *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
      local_res8 = *(longlong *)(lVar1 + 0x18);
    }
    plVar3 = *(longlong **)(lVar2 + 0x8420);
    (**(code **)(*plVar3 + 0x40))(plVar3,0x49,1,&local_res8);
    plVar3 = *(longlong **)(lVar2 + 0x8420);
    (**(code **)(*plVar3 + 0x218))(plVar3,0x49,1,&local_res8);
    lVar4 = DAT_180d91cf0;
    if (lVar5 == 0) {
      lVar5 = lVar6;
    }
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((lVar5 != 0) &&
       (*(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar5 != -0x10)) {
      lVar6 = *(longlong *)(lVar5 + 0x18);
      *(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    }
    plVar3 = *(longlong **)(lVar1 + 0x8420);
    local_res8 = lVar6;
    (**(code **)(*plVar3 + 0x40))(plVar3,0x4c,1,&local_res8);
    plVar3 = *(longlong **)(lVar1 + 0x8420);
    (**(code **)(*plVar3 + 0x218))(plVar3,0x4c,1,&local_res8);
    return;
  }
  local_res8 = 0;
  lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  plVar3 = *(longlong **)(lVar4 + 0x8420);
  (**(code **)(*plVar3 + 0x40))(plVar3,0x49,1,&local_res8);
  plVar3 = *(longlong **)(lVar4 + 0x8420);
  (**(code **)(*plVar3 + 0x218))(plVar3,0x49,1,&local_res8);
  lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_res8 = 0;
  plVar3 = *(longlong **)(lVar4 + 0x8420);
  (**(code **)(*plVar3 + 0x40))(plVar3,0x4c,1,&local_res8);
  plVar3 = *(longlong **)(lVar4 + 0x8420);
  (**(code **)(*plVar3 + 0x218))(plVar3,0x4c,1,&local_res8);
  return;
}




/* render_set_cloud_shadows_flag @ 0x1800d8040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800d8fd1) */
/* WARNING: Removing unreachable block (ram,0x0001800d8dc1) */
/* WARNING: Removing unreachable block (ram,0x0001800d8c8f) */
/* WARNING: Removing unreachable block (ram,0x0001800d8a28) */
/* WARNING: Removing unreachable block (ram,0x0001800d88ce) */
/* WARNING: Removing unreachable block (ram,0x0001800d911c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: render_set_cloud_shadows_flag
// Purpose: Set or update render cloud shadows flag.
// Description: Performs the `render_set_cloud_shadows_flag` operation. Decompiled signature: `void render_set_cloud_shadows_flag(longlong param_1,longlong param_2)`.
void render_set_cloud_shadows_flag(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  bool bVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong *plVar13;
  int iVar14;
  longlong lVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 extraout_XMM0_Qa;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  undefined1 auStack_218 [32];
  undefined4 local_1f8;
  undefined4 local_1e8;
  longlong *local_1e0;
  longlong local_1d8;
  longlong local_1d0;
  longlong local_1c8;
  longlong *local_1c0;
  longlong *local_1b8;
  longlong *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  code *local_190;
  code *local_188;
  longlong local_180;
  longlong local_178;
  longlong local_170;
  longlong local_168;
  longlong local_160;
  longlong local_158;
  longlong local_150;
  longlong *local_148;
  longlong local_140;
  longlong local_138;
  longlong *local_130;
  longlong *local_128;
  longlong *local_120;
  longlong *local_118;
  longlong local_110;
  longlong local_108;
  longlong *local_100;
  longlong *local_f8;
  longlong *local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  undefined8 local_c8;
  longlong *local_c0;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a0 [72];
  ulonglong local_58;
  
  lVar10 = DAT_180d91cf8;
  local_c8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  lVar15 = 0;
  local_1e8 = 0;
  *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x17ac) = (float)*(byte *)(param_2 + 0x25);
  fVar20 = DAT_180b26e1c;
  *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x14e0) =
       DAT_180b26e1c / *(float *)(param_2 + 0x17528);
  *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x14e4) = fVar20 / *(float *)(param_2 + 0x1752c);
  if ((*(char *)(param_2 + 0x16d0c) == '\0') || (*(longlong *)(param_2 + 0x17450) == 0)) {
    *(undefined4 *)(*(longlong *)(lVar10 + 0x1cd8) + 0x14e8) = 0x3f800000;
    *(undefined4 *)(*(longlong *)(lVar10 + 0x1cd8) + 0x14ec) = 0x3f800000;
  }
  else {
    *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x14e8) =
         fVar20 / (float)*(ushort *)(*(longlong *)(param_2 + 0x17450) + 0x32c);
    *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x14ec) =
         fVar20 / (float)*(ushort *)(*(longlong *)(param_2 + 0x17450) + 0x32e);
  }
  *(undefined4 *)(*(longlong *)(lVar10 + 0x1cd8) + 0x14f0) = *(undefined4 *)(param_2 + 0x16ce4);
  *(undefined4 *)(*(longlong *)(lVar10 + 0x1cd8) + 0x14f4) = *(undefined4 *)(param_2 + 0x16ce8);
  *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x14f8) =
       SQRT(*(float *)(param_2 + 0x16ce4) * *(float *)(param_2 + 0x16ce4) +
            *(float *)(param_2 + 0x16ce8) * *(float *)(param_2 + 0x16ce8));
  *(undefined4 *)(*(longlong *)(lVar10 + 0x1cd8) + 0x14fc) = 0;
  *(undefined4 *)(*(longlong *)(lVar10 + 0x1cd8) + 0x15c8) = 0x3f800000;
  uVar17 = *(undefined8 *)(param_2 + 0x16cf4);
  lVar12 = *(longlong *)(lVar10 + 0x1cd8);
  *(undefined8 *)(lVar12 + 0x1500) = *(undefined8 *)(param_2 + 0x16cec);
  *(undefined8 *)(lVar12 + 0x1508) = uVar17;
  if (*(longlong *)(param_2 + 0xe708) != 0) {
    *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x1754) =
         (float)*(ushort *)(*(longlong *)(param_2 + 0xe708) + 0x32c);
    *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x1758) =
         (float)*(ushort *)(*(longlong *)(param_2 + 0xe708) + 0x32e);
  }
  if (DAT_180d8dce0 == '\0') {
    uVar16 = *(undefined4 *)(param_2 + 0x17544);
  }
  else {
    uVar16 = 0;
  }
  *(undefined4 *)(*(longlong *)(lVar10 + 0x1cd8) + 0x15b0) = uVar16;
  *(undefined4 *)(*(longlong *)(lVar10 + 0x1cd8) + 0x15bc) = *(undefined4 *)(param_2 + 0xea58);
  uVar7 = _UNK_180b281f8;
  uVar17 = _DAT_180b281f0;
  lVar12 = 0x1530;
  do {
    puVar1 = (undefined8 *)(*(longlong *)(lVar10 + 0x1cd8) + lVar12);
    *puVar1 = uVar17;
    puVar1[1] = uVar7;
    lVar12 = lVar12 + 0x10;
  } while (lVar12 < 0x15b0);
  uVar16 = *(undefined4 *)(param_2 + 0x16d00);
  local_1b0 = *(longlong **)(param_2 + 0x16cfc);
  lVar12 = *(longlong *)(lVar10 + 0x1cd8);
  uStack_1a8 = 0;
  *(undefined4 *)(lVar12 + 0x1660) = *(undefined4 *)(param_2 + 0x16cfc);
  *(undefined4 *)(lVar12 + 0x1664) = uVar16;
  *(undefined4 *)(lVar12 + 0x1668) = 0;
  *(undefined4 *)(lVar12 + 0x166c) = 0;
  lVar9 = DAT_180d91da8;
  lVar12 = *(longlong *)(lVar10 + 0x1cd8);
  auVar18._0_4_ = fVar20;
  if ((*(byte *)(param_2 + 4) & 0x40) == 0) {
    auVar18._0_4_ = *(float *)(DAT_180d91da8 + 0x1880);
  }
  *(float *)(lVar12 + 0x1520) = auVar18._0_4_;
  *(float *)(lVar12 + 0x1524) = fVar20 / auVar18._0_4_;
  auVar18._0_4_ = DAT_180b27340;
  if ((*(byte *)(param_2 + 4) & 0x40) == 0) {
    auVar18._0_4_ = *(float *)(lVar9 + 0x1180);
  }
  *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x1528) =
       auVar18._0_4_ * DAT_180b268ec - DAT_180b26b00;
  if ((*(byte *)(param_2 + 4) & 0x40) == 0) {
    auVar18._0_4_ = *(float *)(lVar9 + 0x11f0);
    if (0.0 <= auVar18._0_4_) goto LAB_1800d8386;
    auVar18._0_4_ = 0.0;
  }
  else {
    auVar18._0_4_ = 0.0;
LAB_1800d8386:
    if (fVar20 <= auVar18._0_4_) {
      auVar18._0_4_ = fVar20;
    }
  }
  *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x17a0) = auVar18._0_4_;
  auVar18._0_4_ = fVar20;
  if (((*(byte *)(param_2 + 4) & 0x40) != 0) ||
     (auVar18._0_4_ = *(float *)(lVar9 + 0x1260), 0.0 <= *(float *)(lVar9 + 0x1260))) {
    if (fVar20 <= auVar18._0_4_) {
      auVar18._0_4_ = fVar20;
    }
  }
  else {
    auVar18._0_4_ = 0.0;
  }
  *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x17a4) = auVar18._0_4_;
  lVar12 = *(longlong *)(lVar10 + 0x1cd8);
  if ((*(byte *)(param_2 + 4) & 0x40) == 0) {
    auVar18._0_4_ = *(float *)(lVar9 + 0x12d0);
  }
  else {
    auVar18._0_4_ = 0.0;
  }
  auVar18._0_4_ = powf(DAT_180b2704c,auVar18._0_4_);
  *(float *)(lVar12 + 0x17b8) = auVar18._0_4_;
  if ((*(byte *)(param_2 + 4) & 0x40) == 0) {
    auVar18._0_4_ = *(float *)(lVar9 + 0x2060);
  }
  else {
    auVar18._0_4_ = 0.0;
  }
  *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x1d74) = auVar18._0_4_ * DAT_180b26924;
  if ((*(int *)(lVar9 + 0xc40) < 1) ||
     (auVar18._0_4_ = fVar20, *(longlong *)(param_2 + 0xe7a8) == 0)) {
    auVar18._0_4_ = 0.0;
  }
  *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x17a8) = auVar18._0_4_;
  plVar2 = *(longlong **)(param_1 + 0xe88);
  local_c0 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  local_118 = *(longlong **)(param_1 + 0xec8);
  local_100 = local_118;
  if (local_118 != (longlong *)0x0) {
    (**(code **)(*local_118 + 0x28))();
  }
  plVar13 = *(longlong **)(param_1 + 0xe98);
  local_120 = plVar13;
  local_f8 = plVar13;
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  local_128 = *(longlong **)(param_1 + 0xe80);
  local_f0 = local_128;
  if (local_128 != (longlong *)0x0) {
    (**(code **)(*local_128 + 0x28))();
  }
  local_130 = *(longlong **)(param_1 + 0xe90);
  local_e8 = local_130;
  if (local_130 != (longlong *)0x0) {
    (**(code **)(*local_130 + 0x28))();
  }
  plVar3 = *(longlong **)(param_1 + 0xea8);
  local_e0 = plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_1b8 = *(longlong **)(param_1 + 0xea0);
  local_d8 = local_1b8;
  if (local_1b8 != (longlong *)0x0) {
    (**(code **)(*local_1b8 + 0x28))();
  }
  local_1c0 = *(longlong **)(param_1 + 0xeb0);
  local_d0 = local_1c0;
  if (local_1c0 != (longlong *)0x0) {
    (**(code **)(*local_1c0 + 0x28))();
  }
  plVar4 = *(longlong **)(param_1 + 0xeb8);
  local_1b0 = plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  lVar12 = DAT_180d91cf0;
  lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_1d8 = lVar15;
  if ((plVar2 != (longlong *)0x0) &&
     (*(undefined4 *)((longlong)plVar2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
     plVar2 != (longlong *)0xfffffffffffffff0)) {
    *(undefined4 *)((longlong)plVar2 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
    local_1d8 = plVar2[3];
  }
  plVar5 = *(longlong **)(lVar10 + 0x8420);
  (**(code **)(*plVar5 + 200))(plVar5,0x44,1,&local_1d8);
  plVar5 = *(longlong **)(lVar10 + 0x8420);
  (**(code **)(*plVar5 + 0x40))(plVar5,0x44,1,&local_1d8);
  lVar12 = DAT_180d91cf0;
  lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_110 = lVar15;
  if ((plVar13 != (longlong *)0x0) &&
     (*(undefined4 *)((longlong)plVar13 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
     plVar13 != (longlong *)0xfffffffffffffff0)) {
    *(undefined4 *)((longlong)plVar13 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
    local_110 = plVar13[3];
  }
  plVar13 = *(longlong **)(lVar10 + 0x8420);
  (**(code **)(*plVar13 + 200))(plVar13,0x43,1,&local_110);
  lVar12 = DAT_180d91cf0;
  lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_108 = lVar15;
  if ((plVar3 != (longlong *)0x0) &&
     (*(undefined4 *)((longlong)plVar3 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
     plVar3 != (longlong *)0xfffffffffffffff0)) {
    *(undefined4 *)((longlong)plVar3 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
    local_108 = plVar3[3];
  }
  plVar13 = *(longlong **)(lVar10 + 0x8420);
  (**(code **)(*plVar13 + 200))(plVar13,0x45,1,&local_108);
  lVar10 = DAT_180d91cf0;
  if ((local_1b8 == (longlong *)0x0) ||
     (*(undefined4 *)((longlong)local_1b8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
     local_1b8[2] == 0)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  lVar12 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  plVar13 = local_1b8;
  if (!bVar6) {
    plVar13 = plVar3;
  }
  local_180 = lVar15;
  if ((plVar13 != (longlong *)0x0) &&
     (*(undefined4 *)((longlong)plVar13 + 0x174) = *(undefined4 *)(lVar10 + 0x28c),
     plVar13 != (longlong *)0xfffffffffffffff0)) {
    *(undefined4 *)((longlong)plVar13 + 0x174) = *(undefined4 *)(lVar10 + 0x28c);
    local_180 = plVar13[3];
  }
  plVar13 = *(longlong **)(lVar12 + 0x8420);
  (**(code **)(*plVar13 + 200))(plVar13,0x48,1,&local_180);
  lVar12 = DAT_180d91cf0;
  lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_178 = lVar15;
  if ((local_1c0 != (longlong *)0x0) &&
     (*(undefined4 *)((longlong)local_1c0 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
     local_1c0 != (longlong *)0xfffffffffffffff0)) {
    *(undefined4 *)((longlong)local_1c0 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
    local_178 = local_1c0[3];
  }
  plVar13 = *(longlong **)(lVar10 + 0x8420);
  (**(code **)(*plVar13 + 200))(plVar13,0x46,1,&local_178);
  lVar12 = DAT_180d91cf0;
  lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_170 = lVar15;
  if ((plVar4 != (longlong *)0x0) &&
     (*(undefined4 *)((longlong)plVar4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
     plVar4 != (longlong *)0xfffffffffffffff0)) {
    *(undefined4 *)((longlong)plVar4 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
    local_170 = plVar4[3];
  }
  plVar13 = *(longlong **)(lVar10 + 0x8420);
  (**(code **)(*plVar13 + 200))(plVar13,0x47,1,&local_170);
  lVar9 = DAT_180d91cf0;
  lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar12 = *(longlong *)(param_2 + 0xe8b8);
  local_1d0 = lVar15;
  if ((lVar12 != 0) &&
     (*(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar12 != -0x10)) {
    *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(lVar9 + 0x28c);
    local_1d0 = *(longlong *)(lVar12 + 0x18);
  }
  plVar13 = *(longlong **)(lVar10 + 0x8420);
  (**(code **)(*plVar13 + 200))(plVar13,0x4a,1,&local_1d0);
  plVar13 = *(longlong **)(lVar10 + 0x8420);
  (**(code **)(*plVar13 + 0x40))(plVar13,0x4a,1,&local_1d0);
  lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar12 = lVar15;
  if ((((*(longlong *)(param_2 + 0xe708) != 0) && (lVar9 = FUN_1802777c0(), lVar9 != 0)) &&
      (lVar12 = lVar9, *(longlong *)(lVar9 + 8) == 0)) && (*(longlong *)(lVar9 + 0x10) == 0)) {
    lVar12 = 0;
  }
  if ((((*(longlong *)(lVar10 + 0x8558) != lVar12) || (*(int *)(lVar10 + 0x88d8) != -1)) ||
      (*(int *)(lVar10 + 0x8ad8) != 0x10)) &&
     (((lVar12 == 0 || (*(longlong *)(lVar12 + 8) != 0)) || (*(longlong *)(lVar12 + 0x10) != 0)))) {
    local_168 = lVar15;
    if (lVar12 != 0) {
      local_168 = *(longlong *)(lVar12 + 0x10);
    }
    (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x40))
              (*(longlong **)(lVar10 + 0x8420),0x20,1,&local_168);
    *(longlong *)(lVar10 + 0x8558) = lVar12;
    *(undefined4 *)(lVar10 + 0x88d8) = 0xffffffff;
    *(undefined4 *)(lVar10 + 0x8ad8) = 0x10;
    *(int *)(lVar10 + 0x82d4) = *(int *)(lVar10 + 0x82d4) + 1;
  }
  lVar9 = DAT_180d91cf0;
  lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar12 = *(longlong *)(param_2 + 0xe8c0);
  local_1c8 = lVar15;
  if ((lVar12 != 0) &&
     (*(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar12 != -0x10)) {
    *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(lVar9 + 0x28c);
    local_1c8 = *(longlong *)(lVar12 + 0x18);
  }
  plVar13 = *(longlong **)(lVar10 + 0x8420);
  (**(code **)(*plVar13 + 200))(plVar13,0x4b,1,&local_1c8);
  plVar13 = *(longlong **)(lVar10 + 0x8420);
  uVar17 = (**(code **)(*plVar13 + 0x40))(plVar13,0x4b,1,&local_1c8);
  if (*(longlong *)(param_2 + 0xe710) != 0) {
    lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar9 = FUN_1802777c0();
    lVar12 = lVar15;
    if (((lVar9 != 0) && (lVar12 = lVar9, *(longlong *)(lVar9 + 8) == 0)) &&
       (*(longlong *)(lVar9 + 0x10) == 0)) {
      lVar12 = 0;
    }
    uVar17 = extraout_XMM0_Qa;
    if ((((*(longlong *)(lVar10 + 0x8660) != lVar12) || (*(int *)(lVar10 + 0x895c) != -1)) ||
        (*(int *)(lVar10 + 0x8b5c) != 0x10)) &&
       (((lVar12 == 0 || (*(longlong *)(lVar12 + 8) != 0)) || (*(longlong *)(lVar12 + 0x10) != 0))))
    {
      local_160 = lVar15;
      if (lVar12 != 0) {
        local_160 = *(longlong *)(lVar12 + 0x10);
      }
      uVar17 = (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x40))
                         (*(longlong **)(lVar10 + 0x8420),0x41,1,&local_160);
      *(longlong *)(lVar10 + 0x8660) = lVar12;
      *(undefined4 *)(lVar10 + 0x895c) = 0xffffffff;
      *(undefined4 *)(lVar10 + 0x8b5c) = 0x10;
      *(int *)(lVar10 + 0x82d4) = *(int *)(lVar10 + 0x82d4) + 1;
    }
  }
  uVar17 = render_bind_light_face_buffers(uVar17,param_2);
  uVar8 = render_bind_decal_envmap_tile_uavs(uVar17,param_2);
  lVar10 = DAT_180d91cf8;
  auVar18._0_4_ = *(float *)(param_2 + 0x16c38) * DAT_180b269ec;
  auVar19._0_4_ = *(float *)(param_2 + 0x16c3c) * DAT_180b269ec;
  iVar11 = (int)auVar19._0_4_;
  if ((iVar11 != -0x80000000) && ((float)iVar11 != auVar19._0_4_)) {
    auVar19._4_4_ = auVar19._0_4_;
    auVar19._8_8_ = 0;
    uVar8 = movmskps(uVar8,auVar19);
    uVar8 = uVar8 & 1 ^ 1;
    auVar19._0_4_ = (float)(int)(iVar11 + uVar8);
  }
  iVar11 = (int)auVar18._0_4_;
  if ((iVar11 != -0x80000000) && ((float)iVar11 != auVar18._0_4_)) {
    auVar18._4_4_ = auVar18._0_4_;
    auVar18._8_8_ = 0;
    uVar8 = movmskps(uVar8,auVar18);
    auVar18._0_4_ = (float)(int)(iVar11 + (uVar8 & 1 ^ 1));
  }
  iVar14 = (int)auVar19._0_4_ * (int)auVar18._0_4_;
  iVar11 = *(int *)(param_2 + 0x16c48);
  if (((*(longlong *)(param_2 + 0xe740) == 0) || (*(longlong *)(param_2 + 0xe748) == 0)) ||
     (*(longlong *)(param_2 + 0xe750) == 0)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if ((*(int *)(param_2 + 0x1751c) == 0) || (auVar18._0_4_ = fVar20, iVar14 != iVar11)) {
    auVar18._0_4_ = 0.0;
  }
  *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1490) = auVar18._0_4_;
  if ((*(int *)(param_2 + 0x17520) == 0) || (auVar18._0_4_ = fVar20, iVar14 != iVar11)) {
    auVar18._0_4_ = 0.0;
  }
  *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x17bc) = auVar18._0_4_;
  if (((*(int *)(param_2 + 0x17518) == 0) || (iVar14 != iVar11)) || (!bVar6)) {
    fVar20 = 0.0;
  }
  *(float *)(*(longlong *)(lVar10 + 0x1cd8) + 0x1774) = fVar20;
  *(undefined8 *)(*(longlong *)(lVar10 + 0x1cd8) + 0x1778) = *(undefined8 *)(param_2 + 0x17488);
  lVar12 = *(longlong *)(param_2 + 0xe9d0);
  if (((lVar12 == 0) ||
      ((ulonglong)(*(longlong *)(lVar12 + 0x58) - *(longlong *)(lVar12 + 0x50) >> 3) < 2)) ||
     (lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(lVar12 + 0x58) + -8) + 0x428), lVar12 == 0)
     ) {
    lVar10 = *(longlong *)(lVar10 + 0x1cd8);
    lVar9 = resource_get_default_albedo_texture();
    lVar12 = lVar15;
    if (((lVar9 != 0) && (lVar9 = FUN_1802777c0(), lVar9 != 0)) &&
       ((lVar12 = lVar9, *(longlong *)(lVar9 + 8) == 0 && (*(longlong *)(lVar9 + 0x10) == 0)))) {
      lVar12 = 0;
    }
    if ((((*(longlong *)(lVar10 + 0x8518) != lVar12) || (*(int *)(lVar10 + 35000) != -1)) ||
        (*(int *)(lVar10 + 0x8ab8) != 0x10)) &&
       (((lVar12 == 0 || (*(longlong *)(lVar12 + 8) != 0)) || (*(longlong *)(lVar12 + 0x10) != 0))))
    {
      local_158 = lVar15;
      if (lVar12 != 0) {
        local_158 = *(longlong *)(lVar12 + 0x10);
      }
      (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x40))
                (*(longlong **)(lVar10 + 0x8420),0x18,1,&local_158);
      *(longlong *)(lVar10 + 0x8518) = lVar12;
      *(undefined4 *)(lVar10 + 35000) = 0xffffffff;
      *(undefined4 *)(lVar10 + 0x8ab8) = 0x10;
      *(int *)(lVar10 + 0x82d4) = *(int *)(lVar10 + 0x82d4) + 1;
    }
  }
  else {
    local_1f8 = 0xffffffff;
    FUN_1802dfd60(*(undefined8 *)(lVar10 + 0x1cd8),0x18,lVar12,0x10);
  }
  lVar10 = *(longlong *)(param_2 + 0xe9e0);
  if (((lVar10 == 0) || (*(longlong *)(lVar10 + 0x58) - *(longlong *)(lVar10 + 0x50) >> 3 == 0)) ||
     ((lVar10 = *(longlong *)(*(longlong *)(*(longlong *)(lVar10 + 0x58) + -8) + 0x428), lVar10 == 0
      || (*(longlong *)(param_2 + 0xe690) == 0)))) {
    lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar9 = resource_get_plain_alpha_texture();
    lVar12 = lVar15;
    if ((((lVar9 != 0) && (lVar9 = FUN_1802777c0(), lVar9 != 0)) &&
        (lVar12 = lVar9, *(longlong *)(lVar9 + 8) == 0)) && (*(longlong *)(lVar9 + 0x10) == 0)) {
      lVar12 = 0;
    }
    if ((((*(longlong *)(lVar10 + 0x8530) != lVar12) || (*(int *)(lVar10 + 0x88c4) != -1)) ||
        (*(int *)(lVar10 + 0x8ac4) != 0x10)) &&
       (((lVar12 == 0 || (*(longlong *)(lVar12 + 8) != 0)) || (*(longlong *)(lVar12 + 0x10) != 0))))
    {
      local_150 = lVar15;
      if (lVar12 != 0) {
        local_150 = *(longlong *)(lVar12 + 0x10);
      }
      (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x40))
                (*(longlong **)(lVar10 + 0x8420),0x1b,1,&local_150);
      *(longlong *)(lVar10 + 0x8530) = lVar12;
      *(undefined4 *)(lVar10 + 0x88c4) = 0xffffffff;
      *(undefined4 *)(lVar10 + 0x8ac4) = 0x10;
      *(int *)(lVar10 + 0x82d4) = *(int *)(lVar10 + 0x82d4) + 1;
    }
  }
  else {
    local_1f8 = 0xffffffff;
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x1b,lVar10,0x10);
  }
  uVar17 = DAT_180d91db8;
  lVar10 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 200) == 0) {
    local_b8 = rglConstString<64>::vftable;
    local_b0 = local_a0;
    local_a0[0] = '\0';
    local_a8 = 0xd;
    strcpy_s(local_a0,0x40,"cloud_shadows");
    resource_find_texture_warn(uVar17,&local_1e0,&local_b8,0);
    plVar13 = local_1e0;
    local_1e8 = 1;
    local_b8 = rglString_base::vftable;
    local_1e0 = (longlong *)0x0;
    local_148 = *(longlong **)(lVar10 + 200);
    *(longlong **)(lVar10 + 200) = plVar13;
    if (local_148 != (longlong *)0x0) {
      (**(code **)(*local_148 + 0x38))();
    }
    local_1e8 = 0;
    if (local_1e0 != (longlong *)0x0) {
      (**(code **)(*local_1e0 + 0x38))();
    }
  }
  local_1a0 = 0;
  local_198 = 0;
  local_190 = (code *)0x0;
  local_188 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(lVar10 + 200),0,*(undefined4 *)(lVar10 + 0x470),&local_1a0);
  if (local_190 != (code *)0x0) {
    (*local_190)(&local_1a0,0,0);
  }
  lVar10 = *(longlong *)(lVar10 + 200);
  lVar12 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (*(char *)(lVar10 + 0x38c) == '\0') {
    lVar10 = resource_get_plain_alpha_texture();
  }
  lVar9 = lVar15;
  if ((((lVar10 != 0) && (lVar10 = FUN_1802777c0(), lVar10 != 0)) &&
      (lVar9 = lVar10, *(longlong *)(lVar10 + 8) == 0)) && (*(longlong *)(lVar10 + 0x10) == 0)) {
    lVar9 = 0;
  }
  if ((((*(longlong *)(lVar12 + 0x8540) != lVar9) || (*(int *)(lVar12 + 0x88cc) != -1)) ||
      (*(int *)(lVar12 + 0x8acc) != 0x10)) &&
     (((lVar9 == 0 || (*(longlong *)(lVar9 + 8) != 0)) || (*(longlong *)(lVar9 + 0x10) != 0)))) {
    local_140 = lVar15;
    if (lVar9 != 0) {
      local_140 = *(longlong *)(lVar9 + 0x10);
    }
    (**(code **)(**(longlong **)(lVar12 + 0x8420) + 0x40))
              (*(longlong **)(lVar12 + 0x8420),0x1d,1,&local_140);
    *(longlong *)(lVar12 + 0x8540) = lVar9;
    *(undefined4 *)(lVar12 + 0x88cc) = 0xffffffff;
    *(undefined4 *)(lVar12 + 0x8acc) = 0x10;
    *(int *)(lVar12 + 0x82d4) = *(int *)(lVar12 + 0x82d4) + 1;
  }
  lVar10 = *(longlong *)(param_2 + 0xe9e8);
  if ((((lVar10 == 0) || (*(longlong *)(lVar10 + 0x58) - *(longlong *)(lVar10 + 0x50) >> 3 == 0)) ||
      (lVar10 = *(longlong *)(*(longlong *)(*(longlong *)(lVar10 + 0x58) + -8) + 0x428), lVar10 == 0
      )) || (*(int *)(DAT_180d91da8 + 0xcb0) == 0)) {
    lVar12 = resource_get_plain_white_texture();
    lVar10 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (*(char *)(lVar12 + 0x38c) == '\0') {
      lVar12 = resource_get_plain_alpha_texture();
    }
    lVar9 = lVar15;
    if (((lVar12 != 0) && (lVar12 = FUN_1802777c0(), lVar12 != 0)) &&
       ((lVar9 = lVar12, *(longlong *)(lVar12 + 8) == 0 && (*(longlong *)(lVar12 + 0x10) == 0)))) {
      lVar9 = 0;
    }
    if (((*(longlong *)(lVar10 + 0x8528) != lVar9) || (*(int *)(lVar10 + 0x88c0) != -1)) ||
       (*(int *)(lVar10 + 0x8ac0) != 0x10)) {
      if (lVar9 != 0) {
        if ((*(longlong *)(lVar9 + 8) == 0) && (*(longlong *)(lVar9 + 0x10) == 0))
        goto LAB_1800d91a8;
        if (lVar9 != 0) {
          lVar15 = *(longlong *)(lVar9 + 0x10);
        }
      }
      local_138 = lVar15;
      (**(code **)(**(longlong **)(lVar10 + 0x8420) + 0x40))
                (*(longlong **)(lVar10 + 0x8420),0x1a,1,&local_138);
      *(longlong *)(lVar10 + 0x8528) = lVar9;
      *(undefined4 *)(lVar10 + 0x88c0) = 0xffffffff;
      *(undefined4 *)(lVar10 + 0x8ac0) = 0x10;
      *(int *)(lVar10 + 0x82d4) = *(int *)(lVar10 + 0x82d4) + 1;
    }
  }
  else {
    local_1f8 = 0xffffffff;
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x1a,lVar10,0x10);
  }
LAB_1800d91a8:
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))(plVar4);
  }
  if (local_1c0 != (longlong *)0x0) {
    (**(code **)(*local_1c0 + 0x38))();
  }
  if (local_1b8 != (longlong *)0x0) {
    (**(code **)(*local_1b8 + 0x38))();
  }
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  if (local_130 != (longlong *)0x0) {
    (**(code **)(*local_130 + 0x38))();
  }
  if (local_128 != (longlong *)0x0) {
    (**(code **)(*local_128 + 0x38))();
  }
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x38))();
  }
  if (local_118 != (longlong *)0x0) {
    (**(code **)(*local_118 + 0x38))();
  }
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return;
}




// Function: render_bind_light_face_buffers
// Purpose: Render helper: render bind light face buffers.
// Description: Performs the `render_bind_light_face_buffers` operation. Decompiled signature: `void render_bind_light_face_buffers(undefined8 param_1,longlong param_2,byte param_3)`.
/* render_bind_light_face_buffers @ 0x1800d9280 */

void render_bind_light_face_buffers(undefined8 param_1,longlong param_2,byte param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  lVar3 = DAT_180d91cf0;
  uVar4 = 0;
  lVar1 = *(longlong *)(param_2 + 0xe7a8);
  uVar2 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  iVar5 = (uint)param_3 * 0x20 + 0x10;
  uVar6 = uVar4;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar3 + 0x28c);
    uVar6 = *(undefined8 *)(lVar1 + 0x18);
  }
  FUN_1802e2870(uVar2,0x58,uVar6,iVar5);
  lVar3 = DAT_180d91cf0;
  lVar1 = *(longlong *)(param_2 + 0xe7b0);
  uVar2 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  uVar6 = uVar4;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar3 + 0x28c);
    uVar6 = *(undefined8 *)(lVar1 + 0x18);
  }
  FUN_1802e2870(uVar2,0x59,uVar6,iVar5);
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x38,*(undefined8 *)(param_2 + 0xe7c0),iVar5
                ,0xffffffff);
  lVar3 = DAT_180d91cf0;
  lVar1 = *(longlong *)(param_2 + 0xe7b8);
  uVar2 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    uVar4 = *(undefined8 *)(lVar1 + 0x18);
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar3 + 0x28c);
  }
  FUN_1802e2870(uVar2,0x57,uVar4,iVar5);
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x37,*(undefined8 *)(param_2 + 0xe7c8),iVar5
                ,0xffffffff);
  return;
}




// Function: render_landscape_pass
// Purpose: Render helper: render landscape pass.
// Description: Performs the `render_landscape_pass` operation. Decompiled signature: `void render_landscape_pass(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)`.
/* render_landscape_pass @ 0x1800d9420 */

void render_landscape_pass(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res8;
  
  local_res8 = param_1;
  profile_format_label(&local_res8,"Render Landscape",param_3,param_4,0xfffffffffffffffe);
  if ((*(char *)(param_2 + 0x18031) != '\0') && (*(char *)(param_2 + 0x18039) != '\0')) {
    if (*(char *)(param_2 + 0x18038) != '\0') {
      adaptive_terrain_compute_pass();
    }
    adaptive_terrain_draw_pass(param_2,param_2 + 0x17d50,~(*(byte *)(param_2 + 0x1be8) >> 5) & 1);
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
                    /* WARNING: Could not recover jumptable at 0x0001800d94b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




// Function: render_set_render_context_states
// Purpose: Set or update render render context states.
// Description: Performs the `render_set_render_context_states` operation. Decompiled signature: `void render_set_render_context_states(undefined8 param_1,longlong param_2,ulonglong param_3,undefined8 param_4)`.
/* render_set_render_context_states @ 0x1800d94c0 */

void render_set_render_context_states(undefined8 param_1,longlong param_2,ulonglong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong *plVar3;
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
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iVar19;
  ulonglong uVar20;
  uint uVar21;
  longlong *plVar23;
  longlong lVar24;
  longlong lVar25;
  undefined8 uVar26;
  longlong local_res10 [2];
  undefined1 local_res20;
  ulonglong uVar22;
  
  local_res20 = (undefined1)param_4;
  if ((char)param_3 != '\0') {
    gpu_device_lock_particle_uavs(param_1,param_2,param_3,param_4,0xfffffffffffffffe);
  }
  lVar24 = DAT_180d91cf8;
  uVar20 = 0;
  *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
  *(undefined8 *)(*(longlong *)(lVar24 + 0x1cd8) + 0x83e0) = 0;
  *(undefined8 *)(*(longlong *)(lVar24 + 0x1cd8) + 0x83e8) = 0;
  *(undefined8 *)(*(longlong *)(lVar24 + 0x1cd8) + 0x83f0) = 0;
  *(undefined8 *)(*(longlong *)(lVar24 + 0x1cd8) + 0x83f8) = 0;
  *(undefined8 *)(*(longlong *)(lVar24 + 0x1cd8) + 0x8400) = 0;
  *(undefined8 *)(*(longlong *)(lVar24 + 0x1cd8) + 0x8408) = 0;
  *(undefined8 *)(*(longlong *)(lVar24 + 0x1cd8) + 0x8410) = 0;
  FUN_1802e0a80(*(undefined8 *)(lVar24 + 0x1cd8),7);
  lVar24 = 0x8a58;
  lVar25 = 0x8458;
  uVar22 = uVar20;
  do {
    lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar25 + lVar2) != 0) || (*(int *)(lVar2 + -0x200 + lVar24) != -1)) ||
       (*(int *)(lVar24 + lVar2) != 0x10)) {
      local_res10[0] = 0;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x40))
                (*(longlong **)(lVar2 + 0x8420),uVar22,1,local_res10);
      *(undefined8 *)(lVar25 + lVar2) = 0;
      *(undefined4 *)(lVar2 + -0x200 + lVar24) = 0xffffffff;
      *(undefined4 *)(lVar24 + lVar2) = 0x10;
      *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
    }
    uVar21 = (int)uVar22 + 1;
    uVar22 = (ulonglong)uVar21;
    lVar25 = lVar25 + 8;
    lVar24 = lVar24 + 4;
  } while ((int)uVar21 < 0x10);
  if (*(longlong *)(param_2 + 0xe9c8) != 0) {
    FUN_180321260(*(longlong *)(param_2 + 0xe9c8),param_2);
  }
  uVar26 = render_update_per_frame_constants(param_1,param_2);
  uVar26 = render_set_environment_lighting_constants(uVar26,param_2);
  uVar26 = render_set_flat_n_flag(uVar26,param_2);
  uVar26 = render_setup_spot_shadow_matrix(uVar26,param_2);
  render_setup_shadow_cascade_matrices(uVar26,param_2);
  render_set_cloud_shadows_flag(param_1,param_2);
  lVar24 = DAT_180d91cf8;
  if ((*(char *)(param_2 + 0x20) != '\0') || (*(char *)(param_2 + 0x21) != '\0')) {
    memcpy((void *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 8000),(void *)(param_2 + 0x85cc),0x6000)
    ;
    lVar25 = *(longlong *)(lVar24 + 0x1cd8);
    gpu_device_lock_buffer_4(lVar25,*(undefined8 *)(lVar24 + 0x1c98),lVar25 + 8000,0x6000);
  }
  gpu_device_lock_buffer_4(*(longlong *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(DAT_180d91cf8 + 0x1c70),
                *(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1100,0x6e0);
  lVar24 = DAT_180d95e58;
  if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0)) {
    uVar21 = *(uint *)(DAT_180d91cf0 + 0x28c) & 1;
    *(uint *)(DAT_180d95e58 + 0x1ec) = uVar21;
    plVar23 = *(longlong **)(lVar24 + 0xc0);
    plVar3 = *(longlong **)(lVar24 + 200);
    lVar25 = DAT_180d91cf8;
    if (plVar23 != plVar3) {
      do {
        lVar2 = *plVar23;
        lVar25 = lVar2 + 0x78;
        local_res10[0] = lVar25;
        iVar19 = _Mtx_lock(lVar25);
        if (iVar19 != 0) {
          std::_Throw_C_error(iVar19);
        }
        (**(code **)(**(longlong **)(lVar2 + 0x148) + 0xc0))
                  (*(longlong **)(lVar2 + 0x148),(undefined8 *)(lVar2 + 200));
        iVar19 = _Mtx_unlock(lVar25);
        if (iVar19 != 0) {
          std::_Throw_C_error(iVar19);
        }
        lVar25 = DAT_180d91cf8;
        uVar26 = *(undefined8 *)(lVar2 + 0xd0);
        uVar5 = *(undefined8 *)(lVar2 + 0xd8);
        uVar6 = *(undefined8 *)(lVar2 + 0xe0);
        uVar7 = *(undefined8 *)(lVar2 + 0xe8);
        uVar8 = *(undefined8 *)(lVar2 + 0xf0);
        uVar9 = *(undefined8 *)(lVar2 + 0xf8);
        uVar10 = *(undefined8 *)(lVar2 + 0x100);
        uVar11 = *(undefined8 *)(lVar2 + 0x108);
        uVar12 = *(undefined8 *)(lVar2 + 0x110);
        uVar13 = *(undefined8 *)(lVar2 + 0x118);
        uVar14 = *(undefined8 *)(lVar2 + 0x120);
        uVar15 = *(undefined8 *)(lVar2 + 0x128);
        uVar16 = *(undefined8 *)(lVar2 + 0x130);
        uVar17 = *(undefined8 *)(lVar2 + 0x138);
        uVar18 = *(undefined8 *)(lVar2 + 0x140);
        lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        puVar1 = (undefined8 *)(lVar4 + 0x17e0 + uVar20);
        *puVar1 = *(undefined8 *)(lVar2 + 200);
        puVar1[1] = uVar26;
        puVar1 = (undefined8 *)(lVar4 + 0x17f0 + uVar20);
        *puVar1 = uVar5;
        puVar1[1] = uVar6;
        puVar1 = (undefined8 *)(lVar4 + 0x1800 + uVar20);
        *puVar1 = uVar7;
        puVar1[1] = uVar8;
        puVar1 = (undefined8 *)(lVar4 + 0x1810 + uVar20);
        *puVar1 = uVar9;
        puVar1[1] = uVar10;
        puVar1 = (undefined8 *)(lVar4 + 0x1820 + uVar20);
        *puVar1 = uVar11;
        puVar1[1] = uVar12;
        puVar1 = (undefined8 *)(lVar4 + 0x1830 + uVar20);
        *puVar1 = uVar13;
        puVar1[1] = uVar14;
        puVar1 = (undefined8 *)(lVar4 + 0x1840 + uVar20);
        *puVar1 = uVar15;
        puVar1[1] = uVar16;
        puVar1 = (undefined8 *)(lVar4 + 0x1850 + uVar20);
        *puVar1 = uVar17;
        puVar1[1] = uVar18;
        uVar20 = uVar20 + 0x80;
        plVar23 = plVar23 + 1;
      } while (plVar23 != plVar3);
      uVar21 = *(uint *)(lVar24 + 0x1ec);
    }
    *(float *)(*(longlong *)(lVar25 + 0x1cd8) + 0x19e0) = (float)(int)uVar21;
    gpu_device_lock_buffer_4(*(longlong *)(lVar25 + 0x1cd8),*(undefined8 *)(lVar25 + 0x1cb8),
                  *(longlong *)(lVar25 + 0x1cd8) + 0x17e0,0x210);
  }
  FUN_180289370(param_2,param_3 & 0xff,local_res20);
  return;
}




// Function: render_execute_render_passes
// Purpose: Render helper: render execute render passes.
// Description: Performs the `render_execute_render_passes` operation. Decompiled signature: `void render_execute_render_passes(longlong param_1,longlong param_2)`.
/* render_execute_render_passes @ 0x1800d9880 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_execute_render_passes(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  bool bVar7;
  undefined *puVar8;
  char cVar9;
  short sVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined1 *puVar18;
  longlong lVar19;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined1 auStack_988 [32];
  uint local_968;
  undefined1 local_960;
  char local_958;
  undefined ***local_950;
  undefined1 local_948;
  undefined1 local_947;
  undefined1 local_946;
  undefined1 local_945;
  undefined1 local_944;
  undefined1 local_943;
  undefined1 local_942;
  undefined1 local_941;
  undefined1 local_940;
  undefined1 local_93f;
  undefined1 local_93e;
  undefined1 local_93d;
  undefined1 local_93c;
  undefined1 local_93b;
  undefined1 local_93a;
  undefined1 local_939;
  undefined1 local_938 [8];
  undefined8 local_930;
  undefined8 local_928;
  undefined4 local_920 [2];
  undefined ***local_918;
  undefined8 local_910;
  int local_908;
  int local_904;
  undefined8 local_900;
  undefined8 local_8f8;
  undefined8 local_8f0;
  undefined8 local_8e8;
  undefined8 local_8e0;
  undefined8 local_8d8;
  undefined8 local_8d0;
  undefined8 local_8c8;
  ulonglong local_8c0 [3];
  undefined **local_8a8;
  undefined1 *local_8a0;
  undefined4 local_898;
  undefined1 local_890 [72];
  undefined **local_848;
  undefined1 *local_840;
  undefined4 local_838;
  undefined1 local_830 [72];
  undefined **local_7e8;
  undefined1 *local_7e0;
  undefined4 local_7d8;
  undefined1 local_7d0 [72];
  undefined **local_788;
  undefined1 *local_780;
  undefined4 local_778;
  undefined1 local_770 [72];
  undefined **local_728;
  undefined1 *local_720;
  undefined4 local_718;
  undefined1 local_710 [72];
  undefined **local_6c8;
  undefined1 *local_6c0;
  undefined4 local_6b8;
  undefined1 local_6b0 [72];
  undefined **local_668;
  undefined1 *local_660;
  undefined4 local_658;
  undefined1 local_650 [72];
  undefined **local_608;
  undefined1 *local_600;
  undefined4 local_5f8;
  undefined1 local_5f0 [72];
  undefined **local_5a8;
  undefined1 *local_5a0;
  undefined4 local_598;
  undefined1 local_590 [72];
  undefined **local_548;
  undefined1 *local_540;
  undefined4 local_538;
  undefined1 local_530 [72];
  undefined **local_4e8;
  undefined1 *local_4e0;
  undefined4 local_4d8;
  undefined1 local_4d0 [72];
  undefined **local_488;
  undefined1 *local_480;
  undefined4 local_478;
  undefined1 local_470 [72];
  undefined **local_428;
  undefined1 *local_420;
  undefined4 local_418;
  undefined1 local_410 [72];
  undefined **local_3c8;
  char *local_3c0;
  undefined4 local_3b8;
  char local_3b0 [72];
  undefined **local_368;
  char *local_360;
  undefined4 local_358;
  char local_350 [72];
  undefined **local_308;
  char *local_300;
  undefined4 local_2f8;
  char local_2f0 [72];
  undefined **local_2a8;
  char *local_2a0;
  undefined4 local_298;
  char local_290 [72];
  undefined **local_248;
  char *local_240;
  undefined4 local_238;
  char local_230 [72];
  undefined **local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char local_1d0 [72];
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  char local_170 [72];
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  char local_110 [72];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [72];
  ulonglong local_68;
  ulonglong uVar17;
  
  local_8c0[1] = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_988;
  profile_format_label(&local_948,"Set States");
  local_950 = &local_8a8;
  uVar17 = 0;
  local_8a8 = rglConstString<64>::vftable;
  local_8a0 = local_890;
  local_898 = 0;
  local_890[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_8a8,"Set Render Context States");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_8a8);
  render_depth_prepass_needed(param_1,param_2);
  render_set_render_context_states(param_1);
  FUN_18030a520(&local_8a8);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  if ((((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) && (*(char *)(param_2 + 0xea49) != '\0')) &&
     (cVar9 = check_render_path_active(), cVar9 != '\0')) {
    render_static_mesh_motion_vectors(extraout_XMM0_Qa,param_2);
  }
  lVar13 = DAT_180d91cf8;
  if ((((*(uint *)(param_2 + 4) & 0x10000000) == 0) &&
      (lVar11 = *(longlong *)(param_2 + 0xe9f8), lVar11 != 0)) &&
     (*(longlong *)(lVar11 + 0x58) - *(longlong *)(lVar11 + 0x50) >> 3 != 0)) {
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x83e0) = 0;
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x83e8) = 0;
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x83f0) = 0;
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x83f8) = 0;
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x8400) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar13 + 0x1cd8),6);
    uVar21 = *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8);
    plVar5 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410);
    *(undefined1 *)(param_1 + 0x1350) = 1;
    FUN_180320460(*(undefined8 *)(param_2 + 0xe9f8),param_2,DAT_180cfe2b8);
    FUN_180321260(*(undefined8 *)(param_2 + 0xe9f8),param_2);
    render_depth_chain_init(*(undefined8 *)(param_2 + 0xe9f8),param_2);
    profile_format_label(&local_947,"Virtual Texture Downsample");
    uVar20 = render_external_screen_injection(*(undefined8 *)(param_2 + 0xe9f8),param_2);
    render_update_projection_constants(uVar20,param_2,0);
    *(undefined1 *)(param_1 + 0x1350) = 0;
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x8560) != 0) || (*(int *)(lVar13 + 0x88dc) != -1)) ||
       (*(int *)(lVar13 + 0x8adc) != 0x10)) {
      local_8c8 = 0;
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                (*(longlong **)(lVar13 + 0x8420),0x21,1,&local_8c8);
      *(undefined8 *)(lVar13 + 0x8560) = 0;
      *(undefined4 *)(lVar13 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8adc) = 0x10;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,uVar21);
    plVar6 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar5 != (longlong *)0x0) && (*plVar5 != 0)) {
      (**(code **)(*plVar6 + 0x70))(plVar6,*plVar5,2);
    }
    lVar13 = DAT_180d91cf8;
    plVar6[0x1082] = (longlong)plVar5;
    FUN_1802e0a80(*(undefined8 *)(lVar13 + 0x1cd8),1);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  cVar9 = *(char *)(param_2 + 0xea49);
  if (((cVar9 != '\0') && (lVar13 = *(longlong *)(param_2 + 0xe9d8), lVar13 != 0)) &&
     (*(longlong *)(lVar13 + 0x58) - *(longlong *)(lVar13 + 0x50) >> 3 != 0)) {
    profile_format_label(&local_946,"DepthChain");
    *(undefined1 *)(param_1 + 0x1350) = 1;
    FUN_180320460(*(undefined8 *)(param_2 + 0xe9d8),param_2,DAT_180cfe2b8);
    FUN_180321260(*(undefined8 *)(param_2 + 0xe9d8),param_2);
    render_depth_chain_init(*(undefined8 *)(param_2 + 0xe9d8),param_2);
    lVar13 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar13 + 0x1cd8),1);
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar11 = render_create_auto_depth_stencil(param_2);
    uVar15 = uVar17;
    if (lVar11 != 0) {
      *(longlong *)(lVar11 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      uVar15 = lVar11 + 0x1a0;
    }
    if ((((*(ulonglong *)(lVar13 + 0x8560) != uVar15) || (*(int *)(lVar13 + 0x88dc) != -1)) ||
        (*(int *)(lVar13 + 0x8adc) != 0x10)) &&
       (((uVar15 == 0 || (*(longlong *)(uVar15 + 8) != 0)) || (*(longlong *)(uVar15 + 0x10) != 0))))
    {
      local_8c0[0] = uVar17;
      if (uVar15 != 0) {
        local_8c0[0] = *(ulonglong *)(uVar15 + 0x10);
      }
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                (*(longlong **)(lVar13 + 0x8420),0x21,1,local_8c0);
      *(ulonglong *)(lVar13 + 0x8560) = uVar15;
      *(undefined4 *)(lVar13 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8adc) = 0x10;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
    uVar21 = render_external_screen_injection(*(undefined8 *)(param_2 + 0xe9d8),param_2);
    render_update_projection_constants(uVar21,param_2,0);
    *(undefined1 *)(param_1 + 0x1350) = 0;
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x8560) != 0) || (*(int *)(lVar13 + 0x88dc) != -1)) ||
       (*(int *)(lVar13 + 0x8adc) != 0x10)) {
      local_900 = 0;
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                (*(longlong **)(lVar13 + 0x8420),0x21,1,&local_900);
      *(undefined8 *)(lVar13 + 0x8560) = 0;
      *(undefined4 *)(lVar13 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8adc) = 0x10;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    cVar9 = *(char *)(param_2 + 0xea49);
  }
  if (((cVar9 == '\0') || (lVar13 = *(longlong *)(param_2 + 0xe9d0), lVar13 == 0)) ||
     (*(longlong *)(lVar13 + 0x58) - *(longlong *)(lVar13 + 0x50) >> 3 == 0)) {
    uVar21 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    uVar20 = resource_get_default_albedo_texture();
    local_968 = 0xffffffff;
    FUN_1802dfd60(uVar21,0x18,uVar20);
  }
  else {
    profile_format_label(&local_945,&DAT_180ae633c);
    render_sao_upsample_pass(param_1,param_2);
    lVar13 = *(longlong *)(param_2 + 0xe9d0);
    if (((ulonglong)(*(longlong *)(lVar13 + 0x58) - *(longlong *)(lVar13 + 0x50) >> 3) < 2) ||
       (lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 0x58) + -8) + 0x428),
       lVar13 == 0)) {
      uVar21 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
      lVar13 = resource_get_default_albedo_texture();
    }
    else {
      uVar21 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    }
    local_968 = 0xffffffff;
    FUN_1802dfd60(uVar21,0x18,lVar13);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  if (*(longlong *)(param_2 + 0x17610) != 0) {
    uVar21 = profile_format_label(&local_944,"Gpu particles tick");
    uVar21 = gpu_particle_analyze_fillrates(uVar21,*(undefined8 *)(param_2 + 0x17610));
    uVar21 = gpu_particle_fix_populated_tick_params(uVar21,*(undefined8 *)(param_2 + 0x17610));
    uVar21 = gpu_particle_tick_emitters(uVar21,*(undefined8 *)(param_2 + 0x17610));
    uVar21 = gpu_particle_fix_indirect_params(uVar21,*(undefined8 *)(param_2 + 0x17610));
    uVar21 = gpu_particle_tick(uVar21,param_2);
    uVar21 = gpu_particle_cull(uVar21,param_2);
    uVar21 = gpu_particle_sort(uVar21,*(undefined8 *)(param_2 + 0x17610));
    gpu_particle_fill_proxy(uVar21,param_2);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  if ((((*(char *)(param_2 + 0xea49) != '\0') &&
       (lVar13 = *(longlong *)(param_2 + 0xe9e0), lVar13 != 0)) &&
      (*(longlong *)(lVar13 + 0x58) - *(longlong *)(lVar13 + 0x50) >> 3 != 0)) &&
     (*(longlong *)(param_2 + 0xe690) != 0)) {
    local_950 = &local_848;
    local_848 = rglConstString<64>::vftable;
    local_840 = local_830;
    local_838 = 0;
    local_830[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_848,&DAT_180ae6360);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_848);
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x8530) != 0) || (*(int *)(lVar13 + 0x88c4) != -1)) ||
       (*(int *)(lVar13 + 0x8ac4) != 0x10)) {
      local_8f8 = 0;
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                (*(longlong **)(lVar13 + 0x8420),0x1b,1,&local_8f8);
      *(undefined8 *)(lVar13 + 0x8530) = 0;
      *(undefined4 *)(lVar13 + 0x88c4) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8ac4) = 0x10;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
    uVar21 = *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8);
    plVar5 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410);
    *(undefined1 *)(param_1 + 0x1350) = 1;
    FUN_180320460(*(undefined8 *)(param_2 + 0xe9e0),param_2,DAT_180cfe2b8);
    FUN_180321260(*(undefined8 *)(param_2 + 0xe9e0),param_2);
    render_depth_chain_init(*(undefined8 *)(param_2 + 0xe9e0),param_2);
    lVar13 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar13 + 0x1cd8),1);
    uVar20 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    uVar12 = render_create_auto_depth_stencil(param_2);
    local_968 = 0xffffffff;
    FUN_1802dfd60(uVar20,0x21,uVar12);
    uVar20 = render_external_screen_injection(*(undefined8 *)(param_2 + 0xe9e0),param_2);
    render_update_projection_constants(uVar20,param_2,0);
    *(undefined1 *)(param_1 + 0x1350) = 0;
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x8560) != 0) || (*(int *)(lVar13 + 0x88dc) != -1)) ||
       (*(int *)(lVar13 + 0x8adc) != 0x10)) {
      local_8f0 = 0;
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                (*(longlong **)(lVar13 + 0x8420),0x21,1,&local_8f0);
      *(undefined8 *)(lVar13 + 0x8560) = 0;
      *(undefined4 *)(lVar13 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8adc) = 0x10;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,uVar21);
    plVar6 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar5 != (longlong *)0x0) && (*plVar5 != 0)) {
      (**(code **)(*plVar6 + 0x70))(plVar6,*plVar5,2);
    }
    lVar13 = DAT_180d91cf8;
    plVar6[0x1082] = (longlong)plVar5;
    FUN_1802e0a80(*(undefined8 *)(lVar13 + 0x1cd8),1);
    FUN_18030a520(&local_848);
    lVar13 = *(longlong *)
              (*(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0xe9e0) + 0x58) + -8) + 0x428);
    if (lVar13 != 0) {
      uVar21 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
      goto LAB_1800da227;
    }
  }
  uVar21 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  lVar13 = resource_get_plain_alpha_texture();
LAB_1800da227:
  local_968 = 0xffffffff;
  FUN_1802dfd60(uVar21,0x1b,lVar13);
  if (*(longlong *)(param_2 + 0xe7a8) != 0) {
    render_calculate_diffuse_ambient(param_1,param_2);
  }
  lVar19 = DAT_180d91cf8;
  lVar11 = DAT_180d91cf0;
  lVar13 = *(longlong *)(param_2 + 0xe9e8);
  if ((((lVar13 != 0) && (*(longlong *)(lVar13 + 0x58) - *(longlong *)(lVar13 + 0x50) >> 3 != 0)) &&
      (*(int *)(DAT_180d91da8 + 0xcb0) != 0)) && (*(longlong *)(param_2 + 0x16d20) != 0)) {
    lVar13 = *(longlong *)(param_2 + 0x16f00);
    if (((lVar13 != 0) &&
        (*(char *)((longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + 0xcb +
                  *(longlong *)(DAT_180d91cf8 + 0x1d20)) == '\0')) &&
       (*(char *)(lVar13 + 0x156) == '\x01')) {
      if ((*(longlong *)(lVar13 + 0x1e0) != 0) && (DAT_180d91cf0 != 0)) {
        *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
        lVar13 = *(longlong *)(param_2 + 0x16f00);
      }
      if (*(short *)(lVar13 + 0x332) == 4) {
        if ((*(longlong *)(lVar13 + 0x1e0) != 0) && (lVar11 != 0)) {
          *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar11 + 0x28c);
          lVar13 = *(longlong *)(param_2 + 0x16f00);
        }
        if ((*(longlong *)(lVar13 + 0x1e0) != 0) && (lVar11 != 0)) {
          *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar11 + 0x28c);
          lVar13 = *(longlong *)(param_2 + 0x16f00);
        }
        if ((*(longlong *)(lVar13 + 0x1e0) != 0) && (lVar11 != 0)) {
          *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar11 + 0x28c);
        }
      }
    }
    lVar13 = *(longlong *)(lVar19 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x8528) != 0) || (*(int *)(lVar13 + 0x88c0) != -1)) ||
       (*(int *)(lVar13 + 0x8ac0) != 0x10)) {
      local_8e8 = 0;
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                (*(longlong **)(lVar13 + 0x8420),0x1a,1,&local_8e8);
      *(undefined8 *)(lVar13 + 0x8528) = 0;
      *(undefined4 *)(lVar13 + 0x88c0) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8ac0) = 0x10;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
      lVar19 = DAT_180d91cf8;
    }
    uVar21 = *(undefined8 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x83d8);
    plVar5 = *(longlong **)(*(longlong *)(lVar19 + 0x1cd8) + 0x8410);
    *(undefined1 *)(param_1 + 0x1350) = 1;
    *(undefined8 *)(*(longlong *)(lVar19 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar19 + 0x1cd8),1);
    uVar20 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    uVar12 = render_create_auto_depth_stencil(param_2);
    local_968 = 0xffffffff;
    FUN_1802dfd60(uVar20,0x21,uVar12);
    FUN_180320460(*(undefined8 *)(param_2 + 0xe9e8),param_2,DAT_180cfe2b8);
    FUN_180321260(*(undefined8 *)(param_2 + 0xe9e8),param_2);
    render_depth_chain_init(*(undefined8 *)(param_2 + 0xe9e8),param_2);
    uVar20 = render_external_screen_injection(*(undefined8 *)(param_2 + 0xe9e8),param_2);
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x8560) != 0) || (*(int *)(lVar13 + 0x88dc) != -1)) ||
       (*(int *)(lVar13 + 0x8adc) != 0x10)) {
      local_8e0 = 0;
      uVar20 = (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                         (*(longlong **)(lVar13 + 0x8420),0x21,1,&local_8e0);
      *(undefined8 *)(lVar13 + 0x8560) = 0;
      *(undefined4 *)(lVar13 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8adc) = 0x10;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
    render_update_projection_constants(uVar20,param_2,0);
    *(undefined1 *)(param_1 + 0x1350) = 0;
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x84d8) != 0) || (*(int *)(lVar13 + 0x8898) != -1)) ||
       (*(int *)(lVar13 + 0x8a98) != 0x10)) {
      local_8d8 = 0;
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                (*(longlong **)(lVar13 + 0x8420),0x10,1,&local_8d8);
      *(undefined8 *)(lVar13 + 0x84d8) = 0;
      *(undefined4 *)(lVar13 + 0x8898) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8a98) = 0x10;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x8560) != 0) || (*(int *)(lVar13 + 0x88dc) != -1)) ||
       (*(int *)(lVar13 + 0x8adc) != 0x10)) {
      local_8d0 = 0;
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                (*(longlong **)(lVar13 + 0x8420),0x21,1,&local_8d0);
      *(undefined8 *)(lVar13 + 0x8560) = 0;
      *(undefined4 *)(lVar13 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8adc) = 0x10;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,uVar21);
    plVar6 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar5 != (longlong *)0x0) && (*plVar5 != 0)) {
      (**(code **)(*plVar6 + 0x70))(plVar6,*plVar5,2);
    }
    lVar13 = DAT_180d91cf8;
    plVar6[0x1082] = (longlong)plVar5;
    FUN_1802e0a80(*(undefined8 *)(lVar13 + 0x1cd8),1);
    lVar13 = *(longlong *)
              (*(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0xe9e8) + 0x58) + -8) + 0x428);
    if (lVar13 != 0) {
      local_968 = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x1a,lVar13,0x10);
    }
  }
  cVar9 = render_depth_prepass_needed(param_1,param_2);
  if (cVar9 == '\0') {
    profile_format_label(&local_943,"Occlude Shadow Prepass");
    if ((*(int *)(DAT_180d95e50 + 0x4d0) != 0) && ((*(byte *)(param_2 + 0x85c8) & 1) != 0)) {
      iVar14 = *(int *)(param_2 + 0x7290);
      if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) &&
         ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0)) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      uVar15 = uVar17;
      if (0 < iVar14) {
        do {
          lVar13 = *(longlong *)
                    (*(longlong *)(param_2 + 0x7298 + (uVar15 >> 0xb) * 8) + 0x10 +
                    (ulonglong)(uint)((int)uVar15 + (int)(uVar15 >> 0xb) * -0x800) * 0x18);
          if (bVar7) {
            FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                          *(undefined8 *)(*(longlong *)(lVar13 + 0x280) + 0x1d0));
          }
          gpu_device_lock_buffer_1802e0f30(param_1,lVar13,param_2);
          uVar16 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar16;
        } while ((int)uVar16 < iVar14);
      }
    }
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  else {
    if ((((*(int *)(param_2 + 0x2100) == 0) && (*(int *)(param_2 + 0x64f8) == 0)) &&
        (*(char *)(param_2 + 0x18039) == '\0')) && (*(int *)(param_2 + 0x37a8) == 0)) {
      uVar21 = bind_render_targets_and_streams();
      render_update_projection_constants(uVar21,param_2,0);
      lVar13 = DAT_180d91cf8;
      fVar2 = DAT_180b26c6c;
      *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c00) =
           DAT_180b26c6c / (float)(int)*(float *)(param_2 + 0x16c38);
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c04) =
           fVar2 / (float)(int)*(float *)(param_2 + 0x16c3c);
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c08) =
           DAT_180b26e1c / (float)*(int *)(param_2 + 0x8588);
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c0c) =
           DAT_180b26e1c / (float)*(int *)(param_2 + 0x858c);
      reset_state_bind_default_targets(lVar13,param_2);
    }
    else {
      uVar16 = FUN_18028a760(param_2);
      render_deferred_fullscreen_light_pass(extraout_XMM0_Qa_00,param_2,uVar16 | (*(uint *)(param_2 + 4) >> 0x16 & 1) << 5);
    }
    if (*(longlong *)(param_2 + 0xe708) != 0) {
      lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      if (((*(longlong *)(lVar13 + 0x8558) != 0) || (*(int *)(lVar13 + 0x88d8) != -1)) ||
         (*(int *)(lVar13 + 0x8ad8) != 0x10)) {
        local_950 = (undefined ***)0x0;
        (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                  (*(longlong **)(lVar13 + 0x8420),0x20,1,&local_950);
        *(undefined8 *)(lVar13 + 0x8558) = 0;
        *(undefined4 *)(lVar13 + 0x88d8) = 0xffffffff;
        *(undefined4 *)(lVar13 + 0x8ad8) = 0x10;
        *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
      }
      particle_shading_atlas_generate(param_1,param_2);
      local_968 = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x20,*(undefined8 *)(param_2 + 0xe708));
      local_968 = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x41,*(undefined8 *)(param_2 + 0xe710));
    }
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x84d8) != 0) || (*(int *)(lVar13 + 0x8898) != -1)) ||
       (*(int *)(lVar13 + 0x8a98) != -1)) {
      local_930 = 0;
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 200))
                (*(longlong **)(lVar13 + 0x8420),0x10,1,&local_930);
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x1f8))
                (*(longlong **)(lVar13 + 0x8420),0x10,1,&local_930);
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x1d8))
                (*(longlong **)(lVar13 + 0x8420),0x10,1,&local_930);
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0xf8))
                (*(longlong **)(lVar13 + 0x8420),0x10,1,&local_930);
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                (*(longlong **)(lVar13 + 0x8420),0x10,1,&local_930);
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x218))
                (*(longlong **)(lVar13 + 0x8420),0x10,1,&local_930);
      *(undefined8 *)(lVar13 + 0x84d8) = 0;
      *(undefined4 *)(lVar13 + 0x8898) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8a98) = 0xffffffff;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x8560) != 0) || (*(int *)(lVar13 + 0x88dc) != -1)) ||
       (*(int *)(lVar13 + 0x8adc) != -1)) {
      local_928 = 0;
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 200))
                (*(longlong **)(lVar13 + 0x8420),0x21,1,&local_928);
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x1f8))
                (*(longlong **)(lVar13 + 0x8420),0x21,1,&local_928);
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x1d8))
                (*(longlong **)(lVar13 + 0x8420),0x21,1,&local_928);
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0xf8))
                (*(longlong **)(lVar13 + 0x8420),0x21,1,&local_928);
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x40))
                (*(longlong **)(lVar13 + 0x8420),0x21,1,&local_928);
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x218))
                (*(longlong **)(lVar13 + 0x8420),0x21,1,&local_928);
      *(undefined8 *)(lVar13 + 0x8560) = 0;
      *(undefined4 *)(lVar13 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8adc) = 0xffffffff;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
  }
  local_910 = 0;
  local_904 = (int)*(float *)(param_2 + 0x16c3c);
  local_908 = (int)*(float *)(param_2 + 0x16c38);
  FUN_1802dfcb0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_2 + 0x16c30,&local_910);
  if ((*(byte *)(param_2 + 0x85c8) & 2) != 0) {
    profile_format_label(&local_942,"Opaque Forward Meshes");
    local_950 = &local_7e8;
    local_7e8 = rglConstString<64>::vftable;
    local_7e0 = local_7d0;
    local_7d8 = 0;
    local_7d0[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_7e8,"Opaque Forward Meshes");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_7e8);
    local_3c8 = rglConstString<64>::vftable;
    local_3c0 = local_3b0;
    local_3b0[0] = '\0';
    local_3b8 = 0x15;
    strcpy_s(local_3b0,0x40,"Opaque Forward Meshes");
    local_3c8 = rglString_base::vftable;
    render_update_camera_constants(extraout_XMM0_Qa_01,param_2);
    uVar21 = render_forward_mesh_list_pass(param_1,param_2,*(byte *)(param_2 + 7) & 1);
    render_update_view_constants(uVar21,param_2);
    FUN_18030a520(&local_7e8);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  if ((*(int *)(param_2 + 0x5be8) != 0) && ((*(uint *)(param_2 + 0x85c8) & 0x4000) != 0)) {
    puVar18 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
      puVar18 = *(undefined1 **)(param_2 + 0x8528);
    }
    profile_format_label(&local_941,"process_render_context - Shaded Wireframe Pass: %s",puVar18);
    local_918 = &local_788;
    local_788 = rglConstString<64>::vftable;
    local_780 = local_770;
    local_778 = 0;
    local_770[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_788,"Shaded Wireframe Pass");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_788);
    local_368 = rglConstString<64>::vftable;
    local_360 = local_350;
    local_350[0] = '\0';
    local_358 = 0x15;
    strcpy_s(local_350,0x40,"Shaded Wireframe Pass");
    local_368 = rglString_base::vftable;
    local_918 = (undefined ***)CONCAT44(local_918._4_4_,*(int *)(param_2 + 0x5be8));
    if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0))
    {
      local_958 = '\x01';
    }
    else {
      local_958 = '\0';
    }
    if (0 < *(int *)(param_2 + 0x5be8)) {
      do {
        lVar13 = *(longlong *)
                  (*(longlong *)(param_2 + 0x5bf0 + (uVar17 >> 0xb) * 8) + 0x10 +
                  (ulonglong)(uint)((int)uVar17 + (int)(uVar17 >> 0xb) * -0x800) * 0x18);
        uVar3 = *(undefined1 *)(lVar13 + 0xc0);
        uVar21 = *(undefined8 *)(lVar13 + 0x90);
        uVar4 = *(undefined2 *)(lVar13 + 0x98);
        uVar20 = *(undefined8 *)(lVar13 + 0x88);
        *(undefined1 *)(lVar13 + 0xc0) = 0;
        if (local_958 != '\0') {
          FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                        *(undefined8 *)(*(longlong *)(lVar13 + 0x280) + 0x1d0));
        }
        gpu_device_lock_buffer_1802e0f30(param_1,lVar13,param_2);
        *(undefined1 *)(lVar13 + 0xc0) = uVar3;
        *(undefined8 *)(lVar13 + 0x90) = uVar21;
        *(undefined2 *)(lVar13 + 0x98) = uVar4;
        *(undefined8 *)(lVar13 + 0x88) = uVar20;
        uVar16 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar16;
      } while ((int)uVar16 < (int)local_918);
    }
    FUN_18030a520(&local_788);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  uVar17 = 0;
  if ((*(byte *)(param_2 + 0x85c8) & 2) != 0) {
    profile_format_label(&local_940,"Terrain");
    local_950 = &local_728;
    local_728 = rglConstString<64>::vftable;
    local_720 = local_710;
    local_718 = 0;
    local_710[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_728,"Terrain");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_728);
    local_308 = rglConstString<64>::vftable;
    local_300 = local_2f0;
    local_2f0[0] = '\0';
    local_2f8 = 7;
    strcpy_s(local_2f0,0x40,"Terrain");
    local_308 = rglString_base::vftable;
    if ((*(byte *)(param_2 + 0x1be8) & 0x20) == 0) {
      render_landscape_pass(extraout_XMM0_Qa_02,param_2);
    }
    uVar15 = uVar17;
    if (*(int *)(param_2 + 0x6980) != 0) {
      while (iVar14 = (int)uVar15,
            (ulonglong)(longlong)iVar14 < (ulonglong)*(uint *)(param_2 + 0x6980)) {
        lVar13 = *(longlong *)(param_2 + 0x6988 + (uVar15 >> 0xb) * 8);
        local_960 = 0;
        local_968 = local_968 & 0xffffff00;
        render_get_main_map_area(lVar13,param_2,
                      *(undefined8 *)
                       (lVar13 + (ulonglong)(uint)(iVar14 + (int)(uVar15 >> 0xb) * -0x800) * 8),0);
        uVar15 = (ulonglong)(iVar14 + 1);
      }
    }
    FUN_18030a520(&local_728);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  if ((*(int *)(param_2 + 0x6e08) != 0) && ((*(byte *)(param_2 + 0x85c8) & 2) != 0)) {
    profile_format_label(&local_93f,"Shaded Wireframe Terrain");
    local_950 = &local_6c8;
    local_6c8 = rglConstString<64>::vftable;
    local_6c0 = local_6b0;
    local_6b8 = 0;
    local_6b0[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_6c8,"Terrain");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_6c8);
    local_2a8 = rglConstString<64>::vftable;
    local_2a0 = local_290;
    local_290[0] = '\0';
    local_298 = 0x18;
    strcpy_s(local_290,0x40,"Shaded Wireframe Terrain");
    local_2a8 = rglString_base::vftable;
    uVar15 = uVar17;
    while (iVar14 = (int)uVar15,
          (ulonglong)(longlong)iVar14 < (ulonglong)*(uint *)(param_2 + 0x6e08)) {
      lVar13 = *(longlong *)(param_2 + 0x6e10 + (uVar15 >> 0xb) * 8);
      local_960 = 0;
      local_968 = local_968 & 0xffffff00;
      render_get_main_map_area(lVar13,param_2,
                    *(undefined8 *)
                     (lVar13 + (ulonglong)(uint)(iVar14 + (int)(uVar15 >> 0xb) * -0x800) * 8),0);
      uVar15 = (ulonglong)(iVar14 + 1);
    }
    FUN_18030a520(&local_6c8);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  lVar13 = DAT_180d91cf8;
  if (((*(char *)(param_2 + 0xea49) == '\0') ||
      (lVar11 = *(longlong *)(param_2 + 0xe9f0), lVar11 == 0)) ||
     (*(longlong *)(lVar11 + 0x58) - *(longlong *)(lVar11 + 0x50) >> 3 == 0)) {
    *(undefined4 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c14) =
         *(undefined4 *)(param_2 + 0x17538);
    *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c18) = *(undefined4 *)(param_2 + 0x17534);
    *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c4c) = *(undefined4 *)(param_2 + 0x17530);
    *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c78) = (float)*(byte *)(param_2 + 0x1753c);
    *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c7c) = 0x3f800000;
  }
  else {
    local_968 = 0xffffffff;
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x1b,0);
    lVar13 = DAT_180d91cf8;
    uVar21 = *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8);
    uVar20 = *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410);
    *(undefined1 *)(param_1 + 0x1350) = 1;
    *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c14) = *(undefined4 *)(param_2 + 0x17538);
    *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c18) = *(undefined4 *)(param_2 + 0x17534);
    *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c4c) = *(undefined4 *)(param_2 + 0x17530);
    *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c78) = (float)*(byte *)(param_2 + 0x1753c);
    *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c7c) = 0x3f800000;
    FUN_180320460(*(undefined8 *)(param_2 + 0xe9f0),param_2,DAT_180cfe2b8);
    FUN_180321260(*(undefined8 *)(param_2 + 0xe9f0),param_2);
    render_depth_chain_init(*(undefined8 *)(param_2 + 0xe9f0),param_2);
    uVar12 = render_external_screen_injection(*(undefined8 *)(param_2 + 0xe9f0),param_2);
    render_update_projection_constants(uVar12,param_2,0);
    *(undefined1 *)(param_1 + 0x1350) = 0;
    render_set_render_context_states(param_1,param_2,0,1);
    local_968 = 0xffffffff;
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x10,0);
    local_968 = 0xffffffff;
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x21,0);
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,uVar21);
    FUN_1802dd800(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),uVar20,0);
    FUN_1802e0a80(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1);
  }
  uVar21 = render_water_mesh_pass(param_1,param_2,0);
  puVar8 = rglConstString<64>::vftable[2];
  uVar16 = *(uint *)(param_2 + 0x85c8);
  if ((uVar16 & 4) != 0) {
    local_950 = &local_668;
    local_668 = rglConstString<64>::vftable;
    local_660 = local_650;
    local_658 = 0;
    local_650[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_668,"Alpha Blended Forward Meshes");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_668);
    local_248 = rglConstString<64>::vftable;
    local_240 = local_230;
    local_230[0] = '\0';
    local_238 = 0x1c;
    strcpy_s(local_230,0x40,"Alpha Blended Forward Meshes");
    local_248 = rglString_base::vftable;
    render_alpha_blended_and_gpu_particles(param_1,param_2);
    FUN_18030a520(&local_668);
    if ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) {
      local_950 = &local_488;
      local_488 = rglConstString<64>::vftable;
      local_480 = local_470;
      local_478 = 0;
      local_470[0] = 0;
      (*(code *)puVar8)(&local_488,"Trail");
      FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_488);
      profile_format_label(&local_93e,"Trail");
      trail_renderer_init(param_2,param_2 + 0x84e8);
      DAT_180d91ddc = DAT_180d91ddc + -1;
      (**(code **)(*DAT_180d91de8 + 0x20))();
      FUN_18030a520(&local_488);
    }
    local_950 = &local_428;
    local_428 = rglConstString<64>::vftable;
    local_420 = local_410;
    local_418 = 0;
    local_410[0] = 0;
    (*(code *)puVar8)(&local_428,"Alpha Blended Half Res Forward Meshes");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_428);
    profile_format_label(&local_93d,"Alpha Blended Half Res Forward Meshes");
    render_depth_chain_half_copy(param_1,param_2);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    uVar21 = FUN_18030a520(&local_428);
    uVar16 = *(uint *)(param_2 + 0x85c8);
  }
  if ((uVar16 >> 8 & 1) != 0) {
    profile_format_label(&local_93c,"Forward Decal Meshes");
    local_950 = &local_608;
    local_608 = rglConstString<64>::vftable;
    local_600 = local_5f0;
    local_5f8 = 0;
    local_5f0[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_608,"Forward Decal Meshes");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_608);
    local_1e8 = rglConstString<64>::vftable;
    local_1e0 = local_1d0;
    local_1d0[0] = '\0';
    local_1d8 = 0x14;
    strcpy_s(local_1d0,0x40,"Forward Decal Meshes");
    local_1e8 = rglString_base::vftable;
    FUN_1800f8050(param_1,param_2);
    FUN_18030a520(&local_608);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    uVar21 = (**(code **)(*DAT_180d91de8 + 0x20))();
    uVar16 = *(uint *)(param_2 + 0x85c8);
  }
  if ((uVar16 >> 0xd & 1) != 0) {
    local_950 = &local_5a8;
    local_5a8 = rglConstString<64>::vftable;
    local_5a0 = local_590;
    local_598 = 0;
    local_590[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_5a8,"UI Meshes");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_5a8);
    profile_format_label(&local_93b,"UI Meshes");
    local_188 = rglConstString<64>::vftable;
    local_180 = local_170;
    local_170[0] = '\0';
    local_178 = 9;
    strcpy_s(local_170,0x40,"UI Meshes");
    local_188 = rglString_base::vftable;
    while (iVar14 = (int)uVar17,
          (ulonglong)(longlong)iVar14 < (ulonglong)*(uint *)(param_2 + 0x5760)) {
      lVar13 = *(longlong *)
                (*(longlong *)(param_2 + 0x5768 + (uVar17 >> 0xb) * 8) + 0x10 +
                (ulonglong)(uint)(iVar14 + (int)(uVar17 >> 0xb) * -0x800) * 0x18);
      *(undefined4 *)(lVar13 + 0xc4) = 1;
      lVar11 = render_create_screen_render_target(param_2);
      *(undefined4 *)(lVar13 + 0xa4) = *(undefined4 *)(lVar11 + 0x324);
      *(undefined4 *)(lVar13 + 0xa0) = 0;
      gpu_device_lock_buffer_1802e0f30(param_1,lVar13,param_2);
      uVar17 = (ulonglong)(iVar14 + 1);
    }
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    uVar21 = FUN_18030a520(&local_5a8);
  }
  if (*(char *)(param_2 + 0x1830b) != '\0') {
    profile_format_label(&local_93a,"Custom Render Callback");
    (**(code **)(param_2 + 0x18328))(param_2);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    uVar21 = (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  if ((*(int *)(param_2 + 0x3c30) != 0) && ((*(uint *)(param_2 + 0x85c8) & 0x1000) != 0)) {
    profile_format_label(&local_939,"Contour Pass");
    local_950 = &local_548;
    local_548 = rglConstString<64>::vftable;
    local_540 = local_530;
    local_538 = 0;
    local_530[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_548,"Contour Pass");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_548);
    local_128 = rglConstString<64>::vftable;
    local_120 = local_110;
    local_110[0] = '\0';
    local_118 = 0xc;
    strcpy_s(local_110,0x40,"Contour Pass");
    local_128 = rglString_base::vftable;
    render_contour_draw_pass(param_1,param_2);
    FUN_18030a520(&local_548);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    uVar21 = (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  if (((*(char *)(param_2 + 0xea49) != '\0') && (*(longlong *)(param_2 + 0xe9c8) != 0)) &&
     (*(char *)(param_2 + 0xea4a) != '\0')) {
    profile_format_label(local_938,"Postfx");
    local_950 = &local_4e8;
    local_4e8 = rglConstString<64>::vftable;
    local_4e0 = local_4d0;
    local_4d8 = 0;
    local_4d0[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_4e8,"Postfx");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_4e8);
    local_c8 = rglConstString<64>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 6;
    strcpy_s(local_b0,0x40,"Postfx");
    fVar2 = DAT_180cfe2b8;
    local_c8 = rglString_base::vftable;
    *(undefined1 *)(param_1 + 0x1350) = 1;
    if (*(float *)(*(longlong *)(param_2 + 0xe9c8) + 0x40) <= 0.0) {
      if (*(int *)(param_2 + 0x1bec) == 0) {
        local_920[0] = *(undefined4 *)(*(longlong *)(param_2 + 0xe9c8) + 0x90);
        sVar10 = _fdtest(local_920);
        if (sVar10 == 2) {
          *(float *)(*(longlong *)(param_2 + 0xe9c8) + 0x90) = fVar2;
        }
        fVar1 = *(float *)(*(longlong *)(param_2 + 0xe9c8) + 0x90);
        *(float *)(*(longlong *)(param_2 + 0xe9c8) + 0x90) = (fVar2 - fVar1) * DAT_180b269d0 + fVar1
        ;
        lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        *(float *)(lVar13 + 0x1c10) =
             *(float *)(*(longlong *)(param_2 + 0xe9c8) + 0x94) *
             *(float *)(*(longlong *)(param_2 + 0xe9c8) + 0x90);
      }
      else {
        lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        *(undefined4 *)(lVar13 + 0x1c10) = 0x3d072b02;
      }
    }
    else {
      lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      *(undefined4 *)(lVar13 + 0x1c10) = 0x42c80000;
    }
    uVar16 = *(uint *)(*(longlong *)(param_2 + 0xe9c8) + 0x9c);
    render_update_projection_constants(lVar13,param_2,CONCAT31((uint3)(uVar16 >> 9),(char)(uVar16 >> 1)) & 0xffffff01);
    FUN_180320460(*(undefined8 *)(param_2 + 0xe9c8),param_2,fVar2);
    render_depth_chain_init(*(undefined8 *)(param_2 + 0xe9c8),param_2);
    render_external_screen_injection(*(undefined8 *)(param_2 + 0xe9c8),param_2);
    fVar2 = *(float *)(*(longlong *)(param_2 + 0xe9c8) + 0x40);
    if (0.0 < fVar2) {
      *(float *)(*(longlong *)(param_2 + 0xe9c8) + 0x40) = fVar2 - DAT_180b26e1c;
    }
    *(undefined1 *)(param_1 + 0x1350) = 0;
    FUN_18030a520(&local_4e8);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    uVar21 = (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  uVar16 = *(uint *)(param_2 + 4);
  if ((uVar16 >> 0xe & 1) != 0) {
    uVar21 = FUN_1802e1c60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_2 + 0xe698)
                          );
    uVar16 = *(uint *)(param_2 + 4);
  }
  if (((uVar16 >> 0x13 & 1) != 0) && (*(longlong *)(param_2 + 0xe698) != 0)) {
    FUN_1802e1c60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
    uVar21 = generated_texture_build_name(*(undefined8 *)(param_2 + 0xe698));
  }
  render_save_render_target_to_cache(uVar21,param_2);
  lVar13 = DAT_180d91cf8;
  if (*(longlong *)(param_2 + 0xe6c0) - *(longlong *)(param_2 + 0xe6b8) >> 3 != 0) {
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83e0) = 0;
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x83e8) = 0;
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x83f0) = 0;
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x83f8) = 0;
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x8400) = 0;
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x8408) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar13 + 0x1cd8),
                  (int)(*(longlong *)(param_2 + 0xe6c0) - *(longlong *)(param_2 + 0xe6b8) >> 3) + 1)
    ;
  }
  if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) &&
     (plVar5 = *(longlong **)(param_2 + 0x8518), plVar5 != (longlong *)0x0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5,param_2);
  }
  return;
}
