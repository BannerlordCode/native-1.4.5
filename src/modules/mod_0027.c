// Module: mod_0027
// Purpose: Shader and material pipeline setup, cache management, and variant enumeration.
// Description: Contains routines that build shader/material names, write terrain shader headers,
//              load and check shader cache state, read compressed cache packages, and apply
//              material/cloth/particle shader flags. Also includes worker-thread dispatch helpers.
/* Module 27: address range 0x180207100 .. 0x18020dba0 */
/* 24 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

// Function: shader_make_name
// Purpose: Build a composite shader/material name for a scene object.
// Description: Combines two input name components (typically mesh and scene-object suffixes),
//              then enumerates shader entries and emits transformed names into a smart-pointer
//              output; used when registering shader/material variants for scene objects.
/* shader_make_name @ 0x180207100 */

void shader_make_name(undefined8 ******param_1,undefined8 ******param_2,undefined *******param_3,
                  undefined8 param_4)

{
  undefined8 *******pppppppuVar1;
  undefined ********ppppppppuVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined ********ppppppppuVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *_Dst;
  undefined1 *puVar11;
  undefined8 ******ppppppuVar12;
  undefined *******pppppppuVar13;
  undefined8 *puVar14;
  undefined8 *******pppppppuVar15;
  undefined8 *******pppppppuVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong *plVar19;
  ulonglong uVar20;
  char *pcVar21;
  undefined8 *******pppppppuVar22;
  undefined8 *******pppppppuVar23;
  undefined1 *puVar24;
  uint uVar25;
  longlong lVar26;
  undefined8 *****pppppuVar27;
  undefined1 *puVar28;
  longlong lVar29;
  longlong lVar30;
  uint *puVar31;
  undefined ******ppppppuVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  int iVar36;
  undefined1 *puVar37;
  ulonglong uVar38;
  undefined8 ******local_res8;
  undefined8 ******local_res10;
  undefined *******local_res18;
  undefined8 local_res20;
  undefined *******local_1c8;
  undefined *******local_1c0;
  undefined *******local_1b8;
  uint local_1b0;
  undefined1 uStack_1ac;
  undefined2 uStack_1ab;
  undefined1 uStack_1a9;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined8 ****local_198;
  undefined1 *local_190;
  uint local_188;
  undefined8 local_180;
  undefined8 ******local_178;
  undefined8 ******local_170;
  undefined8 ******local_168;
  ulonglong local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  ulonglong local_130;
  undefined **local_128;
  undefined1 *local_120;
  undefined4 local_118;
  ulonglong local_110;
  undefined8 ******local_108;
  undefined8 ******local_100;
  undefined8 ******local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  longlong local_d8;
  longlong lStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  longlong local_b8;
  longlong lStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  longlong local_98;
  longlong local_90;
  undefined1 local_88 [8];
  undefined8 *****local_80;
  undefined8 local_78;
  undefined8 *****local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  local_78 = 0xfffffffffffffffe;
  local_90 = DAT_180d95e90;
  local_b8 = 0;
  lStack_b0 = 0;
  iVar36 = 0;
  local_a8 = 0;
  local_a0 = 3;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = (undefined1 *)0x0;
  local_118 = 0;
  ppppppuVar32 = (undefined ******)&DAT_180a6d643;
  if (param_3[1] != (undefined ******)0x0) {
    ppppppuVar32 = param_3[1];
  }
  pppppuVar27 = (undefined8 *****)&DAT_180a6d643;
  if (param_2[1] != (undefined8 *****)0x0) {
    pppppuVar27 = param_2[1];
  }
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_180723470(&local_128,"%s_%s",pppppuVar27,ppppppuVar32);
  puVar24 = &DAT_180a6d643;
  if (local_120 != (undefined1 *)0x0) {
    puVar24 = local_120;
  }
  (**(code **)(PTR_vftable_180cff578 + 0x10))(&PTR_vftable_180cff578,puVar24);
  plVar19 = DAT_180d91cf0;
  *(undefined4 *)(DAT_180d91cf0 + 0x4d) = 0x3dcccccd;
  *(undefined1 *)((longlong)plVar19 + 0x25) = 0;
  *(undefined1 *)(plVar19 + 5) = 0;
  DAT_180d8dcc2 = 1;
  local_150 = 3;
  local_178 = &local_178;
  local_170 = &local_178;
  local_168 = (undefined8 *******)0x0;
  local_160 = 0;
  local_158 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 3;
  local_98 = *(longlong *)(*plVar19 + 0x890) - *(longlong *)(*plVar19 + 0x888) >> 5;
  local_res8 = (undefined8 ******)((ulonglong)local_res8 & 0xffffffff00000000);
  if (0 < (int)local_98) {
    do {
      puVar24 = (undefined1 *)0x0;
      if (iVar36 < 0) {
LAB_1802072be:
        lVar26 = FUN_180724280();
      }
      else {
        lVar26 = *(longlong *)(*plVar19 + 0x888);
        if ((ulonglong)(*(longlong *)(*plVar19 + 0x890) - lVar26 >> 5) <=
            (ulonglong)(longlong)iVar36) goto LAB_1802072be;
        lVar26 = (longlong)iVar36 * 0x20 + lVar26;
      }
      local_198 = (undefined8 ****)rglVarString::vftable;
      local_180 = 0;
      local_190 = (undefined1 *)0x0;
      local_188 = 0;
      _Dst = puVar24;
      puVar11 = puVar24;
      if (*(int *)(lVar26 + 0x10) == 0) {
LAB_18020736e:
        uVar7 = (uint)puVar11;
        puVar11 = puVar24;
        if (*(longlong *)(lVar26 + 8) != 0) {
          puVar11 = (undefined1 *)0x0;
          local_188 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          local_180 = local_180 & 0xffffffff;
        }
      }
      else {
        iVar10 = *(int *)(lVar26 + 0x10) + 1;
        if (iVar10 < 0x10) {
          iVar10 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
        *_Dst = 0;
        local_190 = _Dst;
        puVar11 = (undefined1 *)FUN_18074b310(_Dst);
        uVar7 = (uint)puVar11;
        local_180 = CONCAT44(local_180._4_4_,uVar7);
        if (*(int *)(lVar26 + 0x10) == 0) goto LAB_18020736e;
        memcpy(_Dst,*(void **)(lVar26 + 8),(ulonglong)(*(int *)(lVar26 + 0x10) + 1));
        local_188 = *(uint *)(lVar26 + 0x10);
        local_180 = CONCAT44(*(undefined4 *)(lVar26 + 0x1c),(undefined4)local_180);
        puVar11 = (undefined1 *)(ulonglong)local_188;
      }
      iVar10 = (int)puVar11;
      puVar37 = puVar24;
      if (lStack_b0 - local_b8 >> 5 != 0) {
        do {
          local_148 = rglVarString::vftable;
          local_130 = 0;
          local_140 = (char *)0x0;
          local_138 = 0;
          puVar28 = &DAT_180a6d643;
          if (*(undefined1 **)(puVar37 + local_b8 + 8) != (undefined1 *)0x0) {
            puVar28 = *(undefined1 **)(puVar37 + local_b8 + 8);
          }
          FUN_180723470(&local_148,&DAT_180af0f1c,puVar28);
          pcVar21 = "";
          if (local_140 != (char *)0x0) {
            pcVar21 = local_140;
          }
          lVar26 = -1;
          do {
            lVar26 = lVar26 + 1;
          } while (pcVar21[lVar26] != '\0');
          if (((int)lVar26 <= iVar10) &&
             (iVar8 = _stricmp(_Dst + (iVar10 - (int)lVar26),pcVar21), iVar8 == 0)) {
            local_148 = rglVarString::vftable;
            if (local_140 != (char *)0x0) {
              FUN_18074b280();
            }
            local_140 = (char *)0x0;
            local_130 = local_130 & 0xffffffff00000000;
            local_148 = rglString_base::vftable;
            local_198 = (undefined8 ****)rglVarString::vftable;
            if (_Dst != (undefined1 *)0x0) {
              FUN_18074b280(_Dst);
            }
            local_180 = local_180 & 0xffffffff00000000;
            goto LAB_180207be2;
          }
          local_148 = rglVarString::vftable;
          if (local_140 != (char *)0x0) {
            FUN_18074b280();
          }
          local_140 = (char *)0x0;
          local_130 = local_130 & 0xffffffff00000000;
          local_148 = rglString_base::vftable;
          uVar25 = (int)puVar24 + 1;
          puVar24 = (undefined1 *)(ulonglong)uVar25;
          puVar37 = puVar37 + 0x20;
        } while ((ulonglong)(longlong)(int)uVar25 < (ulonglong)(lStack_b0 - local_b8 >> 5));
      }
      uVar38 = 0;
      if (iVar10 + 8U != 0) {
        uVar25 = iVar10 + 9;
        if (_Dst == (undefined1 *)0x0) {
          if ((int)uVar25 < 0x10) {
            uVar25 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar25,0x13);
          *_Dst = 0;
          uVar33 = (ulonglong)_Dst & 0xffffffffffc00000;
          uVar35 = uVar38;
          if (uVar33 != 0) {
            lVar26 = ((longlong)_Dst - uVar33 >> 0x10) * 0x50;
            puVar31 = (uint *)(uVar33 + ((lVar26 + 0x80) -
                                        (ulonglong)*(uint *)(uVar33 + lVar26 + 0x84)));
            if ((*(byte *)((longlong)puVar31 + 0xe) & 2) == 0) {
              uVar35 = (ulonglong)puVar31[7];
              if (0x3ffffff < (ulonglong)puVar31[7]) {
                uVar35 = (ulonglong)*puVar31 << 0x10;
              }
            }
            else {
              uVar35 = (ulonglong)puVar31[7];
              if (uVar35 < 0x4000000) {
                uVar34 = (ulonglong)puVar31[7];
              }
              else {
                uVar34 = (ulonglong)*puVar31 << 0x10;
              }
              if (0x3ffffff < uVar35) {
                uVar35 = (ulonglong)*puVar31 << 0x10;
              }
              uVar35 = uVar35 - ((longlong)_Dst -
                                (uVar33 + ((longlong)((longlong)puVar31 + (-0x80 - uVar33)) / 0x50)
                                          * 0x10000)) % uVar34;
            }
          }
          local_180 = CONCAT44(local_180._4_4_,(int)uVar35);
          local_190 = _Dst;
        }
        else if (uVar7 < uVar25) {
          _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar25,0x10,0x13);
          local_190 = _Dst;
          uVar9 = FUN_18074b310(_Dst);
          local_180 = CONCAT44(local_180._4_4_,uVar9);
        }
      }
      *(undefined8 *)(puVar11 + (longlong)_Dst) = s_SceneObj_180adf588._0_8_;
      (puVar11 + 8)[(longlong)_Dst] = s_SceneObj_180adf588[8];
      local_188 = iVar10 + 8U;
      cVar6 = FUN_18071fce0(&local_198);
      if (cVar6 == '\0') {
        local_198 = (undefined8 ****)rglVarString::vftable;
        if (local_190 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_180 = local_180 & 0xffffffff00000000;
      }
      else {
        local_d8 = 0;
        lStack_d0 = 0;
        local_c8 = 0;
        local_c0 = 3;
        FUN_180727db0(&local_198,&local_d8);
        lVar26 = lStack_d0 - local_d8;
        ppppppuVar12 = (undefined8 ******)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
        local_70 = ppppppuVar12;
        *ppppppuVar12 = (undefined8 *****)0x0;
        ppppppuVar12[1] = (undefined8 *****)0x0;
        ppppppuVar12[2] = (undefined8 *****)0x0;
        *(undefined4 *)(ppppppuVar12 + 3) = 3;
        pppppppuVar16 = &local_178;
        pppppppuVar1 = (undefined8 *******)local_168;
        while (pppppppuVar1 != (undefined8 *******)0x0) {
          if (*(int *)(pppppppuVar1 + 4) < iVar36) {
            pppppppuVar1 = (undefined8 *******)*pppppppuVar1;
          }
          else {
            pppppppuVar16 = pppppppuVar1;
            pppppppuVar1 = (undefined8 *******)pppppppuVar1[1];
          }
        }
        if ((pppppppuVar16 == &local_178) || (iVar36 < *(int *)(pppppppuVar16 + 4))) {
          puVar14 = (undefined8 *)FUN_18019d5e0(&local_178,local_88);
          pppppppuVar16 = (undefined8 *******)*puVar14;
        }
        pppppppuVar16[5] = ppppppuVar12;
        iVar10 = (int)(lVar26 >> 5);
        lVar26 = (longlong)iVar10;
        if (0 < iVar10) {
          do {
            lVar30 = local_d8;
            uVar33 = 0;
            local_1c8 = (undefined *******)rglVarString::vftable;
            local_1b0 = 0;
            local_1c0 = (undefined *******)0x0;
            local_1b8 = (undefined *******)((ulonglong)local_1b8 & 0xffffffff00000000);
            uStack_1ac = 0;
            uStack_1ab = 0;
            uStack_1a9 = 0;
            iVar10 = *(int *)(uVar38 + 0x10 + local_d8);
            uVar35 = uVar33;
            if (iVar10 == 0) {
LAB_1802078a2:
              uVar7 = (uint)uVar35;
              pppppppuVar13 = local_1c0;
              if (*(longlong *)(uVar38 + 8 + lVar30) != 0) {
                uVar33 = 0;
                local_1b8 = (undefined *******)((ulonglong)local_1b8 & 0xffffffff00000000);
                if (local_1c0 != (undefined *******)0x0) {
                  *(undefined1 *)local_1c0 = 0;
                }
                uStack_1ac = 0;
                uStack_1ab = 0;
                uStack_1a9 = 0;
              }
            }
            else {
              iVar10 = iVar10 + 1;
              if (iVar10 < 0x10) {
                iVar10 = 0x10;
              }
              pppppppuVar13 = (undefined *******)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
              *(undefined1 *)pppppppuVar13 = 0;
              uVar34 = (ulonglong)pppppppuVar13 & 0xffffffffffc00000;
              if (uVar34 == 0) {
                uVar35 = 0;
              }
              else {
                lVar29 = ((longlong)pppppppuVar13 - uVar34 >> 0x10) * 0x50;
                puVar31 = (uint *)(uVar34 + ((lVar29 + 0x80) -
                                            (ulonglong)*(uint *)(uVar34 + lVar29 + 0x84)));
                uVar35 = (ulonglong)puVar31[7];
                if ((*(byte *)((longlong)puVar31 + 0xe) & 2) == 0) {
                  if (0x3ffffff < uVar35) {
                    uVar35 = (ulonglong)*puVar31 << 0x10;
                  }
                }
                else {
                  uVar20 = uVar35;
                  if (0x3ffffff < uVar35) {
                    uVar20 = (ulonglong)*puVar31 << 0x10;
                  }
                  if (0x3ffffff < uVar35) {
                    uVar35 = (ulonglong)*puVar31 << 0x10;
                  }
                  uVar35 = uVar35 - ((longlong)pppppppuVar13 -
                                    (uVar34 + ((longlong)((longlong)puVar31 + (-0x80 - uVar34)) /
                                              0x50) * 0x10000)) % uVar20;
                }
              }
              uVar7 = (uint)uVar35;
              iVar10 = *(int *)(uVar38 + 0x10 + lVar30);
              local_1c0 = pppppppuVar13;
              local_1b0 = uVar7;
              if (iVar10 == 0) goto LAB_1802078a2;
              memcpy(pppppppuVar13,*(void **)(uVar38 + 8 + lVar30),(ulonglong)(iVar10 + 1));
              uVar25 = *(uint *)(uVar38 + 0x10 + lVar30);
              uVar33 = (ulonglong)uVar25;
              local_1b8 = (undefined *******)CONCAT44(local_1b8._4_4_,uVar25);
              uVar9 = *(undefined4 *)(uVar38 + 0x1c + lVar30);
              uStack_1ac = (undefined1)uVar9;
              uStack_1ab = (undefined2)((uint)uVar9 >> 8);
              uStack_1a9 = (undefined1)((uint)uVar9 >> 0x18);
            }
            iVar10 = (int)uVar33 + 0xd;
            if (iVar10 != 0) {
              uVar25 = (int)uVar33 + 0xe;
              if (pppppppuVar13 == (undefined *******)0x0) {
                if ((int)uVar25 < 0x10) {
                  uVar25 = 0x10;
                }
                pppppppuVar13 =
                     (undefined *******)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar25,0x13);
                *(undefined1 *)pppppppuVar13 = 0;
              }
              else {
                if (uVar25 <= uVar7) goto LAB_1802079dc;
                pppppppuVar13 =
                     (undefined *******)crash_handle_exception(DAT_180d9d9a8,pppppppuVar13,uVar25,0x10,0x13);
              }
              uVar35 = (ulonglong)pppppppuVar13 & 0xffffffffffc00000;
              local_1c0 = pppppppuVar13;
              if (uVar35 == 0) {
                local_1b0 = 0;
              }
              else {
                lVar30 = ((longlong)pppppppuVar13 - uVar35 >> 0x10) * 0x50;
                puVar31 = (uint *)(uVar35 + ((lVar30 + 0x80) -
                                            (ulonglong)*(uint *)(uVar35 + lVar30 + 0x84)));
                if ((*(byte *)((longlong)puVar31 + 0xe) & 2) == 0) {
                  local_1b0 = puVar31[7];
                  if (0x3ffffff < local_1b0) {
                    local_1b0 = *puVar31 << 0x10;
                  }
                }
                else {
                  local_1b0 = puVar31[7];
                  if (local_1b0 < 0x4000000) {
                    uVar34 = (ulonglong)local_1b0;
                  }
                  else {
                    uVar34 = (ulonglong)*puVar31 << 0x10;
                  }
                  if (0x3ffffff < local_1b0) {
                    local_1b0 = *puVar31 << 0x10;
                  }
                  local_1b0 = local_1b0 -
                              (int)(((longlong)pppppppuVar13 -
                                    (uVar35 + ((longlong)((longlong)puVar31 + (-0x80 - uVar35)) /
                                              0x50) * 0x10000)) % uVar34);
                }
              }
            }
LAB_1802079dc:
            *(undefined8 *)((longlong)pppppppuVar13 + uVar33) = s__scene_xscene_180adf598._0_8_;
            *(undefined4 *)((longlong)pppppppuVar13 + uVar33 + 8) = s__scene_xscene_180adf598._8_4_;
            *(undefined2 *)((longlong)pppppppuVar13 + uVar33 + 0xc) =
                 s__scene_xscene_180adf598._12_2_;
            local_1b8 = (undefined *******)CONCAT44(local_1b8._4_4_,iVar10);
            cVar6 = FUN_18071fdd0(&local_1c8);
            lVar30 = local_d8;
            if (cVar6 == '\0') {
              local_1b8 = (undefined *******)((ulonglong)local_1b8 & 0xffffffff00000000);
              if (local_1c0 != (undefined *******)0x0) {
                *(undefined1 *)local_1c0 = 0;
              }
              uVar7 = *(uint *)(uVar38 + 0x10 + local_d8);
              uVar35 = (ulonglong)uVar7;
              if (*(longlong *)(uVar38 + 8 + local_d8) != 0) {
                FUN_180722b50(&local_1c8,uVar35);
              }
              pppppppuVar13 = local_1c0;
              if (uVar7 != 0) {
                memcpy(local_1c0,*(void **)(uVar38 + 8 + lVar30),uVar35);
              }
              local_1b8 = (undefined *******)CONCAT44(local_1b8._4_4_,uVar7);
              if (pppppppuVar13 != (undefined *******)0x0) {
                *(undefined1 *)((longlong)pppppppuVar13 + uVar35) = 0;
              }
              uVar9 = *(undefined4 *)(uVar38 + 0x1c + lVar30);
              uStack_1ac = (undefined1)uVar9;
              uStack_1ab = (undefined2)((uint)uVar9 >> 8);
              uStack_1a9 = (undefined1)((uint)uVar9 >> 0x18);
              FUN_180722b50(&local_1c8,uVar7 + 0x12);
              uVar4 = s__scene_xsco_xscene_180adf628._12_4_;
              uVar3 = s__scene_xsco_xscene_180adf628._8_4_;
              uVar9 = s__scene_xsco_xscene_180adf628._4_4_;
              pcVar21 = (char *)((longlong)local_1c0 + ((ulonglong)local_1b8 & 0xffffffff));
              *(undefined4 *)pcVar21 = s__scene_xsco_xscene_180adf628._0_4_;
              *(undefined4 *)(pcVar21 + 4) = uVar9;
              *(undefined4 *)(pcVar21 + 8) = uVar3;
              *(undefined4 *)(pcVar21 + 0xc) = uVar4;
              *(undefined2 *)(pcVar21 + 0x10) = s__scene_xsco_xscene_180adf628._16_2_;
              pcVar21[0x12] = s__scene_xsco_xscene_180adf628[0x12];
              local_1b8 = (undefined *******)CONCAT44(local_1b8._4_4_,uVar7 + 0x12);
              cVar6 = FUN_18071fdd0(&local_1c8);
              if (cVar6 != '\0') goto LAB_180207aeb;
              local_1c8 = (undefined *******)rglVarString::vftable;
              if (local_1c0 != (undefined *******)0x0) {
                FUN_18074b280();
              }
            }
            else {
LAB_180207aeb:
              pppppppuVar16 = &local_178;
              pppppppuVar1 = (undefined8 *******)local_168;
              while (pppppppuVar1 != (undefined8 *******)0x0) {
                if (*(int *)(pppppppuVar1 + 4) < iVar36) {
                  pppppppuVar1 = (undefined8 *******)*pppppppuVar1;
                }
                else {
                  pppppppuVar16 = pppppppuVar1;
                  pppppppuVar1 = (undefined8 *******)pppppppuVar1[1];
                }
              }
              if ((pppppppuVar16 == &local_178) || (iVar36 < *(int *)(pppppppuVar16 + 4))) {
                puVar14 = (undefined8 *)FUN_18019d5e0(&local_178,&local_80);
                pppppppuVar16 = (undefined8 *******)*puVar14;
              }
              ppppppuVar12 = pppppppuVar16[5];
              pppppuVar27 = ppppppuVar12[1];
              if (pppppuVar27 < ppppppuVar12[2]) {
                ppppppuVar12[1] = pppppuVar27 + 4;
                FUN_180722e70(pppppuVar27);
              }
              else {
                var_string_vector_push_back_b(ppppppuVar12,&local_1c8);
              }
              local_1c8 = (undefined *******)rglVarString::vftable;
              if (local_1c0 != (undefined *******)0x0) {
                FUN_18074b280();
              }
            }
            local_1b0 = 0;
            local_1c0 = (undefined *******)0x0;
            local_1c8 = (undefined *******)rglString_base::vftable;
            uVar38 = uVar38 + 0x20;
            lVar26 = lVar26 + -1;
          } while (lVar26 != 0);
        }
        array_delete_all_and_free(&local_d8);
        local_198 = (undefined8 ****)rglVarString::vftable;
        if (local_190 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_180 = local_180 & 0xffffffff00000000;
      }
LAB_180207be2:
      local_190 = (undefined1 *)0x0;
      local_198 = (undefined8 ****)rglString_base::vftable;
      iVar36 = iVar36 + 1;
      local_res8 = (undefined8 ******)CONCAT44(local_res8._4_4_,iVar36);
      plVar19 = DAT_180d91cf0;
      param_2 = local_res10;
      param_4 = local_res20;
      param_3 = local_res18;
    } while (iVar36 < (int)local_98);
  }
  local_e0 = 3;
  local_108 = &local_108;
  local_100 = &local_108;
  local_f8 = (undefined8 *******)0x0;
  local_f0 = 0;
  local_e8 = 0;
  pppppppuVar16 = (undefined8 *******)local_170;
  pppppppuVar1 = (undefined8 *******)local_168;
  if ((undefined8 *******)local_170 != &local_178) {
    do {
      pppppppuVar23 = (undefined8 *******)pppppppuVar16[5];
      pppppppuVar1 = pppppppuVar16 + 4;
      pppppppuVar15 = &local_108;
      if ((undefined8 *******)local_f8 != (undefined8 *******)0x0) {
        pppppppuVar22 = (undefined8 *******)local_f8;
        do {
          if (*(int *)(pppppppuVar22 + 4) < *(int *)pppppppuVar1) {
            pppppppuVar22 = (undefined8 *******)*pppppppuVar22;
          }
          else {
            pppppppuVar15 = pppppppuVar22;
            pppppppuVar22 = (undefined8 *******)pppppppuVar22[1];
          }
        } while (pppppppuVar22 != (undefined8 *******)0x0);
      }
      if ((pppppppuVar15 == &local_108) || (*(int *)pppppppuVar1 < *(int *)(pppppppuVar15 + 4))) {
        puVar14 = (undefined8 *)FUN_18021b890(&local_108,&local_res18);
        pppppppuVar15 = (undefined8 *******)*puVar14;
      }
      if (pppppppuVar15 + 5 != pppppppuVar23) {
        vector_assign_range_32byte(pppppppuVar15 + 5,*pppppppuVar23,pppppppuVar23[1]);
      }
      pppppppuVar15 = &local_178;
      if ((undefined8 *******)local_168 != (undefined8 *******)0x0) {
        pppppppuVar23 = (undefined8 *******)local_168;
        do {
          if (*(int *)(pppppppuVar23 + 4) < *(int *)pppppppuVar1) {
            pppppppuVar23 = (undefined8 *******)*pppppppuVar23;
          }
          else {
            pppppppuVar15 = pppppppuVar23;
            pppppppuVar23 = (undefined8 *******)pppppppuVar23[1];
          }
        } while (pppppppuVar23 != (undefined8 *******)0x0);
      }
      if ((pppppppuVar15 == &local_178) || (*(int *)pppppppuVar1 < *(int *)(pppppppuVar15 + 4))) {
        puVar14 = (undefined8 *)FUN_18019d5e0(&local_178,&local_res8);
        pppppppuVar15 = (undefined8 *******)*puVar14;
      }
      ppppppuVar12 = pppppppuVar15[5];
      local_80 = ppppppuVar12;
      if (ppppppuVar12 != (undefined8 ******)0x0) {
        array_delete_all_and_free(ppppppuVar12);
        FUN_18074b280(ppppppuVar12);
      }
      pppppppuVar15 = &local_178;
      if ((undefined8 *******)local_168 != (undefined8 *******)0x0) {
        pppppppuVar23 = (undefined8 *******)local_168;
        do {
          if (*(int *)(pppppppuVar23 + 4) < *(int *)pppppppuVar1) {
            pppppppuVar23 = (undefined8 *******)*pppppppuVar23;
          }
          else {
            pppppppuVar15 = pppppppuVar23;
            pppppppuVar23 = (undefined8 *******)pppppppuVar23[1];
          }
        } while (pppppppuVar23 != (undefined8 *******)0x0);
      }
      if ((pppppppuVar15 == &local_178) || (*(int *)pppppppuVar1 < *(int *)(pppppppuVar15 + 4))) {
        puVar14 = (undefined8 *)FUN_18019d5e0(&local_178,local_88);
        pppppppuVar15 = (undefined8 *******)*puVar14;
      }
      pppppppuVar15[5] = (undefined8 ******)0x0;
      pppppppuVar16 = (undefined8 *******)FUN_180772760(pppppppuVar16);
      pppppppuVar1 = (undefined8 *******)local_168;
      param_2 = local_res10;
    } while (pppppppuVar16 != &local_178);
  }
  while (pppppppuVar1 != (undefined8 *******)0x0) {
    physx_callback_node_destroy_recursive(&local_178,*pppppppuVar1);
    pppppppuVar16 = (undefined8 *******)pppppppuVar1[1];
    FUN_18074b280(pppppppuVar1);
    pppppppuVar1 = pppppppuVar16;
  }
  local_178 = &local_178;
  local_170 = &local_178;
  local_168 = (undefined8 ******)0x0;
  local_160 = local_160 & 0xffffffffffffff00;
  local_158 = 0;
  uVar17 = crash_write_dump(DAT_180d9d9a8,0x158,8,3);
  local_res10 = (undefined8 ******)&local_198;
  uVar18 = FUN_180722d50(&local_198,param_4);
  local_res18 = (undefined *******)&local_1c8;
  uStack_1ac = 0;
  uStack_1ab = 0;
  uStack_1a9 = 0;
  local_1a0 = local_e0;
  local_1c8 = (undefined *******)&local_1c8;
  local_1c0 = (undefined *******)&local_1c8;
  local_1b8 = (undefined *******)0x0;
  local_1b0 = 0;
  local_1a8 = 0;
  if ((undefined8 *******)local_f8 != (undefined8 *******)0x0) {
    local_1b8 = (undefined *******)FUN_18021f7e0(&local_1c8,local_f8,&local_1c8);
    ppppppppuVar5 = (undefined ********)*local_1b8;
    local_1c8 = (undefined *******)(undefined ********)local_1b8;
    while (ppppppppuVar2 = ppppppppuVar5, ppppppppuVar2 != (undefined ********)0x0) {
      local_1c8 = (undefined *******)ppppppppuVar2;
      ppppppppuVar5 = (undefined ********)*ppppppppuVar2;
    }
    ppppppppuVar5 = (undefined ********)local_1b8[1];
    local_1c0 = (undefined *******)(undefined ********)local_1b8;
    while (ppppppppuVar2 = ppppppppuVar5, ppppppppuVar2 != (undefined ********)0x0) {
      local_1c0 = (undefined *******)ppppppppuVar2;
      ppppppppuVar5 = (undefined ********)ppppppppuVar2[1];
    }
    local_1a8 = local_e8;
  }
  lVar26 = local_90;
  uVar17 = FUN_18021f950(uVar17,&local_1c8,uVar18,param_2,param_3);
  smart_ptr_assign_addref(lVar26 + 0x40,uVar17);
  uVar17 = DAT_180d8dce8;
  local_res18 = (undefined *******)&local_res10;
  local_res10 = *(undefined8 *******)(lVar26 + 0x40);
  if (local_res10 != (undefined8 ******)0x0) {
    (*(code *)(*local_res10)[5])();
  }
  thread_pool_submit_task(uVar17,&local_res10);
  pppppppuVar1 = (undefined8 *******)local_f8;
  while (local_res10 = pppppppuVar1, pppppppuVar1 != (undefined8 *******)0x0) {
    FUN_18021faf0(&local_108,*pppppppuVar1);
    pppppppuVar16 = (undefined8 *******)pppppppuVar1[1];
    local_res18 = (undefined *******)(pppppppuVar1 + 4);
    local_res8 = pppppppuVar1 + 5;
    array_delete_all_and_free();
    FUN_18074b280(pppppppuVar1);
    pppppppuVar1 = pppppppuVar16;
  }
  array_delete_all_and_free(&local_68);
  ppppppuVar12 = local_168;
  while (ppppppuVar12 != (undefined8 ******)0x0) {
    physx_callback_node_destroy_recursive(&local_178,*ppppppuVar12);
    puVar14 = ppppppuVar12[1];
    FUN_18074b280(ppppppuVar12);
    ppppppuVar12 = (undefined8 ******)puVar14;
  }
  local_128 = rglVarString::vftable;
  if (local_120 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_120 = (undefined1 *)0x0;
  local_110 = local_110 & 0xffffffff00000000;
  local_128 = rglString_base::vftable;
  array_delete_all_and_free(&local_b8);
  return;
}




// Function: shader_write_terrain_header_data
// Purpose: Emit terrain shader header data to a temporary output stream.
// Description: Reads the shared terrain header source file, constructs a formatted output shader
//              name, sets up a temp-output sink, and dispatches a background task to serialize
//              the terrain header.
/* shader_write_terrain_header_data @ 0x180208060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001802082db) */

void shader_write_terrain_header_data(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 **ppuVar2;
  FILE *_File;
  undefined4 uVar3;
  longlong lVar4;
  size_t sVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 auStack_4b8 [32];
  longlong *local_498;
  undefined8 **local_490;
  undefined **local_488;
  undefined1 *local_480;
  undefined4 local_478;
  ulonglong local_470;
  undefined **local_468;
  undefined1 *local_460;
  undefined4 local_458;
  ulonglong local_450;
  undefined **local_448;
  undefined1 *local_440;
  undefined4 local_438;
  ulonglong local_430;
  undefined **local_428;
  longlong local_420;
  undefined4 local_418;
  undefined8 local_410;
  undefined8 *local_408;
  longlong **local_400;
  undefined8 local_3f8;
  FILE *local_3f0;
  undefined **local_3e0;
  longlong local_3d8;
  undefined4 local_3c8;
  undefined **local_3c0;
  longlong local_3b8;
  undefined4 local_3a8;
  undefined **local_3a0;
  longlong local_398;
  undefined4 local_388;
  undefined8 local_380 [2];
  code *local_370;
  undefined1 *local_368;
  undefined8 local_360;
  undefined8 *local_358;
  undefined1 local_350 [32];
  undefined1 local_330 [32];
  undefined1 local_310 [32];
  undefined1 local_2f0 [104];
  undefined **local_288 [36];
  undefined **local_168 [36];
  ulonglong local_48;
  
  puVar1 = DAT_180d95e90;
  local_360 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_4b8;
  puVar6 = (undefined1 *)0x0;
  local_428 = rglVarString::vftable;
  local_410 = 0;
  local_420 = 0;
  local_418 = 0;
  local_468 = rglVarString::vftable;
  local_450 = 0;
  local_460 = (undefined1 *)0x0;
  local_458 = 0;
  local_490 = (undefined8 **)param_3;
  local_408 = (undefined8 *)param_4;
  lVar4 = FUN_18071f280(local_288);
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar4 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(lVar4 + 8);
  }
  FUN_180723470(&local_428,"%s/../../Shaders/Sources/terrain_header_data.rsh",puVar11);
  local_288[0] = rglString_base::vftable;
  lVar4 = FUN_18071f280(local_168);
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar4 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(lVar4 + 8);
  }
  FUN_180723470(&local_468,"%s/../../Shaders/Sources/_terrain_header_data.rsh",puVar11);
  local_168[0] = rglString_base::vftable;
  FUN_180729b70(&local_428,&local_468);
  local_3f8 = 0;
  local_3f0 = (FILE *)0x0;
  puVar11 = &DAT_180a6d643;
  if (local_460 != (undefined1 *)0x0) {
    puVar11 = local_460;
  }
  FUN_180729d70(&local_3f8,puVar11,&DAT_180adeae4);
  _File = local_3f0;
  local_488 = rglVarString::vftable;
  local_470 = 0;
  local_480 = (undefined1 *)0x0;
  local_478 = 0;
  lVar4 = _ftelli64(local_3f0);
  _fseeki64(_File,0,2);
  sVar5 = _ftelli64(_File);
  _fseeki64(_File,lVar4,0);
  if (sVar5 != 0) {
    if ((int)sVar5 != 0) {
      iVar10 = (int)sVar5 + 1;
      if (iVar10 < 0x10) {
        iVar10 = 0x10;
      }
      puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
      *puVar6 = 0;
      local_480 = puVar6;
      uVar3 = FUN_18074b310(puVar6);
      local_470 = CONCAT44(local_470._4_4_,uVar3);
    }
    sVar5 = fread(puVar6,1,sVar5,_File);
    puVar6[sVar5] = 0;
    local_478 = (undefined4)sVar5;
  }
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_3f0 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    puVar6 = local_480;
  }
  puVar11 = &DAT_180a6d643;
  if (puVar6 != (undefined1 *)0x0) {
    puVar11 = puVar6;
  }
  log_message_default(DAT_180d91db0,"Terrain shader header data:\n%s\n",puVar11);
  local_488 = rglVarString::vftable;
  if (puVar6 != (undefined1 *)0x0) {
    FUN_18074b280(puVar6);
  }
  ppuVar2 = local_490;
  local_470 = local_470 & 0xffffffff00000000;
  local_480 = (undefined1 *)0x0;
  local_488 = rglString_base::vftable;
  local_448 = rglVarString::vftable;
  local_430 = 0;
  local_440 = (undefined1 *)0x0;
  local_438 = 0;
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)((longlong)local_490 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)((longlong)local_490 + 8);
  }
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180723470(&local_448,"%s_%s",puVar11,puVar6);
  puVar6 = &DAT_180a6d643;
  if (local_440 != (undefined1 *)0x0) {
    puVar6 = local_440;
  }
  (**(code **)(PTR_vftable_180cff578 + 0x10))(&PTR_vftable_180cff578,puVar6);
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x580,8,3);
  plVar8 = (longlong *)sndbs_temp_output_setup(uVar7,param_2);
  *puVar1 = plVar8;
  (**(code **)(*plVar8 + 0x28))(plVar8);
  *(undefined1 *)(DAT_180d91cf0 + 0xe8) = 1;
  FUN_180722d50(&local_3a0,param_2);
  FUN_180722d50(&local_3c0,ppuVar2);
  FUN_180722d50(&local_3e0,local_408);
  uVar7 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  local_408 = local_380;
  local_490 = &local_358;
  local_358 = puVar1;
  FUN_180722e70(local_350,&local_3a0);
  FUN_180722e70(local_330,&local_3c0);
  FUN_180722e70(local_310,&local_3e0);
  local_490 = &local_358;
  plVar8 = (longlong *)FUN_18021b520(local_2f0,&local_358);
  local_370 = FUN_18021ea90;
  local_368 = &LAB_18021ea80;
  local_498 = plVar8;
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x68,8,DAT_180d0090c);
  FUN_18021b520(uVar9,plVar8);
  local_380[0] = uVar9;
  shader_reset_string_fields(plVar8);
  shader_reset_string_fields(&local_358);
  plVar8 = (longlong *)simple_task_construct(uVar7,local_380);
  if (plVar8 != (longlong *)0x0) {
    local_400 = (longlong **)plVar8;
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  local_400 = (longlong **)puVar1[9];
  puVar1[9] = plVar8;
  if (local_400 != (longlong **)0x0) {
    (**(code **)((longlong)*local_400 + 0x38))();
  }
  *(undefined8 *)(puVar1[9] + 0x20) = 0xfffffffffffffffd;
  uVar7 = DAT_180d8dce8;
  local_400 = &local_498;
  local_498 = (longlong *)puVar1[9];
  if (local_498 != (longlong *)0x0) {
    (**(code **)(*local_498 + 0x28))();
  }
  thread_pool_submit_task(uVar7,&local_498);
  local_3e0 = rglVarString::vftable;
  if (local_3d8 != 0) {
    FUN_18074b280();
  }
  local_3d8 = 0;
  local_3c8 = 0;
  local_3e0 = rglString_base::vftable;
  local_3c0 = rglVarString::vftable;
  if (local_3b8 != 0) {
    FUN_18074b280();
  }
  local_3b8 = 0;
  local_3a8 = 0;
  local_3c0 = rglString_base::vftable;
  local_3a0 = rglVarString::vftable;
  if (local_398 != 0) {
    FUN_18074b280();
  }
  local_398 = 0;
  local_388 = 0;
  local_3a0 = rglString_base::vftable;
  local_448 = rglVarString::vftable;
  if (local_440 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_440 = (undefined1 *)0x0;
  local_430 = local_430 & 0xffffffff00000000;
  local_448 = rglString_base::vftable;
  local_468 = rglVarString::vftable;
  if (local_460 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_460 = (undefined1 *)0x0;
  local_450 = local_450 & 0xffffffff00000000;
  local_468 = rglString_base::vftable;
  local_428 = rglVarString::vftable;
  if (local_420 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: shader_get_cache_path
// Purpose: Build the local shader-cache directory path and load persisted shader requests.
// Description: Determines the platform API name, iterates SceneObj/ShaderCache folders, reads
//              shader_requests.dat when present, and resolves every referenced shader resource
//              into a compile-extensions instance.
/* shader_get_cache_path @ 0x180208630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001802089c0) */

void shader_get_cache_path(longlong param_1)

{
  uint uVar1;
  int iVar2;
  HANDLE pvVar3;
  longlong lVar4;
  char cVar5;
  BOOL BVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *plVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  ulonglong uVar16;
  GUID *pguid;
  undefined8 *puVar17;
  longlong lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  longlong *plVar22;
  DWORD nNumberOfBytesToRead;
  undefined1 *puVar23;
  uint *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  int iVar28;
  undefined8 *puVar29;
  undefined1 auStackY_338 [32];
  int local_304;
  DWORD local_2f8;
  int local_2f4;
  longlong local_2f0;
  int *piStack_2e8;
  undefined8 local_2e0;
  undefined2 local_2d8;
  undefined1 local_2d6;
  undefined **local_2d0;
  undefined1 *local_2c8;
  uint local_2c0;
  undefined8 local_2b8;
  undefined **local_2b0;
  longlong local_2a8;
  undefined4 local_2a0;
  ulonglong local_298;
  undefined8 local_290;
  longlong local_288;
  undefined **local_280;
  longlong local_278;
  undefined4 local_270;
  ulonglong local_268;
  undefined **local_260;
  undefined1 *local_258;
  undefined4 local_250;
  ulonglong local_248;
  undefined8 *local_240;
  ulonglong local_238;
  longlong local_230;
  HANDLE local_228;
  longlong local_220;
  HANDLE local_218 [2];
  longlong local_208;
  longlong *local_200;
  ulonglong local_1f8;
  undefined8 local_1f0;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  LARGE_INTEGER local_1d8;
  longlong *local_1d0;
  undefined8 *local_1c8;
  undefined8 *puStack_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined8 *local_1a8;
  undefined8 *puStack_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined **local_188;
  undefined1 *local_180;
  longlong local_168;
  longlong lStack_160;
  undefined8 local_158;
  undefined4 local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  longlong *local_130;
  longlong *local_128;
  undefined8 local_120;
  longlong *local_118;
  longlong *local_110;
  longlong *local_108;
  longlong *local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  undefined **local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c0 [136];
  ulonglong local_38;
  
  local_120 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_338;
  uVar8 = shader_get_platform_api_name(param_1,param_1 + 8,param_1 + 0x28);
  FUN_180722ca0(&local_188,uVar8);
  local_1a8 = (undefined8 *)0x0;
  puStack_1a0 = (undefined8 *)0x0;
  local_198 = 0;
  local_190 = 3;
  FUN_180727db0(param_1 + 0x48,&local_1a8);
  local_2f4 = 0;
  local_1f8 = (longlong)puStack_1a0 - (longlong)local_1a8 >> 5;
  puVar19 = local_1a8;
  puVar29 = puStack_1a0;
  puVar20 = local_1a8;
  if (local_1f8 != 0) {
    local_220 = 0;
    do {
      iVar28 = local_2f4;
      local_1c8 = (undefined8 *)0x0;
      puStack_1c0 = (undefined8 *)0x0;
      local_1b8 = 0;
      local_1b0 = 3;
      local_280 = rglVarString::vftable;
      local_268 = 0;
      local_278 = 0;
      local_270 = 0;
      puVar12 = &DAT_180a6d643;
      if ((undefined1 *)puVar19[local_220 * 4 + 1] != (undefined1 *)0x0) {
        puVar12 = (undefined1 *)puVar19[local_220 * 4 + 1];
      }
      FUN_180723470(&local_280,"%s/SceneObj",puVar12);
      FUN_180727db0(&local_280,&local_1c8);
      local_304 = 0;
      local_288 = 0;
      local_240 = local_1c8;
      uVar27 = (longlong)puStack_1c0 - (longlong)local_1c8 >> 5;
      puVar29 = local_1c8;
      local_238 = uVar27;
      if (uVar27 != 0) {
        do {
          lVar9 = local_288;
          uVar21 = 0;
          local_2d0 = rglVarString::vftable;
          local_2b8 = 0;
          local_2c8 = (undefined1 *)0x0;
          local_2c0 = 0;
          puVar12 = &DAT_180a6d643;
          if (local_180 != (undefined1 *)0x0) {
            puVar12 = local_180;
          }
          puVar23 = &DAT_180a6d643;
          if ((undefined1 *)puVar29[local_288 * 4 + 1] != (undefined1 *)0x0) {
            puVar23 = (undefined1 *)puVar29[local_288 * 4 + 1];
          }
          FUN_180723470(&local_2d0,"%s/ShaderCache/%s",puVar23,puVar12);
          local_260 = rglVarString::vftable;
          local_248 = 0;
          local_258 = (undefined1 *)0x0;
          local_250 = 0;
          puVar12 = &DAT_180a6d643;
          if (local_180 != (undefined1 *)0x0) {
            puVar12 = local_180;
          }
          puVar23 = &DAT_180a6d643;
          if (local_2c8 != (undefined1 *)0x0) {
            puVar23 = local_2c8;
          }
          FUN_180723470(&local_260,"%s/shader_requests.dat",puVar23,puVar12);
          local_218[0] = (HANDLE)0xffffffffffffffff;
          local_2f0 = 0;
          piStack_2e8 = (int *)0x0;
          local_2e0 = 0;
          local_2d8 = 0;
          local_2d6 = 3;
          puVar12 = &DAT_180a6d643;
          if (local_258 != (undefined1 *)0x0) {
            puVar12 = local_258;
          }
          cVar5 = FUN_180737e80(local_218,puVar12,5,0x104);
          pvVar3 = local_218[0];
          local_228 = local_218[0];
          if (cVar5 != '\0') {
            BVar6 = GetFileSizeEx(local_218[0],&local_1d8);
            uVar13 = local_1d8.s.LowPart;
            if (BVar6 == 0) {
              uVar13 = 0xffffffff;
            }
            piVar14 = piStack_2e8;
            if (uVar13 != 0) {
              uVar16 = (ulonglong)(uint)uVar13;
              rgl_buffer_allocate(&local_2f0,uVar13);
              piVar14 = piStack_2e8;
              if (uVar16 != 0) {
                do {
                  nNumberOfBytesToRead = 0x1000000;
                  if (uVar16 - uVar21 < 0x1000000) {
                    nNumberOfBytesToRead = (DWORD)(uVar16 - uVar21);
                  }
                  local_2f8 = 0;
                  BVar6 = ReadFile(pvVar3,(LPVOID)(uVar21 + (longlong)piVar14),nNumberOfBytesToRead,
                                   &local_2f8,(LPOVERLAPPED)0x0);
                } while (((BVar6 != 0) && (local_2f8 != 0)) &&
                        (uVar21 = uVar21 + local_2f8, uVar21 < uVar16));
              }
            }
            lVar9 = (longlong)*piVar14;
            piVar15 = piVar14 + 1;
            local_168 = 0;
            lStack_160 = 0;
            local_158 = 0;
            local_150 = 3;
            piStack_2e8 = piVar15;
            local_208 = lVar9;
            if (*piVar14 == 0) {
              local_150 = 3;
              local_158 = 0;
              local_168 = 0;
              local_290 = 0;
              lStack_160 = 0;
            }
            else {
              FUN_18021bae0(&local_168,lVar9);
            }
            lVar4 = local_168;
            lVar18 = lVar9;
            local_230 = lStack_160;
            if (0 < lVar9) {
              plVar22 = (longlong *)(local_168 + 8);
              do {
                local_d8 = rglConstString<128>::vftable;
                local_d0 = local_c0;
                local_c8 = 0;
                local_c0[0] = 0;
                iVar28 = *piVar15;
                local_290 = CONCAT44(local_290._4_4_,piVar15[1]);
                uVar1 = piVar15[2];
                piVar15 = piVar15 + 3;
                if (uVar1 != 0) {
                  piStack_2e8 = piVar15;
                  (*(code *)rglConstString<128>::vftable[3])(&local_d8,piVar15,uVar1);
                  piVar15 = (int *)((longlong)piVar15 + (ulonglong)uVar1);
                }
                iVar2 = *piVar15;
                uVar8 = *(undefined8 *)((longlong)piVar15 + 2);
                uVar13 = *(undefined4 *)((longlong)piVar15 + 10);
                piVar15 = (int *)((longlong)piVar15 + 0xe);
                piStack_2e8 = piVar15;
                plVar10 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_1d0,&local_d8,0);
                *plVar22 = *plVar10;
                if (local_1d0 != (longlong *)0x0) {
                  (**(code **)(*local_1d0 + 0x38))();
                }
                if (*plVar22 == 0) {
                  puVar12 = &DAT_180a6d643;
                  if (local_d0 != (undefined1 *)0x0) {
                    puVar12 = local_d0;
                  }
                  FUN_180722320("Unable to find shader %s",puVar12);
                }
                uStack_1e4 = CONCAT22(uStack_1e4._2_2_,(short)iVar2);
                local_1f0._0_4_ = (undefined4)uVar8;
                local_1f0._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
                *(undefined4 *)(plVar22 + 1) = (undefined4)local_1f0;
                *(undefined4 *)((longlong)plVar22 + 0xc) = local_1f0._4_4_;
                *(undefined4 *)(plVar22 + 2) = uVar13;
                *(undefined4 *)((longlong)plVar22 + 0x14) = uStack_1e4;
                *(int *)(plVar22 + -1) = iVar28;
                *(undefined4 *)((longlong)plVar22 + -4) = (undefined4)local_290;
                local_d8 = rglString_base::vftable;
                plVar22 = plVar22 + 0xd;
                lVar9 = lVar9 + -1;
                lVar18 = local_208;
                uVar27 = local_238;
                local_1f0 = uVar8;
                uStack_1e8 = uVar13;
              } while (lVar9 != 0);
            }
            uVar21 = 0;
            plVar10 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x3a0,8,3);
            *plVar10 = (longlong)ftlObject::vftable;
            *plVar10 = (longlong)rglReference_counted_object::vftable;
            *(undefined4 *)(plVar10 + 1) = 0;
            *plVar10 = (longlong)rglShader_compile_extensions_instance::vftable;
            _eh_vector_constructor_iterator_(plVar10 + 2,0x70,6,FUN_1802203d0,FUN_180220450);
            plVar22 = plVar10 + 0x56;
            *plVar22 = (longlong)rglString_base::vftable;
            plVar10[0x57] = 0;
            *(undefined4 *)(plVar10 + 0x58) = 0;
            *plVar22 = (longlong)rglVarString::vftable;
            plVar10[0x59] = 0;
            plVar10[0x57] = 0;
            *(undefined4 *)(plVar10 + 0x58) = 0;
            local_130 = plVar10 + 0x5a;
            *local_130 = (longlong)rglString_base::vftable;
            plVar10[0x5b] = 0;
            *(undefined4 *)(plVar10 + 0x5c) = 0;
            *local_130 = (longlong)rglVarString::vftable;
            plVar10[0x5d] = 0;
            plVar10[0x5b] = 0;
            *(undefined4 *)(plVar10 + 0x5c) = 0;
            local_100 = plVar10 + 0x5e;
            *local_100 = 0;
            plVar10[0x5f] = 0;
            plVar10[0x60] = 0;
            *(undefined4 *)(plVar10 + 0x61) = 3;
            local_118 = plVar10 + 0x66;
            plVar10[0x69] = 0;
            *(undefined4 *)(plVar10 + 0x6b) = 0x11;
            *local_118 = (longlong)local_118;
            plVar10[0x67] = (longlong)local_118;
            plVar10[0x68] = 0;
            *(undefined1 *)(plVar10 + 0x69) = 0;
            plVar10[0x6a] = 0;
            plVar10[0x6d] = 0;
            local_110 = plVar10 + 0x6e;
            plVar10[0x71] = 0;
            *(undefined4 *)(plVar10 + 0x73) = 3;
            *local_110 = (longlong)local_110;
            plVar10[0x6f] = (longlong)local_110;
            plVar10[0x70] = 0;
            *(undefined1 *)(plVar10 + 0x71) = 0;
            plVar10[0x72] = 0;
            *(undefined4 *)((longlong)plVar10 + 0x7c) = 0;
            *(undefined4 *)((longlong)plVar10 + 0xec) = 1;
            *(undefined4 *)((longlong)plVar10 + 0x15c) = 2;
            *(undefined4 *)((longlong)plVar10 + 0x1cc) = 3;
            *(undefined4 *)((longlong)plVar10 + 0x23c) = 4;
            *(undefined4 *)((longlong)plVar10 + 0x2ac) = 5;
            *(undefined1 *)(plVar10 + 0x6c) = 0;
            plVar10[100] = 0;
            plVar10[99] = 0;
            plVar10[0x65] = 0;
            *(undefined2 *)(plVar10 + 0x62) = 0;
            local_128 = plVar22;
            local_108 = plVar10;
            (**(code **)(*plVar10 + 0x28))(plVar10);
            uVar1 = local_2c0;
            uVar16 = (ulonglong)local_2c0;
            if (local_2c8 == (undefined1 *)0x0) {
LAB_180208f35:
              if (uVar1 != 0) {
                memcpy((void *)plVar10[0x5b],local_2c8,uVar16);
              }
            }
            else if (local_2c0 != 0) {
              uVar7 = local_2c0 + 1;
              if (plVar10[0x5b] == 0) {
                if ((int)uVar7 < 0x10) {
                  uVar7 = 0x10;
                }
                puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
                plVar10[0x5b] = (longlong)puVar12;
                *puVar12 = 0;
                uVar11 = plVar10[0x5b];
                uVar25 = uVar11 & 0xffffffffffc00000;
                if (uVar25 == 0) {
                  uVar21 = 0;
                }
                else {
                  lVar9 = (uVar11 - uVar25 >> 0x10) * 0x50 + 0x80 + uVar25;
                  puVar24 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
                  if ((*(byte *)((longlong)puVar24 + 0xe) & 2) == 0) {
                    uVar21 = (ulonglong)puVar24[7];
                    if (0x3ffffff < uVar21) {
                      uVar21 = (ulonglong)*puVar24 << 0x10;
                      local_138 = uVar21;
                    }
                  }
                  else {
                    uVar21 = (ulonglong)puVar24[7];
                    if (uVar21 < 0x4000000) {
                      uVar26 = (ulonglong)puVar24[7];
                    }
                    else {
                      uVar26 = (ulonglong)*puVar24 << 0x10;
                      local_148 = uVar26;
                    }
                    if (0x3ffffff < uVar21) {
                      uVar21 = (ulonglong)*puVar24 << 0x10;
                      local_140 = uVar21;
                    }
                    uVar21 = uVar21 - (uVar11 - (((longlong)((longlong)puVar24 + (-0x80 - uVar25)) /
                                                 0x50) * 0x10000 + uVar25)) % uVar26;
                  }
                }
              }
              else {
                if (uVar7 <= *(uint *)(plVar10 + 0x5d)) goto LAB_180208f35;
                uVar11 = crash_handle_exception(DAT_180d9d9a8,plVar10[0x5b],uVar7,0x10);
                plVar10[0x5b] = uVar11;
                uVar25 = uVar11 & 0xffffffffffc00000;
                if (uVar25 != 0) {
                  lVar9 = (uVar11 - uVar25 >> 0x10) * 0x50 + 0x80 + uVar25;
                  puVar24 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
                  if ((*(byte *)((longlong)puVar24 + 0xe) & 2) == 0) {
                    uVar21 = (ulonglong)puVar24[7];
                    if (0x3ffffff < uVar21) {
                      uVar21 = (ulonglong)*puVar24 << 0x10;
                      local_e8 = uVar21;
                    }
                  }
                  else {
                    uVar21 = (ulonglong)puVar24[7];
                    if (uVar21 < 0x4000000) {
                      uVar26 = (ulonglong)puVar24[7];
                    }
                    else {
                      uVar26 = (ulonglong)*puVar24 << 0x10;
                      local_f8 = uVar26;
                    }
                    if (0x3ffffff < uVar21) {
                      uVar21 = (ulonglong)*puVar24 << 0x10;
                      local_f0 = uVar21;
                    }
                    uVar21 = uVar21 - (uVar11 - (((longlong)((longlong)puVar24 + (-0x80 - uVar25)) /
                                                 0x50) * 0x10000 + uVar25)) % uVar26;
                  }
                }
              }
              *(int *)(plVar10 + 0x5d) = (int)uVar21;
              goto LAB_180208f35;
            }
            *(uint *)(plVar10 + 0x5c) = uVar1;
            if (plVar10[0x5b] != 0) {
              *(undefined1 *)(uVar16 + plVar10[0x5b]) = 0;
            }
            *(undefined4 *)((longlong)plVar10 + 0x2ec) = local_2b8._4_4_;
            puVar12 = &DAT_180a6d643;
            if (local_2c8 != (undefined1 *)0x0) {
              puVar12 = local_2c8;
            }
            FUN_180723470(plVar22,&DAT_180af0f6c,puVar12);
            (**(code **)(*(longlong *)*DAT_180d95e90 + 0x48))((longlong *)*DAT_180d95e90,plVar10);
            FUN_1807279a0(&local_2d0,1);
            if (0 < lVar18) {
              pguid = (GUID *)(lVar4 + 0x50);
              do {
                local_200 = plVar10;
                (**(code **)(*plVar10 + 0x28))(plVar10);
                local_200 = *(longlong **)pguid[-3].Data4;
                *(longlong **)pguid[-3].Data4 = plVar10;
                if (local_200 != (longlong *)0x0) {
                  (**(code **)(*local_200 + 0x38))();
                }
                CoCreateGuid(pguid);
                local_2b0 = rglVarString::vftable;
                local_298 = 0;
                local_2a8 = 0;
                local_2a0 = 0;
                puVar12 = &DAT_180a6d643;
                if (local_2c8 != (undefined1 *)0x0) {
                  puVar12 = local_2c8;
                }
                FUN_180723470(&local_2b0,"%s/headers/%u/%u",puVar12,pguid[-5].Data1);
                (**(code **)(*(longlong *)*DAT_180d95e90 + 0x30))
                          ((longlong *)*DAT_180d95e90,pguid,&local_2b0);
                shader_cache_missing_shader(0,pguid[-5].Data4);
                local_2b0 = rglVarString::vftable;
                if (local_2a8 != 0) {
                  FUN_18074b280();
                }
                local_2a8 = 0;
                local_298 = local_298 & 0xffffffff00000000;
                local_2b0 = rglString_base::vftable;
                pguid = (GUID *)pguid[6].Data4;
                lVar18 = lVar18 + -1;
                uVar27 = local_238;
              } while (lVar18 != 0);
            }
            (**(code **)(*plVar10 + 0x38))(plVar10);
            lVar18 = local_230;
            for (lVar9 = lVar4; lVar9 != lVar18; lVar9 = lVar9 + 0x68) {
              resource_desc_destruct(lVar9 + 8);
            }
            lVar9 = local_288;
            if (lVar4 != 0) {
              FUN_18074b280(lVar4);
              lVar9 = local_288;
            }
          }
          pvVar3 = local_228;
          if (((char)local_2d8 == '\0') && (local_2f0 != 0)) {
            FUN_18074b280();
            local_2f0 = 0;
            local_2e0 = 0;
            piStack_2e8 = (int *)0x0;
          }
          if (pvVar3 != (HANDLE)0xffffffffffffffff) {
            LOCK();
            DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
            UNLOCK();
            CloseHandle(local_218[0]);
            local_218[0] = (HANDLE)0xffffffffffffffff;
            local_240 = local_1c8;
          }
          puVar29 = local_240;
          local_260 = rglVarString::vftable;
          if (local_258 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_258 = (undefined1 *)0x0;
          local_248 = local_248 & 0xffffffff00000000;
          local_260 = rglString_base::vftable;
          local_2d0 = rglVarString::vftable;
          if (local_2c8 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_2c8 = (undefined1 *)0x0;
          local_2b8 = local_2b8 & 0xffffffff00000000;
          local_2d0 = rglString_base::vftable;
          local_304 = local_304 + 1;
          local_288 = lVar9 + 1;
          puVar19 = local_1a8;
          iVar28 = local_2f4;
        } while ((ulonglong)(longlong)local_304 < uVar27);
      }
      puVar20 = puStack_1c0;
      local_280 = rglVarString::vftable;
      if (local_278 != 0) {
        FUN_18074b280();
      }
      local_278 = 0;
      local_268 = local_268 & 0xffffffff00000000;
      local_280 = rglString_base::vftable;
      for (puVar17 = puVar29; puVar17 != puVar20; puVar17 = puVar17 + 4) {
        (**(code **)*puVar17)(puVar17,0);
      }
      if (puVar29 != (undefined8 *)0x0) {
        FUN_18074b280(puVar29);
      }
      local_2f4 = iVar28 + 1;
      local_220 = local_220 + 1;
      puVar29 = puStack_1a0;
      puVar20 = puVar19;
    } while ((ulonglong)(longlong)local_2f4 < local_1f8);
  }
  for (; puVar17 = puStack_1a0, puVar19 != puStack_1a0; puVar19 = puVar19 + 4) {
    puStack_1a0 = puVar29;
    (**(code **)*puVar19)(puVar19,0);
    puVar29 = puStack_1a0;
    puStack_1a0 = puVar17;
  }
  puStack_1a0 = puVar29;
  if (puVar20 != (undefined8 *)0x0) {
    FUN_18074b280(puVar20);
  }
  local_188 = rglVarString::vftable;
  if (local_180 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: shader_cleanup_thunk
// Purpose: Forward-destructor thunk for the shader subsystem cleanup routine.
// Description: Tail-calls FUN_18021ae00 to perform the actual cleanup; exists as a small
//              address-matched wrapper used during exception unwinding.
/* shader_cleanup_thunk @ 0x180209300 */

void shader_cleanup_thunk(void)

{
  FUN_18021ae00();
  return;
}




// Function: shader_reset_string_fields
// Purpose: Release rglVarString fields embedded in a shader context object.
// Description: Walks three fixed vtable/string slots at offsets 0x48, 0x28 and 0x8, frees any
//              heap storage, and resets the slots back to the base string vtable.
/* shader_reset_string_fields @ 0x180209320 */

void shader_reset_string_fields(longlong param_1)

{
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




// Function: shader_worker_thread_dispatch
// Purpose: Dispatch worker-thread tasks until a shutdown flag is set.
// Description: Repeatedly acquires the current thread-context lock and invokes the registered
//              task callback for the shader manager; exits when the termination flag becomes non-zero.
/* shader_worker_thread_dispatch @ 0x1802093e0 */

void shader_worker_thread_dispatch(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *local_res8;
  undefined8 uVar7;
  
  plVar1 = DAT_180d95e90;
  uVar7 = 0xfffffffffffffffe;
  local_res8 = param_1;
  do {
    lVar6 = 0x19;
    do {
      uVar2 = DAT_180d8dce8;
      lVar4 = find_current_thread_context(DAT_180d8dce8);
      if (lVar4 == 0) {
LAB_18020944f:
        Sleep(1);
      }
      else {
        plVar5 = (longlong *)find_current_thread_context(uVar2);
        cVar3 = (**(code **)(*plVar5 + 0x20))(plVar5,0,*(code **)(*plVar5 + 0x20),param_4,uVar7);
        if (cVar3 == '\0') goto LAB_18020944f;
      }
      uVar2 = DAT_180d8dce8;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    if (*(int *)((longlong)DAT_180d95e90 + 0x30c) == 0) {
      plVar5 = (longlong *)plVar1[9];
      if (plVar5 != (longlong *)0x0) {
        local_res8 = plVar5;
        (**(code **)(*plVar5 + 0x28))();
        worker_thread_run_loop_1800654c0(uVar2,&local_res8,0);
      }
      plVar1 = (longlong *)*plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))();
      }
      return;
    }
  } while( true );
}




// Function: shader_worker_thread_wait_idle
// Purpose: Block until the worker-thread termination flag clears.
// Description: Spins, pumping the thread-context lock each iteration, until the manager's
//              shutdown flag indicates the worker is idle.
/* shader_worker_thread_wait_idle @ 0x1802094d0 */

void shader_worker_thread_wait_idle(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  
  while (uVar1 = DAT_180d8dce8, *(int *)(param_1 + 0x30c) != 0) {
    lVar2 = find_current_thread_context(DAT_180d8dce8);
    if (lVar2 != 0) {
      plVar3 = (longlong *)find_current_thread_context(uVar1);
      (**(code **)(*plVar3 + 0x20))(plVar3,0);
    }
  }
  return;
}




// Function: shader_get_base_path_v2
// Purpose: Determine the most recent modification time for shader base paths.
// Description: Expands the $BASE/Shaders/Sources tree, enumerates shader source files and
//              shader_configuration.h, and returns the latest file modification timestamp.
/* shader_get_base_path_v2 @ 0x180209520 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong shader_get_base_path_v2(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined1 auStack_328 [32];
  undefined1 local_308;
  undefined4 local_2f8;
  undefined **local_2f0;
  undefined1 *local_2e8;
  uint local_2e0;
  ulonglong local_2d8;
  undefined **local_2d0;
  undefined1 *local_2c8;
  uint local_2c0;
  uint local_2b8;
  undefined8 *local_2b0;
  undefined8 *puStack_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined8 local_290;
  undefined **local_288;
  char *local_280;
  uint local_278;
  char local_270 [24];
  undefined **local_258 [68];
  ulonglong local_38;
  
  local_290 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_328;
  uVar10 = 0;
  uVar7 = 0;
  local_2f8 = 0;
  lVar17 = -1;
  local_288 = rglConstString<16>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 6;
  strcpy_s(local_270,0x10,"$BASE/");
  local_2f8 = 1;
  FUN_180722d50(&local_2d0,&local_288);
  local_2f8 = 0;
  local_288 = rglString_base::vftable;
  iVar13 = local_2c0 + 0x10;
  if (iVar13 != 0) {
    uVar6 = local_2c0 + 0x11;
    if (local_2c8 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_2c8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_2c8 = 0;
    }
    else {
      if (uVar6 <= local_2b8) goto LAB_18020964e;
      local_308 = 0x13;
      local_2c8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_2c8,uVar6,0x10);
    }
    local_2b8 = FUN_18074b310(local_2c8);
  }
LAB_18020964e:
  uVar2 = s_Shaders_Sources__180af0718._12_4_;
  uVar1 = s_Shaders_Sources__180af0718._8_4_;
  uVar8 = s_Shaders_Sources__180af0718._4_4_;
  pcVar12 = local_2c8 + local_2c0;
  *(undefined4 *)pcVar12 = s_Shaders_Sources__180af0718._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar8;
  *(undefined4 *)(pcVar12 + 8) = uVar1;
  *(undefined4 *)(pcVar12 + 0xc) = uVar2;
  pcVar12[0x10] = s_Shaders_Sources__180af0718[0x10];
  local_2c0 = iVar13;
  lVar9 = path_expand_base(local_258,&local_2d0);
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar9 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(lVar9 + 8);
  }
  (*(code *)local_2d0[2])(&local_2d0,puVar11);
  local_258[0] = rglString_base::vftable;
  local_2b0 = (undefined8 *)0x0;
  puStack_2a8 = (undefined8 *)0x0;
  local_2a0 = 0;
  local_298 = 3;
  FUN_180728b70(&local_2d0,&local_2b0);
  cVar5 = FUN_18071fce0(&local_2d0);
  puVar4 = puStack_2a8;
  puVar3 = local_2b0;
  if ((cVar5 != '\0') &&
     (uVar14 = (longlong)puStack_2a8 - (longlong)local_2b0 >> 5, uVar16 = uVar10, uVar14 != 0)) {
    do {
      lVar9 = get_file_modification_time(puVar3 + uVar10 * 4);
      if (lVar17 < lVar9) {
        lVar17 = lVar9;
      }
      uVar6 = (int)uVar16 + 1;
      uVar10 = (ulonglong)(int)uVar6;
      uVar16 = (ulonglong)uVar6;
    } while (uVar10 < uVar14);
  }
  local_288 = rglConstString<16>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 6;
  strcpy_s(local_270,0x10,"$BASE/");
  local_2f8 = 2;
  local_2f0 = rglVarString::vftable;
  local_2d8 = 0;
  puVar11 = (undefined1 *)0x0;
  local_2e8 = (undefined1 *)0x0;
  local_2e0 = 0;
  if (local_278 == 0) {
LAB_18020980f:
    uVar10 = 0;
    if ((local_280 != (char *)0x0) && (local_2e0 = 0, puVar11 != (undefined1 *)0x0)) {
      *puVar11 = 0;
      uVar10 = 0;
    }
  }
  else {
    iVar13 = local_278 + 1;
    if (iVar13 < 0x10) {
      iVar13 = 0x10;
    }
    puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
    *puVar11 = 0;
    local_2e8 = puVar11;
    uVar7 = FUN_18074b310(puVar11);
    local_2d8 = CONCAT44(local_2d8._4_4_,uVar7);
    if ((int)local_278 < 1) goto LAB_18020980f;
    pcVar12 = "";
    if (local_280 != (char *)0x0) {
      pcVar12 = local_280;
    }
    memcpy(puVar11,pcVar12,(longlong)(int)(local_278 + 1));
    local_2e0 = local_278;
    uVar10 = (ulonglong)local_278;
  }
  local_2f8 = 0;
  local_288 = rglString_base::vftable;
  iVar13 = (int)uVar10 + 0x1e;
  if (iVar13 != 0) {
    uVar6 = (int)uVar10 + 0x1f;
    if (puVar11 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *puVar11 = 0;
    }
    else {
      if (uVar6 <= uVar7) goto LAB_1802098a4;
      local_308 = 0x13;
      puVar11 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar11,uVar6,0x10);
    }
    local_2e8 = puVar11;
    uVar8 = FUN_18074b310(puVar11);
    local_2d8 = CONCAT44(local_2d8._4_4_,uVar8);
  }
LAB_1802098a4:
  uVar2 = s_Shaders_shader_configuration_h_180af1058._12_4_;
  uVar1 = s_Shaders_shader_configuration_h_180af1058._8_4_;
  uVar8 = s_Shaders_shader_configuration_h_180af1058._4_4_;
  pcVar12 = puVar11 + uVar10;
  *(undefined4 *)pcVar12 = s_Shaders_shader_configuration_h_180af1058._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar8;
  *(undefined4 *)(pcVar12 + 8) = uVar1;
  *(undefined4 *)(pcVar12 + 0xc) = uVar2;
  *(undefined8 *)(pcVar12 + 0x10) = s_Shaders_shader_configuration_h_180af1058._16_8_;
  *(undefined4 *)(pcVar12 + 0x18) = s_Shaders_shader_configuration_h_180af1058._24_4_;
  *(undefined2 *)(pcVar12 + 0x1c) = s_Shaders_shader_configuration_h_180af1058._28_2_;
  pcVar12[0x1e] = s_Shaders_shader_configuration_h_180af1058[0x1e];
  local_2e0 = iVar13;
  cVar5 = FUN_18071fdd0(&local_2f0);
  if ((cVar5 != '\0') && (lVar9 = get_file_modification_time(&local_2f0), lVar17 < lVar9)) {
    lVar17 = lVar9;
  }
  local_2f0 = rglVarString::vftable;
  if (local_2e8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2e8 = (undefined1 *)0x0;
  local_2d8 = local_2d8 & 0xffffffff00000000;
  local_2f0 = rglString_base::vftable;
  for (puVar15 = puVar3; puVar15 != puVar4; puVar15 = puVar15 + 4) {
    (**(code **)*puVar15)(puVar15,0);
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  local_2d0 = rglVarString::vftable;
  if (local_2c8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return lVar17;
}




// Function: shader_build_variant_flag_masks_32
// Purpose: Expand a list of 32-bit shader flags into every possible combined mask.
// Description: Treats each entry in the input uint vector as an optional feature bit,
//              enumerates the power set of those bits (OR-combined with a base mask), applies a
//              global disable mask from context, and appends the resulting masks to an output vector.
/* shader_build_variant_flag_masks_32 @ 0x1802099c0 */

void shader_build_variant_flag_masks_32(undefined8 param_1,uint param_2,longlong *param_3,int *param_4,longlong param_5)

{
  uint uVar1;
  longlong lVar2;
  uint *_Dst;
  void *pvVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *_Src;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  
  uVar8 = 0;
  iVar5 = 1 << ((byte)((longlong)(ulonglong)(uint)(param_4[2] - *param_4) >> 2) & 0x1f);
  if (0 < iVar5) {
    do {
      puVar6 = *(uint **)param_4;
      uVar7 = 0;
      iVar9 = 0;
      uVar10 = *(longlong *)(param_4 + 2) - (longlong)puVar6 >> 2;
      if (uVar10 != 0) {
        uVar1 = 1;
        do {
          if ((uVar8 & uVar1) != 0) {
            uVar7 = uVar7 | *puVar6;
          }
          iVar9 = iVar9 + 1;
          uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
          puVar6 = puVar6 + 1;
        } while ((ulonglong)(longlong)iVar9 < uVar10);
      }
      if (param_5 == 0) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = *(uint *)(param_5 + 0x1618);
      }
      uVar1 = (uVar7 | param_2) & uVar1;
      if ((((uVar1 & 0x600) != 0x600) && ((uVar1 & 0x40008000) != 0x40008000)) &&
         (((byte)uVar1 & 0x30) != 0x30)) {
        puVar6 = (uint *)param_3[1];
        if (puVar6 < (uint *)param_3[2]) {
          param_3[1] = (longlong)(puVar6 + 1);
          *puVar6 = uVar1;
        }
        else {
          _Src = (uint *)*param_3;
          lVar2 = (longlong)puVar6 - (longlong)_Src >> 2;
          if (lVar2 == 0) {
            lVar2 = 1;
LAB_180209adf:
            _Dst = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 4);
            _Src = (uint *)*param_3;
            puVar6 = (uint *)param_3[1];
          }
          else {
            lVar2 = lVar2 * 2;
            if (lVar2 != 0) goto LAB_180209adf;
            _Dst = (uint *)0x0;
          }
          puVar4 = _Dst;
          if (_Src != puVar6) {
            pvVar3 = memmove(_Dst,_Src,(longlong)puVar6 - (longlong)_Src);
            puVar4 = (uint *)((longlong)pvVar3 + ((longlong)puVar6 - (longlong)_Src >> 2) * 4);
          }
          *puVar4 = uVar1;
          if (*param_3 != 0) {
            FUN_18074b280();
          }
          param_3[2] = (longlong)(_Dst + lVar2);
          *param_3 = (longlong)_Dst;
          param_3[1] = (longlong)(puVar4 + 1);
        }
      }
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < iVar5);
  }
  return;
}




// Function: shader_build_variant_flag_masks_64
// Purpose: Expand a list of 64-bit shader flags into every possible combined mask.
// Description: Treats each entry in the input ulonglong vector as an optional feature bit,
//              enumerates the power set of those bits (OR-combined with a base mask), then clears
//              any bits disallowed by the platform/extension context mask.
/* shader_build_variant_flag_masks_64 @ 0x180209b80 */

void shader_build_variant_flag_masks_64(undefined8 param_1,ulonglong param_2,longlong *param_3,longlong *param_4,
                  undefined8 param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong *_Dst;
  void *pvVar3;
  ulonglong *puVar4;
  int iVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  
  puVar9 = (ulonglong *)0x0;
  uVar10 = 1 << ((byte)((longlong)(ulonglong)(uint)((int)param_4[1] - (int)*param_4) >> 3) & 0x1f);
  if (0 < (int)uVar10) {
    uVar13 = (ulonglong)uVar10;
    puVar12 = puVar9;
    do {
      puVar6 = (ulonglong *)*param_4;
      uVar11 = param_4[1] - (longlong)puVar6 >> 3;
      puVar8 = puVar9;
      if (uVar11 != 0) {
        uVar1 = 1;
        puVar7 = puVar9;
        do {
          if ((uVar1 & (ulonglong)puVar12) != 0) {
            puVar8 = (ulonglong *)((ulonglong)puVar8 | *puVar6);
          }
          uVar10 = (int)puVar7 + 1;
          puVar7 = (ulonglong *)(ulonglong)uVar10;
          uVar1 = uVar1 << 1 | (ulonglong)((longlong)uVar1 < 0);
          puVar6 = puVar6 + 1;
        } while ((ulonglong)(longlong)(int)uVar10 < uVar11);
      }
      puVar6 = (ulonglong *)param_3[1];
      if (puVar6 < (ulonglong *)param_3[2]) {
        param_3[1] = (longlong)(puVar6 + 1);
        *puVar6 = (ulonglong)puVar8 | param_2;
      }
      else {
        puVar7 = (ulonglong *)*param_3;
        lVar2 = (longlong)puVar6 - (longlong)puVar7 >> 3;
        if (lVar2 == 0) {
          lVar2 = 1;
LAB_180209c5d:
          _Dst = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,(char)param_3[3]);
          puVar7 = (ulonglong *)*param_3;
          puVar6 = (ulonglong *)param_3[1];
        }
        else {
          lVar2 = lVar2 * 2;
          _Dst = puVar9;
          if (lVar2 != 0) goto LAB_180209c5d;
        }
        puVar4 = _Dst;
        if (puVar7 != puVar6) {
          pvVar3 = memmove(_Dst,puVar7,(longlong)puVar6 - (longlong)puVar7);
          puVar4 = (ulonglong *)((longlong)pvVar3 + ((longlong)puVar6 - (longlong)puVar7 >> 3) * 8);
        }
        *puVar4 = (ulonglong)puVar8 | param_2;
        if (*param_3 != 0) {
          FUN_18074b280();
        }
        param_3[2] = (longlong)(_Dst + lVar2);
        *param_3 = (longlong)_Dst;
        param_3[1] = (longlong)(puVar4 + 1);
      }
      puVar12 = (ulonglong *)((longlong)puVar12 + 1);
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  uVar13 = FUN_18027e2d0(param_5);
  iVar5 = (int)(param_3[1] - *param_3 >> 3);
  if (0 < iVar5) {
    do {
      puVar12 = (ulonglong *)(*param_3 + (longlong)puVar9 * 8);
      *puVar12 = *puVar12 & ~uVar13;
      puVar9 = (ulonglong *)((longlong)puVar9 + 1);
    } while ((longlong)puVar9 < (longlong)iVar5);
  }
  return;
}




// Function: material_set_tableau_flags
// Purpose: Apply tableau/render flag overrides to a material's shader variants.
// Description: Takes shader and flag data, expands 32-bit feature combinations via
//              shader_build_variant_flag_masks_32, and registers the resulting masks against the
//              material for tableau rendering.
/* material_set_tableau_flags @ 0x180209d40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_set_tableau_flags(undefined8 param_1,ulonglong param_2,ulonglong param_3,longlong *param_4,
                  longlong *param_5,char param_6)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  ulonglong uVar7;
  undefined ***pppuVar8;
  longlong *plVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  void *pvVar12;
  ulonglong *puVar13;
  int iVar14;
  ulonglong **ppuVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  ulonglong *puVar20;
  undefined **ppuVar21;
  uint uVar22;
  ulonglong *puVar23;
  undefined1 auStack_358 [32];
  longlong local_338;
  ulonglong local_330;
  undefined ***local_328;
  uint local_320;
  ulonglong local_318;
  longlong *local_310;
  undefined8 local_308;
  undefined **local_300;
  uint *local_2f8;
  undefined4 local_2f0;
  uint local_2e8 [2];
  code *local_2e0;
  char local_2d8;
  undefined **local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char local_2b0 [72];
  ulonglong *local_268;
  ulonglong *puStack_260;
  ulonglong *local_258;
  ulonglong auStack_250 [64];
  ulonglong local_50;
  ulonglong local_48;
  
  local_308 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_358;
  local_338 = *(longlong *)(param_2 + 0x1e8);
  ppuVar15 = &local_268;
  lVar17 = 4;
  puVar20 = auStack_250;
  do {
    puVar23 = ppuVar15[1];
    *puVar20 = (ulonglong)*ppuVar15;
    puVar20[1] = (ulonglong)puVar23;
    puVar23 = ppuVar15[3];
    puVar20[2] = (ulonglong)ppuVar15[2];
    puVar20[3] = (ulonglong)puVar23;
    puVar23 = ppuVar15[5];
    puVar20[4] = (ulonglong)ppuVar15[4];
    puVar20[5] = (ulonglong)puVar23;
    puVar23 = ppuVar15[7];
    puVar20[6] = (ulonglong)ppuVar15[6];
    puVar20[7] = (ulonglong)puVar23;
    puVar23 = ppuVar15[9];
    puVar20[8] = (ulonglong)ppuVar15[8];
    puVar20[9] = (ulonglong)puVar23;
    puVar23 = ppuVar15[0xb];
    puVar20[10] = (ulonglong)ppuVar15[10];
    puVar20[0xb] = (ulonglong)puVar23;
    uVar3 = *(undefined4 *)((longlong)ppuVar15 + 100);
    uVar4 = *(undefined4 *)(ppuVar15 + 0xd);
    uVar5 = *(undefined4 *)((longlong)ppuVar15 + 0x6c);
    *(undefined4 *)(puVar20 + 0xc) = *(undefined4 *)(ppuVar15 + 0xc);
    *(undefined4 *)((longlong)puVar20 + 100) = uVar3;
    *(undefined4 *)(puVar20 + 0xd) = uVar4;
    *(undefined4 *)((longlong)puVar20 + 0x6c) = uVar5;
    puVar23 = ppuVar15[0xf];
    puVar20[0xe] = (ulonglong)ppuVar15[0xe];
    puVar20[0xf] = (ulonglong)puVar23;
    ppuVar15 = ppuVar15 + 0x10;
    lVar17 = lVar17 + -1;
    puVar20 = puVar20 + 0x10;
  } while (lVar17 != 0);
  local_50 = 0x200;
  local_268 = auStack_250;
  puStack_260 = auStack_250;
  local_258 = &local_50;
  puVar20 = (ulonglong *)0x0;
  lVar17 = *param_5;
  lVar16 = param_5[1] - lVar17;
  lVar2 = lVar16 >> 0x3f;
  local_330 = param_2;
  local_318 = param_3;
  local_310 = param_4;
  if (param_6 == '\0') {
    puVar23 = puVar20;
    if (lVar16 / 0x30 + lVar2 != lVar2) {
      do {
        lVar17 = lVar17 + (longlong)puVar20;
        pppuVar8 = (undefined ***)shader_parse_flag(local_338,lVar17,0);
        local_328 = pppuVar8;
        if ((pppuVar8 != (undefined ***)0x0) &&
           (cVar6 = (**(code **)(lVar17 + 0x20))(param_2), cVar6 != '\0')) {
          if (*(char *)(lVar17 + 0x28) == '\0') {
            FUN_18021ae70(&local_268,&local_328);
          }
          else {
            local_318 = local_318 | (ulonglong)pppuVar8;
          }
        }
        uVar22 = (int)puVar23 + 1;
        puVar20 = puVar20 + 6;
        lVar17 = *param_5;
        puVar23 = (ulonglong *)(ulonglong)uVar22;
        param_4 = local_310;
      } while ((ulonglong)(longlong)(int)uVar22 < (ulonglong)((param_5[1] - lVar17) / 0x30));
    }
  }
  else {
    puVar23 = puVar20;
    puVar19 = puVar20;
    if (lVar16 / 0x30 + lVar2 != lVar2) {
      do {
        lVar17 = lVar17 + (longlong)puVar23;
        FUN_180722e70(&local_300,lVar17);
        local_2e0 = *(code **)(lVar17 + 0x20);
        local_2d8 = *(char *)(lVar17 + 0x28);
        uVar7 = shader_parse_flag(local_338,&local_300,0);
        if (((uVar7 != 0) && (cVar6 = (*local_2e0)(param_2), cVar6 != '\0')) && (local_2d8 != '\0'))
        {
          local_318 = local_318 | uVar7;
        }
        local_328 = &local_300;
        local_300 = rglVarString::vftable;
        if (local_2f8 != (uint *)0x0) {
          FUN_18074b280();
        }
        local_2f8 = (uint *)0x0;
        local_2e8[0] = 0;
        local_300 = rglString_base::vftable;
        uVar22 = (int)puVar19 + 1;
        lVar17 = *param_5;
        puVar23 = puVar23 + 6;
        puVar19 = (ulonglong *)(ulonglong)uVar22;
      } while ((ulonglong)(longlong)(int)uVar22 < (ulonglong)((param_5[1] - lVar17) / 0x30));
    }
    param_4 = local_310;
    lVar17 = local_338;
    pppuVar8 = (undefined ***)FUN_18027da10(local_338);
    local_320 = 0;
    ppuVar21 = *pppuVar8;
    puVar23 = puVar20;
    puVar19 = puVar20;
    local_328 = pppuVar8;
    if (((longlong)pppuVar8[1] - (longlong)ppuVar21) / 0x60 != 0) {
      do {
        uVar22 = (uint)puVar23;
        uVar7 = shader_parse_flag(lVar17,ppuVar21 + (longlong)puVar19 * 0xc,0);
        puVar19 = puStack_260;
        puVar23 = local_268;
        if (uVar7 != 0) {
          if (puStack_260 < local_258) {
            *puStack_260 = uVar7;
            puVar11 = puStack_260;
          }
          else {
            lVar17 = (longlong)puStack_260 - (longlong)local_268 >> 3;
            if (lVar17 == 0) {
              lVar17 = 1;
LAB_180209fe6:
              puVar18 = (ulonglong *)((longlong)auStack_250 + local_50);
              local_50 = local_50 + lVar17 * 8;
            }
            else {
              lVar17 = lVar17 * 2;
              puVar18 = puVar20;
              if (lVar17 != 0) goto LAB_180209fe6;
            }
            puVar11 = puVar18;
            if (local_268 != puStack_260) {
              pvVar12 = memmove(puVar18,local_268,(longlong)puStack_260 - (longlong)local_268);
              puVar11 = (ulonglong *)
                        ((longlong)pvVar12 + ((longlong)puVar19 - (longlong)puVar23 >> 3) * 8);
            }
            *puVar11 = uVar7;
            local_258 = puVar18 + lVar17;
            pppuVar8 = local_328;
            uVar22 = local_320;
            local_268 = puVar18;
          }
          puStack_260 = puVar11 + 1;
          lVar17 = local_338;
        }
        local_320 = uVar22 + 1;
        ppuVar21 = *pppuVar8;
        puVar23 = (ulonglong *)(ulonglong)local_320;
        puVar19 = (ulonglong *)(longlong)(int)local_320;
        param_4 = local_310;
      } while ((ulonglong *)(longlong)(int)local_320 <
               (ulonglong *)(((longlong)pppuVar8[1] - (longlong)ppuVar21) / 0x60));
    }
  }
  lVar17 = local_338;
  puVar20 = (ulonglong *)0x0;
  uVar7 = *(ulonglong *)(local_338 + 0x1608);
  if (uVar7 == 0xffffffffffffffff) {
    FUN_18027dae0(local_338);
    uVar7 = *(ulonglong *)(lVar17 + 0x1608);
  }
  puVar19 = puStack_260;
  puVar23 = local_268;
  if (uVar7 == 0) goto LAB_18020a203;
  if (puStack_260 < local_258) {
    *puStack_260 = uVar7;
    puStack_260 = puStack_260 + 1;
    goto LAB_18020a203;
  }
  lVar17 = (longlong)puStack_260 - (longlong)local_268 >> 3;
  if (lVar17 == 0) {
    lVar17 = 1;
LAB_18020a1a9:
    puVar18 = (ulonglong *)((longlong)auStack_250 + local_50);
    local_50 = local_50 + lVar17 * 8;
  }
  else {
    lVar17 = lVar17 * 2;
    puVar18 = puVar20;
    if (lVar17 != 0) goto LAB_18020a1a9;
  }
  puVar11 = puVar18;
  if (local_268 != puStack_260) {
    pvVar12 = memmove(puVar18,local_268,(longlong)puStack_260 - (longlong)local_268);
    puVar11 = (ulonglong *)((longlong)pvVar12 + ((longlong)puVar19 - (longlong)puVar23 >> 3) * 8);
  }
  *puVar11 = uVar7;
  puStack_260 = puVar11 + 1;
  local_258 = puVar18 + lVar17;
  local_268 = puVar18;
LAB_18020a203:
  uVar7 = local_330;
  uVar22 = 1 << ((byte)((longlong)puStack_260 - (longlong)local_268 >> 3) & 0x1f);
  uVar1 = *(undefined8 *)(local_330 + 0x1e8);
  local_300 = rglConstString<32>::vftable;
  local_2f8 = local_2e8;
  local_2e8[0] = local_2e8[0] & 0xffffff00;
  local_2f0 = 0x14;
  strcpy_s((char *)local_2e8,0x20,"use_tableau_blending");
  pppuVar8 = (undefined ***)shader_parse_flag(uVar1,&local_300,0);
  local_300 = rglString_base::vftable;
  uVar1 = *(undefined8 *)(uVar7 + 0x1e8);
  local_2c8 = rglConstString<64>::vftable;
  local_2c0 = local_2b0;
  local_2b0[0] = '\0';
  local_2b8 = 0x25;
  local_328 = pppuVar8;
  strcpy_s(local_2b0,0x40,"use_double_colormap_with_mask_texture");
  plVar9 = (longlong *)shader_parse_flag(uVar1,&local_2c8,0);
  local_2c8 = rglString_base::vftable;
  local_310 = plVar9;
  if (0 < (int)uVar22) {
    local_330 = (ulonglong)uVar22;
    puVar23 = puVar20;
    do {
      uVar7 = (longlong)puStack_260 - (longlong)local_268 >> 3;
      puVar19 = puVar20;
      if (uVar7 != 0) {
        uVar10 = 1;
        puVar18 = local_268;
        puVar11 = puVar20;
        do {
          if (((ulonglong)puVar23 & uVar10) != 0) {
            puVar19 = (ulonglong *)((ulonglong)puVar19 | *puVar18);
          }
          uVar22 = (int)puVar11 + 1;
          puVar11 = (ulonglong *)(ulonglong)uVar22;
          uVar10 = uVar10 << 1 | (ulonglong)((longlong)uVar10 < 0);
          puVar18 = puVar18 + 1;
        } while ((ulonglong)(longlong)(int)uVar22 < uVar7);
      }
      if (((ulonglong)pppuVar8 & (ulonglong)puVar19) == 0 ||
          ((ulonglong)plVar9 & (ulonglong)puVar19) == 0) {
        uVar7 = (ulonglong)puVar19 | local_318;
        puVar19 = (ulonglong *)param_4[1];
        if (puVar19 < (ulonglong *)param_4[2]) {
          param_4[1] = (longlong)(puVar19 + 1);
          *puVar19 = uVar7;
        }
        else {
          puVar18 = (ulonglong *)*param_4;
          lVar17 = (longlong)puVar19 - (longlong)puVar18 >> 3;
          if (lVar17 == 0) {
            lVar17 = 1;
LAB_18020a3a3:
            puVar11 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 8,(char)param_4[3]);
            puVar19 = (ulonglong *)param_4[1];
            puVar18 = (ulonglong *)*param_4;
          }
          else {
            lVar17 = lVar17 * 2;
            puVar11 = puVar20;
            if (lVar17 != 0) goto LAB_18020a3a3;
          }
          puVar13 = puVar11;
          if (puVar18 != puVar19) {
            pvVar12 = memmove(puVar11,puVar18,(longlong)puVar19 - (longlong)puVar18);
            puVar13 = (ulonglong *)
                      ((longlong)pvVar12 + ((longlong)puVar19 - (longlong)puVar18 >> 3) * 8);
          }
          *puVar13 = uVar7;
          if (*param_4 != 0) {
            FUN_18074b280();
          }
          *param_4 = (longlong)puVar11;
          param_4[1] = (longlong)(puVar13 + 1);
          param_4[2] = (longlong)(puVar11 + lVar17);
          plVar9 = local_310;
          pppuVar8 = local_328;
        }
      }
      puVar23 = (ulonglong *)((longlong)puVar23 + 1);
      local_330 = local_330 - 1;
    } while (local_330 != 0);
  }
  uVar7 = FUN_18027e2d0(local_338);
  iVar14 = (int)(param_4[1] - *param_4 >> 3);
  if (0 < iVar14) {
    do {
      puVar23 = (ulonglong *)(*param_4 + (longlong)puVar20 * 8);
      *puVar23 = *puVar23 & ~uVar7;
      puVar20 = (ulonglong *)((longlong)puVar20 + 1);
    } while ((longlong)puVar20 < (longlong)iVar14);
  }
  return;
}




// Function: shader_check_all_variants_cached
// Purpose: Verify that all requested shader variants exist in the compiled cache.
// Description: For each enabled flag combination, copies the resource descriptor and calls
//              shader_variant_is_cached; returns false as soon as any variant is missing.
/* shader_check_all_variants_cached @ 0x18020a490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool shader_check_all_variants_cached(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined1 local_d8 [96];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  ulonglong local_28;
  
  uVar1 = DAT_180d95e90;
  local_e8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  bVar5 = true;
  if ((*(byte *)(param_2 + 0xa8) & 1) != 0) {
    resource_desc_copy(local_d8);
    FUN_180722e70(local_78,param_2 + 0x60);
    FUN_180722e70(local_58,param_2 + 0x80);
    local_38 = *(undefined4 *)(param_2 + 0xa0);
    local_30 = *(undefined4 *)(param_2 + 0xa8);
    local_2c = *(undefined1 *)(param_2 + 0xac);
    local_34 = 0;
    cVar2 = shader_variant_is_cached(uVar1,local_d8);
    bVar5 = cVar2 != '\0';
    FUN_1801f9630(local_d8);
    if (!bVar5) {
      return bVar5;
    }
  }
  lVar3 = param_2 + 0x60;
  if ((*(byte *)(param_2 + 0xa8) & 4) != 0) {
    resource_desc_copy(local_d8,param_2);
    FUN_180722e70(local_78,lVar3);
    FUN_180722e70(local_58,param_2 + 0x80);
    local_38 = *(undefined4 *)(param_2 + 0xa0);
    local_30 = *(undefined4 *)(param_2 + 0xa8);
    local_2c = *(undefined1 *)(param_2 + 0xac);
    local_34 = 3;
    cVar2 = shader_variant_is_cached(uVar1,local_d8);
    bVar5 = cVar2 != '\0';
    FUN_1801f9630(local_d8);
  }
  lVar4 = param_2 + 0x80;
  if (bVar5 != false) {
    if ((*(byte *)(param_2 + 0xa8) & 2) != 0) {
      resource_desc_copy(local_d8,param_2);
      FUN_180722e70(local_78,lVar3);
      FUN_180722e70(local_58,lVar4);
      local_38 = *(undefined4 *)(param_2 + 0xa0);
      local_30 = *(undefined4 *)(param_2 + 0xa8);
      local_2c = *(undefined1 *)(param_2 + 0xac);
      local_34 = 2;
      cVar2 = shader_variant_is_cached(uVar1,local_d8);
      bVar5 = cVar2 != '\0';
      FUN_1801f9630(local_d8);
    }
    if (bVar5 != false) {
      if ((*(byte *)(param_2 + 0xa8) & 8) != 0) {
        resource_desc_copy(local_d8,param_2);
        FUN_180722e70(local_78,lVar3);
        FUN_180722e70(local_58,lVar4);
        local_38 = *(undefined4 *)(param_2 + 0xa0);
        local_30 = *(undefined4 *)(param_2 + 0xa8);
        local_2c = *(undefined1 *)(param_2 + 0xac);
        local_34 = 5;
        cVar2 = shader_variant_is_cached(uVar1,local_d8);
        bVar5 = cVar2 != '\0';
        FUN_1801f9630(local_d8);
      }
      if (bVar5 != false) {
        if ((*(byte *)(param_2 + 0xa8) & 0x10) != 0) {
          resource_desc_copy(local_d8,param_2);
          FUN_180722e70(local_78,lVar3);
          FUN_180722e70(local_58,lVar4);
          local_38 = *(undefined4 *)(param_2 + 0xa0);
          local_30 = *(undefined4 *)(param_2 + 0xa8);
          local_2c = *(undefined1 *)(param_2 + 0xac);
          local_34 = 1;
          cVar2 = shader_variant_is_cached(uVar1,local_d8);
          bVar5 = cVar2 != '\0';
          FUN_1801f9630(local_d8);
        }
        if ((bVar5 != false) && ((*(byte *)(param_2 + 0xa8) & 0x20) != 0)) {
          resource_desc_copy(local_d8,param_2);
          FUN_180722e70(local_78,param_2 + 0x60);
          FUN_180722e70(local_58,lVar4);
          local_38 = *(undefined4 *)(param_2 + 0xa0);
          local_30 = *(undefined4 *)(param_2 + 0xa8);
          local_2c = *(undefined1 *)(param_2 + 0xac);
          local_34 = 4;
          cVar2 = shader_variant_is_cached(uVar1,local_d8);
          bVar5 = cVar2 != '\0';
          FUN_1801f9630(local_d8);
        }
      }
    }
  }
  return bVar5;
}




// Function: shader_variant_is_cached
// Purpose: Test whether a single shader variant is present in the disk cache.
// Description: Hashes the shader name/resource identifier, acquires the manager's SRW lock, and
//              searches the cache map; returns true if the variant is found.
/* shader_variant_is_cached @ 0x18020a830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool shader_variant_is_cached(longlong param_1,longlong *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  PSRWLOCK SRWLock;
  bool bVar4;
  undefined1 auStack_78 [32];
  longlong local_58;
  PSRWLOCK local_50;
  undefined1 local_48;
  undefined8 local_40;
  uint local_38;
  undefined4 local_34;
  longlong local_30;
  undefined8 uStack_28;
  undefined1 local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_40 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  if (param_2[4] == 0) {
    pcVar2 = *(char **)(*param_2 + 0x18);
    pcVar3 = "";
    if (pcVar2 != (char *)0x0) {
      pcVar3 = pcVar2;
    }
    local_38 = 0x1505;
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      local_38 = local_38 * 0x21 + (int)cVar1;
      cVar1 = *pcVar3;
    }
    local_38 = local_38 ^ *(uint *)(*(longlong *)(*param_2 + 0xa8) + 0xc);
    local_34 = (undefined4)((ulonglong)param_2[1] >> 0x20);
    local_30 = CONCAT44((int)param_2[2],(int)param_2[1]);
    uStack_28._0_3_ =
         CONCAT12(*(undefined1 *)((longlong)param_2 + 0xa4),
                  *(undefined2 *)((longlong)param_2 + 0x14));
    SRWLock = (PSRWLOCK)(*(longlong *)(param_1 + 0x50) + 0x368);
    local_48 = 1;
    local_50 = SRWLock;
    AcquireSRWLockShared(SRWLock);
    FUN_180219c80(*(undefined8 *)(*(longlong *)(param_1 + 0x50) + 800),&local_58,&local_38);
    bVar4 = local_58 != *(longlong *)(*(longlong *)(param_1 + 0x50) + 800);
  }
  else {
    pcVar2 = "";
    if (*(char **)(*param_2 + 0x18) != (char *)0x0) {
      pcVar2 = *(char **)(*param_2 + 0x18);
    }
    local_38 = 0x1505;
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      pcVar2 = pcVar2 + 1;
      local_38 = local_38 * 0x21 + (int)cVar1;
      cVar1 = *pcVar2;
    }
    local_30 = param_2[1];
    uStack_28 = param_2[2];
    local_20 = *(undefined1 *)((longlong)param_2 + 0xa4);
    local_1c = (undefined4)param_2[0x14];
    SRWLock = (PSRWLOCK)(param_2[4] + 0x368);
    local_48 = 1;
    local_50 = SRWLock;
    AcquireSRWLockShared(SRWLock);
    FUN_180213f90(param_2[4] + 0x330,&local_58,&local_38);
    bVar4 = local_58 != param_2[4] + 0x330;
  }
  ReleaseSRWLockShared(SRWLock);
  return bVar4;
}




// Function: shader_check_all_variants_loaded
// Purpose: Verify that all requested shader variants are loaded in memory.
// Description: For each enabled flag combination, calls shader_variant_is_loaded; returns false
//              if any variant is not currently resident.
/* shader_check_all_variants_loaded @ 0x18020aa20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool shader_check_all_variants_loaded(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined1 local_d8 [96];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  ulonglong local_28;
  
  uVar1 = DAT_180d95e90;
  local_e8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  bVar5 = true;
  if ((*(byte *)(param_2 + 0xa8) & 1) != 0) {
    resource_desc_copy(local_d8);
    FUN_180722e70(local_78,param_2 + 0x60);
    FUN_180722e70(local_58,param_2 + 0x80);
    local_38 = *(undefined4 *)(param_2 + 0xa0);
    local_30 = *(undefined4 *)(param_2 + 0xa8);
    local_2c = *(undefined1 *)(param_2 + 0xac);
    local_34 = 0;
    cVar2 = shader_variant_is_loaded(uVar1,local_d8);
    bVar5 = cVar2 != '\0';
    FUN_1801f9630(local_d8);
    if (!bVar5) {
      return bVar5;
    }
  }
  lVar3 = param_2 + 0x60;
  if ((*(byte *)(param_2 + 0xa8) & 4) != 0) {
    resource_desc_copy(local_d8,param_2);
    FUN_180722e70(local_78,lVar3);
    FUN_180722e70(local_58,param_2 + 0x80);
    local_38 = *(undefined4 *)(param_2 + 0xa0);
    local_30 = *(undefined4 *)(param_2 + 0xa8);
    local_2c = *(undefined1 *)(param_2 + 0xac);
    local_34 = 3;
    cVar2 = shader_variant_is_loaded(uVar1,local_d8);
    bVar5 = cVar2 != '\0';
    FUN_1801f9630(local_d8);
  }
  lVar4 = param_2 + 0x80;
  if (bVar5 != false) {
    if ((*(byte *)(param_2 + 0xa8) & 2) != 0) {
      resource_desc_copy(local_d8,param_2);
      FUN_180722e70(local_78,lVar3);
      FUN_180722e70(local_58,lVar4);
      local_38 = *(undefined4 *)(param_2 + 0xa0);
      local_30 = *(undefined4 *)(param_2 + 0xa8);
      local_2c = *(undefined1 *)(param_2 + 0xac);
      local_34 = 2;
      cVar2 = shader_variant_is_loaded(uVar1,local_d8);
      bVar5 = cVar2 != '\0';
      FUN_1801f9630(local_d8);
    }
    if (bVar5 != false) {
      if ((*(byte *)(param_2 + 0xa8) & 8) != 0) {
        resource_desc_copy(local_d8,param_2);
        FUN_180722e70(local_78,lVar3);
        FUN_180722e70(local_58,lVar4);
        local_38 = *(undefined4 *)(param_2 + 0xa0);
        local_30 = *(undefined4 *)(param_2 + 0xa8);
        local_2c = *(undefined1 *)(param_2 + 0xac);
        local_34 = 5;
        cVar2 = shader_variant_is_loaded(uVar1,local_d8);
        bVar5 = cVar2 != '\0';
        FUN_1801f9630(local_d8);
      }
      if (bVar5 != false) {
        if ((*(byte *)(param_2 + 0xa8) & 0x10) != 0) {
          resource_desc_copy(local_d8,param_2);
          FUN_180722e70(local_78,lVar3);
          FUN_180722e70(local_58,lVar4);
          local_38 = *(undefined4 *)(param_2 + 0xa0);
          local_30 = *(undefined4 *)(param_2 + 0xa8);
          local_2c = *(undefined1 *)(param_2 + 0xac);
          local_34 = 1;
          cVar2 = shader_variant_is_loaded(uVar1,local_d8);
          bVar5 = cVar2 != '\0';
          FUN_1801f9630(local_d8);
        }
        if ((bVar5 != false) && ((*(byte *)(param_2 + 0xa8) & 0x20) != 0)) {
          resource_desc_copy(local_d8,param_2);
          FUN_180722e70(local_78,param_2 + 0x60);
          FUN_180722e70(local_58,lVar4);
          local_38 = *(undefined4 *)(param_2 + 0xa0);
          local_30 = *(undefined4 *)(param_2 + 0xa8);
          local_2c = *(undefined1 *)(param_2 + 0xac);
          local_34 = 4;
          cVar2 = shader_variant_is_loaded(uVar1,local_d8);
          bVar5 = cVar2 != '\0';
          FUN_1801f9630(local_d8);
        }
      }
    }
  }
  return bVar5;
}




// Function: shader_variant_is_loaded
// Purpose: Test whether a single shader variant has been loaded.
// Description: Hashes the shader identifier, acquires the appropriate SRW lock, and probes the
//              loaded-variant map; returns true if the entry is found.
/* shader_variant_is_loaded @ 0x18020adc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong shader_variant_is_loaded(longlong param_1,longlong *param_2)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  char *pcVar4;
  PSRWLOCK pRVar5;
  undefined1 auStack_78 [32];
  longlong local_58;
  PSRWLOCK local_50;
  undefined1 local_48;
  undefined8 local_40;
  uint local_38;
  undefined4 local_34;
  longlong local_30;
  undefined8 uStack_28;
  undefined1 local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_40 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar2 = param_2[4];
  if (lVar2 == 0) {
    if (*(char *)(*(longlong *)(param_1 + 0x50) + 0x360) != '\0') {
      pcVar3 = *(char **)(*param_2 + 0x18);
      pcVar4 = "";
      if (pcVar3 != (char *)0x0) {
        pcVar4 = pcVar3;
      }
      local_38 = 0x1505;
      cVar1 = *pcVar4;
      while (cVar1 != '\0') {
        pcVar4 = pcVar4 + 1;
        local_38 = local_38 * 0x21 + (int)cVar1;
        cVar1 = *pcVar4;
      }
      local_38 = local_38 ^ *(uint *)(*(longlong *)(*param_2 + 0xa8) + 0xc);
      local_34 = (undefined4)((ulonglong)param_2[1] >> 0x20);
      local_30 = CONCAT44((int)param_2[2],(int)param_2[1]);
      uStack_28._0_3_ =
           CONCAT12(*(undefined1 *)((longlong)param_2 + 0xa4),
                    *(undefined2 *)((longlong)param_2 + 0x14));
      pRVar5 = (PSRWLOCK)(*(longlong *)(param_1 + 0x50) + 0x368);
      local_48 = 1;
      local_50 = pRVar5;
      AcquireSRWLockShared(pRVar5);
      FUN_180219c80(*(undefined8 *)(*(longlong *)(param_1 + 0x50) + 800),&local_58,&local_38);
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x50) + 800);
      ReleaseSRWLockShared(pRVar5);
      return (ulonglong)(local_58 != lVar2);
    }
  }
  else if (*(char *)(lVar2 + 0x360) != '\0') {
    pcVar3 = "";
    if (*(char **)(*param_2 + 0x18) != (char *)0x0) {
      pcVar3 = *(char **)(*param_2 + 0x18);
    }
    local_38 = 0x1505;
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      local_38 = local_38 * 0x21 + (int)cVar1;
      cVar1 = *pcVar3;
    }
    local_30 = param_2[1];
    uStack_28 = param_2[2];
    local_20 = *(undefined1 *)((longlong)param_2 + 0xa4);
    local_1c = (undefined4)param_2[0x14];
    pRVar5 = (PSRWLOCK)(lVar2 + 0x368);
    local_48 = 1;
    local_50 = pRVar5;
    AcquireSRWLockShared(pRVar5);
    FUN_180213f90(lVar2 + 0x330,&local_58,&local_38);
    ReleaseSRWLockShared(pRVar5);
    return (ulonglong)(local_58 != lVar2 + 0x330);
  }
  return local_18 & 0xffffffffffffff00;
}




// Function: shader_read_compressed_cache_package
// Purpose: Read a compressed shader cache package from disk.
// Description: Opens the shader cache file under the platform path, decompresses the payload,
//              and populates the in-memory shader cache entries for use by the renderer.
/* shader_read_compressed_cache_package @ 0x18020afe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018020b0ef) */
/* WARNING: Removing unreachable block (ram,0x00018020b0f5) */

ulonglong shader_read_compressed_cache_package(longlong param_1,longlong param_2,longlong param_3)

{
  PSRWLOCK pRVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  BOOL BVar12;
  void *pvVar13;
  undefined8 *puVar14;
  longlong lVar15;
  uint *puVar16;
  PSRWLOCK pRVar17;
  longlong *plVar18;
  undefined8 uVar19;
  PSRWLOCK pRVar20;
  char *pcVar21;
  PSRWLOCK pRVar22;
  undefined1 *puVar23;
  int iVar24;
  ulonglong uVar25;
  uint *puVar26;
  DWORD nNumberOfBytesToRead;
  longlong lVar27;
  PSRWLOCK SRWLock;
  uint *puVar28;
  HANDLE pvVar29;
  longlong lVar30;
  undefined1 auStackY_2f8 [32];
  char local_2c8 [8];
  undefined **local_2c0;
  undefined1 *local_2b8;
  uint local_2b0;
  undefined8 local_2a8;
  int local_2a0 [2];
  undefined **local_298;
  undefined1 *local_290;
  uint local_288;
  undefined8 local_280;
  longlong local_278;
  uint *puStack_270;
  undefined8 local_268;
  undefined2 local_260;
  undefined1 local_25e;
  DWORD local_258 [2];
  longlong local_250;
  longlong local_248;
  uint local_240;
  uint uStack_23c;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  uint local_220;
  HANDLE local_218 [2];
  longlong local_208;
  HANDLE local_200 [2];
  longlong local_1f0;
  PSRWLOCK local_1e8;
  undefined1 local_1e0;
  PSRWLOCK local_1d8;
  undefined1 local_1d0;
  PSRWLOCK local_1c8;
  undefined1 local_1c0;
  PSRWLOCK local_1b8;
  undefined1 local_1b0;
  PSRWLOCK local_1a8;
  undefined1 local_1a0;
  longlong local_198;
  undefined8 *local_190;
  undefined8 *local_188;
  undefined8 *local_180;
  longlong local_178;
  uint *local_170;
  longlong local_168;
  undefined8 *local_160;
  undefined8 *local_158;
  undefined8 *local_150;
  longlong local_148;
  undefined8 *local_140;
  longlong local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  longlong local_118;
  undefined8 *local_110;
  longlong local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  longlong local_e8;
  uint *local_e0;
  undefined8 local_d8;
  undefined1 local_d0 [8];
  undefined1 local_c8 [8];
  LARGE_INTEGER local_c0;
  undefined1 local_b8 [56];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  uint local_58;
  ulonglong local_50;
  
  local_d8 = 0xfffffffffffffffe;
  local_50 = DAT_180cfa388 ^ (ulonglong)auStackY_2f8;
  if (param_2 == 0) {
    if (*(char *)(DAT_180d95e90 + 0x438) != '\0') {
      return DAT_180d95e90 & 0xffffffffffffff00;
    }
  }
  else if (*(char *)(param_2 + 0x310) != '\0') {
    return local_50 & 0xffffffffffffff00;
  }
  local_248 = param_3;
  local_1f0 = param_2;
  FUN_18021fe60(local_b8,"rglShader_manager::read_compressed_shader_cache_package");
  lVar27 = param_2;
  if ((param_2 == 0) && (lVar27 = *(longlong *)(param_1 + 0x50), param_3 != 0)) {
    lVar27 = param_3;
  }
  uVar25 = 0;
  local_2c0 = rglVarString::vftable;
  local_2a8 = 0;
  local_2b8 = (undefined1 *)0x0;
  local_2b0 = 0;
  lVar30 = 0x10;
  local_250 = lVar27;
  if (param_3 == 0) {
    shader_get_base_path(&local_2c0,param_2);
  }
  else {
    uVar11 = *(uint *)(lVar27 + 0x2e0);
    if (*(longlong *)(lVar27 + 0x2d8) == 0) {
LAB_18020b145:
      if (uVar11 != 0) {
        memcpy(local_2b8,*(void **)(lVar27 + 0x2d8),(ulonglong)uVar11);
      }
    }
    else if (uVar11 != 0) {
      uVar9 = uVar11 + 1;
      if ((int)(uVar11 + 1) < 0x10) {
        uVar9 = 0x10;
      }
      local_2b8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *local_2b8 = 0;
      uVar10 = FUN_18074b310(local_2b8);
      local_2a8 = CONCAT44(local_2a8._4_4_,uVar10);
      goto LAB_18020b145;
    }
    if (local_2b8 != (undefined1 *)0x0) {
      local_2b8[uVar11] = 0;
    }
    local_2a8 = CONCAT44(*(undefined4 *)(lVar27 + 0x2ec),(uint)local_2a8);
    local_2b0 = uVar11;
  }
  iVar24 = local_2b0 + 0x1c;
  if (iVar24 != 0) {
    uVar11 = local_2b0 + 0x1d;
    if (local_2b8 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      local_2b8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *local_2b8 = 0;
    }
    else {
      if (uVar11 <= (uint)local_2a8) goto LAB_18020b1f7;
      local_2b8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_2b8,uVar11,0x10);
    }
    uVar10 = FUN_18074b310(local_2b8);
    local_2a8 = CONCAT44(local_2a8._4_4_,uVar10);
  }
LAB_18020b1f7:
  uVar7 = s_compressed_shader_cache_sack_180af02d0._12_4_;
  uVar6 = s_compressed_shader_cache_sack_180af02d0._8_4_;
  uVar10 = s_compressed_shader_cache_sack_180af02d0._4_4_;
  pcVar21 = local_2b8 + local_2b0;
  *(undefined4 *)pcVar21 = s_compressed_shader_cache_sack_180af02d0._0_4_;
  *(undefined4 *)(pcVar21 + 4) = uVar10;
  *(undefined4 *)(pcVar21 + 8) = uVar6;
  *(undefined4 *)(pcVar21 + 0xc) = uVar7;
  *(undefined8 *)(pcVar21 + 0x10) = s_compressed_shader_cache_sack_180af02d0._16_8_;
  *(undefined4 *)(pcVar21 + 0x18) = s_compressed_shader_cache_sack_180af02d0._24_4_;
  pcVar21[0x1c] = s_compressed_shader_cache_sack_180af02d0[0x1c];
  local_200[0] = (HANDLE)0xffffffffffffffff;
  puVar23 = &DAT_180a6d643;
  if (local_2b8 != (undefined1 *)0x0) {
    puVar23 = local_2b8;
  }
  local_2b0 = iVar24;
  FUN_180737e80(local_200,puVar23,5,0x104);
  pvVar29 = local_200[0];
  if (local_200[0] == (HANDLE)0xffffffffffffffff) {
    uVar25 = 0;
  }
  else {
    local_2a0[0] = 0;
    do {
      nNumberOfBytesToRead = 0x1000000;
      if (4 - uVar25 < 0x1000000) {
        nNumberOfBytesToRead = (DWORD)(4 - uVar25);
      }
      local_258[0] = 0;
      BVar12 = ReadFile(pvVar29,(LPVOID)((longlong)local_2a0 + uVar25),nNumberOfBytesToRead,
                        local_258,(LPOVERLAPPED)0x0);
    } while (((BVar12 != 0) && (local_258[0] != 0)) && (uVar25 = uVar25 + local_258[0], uVar25 < 4))
    ;
    local_278 = 0;
    puStack_270 = (uint *)0x0;
    local_268 = 0;
    local_260 = 0;
    local_25e = 3;
    if (local_2a0[0] != 0) {
      rgl_buffer_allocate(&local_278,local_2a0[0]);
    }
    FUN_180738100(local_200,local_278,local_2a0[0]);
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_200[0]);
    local_200[0] = (HANDLE)0xffffffffffffffff;
    iVar24 = *puStack_270;
    puStack_270 = puStack_270 + 1;
    if ((local_248 == 0) || (iVar24 == 0x782)) {
      if ((param_2 == 0) && (local_248 == 0)) {
        puVar28 = (uint *)(param_1 + 0x90);
        do {
          uVar11 = *puStack_270;
          *puVar28 = uVar11;
          puVar26 = puStack_270 + 1;
          puStack_270 = puVar26;
          pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,3);
          *(void **)(puVar28 + -2) = pvVar13;
          uVar11 = *puVar28;
          memcpy(pvVar13,puVar26,(longlong)(int)uVar11);
          puVar26 = (uint *)((longlong)puVar26 + (longlong)(int)uVar11);
          uVar11 = *puVar26;
          puVar28[4] = uVar11;
          puVar26 = puVar26 + 1;
          puStack_270 = puVar26;
          pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,3);
          *(void **)(puVar28 + 2) = pvVar13;
          uVar11 = puVar28[4];
          memcpy(pvVar13,puVar26,(longlong)(int)uVar11);
          puStack_270 = (uint *)((longlong)puVar26 + (longlong)(int)uVar11);
          puVar28 = puVar28 + 10;
          lVar30 = lVar30 + -1;
        } while (lVar30 != 0);
      }
      uVar11 = *puStack_270;
      uVar25 = (ulonglong)uVar11;
      puVar28 = puStack_270 + 1;
      puStack_270 = puVar28;
      if (param_2 == 0) {
        if (local_248 == 0) {
          pRVar20 = (PSRWLOCK)(lVar27 + 0x368);
          local_1c0 = 0;
          local_1c8 = pRVar20;
          AcquireSRWLockExclusive(pRVar20);
          local_1c0 = 1;
          if (0 < (int)uVar11) {
            do {
              local_80 = *(undefined8 *)puVar28;
              uStack_78 = *(undefined8 *)(puVar28 + 2);
              local_70 = puVar28[4];
              uVar11 = puVar28[5];
              puVar28 = puVar28 + 6;
              puStack_270 = puVar28;
              local_220 = uVar11;
              puVar26 = (uint *)FUN_180219b40(*(undefined8 *)(lVar27 + 800),&local_80);
              *puVar26 = uVar11;
              uVar25 = uVar25 - 1;
            } while (uVar25 != 0);
          }
        }
        else {
          lVar27 = *(longlong *)(local_248 + 0x328);
          local_1d8 = (PSRWLOCK)(local_248 + 0x368);
          local_1d0 = 0;
          AcquireSRWLockExclusive(local_1d8);
          local_1d0 = 1;
          if (0 < (int)uVar11) {
            do {
              uVar19 = *(undefined8 *)puVar28;
              uVar5 = *(undefined8 *)(puVar28 + 2);
              uVar11 = puVar28[4];
              uVar9 = puVar28[5];
              puVar28 = puVar28 + 6;
              puStack_270 = puVar28;
              local_220 = uVar9;
              local_80 = uVar19;
              uStack_78 = uVar5;
              local_70 = uVar11;
              local_68 = uVar19;
              uStack_60 = uVar5;
              local_58 = uVar11;
              lVar30 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(lVar27 + 0x28));
              *(undefined8 *)(lVar30 + 0x20) = uVar19;
              *(undefined8 *)(lVar30 + 0x28) = uVar5;
              *(uint *)(lVar30 + 0x30) = uVar11;
              *(uint *)(lVar30 + 0x34) = uVar9;
              lVar15 = FUN_18021dfb0(lVar27,local_2c8,lVar30 + 0x20);
              if (local_2c8[0] == '\0') {
                if (lVar30 != 0) {
                  FUN_18074b280(lVar30);
                }
              }
              else if ((lVar15 == lVar27) || (*(uint *)(lVar30 + 0x20) < *(uint *)(lVar15 + 0x20)))
              {
LAB_18020b73a:
                FUN_1807727b0(lVar30,lVar15,lVar27,0);
                *(longlong *)(lVar27 + 0x20) = *(longlong *)(lVar27 + 0x20) + 1;
              }
              else {
                if (*(uint *)(lVar30 + 0x20) == *(uint *)(lVar15 + 0x20)) {
                  if ((*(ushort *)(lVar30 + 0x30) < *(ushort *)(lVar15 + 0x30)) ||
                     ((*(ushort *)(lVar30 + 0x30) <= *(ushort *)(lVar15 + 0x30) &&
                      ((*(uint *)(lVar30 + 0x24) < *(uint *)(lVar15 + 0x24) ||
                       ((*(uint *)(lVar30 + 0x24) == *(uint *)(lVar15 + 0x24) &&
                        ((*(uint *)(lVar30 + 0x28) < *(uint *)(lVar15 + 0x28) ||
                         ((*(uint *)(lVar30 + 0x28) == *(uint *)(lVar15 + 0x28) &&
                          ((*(uint *)(lVar30 + 0x2c) < *(uint *)(lVar15 + 0x2c) ||
                           ((*(uint *)(lVar30 + 0x2c) == *(uint *)(lVar15 + 0x2c) &&
                            (*(byte *)(lVar30 + 0x32) < *(byte *)(lVar15 + 0x32)))))))))))))))))
                  goto LAB_18020b73a;
                }
                FUN_1807727b0(lVar30,lVar15,lVar27,1);
                *(longlong *)(lVar27 + 0x20) = *(longlong *)(lVar27 + 0x20) + 1;
              }
              uVar25 = uVar25 - 1;
            } while (uVar25 != 0);
          }
          pRVar20 = (PSRWLOCK)(local_248 + 0x368);
        }
      }
      else {
        uStack_238 = 0xffffffffffffffff;
        local_230 = CONCAT26(local_230._6_2_,0xffffffffffff);
        puVar2 = (undefined8 *)(lVar27 + 0x330);
        pRVar20 = (PSRWLOCK)(lVar27 + 0x368);
        local_1e0 = 0;
        local_1e8 = pRVar20;
        AcquireSRWLockExclusive(pRVar20);
        local_1e0 = 1;
        if (0 < (int)uVar11) {
          uVar25 = (ulonglong)uVar11;
          do {
            local_240 = *puVar28;
            uStack_23c = puVar28[1];
            uStack_238 = *(undefined8 *)(puVar28 + 2);
            local_230 = *(undefined8 *)(puVar28 + 4);
            uStack_228 = *(undefined8 *)(puVar28 + 6);
            uVar11 = puVar28[8];
            puVar28 = puVar28 + 9;
            puVar14 = puVar2;
            puStack_270 = puVar28;
            puVar3 = *(undefined8 **)(lVar27 + 0x340);
            while (puVar3 != (undefined8 *)0x0) {
              local_140 = puVar3 + 4;
              local_198 = (longlong)&uStack_228 + 4;
              local_190 = &uStack_228;
              local_188 = &local_230;
              local_180 = &uStack_238;
              local_178 = (longlong)&local_230 + 4;
              local_170 = &local_240;
              local_168 = (longlong)puVar3 + 0x3c;
              local_160 = puVar3 + 7;
              local_158 = puVar3 + 6;
              local_150 = puVar3 + 5;
              local_148 = (longlong)puVar3 + 0x34;
              cVar8 = FUN_18021efa0(&local_168,&local_198);
              if (cVar8 == '\0') {
                puVar14 = puVar3;
                puVar3 = (undefined8 *)puVar3[1];
              }
              else {
                puVar3 = (undefined8 *)*puVar3;
              }
            }
            if (puVar14 == puVar2) {
LAB_18020b5ee:
              puVar14 = (undefined8 *)FUN_18021b6a0(puVar2,local_d0);
              puVar14 = (undefined8 *)*puVar14;
            }
            else {
              local_110 = puVar14 + 4;
              local_138 = (longlong)puVar14 + 0x3c;
              local_130 = puVar14 + 7;
              local_128 = puVar14 + 6;
              local_120 = puVar14 + 5;
              local_118 = (longlong)puVar14 + 0x34;
              local_108 = (longlong)&uStack_228 + 4;
              local_100 = &uStack_228;
              local_f8 = &local_230;
              local_f0 = &uStack_238;
              local_e8 = (longlong)&local_230 + 4;
              local_e0 = &local_240;
              cVar8 = FUN_18021efa0(&local_108,&local_138);
              if (cVar8 != '\0') goto LAB_18020b5ee;
            }
            *(uint *)(puVar14 + 8) = uVar11;
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
        }
      }
      ReleaseSRWLockExclusive(pRVar20);
      SRWLock = (PSRWLOCK)(local_250 + 0x70);
      lVar27 = 6;
      local_208 = 6;
      pRVar20 = SRWLock;
      do {
        local_1b0 = 0;
        local_1b8 = pRVar20;
        AcquireSRWLockExclusive(pRVar20);
        local_1b0 = 1;
        uVar11 = *puVar28;
        puVar28 = puVar28 + 1;
        puStack_270 = puVar28;
        if (0 < (int)uVar11) {
          uVar25 = (ulonglong)uVar11;
          do {
            puVar16 = (uint *)crash_write_dump(DAT_180d9d9a8,0x20,8,0x11);
            puVar16[2] = 0;
            puVar16[3] = 0;
            puVar16[4] = 0xffffffff;
            puVar16[0] = 0;
            puVar16[1] = 0;
            uVar11 = puVar28[1];
            uVar9 = puVar28[2];
            uVar4 = puVar28[3];
            *puVar16 = *puVar28;
            puVar16[1] = uVar11;
            puVar16[2] = uVar9;
            puVar16[3] = uVar4;
            uVar11 = puVar28[5];
            uVar9 = puVar28[6];
            uVar4 = puVar28[7];
            puVar16[4] = puVar28[4];
            puVar16[5] = uVar11;
            puVar16[6] = uVar9;
            puVar16[7] = uVar4;
            puVar28 = puVar28 + 8;
            puVar26 = puVar16 + 6;
            pRVar22 = pRVar20[-4].Ptr;
            pRVar1 = pRVar20 + -6;
            pRVar17 = pRVar1;
            if (pRVar22 != (PSRWLOCK)0x0) {
              do {
                if (*(int *)&pRVar22[4].Ptr < (int)*puVar26) {
                  pRVar22 = pRVar22->Ptr;
                }
                else {
                  pRVar17 = pRVar22;
                  pRVar22 = pRVar22[1].Ptr;
                }
              } while (pRVar22 != (PSRWLOCK)0x0);
            }
            puStack_270 = puVar28;
            if ((pRVar17 == pRVar1) || ((int)*puVar26 < *(int *)&pRVar17[4].Ptr)) {
              plVar18 = (longlong *)FUN_18019d5e0(pRVar1,local_c8);
              pRVar17 = (PSRWLOCK)*plVar18;
            }
            pRVar17[5].Ptr = puVar16;
            if (*(int *)&pRVar20[1].Ptr < (int)*puVar26) {
              *(uint *)&pRVar20[1].Ptr = *puVar26;
            }
            uVar25 = uVar25 - 1;
          } while (uVar25 != 0);
        }
        ReleaseSRWLockExclusive(pRVar20);
        lVar15 = local_1f0;
        lVar30 = local_250;
        pRVar20 = pRVar20 + 0xe;
        lVar27 = lVar27 + -1;
      } while (lVar27 != 0);
      if (local_1f0 == 0) {
        *(undefined1 *)(local_250 + 0x360) = 1;
      }
      else {
        *(undefined1 *)(local_1f0 + 0x360) = 1;
      }
      if ((*(char *)(DAT_180d95e90 + 9) != '\0') && (local_1f0 != 0)) {
        local_298 = rglVarString::vftable;
        local_280 = 0;
        local_290 = (undefined1 *)0x0;
        local_288 = 0;
        FUN_180722b50(&local_298,0);
        local_288 = 0;
        if (local_290 != (undefined1 *)0x0) {
          *local_290 = 0;
        }
        if (local_248 == 0) {
          shader_get_base_path(&local_298,lVar15);
        }
        else {
          uVar11 = *(uint *)(lVar30 + 0x2e0);
          uVar25 = (ulonglong)uVar11;
          if (*(longlong *)(lVar30 + 0x2d8) != 0) {
            FUN_180722b50(&local_298,uVar25);
          }
          if (uVar11 != 0) {
            memcpy(local_290,*(void **)(lVar30 + 0x2d8),uVar25);
          }
          if (local_290 != (undefined1 *)0x0) {
            local_290[uVar25] = 0;
          }
          local_280 = CONCAT44(*(undefined4 *)(lVar30 + 0x2ec),(undefined4)local_280);
          local_288 = uVar11;
        }
        iVar24 = local_288 + 0x1c;
        FUN_180722b50(&local_298,iVar24);
        uVar7 = s_compressed_shader_cache_sack_180af02d0._12_4_;
        uVar6 = s_compressed_shader_cache_sack_180af02d0._8_4_;
        uVar10 = s_compressed_shader_cache_sack_180af02d0._4_4_;
        pcVar21 = local_290 + local_288;
        *(undefined4 *)pcVar21 = s_compressed_shader_cache_sack_180af02d0._0_4_;
        *(undefined4 *)(pcVar21 + 4) = uVar10;
        *(undefined4 *)(pcVar21 + 8) = uVar6;
        *(undefined4 *)(pcVar21 + 0xc) = uVar7;
        *(undefined8 *)(pcVar21 + 0x10) = s_compressed_shader_cache_sack_180af02d0._16_8_;
        *(undefined4 *)(pcVar21 + 0x18) = s_compressed_shader_cache_sack_180af02d0._24_4_;
        pcVar21[0x1c] = s_compressed_shader_cache_sack_180af02d0[0x1c];
        local_218[0] = (HANDLE)0xffffffffffffffff;
        puVar23 = &DAT_180a6d643;
        if (local_290 != (undefined1 *)0x0) {
          puVar23 = local_290;
        }
        local_288 = iVar24;
        FUN_180737e80(local_218,puVar23,5,0x104);
        pvVar29 = local_218[0];
        do {
          local_1a0 = 0;
          local_1a8 = SRWLock;
          AcquireSRWLockExclusive(SRWLock);
          local_1a0 = 1;
          for (pRVar20 = SRWLock[-5].Ptr; pRVar20 != SRWLock + -6;
              pRVar20 = (PSRWLOCK)FUN_180772760(pRVar20)) {
            puVar2 = pRVar20[5].Ptr;
            SetFilePointerEx(pvVar29,*(LARGE_INTEGER *)(puVar2 + 1),&local_c0,0);
            if (*(int *)(puVar2 + 2) == 0) {
              iVar24 = 0;
              uVar19 = 0;
            }
            else {
              uVar19 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(puVar2 + 2),3);
              iVar24 = *(int *)(puVar2 + 2);
            }
            *puVar2 = uVar19;
            FUN_180738100(local_218,uVar19,(longlong)iVar24);
          }
          ReleaseSRWLockExclusive(SRWLock);
          SRWLock = SRWLock + 0xe;
          local_208 = local_208 + -1;
        } while (local_208 != 0);
        if (pvVar29 != (HANDLE)0xffffffffffffffff) {
          LOCK();
          DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
          UNLOCK();
          CloseHandle(local_218[0]);
          pvVar29 = (HANDLE)0xffffffffffffffff;
          local_218[0] = (HANDLE)0xffffffffffffffff;
        }
        if (pvVar29 != (HANDLE)0xffffffffffffffff) {
          LOCK();
          DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
          UNLOCK();
          CloseHandle(local_218[0]);
          local_218[0] = (HANDLE)0xffffffffffffffff;
        }
        local_298 = rglVarString::vftable;
        if (local_290 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_290 = (undefined1 *)0x0;
        local_280 = local_280 & 0xffffffff00000000;
        local_298 = rglString_base::vftable;
      }
      uVar25 = 1;
    }
    else {
      uVar25 = 0;
    }
    if (((char)local_260 == '\0') && (local_278 != 0)) {
      FUN_18074b280();
      local_278 = 0;
      local_268 = 0;
      puStack_270 = (uint *)0x0;
    }
  }
  local_2c0 = rglVarString::vftable;
  if (local_2b8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2b8 = (undefined1 *)0x0;
  local_2a8 = local_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  FUN_18021fbe0(local_b8);
  return uVar25;
}




// Function: shader_stage_from_name
// Purpose: Map a shader stage name (vs/ps/hs/ds/gs/cs) from a short token.
// Description: Builds a vector of candidate stage strings, locates the strongest match in the
//              input name, and returns the best matching stage token through the output string.
/* shader_stage_from_name @ 0x18020bc40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int shader_stage_from_name(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_d8 [32];
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  undefined8 *local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined **local_90;
  uint *local_88;
  undefined4 local_80;
  uint local_78 [4];
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [16];
  ulonglong local_40;
  ulonglong uVar11;
  
  local_98 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  iVar9 = -1;
  local_b8 = (undefined8 *)0x0;
  puStack_b0 = (undefined8 *)0x0;
  uVar3 = 0;
  local_a8 = (undefined8 *)0x0;
  local_a0 = 3;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 2;
  strcpy_s(local_50,0x10,"vs");
  FUN_18021bff0(&local_b8,&local_68);
  local_68 = rglString_base::vftable;
  local_90 = rglConstString<16>::vftable;
  local_88 = local_78;
  local_78[0] = local_78[0] & 0xffffff00;
  local_80 = 2;
  strcpy_s((char *)local_78,0x10,"ps");
  puVar5 = local_a8;
  if (puStack_b0 < local_a8) {
    puVar8 = puStack_b0 + 5;
    puStack_b0 = puVar8;
    FUN_18021b630();
  }
  else {
    FUN_18021bff0(&local_b8,&local_90);
    puVar5 = local_a8;
    puVar8 = puStack_b0;
  }
  local_90 = rglString_base::vftable;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 2;
  strcpy_s(local_50,0x10,"hs");
  if (puVar8 < puVar5) {
    puStack_b0 = puVar8 + 5;
    FUN_18021b630(puVar8);
    puVar8 = puVar8 + 5;
  }
  else {
    FUN_18021bff0(&local_b8,&local_68);
    puVar5 = local_a8;
    puVar8 = puStack_b0;
  }
  local_68 = rglString_base::vftable;
  local_90 = rglConstString<16>::vftable;
  local_88 = local_78;
  local_78[0] = local_78[0] & 0xffffff00;
  local_80 = 2;
  strcpy_s((char *)local_78,0x10,"ds");
  if (puVar8 < puVar5) {
    puStack_b0 = puVar8 + 5;
    FUN_18021b630(puVar8);
    puVar8 = puVar8 + 5;
  }
  else {
    FUN_18021bff0(&local_b8,&local_90);
    puVar5 = local_a8;
    puVar8 = puStack_b0;
  }
  local_90 = rglString_base::vftable;
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 2;
  strcpy_s(local_50,0x10,"gs");
  if (puVar8 < puVar5) {
    puStack_b0 = puVar8 + 5;
    FUN_18021b630(puVar8);
    puVar8 = puVar8 + 5;
  }
  else {
    FUN_18021bff0(&local_b8,&local_68);
    puVar5 = local_a8;
    puVar8 = puStack_b0;
  }
  local_68 = rglString_base::vftable;
  local_90 = rglConstString<16>::vftable;
  local_88 = local_78;
  local_78[0] = local_78[0] & 0xffffff00;
  local_80 = 2;
  strcpy_s((char *)local_78,0x10,"cs");
  if (puVar8 < puVar5) {
    puStack_b0 = puVar8 + 5;
    FUN_18021b630(puVar8);
    puVar5 = puVar8 + 5;
  }
  else {
    FUN_18021bff0(&local_b8,&local_90);
    puVar5 = puStack_b0;
  }
  puVar8 = local_b8;
  local_90 = rglString_base::vftable;
  lVar1 = (longlong)puVar5 - (longlong)local_b8 >> 0x3f;
  lVar6 = ((longlong)puVar5 - (longlong)local_b8) / 0x28 + lVar1;
  uVar11 = uVar3;
  if (lVar6 != lVar1) {
    do {
      iVar10 = (int)uVar11;
      iVar2 = FUN_180725000(param_2,puVar8 + uVar3 * 5);
      if (iVar2 <= iVar9) {
        iVar2 = iVar9;
      }
      iVar9 = iVar2;
      uVar3 = (ulonglong)(int)(iVar10 + 1U);
      uVar11 = (ulonglong)(iVar10 + 1U);
    } while (uVar3 < (ulonglong)(lVar6 - lVar1));
  }
  uVar4 = FUN_1807250f0(param_2,&local_90,0,iVar9 + -1);
  varstring_move_assign(param_3,uVar4);
  local_90 = rglVarString::vftable;
  if (local_88 != (uint *)0x0) {
    FUN_18074b280();
  }
  local_88 = (uint *)0x0;
  local_78[0] = 0;
  local_90 = rglString_base::vftable;
  for (puVar7 = puVar8; puVar7 != puVar5; puVar7 = puVar7 + 5) {
    (**(code **)*puVar7)(puVar7,0);
  }
  if (puVar8 != (undefined8 *)0x0) {
    FUN_18074b280(puVar8);
  }
  return iVar9;
}




// Function: shader_pipeline_cleanup_thunk
// Purpose: Invoke the shared pipeline/resource-array cleanup routine.
// Description: Unwind thunk that forwards to FUN_1802143f0 to destroy a vector of resource
//              objects; used during exception cleanup for shader and pipeline containers.
/* shader_pipeline_cleanup_thunk @ 0x18020c040 */

void shader_pipeline_cleanup_thunk(void)

{
  FUN_1802143f0();
  return;
}




// Function: material_set_cloth_simulation
// Purpose: Configure cloth-simulation shader flags on a material.
// Description: Reads the `use_mapped_cloth_simulation` shader flag, resolves the requested cloth
//              simulation type, and applies the corresponding flag combination to each material slot.
/* material_set_cloth_simulation @ 0x18020c060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_set_cloth_simulation(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong *param_5,longlong *param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  ushort uVar10;
  ulonglong uVar11;
  undefined1 auStack_118 [32];
  longlong local_f8;
  ulonglong local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  longlong local_d0;
  ulonglong local_c8;
  uint local_c0;
  ushort local_bc;
  undefined8 local_b8;
  longlong *local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_b0 = param_6;
  uVar11 = param_5[1] - *param_5 >> 2;
  uVar3 = *(undefined8 *)(param_2 + 0x1e8);
  local_a8 = rglConstString<64>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = 0x1b;
  local_e8 = param_4;
  local_e0 = param_3;
  local_d0 = param_2;
  strcpy_s(local_90,0x40,"use_mapped_cloth_simulation");
  uVar6 = shader_parse_flag(uVar3,&local_a8,0);
  local_a8 = rglString_base::vftable;
  if ((int)uVar11 != 0) {
    local_f8 = 0;
    local_f0 = uVar11 & 0xffffffff;
    do {
      uVar4 = local_e0;
      uVar3 = local_e8;
      uVar1 = *(uint *)(local_f8 + *param_5);
      if (param_7 == -1) {
        bVar5 = *(byte *)(param_2 + 0x394);
        if (bVar5 == 9) {
          uVar2 = *(uint *)(param_2 + 0x390);
          if ((uVar2 >> 0x1e & 1) == 0) {
            if ((uVar2 >> 0x1c & 1) == 0) {
              bVar5 = (byte)(uVar2 >> 0x18);
              if ((int)uVar2 < 0) {
                if ((uVar2 >> 0x1b & 1) == 0) {
                  bVar5 = bVar5 & 1 | 0xc;
                  *(byte *)(param_2 + 0x394) = bVar5;
                  uVar10 = (ushort)bVar5;
                }
                else {
                  bVar5 = bVar5 & 1 | 0xe;
                  *(byte *)(param_2 + 0x394) = bVar5;
                  uVar10 = (ushort)bVar5;
                }
              }
              else {
                if ((uVar2 >> 0x19 & 1) == 0) {
                  bVar5 = bVar5 & 1;
                  *(byte *)(param_2 + 0x394) = bVar5;
                  goto LAB_18020c232;
                }
                if ((uVar2 >> 0x1b & 1) == 0) {
                  bVar5 = bVar5 & 1 | 2;
                  *(byte *)(param_2 + 0x394) = bVar5;
                  uVar10 = (ushort)bVar5;
                }
                else {
                  bVar5 = ((uVar2 >> 0x18 & 1) != 0) + 7;
                  *(byte *)(param_2 + 0x394) = bVar5;
                  uVar10 = (ushort)bVar5;
                }
              }
            }
            else {
              *(undefined1 *)(param_2 + 0x394) = 4;
              uVar10 = 4;
            }
          }
          else {
            *(undefined1 *)(param_2 + 0x394) = 9;
            uVar10 = 9;
          }
        }
        else {
LAB_18020c232:
          uVar10 = (ushort)bVar5;
        }
      }
      else {
        uVar10 = (ushort)param_7;
      }
      iVar9 = 0;
      lVar7 = *param_6;
      if (param_6[1] - lVar7 >> 3 != 0) {
        lVar8 = 0;
        do {
          uVar11 = *(ulonglong *)(lVar8 + lVar7);
          if ((1 < (ushort)(uVar10 - 10)) || ((uVar1 >> 8 & 1) == 0)) {
            if ((uVar6 != 0) && ((uVar1 >> 8 & 1) == 0)) {
              uVar11 = uVar11 & ~uVar6;
            }
            local_d8 = uVar3;
            local_c8 = uVar11;
            local_c0 = uVar1;
            local_bc = uVar10;
            FUN_180219a00(uVar4,&local_d8,&local_c8);
          }
          iVar9 = iVar9 + 1;
          lVar8 = lVar8 + 8;
          lVar7 = *param_6;
          param_2 = local_d0;
        } while ((ulonglong)(longlong)iVar9 < (ulonglong)(param_6[1] - lVar7 >> 3));
      }
      local_f8 = local_f8 + 4;
      local_f0 = local_f0 - 1;
    } while (local_f0 != 0);
  }
  if (*param_6 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: material_set_particle_flags
// Purpose: Apply particle-related shader flag combinations to a material.
// Description: Collects particle effect and particle-shading materials referenced by the source
//              material, then builds and registers all 64-bit feature combinations via
//              shader_build_variant_flag_masks_64.
/* material_set_particle_flags @ 0x18020c340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_set_particle_flags(longlong *param_1,longlong *param_2,char param_3)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  int iVar10;
  longlong lVar11;
  longlong *plVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  void *pvVar16;
  undefined8 *******pppppppuVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  uint uVar23;
  longlong lVar24;
  longlong *plVar25;
  int iVar26;
  ulonglong uVar27;
  undefined8 *puVar28;
  bool bVar29;
  undefined1 auStack_218 [32];
  uint local_1f8;
  char local_1f4;
  longlong *local_1f0;
  int local_1e8;
  int local_1e4;
  longlong *local_1e0;
  longlong *local_1d8;
  undefined8 *local_1d0;
  undefined8 *puStack_1c8;
  undefined8 *local_1c0;
  undefined4 local_1b8;
  undefined8 ******local_1b0;
  undefined8 ******local_1a8;
  undefined8 *local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined4 local_188;
  longlong *plStack_180;
  longlong *local_178;
  longlong *local_170;
  longlong *local_158;
  ulonglong local_150;
  longlong *local_148;
  longlong *local_140;
  char local_138;
  undefined4 local_134;
  undefined8 ******local_130;
  longlong *local_128;
  longlong *plStack_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined8 *local_108;
  longlong lStack_100;
  undefined8 local_f8;
  undefined4 local_f0;
  longlong *local_e8;
  longlong *plStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  longlong *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  local_1f8 = 0;
  local_1d0 = (undefined8 *)0x0;
  puStack_1c8 = (undefined8 *)0x0;
  puVar21 = (undefined8 *)0x0;
  local_1c0 = (undefined8 *)0x0;
  local_1b8 = 3;
  local_e8 = (longlong *)0x0;
  plStack_e0 = (longlong *)0x0;
  local_d8 = 0;
  local_d0 = 3;
  local_1d8 = (longlong *)(DAT_180d91df0 + 0x20);
  plVar12 = *(longlong **)(DAT_180d91df0 + 0x28);
  puVar14 = (undefined8 *)0x0;
  local_1f4 = param_3;
  local_1e0 = param_1;
  local_148 = param_2;
  if (plVar12 != local_1d8) {
    puVar15 = (undefined8 *)0x0;
    puVar18 = puVar14;
    do {
      puVar28 = puStack_1c8;
      if (puVar18 < puVar21) {
        puVar14 = puStack_1c8 + 4;
        puStack_1c8 = puVar14;
        FUN_180722e70(puVar28,plVar12 + 4);
        puVar28 = puVar15;
      }
      else {
        lVar11 = (longlong)puVar18 - (longlong)puVar15 >> 5;
        lVar24 = lVar11 * 2;
        if (lVar11 == 0) {
          lVar24 = 1;
        }
        if (lVar24 == 0) {
          puVar28 = (undefined8 *)0x0;
        }
        else {
          puVar28 = (undefined8 *)
                    crash_write_memory_dump_core(DAT_180d9d9a8,lVar24 << 5,
                                  CONCAT71((int7)((ulonglong)puVar18 >> 8),3));
        }
        lVar11 = var_string_move_range(puVar15,puStack_1c8,puVar28);
        FUN_180722e70(lVar11,plVar12 + 4);
        puVar14 = (undefined8 *)(lVar11 + 0x20);
        for (puVar21 = puVar15; puVar21 != puVar18; puVar21 = puVar21 + 4) {
          (**(code **)*puVar21)(puVar21,0);
        }
        if (puVar15 != (undefined8 *)0x0) {
          FUN_18074b280(puVar15);
        }
        puVar21 = puVar28 + lVar24 * 4;
        local_1d0 = puVar28;
        puStack_1c8 = puVar14;
        local_1c0 = puVar21;
      }
      plVar12 = (longlong *)FUN_180772760(plVar12);
      puVar15 = puVar28;
      puVar18 = puVar14;
    } while (plVar12 != local_1d8);
  }
  puVar21 = local_1d0;
  uVar23 = local_1f8;
  iVar20 = 0;
  uVar27 = (longlong)puVar14 - (longlong)local_1d0 >> 5;
  if (uVar27 != 0) {
    uVar13 = 0;
    do {
      particle_effect_find_by_name(DAT_180d91df0,&local_1f0,puVar21 + uVar13 * 4);
      FUN_1802fc190(local_1f0,&local_e8);
      if (local_1f0 != (longlong *)0x0) {
        (**(code **)(*local_1f0 + 0x38))();
      }
      iVar20 = iVar20 + 1;
      uVar13 = (ulonglong)iVar20;
    } while (uVar13 < uVar27);
  }
  local_108 = (undefined8 *)0x0;
  lStack_100 = 0;
  local_f8 = 0;
  local_f0 = 3;
  copy_memory_180240d80(DAT_180d91d60,&local_108);
  iVar20 = 0;
  uVar27 = lStack_100 - (longlong)local_108 >> 3;
  puVar14 = local_108;
  if (uVar27 != 0) {
    do {
      FUN_18034f200(*puVar14,&local_178);
      iVar26 = 0;
      plVar12 = local_178;
      plVar25 = local_170;
      if ((longlong)local_170 - (longlong)local_178 >> 3 != 0) {
        lVar24 = 0;
        plVar19 = local_178;
        do {
          plVar12 = *(longlong **)(lVar24 + (longlong)plVar19);
          if ((plVar12 != (longlong *)0x0) &&
             (iVar10 = (**(code **)(*plVar12 + 0xa0))(plVar12), plVar19 = local_178, iVar10 == 4)) {
            plVar12 = (longlong *)plVar12[9];
            plStack_180 = plVar12;
            if (plVar12 != (longlong *)0x0) {
              (**(code **)(*plVar12 + 0x28))(plVar12);
            }
            local_1f8 = uVar23 | 1;
            FUN_1802fc190(plVar12,&local_e8);
            uVar23 = uVar23 & 0xfffffffe;
            plVar19 = local_178;
            local_1f8 = uVar23;
            if (plVar12 != (longlong *)0x0) {
              (**(code **)(*plVar12 + 0x38))(plVar12);
              plVar19 = local_178;
            }
          }
          iVar26 = iVar26 + 1;
          lVar24 = lVar24 + 8;
          plVar12 = local_178;
          plVar25 = local_170;
        } while ((ulonglong)(longlong)iVar26 <
                 (ulonglong)((longlong)local_170 - (longlong)plVar19 >> 3));
      }
      for (; plVar19 = local_170, plVar12 != local_170; plVar12 = plVar12 + 1) {
        local_170 = plVar25;
        if ((longlong *)*plVar12 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar12 + 0x38))();
        }
        plVar25 = local_170;
        local_170 = plVar19;
      }
      local_170 = plVar25;
      if (local_178 != (longlong *)0x0) {
        FUN_18074b280();
      }
      iVar20 = iVar20 + 1;
      puVar21 = local_1d0;
      puVar14 = puVar14 + 1;
    } while ((ulonglong)(longlong)iVar20 < uVar27);
  }
  local_134 = 0;
  if (local_1f4 != '\0') {
    if (*(int *)(DAT_180d91da8 + 0x700) == 2) {
      local_134 = 0x400;
    }
    else {
      local_134 = 0;
      if (*(int *)(DAT_180d91da8 + 0x700) == 0) {
        local_134 = 0x200;
      }
    }
  }
  local_188 = 3;
  local_1b0 = &local_1b0;
  local_1a8 = &local_1b0;
  local_1a0 = (undefined8 *)0x0;
  local_198 = 0;
  local_190 = 0;
  local_140 = local_1e0;
  local_138 = local_1f4;
  local_130 = &local_1b0;
  local_1e4 = 0;
  plVar12 = (longlong *)((longlong)puStack_1c8 - (longlong)puVar21 >> 5);
  plStack_180 = plVar12;
  if (plVar12 != (longlong *)0x0) {
    uVar27 = 0;
    do {
      iVar20 = local_1e4;
      particle_effect_find_by_name(DAT_180d91df0,&local_1d8,puVar21 + uVar27 * 4);
      local_128 = (longlong *)0x0;
      plStack_120 = (longlong *)0x0;
      local_118 = 0;
      local_110 = 3;
      FUN_1802fc190(local_1d8,&local_128);
      local_1e8 = 0;
      local_150 = (longlong)plStack_120 - (longlong)local_128 >> 3;
      plVar25 = local_128;
      plVar19 = local_128;
      plVar2 = local_128;
      plVar7 = plStack_120;
      if (local_150 != 0) {
        do {
          plVar12 = (longlong *)*plVar25;
          local_1f0 = plVar25;
          local_c0 = plVar12;
          if (plVar12 != (longlong *)0x0) {
            (**(code **)(*plVar12 + 0x28))();
          }
          uVar8 = DAT_180d91db8;
          lVar24 = DAT_180d91d28;
          plVar19 = (longlong *)plVar12[2];
          if (plVar19 == (longlong *)0x0) {
            if (*(longlong *)(DAT_180d91d28 + 0x280) == 0) {
              local_98 = rglConstString<64>::vftable;
              local_90 = local_80;
              local_80[0] = '\0';
              local_88 = 0x10;
              strcpy_s(local_80,0x40,"particle_default");
              resource_find_material_warn(uVar8,&local_1e0,&local_98,1);
              plVar25 = local_1e0;
              local_1f8 = uVar23 & 0xfffffff7 | 4;
              local_98 = rglString_base::vftable;
              local_1e0 = (longlong *)0x0;
              local_158 = *(longlong **)(lVar24 + 0x280);
              *(longlong **)(lVar24 + 0x280) = plVar25;
              if (local_158 != (longlong *)0x0) {
                (**(code **)(*local_158 + 0x38))();
              }
              uVar23 = uVar23 & 0xfffffff3;
              local_1f8 = uVar23;
              if (local_1e0 != (longlong *)0x0) {
                (**(code **)(*local_1e0 + 0x38))();
              }
            }
            plVar19 = *(longlong **)(lVar24 + 0x280);
            local_b8 = plVar19;
            if (plVar19 != (longlong *)0x0) {
              (**(code **)(*plVar19 + 0x28))(plVar19);
            }
            uVar23 = uVar23 & 0xfffffffd;
            plVar25 = local_1f0;
            local_1f8 = uVar23;
            if (plVar19 != (longlong *)0x0) {
              (**(code **)(*plVar19 + 0x38))(plVar19);
              plVar25 = local_1f0;
            }
          }
          lVar24 = plVar19[0x3d];
          if (((lVar24 != 0) && (*(int *)(lVar24 + 0x20) == 0x10)) &&
             (iVar20 = strcmp(*(char **)(lVar24 + 0x18),"particle_shading"), iVar20 == 0)) {
            uVar27 = plVar19[0x28];
            plVar25 = (longlong *)*plVar25;
            local_b0 = plVar25;
            if (plVar25 != (longlong *)0x0) {
              (**(code **)(*plVar25 + 0x28))(plVar25);
            }
            if (plVar19[0x3d] == *(longlong *)(DAT_180d91df0 + 0x160)) {
              uVar27 = 0;
              uVar1 = *(uint *)(plVar25 + 0xd);
              if ((uVar1 >> 0x1a & 1) != 0) {
                uVar27 = *(ulonglong *)(DAT_180d91df0 + 0x110);
              }
              if ((uVar1 >> 0x17 & 1) != 0) {
                uVar27 = uVar27 | *(ulonglong *)(DAT_180d91df0 + 0xf0);
              }
              if ((uVar1 >> 0x16 & 1) != 0) {
                uVar27 = uVar27 | *(ulonglong *)(DAT_180d91df0 + 0xe8);
              }
              uVar27 = *(ulonglong *)(DAT_180d91df0 + 0xd8) | plVar19[0x28] | uVar27;
              if ((*(byte *)((longlong)plVar25 + 0x21) & 1) != 0) {
                uVar27 = uVar27 | *(ulonglong *)(DAT_180d91df0 + 0xe0);
              }
            }
            plVar2 = (longlong *)plVar25[3];
            local_a8 = plVar2;
            if (plVar2 != (longlong *)0x0) {
              (**(code **)(*plVar2 + 0x28))(plVar2);
            }
            uVar23 = uVar23 & 0xffffffef;
            local_1f8 = uVar23;
            if (plVar2 != (longlong *)0x0) {
              (**(code **)(*plVar2 + 0x38))(plVar2);
            }
            material_set_gpu_particle_flags(&local_140,plVar19,uVar27,plVar2 != (longlong *)0x0);
            (**(code **)(*plVar25 + 0x38))(plVar25);
            plVar25 = local_1f0;
          }
          (**(code **)(*plVar12 + 0x38))(plVar12);
          local_1e8 = local_1e8 + 1;
          plVar25 = plVar25 + 1;
          local_1f0 = plVar25;
          plVar19 = local_128;
          plVar2 = local_128;
          plVar7 = plStack_120;
          iVar20 = local_1e4;
          plVar12 = plStack_180;
        } while ((ulonglong)(longlong)local_1e8 < local_150);
      }
      for (; plVar9 = plStack_120, plVar25 = local_128, plVar19 != plStack_120;
          plVar19 = plVar19 + 1) {
        local_128 = plVar2;
        plStack_120 = plVar7;
        if ((longlong *)*plVar19 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar19 + 0x38))();
        }
        plVar2 = local_128;
        plVar7 = plStack_120;
        plStack_120 = plVar9;
        local_128 = plVar25;
      }
      bVar29 = local_128 != (longlong *)0x0;
      local_128 = plVar2;
      plStack_120 = plVar7;
      if (bVar29) {
        FUN_18074b280(plVar25);
      }
      if (local_1d8 != (longlong *)0x0) {
        (**(code **)(*local_1d8 + 0x38))();
      }
      local_1e4 = iVar20 + 1;
      uVar27 = (ulonglong)local_1e4;
      puVar21 = local_1d0;
    } while (uVar27 < plVar12);
  }
  lVar24 = DAT_180d91d30;
  puVar14 = (undefined8 *)(DAT_180d91d30 + 0x78);
  puVar21 = puVar14;
  puVar15 = *(undefined8 **)(DAT_180d91d30 + 0x88);
  if (*(undefined8 **)(DAT_180d91d30 + 0x88) != (undefined8 *)0x0) {
    do {
      iVar20 = memcmp(puVar15 + 4,&DAT_180ae3000,0x10);
      if (iVar20 < 0) {
        puVar18 = (undefined8 *)*puVar15;
      }
      else {
        puVar18 = (undefined8 *)puVar15[1];
        puVar21 = puVar15;
      }
      puVar15 = puVar18;
    } while (puVar18 != (undefined8 *)0x0);
    if ((puVar21 != puVar14) && (iVar20 = memcmp(&DAT_180ae3000,puVar21 + 4,0x10), -1 < iVar20))
    goto LAB_18020cb20;
  }
  puVar21 = puVar14;
LAB_18020cb20:
  puVar15 = (undefined8 *)0x0;
  if (puVar21 != puVar14) {
    puVar15 = puVar21 + 6;
  }
  if (puVar15 != (undefined8 *)0x0) {
    puVar14 = (undefined8 *)puVar15[1];
    while (puVar14 != puVar15) {
      lVar11 = *(longlong *)(puVar14[6] + 0x20);
      if ((DAT_180ae2650 == DAT_180a6f210) && (DAT_180ae2658 == DAT_180a6f218)) {
        lVar24 = asset_find_item_by_guid(lVar24,lVar11 + 0x2c);
LAB_18020cc5e:
        if (lVar24 != 0) {
          lVar24 = *(longlong *)(lVar24 + 0xb0);
          lVar3 = *(longlong *)(lVar24 + 0x1e8);
          if (((lVar3 != 0) && (*(int *)(lVar3 + 0x20) == 0x14)) &&
             (iVar20 = strcmp(*(char **)(lVar3 + 0x18),"gpu_particle_shading"), iVar20 == 0)) {
            uVar27 = *(ulonglong *)(lVar24 + 0x140) | *DAT_180d95e08;
            uVar23 = *(uint *)(lVar11 + 0x4c8);
            if ((char)uVar23 < '\0') {
              uVar27 = uVar27 | DAT_180d95e08[1];
            }
            else {
              uVar27 = uVar27 & ~DAT_180d95e08[1];
            }
            if ((uVar23 >> 9 & 1) != 0) {
              uVar27 = uVar27 | DAT_180d95e08[3];
            }
            if ((uVar23 >> 8 & 1) == 0) {
              uVar27 = uVar27 & ~DAT_180d95e08[2];
            }
            else {
              uVar27 = uVar27 | DAT_180d95e08[2];
            }
            material_set_gpu_particle_flags(&local_140,lVar24,uVar27,0);
          }
        }
      }
      else {
        puVar28 = (undefined8 *)(lVar24 + 0x78);
        puVar21 = puVar28;
        puVar18 = *(undefined8 **)(lVar24 + 0x88);
        if (*(undefined8 **)(lVar24 + 0x88) == (undefined8 *)0x0) {
LAB_18020cbe8:
          puVar21 = puVar28;
        }
        else {
          do {
            iVar20 = memcmp(puVar18 + 4,&DAT_180ae2650,0x10);
            if (iVar20 < 0) {
              puVar22 = (undefined8 *)*puVar18;
            }
            else {
              puVar22 = (undefined8 *)puVar18[1];
              puVar21 = puVar18;
            }
            puVar18 = puVar22;
          } while (puVar22 != (undefined8 *)0x0);
          if ((puVar21 == puVar28) || (iVar20 = memcmp(&DAT_180ae2650,puVar21 + 4,0x10), iVar20 < 0)
             ) goto LAB_18020cbe8;
        }
        if (puVar21 != puVar28) {
          puVar18 = (undefined8 *)puVar21[8];
          puVar28 = puVar21 + 6;
          if (puVar18 != (undefined8 *)0x0) {
            do {
              iVar20 = memcmp(puVar18 + 4,(void *)(lVar11 + 0x2c),0x10);
              if (iVar20 < 0) {
                puVar22 = (undefined8 *)*puVar18;
              }
              else {
                puVar22 = (undefined8 *)puVar18[1];
                puVar28 = puVar18;
              }
              puVar18 = puVar22;
            } while (puVar22 != (undefined8 *)0x0);
            if ((puVar28 != puVar21 + 6) &&
               (iVar20 = memcmp((void *)(lVar11 + 0x2c),puVar28 + 4,0x10), -1 < iVar20)) {
              lVar24 = puVar28[6];
              goto LAB_18020cc5e;
            }
          }
        }
      }
      puVar14 = (undefined8 *)FUN_180772760(puVar14);
      lVar24 = DAT_180d91d30;
    }
  }
  plVar12 = local_148;
  pppppppuVar17 = (undefined8 *******)local_1a8;
  puVar14 = local_1a0;
  if ((undefined8 *******)local_1a8 != &local_1b0) {
    do {
      puVar14 = (undefined8 *)plVar12[1];
      if (puVar14 < (undefined8 *)plVar12[2]) {
        *puVar14 = pppppppuVar17[4];
        uVar4 = *(undefined4 *)((longlong)pppppppuVar17 + 0x2c);
        uVar5 = *(undefined4 *)(pppppppuVar17 + 6);
        uVar6 = *(undefined4 *)((longlong)pppppppuVar17 + 0x34);
        *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(pppppppuVar17 + 5);
        *(undefined4 *)((longlong)puVar14 + 0xc) = uVar4;
        *(undefined4 *)(puVar14 + 2) = uVar5;
        *(undefined4 *)((longlong)puVar14 + 0x14) = uVar6;
        plVar12[1] = plVar12[1] + 0x18;
      }
      else {
        puVar21 = (undefined8 *)*plVar12;
        lVar24 = ((longlong)puVar14 - (longlong)puVar21) / 0x18;
        if (lVar24 == 0) {
          lVar24 = 1;
LAB_18020cd85:
          puVar15 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar24 * 0x18,(char)plVar12[3]);
          puVar14 = (undefined8 *)plVar12[1];
          puVar21 = (undefined8 *)*plVar12;
        }
        else {
          lVar24 = lVar24 * 2;
          if (lVar24 != 0) goto LAB_18020cd85;
          puVar15 = (undefined8 *)0x0;
        }
        puVar18 = puVar15;
        if (puVar21 != puVar14) {
          pvVar16 = memmove(puVar15,puVar21,(longlong)puVar14 - (longlong)puVar21);
          puVar18 = (undefined8 *)
                    ((longlong)pvVar16 + (((longlong)puVar14 - (longlong)puVar21) / 0x18) * 0x18);
        }
        *puVar18 = pppppppuVar17[4];
        uVar4 = *(undefined4 *)((longlong)pppppppuVar17 + 0x2c);
        uVar5 = *(undefined4 *)(pppppppuVar17 + 6);
        uVar6 = *(undefined4 *)((longlong)pppppppuVar17 + 0x34);
        *(undefined4 *)(puVar18 + 1) = *(undefined4 *)(pppppppuVar17 + 5);
        *(undefined4 *)((longlong)puVar18 + 0xc) = uVar4;
        *(undefined4 *)(puVar18 + 2) = uVar5;
        *(undefined4 *)((longlong)puVar18 + 0x14) = uVar6;
        if (*plVar12 != 0) {
          FUN_18074b280();
        }
        *plVar12 = (longlong)puVar15;
        plVar12[1] = (longlong)(puVar18 + 3);
        plVar12[2] = (longlong)(puVar15 + lVar24 * 3);
      }
      pppppppuVar17 = (undefined8 *******)FUN_180772760(pppppppuVar17);
      puVar14 = local_1a0;
    } while (pppppppuVar17 != &local_1b0);
  }
  while (puVar14 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(&local_1b0,*puVar14);
    puVar21 = (undefined8 *)puVar14[1];
    FUN_18074b280(puVar14);
    puVar14 = puVar21;
  }
  plVar12 = local_e8;
  plVar25 = local_e8;
  plVar19 = plStack_e0;
  if (local_108 != (undefined8 *)0x0) {
    FUN_18074b280();
    plVar12 = local_e8;
    plVar25 = local_e8;
    plVar19 = plStack_e0;
  }
  for (; plVar7 = plStack_e0, plVar2 = local_e8, plVar12 != plStack_e0; plVar12 = plVar12 + 1) {
    local_e8 = plVar25;
    plStack_e0 = plVar19;
    if ((longlong *)*plVar12 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar12 + 0x38))();
    }
    plVar25 = local_e8;
    plVar19 = plStack_e0;
    plStack_e0 = plVar7;
    local_e8 = plVar2;
  }
  bVar29 = local_e8 != (longlong *)0x0;
  puVar14 = local_1d0;
  puVar21 = local_1d0;
  puVar15 = puStack_1c8;
  local_e8 = plVar25;
  plStack_e0 = plVar19;
  if (bVar29) {
    FUN_18074b280(plVar2);
    puVar14 = local_1d0;
    puVar21 = local_1d0;
    puVar15 = puStack_1c8;
  }
  for (; puVar28 = puStack_1c8, puVar18 = local_1d0, puVar14 != puStack_1c8; puVar14 = puVar14 + 4)
  {
    local_1d0 = puVar21;
    puStack_1c8 = puVar15;
    (**(code **)*puVar14)(puVar14,0);
    puVar21 = local_1d0;
    puVar15 = puStack_1c8;
    puStack_1c8 = puVar28;
    local_1d0 = puVar18;
  }
  if (local_1d0 != (undefined8 *)0x0) {
    local_1d0 = puVar21;
    puStack_1c8 = puVar15;
    FUN_18074b280(puVar18);
  }
  return;
}




/* material_set_gpu_particle_flags @ 0x18020cf00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018020d295) */
/* WARNING: Removing unreachable block (ram,0x00018020d29a) */
/* WARNING: Removing unreachable block (ram,0x00018020d29c) */

// Function: material_set_gpu_particle_flags
// Purpose: Apply GPU-particle shader flag combinations to a material.
// Description: Similar to material_set_particle_flags but focused on GPU particle shaders; parses
//              feature flags and enumerates combinations via shader_build_variant_flag_masks_32.
void material_set_gpu_particle_flags(longlong param_1,longlong param_2,ulonglong param_3,char param_4)

{
  uint uVar1;
  longlong *plVar2;
  longlong **pplVar3;
  int iVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  void *pvVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined *puVar12;
  undefined1 *puVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  undefined1 auStack_1d8 [32];
  undefined8 *local_1b8;
  longlong **local_1b0;
  byte local_1a8 [8];
  undefined8 local_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 *local_190;
  undefined1 *puStack_188;
  undefined1 *local_180;
  undefined4 local_178;
  longlong *local_170;
  longlong local_168;
  longlong lStack_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined *local_148;
  longlong lStack_140;
  undefined8 local_138;
  undefined4 local_130;
  longlong local_128 [3];
  undefined4 local_110;
  longlong *local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  undefined1 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined1 local_c0 [24];
  undefined **local_a8;
  longlong *plStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_48;
  
  local_c8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  local_e8 = 0;
  uStack_e0 = 0;
  puVar17 = (undefined1 *)0x0;
  local_d8 = 0;
  local_d0 = 3;
  plVar2 = *(longlong **)(param_2 + 0x1e8);
  local_170 = plVar2;
  if ((int)plVar2[4] == 0x14) {
    iVar4 = strcmp((char *)plVar2[3],"gpu_particle_shading");
    bVar19 = iVar4 == 0;
  }
  else {
    bVar19 = false;
  }
  uVar5 = FUN_18027e2d0(plVar2);
  if (param_4 == '\0') {
    local_1a8[0] = 9;
  }
  else {
    local_1a8[0] = *(byte *)(param_2 + 0x394);
    if (local_1a8[0] == 9) {
      local_1a8[0] = FUN_180269780(param_2);
      *(byte *)(param_2 + 0x394) = local_1a8[0];
    }
  }
  local_a8 = rglConstString<64>::vftable;
  plStack_a0 = &uStack_90;
  uStack_90 = (undefined1 **)((ulonglong)uStack_90 & 0xffffffffffffff00);
  local_98 = (byte *)CONCAT44(local_98._4_4_,0x15);
  strcpy_s((char *)&uStack_90,0x40,"use_virtual_texturing");
  shader_parse_flag(local_170,&local_a8,0);
  local_a8 = rglString_base::vftable;
  local_128[0] = 0;
  local_128[1] = 0;
  local_128[2] = 0;
  local_110 = 3;
  if (*(char *)(param_1 + 8) == '\0') {
    local_1a0._0_4_ = 0x200;
    vector_push_uint(local_128,&local_1a0);
    local_1a0 = (longlong **)CONCAT44(local_1a0._4_4_,0x400);
    vector_push_uint(local_128,&local_1a0);
  }
  if (!bVar19) {
    local_1a0._0_4_ = 0x2000;
    vector_push_uint(local_128,&local_1a0);
    local_1a0._0_4_ = 0x20;
    vector_push_uint(local_128,&local_1a0);
    local_1a0._0_4_ = 0x10;
    vector_push_uint(local_128,&local_1a0);
    local_1a0._0_4_ = 0x200000;
    vector_push_uint(local_128,&local_1a0);
    local_1a0 = (longlong **)CONCAT44(local_1a0._4_4_,0x80000000);
    vector_push_uint(local_128,&local_1a0);
  }
  uVar10 = *(uint *)(param_1 + 0xc) | 0x8000;
  if (param_4 == '\0') {
    uVar10 = *(uint *)(param_1 + 0xc);
  }
  if (*(longlong *)(param_2 + 200) != 0) {
    uVar1 = *(uint *)(*(longlong *)(param_2 + 200) + 0x328);
    if ((uVar1 >> 0x1e & 1) == 0) {
      if ((int)uVar1 < 0) {
        uVar10 = uVar10 | 0x40000;
      }
    }
    else {
      uVar10 = uVar10 | 0x10000;
    }
  }
  local_168 = 0;
  lStack_160 = 0;
  local_158 = 0;
  local_150 = 3;
  local_1b8 = *(undefined8 **)(param_2 + 0x1e8);
  shader_build_variant_flag_masks_32(0,uVar10,&local_168,local_128);
  FUN_180213be0(&local_168);
  local_148 = (undefined *)0x0;
  lStack_140 = 0;
  local_138 = 0;
  local_130 = 3;
  local_1b0 = (longlong **)CONCAT71(local_1b0._1_7_,1);
  local_1b8 = &local_e8;
  material_set_tableau_flags(0,param_2,param_3 & ~uVar5,&local_148);
  FUN_1802139d0(&local_148);
  local_190 = (undefined1 *)0x0;
  puStack_188 = (undefined1 *)0x0;
  local_180 = (undefined1 *)0x0;
  local_178 = 3;
  puVar8 = (undefined1 *)((lStack_140 - (longlong)local_148 >> 3) * (lStack_160 - local_168 >> 2));
  if ((puVar8 != (undefined1 *)0x0) && (puVar8 != (undefined1 *)0x0)) {
    puVar18 = (undefined1 *)0x1;
    if ((undefined1 *)0x1 < puVar8) {
      puVar18 = puVar8;
    }
    puVar6 = puVar17;
    if (puVar18 != (undefined1 *)0x0) {
      puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,puVar18,3);
    }
    puVar13 = puStack_188;
    puVar9 = local_190;
    puVar11 = puVar6;
    if (local_190 != puStack_188) {
      pvVar7 = memmove(puVar6,local_190,(longlong)puStack_188 - (longlong)local_190);
      puVar11 = (undefined1 *)(((longlong)puVar13 - (longlong)puVar9) + (longlong)pvVar7);
    }
    puVar9 = puVar8;
    puVar13 = puVar11;
    if (puVar8 != (undefined1 *)0x0) {
      for (; puVar9 != (undefined1 *)0x0; puVar9 = puVar9 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
    }
    if (local_190 != (undefined1 *)0x0) {
      FUN_18074b280(local_190);
    }
    local_180 = puVar6 + (longlong)puVar18;
    local_190 = puVar6;
    puVar8 = puVar11 + (longlong)puVar8;
  }
  puStack_188 = puVar8;
  local_1a0 = &local_108;
  local_88 = *(undefined8 *)(param_1 + 0x10);
  local_a8 = &local_148;
  plStack_a0 = &local_168;
  local_98 = local_1a8;
  uStack_90 = &local_190;
  uStack_80 = &local_170;
  uStack_f8 = FUN_18021e9a0;
  local_f0 = &LAB_18021e990;
  local_108 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
  *local_108 = (longlong)local_a8;
  local_108[1] = (longlong)plStack_a0;
  *(undefined4 *)(local_108 + 2) = (undefined4)local_98;
  *(undefined4 *)((longlong)local_108 + 0x14) = local_98._4_4_;
  *(undefined4 *)(local_108 + 3) = (undefined4)uStack_90;
  *(undefined4 *)((longlong)local_108 + 0x1c) = uStack_90._4_4_;
  *(undefined4 *)(local_108 + 4) = (undefined4)local_88;
  *(undefined4 *)((longlong)local_108 + 0x24) = local_88._4_4_;
  *(undefined4 *)(local_108 + 5) = (undefined4)uStack_80;
  *(undefined4 *)((longlong)local_108 + 0x2c) = uStack_80._4_4_;
  local_1b0 = &local_108;
  local_1b8 = (undefined8 *)0xffffffffffffffff;
  FUN_1801f1f90(local_1b0,0,lStack_160 - local_168 >> 2,0x10);
  puVar12 = local_148;
  puVar8 = puVar17;
  lVar14 = lStack_140;
  lVar15 = local_168;
  lVar16 = lStack_160;
  puVar18 = puVar17;
  if (lStack_160 - local_168 >> 2 != 0) {
    do {
      uVar5 = lVar14 - (longlong)puVar12 >> 3;
      puVar6 = puVar17;
      puVar9 = puVar17;
      if (uVar5 != 0) {
        do {
          if (local_190[(int)uVar5 * (int)puVar8 + (int)puVar9] != '\0') {
            pplVar3 = *(longlong ***)(puVar6 + (longlong)puVar12);
            uStack_198 = *(undefined4 *)(puVar18 + lVar15);
            uStack_194 = CONCAT22(uStack_194._2_2_,(ushort)local_1a8[0]);
            local_108 = local_170;
            local_1a0._0_4_ = SUB84(pplVar3,0);
            local_1a0._4_4_ = (undefined4)((ulonglong)pplVar3 >> 0x20);
            local_100 = (undefined4)local_1a0;
            uStack_fc = local_1a0._4_4_;
            uStack_f8 = (code *)CONCAT44(uStack_194,uStack_198);
            local_1a0 = pplVar3;
            FUN_18021e0e0(*(undefined8 *)(param_1 + 0x10),local_c0,lVar14,&local_108);
            puVar12 = local_148;
            lVar14 = lStack_140;
            lVar15 = local_168;
          }
          uVar10 = (int)puVar9 + 1;
          uVar5 = lVar14 - (longlong)puVar12 >> 3;
          puVar6 = puVar6 + 8;
          puVar9 = (undefined1 *)(ulonglong)uVar10;
          lVar16 = lStack_160;
        } while ((ulonglong)(longlong)(int)uVar10 < uVar5);
      }
      uVar10 = (int)puVar8 + 1;
      puVar8 = (undefined1 *)(ulonglong)uVar10;
      puVar18 = puVar18 + 4;
    } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(lVar16 - lVar15 >> 2));
  }
  if (local_190 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  if (local_148 != (undefined *)0x0) {
    FUN_18074b280();
  }
  if (local_168 != 0) {
    FUN_18074b280();
  }
  if (local_128[0] != 0) {
    FUN_18074b280();
  }
  vector_string_destroy(&local_e8);
  return;
}




// Function: shader_mark_covered_variant_permutations
// Purpose: Mark which shader variant permutations are already covered by existing entries.
// Description: Walks a sorted tree of existing shader variants and writes a boolean coverage
//              array for a range of permutation indices; used to identify already-compiled variants.
//              The exact semantic meaning of the tree key remains partially inferred.
/* shader_mark_covered_variant_permutations @ 0x18020d4d0 */

void shader_mark_covered_variant_permutations(longlong *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  
  uVar14 = (ulonglong)param_2;
  if (param_2 < param_3) {
    plVar9 = (longlong *)*param_1;
    lVar15 = uVar14 * 4;
    uVar12 = plVar9[1] - *plVar9 >> 3;
    do {
      iVar10 = 0;
      if (uVar12 != 0) {
        lVar6 = *plVar9;
        lVar16 = 0;
        do {
          uVar12 = *(ulonglong *)(lVar6 + lVar16);
          puVar1 = (undefined8 *)param_1[4];
          uVar13 = *(uint *)(*(longlong *)param_1[1] + lVar15);
          iVar11 = (int)(plVar9[1] - lVar6 >> 3) * (int)uVar14 + iVar10;
          uVar2 = *(ulonglong *)param_1[5];
          puVar7 = (undefined8 *)puVar1[2];
          puVar4 = puVar1;
          if (puVar7 == (undefined8 *)0x0) {
LAB_18020d608:
            puVar5 = puVar1;
          }
          else {
            do {
              if (((ulonglong)puVar7[4] < uVar2) ||
                 ((puVar7[4] == uVar2 &&
                  (((ulonglong)puVar7[5] < uVar12 ||
                   ((puVar7[5] == uVar12 &&
                    ((*(uint *)(puVar7 + 6) < uVar13 ||
                     ((*(uint *)(puVar7 + 6) <= uVar13 &&
                      (*(ushort *)((longlong)puVar7 + 0x34) < (ushort)*(byte *)param_1[2])))))))))))
                 ) {
                puVar8 = (undefined8 *)*puVar7;
                bVar3 = true;
              }
              else {
                puVar8 = (undefined8 *)puVar7[1];
                bVar3 = false;
              }
              puVar5 = puVar7;
              if (bVar3) {
                puVar5 = puVar4;
              }
              puVar4 = puVar5;
              puVar7 = puVar8;
            } while (puVar8 != (undefined8 *)0x0);
            if (((puVar5 == puVar1) || (uVar2 < (ulonglong)puVar5[4])) ||
               ((uVar2 == puVar5[4] &&
                ((uVar12 < (ulonglong)puVar5[5] ||
                 ((uVar12 == puVar5[5] &&
                  ((uVar13 < *(uint *)(puVar5 + 6) ||
                   ((uVar13 == *(uint *)(puVar5 + 6) &&
                    ((ushort)*(byte *)param_1[2] < *(ushort *)((longlong)puVar5 + 0x34)))))))))))))
            goto LAB_18020d608;
          }
          iVar10 = iVar10 + 1;
          lVar16 = lVar16 + 8;
          *(bool *)((longlong)iVar11 + *(longlong *)param_1[3]) = puVar5 == puVar1;
          plVar9 = (longlong *)*param_1;
          lVar6 = *plVar9;
          uVar12 = plVar9[1] - lVar6 >> 3;
        } while ((ulonglong)(longlong)iVar10 < uVar12);
      }
      uVar13 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar13;
      lVar15 = lVar15 + 4;
    } while ((int)uVar13 < param_3);
  }
  return;
}




// Function: meta_mesh_collect_particle_shading_materials
// Purpose: Build an index of meta-mesh materials that use particle shading.
// Description: Enumerates all meta meshes, finds materials whose technique is named
//              `particle_shading`, and inserts their names/IDs into a map used by the shader
//              compile pipeline.
/* meta_mesh_collect_particle_shading_materials @ 0x18020d690 */

void meta_mesh_collect_particle_shading_materials(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  byte *_Dst;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  longlong *plVar7;
  undefined1 *_Src;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  longlong lVar11;
  uint *puVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint local_res18;
  int local_res20;
  undefined4 uVar18;
  undefined **local_e0;
  byte *local_d8;
  int local_d0;
  ulonglong local_c8;
  longlong local_c0;
  longlong *local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_90;
  undefined2 local_88;
  longlong *local_80;
  longlong lStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined ***local_58;
  longlong *local_50;
  undefined1 local_48 [16];
  
  local_60 = 0xfffffffffffffffe;
  uVar18 = 0;
  local_80 = (longlong *)0x0;
  lStack_78 = 0;
  local_70 = 0;
  local_68 = 3;
  resource_collect_all_meta_meshes(0,&local_80,param_3,param_4,0);
  local_res20 = 0;
  local_b0 = lStack_78 - (longlong)local_80 >> 3;
  plVar7 = local_80;
  if (local_b0 != 0) {
    do {
      uVar16 = 0;
      lVar2 = *plVar7;
      local_res18 = 0;
      lVar13 = *(longlong *)(lVar2 + 0x38);
      local_b8 = plVar7;
      if (*(longlong *)(lVar2 + 0x40) - lVar13 >> 4 != 0) {
        local_c0 = 0;
        do {
          uVar5 = 0;
          uVar10 = (uint)uVar16;
          if ((*(uint *)(*(longlong *)(local_c0 + lVar13) + 0x100) & 0x400000) != 0) {
            lVar13 = *(longlong *)(*(longlong *)(local_c0 + lVar13) + 0x1b8);
            iVar8 = 0;
            local_e0 = rglVarString::vftable;
            local_c8 = 0;
            local_d8 = (byte *)0x0;
            local_d0 = 0;
            if (*(int *)(lVar13 + 0x20) == 0) {
LAB_18020d8a7:
              _Dst = local_d8;
              if (*(longlong *)(lVar13 + 0x18) != 0) {
                iVar8 = 0;
                local_d0 = 0;
                if (local_d8 != (byte *)0x0) {
                  *local_d8 = 0;
                }
              }
            }
            else {
              iVar6 = *(int *)(lVar13 + 0x20) + 1;
              if (iVar6 < 0x10) {
                iVar6 = 0x10;
              }
              _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,
                                           CONCAT71((int7)(uVar16 >> 8),0x13),
                                           rglString_base::vftable,uVar18);
              *_Dst = 0;
              uVar16 = (ulonglong)_Dst & 0xffffffffffc00000;
              if (uVar16 != 0) {
                lVar11 = ((longlong)_Dst - uVar16 >> 0x10) * 0x50 + 0x80 + uVar16;
                puVar12 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
                if ((*(byte *)((longlong)puVar12 + 0xe) & 2) == 0) {
                  uVar5 = puVar12[7];
                  if (0x3ffffff < uVar5) {
                    uVar5 = *puVar12 << 0x10;
                  }
                }
                else {
                  uVar5 = puVar12[7];
                  if (uVar5 < 0x4000000) {
                    uVar17 = (ulonglong)uVar5;
                  }
                  else {
                    uVar17 = (ulonglong)*puVar12 << 0x10;
                  }
                  if (0x3ffffff < uVar5) {
                    uVar5 = *puVar12 << 0x10;
                  }
                  uVar5 = uVar5 - (int)(((longlong)_Dst -
                                        (((longlong)((longlong)puVar12 + (-0x80 - uVar16)) / 0x50) *
                                         0x10000 + uVar16)) % uVar17);
                }
              }
              local_c8 = CONCAT44(local_c8._4_4_,uVar5);
              local_d8 = _Dst;
              if (*(int *)(lVar13 + 0x20) < 1) goto LAB_18020d8a7;
              _Src = &DAT_180a6d643;
              if (*(undefined1 **)(lVar13 + 0x18) != (undefined1 *)0x0) {
                _Src = *(undefined1 **)(lVar13 + 0x18);
              }
              memcpy(_Dst,_Src,(longlong)(*(int *)(lVar13 + 0x20) + 1));
              iVar8 = *(int *)(lVar13 + 0x20);
              local_d0 = iVar8;
            }
            puVar9 = param_2;
            puVar14 = (undefined8 *)param_2[2];
            if ((undefined8 *)param_2[2] == (undefined8 *)0x0) {
LAB_18020d957:
              puVar9 = param_2;
            }
            else {
              do {
                if (iVar8 == 0) {
                  bVar3 = false;
                  puVar15 = (undefined8 *)puVar14[1];
                }
                else {
                  if (*(int *)(puVar14 + 6) == 0) {
                    bVar3 = true;
                  }
                  else {
                    pbVar4 = _Dst;
                    do {
                      uVar5 = (uint)pbVar4[puVar14[5] - (longlong)_Dst];
                      iVar6 = *pbVar4 - uVar5;
                      if (*pbVar4 != uVar5) break;
                      pbVar4 = pbVar4 + 1;
                    } while (uVar5 != 0);
                    bVar3 = 0 < iVar6;
                    if (iVar6 < 1) {
                      puVar15 = (undefined8 *)puVar14[1];
                      goto LAB_18020d918;
                    }
                  }
                  puVar15 = (undefined8 *)*puVar14;
                }
LAB_18020d918:
                if (bVar3) {
                  puVar14 = puVar9;
                }
                puVar9 = puVar14;
                puVar14 = puVar15;
              } while (puVar15 != (undefined8 *)0x0);
              if (puVar9 == param_2) goto LAB_18020d957;
              if (*(int *)(puVar9 + 6) != 0) {
                if (iVar8 != 0) {
                  pbVar4 = (byte *)puVar9[5];
                  lVar13 = (longlong)_Dst - (longlong)pbVar4;
                  do {
                    bVar1 = *pbVar4;
                    uVar5 = (uint)pbVar4[lVar13];
                    if (bVar1 != uVar5) break;
                    pbVar4 = pbVar4 + 1;
                  } while (uVar5 != 0);
                  if ((int)(bVar1 - uVar5) < 1) goto LAB_18020d95a;
                }
                goto LAB_18020d957;
              }
            }
LAB_18020d95a:
            if (puVar9 != param_2) goto LAB_18020da7a;
            FUN_180722e70(&local_a8,&local_e0);
            local_88 = 0;
            FUN_18021e4f0(param_2,local_48);
            local_58 = &local_a8;
            local_a8 = rglVarString::vftable;
            if (local_a0 != 0) {
              FUN_18074b280();
            }
            local_a0 = 0;
            local_90 = 0;
            local_a8 = rglString_base::vftable;
            puVar9 = param_2;
            puVar14 = (undefined8 *)param_2[2];
            if ((undefined8 *)param_2[2] == (undefined8 *)0x0) {
LAB_18020da77:
              puVar9 = param_2;
            }
            else {
              do {
                if (iVar8 == 0) {
                  bVar3 = false;
                  puVar15 = (undefined8 *)puVar14[1];
                }
                else {
                  if (*(int *)(puVar14 + 6) == 0) {
                    bVar3 = true;
                  }
                  else {
                    pbVar4 = _Dst;
                    do {
                      uVar5 = (uint)pbVar4[puVar14[5] - (longlong)_Dst];
                      iVar6 = *pbVar4 - uVar5;
                      if (*pbVar4 != uVar5) break;
                      pbVar4 = pbVar4 + 1;
                    } while (uVar5 != 0);
                    bVar3 = 0 < iVar6;
                    if (iVar6 < 1) {
                      puVar15 = (undefined8 *)puVar14[1];
                      goto LAB_18020da37;
                    }
                  }
                  puVar15 = (undefined8 *)*puVar14;
                }
LAB_18020da37:
                if (bVar3) {
                  puVar14 = puVar9;
                }
                puVar9 = puVar14;
                puVar14 = puVar15;
              } while (puVar15 != (undefined8 *)0x0);
              if (puVar9 == param_2) goto LAB_18020da77;
              if (*(int *)(puVar9 + 6) != 0) {
                if (iVar8 != 0) {
                  pbVar4 = (byte *)puVar9[5];
                  lVar13 = (longlong)_Dst - (longlong)pbVar4;
                  do {
                    bVar1 = *pbVar4;
                    uVar5 = (uint)pbVar4[lVar13];
                    if (bVar1 != uVar5) break;
                    pbVar4 = pbVar4 + 1;
                  } while (uVar5 != 0);
                  if ((int)(bVar1 - uVar5) < 1) goto LAB_18020da7a;
                }
                goto LAB_18020da77;
              }
            }
LAB_18020da7a:
            plVar7 = *(longlong **)(*(longlong *)(lVar2 + 0x3c8) + 0x20);
            local_50 = plVar7;
            if (plVar7 != (longlong *)0x0) {
              (**(code **)(*plVar7 + 0x28))(plVar7);
            }
            uVar18 = 0;
            if (plVar7 == (longlong *)0x0) {
              *(undefined1 *)((longlong)puVar9 + 0x41) = 1;
            }
            else {
              (**(code **)(*plVar7 + 0x38))(plVar7);
              *(undefined1 *)(puVar9 + 8) = 1;
            }
            local_e0 = rglVarString::vftable;
            if (_Dst != (byte *)0x0) {
              FUN_18074b280(_Dst);
            }
            local_d8 = (byte *)0x0;
            local_c8 = local_c8 & 0xffffffff00000000;
            local_e0 = rglString_base::vftable;
            uVar10 = local_res18;
          }
          local_res18 = uVar10 + 1;
          uVar16 = (ulonglong)local_res18;
          local_c0 = local_c0 + 0x10;
          lVar13 = *(longlong *)(lVar2 + 0x38);
        } while ((ulonglong)(longlong)(int)local_res18 <
                 (ulonglong)(*(longlong *)(lVar2 + 0x40) - lVar13 >> 4));
      }
      local_res20 = local_res20 + 1;
      local_b8 = local_b8 + 1;
      plVar7 = local_b8;
    } while ((ulonglong)(longlong)local_res20 < local_b0);
  }
  if (local_80 != (longlong *)0x0) {
    FUN_18074b280(local_80);
  }
  return;
}




/* shader_set_compile_flags @ 0x18020dba0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: shader_set_compile_flags
// Purpose: Build and register the full set of global shader compile flags.
// Description: Collects feature flags for tiled culling, cloth simulation, skinning, GPU particles,
//              postfx, etc., enumerates all relevant 32/64-bit combinations via
//              shader_build_variant_flag_masks_32 and shader_build_variant_flag_masks_64, and
//              registers them with the shader compile context.
void shader_set_compile_flags(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_1418 [32];
  undefined8 local_13f8;
  ulonglong local_13e8;
  undefined8 local_13e0;
  ulonglong local_13d8;
  undefined4 local_13d0;
  undefined2 local_13cc;
  ulonglong local_13c8;
  undefined4 local_13c0;
  undefined2 local_13bc;
  longlong local_13b8;
  longlong local_13b0;
  ulonglong local_1398;
  undefined4 local_1390;
  undefined2 local_138c;
  undefined8 local_1388;
  undefined4 local_1380;
  undefined2 local_137c;
  ulonglong local_1378;
  undefined8 local_1370;
  ulonglong local_1368;
  undefined4 local_1360;
  undefined2 local_135c;
  ulonglong local_1358;
  undefined4 local_1350;
  undefined2 local_134c;
  ulonglong local_1348;
  undefined4 local_1340;
  undefined2 local_133c;
  undefined8 local_1330;
  undefined1 local_1328 [16];
  undefined1 local_1318 [16];
  undefined1 local_1308 [16];
  undefined1 local_12f8 [16];
  undefined **local_12e8;
  longlong local_12e0;
  undefined **local_12b0 [7];
  undefined1 local_1278 [64];
  undefined **local_1238 [20];
  undefined1 local_1198 [64];
  undefined **local_1158 [12];
  undefined1 local_10f8 [96];
  undefined1 local_1098 [96];
  undefined1 local_1038 [96];
  undefined1 local_fd8 [96];
  undefined1 local_f78 [96];
  undefined1 local_f18 [56];
  undefined1 local_ee0 [56];
  undefined1 local_ea8 [56];
  undefined1 local_e70 [56];
  undefined1 local_e38 [56];
  undefined1 local_e00 [56];
  undefined1 local_dc8 [96];
  undefined1 local_d68 [96];
  undefined1 local_d08 [96];
  undefined1 local_ca8 [96];
  undefined1 local_c48 [96];
  undefined1 local_be8 [96];
  undefined1 local_b88 [96];
  undefined1 local_b28 [96];
  undefined1 local_ac8 [96];
  undefined1 local_a68 [96];
  undefined1 local_a08 [96];
  undefined1 local_9a8 [96];
  undefined1 local_948 [96];
  undefined1 local_8e8 [96];
  undefined1 local_888 [96];
  undefined1 local_828 [96];
  undefined1 local_7c8 [96];
  undefined1 local_768 [96];
  undefined1 local_708 [96];
  undefined1 local_6a8 [96];
  undefined1 local_648 [96];
  undefined1 local_5e8 [96];
  undefined1 local_588 [96];
  undefined1 local_528 [96];
  undefined1 local_4c8 [96];
  undefined1 local_468 [96];
  undefined1 local_408 [96];
  undefined1 local_3a8 [96];
  undefined1 local_348 [96];
  undefined1 local_2e8 [96];
  undefined1 local_288 [96];
  undefined1 local_228 [96];
  undefined1 local_1c8 [96];
  undefined1 local_168 [96];
  undefined1 local_108 [96];
  undefined1 local_a8 [96];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x18020dbbe;
  local_1330 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1418;
  uVar6 = 0;
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  local_1370 = param_1;
  uVar2 = const_string32_init_from_cstr(local_12b0,"tiled_culling");
  puVar3 = (ulonglong *)resource_find_shader_warn(DAT_180d91db8,&local_1378,uVar2,1);
  local_1398 = *puVar3;
  FUN_180219a00(param_2,&local_1398,&local_13d8);
  refcounted_release(&local_1378);
  local_12b0[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"cloth_simulation");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1398,uVar2,0);
  local_13e0 = *puVar4;
  refcounted_release(&local_1398);
  local_1238[0] = rglString_base::vftable;
  vector_init_32byte(&local_12e8);
  vector_init_32byte(&local_13b8);
  uVar2 = const_string_128_init_cstr(local_1238,"skinned_mesh");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"use_collision");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"use_shared_memory");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"precise_simulation");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"dummy_collision_particles");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  uVar2 = const_string_128_init_cstr(local_1238,"morphed_rest_positions");
  local_1398 = shader_parse_flag(local_13e0,uVar2,0);
  vector_push_back(&local_13b8,&local_1398);
  local_1238[0] = rglString_base::vftable;
  local_13f8 = local_13e0;
  shader_build_variant_flag_masks_64(param_1,0,&local_12e8,&local_13b8);
  uVar9 = uVar6;
  if (local_12e0 - (longlong)local_12e8 >> 3 != 0) {
    do {
      local_13d8 = *(ulonglong *)((longlong)local_12e8 + uVar9);
      local_13d0 = 0;
      local_13cc = 0;
      FUN_180219a00(param_2,&local_13e0,&local_13d8);
      uVar11 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar11;
      uVar9 = uVar9 + 8;
    } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(local_12e0 - (longlong)local_12e8 >> 3))
    ;
  }
  FUN_18004acd0(&local_13b8);
  FUN_18004acd0(&local_12e8);
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  uVar2 = const_string32_init_from_cstr(local_12b0,"dxt1_compress");
  puVar3 = (ulonglong *)resource_find_shader_warn(DAT_180d91db8,&local_1378,uVar2,1);
  local_1398 = *puVar3;
  FUN_180219a00(param_2,&local_1398,&local_13d8);
  refcounted_release(&local_1378);
  local_12b0[0] = rglString_base::vftable;
  uVar2 = render_set_generate_mipmaps_flag(DAT_180d91d28);
  uVar5 = const_string_128_init_cstr(local_1238,"power_of_two");
  uVar6 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  uVar5 = const_string_128_init_cstr(local_1238,"non_power_of_two_x");
  uVar7 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  uVar5 = const_string_128_init_cstr(local_1238,"non_power_of_two_y");
  uVar8 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  uVar5 = const_string_128_init_cstr(local_1238,"non_power_of_two_xy");
  local_1378 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  uVar5 = const_string_128_init_cstr(local_1238,"convert_to_srgb");
  local_13e8 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  uVar5 = const_string_128_init_cstr(local_1238,"texture_array");
  local_1388 = shader_parse_flag(uVar2,uVar5,0);
  local_1238[0] = rglString_base::vftable;
  vector_init_32byte(&local_13b8);
  vector_init_32byte(&local_12e8);
  vector_push_back(&local_12e8,&local_13e8);
  vector_push_back(&local_12e8,&local_1388);
  local_13f8 = uVar2;
  shader_build_variant_flag_masks_64(param_1,0,&local_13b8,&local_12e8);
  uVar2 = const_string32_init_from_cstr(local_12b0,"generate_mipmaps");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1398,uVar2,1);
  local_13e0 = *puVar4;
  refcounted_release();
  uVar9 = local_1378;
  local_12b0[0] = rglString_base::vftable;
  iVar12 = 0;
  if (local_13b0 - local_13b8 >> 3 != 0) {
    lVar10 = 0;
    do {
      local_13d8 = *(ulonglong *)(lVar10 + local_13b8) | uVar6;
      local_13d0 = 0;
      local_13cc = 0;
      FUN_180219a00(param_2,&local_13e0,&local_13d8);
      local_13c8 = *(ulonglong *)(lVar10 + local_13b8) | uVar7;
      local_13c0 = 0;
      local_13bc = 0;
      FUN_180219a00(param_2,&local_13e0,&local_13c8);
      local_1368 = *(ulonglong *)(lVar10 + local_13b8) | uVar8;
      local_1360 = 0;
      local_135c = 0;
      FUN_180219a00(param_2,&local_13e0,&local_1368);
      local_1398 = *(ulonglong *)(lVar10 + local_13b8) | uVar9;
      local_1390 = 0;
      local_138c = 0;
      FUN_180219a00(param_2,&local_13e0,&local_1398);
      iVar12 = iVar12 + 1;
      lVar10 = lVar10 + 8;
      param_1 = local_1370;
    } while ((ulonglong)(longlong)iVar12 < (ulonglong)(local_13b0 - local_13b8 >> 3));
  }
  FUN_18004acd0(&local_12e8);
  FUN_18004acd0(&local_13b8);
  iVar12 = 0;
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  uVar2 = const_string32_init_from_cstr(local_12b0,"filter_skycolor_to_bases");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1398,uVar2,1);
  local_1388 = *puVar4;
  FUN_180219a00(param_2,&local_1388,&local_13d8);
  refcounted_release(&local_1398);
  local_12b0[0] = rglString_base::vftable;
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  uVar2 = const_string32_init_from_cstr(local_12b0,"calculate_sh_of_cubemap");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1398,uVar2,1);
  local_1388 = *puVar4;
  FUN_180219a00(param_2,&local_1388,&local_13d8);
  refcounted_release(&local_1398);
  local_12b0[0] = rglString_base::vftable;
  uVar2 = const_string64_init_from_cstr(local_1158,"postfx_histogram_shader");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1388,uVar2,1);
  local_13e0 = *puVar4;
  refcounted_release(&local_1388);
  local_1158[0] = rglString_base::vftable;
  uVar2 = const_string64_init_from_cstr(local_1158,"postfx_histogram_clear");
  puVar3 = (ulonglong *)resource_find_shader_warn(DAT_180d91db8,&local_1388,uVar2,1);
  local_1398 = *puVar3;
  refcounted_release(&local_1388);
  local_1158[0] = rglString_base::vftable;
  uVar2 = const_string32_init_from_cstr(local_12b0,"use_pre_exposure");
  uVar9 = shader_parse_flag(local_13e0,uVar2,1);
  local_12b0[0] = rglString_base::vftable;
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  FUN_180219a00(param_2,&local_13e0,&local_13d8);
  local_13d0 = 0;
  local_13cc = 0;
  local_13d8 = uVar9;
  FUN_180219a00(param_2,&local_13e0,&local_13d8);
  local_13d8 = 0;
  local_13d0 = 0;
  local_13cc = 0;
  FUN_180219a00(param_2,&local_1398,&local_13d8);
  uVar2 = const_string64_init_from_cstr(local_1158,"particle_shading_atlas_generation");
  puVar4 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_1388,uVar2,1);
  local_13e0 = *puVar4;
  refcounted_release(&local_1388);
  local_1158[0] = rglString_base::vftable;
  uVar2 = const_string32_init_from_cstr(&local_12e8,"group_batch_count_2");
  uVar9 = shader_parse_flag(local_13e0,uVar2,1);
  local_12e8 = rglString_base::vftable;
  local_1368 = uVar9;
  uVar2 = const_string32_init_from_cstr(&local_12e8,"group_batch_count_4");
  uVar6 = shader_parse_flag(local_13e0,uVar2,1);
  local_12e8 = rglString_base::vftable;
  local_13c8 = uVar6;
  uVar2 = const_string32_init_from_cstr(&local_12e8,"group_batch_count_8");
  local_1378 = shader_parse_flag(local_13e0,uVar2,1);
  local_12e8 = rglString_base::vftable;
  uVar2 = const_string32_init_from_cstr(&local_12e8,"group_batch_count_32");
  local_1398 = shader_parse_flag(local_13e0,uVar2,1);
  local_12e8 = rglString_base::vftable;
  uVar2 = const_string32_init_from_cstr(&local_12e8,"enable_pointlights");
  uVar7 = shader_parse_flag(local_13e0,uVar2,1);
  local_12e8 = rglString_base::vftable;
  vector_init_32byte(local_12b0);
  vector_init_32byte(&local_13b8);
  local_13e8._0_4_ = 0x80000000;
  vector_push_uint(local_12b0,&local_13e8);
  local_13e8 = CONCAT44(local_13e8._4_4_,0x200);
  vector_push_uint(local_12b0,&local_13e8);
  local_13f8 = local_13e0;
  shader_build_variant_flag_masks_32(param_1,0,&local_13b8,local_12b0);
  if (local_13b0 - local_13b8 >> 2 != 0) {
    local_13e8 = uVar7 | local_1378;
    local_13d8 = uVar7 | local_1398;
    lVar10 = 0;
    do {
      uVar1 = *(undefined4 *)(lVar10 + local_13b8);
      local_1388 = 0;
      local_137c = 0;
      local_1380 = uVar1;
      FUN_180219a00(param_2,&local_13e0,&local_1388);
      local_1358 = local_1368;
      local_134c = 0;
      local_1350 = uVar1;
      FUN_180219a00(param_2,&local_13e0,&local_1358);
      local_1348 = local_13c8;
      local_133c = 0;
      local_1340 = uVar1;
      FUN_180219a00(param_2,&local_13e0,&local_1348);
      uVar2 = pod_init_3field(local_1328,local_1378,uVar1,0);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(local_1318,local_1398,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(local_1308,uVar7,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(local_12f8,uVar7 | uVar9,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(local_1198,uVar7 | uVar6,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(local_1278,local_13e8,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      uVar2 = pod_init_3field(&local_12e8,local_13d8,uVar1);
      FUN_180219a00(param_2,&local_13e0,uVar2);
      iVar12 = iVar12 + 1;
      lVar10 = lVar10 + 4;
      param_1 = local_1370;
    } while ((ulonglong)(longlong)iVar12 < (ulonglong)(local_13b0 - local_13b8 >> 2));
  }
  uVar7 = 0;
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  intrusive_list_head_init_3(local_1278);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpuskinning",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar5 = const_string32_init_from_cstr(local_12b0,"indirect_skinning");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  uVar5 = const_string32_init_from_cstr(local_12b0,"morphed_skinning");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  uVar5 = const_string32_init_from_cstr(local_12b0,"identity_skinning");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  uVar5 = const_string32_init_from_cstr(local_12b0,"tangent_skinning");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  uVar5 = const_string32_init_from_cstr(local_12b0,"morphed_normals");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  uVar5 = const_string32_init_from_cstr(local_12b0,"precise_skinning");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_12b0);
  local_13f8 = uVar2;
  shader_build_variant_flag_masks_64(param_1,0,local_1278,&local_13b8);
  lVar10 = FUN_180213df0(local_1278);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(local_1278,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_12b0,"gpuskinning");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_12b0);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(local_1278);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(local_1278);
  free_if_nonnull(&local_13b8);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_culling",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  local_13f8 = uVar2;
  shader_build_variant_flag_masks_64(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_culling");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_emission",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar5 = const_string32_init_from_cstr(&local_12e8,"gpu_populated_ticks");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(local_12b0,&local_13c8);
  rgl_string_base_dtor(&local_12e8);
  local_13f8 = uVar2;
  shader_build_variant_flag_masks_64(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_emission");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_fill_proxy",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar5 = const_string32_init_from_cstr(&local_12e8,"write_debug_info");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(local_12b0,&local_13c8);
  rgl_string_base_dtor(&local_12e8);
  uVar5 = const_string32_init_from_cstr(&local_12e8,"gpu_particle_fast_shading");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(local_12b0,&local_13c8);
  rgl_string_base_dtor(&local_12e8);
  local_13f8 = uVar2;
  shader_build_variant_flag_masks_64(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_fill_proxy");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_indirect_arg",1);
  local_13e0 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar2 = const_string32_init_from_cstr(local_12b0,"simulation_param_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_12b0);
  uVar2 = const_string32_init_from_cstr(local_12b0,"render_param_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_12b0);
  uVar2 = const_string32_init_from_cstr(local_12b0,"gpu_tick_param_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_12b0);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_inner_sort",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  local_13f8 = uVar2;
  shader_build_variant_flag_masks_64(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_inner_sort");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_outer_sort",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  local_13f8 = uVar2;
  shader_build_variant_flag_masks_64(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_outer_sort");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(local_1278);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_pre_sort",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  local_13f8 = uVar2;
  shader_build_variant_flag_masks_64(param_1,0,&local_13b8,local_1278);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_12b0,"gpu_particle_pre_sort");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_12b0);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_1278);
  intrusive_list_head_init_3(local_12b0);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_simulator",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar5 = const_string32_init_from_cstr(&local_12e8,"use_vector_field_turbulence");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(local_12b0,&local_13c8);
  rgl_string_base_dtor(&local_12e8);
  uVar5 = const_string32_init_from_cstr(local_1198,"kill_by_water_height");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(local_12b0,&local_13c8);
  rgl_string_base_dtor(local_1198);
  local_13f8 = uVar2;
  shader_build_variant_flag_masks_64(param_1,0,&local_13b8,local_12b0);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_1278,"gpu_particle_simulator");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_1278);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(&local_13b8);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(&local_13b8);
  free_if_nonnull(local_12b0);
  intrusive_list_head_init_3(local_1198);
  intrusive_list_head_init_3(local_1278);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"gpu_particle_fillrate_analyzer",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  local_13f8 = uVar2;
  shader_build_variant_flag_masks_64(param_1,0,local_1278,local_1198);
  lVar10 = FUN_180213df0(local_1278);
  uVar9 = uVar7;
  uVar6 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(local_1278,uVar6);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_12b0,"gpu_particle_fillrate_analyzer");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_12b0);
      uVar11 = (int)uVar9 + 1;
      uVar8 = FUN_180213df0(local_1278);
      uVar9 = (ulonglong)uVar11;
      uVar6 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar8);
  }
  free_if_nonnull(local_1278);
  free_if_nonnull(local_1198);
  intrusive_list_head_init_3(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"adaptive_terrain_compute",1);
  uVar2 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar5 = const_string64_init_from_cstr(local_1158,"subd_terrain_lod");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_1158);
  uVar5 = const_string64_init_from_cstr(local_f78,"subd_terrain_init");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_f78);
  uVar5 = const_string64_init_from_cstr(local_fd8,"subd_terrain_update_indirect");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_fd8);
  uVar5 = const_string64_init_from_cstr(local_1038,"subd_terrain_update_draw");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_1038);
  uVar5 = const_string64_init_from_cstr(local_1098,"subd_terrain_update_child_keys_pass");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_1098);
  uVar5 = const_string64_init_from_cstr(local_10f8,"subd_terrain_update_child_keys_indirect_params");
  local_13c8 = shader_parse_flag(uVar2,uVar5,1);
  vector_push_back(&local_13b8,&local_13c8);
  rgl_string_base_dtor(local_10f8);
  lVar10 = FUN_180213df0(&local_13b8);
  uVar9 = uVar7;
  if (lVar10 != 0) {
    do {
      puVar4 = (undefined8 *)FUN_180213e00(&local_13b8,uVar9);
      pod_init_3field(&local_12e8,*puVar4,0,0);
      uVar2 = const_string32_init_from_cstr(local_12b0,"adaptive_terrain_compute");
      uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13c8,uVar2);
      local_13d8 = smart_ptr_get(uVar2);
      FUN_180219a00(param_2,&local_13d8);
      refcounted_release(&local_13c8);
      rgl_string_base_dtor(local_12b0);
      uVar11 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar11;
      uVar6 = FUN_180213df0(&local_13b8);
      uVar9 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar6);
  }
  free_if_nonnull(&local_13b8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_13d8,"water_simulation",1);
  local_13e0 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  uVar2 = const_string32_init_from_cstr(local_12b0,"h0_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_12b0);
  uVar2 = const_string32_init_from_cstr(local_f18,"ht_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_f18);
  uVar2 = const_string32_init_from_cstr(local_ee0,"fft_pass");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_ee0);
  uVar2 = const_string32_init_from_cstr(local_ea8,"disp_gen");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_ea8);
  uVar2 = const_string32_init_from_cstr(local_e70,"deform_process");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_e70);
  uVar2 = const_string32_init_from_cstr(local_e38,"grad_fold_gen");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_e38);
  uVar2 = const_string32_init_from_cstr(local_e00,"mip_gen");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_e00);
  uVar2 = const_string32_init_from_cstr(local_10f8,"deform_clear");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_10f8);
  uVar2 = const_string32_init_from_cstr(local_1098,"blur_foam");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_1098);
  uVar2 = const_string32_init_from_cstr(local_1038,"transpose_fft");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  rgl_string_base_dtor(local_1038);
  uVar2 = const_string64_init_from_cstr(local_6a8,"generate_displaced_water_heightmap");
  uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13d8,uVar2,1);
  local_13c8 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  rgl_string_base_dtor(local_6a8);
  uVar2 = pod_init_3field(local_1278,0,0,1);
  FUN_180219a00(param_2,&local_13c8,uVar2);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_1368,"water_simulation_macro",1);
  local_13e8 = smart_ptr_get(uVar2);
  refcounted_release(&local_1368);
  uVar2 = const_string64_init_from_cstr(local_dc8,"low_resolution");
  uVar9 = shader_parse_flag(local_13e8,uVar2,1);
  rgl_string_base_dtor(local_dc8);
  uVar2 = const_string64_init_from_cstr(local_d68,"h0_pass");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_d68);
  uVar2 = const_string64_init_from_cstr(local_d08,"ht_pass");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_d08);
  uVar2 = const_string64_init_from_cstr(local_ca8,"fft_pass");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_ca8);
  uVar2 = const_string64_init_from_cstr(local_c48,"transpose_fft");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_c48);
  uVar2 = const_string64_init_from_cstr(local_be8,"disp_gen");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_be8);
  uVar2 = const_string64_init_from_cstr(local_b88,"deform_process");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_b88);
  uVar2 = const_string64_init_from_cstr(local_b28,"grad_fold_gen");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_b28);
  uVar2 = const_string64_init_from_cstr(local_ac8,"grad_fold_clear");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_ac8);
  uVar2 = const_string64_init_from_cstr(local_a68,"mip_gen");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_a68);
  uVar2 = const_string64_init_from_cstr(local_a08,"transform_wake");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_a08);
  uVar2 = const_string64_init_from_cstr(local_9a8,"inject_wake");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_9a8);
  uVar2 = const_string64_init_from_cstr(local_948,"blur_wake");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_948);
  uVar2 = const_string64_init_from_cstr(local_8e8,"generate_wake_normals");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_8e8);
  uVar2 = const_string64_init_from_cstr(local_888,"blur_foam");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_888);
  uVar2 = const_string64_init_from_cstr(local_828,"deform_clear");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_828);
  uVar2 = const_string64_init_from_cstr(local_7c8,"calculate_water_scattering_transmittance");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar2,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_7c8);
  uVar2 = const_string64_init_from_cstr(local_768,"h0_pass");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_768);
  uVar2 = const_string64_init_from_cstr(local_708,"ht_pass");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_708);
  uVar2 = const_string64_init_from_cstr(local_3a8,"fft_pass");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_3a8);
  uVar2 = const_string64_init_from_cstr(local_648,"transpose_fft");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_648);
  uVar2 = const_string64_init_from_cstr(local_5e8,"disp_gen");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_5e8);
  uVar2 = const_string64_init_from_cstr(local_588,"deform_process");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_588);
  uVar2 = const_string64_init_from_cstr(local_528,"grad_fold_gen");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_528);
  uVar2 = const_string64_init_from_cstr(local_4c8,"grad_fold_clear");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_4c8);
  uVar2 = const_string64_init_from_cstr(local_468,"mip_gen");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_468);
  uVar2 = const_string64_init_from_cstr(local_408,"transform_wake");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_408);
  uVar2 = const_string64_init_from_cstr(local_a8,"inject_wake");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_a8);
  uVar2 = const_string64_init_from_cstr(local_348,"blur_wake");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_348);
  uVar2 = const_string64_init_from_cstr(local_2e8,"generate_wake_normals");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_2e8);
  uVar2 = const_string64_init_from_cstr(local_288,"blur_foam");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_288);
  uVar2 = const_string64_init_from_cstr(local_228,"deform_clear");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_228);
  uVar2 = const_string64_init_from_cstr(local_1c8,"calculate_water_scattering_transmittance");
  uVar6 = shader_parse_flag(local_13e8,uVar2,1);
  uVar2 = pod_init_3field(&local_12e8,uVar6 | uVar9,0,0);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  rgl_string_base_dtor(local_1c8);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_1388,"underwater_volume",1);
  local_13d8 = smart_ptr_get(uVar2);
  refcounted_release(&local_1388);
  uVar2 = pod_init_3field(local_1198,0,0,4);
  FUN_180219a00(param_2,&local_13d8,uVar2);
  uVar2 = find_shader_warn(DAT_180d91db8,&local_1370,"caustic_generation",1);
  local_13c8 = smart_ptr_get(uVar2);
  refcounted_release(&local_1370);
  uVar2 = pod_init_3field(local_12f8,0,0,1);
  FUN_180219a00(param_2,&local_13c8,uVar2);
  uVar2 = const_string64_init_from_cstr(local_168,"postfx_cas_cs");
  uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13d8,uVar2,1);
  local_13e0 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  rgl_string_base_dtor(local_168);
  uVar2 = const_string32_init_from_cstr(local_fd8,"supports_half");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  rgl_string_base_dtor(local_fd8);
  uVar5 = pod_init_3field(local_1308,0,0,4);
  FUN_180219a00(param_2,&local_13e0,uVar5);
  uVar2 = pod_init_3field(local_1318,uVar2,0,4);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  uVar2 = const_string64_init_from_cstr(local_108,"postfx_fsr_upsample_cs");
  uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13d8,uVar2,1);
  local_13e0 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  rgl_string_base_dtor(local_108);
  uVar2 = const_string32_init_from_cstr(local_f78,"supports_half");
  uVar2 = shader_parse_flag(local_13e0,uVar2,1);
  rgl_string_base_dtor(local_f78);
  uVar5 = pod_init_3field(local_1328,0,0,4);
  FUN_180219a00(param_2,&local_13e0,uVar5);
  uVar2 = pod_init_3field(&local_1348,uVar2,0,4);
  FUN_180219a00(param_2,&local_13e0,uVar2);
  uVar2 = const_string64_init_from_cstr(local_1238,"postfx_fsr_sharpen_cs");
  uVar2 = resource_find_shader_warn(DAT_180d91db8,&local_13d8,uVar2,1);
  local_13e8 = smart_ptr_get(uVar2);
  refcounted_release(&local_13d8);
  rgl_string_base_dtor(local_1238);
  uVar2 = const_string32_init_from_cstr(local_1158,"supports_half");
  uVar2 = shader_parse_flag(local_13e8,uVar2,1);
  rgl_string_base_dtor(local_1158);
  uVar5 = pod_init_3field(&local_1358,0,0,4);
  FUN_180219a00(param_2,&local_13e8,uVar5);
  uVar2 = pod_init_3field(&local_1398,uVar2,0,4);
  FUN_180219a00(param_2,&local_13e8,uVar2);
  return;
}



