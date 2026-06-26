/* Subsystem: network — grouped by name-prefix + call-graph affinity. */

/* multiplayer_map_list_load @ 0x180057fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void multiplayer_map_list_load(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *_Dst;
  char *pcVar10;
  char *pcVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  uint *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined1 auStack_198 [32];
  undefined1 local_178;
  undefined **local_168;
  char *local_160;
  uint local_158;
  undefined8 local_150;
  undefined **local_148;
  undefined1 *local_140;
  uint local_138;
  undefined8 local_130;
  int local_128;
  undefined **local_120;
  undefined1 *local_118;
  int local_110;
  undefined8 local_108;
  undefined **local_100;
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  void *local_d8;
  int local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  longlong *local_98;
  longlong local_90;
  longlong local_88;
  undefined **local_80;
  undefined1 *local_78;
  undefined4 local_68;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_40 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_98 = DAT_180d91cf0;
  local_88 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  local_128 = 0;
  if (0 < (int)local_88) {
    do {
      iVar13 = local_128;
      uVar5 = 0;
      if (local_128 < 0) {
LAB_180058095:
        lVar14 = FUN_180724280();
      }
      else {
        lVar14 = *(longlong *)(*DAT_180d91cf0 + 0x888);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar14 >> 5) <=
            (ulonglong)(longlong)local_128) goto LAB_180058095;
        lVar14 = (longlong)local_128 * 0x20 + lVar14;
      }
      local_148 = rglVarString::vftable;
      local_130 = 0;
      _Dst = (undefined1 *)0x0;
      local_140 = (undefined1 *)0x0;
      local_138 = 0;
      puVar9 = _Dst;
      if (*(int *)(lVar14 + 0x10) == 0) {
LAB_180058135:
        puVar15 = _Dst;
        if (*(longlong *)(lVar14 + 8) != 0) {
          local_138 = 0;
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 0;
          }
          local_130 = local_130 & 0xffffffff;
          puVar15 = (undefined1 *)0x0;
        }
      }
      else {
        iVar4 = *(int *)(lVar14 + 0x10) + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *puVar9 = 0;
        local_140 = puVar9;
        uVar5 = FUN_18074b310(puVar9);
        local_130 = CONCAT44(local_130._4_4_,uVar5);
        if (*(int *)(lVar14 + 0x10) == 0) goto LAB_180058135;
        memcpy(puVar9,*(void **)(lVar14 + 8),(ulonglong)(*(int *)(lVar14 + 0x10) + 1));
        local_138 = *(uint *)(lVar14 + 0x10);
        local_130 = CONCAT44(*(undefined4 *)(lVar14 + 0x1c),(undefined4)local_130);
        puVar15 = (undefined1 *)(ulonglong)local_138;
      }
      if (iVar13 < 0) {
LAB_180058182:
        lVar14 = FUN_180724280();
      }
      else {
        lVar14 = *(longlong *)(*DAT_180d91cf0 + 0x8a8);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x8b0) - lVar14 >> 5) <
            (ulonglong)(longlong)iVar13) goto LAB_180058182;
        lVar14 = (longlong)iVar13 * 0x20 + lVar14;
      }
      local_100 = rglVarString::vftable;
      local_e8 = 0;
      local_f8 = (undefined1 *)0x0;
      local_f0 = 0;
      if (*(int *)(lVar14 + 0x10) == 0) {
LAB_180058211:
        if (*(longlong *)(lVar14 + 8) != 0) {
          local_f0 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          local_e8 = local_e8 & 0xffffffff;
        }
      }
      else {
        iVar13 = *(int *)(lVar14 + 0x10) + 1;
        if (iVar13 < 0x10) {
          iVar13 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
        *_Dst = 0;
        local_f8 = _Dst;
        uVar6 = FUN_18074b310(_Dst);
        local_e8 = CONCAT44(local_e8._4_4_,uVar6);
        if (*(int *)(lVar14 + 0x10) == 0) goto LAB_180058211;
        memcpy(_Dst,*(void **)(lVar14 + 8),(ulonglong)(*(int *)(lVar14 + 0x10) + 1));
        local_f0 = *(undefined4 *)(lVar14 + 0x10);
        local_e8 = CONCAT44(*(undefined4 *)(lVar14 + 0x1c),(undefined4)local_e8);
      }
      iVar13 = (int)puVar15 + 8;
      if (iVar13 != 0) {
        uVar7 = (int)puVar15 + 9;
        if (puVar9 == (undefined1 *)0x0) {
          if ((int)uVar7 < 0x10) {
            uVar7 = 0x10;
          }
          puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
          *puVar9 = 0;
        }
        else {
          if (uVar7 <= uVar5) goto LAB_180058295;
          local_178 = 0x13;
          puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar7,0x10);
        }
        local_140 = puVar9;
        uVar6 = FUN_18074b310(puVar9);
        local_130 = CONCAT44(local_130._4_4_,uVar6);
      }
LAB_180058295:
      *(undefined8 *)(puVar15 + (longlong)puVar9) = s_SceneObj_180adf588._0_8_;
      (puVar15 + 8)[(longlong)puVar9] = s_SceneObj_180adf588[8];
      local_138 = iVar13;
      cVar3 = FUN_18071fce0(&local_148);
      if (cVar3 == '\0') {
        local_100 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_f8 = (undefined1 *)0x0;
        local_e8 = local_e8 & 0xffffffff00000000;
        local_100 = rglString_base::vftable;
        local_148 = rglVarString::vftable;
        if (local_140 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        local_c0 = (undefined8 *)0x0;
        puStack_b8 = (undefined8 *)0x0;
        uVar22 = 0;
        local_b0 = 0;
        local_a8 = 3;
        FUN_180727db0(&local_148,&local_c0);
        puVar16 = puStack_b8;
        puVar17 = local_c0;
        lVar14 = (longlong)puStack_b8 - (longlong)local_c0;
        build_testautomation_path(&local_e0);
        puVar9 = &DAT_180a6d643;
        if (_Dst != (undefined1 *)0x0) {
          puVar9 = _Dst;
        }
        FUN_180723470(&local_e0,&DAT_180adf594,puVar9);
        cVar3 = FUN_18071fce0(&local_e0);
        if (cVar3 == '\0') {
          FUN_18071fbf0(&local_e0);
        }
        iVar13 = (int)(lVar14 >> 5);
        local_90 = (longlong)iVar13;
        puVar19 = puVar17;
        uVar23 = uVar22;
        if (0 < iVar13) {
          do {
            logger_close_log_file();
            logger_reopen_log_file();
            local_168 = rglVarString::vftable;
            local_150._0_4_ = 0;
            local_150._4_4_ = 0;
            local_160 = (char *)0x0;
            local_158 = 0;
            uVar18 = 0;
            if (*(int *)(puVar17 + uVar22 * 4 + 2) == 0) {
LAB_1800584f5:
              uVar5 = (uint)uVar18;
              pcVar10 = local_160;
              uVar18 = 0;
              if (puVar17[uVar22 * 4 + 1] != 0) {
                local_158 = 0;
                if (local_160 != (char *)0x0) {
                  *local_160 = '\0';
                }
                local_150._4_4_ = 0;
                uVar18 = 0;
              }
            }
            else {
              iVar13 = *(int *)(puVar17 + uVar22 * 4 + 2) + 1;
              if (iVar13 < 0x10) {
                iVar13 = 0x10;
              }
              pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
              *pcVar10 = '\0';
              uVar21 = (ulonglong)pcVar10 & 0xffffffffffc00000;
              uVar18 = 0;
              if (uVar21 != 0) {
                lVar14 = ((longlong)pcVar10 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
                puVar20 = (uint *)(lVar14 - (ulonglong)*(uint *)(lVar14 + 4));
                uVar18 = (ulonglong)puVar20[7];
                if ((*(byte *)((longlong)puVar20 + 0xe) & 2) == 0) {
                  if (0x3ffffff < uVar18) {
                    uVar18 = (ulonglong)*puVar20 << 0x10;
                  }
                }
                else {
                  uVar12 = uVar18;
                  if (0x3ffffff < uVar18) {
                    uVar12 = (ulonglong)*puVar20 << 0x10;
                  }
                  if (0x3ffffff < uVar18) {
                    uVar18 = (ulonglong)*puVar20 << 0x10;
                  }
                  uVar18 = uVar18 - ((longlong)pcVar10 -
                                    (((longlong)((longlong)puVar20 + (-0x80 - uVar21)) / 0x50) *
                                     0x10000 + uVar21)) % uVar12;
                }
              }
              uVar5 = (uint)uVar18;
              local_160 = pcVar10;
              local_150._0_4_ = uVar5;
              if (*(int *)(puVar17 + uVar22 * 4 + 2) == 0) goto LAB_1800584f5;
              memcpy(pcVar10,(void *)puVar17[uVar22 * 4 + 1],
                     (ulonglong)(*(int *)(puVar17 + uVar22 * 4 + 2) + 1));
              local_158 = *(uint *)(puVar17 + uVar22 * 4 + 2);
              local_150._4_4_ = *(uint *)((longlong)puVar17 + uVar22 * 0x20 + 0x1c);
              uVar18 = (ulonglong)local_158;
            }
            iVar13 = (int)uVar18 + 0xd;
            if (iVar13 != 0) {
              uVar7 = (int)uVar18 + 0xe;
              if (pcVar10 == (char *)0x0) {
                if ((int)uVar7 < 0x10) {
                  uVar7 = 0x10;
                }
                pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
                *pcVar10 = '\0';
              }
              else {
                if (uVar7 <= uVar5) goto LAB_18005857a;
                local_178 = 0x13;
                pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar10,uVar7,0x10);
              }
              local_160 = pcVar10;
              local_150._0_4_ = FUN_18074b310(pcVar10);
            }
LAB_18005857a:
            *(undefined8 *)(pcVar10 + uVar18) = s__scene_xscene_180adf598._0_8_;
            *(undefined4 *)(pcVar10 + uVar18 + 8) = s__scene_xscene_180adf598._8_4_;
            *(undefined2 *)(pcVar10 + uVar18 + 0xc) = s__scene_xscene_180adf598._12_2_;
            pcVar11 = "";
            if (pcVar10 != (char *)0x0) {
              pcVar11 = pcVar10;
            }
            local_158 = iVar13;
            pcVar11 = strstr(pcVar11,"mp_duel_mode_map_004_night");
            if (pcVar11 == (char *)0x0) {
              pcVar11 = "";
              if (pcVar10 != (char *)0x0) {
                pcVar11 = pcVar10;
              }
              pcVar11 = strstr(pcVar11,"mp_siege_map_003");
              if (pcVar11 != (char *)0x0) goto LAB_1800589f3;
              pcVar11 = "";
              if (pcVar10 != (char *)0x0) {
                pcVar11 = pcVar10;
              }
              pcVar11 = strstr(pcVar11,"mp_siege_map_011_b");
              if (pcVar11 != (char *)0x0) goto LAB_1800589f3;
              pcVar11 = "";
              if (pcVar10 != (char *)0x0) {
                pcVar11 = pcVar10;
              }
              pcVar11 = strstr(pcVar11,"mp_skirmish_map_003_skinc");
              if (pcVar11 != (char *)0x0) goto LAB_1800589f3;
              pcVar11 = "";
              if (pcVar10 != (char *)0x0) {
                pcVar11 = pcVar10;
              }
              pcVar11 = strstr(pcVar11,"empire_castle_g");
              if (pcVar11 != (char *)0x0) goto LAB_1800589f3;
              cVar3 = FUN_18071fdd0(&local_168);
              if (cVar3 == '\0') {
                local_158 = 0;
                if (local_160 != (char *)0x0) {
                  *local_160 = '\0';
                }
                uVar5 = *(uint *)(puVar17 + uVar22 * 4 + 2);
                uVar18 = (ulonglong)uVar5;
                pcVar10 = local_160;
                if ((puVar17[uVar22 * 4 + 1] != 0) && (uVar5 != 0)) {
                  uVar7 = uVar5 + 1;
                  if (local_160 == (char *)0x0) {
                    if ((int)uVar7 < 0x10) {
                      uVar7 = 0x10;
                    }
                    pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
                    *pcVar10 = '\0';
                    local_160 = pcVar10;
                    local_150._0_4_ = FUN_18074b310(pcVar10);
                  }
                  else if ((uint)local_150 < uVar7) {
                    local_178 = 0x13;
                    pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,local_160,uVar7,0x10);
                    local_160 = pcVar10;
                    local_150._0_4_ = FUN_18074b310(pcVar10);
                  }
                }
                uVar7 = (uint)local_150;
                if (uVar5 != 0) {
                  memcpy(pcVar10,(void *)puVar17[uVar22 * 4 + 1],uVar18);
                }
                if (pcVar10 != (char *)0x0) {
                  pcVar10[uVar18] = '\0';
                }
                local_150._4_4_ = *(uint *)((longlong)puVar17 + uVar22 * 0x20 + 0x1c);
                if (uVar5 + 0x12 != 0) {
                  uVar8 = uVar5 + 0x13;
                  local_158 = uVar5;
                  if (pcVar10 == (char *)0x0) {
                    if ((int)uVar8 < 0x10) {
                      uVar8 = 0x10;
                    }
                    pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
                    *pcVar10 = '\0';
                  }
                  else {
                    if (uVar8 <= uVar7) goto LAB_1800587a9;
                    local_178 = 0x13;
                    pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar10,uVar8,0x10);
                  }
                  local_160 = pcVar10;
                  local_150._0_4_ = FUN_18074b310(pcVar10);
                }
LAB_1800587a9:
                uVar2 = s__scene_xsco_xscene_180adf628._12_4_;
                uVar1 = s__scene_xsco_xscene_180adf628._8_4_;
                uVar6 = s__scene_xsco_xscene_180adf628._4_4_;
                pcVar11 = pcVar10 + uVar18;
                *(undefined4 *)pcVar11 = s__scene_xsco_xscene_180adf628._0_4_;
                *(undefined4 *)(pcVar11 + 4) = uVar6;
                *(undefined4 *)(pcVar11 + 8) = uVar1;
                *(undefined4 *)(pcVar11 + 0xc) = uVar2;
                *(undefined2 *)(pcVar10 + uVar18 + 0x10) = s__scene_xsco_xscene_180adf628._16_2_;
                pcVar10[uVar18 + 0x12] = s__scene_xsco_xscene_180adf628[0x12];
                local_158 = uVar5 + 0x12;
                cVar3 = FUN_18071fdd0(&local_168);
                if (cVar3 != '\0') goto LAB_18005880b;
                local_168 = rglVarString::vftable;
                puVar19 = local_c0;
                if (local_160 != (char *)0x0) {
                  FUN_18074b280();
                  puVar19 = local_c0;
                }
              }
              else {
LAB_18005880b:
                puVar19 = local_c0;
                iVar13 = *(int *)(puVar17 + uVar22 * 4 + 2) + -1;
                if (-1 < iVar13) {
                  lVar14 = (longlong)iVar13;
                  do {
                    if (*(char *)(lVar14 + puVar17[uVar22 * 4 + 1]) == '/') goto LAB_180058845;
                    iVar13 = iVar13 + -1;
                    lVar14 = lVar14 + -1;
                  } while (-1 < lVar14);
                }
                iVar13 = -1;
LAB_180058845:
                FUN_1807250f0(local_c0 + (longlong)(int)uVar23 * 4,&local_80,iVar13 + 1,0xffffffff);
                uVar6 = scene_load_from_map_string(local_98,&local_80);
                if (DAT_180d8dcd4 != 0) {
                  varstring_copy_from_config(uVar6,&local_60);
                  local_120 = rglVarString::vftable;
                  local_108 = 0;
                  local_118 = (undefined1 *)0x0;
                  local_110 = 0;
                  if (local_d0 == 0) {
LAB_180058915:
                    if (local_d8 != (void *)0x0) {
                      local_110 = 0;
                      if (local_118 != (undefined1 *)0x0) {
                        *local_118 = 0;
                      }
                      local_108 = local_108 & 0xffffffff;
                    }
                  }
                  else {
                    iVar13 = local_d0 + 1;
                    if (iVar13 < 0x10) {
                      iVar13 = 0x10;
                    }
                    local_118 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
                    *local_118 = 0;
                    uVar6 = FUN_18074b310(local_118);
                    local_108 = CONCAT44(local_108._4_4_,uVar6);
                    if (local_d0 == 0) goto LAB_180058915;
                    memcpy(local_118,local_d8,(ulonglong)(local_d0 + 1));
                    local_110 = local_d0;
                    local_108 = CONCAT44(local_c4,(undefined4)local_108);
                  }
                  puVar9 = &DAT_180a6d643;
                  if (local_78 != (undefined1 *)0x0) {
                    puVar9 = local_78;
                  }
                  FUN_180723470(&local_120,"/%s.txt",puVar9);
                  FUN_1807299f0(&local_120,&local_60);
                  DAT_180d8dcd4 = 0;
                  local_120 = rglVarString::vftable;
                  if (local_118 != (undefined1 *)0x0) {
                    FUN_18074b280();
                  }
                  local_118 = (undefined1 *)0x0;
                  local_108 = local_108 & 0xffffffff00000000;
                  local_120 = rglString_base::vftable;
                  local_60 = rglVarString::vftable;
                  if (local_58 != 0) {
                    FUN_18074b280();
                  }
                  local_58 = 0;
                  local_48 = 0;
                  local_60 = rglString_base::vftable;
                }
                local_80 = rglVarString::vftable;
                if (local_78 != (undefined1 *)0x0) {
                  FUN_18074b280();
                }
                local_78 = (undefined1 *)0x0;
                local_68 = 0;
                local_80 = rglString_base::vftable;
                local_168 = rglVarString::vftable;
                if (local_160 != (char *)0x0) {
                  FUN_18074b280();
                }
              }
            }
            else {
LAB_1800589f3:
              local_168 = rglVarString::vftable;
              puVar19 = local_c0;
              if (pcVar10 != (char *)0x0) {
                FUN_18074b280(pcVar10);
                puVar19 = local_c0;
              }
            }
            local_150 = (ulonglong)local_150._4_4_ << 0x20;
            local_160 = (char *)0x0;
            local_168 = rglString_base::vftable;
            uVar22 = uVar22 + 1;
            puVar16 = puStack_b8;
            puVar17 = puVar19;
            uVar23 = (ulonglong)((int)uVar23 + 1);
            _Dst = local_f8;
          } while ((longlong)uVar22 < local_90);
        }
        local_e0 = rglVarString::vftable;
        if (local_d8 != (void *)0x0) {
          FUN_18074b280();
        }
        local_d8 = (void *)0x0;
        local_c8 = 0;
        local_e0 = rglString_base::vftable;
        for (puVar17 = puVar19; puVar17 != puVar16; puVar17 = puVar17 + 4) {
          (**(code **)*puVar17)(puVar17,0);
        }
        if (puVar19 != (undefined8 *)0x0) {
          FUN_18074b280(puVar19);
        }
        local_100 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_f8 = (undefined1 *)0x0;
        local_e8 = local_e8 & 0xffffffff00000000;
        local_100 = rglString_base::vftable;
        local_148 = rglVarString::vftable;
        if (local_140 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_130 = local_130 & 0xffffffff00000000;
      local_140 = (undefined1 *)0x0;
      local_148 = rglString_base::vftable;
      local_128 = local_128 + 1;
    } while (local_128 < (int)local_88);
  }
  return;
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



/* FUN_1801af570 @ 0x1801af570 */

undefined8 * FUN_1801af570(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  void *_Dst;
  ulonglong uVar3;
  
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (uVar1 < 0x10) {
    uVar2 = param_2[1];
    uVar3 = 0xf;
    *param_1 = *param_2;
    param_1[1] = uVar2;
  }
  else {
    uVar3 = uVar1 | 0xf;
    if (0x7fffffffffffffff < uVar3) {
      uVar3 = 0x7fffffffffffffff;
    }
    _Dst = (void *)allocate_aligned_32(uVar3 + 1);
    *param_1 = _Dst;
    memcpy(_Dst,param_2,uVar1 + 1);
  }
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  return param_1;
}



/* http_request_send @ 0x18046a510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018046a733) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
http_request_send(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 param_4,
             longlong param_5)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 ****ppppuVar4;
  undefined1 *puVar5;
  undefined1 auStack_158 [32];
  undefined8 local_138;
  int *local_130;
  undefined1 *local_120;
  undefined8 local_118;
  undefined1 local_110;
  undefined7 uStack_10f;
  undefined8 local_100;
  ulonglong uStack_f8;
  int local_f0 [2];
  undefined1 local_e8 [16];
  undefined8 local_d8;
  ulonglong uStack_d0;
  char local_c8 [8];
  undefined8 ***local_c0 [3];
  ulonglong local_a8;
  char local_98 [8];
  undefined1 local_90 [32];
  undefined1 local_70 [56];
  ulonglong local_38;
  
  local_118 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_f0[0] = 0;
  local_d8 = _DAT_180b278a0;
  uStack_d0 = _UNK_180b278a8;
  local_e8[0] = 0;
  local_138 = FUN_1805439c0(&local_110,param_4);
  local_130 = local_f0;
  http_method_name(param_1,local_c8,param_3,param_2);
  if (0xf < uStack_f8) {
    pvVar1 = (void *)CONCAT71(uStack_10f,local_110);
    pvVar2 = pvVar1;
    if ((0xfff < uStack_f8 + 1) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
  }
  local_100 = _DAT_180b278a0;
  uStack_f8 = _UNK_180b278a8;
  local_110 = 0;
  if (local_c8[0] == '\0') {
    if (local_f0[0] == 200) {
      if ((param_5 == 0) || (json_expect_eof(local_98,local_e8,param_5), local_98[0] == '\0')) {
        uVar3 = 1;
      }
      else {
        FUN_1801af570(&local_110,local_90);
        puVar5 = &local_110;
        if (0xf < uStack_f8) {
          puVar5 = (undefined1 *)CONCAT71(uStack_10f,local_110);
        }
        if (0xf < (ulonglong)param_3[3]) {
          param_3 = (undefined8 *)*param_3;
        }
        log_message_default(DAT_180d91db0,"HTTP response from %s could not be parsed as JSON: %s\n",
                      param_3,puVar5);
        if (0xf < uStack_f8) {
          pvVar1 = (void *)CONCAT71(uStack_10f,local_110);
          pvVar2 = pvVar1;
          if ((0xfff < uStack_f8 + 1) &&
             (pvVar2 = *(void **)((longlong)pvVar1 + -8),
             0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar2);
        }
        local_100 = _DAT_180b278a0;
        uStack_f8 = _UNK_180b278a8;
        local_110 = 0;
        if (local_98[0] != '\0') {
          local_120 = local_90;
          basic_string_deallocate(local_70);
          basic_string_deallocate(local_90);
        }
        uVar3 = 0;
      }
    }
    else {
      if (0xf < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      log_message_default(DAT_180d91db0,"HTTP response from %s has status code %d\n",param_3);
      uVar3 = 0;
    }
  }
  else {
    ppppuVar4 = local_c0;
    if (0xf < local_a8) {
      ppppuVar4 = (undefined8 ****)local_c0[0];
    }
    log_message_default(DAT_180d91db0,"HTTP request failed: %s\n",ppppuVar4);
    uVar3 = 0;
  }
  if (local_c8[0] != '\0') {
    basic_string_deallocate(local_c0);
  }
  basic_string_deallocate(local_e8);
  return uVar3;
}



/* FUN_18046da70 @ 0x18046da70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18046da70(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  void *_Memory;
  undefined1 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  longlong local_98;
  undefined1 local_90 [8];
  longlong *local_88;
  undefined8 local_80;
  undefined1 *local_78;
  undefined1 local_70 [64];
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_80 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  lVar6 = param_1 + 0x500;
  local_98 = lVar6;
  iVar4 = _Mtx_lock(lVar6);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  local_78 = local_70;
  FUN_180473cc0(local_70);
  FUN_18053f150(local_90,local_70);
  puVar5 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x1a8) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(param_1 + 0x1a8);
  }
  local_20 = _DAT_180b278a0;
  uStack_18 = _UNK_180b278a8;
  local_30 = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (puVar5[lVar7] != '\0');
  basic_string_assign_grow(&local_30);
  local_a8 = 0;
  http_request_send(*(undefined8 *)(param_1 + 0x188),1,&local_30,local_90);
  if (0xf < uStack_18) {
    pvVar3 = (void *)CONCAT71(uStack_2f,local_30);
    _Memory = pvVar3;
    if ((0xfff < uStack_18 + 1) &&
       (_Memory = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  local_20 = _DAT_180b278a0;
  uStack_18 = _UNK_180b278a8;
  local_30 = 0;
  if (local_88 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_88 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    lVar6 = local_98;
    if ((int)lVar7 == 1) {
      (**(code **)*local_88)(local_88);
      LOCK();
      piVar2 = (int *)((longlong)local_88 + 0xc);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      lVar6 = local_98;
      if (iVar4 == 1) {
        (**(code **)(*local_88 + 8))(local_88);
        lVar6 = local_98;
      }
    }
  }
  (**(code **)(*(longlong *)(param_1 + 0x1a0) + 0x10))((longlong *)(param_1 + 0x1a0),&DAT_180a6d643)
  ;
  (**(code **)(*(longlong *)(param_1 + 0x1c0) + 0x10))((longlong *)(param_1 + 0x1c0),&DAT_180a6d643)
  ;
  iVar4 = _Mtx_unlock(lVar6);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}



/* FUN_180543b30 @ 0x180543b30 */

undefined1 * FUN_180543b30(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong local_20 [2];
  undefined1 *local_10;
  
  local_20[1] = 0xfffffffffffffffe;
  local_10 = param_2;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0xf;
  *param_2 = 0;
  if (((*(uint *)(param_1 + 0x78) & 2) == 0) &&
     (uVar4 = **(ulonglong **)(param_1 + 0x48), uVar4 != 0)) {
    lVar1 = **(longlong **)(param_1 + 0x28);
    local_20[0] = uVar4;
    puVar2 = local_20;
    if (uVar4 < *(ulonglong *)(param_1 + 0x70)) {
      puVar2 = (ulonglong *)(param_1 + 0x70);
    }
    lVar3 = *puVar2 - lVar1;
  }
  else {
    if ((*(uint *)(param_1 + 0x78) & 4) != 0) {
      return param_2;
    }
    uVar4 = **(ulonglong **)(param_1 + 0x40);
    if (uVar4 == 0) {
      return param_2;
    }
    lVar1 = **(longlong **)(param_1 + 0x20);
    lVar3 = (**(int **)(param_1 + 0x58) - lVar1) + uVar4;
  }
  basic_string_assign_grow(param_2,lVar1,lVar3,uVar4,2);
  return param_2;
}



/* FUN_180543bf0 @ 0x180543bf0 */

basic_ostream<char,std::char_traits<char>_> *
FUN_180543bf0(basic_ostream<char,std::char_traits<char>_> *param_1)

{
  basic_streambuf<char,std::char_traits<char>_> *this;
  
  *(undefined **)param_1 = &DAT_180b12668;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x88));
  this = (basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 8);
  std::basic_ostream<char,std::char_traits<char>_>::basic_ostream<char,std::char_traits<char>_>
            (param_1,this,false);
  *(undefined ***)(param_1 + *(int *)(*(longlong *)param_1 + 4)) =
       std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + -4) =
       *(int *)(*(longlong *)param_1 + 4) + -0x88;
  std::basic_streambuf<char,std::char_traits<char>_>::basic_streambuf<char,std::char_traits<char>_>
            (this);
  *(undefined ***)this =
       std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = 4;
  return param_1;
}



/* FUN_180544170 @ 0x180544170 */

void FUN_180544170(basic_streambuf<char,std::char_traits<char>_> *param_1)

{
  void *pvVar1;
  void *_Memory;
  longlong lVar2;
  
  *(undefined ***)param_1 =
       std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  if (((byte)param_1[0x70] & 1) != 0) {
    if (**(longlong **)(param_1 + 0x40) == 0) {
      lVar2 = (longlong)**(int **)(param_1 + 0x50) + **(longlong **)(param_1 + 0x38);
    }
    else {
      lVar2 = (longlong)**(int **)(param_1 + 0x58) + **(longlong **)(param_1 + 0x40);
    }
    pvVar1 = (void *)**(longlong **)(param_1 + 0x18);
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)(lVar2 - (longlong)pvVar1)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  **(undefined8 **)(param_1 + 0x18) = 0;
  **(undefined8 **)(param_1 + 0x38) = 0;
  **(undefined4 **)(param_1 + 0x50) = 0;
  **(undefined8 **)(param_1 + 0x20) = 0;
  **(undefined8 **)(param_1 + 0x40) = 0;
  **(undefined4 **)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x000180544227. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            (param_1);
  return;
}



/* FUN_180544b00 @ 0x180544b00 */

undefined8 *
FUN_180544b00(undefined8 *param_1,ulonglong param_2,ulonglong param_3,void *param_4,size_t param_5)

{
  void *pvVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  void *_Src;
  size_t _Size;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar2 = param_1[2];
  if (uVar2 < param_2) {
    throw_string_invalid_position();
    pcVar4 = (code *)swi(3);
    puVar5 = (undefined8 *)(*pcVar4)();
    return puVar5;
  }
  uVar7 = uVar2 - param_2;
  uVar3 = param_1[3];
  if (uVar7 < param_3) {
    param_3 = uVar7;
  }
  if (param_3 == param_5) {
    puVar5 = param_1;
    if (0xf < uVar3) {
      puVar5 = (undefined8 *)*param_1;
    }
    memmove((void *)((longlong)puVar5 + param_2),param_4,param_5);
  }
  else if (param_5 < param_3) {
    param_1[2] = (uVar2 - param_3) + param_5;
    puVar5 = param_1;
    if (0xf < uVar3) {
      puVar5 = (undefined8 *)*param_1;
    }
    pvVar1 = (void *)((longlong)puVar5 + param_2);
    memmove(pvVar1,param_4,param_5);
    memmove((void *)((longlong)pvVar1 + param_5),(void *)((longlong)pvVar1 + param_3),
            (uVar7 - param_3) + 1);
  }
  else {
    uVar6 = param_5 - param_3;
    if (uVar3 - uVar2 < uVar6) {
      param_1 = (undefined8 *)FUN_180544e90(param_1,uVar6,uVar3,param_2,param_3,param_4,param_5);
    }
    else {
      param_1[2] = uVar6 + uVar2;
      puVar5 = param_1;
      if (0xf < uVar3) {
        puVar5 = (undefined8 *)*param_1;
      }
      pvVar1 = (void *)((longlong)puVar5 + param_2);
      _Src = (void *)(param_3 + (longlong)pvVar1);
      _Size = param_5;
      if ((pvVar1 < (void *)((longlong)param_4 + param_5)) &&
         (param_4 <= (void *)((longlong)puVar5 + uVar2))) {
        if (param_4 < _Src) {
          _Size = (longlong)_Src - (longlong)param_4;
        }
        else {
          _Size = 0;
        }
      }
      memmove((void *)((longlong)_Src + uVar6),_Src,(uVar7 - param_3) + 1);
      memmove(pvVar1,param_4,_Size);
      memcpy((void *)(_Size + (longlong)pvVar1),(void *)(_Size + uVar6 + (longlong)param_4),
             param_5 - _Size);
    }
  }
  return param_1;
}



/* FUN_180545200 @ 0x180545200 */

void FUN_180545200(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  while ((param_1 != param_2 && (param_1 != (undefined8 *)0x0))) {
    puVar1 = (undefined8 *)param_1[2];
    param_1[2] = 0;
    (**(code **)*param_1)(param_1,1);
    param_1 = puVar1;
  }
  return;
}



/* http_parse_status_line @ 0x1805455b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong http_parse_status_line(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  code *pcVar2;
  void *pvVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  char *_Str;
  int *piVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined1 auStack_128 [40];
  undefined8 local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined8 local_e8;
  undefined1 local_e0;
  void *local_d8;
  longlong lStack_d0;
  longlong local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 local_80;
  longlong local_78;
  char local_70 [24];
  longlong *local_58;
  undefined8 local_50;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_50 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  bVar4 = false;
  local_f8 = 0;
  FUN_180546de0(&local_78,"^HTTP/\\d+\\.\\d+\\s+(\\d{1,3})\\s*");
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = (void *)0x0;
  lStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_100 = param_1;
  cVar5 = FUN_180547930(param_1,param_2,&local_e8,&local_78);
  uVar6 = 0;
  if (cVar5 != '\0') {
    puVar9 = &local_90;
    if (1 < (ulonglong)((lStack_d0 - (longlong)local_d8) / 0x18)) {
      puVar9 = (undefined8 *)((longlong)local_d8 + 0x18);
    }
    _Str = (char *)FUN_180547070(puVar9,&local_48);
    bVar4 = true;
    local_f8 = 1;
    piVar7 = _errno();
    if (0xf < *(ulonglong *)(_Str + 0x18)) {
      _Str = *(char **)_Str;
    }
    *piVar7 = 0;
    uVar6 = strtol(_Str,&local_f0,10);
    if (_Str == local_f0) {
      std::_Xinvalid_argument("invalid stoi argument");
      pcVar2 = (code *)swi(3);
      uVar8 = (*pcVar2)();
      return uVar8;
    }
    if (*piVar7 == 0x22) {
      std::_Xout_of_range("stoi argument out of range");
      uVar6 = 0;
    }
  }
  if (bVar4) {
    local_f8 = 0;
    if (0xf < uStack_30) {
      pvVar3 = (void *)CONCAT71(uStack_47,local_48);
      pvVar10 = pvVar3;
      if ((0xfff < uStack_30 + 1) &&
         (pvVar10 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
    local_38 = _DAT_180b278a0;
    uStack_30 = _UNK_180b278a8;
    local_48 = 0;
  }
  if (local_d8 != (void *)0x0) {
    pvVar10 = local_d8;
    if ((0xfff < (ulonglong)(((local_c8 - (longlong)local_d8) / 0x18) * 0x18)) &&
       (pvVar10 = *(void **)((longlong)local_d8 + -8),
       0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
    local_d8 = (void *)0x0;
    lStack_d0 = 0;
    local_c8 = 0;
  }
  if (local_78 != 0) {
    LOCK();
    piVar7 = (int *)(local_78 + 0x2c);
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      FUN_180545200(local_78,0);
    }
  }
  local_78 = 0;
  local_f0 = local_70;
  if ((local_58 != (longlong *)0x0) &&
     (puVar9 = (undefined8 *)(**(code **)(*local_58 + 0x10))(), puVar9 != (undefined8 *)0x0)) {
    (**(code **)*puVar9)(puVar9,1);
  }
  return (ulonglong)uVar6;
}



/* http_parse_content_length @ 0x1805458f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 http_parse_content_length(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  code *pcVar2;
  void *pvVar3;
  bool bVar4;
  char cVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined1 auStack_138 [40];
  undefined8 local_110;
  undefined4 local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  void *local_e8;
  longlong lStack_e0;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90;
  longlong local_88;
  undefined8 local_80 [3];
  longlong *local_68;
  undefined8 local_60;
  undefined1 local_58;
  undefined7 uStack_57;
  undefined8 local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_60 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  bVar4 = false;
  local_108 = 0;
  FUN_180546de0(&local_88,"^Content-Length:\\s*(\\d{1,8})\\s*");
  local_f8 = 0;
  local_f0 = 0;
  local_e8 = (void *)0x0;
  lStack_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_110 = param_1;
  cVar5 = FUN_180547930(param_1,param_2,&local_f8,&local_88);
  uVar8 = 0xffffffffffffffff;
  if (cVar5 != '\0') {
    puVar6 = &local_a0;
    if (1 < (ulonglong)((lStack_e0 - (longlong)local_e8) / 0x18)) {
      puVar6 = (undefined8 *)((longlong)local_e8 + 0x18);
    }
    puVar6 = (undefined8 *)FUN_180547070(puVar6,&local_58);
    bVar4 = true;
    local_108 = 1;
    piVar7 = _errno();
    if (0xf < (ulonglong)puVar6[3]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    *piVar7 = 0;
    uVar8 = strtoull(puVar6,&local_100,10);
    if (puVar6 == local_100) {
      std::_Xinvalid_argument("invalid stoull argument");
      pcVar2 = (code *)swi(3);
      uVar8 = (*pcVar2)();
      return uVar8;
    }
    if (*piVar7 == 0x22) {
      std::_Xout_of_range("stoull argument out of range");
      uVar8 = 0xffffffffffffffff;
    }
  }
  if (bVar4) {
    local_108 = 0;
    if (0xf < uStack_40) {
      pvVar3 = (void *)CONCAT71(uStack_57,local_58);
      pvVar9 = pvVar3;
      if ((0xfff < uStack_40 + 1) &&
         (pvVar9 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar9);
    }
    local_48 = _DAT_180b278a0;
    uStack_40 = _UNK_180b278a8;
    local_58 = 0;
  }
  if (local_e8 != (void *)0x0) {
    pvVar9 = local_e8;
    if ((0xfff < (ulonglong)(((local_d8 - (longlong)local_e8) / 0x18) * 0x18)) &&
       (pvVar9 = *(void **)((longlong)local_e8 + -8),
       0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar9);
    local_e8 = (void *)0x0;
    lStack_e0 = 0;
    local_d8 = 0;
  }
  if (local_88 != 0) {
    LOCK();
    piVar7 = (int *)(local_88 + 0x2c);
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      FUN_180545200(local_88,0);
    }
  }
  local_88 = 0;
  local_100 = local_80;
  if ((local_68 != (longlong *)0x0) &&
     (puVar6 = (undefined8 *)(**(code **)(*local_68 + 0x10))(), puVar6 != (undefined8 *)0x0)) {
    (**(code **)*puVar6)(puVar6,1);
  }
  return uVar8;
}



/* http_report_response_error @ 0x180545ba0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * http_report_response_error(undefined1 *param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  undefined8 ****ppppuVar1;
  code *pcVar2;
  void *pvVar3;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  bool bVar16;
  undefined1 auStack_4158 [32];
  undefined8 *****local_4138;
  undefined4 local_4128;
  undefined8 ***local_4120;
  undefined8 *****local_4118;
  undefined8 local_4110;
  undefined1 *local_4108;
  undefined1 local_4100;
  undefined7 uStack_40ff;
  ulonglong local_40f0;
  ulonglong local_40e8;
  char local_40e0 [8];
  undefined8 ****local_40d8;
  undefined8 local_40d0;
  undefined8 uStack_40c8;
  undefined8 local_40c0;
  undefined8 uStack_40b8;
  undefined1 local_40b0;
  undefined7 uStack_40af;
  undefined8 local_40a0;
  ulonglong uStack_4098;
  int local_4090 [2];
  undefined8 ***local_4088;
  undefined8 uStack_4080;
  undefined8 local_4078;
  ulonglong uStack_4070;
  undefined1 local_4058 [16384];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x180545bbf;
  local_4110 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_4158;
  local_4128 = 0;
  local_4108 = param_1;
  FUN_180547630(param_1,local_40e0);
  pcVar7 = (char *)FUN_18054f350(param_2);
  if (pcVar7 != local_40e0) {
    if (local_40e0[0] != '\0') {
      local_4118 = &local_40d8;
      basic_string_deallocate(&local_40d0);
    }
    local_40e0[0] = *pcVar7;
    if (local_40e0[0] != '\0') {
      local_4118 = &local_40d8;
      local_40d8._0_4_ = *(undefined4 *)(pcVar7 + 8);
      local_40d0 = *(undefined8 *)(pcVar7 + 0x10);
      uStack_40c8 = *(undefined8 *)(pcVar7 + 0x18);
      local_40c0 = *(undefined8 *)(pcVar7 + 0x20);
      uStack_40b8 = *(undefined8 *)(pcVar7 + 0x28);
      pcVar7[0x20] = '\0';
      pcVar7[0x21] = '\0';
      pcVar7[0x22] = '\0';
      pcVar7[0x23] = '\0';
      pcVar7[0x24] = '\0';
      pcVar7[0x25] = '\0';
      pcVar7[0x26] = '\0';
      pcVar7[0x27] = '\0';
      pcVar7[0x28] = '\x0f';
      pcVar7[0x29] = '\0';
      pcVar7[0x2a] = '\0';
      pcVar7[0x2b] = '\0';
      pcVar7[0x2c] = '\0';
      pcVar7[0x2d] = '\0';
      pcVar7[0x2e] = '\0';
      pcVar7[0x2f] = '\0';
      pcVar7[0x10] = '\0';
    }
  }
  cVar5 = local_40e0[0];
  if ((char)local_4090[0] != '\0') {
    local_4118 = (undefined8 *****)&local_4088;
    basic_string_deallocate(&uStack_4080);
  }
  if (cVar5 == '\0') {
    local_40f0 = 0;
    local_40e8 = 0xf;
    local_4100 = 0;
    memset(local_4058,0,0x4000);
    local_4118 = (undefined8 ******)0x0;
    do {
      local_4138 = &local_4118;
      pcVar7 = (char *)FUN_18054f440(param_2,local_4090,local_4058);
      if (pcVar7 != local_40e0) {
        if (local_40e0[0] != '\0') {
          local_4120 = &local_40d8;
          basic_string_deallocate(&local_40d0);
        }
        local_40e0[0] = *pcVar7;
        if (local_40e0[0] != '\0') {
          local_4120 = &local_40d8;
          local_40d8._0_4_ = *(undefined4 *)(pcVar7 + 8);
          local_40d0 = *(undefined8 *)(pcVar7 + 0x10);
          uStack_40c8 = *(undefined8 *)(pcVar7 + 0x18);
          local_40c0 = *(undefined8 *)(pcVar7 + 0x20);
          uStack_40b8 = *(undefined8 *)(pcVar7 + 0x28);
          pcVar7[0x20] = '\0';
          pcVar7[0x21] = '\0';
          pcVar7[0x22] = '\0';
          pcVar7[0x23] = '\0';
          pcVar7[0x24] = '\0';
          pcVar7[0x25] = '\0';
          pcVar7[0x26] = '\0';
          pcVar7[0x27] = '\0';
          pcVar7[0x28] = '\x0f';
          pcVar7[0x29] = '\0';
          pcVar7[0x2a] = '\0';
          pcVar7[0x2b] = '\0';
          pcVar7[0x2c] = '\0';
          pcVar7[0x2d] = '\0';
          pcVar7[0x2e] = '\0';
          pcVar7[0x2f] = '\0';
          pcVar7[0x10] = '\0';
        }
      }
      bVar16 = local_40e0[0] != '\0';
      if ((char)local_4090[0] != '\0') {
        local_4120 = &local_4088;
        basic_string_deallocate(&uStack_4080);
      }
      if (bVar16) {
        local_4120 = (undefined8 ***)&local_40b0;
        puVar14 = &local_40d0;
        if (local_40e0[0] == '\0') {
          puVar14 = (undefined8 *)&DAT_180d06c38;
        }
        uVar8 = FUN_1801af570(&local_40b0,puVar14);
        FUN_180547310(param_1,uVar8);
        local_4128 = 1;
        if (0xf < local_40e8) {
          pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
          pvVar13 = pvVar3;
          if ((0xfff < local_40e8 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40f0 = 0;
        local_40e8 = 0xf;
        local_4100 = 0;
        if (local_40e0[0] == '\0') {
          return param_1;
        }
        local_4120 = &local_40d8;
        goto LAB_1805465db;
      }
      if ((undefined8 ******)local_4118 == (undefined8 ******)0x0) {
        local_4120 = (undefined8 ***)&local_40b0;
        local_40a0 = 0;
        uStack_4098 = 0xf;
        local_40b0 = 0;
        basic_string_assign_grow(&local_40b0,"remote host closed connection",0x1d);
        FUN_180547310(param_1,&local_40b0);
        local_4128 = 1;
        if (0xf < local_40e8) {
          pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
          pvVar13 = pvVar3;
          if ((0xfff < local_40e8 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40f0 = 0;
        local_40e8 = 0xf;
        local_4100 = 0;
        if (local_40e0[0] == '\0') {
          return param_1;
        }
        local_4120 = &local_40d8;
        goto LAB_1805465db;
      }
      puVar11 = &local_4100;
      if (0xf < local_40e8) {
        puVar11 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
      }
      puVar10 = &local_4100;
      if (0xf < local_40e8) {
        puVar10 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
      }
      local_4138 = local_4118;
      FUN_180544b00(&local_4100,(longlong)(puVar11 + local_40f0) - (longlong)puVar10,
                    puVar11 + (local_40f0 - (longlong)(puVar11 + local_40f0)),local_4058);
      uVar4 = local_40e8;
      puVar11 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
      puVar10 = &local_4100;
      if (0xf < local_40e8) {
        puVar10 = puVar11;
      }
      local_4138 = (undefined8 *****)&DAT_00000004;
      lVar9 = string_find_substring(puVar10,local_40f0);
    } while (lVar9 == -1);
    uVar15 = lVar9 + 4;
    puVar10 = &local_4100;
    if (0xf < uVar4) {
      puVar10 = puVar11;
    }
    puVar12 = &local_4100;
    if (0xf < uVar4) {
      puVar12 = puVar11;
    }
    iVar6 = http_parse_status_line(puVar12,puVar10 + uVar15);
    if (iVar6 == 0) {
      local_4120 = (undefined8 ***)&local_40b0;
      local_40a0 = 0;
      uStack_4098 = 0xf;
      local_40b0 = 0;
      basic_string_assign_grow(&local_40b0,"status code not found in HTTP response",0x26);
      FUN_180547310(param_1,&local_40b0);
      local_4128 = 1;
      if (0xf < local_40e8) {
        pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
        pvVar13 = pvVar3;
        if ((0xfff < local_40e8 + 1) &&
           (pvVar13 = *(void **)((longlong)pvVar3 + -8),
           0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar13);
      }
      local_40f0 = 0;
      local_40e8 = 0xf;
      local_4100 = 0;
      if (local_40e0[0] == '\0') {
        return param_1;
      }
      local_4120 = &local_40d8;
    }
    else {
      puVar11 = &local_4100;
      if (0xf < local_40e8) {
        puVar11 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
      }
      puVar10 = &local_4100;
      if (0xf < local_40e8) {
        puVar10 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
      }
      lVar9 = http_parse_content_length(puVar10,puVar11 + uVar15);
      if (lVar9 == -1) {
        local_4120 = (undefined8 ***)&local_40b0;
        local_40a0 = 0;
        uStack_4098 = 0xf;
        local_40b0 = 0;
        basic_string_assign_grow(&local_40b0,"no Content-Length header in HTTP response",0x29);
        FUN_180547310(param_1,&local_40b0);
        local_4128 = 1;
        if (0xf < local_40e8) {
          pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
          pvVar13 = pvVar3;
          if ((0xfff < local_40e8 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40f0 = 0;
        local_40e8 = 0xf;
        local_4100 = 0;
        if (local_40e0[0] == '\0') {
          return param_1;
        }
        local_4120 = &local_40d8;
      }
      else if (lVar9 + uVar15 < local_40f0) {
        local_4120 = (undefined8 ***)&local_40b0;
        local_40a0 = 0;
        uStack_4098 = 0xf;
        local_40b0 = 0;
        basic_string_assign_grow(&local_40b0,
                      "received too much data from HTTP server for reported Content-Length",0x43);
        FUN_180547310(param_1,&local_40b0);
        local_4128 = 1;
        if (0xf < local_40e8) {
          pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
          pvVar13 = pvVar3;
          if ((0xfff < local_40e8 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40f0 = 0;
        local_40e8 = 0xf;
        local_4100 = 0;
        if (local_40e0[0] == '\0') {
          return param_1;
        }
        local_4120 = &local_40d8;
      }
      else {
        for (lVar9 = (lVar9 - local_40f0) + uVar15; lVar9 != 0; lVar9 = lVar9 - (longlong)local_4118
            ) {
          local_4138 = &local_4118;
          pcVar7 = (char *)FUN_18054f440(param_2,local_4090,local_4058);
          if (pcVar7 != local_40e0) {
            if (local_40e0[0] != '\0') {
              local_4120 = &local_40d8;
              basic_string_deallocate(&local_40d0);
            }
            local_40e0[0] = *pcVar7;
            if (local_40e0[0] != '\0') {
              local_4120 = &local_40d8;
              local_40d8._0_4_ = *(undefined4 *)(pcVar7 + 8);
              local_40d0 = *(undefined8 *)(pcVar7 + 0x10);
              uStack_40c8 = *(undefined8 *)(pcVar7 + 0x18);
              local_40c0 = *(undefined8 *)(pcVar7 + 0x20);
              uStack_40b8 = *(undefined8 *)(pcVar7 + 0x28);
              pcVar7[0x20] = '\0';
              pcVar7[0x21] = '\0';
              pcVar7[0x22] = '\0';
              pcVar7[0x23] = '\0';
              pcVar7[0x24] = '\0';
              pcVar7[0x25] = '\0';
              pcVar7[0x26] = '\0';
              pcVar7[0x27] = '\0';
              pcVar7[0x28] = '\x0f';
              pcVar7[0x29] = '\0';
              pcVar7[0x2a] = '\0';
              pcVar7[0x2b] = '\0';
              pcVar7[0x2c] = '\0';
              pcVar7[0x2d] = '\0';
              pcVar7[0x2e] = '\0';
              pcVar7[0x2f] = '\0';
              pcVar7[0x10] = '\0';
            }
          }
          bVar16 = local_40e0[0] != '\0';
          if ((char)local_4090[0] != '\0') {
            local_4120 = &local_4088;
            basic_string_deallocate(&uStack_4080);
          }
          if (bVar16) {
            local_4120 = (undefined8 ***)&local_40b0;
            puVar14 = &local_40d0;
            if (local_40e0[0] == '\0') {
              puVar14 = (undefined8 *)&DAT_180d06c38;
            }
            uVar8 = FUN_1801af570(&local_40b0,puVar14);
            FUN_180547310(param_1,uVar8);
            local_4128 = 1;
            if (0xf < local_40e8) {
              pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
              pvVar13 = pvVar3;
              if ((0xfff < local_40e8 + 1) &&
                 (pvVar13 = *(void **)((longlong)pvVar3 + -8),
                 0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar13);
            }
            local_40f0 = 0;
            local_40e8 = 0xf;
            local_4100 = 0;
            if (local_40e0[0] == '\0') {
              return param_1;
            }
            local_4120 = &local_40d8;
            goto LAB_1805465db;
          }
          puVar11 = &local_4100;
          if (0xf < local_40e8) {
            puVar11 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
          }
          puVar10 = &local_4100;
          if (0xf < local_40e8) {
            puVar10 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
          }
          local_4138 = local_4118;
          FUN_180544b00(&local_4100,(longlong)(puVar11 + local_40f0) - (longlong)puVar10,
                        puVar11 + (local_40f0 - (longlong)(puVar11 + local_40f0)),local_4058);
        }
        local_40b0 = 0;
        local_40a0 = _DAT_180b278a0;
        uStack_4098 = _UNK_180b278a8;
        if (local_40f0 < uVar15) {
          throw_string_invalid_position();
          pcVar2 = (code *)swi(3);
          puVar11 = (undefined1 *)(*pcVar2)();
          return puVar11;
        }
        lVar9 = -1;
        if (local_40f0 - uVar15 != -1) {
          lVar9 = local_40f0 - uVar15;
        }
        puVar11 = &local_4100;
        if (0xf < local_40e8) {
          puVar11 = (undefined1 *)CONCAT71(uStack_40ff,local_4100);
        }
        basic_string_assign_grow(&local_40b0,puVar11 + uVar15,lVar9);
        local_4128 = 0x80;
        local_4090[0] = iVar6;
        FUN_1801af570(&local_4088,&local_40b0);
        *param_4 = local_4090[0];
        ppppuVar1 = (undefined8 ****)(param_4 + 2);
        if (ppppuVar1 != &local_4088) {
          basic_string_deallocate(ppppuVar1);
          *ppppuVar1 = (undefined8 ***)CONCAT71(local_4088._1_7_,local_4088._0_1_);
          *(undefined8 *)(param_4 + 4) = uStack_4080;
          *(undefined8 *)(param_4 + 6) = local_4078;
          *(ulonglong *)(param_4 + 8) = uStack_4070;
          local_4078 = _DAT_180b278a0;
          uStack_4070 = _UNK_180b278a8;
          local_4088._0_1_ = 0;
        }
        basic_string_deallocate(&local_4088);
        local_4128 = 0;
        if (0xf < uStack_4098) {
          pvVar3 = (void *)CONCAT71(uStack_40af,local_40b0);
          pvVar13 = pvVar3;
          if ((0xfff < uStack_4098 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40a0 = _DAT_180b278a0;
        uStack_4098 = _UNK_180b278a8;
        local_40b0 = 0;
        *param_1 = 0;
        local_4128 = 1;
        if (0xf < local_40e8) {
          pvVar3 = (void *)CONCAT71(uStack_40ff,local_4100);
          pvVar13 = pvVar3;
          if ((0xfff < local_40e8 + 1) &&
             (pvVar13 = *(void **)((longlong)pvVar3 + -8),
             0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar13);
        }
        local_40f0 = 0;
        local_40e8 = 0xf;
        local_4100 = 0;
        if (local_40e0[0] == '\0') {
          return param_1;
        }
        local_4120 = &local_40d8;
      }
    }
  }
  else {
    local_4118 = (undefined8 *****)&local_40b0;
    puVar14 = &local_40d0;
    if (local_40e0[0] == '\0') {
      puVar14 = (undefined8 *)&DAT_180d06c38;
    }
    uVar8 = FUN_1801af570(&local_40b0,puVar14);
    FUN_180547310(param_1,uVar8);
    local_4128 = 1;
    if (local_40e0[0] == '\0') {
      return param_1;
    }
    local_4118 = &local_40d8;
  }
LAB_1805465db:
  basic_string_deallocate(&local_40d0);
  return param_1;
}



/* http_build_request @ 0x180546610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001805469fe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * http_build_request(char *param_1,longlong *param_2,undefined8 param_3,undefined8 *param_4,
                    char *param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  __int64 *p_Var2;
  void *pvVar3;
  bool bVar4;
  basic_ios<char,std::char_traits<char>_> *pbVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  basic_ostream<char,std::char_traits<char>_> *this;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  char *pcVar11;
  longlong lVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  basic_ios<char,std::char_traits<char>_> *local_290;
  undefined8 local_288;
  undefined8 local_280;
  longlong local_278;
  undefined1 local_270 [8];
  basic_ostream<char,std::char_traits<char>_> local_268 [120];
  basic_ios<char,std::char_traits<char>_> local_1f0 [104];
  char local_188 [8];
  ulonglong local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined1 local_160;
  undefined7 uStack_15f;
  undefined8 local_150;
  ulonglong uStack_148;
  void *local_138;
  int iStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  ulonglong uStack_120;
  void *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong uStack_100;
  undefined1 local_f8;
  undefined7 uStack_f7;
  undefined8 local_e8;
  ulonglong uStack_e0;
  char local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [32];
  undefined4 local_a8;
  undefined1 local_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  char local_80 [8];
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_288 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  local_290 = (basic_ios<char,std::char_traits<char>_> *)param_7;
  local_298 = 0;
  iVar14 = 1;
  local_280 = param_1;
  FUN_180543bf0(&local_278);
  uVar6 = ostream_put_cstr(&local_278,param_3);
  uVar6 = ostream_put_char(uVar6,0x20);
  puVar9 = param_4 + 2;
  if (0xf < (ulonglong)param_4[3]) {
    param_4 = (undefined8 *)*param_4;
  }
  uVar6 = FUN_180475610(uVar6,param_4,*puVar9);
  uVar6 = ostream_put_cstr(uVar6," HTTP/1.1\r\nHost: ");
  uVar7 = FUN_18054eb90(&local_138,*(undefined2 *)(*param_2 + 0x20));
  uVar8 = FUN_18054f6c0(&local_118,*param_2);
  puVar9 = (undefined8 *)FUN_18054f740(&local_f8,uVar8,uVar7);
  local_298 = 4;
  if (0xf < uStack_100) {
    pvVar13 = local_118;
    if ((0xfff < uStack_100 + 1) &&
       (pvVar13 = *(void **)((longlong)local_118 + -8),
       0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar13);
  }
  local_108 = _DAT_180b278a0;
  uStack_100 = _UNK_180b278a8;
  local_118 = (void *)((ulonglong)local_118 & 0xffffffffffffff00);
  if (0xf < uStack_120) {
    pvVar13 = local_138;
    if ((0xfff < uStack_120 + 1) &&
       (pvVar13 = *(void **)((longlong)local_138 + -8),
       0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar13);
  }
  local_128 = _DAT_180b278a0;
  uStack_120 = _UNK_180b278a8;
  local_138 = (void *)((ulonglong)local_138 & 0xffffffffffffff00);
  puVar1 = puVar9 + 2;
  if (0xf < (ulonglong)puVar9[3]) {
    puVar9 = (undefined8 *)*puVar9;
  }
  uVar6 = FUN_180475610(uVar6,puVar9,*puVar1);
  this = (basic_ostream<char,std::char_traits<char>_> *)ostream_put_cstr(uVar6,"\r\nContent-Length: ");
  pbVar10 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (this,*(__uint64 *)(param_5 + 0x10));
  ostream_put_cstr(pbVar10,&DAT_180b127c0);
  local_298 = 0;
  if (0xf < uStack_e0) {
    pvVar3 = (void *)CONCAT71(uStack_f7,local_f8);
    pvVar13 = pvVar3;
    if ((0xfff < uStack_e0 + 1) &&
       (pvVar13 = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar13);
  }
  local_e8 = _DAT_180b278a0;
  uStack_e0 = _UNK_180b278a8;
  local_f8 = 0;
  p_Var2 = (__int64 *)(param_5 + 0x10);
  if (0xf < *(ulonglong *)(param_5 + 0x18)) {
    param_5 = *(char **)param_5;
  }
  std::basic_ostream<char,std::char_traits<char>_>::write
            ((basic_ostream<char,std::char_traits<char>_> *)&local_278,param_5,*p_Var2);
  FUN_180543b30(&local_278,&local_160);
  local_a8 = 0;
  local_90 = _DAT_180b278a0;
  uStack_88 = _UNK_180b278a8;
  local_a0[0] = 0;
  FUN_180547670();
  pbVar5 = local_290;
  while( true ) {
    pcVar11 = (char *)http_report_response_error(local_80,param_2,&local_160,pbVar5);
    local_298 = 1;
    if (pcVar11 != local_188) {
      if (local_188[0] != '\0') {
        basic_string_deallocate(&local_180);
      }
      local_188[0] = *pcVar11;
      if (local_188[0] != '\0') {
        local_180 = *(ulonglong *)(pcVar11 + 8);
        uStack_178 = *(undefined8 *)(pcVar11 + 0x10);
        local_170 = *(undefined8 *)(pcVar11 + 0x18);
        uStack_168 = *(undefined8 *)(pcVar11 + 0x20);
        pcVar11[0x18] = '\0';
        pcVar11[0x19] = '\0';
        pcVar11[0x1a] = '\0';
        pcVar11[0x1b] = '\0';
        pcVar11[0x1c] = '\0';
        pcVar11[0x1d] = '\0';
        pcVar11[0x1e] = '\0';
        pcVar11[0x1f] = '\0';
        pcVar11[0x20] = '\x0f';
        pcVar11[0x21] = '\0';
        pcVar11[0x22] = '\0';
        pcVar11[0x23] = '\0';
        pcVar11[0x24] = '\0';
        pcVar11[0x25] = '\0';
        pcVar11[0x26] = '\0';
        pcVar11[0x27] = '\0';
        pcVar11[8] = '\0';
      }
    }
    iVar15 = iVar14;
    if ((local_188[0] == '\0') || (iVar15 = iVar14 + -1, iVar14 == 0)) {
      bVar4 = false;
      iVar14 = iVar15;
    }
    else {
      bVar4 = true;
      iVar14 = iVar15;
    }
    local_298 = 0;
    if (local_80[0] != '\0') {
      basic_string_deallocate(local_78);
    }
    if (!bVar4) break;
    lVar12 = _Xtime_get_ticks();
    lVar12 = (lVar12 + 1000000) * 100;
    local_138 = (void *)(lVar12 / 1000000000);
    iStack_130 = (int)lVar12 + (int)local_138 * -1000000000;
    uStack_110 = CONCAT44(uStack_12c,iStack_130);
    local_118 = local_138;
    _Thrd_sleep(&local_118);
    FUN_18054f050(param_2,local_d8);
    if (local_d8[0] != '\0') {
      local_290 = (basic_ios<char,std::char_traits<char>_> *)&local_f8;
      uVar6 = FUN_1801af570(&local_f8,local_c8);
      FUN_180547310(param_1,uVar6);
      local_298 = 2;
      if (local_d8[0] != '\0') {
        local_290 = (basic_ios<char,std::char_traits<char>_> *)local_d0;
        basic_string_deallocate(local_c8);
      }
      if (local_188[0] != '\0') {
        basic_string_deallocate(&local_180);
      }
      basic_string_deallocate(local_a0);
      if (0xf < uStack_148) {
        pvVar3 = (void *)CONCAT71(uStack_15f,local_160);
        pvVar13 = pvVar3;
        if ((0xfff < uStack_148 + 1) &&
           (pvVar13 = *(void **)((longlong)pvVar3 + -8),
           0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar13);
      }
      local_150 = _DAT_180b278a0;
      uStack_148 = _UNK_180b278a8;
      local_160 = 0;
      local_290 = local_1f0;
      *(undefined ***)(local_270 + (longlong)*(int *)(local_278 + 4) + -8) =
           std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
      *(int *)((longlong)&local_280 + (longlong)*(int *)(local_278 + 4) + 4) =
           *(int *)(local_278 + 4) + -0x88;
      FUN_180544170(local_270);
LAB_180546bf8:
      std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
                (local_268);
      std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
                (local_1f0);
      return param_1;
    }
  }
  *param_1 = local_188[0];
  if (local_188[0] != '\0') {
    *(ulonglong *)(param_1 + 8) = local_180;
    *(undefined8 *)(param_1 + 0x10) = uStack_178;
    *(undefined8 *)(param_1 + 0x18) = local_170;
    *(undefined8 *)(param_1 + 0x20) = uStack_168;
    local_170 = 0;
    uStack_168 = 0xf;
    local_180 = local_180 & 0xffffffffffffff00;
  }
  local_298 = 2;
  if (local_188[0] != '\0') {
    basic_string_deallocate(&local_180);
  }
  basic_string_deallocate(local_a0);
  if (0xf < uStack_148) {
    pvVar3 = (void *)CONCAT71(uStack_15f,local_160);
    pvVar13 = pvVar3;
    if ((0xfff < uStack_148 + 1) &&
       (pvVar13 = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar13)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar13);
  }
  local_150 = _DAT_180b278a0;
  uStack_148 = _UNK_180b278a8;
  local_160 = 0;
  local_290 = local_1f0;
  *(undefined ***)(local_270 + (longlong)*(int *)(local_278 + 4) + -8) =
       std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)((longlong)&local_280 + (longlong)*(int *)(local_278 + 4) + 4) =
       *(int *)(local_278 + 4) + -0x88;
  FUN_180544170(local_270);
  goto LAB_180546bf8;
}



/* http_method_name @ 0x180546c40 */

undefined8
http_method_name(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4,
             undefined8 param_5)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  if (param_4 == 0) {
    pcVar1 = "GET";
  }
  else if (param_4 == 1) {
    pcVar1 = "DELETE";
  }
  else if (param_4 == 2) {
    pcVar1 = "POST";
  }
  http_build_request(param_2,*param_1,pcVar1,param_3,param_5);
  return param_2;
}



/* FUN_180546de0 @ 0x180546de0 */

longlong * FUN_180546de0(longlong *param_1,longlong param_2,undefined4 param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  _Locimp *p_Var4;
  longlong lVar5;
  __uint64 _Var6;
  _Facet_base *p_Var7;
  undefined4 local_res18 [2];
  longlong *local_res20;
  _Facet_base *local_108;
  _Facet_base *local_100;
  longlong *local_f8;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  undefined8 local_d0;
  longlong local_c8 [3];
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined4 local_98;
  longlong *local_90;
  undefined4 local_88;
  undefined4 local_84;
  longlong *local_80;
  undefined4 local_78;
  undefined4 local_68;
  undefined8 local_58;
  undefined1 local_50 [24];
  
  local_58 = 0xfffffffffffffffe;
  p_Var7 = (_Facet_base *)0x0;
  *param_1 = 0;
  plVar1 = param_1 + 1;
  local_res18[0] = param_3;
  local_res20 = plVar1;
  p_Var4 = std::locale::_Init(true);
  param_1[4] = (longlong)p_Var4;
  lVar5 = FUN_1805476b0(param_1 + 3);
  *plVar1 = lVar5;
  std::_Lockit::_Lockit((_Lockit *)local_res18,0);
  local_108 = DAT_180e57c68;
  _Var6 = std::locale::id::operator_unsigned___int64((id *)id_exref);
  lVar5 = param_1[4];
  if ((_Var6 < *(ulonglong *)(lVar5 + 0x18)) &&
     (p_Var7 = *(_Facet_base **)(*(longlong *)(lVar5 + 0x10) + _Var6 * 8),
     p_Var7 != (_Facet_base *)0x0)) goto LAB_180546eec;
  if (*(char *)(lVar5 + 0x24) == '\0') {
LAB_180546e98:
    if (p_Var7 != (_Facet_base *)0x0) goto LAB_180546eec;
  }
  else {
    p_Var4 = std::locale::_Getgloballocale();
    if (_Var6 < *(ulonglong *)(p_Var4 + 0x18)) {
      p_Var7 = *(_Facet_base **)(*(longlong *)(p_Var4 + 0x10) + _Var6 * 8);
      goto LAB_180546e98;
    }
  }
  p_Var7 = local_108;
  if (local_108 == (_Facet_base *)0x0) {
    _Var6 = std::ctype<char>::_Getcat((facet **)&local_108,(locale *)(param_1 + 3));
    p_Var7 = local_108;
    if (_Var6 == 0xffffffffffffffff) {
      cpp_throw_bad_cast(local_50);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_50,(ThrowInfo *)&DAT_180ce3580);
    }
    local_100 = local_108;
    std::_Facet_Register(local_108);
    (**(code **)(*(longlong *)p_Var7 + 8))(p_Var7);
    DAT_180e57c68 = local_108;
    local_100 = (_Facet_base *)0x0;
    p_Var7 = local_108;
  }
LAB_180546eec:
  std::_Lockit::~_Lockit((_Lockit *)local_res18);
  param_1[2] = (longlong)p_Var7;
  local_d8 = -1;
  do {
    local_d8 = local_d8 + 1;
  } while (*(char *)(param_2 + local_d8) != '\0');
  local_d8 = local_d8 + param_2;
  local_d0 = 0;
  local_f8 = local_c8;
  local_res20 = (longlong *)((ulonglong)local_res20 & 0xffffffff00000000);
  local_e8 = param_2;
  local_e0 = param_2;
  FUN_180547e90(local_c8,0,&local_res20);
  local_b0 = 0;
  local_f8 = (longlong *)FUN_1809dc4f8(0x30);
  *local_f8 = (longlong)std::_Node_base::vftable;
  local_f8[1] = 0x14;
  local_f8[2] = 0;
  local_f8[3] = 0;
  *local_f8 = (longlong)std::_Root_node::vftable;
  *(undefined8 *)((longlong)local_f8 + 0x24) = 0;
  *(undefined4 *)((longlong)local_f8 + 0x2c) = 0;
  local_98 = 1;
  local_88 = 0x100;
  local_84 = 4;
  local_78 = 1;
  local_68 = 0x8775dfb;
  local_a8 = local_f8;
  local_a0 = local_f8;
  local_90 = plVar1;
  local_80 = plVar1;
  regex_escape_special_chars(&local_e8);
  lVar5 = FUN_180547bc0(&local_e8);
  if (lVar5 != 0) {
    LOCK();
    *(int *)(lVar5 + 0x2c) = *(int *)(lVar5 + 0x2c) + 1;
    UNLOCK();
  }
  if (*param_1 != 0) {
    LOCK();
    piVar2 = (int *)(*param_1 + 0x2c);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      FUN_180545200(*param_1,0);
    }
  }
  *param_1 = lVar5;
  local_res20 = local_c8;
  FUN_180296ec0(local_c8);
  return param_1;
}



/* FUN_180547070 @ 0x180547070 */

undefined1 *
FUN_180547070(longlong *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong local_18;
  longlong lStack_10;
  
  if ((char)param_1[2] == '\0') {
    local_18 = 0;
    lStack_10 = 0;
  }
  else {
    local_18 = *param_1;
    lStack_10 = param_1[1];
  }
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0xf;
  *param_2 = 0;
  if (local_18 != lStack_10) {
    basic_string_assign_grow(param_2,local_18,lStack_10 - local_18,param_4,0,0xfffffffffffffffe);
  }
  return param_2;
}



/* FUN_180547310 @ 0x180547310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * FUN_180547310(undefined1 *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 *local_30;
  undefined8 local_28;
  undefined1 *local_20;
  ulonglong *local_18;
  ulonglong local_10;
  
  local_28 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_58 = 0;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_30 = &local_50;
  *param_1 = 1;
  local_50._0_4_ = (undefined4)uVar1;
  local_50._4_4_ = (undefined4)(uVar1 >> 0x20);
  uStack_48._0_4_ = (undefined4)uVar2;
  uStack_48._4_4_ = (undefined4)(uVar2 >> 0x20);
  *(undefined4 *)(param_1 + 8) = (undefined4)local_50;
  *(undefined4 *)(param_1 + 0xc) = local_50._4_4_;
  *(undefined4 *)(param_1 + 0x10) = (undefined4)uStack_48;
  *(undefined4 *)(param_1 + 0x14) = uStack_48._4_4_;
  local_40._0_4_ = (undefined4)uVar3;
  local_40._4_4_ = (undefined4)(uVar3 >> 0x20);
  uStack_38._0_4_ = (undefined4)uVar4;
  uStack_38._4_4_ = (undefined4)(uVar4 >> 0x20);
  *(undefined4 *)(param_1 + 0x18) = (undefined4)local_40;
  *(undefined4 *)(param_1 + 0x1c) = local_40._4_4_;
  *(undefined4 *)(param_1 + 0x20) = (undefined4)uStack_38;
  *(undefined4 *)(param_1 + 0x24) = uStack_38._4_4_;
  local_40 = 0;
  uStack_38 = 0xf;
  local_50 = uVar1 & 0xffffffffffffff00;
  uStack_48 = uVar2;
  local_20 = param_1;
  local_18 = param_2;
  basic_string_deallocate(&local_50);
  local_58 = 1;
  basic_string_deallocate(param_2);
  return param_1;
}



/* FUN_180547630 @ 0x180547630 */

undefined1 * FUN_180547630(undefined8 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  return param_2;
}



/* FUN_180547670 @ 0x180547670 */

undefined1 * FUN_180547670(undefined8 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  return param_2;
}



/* FUN_180547930 @ 0x180547930 */

undefined1 *
FUN_180547930(longlong param_1,longlong param_2,undefined8 *param_3,longlong *param_4,
             undefined8 param_5,undefined8 param_6)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  void *_Memory;
  undefined1 *puVar4;
  undefined8 *local_res20;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  undefined8 local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68;
  undefined4 local_64;
  byte local_60;
  longlong *local_58;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_78 = *param_4;
  if (local_78 == 0) {
    return &stack0x00000000;
  }
  puVar4 = (undefined1 *)0x0;
  local_70 = *(undefined4 *)(local_78 + 0x20);
  local_64 = *(undefined4 *)(local_78 + 0x28);
  local_58 = param_4 + 1;
  local_128 = 0;
  local_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_res20 = &local_e8;
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = (void *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_6c = 0;
  local_68 = 0;
  local_60 = (byte)(*(uint *)(local_78 + 0xc) >> 3) & 1;
  local_88 = param_2;
  local_80 = param_1;
  FUN_180548aa0(&local_a8,*(undefined4 *)(local_78 + 0x24));
  cVar2 = FUN_1805488d0(&local_128,param_3);
  if (cVar2 == '\0') {
    if (param_1 == param_2) goto LAB_180547af0;
    local_6c = local_6c & 0xffffdfff | 0x100;
    plVar3 = (longlong *)FUN_180548630(&local_128,&local_res20,param_1 + 1,param_2,0);
    lVar1 = *plVar3;
    while (lVar1 != param_2) {
      local_80 = lVar1;
      cVar2 = FUN_1805488d0(&local_128,param_3);
      if (cVar2 != '\0') goto LAB_180547acf;
      plVar3 = (longlong *)FUN_180548630(&local_128,&local_res20,lVar1 + 1,param_2,0);
      lVar1 = *plVar3;
    }
    local_80 = param_2;
    cVar2 = FUN_1805488d0(&local_128,param_3);
    if (cVar2 == '\0') goto LAB_180547af0;
  }
LAB_180547acf:
  puVar4 = (undefined1 *)0x1;
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = param_6;
    param_3[5] = param_1;
    *(bool *)(param_3 + 7) = param_1 != param_3[6];
  }
LAB_180547af0:
  if (local_a8 != (void *)0x0) {
    _Memory = local_a8;
    if ((0xfff < (local_98 - (longlong)local_a8 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)local_a8 + -8),
       0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    local_a8 = (void *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
  }
  local_res20 = &local_e8;
  FUN_180547dc0(&local_c0);
  local_res20 = &local_e0;
  FUN_180296ec0(&local_e0);
  local_res20 = &local_128;
  FUN_180547dc0(&local_100);
  local_res20 = &local_120;
  FUN_180296ec0(&local_120);
  return puVar4;
}



/* FUN_18054eb90 @ 0x18054eb90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * FUN_18054eb90(undefined1 *param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char *pcVar3;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined8 local_40;
  undefined1 *local_38;
  char local_1d [5];
  ulonglong local_18;
  char *pcVar4;
  
  local_40 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  local_48 = 0;
  pcVar3 = local_1d + 2;
  uVar2 = (ulonglong)param_2;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + -1;
      *pcVar3 = (char)param_2 + (char)((ulonglong)param_2 / 10) * -10 + '0';
      param_2 = (uint)((ulonglong)param_2 / 10);
    } while (param_2 != 0);
    pcVar3 = pcVar4 + -2;
    *pcVar3 = '-';
  }
  else {
    do {
      pcVar3 = pcVar3 + -1;
      uVar1 = uVar2 / 10;
      *pcVar3 = (char)uVar2 + (char)uVar1 * -10 + '0';
      uVar2 = uVar1;
    } while ((int)uVar1 != 0);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0xf;
  *param_1 = 0;
  if (pcVar3 != local_1d + 2) {
    local_38 = param_1;
    basic_string_assign_grow(param_1,pcVar3,local_1d + (2 - (longlong)pcVar3));
  }
  return param_1;
}



/* FUN_18054f350 @ 0x18054f350 */

undefined1 * FUN_18054f350(longlong *param_1,undefined1 *param_2,char *param_3,ulonglong param_4)

{
  int iVar1;
  ulonglong uVar2;
  
  if (*(longlong *)(*param_1 + 0x28) == -1) {
    FUN_18054eca0(param_2,0x2749,param_3,param_4,0,0xfffffffffffffffe);
  }
  else {
    for (; param_4 != 0; param_4 = param_4 - (longlong)iVar1) {
      uVar2 = param_4;
      if (0x7fffffff < param_4) {
        uVar2 = 0x7fffffff;
      }
      iVar1 = send(*(SOCKET *)(*param_1 + 0x28),param_3,(int)uVar2,0);
      if (iVar1 == -1) {
        iVar1 = WSAGetLastError();
        FUN_18054eca0(param_2,iVar1);
        return param_2;
      }
      param_3 = param_3 + iVar1;
    }
    *param_2 = 0;
  }
  return param_2;
}



/* FUN_18054f440 @ 0x18054f440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_18054f440(longlong *param_1,char *param_2,char *param_3,undefined8 param_4,
                    longlong *param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_108 [32];
  uint local_e8;
  undefined4 *local_e0;
  undefined8 local_d8;
  char *local_d0;
  char local_c8 [8];
  undefined4 local_c0 [2];
  undefined1 local_b8 [32];
  char local_98 [8];
  undefined4 local_90 [2];
  undefined1 local_88 [32];
  char local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [32];
  ulonglong local_38;
  
  local_d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e8 = 0;
  local_d0 = param_2;
  if (*(SOCKET *)(*param_1 + 0x28) == 0xffffffffffffffff) {
    FUN_18054eca0(param_2,0x2749);
  }
  else {
    iVar5 = recv(*(SOCKET *)(*param_1 + 0x28),param_3,0x4000,0);
    if (iVar5 < 1) {
      uVar9 = FUN_18054ee90(local_98);
      if (*(SOCKET *)(*param_1 + 0x28) != 0xffffffffffffffff) {
        closesocket(*(SOCKET *)(*param_1 + 0x28));
        *(undefined8 *)(*param_1 + 0x28) = 0xffffffffffffffff;
        uVar9 = extraout_XMM0_Da;
      }
      *param_5 = 0;
      if (iVar5 == 0) {
        pcVar6 = (char *)FUN_180547630(uVar9,local_68);
        uVar7 = 2;
      }
      else {
        local_c8[0] = local_98[0];
        if (local_98[0] != '\0') {
          local_e0 = local_c0;
          local_c0[0] = local_90[0];
          FUN_1801af570(local_b8,local_88);
        }
        pcVar6 = local_c8;
        uVar7 = 4;
      }
      cVar1 = *pcVar6;
      *param_2 = cVar1;
      if (cVar1 != '\0') {
        *(undefined4 *)(param_2 + 8) = *(undefined4 *)(pcVar6 + 8);
        param_2[0x20] = '\0';
        param_2[0x21] = '\0';
        param_2[0x22] = '\0';
        param_2[0x23] = '\0';
        param_2[0x24] = '\0';
        param_2[0x25] = '\0';
        param_2[0x26] = '\0';
        param_2[0x27] = '\0';
        param_2[0x28] = '\0';
        param_2[0x29] = '\0';
        param_2[0x2a] = '\0';
        param_2[0x2b] = '\0';
        param_2[0x2c] = '\0';
        param_2[0x2d] = '\0';
        param_2[0x2e] = '\0';
        param_2[0x2f] = '\0';
        uVar9 = *(undefined4 *)(pcVar6 + 0x14);
        uVar2 = *(undefined4 *)(pcVar6 + 0x18);
        uVar3 = *(undefined4 *)(pcVar6 + 0x1c);
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(pcVar6 + 0x10);
        *(undefined4 *)(param_2 + 0x14) = uVar9;
        *(undefined4 *)(param_2 + 0x18) = uVar2;
        *(undefined4 *)(param_2 + 0x1c) = uVar3;
        uVar4 = *(undefined8 *)(pcVar6 + 0x28);
        *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(pcVar6 + 0x20);
        *(undefined8 *)(param_2 + 0x28) = uVar4;
        pcVar6[0x20] = '\0';
        pcVar6[0x21] = '\0';
        pcVar6[0x22] = '\0';
        pcVar6[0x23] = '\0';
        pcVar6[0x24] = '\0';
        pcVar6[0x25] = '\0';
        pcVar6[0x26] = '\0';
        pcVar6[0x27] = '\0';
        pcVar6[0x28] = '\x0f';
        pcVar6[0x29] = '\0';
        pcVar6[0x2a] = '\0';
        pcVar6[0x2b] = '\0';
        pcVar6[0x2c] = '\0';
        pcVar6[0x2d] = '\0';
        pcVar6[0x2e] = '\0';
        pcVar6[0x2f] = '\0';
        pcVar6[0x10] = '\0';
      }
      uVar8 = uVar7 | 1;
      local_e8 = uVar8;
      if ((uVar7 & 4) != 0) {
        uVar8 = uVar7 & 0xfffffffb | 1;
        local_e8 = uVar8;
        if (local_c8[0] != '\0') {
          local_e0 = local_c0;
          basic_string_deallocate(local_b8);
        }
      }
      if (((uVar8 & 2) != 0) && (local_e8 = uVar8 & 0xfffffffd, local_68[0] != '\0')) {
        local_e0 = (undefined4 *)local_60;
        basic_string_deallocate(local_58);
      }
      if (local_98[0] != '\0') {
        local_e0 = local_90;
        basic_string_deallocate(local_88);
      }
    }
    else {
      *param_5 = (longlong)iVar5;
      *param_2 = '\0';
    }
  }
  return param_2;
}



/* FUN_18054f740 @ 0x18054f740 */

undefined8 * FUN_18054f740(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  uVar1 = param_3[2];
  uVar2 = param_2[2];
  if ((param_2[3] - uVar2 < uVar1) && (uVar2 <= param_3[3] - uVar1)) {
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    puVar4 = (undefined8 *)FUN_18054f8c0(param_3,param_2,puVar4);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar3 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar3;
    uVar3 = puVar4[3];
    param_1[2] = puVar4[2];
    param_1[3] = uVar3;
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
  }
  else {
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    puVar4 = (undefined8 *)FUN_1804763d0(param_2,param_3,uVar1,uVar2,0,0xfffffffffffffffe);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar3 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar3;
    uVar3 = puVar4[3];
    param_1[2] = puVar4[2];
    param_1[3] = uVar3;
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
  }
  return param_1;
}



/* on_network_message_agent_killed @ 0x1805d7c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_agent_killed(undefined8 param_1,char param_2,undefined8 param_3,undefined4 *param_4,
             undefined8 param_5)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined1 auStack_198 [32];
  char *local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined **local_160;
  longlong local_158;
  undefined4 local_148;
  undefined **local_140;
  longlong local_138;
  undefined4 local_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  longlong local_e8 [8];
  undefined1 *local_a8;
  undefined1 local_90 [88];
  ulonglong local_38;
  
  local_100 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_168 = 0;
  FUN_180733520(local_e8);
  plVar5 = (longlong *)
           (**(code **)(local_e8[0] + 0x70))
                     (local_e8,"Mission::on_network_message_MPSGE_agent_killed");
  if (param_2 == '\0') {
    (**(code **)(*plVar5 + 0x70))(plVar5," failed!");
  }
  else {
    (**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180ade4a4);
    FUN_180722ca0(&local_160,"agent_index, blow.owner_id");
    local_120 = (undefined8 *)0x0;
    puStack_118 = (undefined8 *)0x0;
    local_110 = 0;
    local_108 = 3;
    if (local_158 != 0) {
      string_split_by_delimiters(&local_160,&local_120,&DAT_180adf258);
    }
    puVar3 = local_120;
    pcVar1 = *(code **)(local_e8[0] + 0x78);
    uVar6 = FUN_180722e70(&local_140,local_120);
    local_168 = 1;
    FUN_180723e70(&local_140);
    plVar5 = (longlong *)(*pcVar1)(local_e8,uVar6);
    plVar5 = (longlong *)(**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180af3730);
    (**(code **)(*plVar5 + 0x50))(plVar5,*param_4);
    local_168 = 0;
    local_140 = rglVarString::vftable;
    if (local_138 != 0) {
      FUN_18074b280();
    }
    puVar4 = puStack_118;
    local_138 = 0;
    local_128 = 0;
    local_140 = rglString_base::vftable;
    puVar2 = puVar3;
    if (1 < (ulonglong)((longlong)puStack_118 - (longlong)puVar3 >> 5)) {
      (**(code **)(local_e8[0] + 0x70))(local_e8,&DAT_180ae9660);
      FUN_1805dac80(local_e8,&local_120,1,param_5);
    }
    for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
      (**(code **)*puVar2)(puVar2,0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
    local_160 = rglVarString::vftable;
    if (local_158 != 0) {
      FUN_18074b280();
    }
    local_158 = 0;
    local_148 = 0;
    local_160 = rglString_base::vftable;
  }
  local_170 = &DAT_180a6d643;
  if (local_a8 != (undefined1 *)0x0) {
    local_170 = local_a8;
  }
  local_178 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_f8 = local_90;
  _Mtx_destroy_in_situ(local_90);
  FUN_1805e1320(local_e8);
  return 1;
}



/* on_network_message_failed_2 @ 0x1805d7ef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_failed_2(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined1 auStack_168 [32];
  char *local_148;
  undefined1 *local_140;
  undefined **local_138;
  longlong local_130;
  undefined4 local_120;
  undefined8 *local_118;
  undefined8 *puStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined1 *local_f0;
  longlong local_e8 [8];
  undefined1 *local_a8;
  undefined1 local_90 [88];
  ulonglong local_38;
  
  local_f8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  FUN_180733520(local_e8);
  plVar3 = (longlong *)(**(code **)(local_e8[0] + 0x70))(local_e8,param_1);
  if (param_2 == '\0') {
    (**(code **)(*plVar3 + 0x70))(plVar3," failed!");
  }
  else {
    (**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180ade4a4);
    FUN_180722ca0(&local_138,param_3);
    local_118 = (undefined8 *)0x0;
    puStack_110 = (undefined8 *)0x0;
    local_108 = 0;
    local_100 = 3;
    if (local_130 != 0) {
      string_split_by_delimiters(&local_138,&local_118,&DAT_180adf258);
    }
    local_148 = (char *)param_5;
    FUN_1805dada0(local_e8,&local_118,0,param_4);
    puVar2 = puStack_110;
    puVar1 = local_118;
    for (puVar4 = local_118; puVar4 != puVar2; puVar4 = puVar4 + 4) {
      (**(code **)*puVar4)(puVar4,0);
    }
    if (puVar1 != (undefined8 *)0x0) {
      FUN_18074b280(puVar1);
    }
    local_138 = rglVarString::vftable;
    if (local_130 != 0) {
      FUN_18074b280();
    }
    local_130 = 0;
    local_120 = 0;
    local_138 = rglString_base::vftable;
  }
  local_140 = &DAT_180a6d643;
  if (local_a8 != (undefined1 *)0x0) {
    local_140 = local_a8;
  }
  local_148 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_f0 = local_90;
  _Mtx_destroy_in_situ(local_90);
  FUN_1805e1320(local_e8);
  return 1;
}



/* on_network_message_add_corpse @ 0x1805d80c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_add_corpse(undefined8 param_1,char param_2,undefined8 param_3,undefined4 *param_4,
             undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined1 auStack_198 [32];
  char *local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined **local_160;
  longlong local_158;
  undefined4 local_148;
  undefined **local_140;
  longlong local_138;
  undefined4 local_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  longlong local_e8 [8];
  undefined1 *local_a8;
  undefined1 local_90 [88];
  ulonglong local_38;
  
  local_100 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_168 = 0;
  FUN_180733520(local_e8);
  plVar5 = (longlong *)
           (**(code **)(local_e8[0] + 0x70))
                     (local_e8,"Mission::on_network_message_MPSGE_add_corpse");
  if (param_2 == '\0') {
    (**(code **)(*plVar5 + 0x70))(plVar5," failed!");
  }
  else {
    (**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180ade4a4);
    FUN_180722ca0(&local_160,"agent_index, corpse_index, delete_immediately");
    local_120 = (undefined8 *)0x0;
    puStack_118 = (undefined8 *)0x0;
    local_110 = 0;
    local_108 = 3;
    if (local_158 != 0) {
      string_split_by_delimiters(&local_160,&local_120,&DAT_180adf258);
    }
    puVar3 = local_120;
    pcVar1 = *(code **)(local_e8[0] + 0x78);
    uVar6 = FUN_180722e70(&local_140,local_120);
    local_168 = 1;
    FUN_180723e70(&local_140);
    plVar5 = (longlong *)(*pcVar1)(local_e8,uVar6);
    plVar5 = (longlong *)(**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180af3730);
    (**(code **)(*plVar5 + 0x50))(plVar5,*param_4);
    local_168 = 0;
    local_140 = rglVarString::vftable;
    if (local_138 != 0) {
      FUN_18074b280();
    }
    puVar4 = puStack_118;
    local_138 = 0;
    local_128 = 0;
    local_140 = rglString_base::vftable;
    puVar2 = puVar3;
    if (1 < (ulonglong)((longlong)puStack_118 - (longlong)puVar3 >> 5)) {
      (**(code **)(local_e8[0] + 0x70))(local_e8,&DAT_180ae9660);
      local_178 = (char *)param_6;
      FUN_1805dada0(local_e8,&local_120,1,param_5);
    }
    for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
      (**(code **)*puVar2)(puVar2,0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
    local_160 = rglVarString::vftable;
    if (local_158 != 0) {
      FUN_18074b280();
    }
    local_158 = 0;
    local_148 = 0;
    local_160 = rglString_base::vftable;
  }
  local_170 = &DAT_180a6d643;
  if (local_a8 != (undefined1 *)0x0) {
    local_170 = local_a8;
  }
  local_178 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_f8 = local_90;
  _Mtx_destroy_in_situ(local_90);
  FUN_1805e1320(local_e8);
  return 1;
}



/* on_network_message_change_mount_rider_agent @ 0x1805d8360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_change_mount_rider_agent(undefined8 param_1,char param_2,undefined8 param_3,undefined1 *param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined1 auStack_1a8 [32];
  char *local_188;
  undefined1 *local_180;
  undefined8 local_178;
  undefined4 local_168;
  undefined1 *local_160;
  undefined1 *local_158;
  undefined **local_150;
  longlong local_148;
  undefined4 local_138;
  undefined **local_130;
  longlong local_128;
  undefined4 local_118;
  undefined8 *local_110;
  undefined8 *puStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  longlong local_e8 [8];
  undefined1 *local_a8;
  undefined1 local_90 [88];
  ulonglong local_38;
  
  local_f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  local_160 = (undefined1 *)param_8;
  local_168 = 0;
  local_158 = param_4;
  FUN_180733520(local_e8);
  plVar5 = (longlong *)
           (**(code **)(local_e8[0] + 0x70))
                     (local_e8,"Mission::on_network_message_MPSGE_change_mount_rider_agent");
  if (param_2 == '\0') {
    (**(code **)(*plVar5 + 0x70))(plVar5," failed!");
  }
  else {
    (**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180ade4a4);
    FUN_180722ca0(&local_150,
                  "is_changing_mount, agent_index, sub_agent_index, action_no, mount_switch_duration"
                 );
    local_110 = (undefined8 *)0x0;
    puStack_108 = (undefined8 *)0x0;
    local_100 = 0;
    local_f8 = 3;
    if (local_148 != 0) {
      string_split_by_delimiters(&local_150,&local_110,&DAT_180adf258);
    }
    puVar3 = local_110;
    pcVar1 = *(code **)(local_e8[0] + 0x78);
    uVar6 = FUN_180722e70(&local_130,local_110);
    local_168 = 1;
    FUN_180723e70(&local_130);
    plVar5 = (longlong *)(*pcVar1)(local_e8,uVar6);
    plVar5 = (longlong *)(**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180af3730);
    (**(code **)(*plVar5 + 0x30))(plVar5,*local_158);
    local_168 = 0;
    local_130 = rglVarString::vftable;
    if (local_128 != 0) {
      FUN_18074b280();
    }
    puVar4 = puStack_108;
    local_128 = 0;
    local_118 = 0;
    local_130 = rglString_base::vftable;
    puVar2 = puVar3;
    if (1 < (ulonglong)((longlong)puStack_108 - (longlong)puVar3 >> 5)) {
      (**(code **)(local_e8[0] + 0x70))(local_e8,&DAT_180ae9660);
      local_178 = local_160;
      local_180 = (undefined1 *)param_7;
      local_188 = (char *)param_6;
      FUN_1805dc100(local_e8,&local_110);
    }
    for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
      (**(code **)*puVar2)(puVar2,0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
    local_150 = rglVarString::vftable;
    if (local_148 != 0) {
      FUN_18074b280();
    }
    local_148 = 0;
    local_138 = 0;
    local_150 = rglString_base::vftable;
  }
  local_180 = &DAT_180a6d643;
  if (local_a8 != (undefined1 *)0x0) {
    local_180 = local_a8;
  }
  local_188 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_160 = local_90;
  _Mtx_destroy_in_situ(local_90);
  FUN_1805e1320(local_e8);
  return 1;
}



/* on_network_message_add_stun @ 0x1805d8620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_add_stun(undefined8 param_1,char param_2,undefined8 param_3,undefined4 *param_4,
             undefined8 param_5)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined1 auStack_198 [32];
  char *local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined **local_160;
  longlong local_158;
  undefined4 local_148;
  undefined **local_140;
  longlong local_138;
  undefined4 local_128;
  undefined8 *local_120;
  undefined8 *puStack_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined1 *local_f8;
  longlong local_e8 [8];
  undefined1 *local_a8;
  undefined1 local_90 [88];
  ulonglong local_38;
  
  local_100 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_168 = 0;
  FUN_180733520(local_e8);
  plVar5 = (longlong *)
           (**(code **)(local_e8[0] + 0x70))(local_e8,"Mission::on_network_message_MPSGE_add_stun");
  if (param_2 == '\0') {
    (**(code **)(*plVar5 + 0x70))(plVar5," failed!");
  }
  else {
    (**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180ade4a4);
    FUN_180722ca0(&local_160,"stun_period, _i_main_agent");
    local_120 = (undefined8 *)0x0;
    puStack_118 = (undefined8 *)0x0;
    local_110 = 0;
    local_108 = 3;
    if (local_158 != 0) {
      string_split_by_delimiters(&local_160,&local_120,&DAT_180adf258);
    }
    puVar3 = local_120;
    pcVar1 = *(code **)(local_e8[0] + 0x78);
    uVar6 = FUN_180722e70(&local_140,local_120);
    local_168 = 1;
    FUN_180723e70(&local_140);
    plVar5 = (longlong *)(*pcVar1)(local_e8,uVar6);
    plVar5 = (longlong *)(**(code **)(*plVar5 + 0x70))(plVar5,&DAT_180af3730);
    (**(code **)(*plVar5 + 0x28))(plVar5,*param_4);
    local_168 = 0;
    local_140 = rglVarString::vftable;
    if (local_138 != 0) {
      FUN_18074b280();
    }
    puVar4 = puStack_118;
    local_138 = 0;
    local_128 = 0;
    local_140 = rglString_base::vftable;
    puVar2 = puVar3;
    if (1 < (ulonglong)((longlong)puStack_118 - (longlong)puVar3 >> 5)) {
      (**(code **)(local_e8[0] + 0x70))(local_e8,&DAT_180ae9660);
      FUN_1805dac80(local_e8,&local_120,1,param_5);
    }
    for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
      (**(code **)*puVar2)(puVar2,0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
    local_160 = rglVarString::vftable;
    if (local_158 != 0) {
      FUN_18074b280();
    }
    local_158 = 0;
    local_148 = 0;
    local_160 = rglString_base::vftable;
  }
  local_170 = &DAT_180a6d643;
  if (local_a8 != (undefined1 *)0x0) {
    local_170 = local_a8;
  }
  local_178 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_f8 = local_90;
  _Mtx_destroy_in_situ(local_90);
  FUN_1805e1320(local_e8);
  return 1;
}



/* on_network_message_start_fire @ 0x1805d88b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
on_network_message_start_fire(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined1 auStack_148 [32];
  char *local_128;
  undefined1 *local_120;
  undefined **local_118;
  longlong local_110;
  undefined4 local_100;
  undefined8 *local_f8;
  undefined8 *puStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined1 *local_d0;
  longlong local_c8 [8];
  undefined1 *local_88;
  undefined1 local_70 [88];
  ulonglong local_18;
  
  local_d8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  FUN_180733520(local_c8);
  plVar3 = (longlong *)
           (**(code **)(local_c8[0] + 0x70))
                     (local_c8,"Mission::on_network_message_MPSGE_start_fire");
  if (param_2 == '\0') {
    (**(code **)(*plVar3 + 0x70))(plVar3," failed!");
  }
  else {
    (**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180ade4a4);
    FUN_180722ca0(&local_118,"agent_index, starting_bone_index");
    local_f8 = (undefined8 *)0x0;
    puStack_f0 = (undefined8 *)0x0;
    local_e8 = 0;
    local_e0 = 3;
    if (local_110 != 0) {
      string_split_by_delimiters(&local_118,&local_f8,&DAT_180adf258);
    }
    local_128 = (char *)param_5;
    FUN_1805daf90(local_c8,&local_f8);
    puVar2 = puStack_f0;
    puVar1 = local_f8;
    for (puVar4 = local_f8; puVar4 != puVar2; puVar4 = puVar4 + 4) {
      (**(code **)*puVar4)(puVar4,0);
    }
    if (puVar1 != (undefined8 *)0x0) {
      FUN_18074b280(puVar1);
    }
    local_118 = rglVarString::vftable;
    if (local_110 != 0) {
      FUN_18074b280();
    }
    local_110 = 0;
    local_100 = 0;
    local_118 = rglString_base::vftable;
  }
  local_120 = &DAT_180a6d643;
  if (local_88 != (undefined1 *)0x0) {
    local_120 = local_88;
  }
  local_128 = "NET LOG:%s\n";
  log_message_masked(DAT_180d91db0,0,0x40000000000,0xc);
  local_d0 = local_70;
  _Mtx_destroy_in_situ(local_70);
  FUN_1805e1320(local_c8);
  return 1;
}



/* FUN_1805dac80 @ 0x1805dac80 */

void FUN_1805dac80(longlong *param_1,longlong *param_2,undefined8 param_3,undefined4 *param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined **local_38;
  longlong local_30;
  undefined4 local_20;
  
  pcVar1 = *(code **)(*param_1 + 0x78);
  uVar2 = FUN_180722e70(&local_38,(longlong)(int)param_3 * 0x20 + *param_2,param_3,param_4,0,
                        0xfffffffffffffffe);
  FUN_180723e70(&local_38);
  plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
  plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
  (**(code **)(*plVar3 + 0x50))(plVar3,*param_4);
  local_38 = rglVarString::vftable;
  if (local_30 != 0) {
    FUN_18074b280();
  }
  local_30 = 0;
  local_20 = 0;
  local_38 = rglString_base::vftable;
  if ((ulonglong)(longlong)((int)param_3 + 1) < (ulonglong)(param_2[1] - *param_2 >> 5)) {
    (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
  }
  return;
}



/* FUN_1805dada0 @ 0x1805dada0 */

void FUN_1805dada0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined4 *param_4,
                  undefined1 *param_5)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int iVar5;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  iVar5 = (int)param_3;
  pcVar2 = *(code **)(*param_1 + 0x78);
  uVar3 = FUN_180722e70(&local_48,(longlong)iVar5 * 0x20 + *param_2,param_3,param_4,0,
                        0xfffffffffffffffe);
  FUN_180723e70(&local_48);
  plVar4 = (longlong *)(*pcVar2)(param_1,uVar3);
  plVar4 = (longlong *)(**(code **)(*plVar4 + 0x70))(plVar4,&DAT_180af3730);
  (**(code **)(*plVar4 + 0x50))(plVar4,*param_4);
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  uVar1 = (longlong)iVar5 + 1;
  if (uVar1 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
    (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    pcVar2 = *(code **)(*param_1 + 0x78);
    uVar3 = FUN_180722e70(&local_48,uVar1 * 0x20 + *param_2);
    FUN_180723e70(&local_48);
    plVar4 = (longlong *)(*pcVar2)(param_1,uVar3);
    plVar4 = (longlong *)(**(code **)(*plVar4 + 0x70))(plVar4,&DAT_180af3730);
    (**(code **)(*plVar4 + 0x30))(plVar4,*param_5);
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
    if ((ulonglong)(longlong)(iVar5 + 2) < (ulonglong)(param_2[1] - *param_2 >> 5)) {
      (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    }
  }
  return;
}



/* FUN_1805daf90 @ 0x1805daf90 */

void FUN_1805daf90(longlong *param_1,longlong *param_2,undefined8 param_3,undefined4 *param_4,
                  char *param_5)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  pcVar1 = *(code **)(*param_1 + 0x78);
  uVar2 = FUN_180722e70(&local_48,*param_2,param_3,param_4,0,0xfffffffffffffffe);
  FUN_180723e70(&local_48);
  plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
  plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
  (**(code **)(*plVar3 + 0x50))(plVar3,*param_4);
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  if (1 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
    (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    pcVar1 = *(code **)(*param_1 + 0x78);
    uVar2 = FUN_180722e70(&local_48,*param_2 + 0x20);
    FUN_180723e70(&local_48);
    plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
    plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
    (**(code **)(*plVar3 + 0x50))(plVar3,(int)*param_5);
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
    if (2 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
      (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    }
  }
  return;
}



/* FUN_1805dc100 @ 0x1805dc100 */

void FUN_1805dc100(longlong *param_1,longlong *param_2,undefined8 param_3,undefined4 *param_4,
                  undefined4 *param_5)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  pcVar1 = *(code **)(*param_1 + 0x78);
  uVar2 = FUN_180722e70(&local_48,*param_2 + 0x20);
  FUN_180723e70(&local_48);
  plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
  plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
  (**(code **)(*plVar3 + 0x50))(plVar3,*param_4);
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  if (2 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
    (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
    pcVar1 = *(code **)(*param_1 + 0x78);
    uVar2 = FUN_180722e70(&local_48,*param_2 + 0x40);
    FUN_180723e70(&local_48);
    plVar3 = (longlong *)(*pcVar1)(param_1,uVar2);
    plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&DAT_180af3730);
    (**(code **)(*plVar3 + 0x50))(plVar3,*param_5);
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
    if (3 < (ulonglong)(param_2[1] - *param_2 >> 5)) {
      (**(code **)(*param_1 + 0x70))(param_1,&DAT_180ae9660);
      FUN_1805df8f0(param_1,param_2);
    }
  }
  return;
}



/* FUN_1805e1320 @ 0x1805e1320 */

void FUN_1805e1320(undefined8 *param_1)

{
  *param_1 = rglIO_Stream::vftable;
  param_1[7] = rglVarString::vftable;
  if (param_1[8] != 0) {
    FUN_18074b280();
  }
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[7] = rglString_base::vftable;
  param_1[1] = rglVarString::vftable;
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = rglString_base::vftable;
  return;
}



/* on_network_message_destroy_missile_physics @ 0x1805e2da0 */

void on_network_message_destroy_missile_physics(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  uint local_res8 [2];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc010);
    network_log_message("Mission::on_network_message_MPSGE_destroy_missile_physics",cVar2,"missile_index",
                  local_res8);
    if (((cVar2 != '\0') && (-1 < (int)local_res8[0])) &&
       ((int)local_res8[0] < *(int *)(lVar1 + 0x104474c))) {
      if (*(int *)((ulonglong)(local_res8[0] & 0xf) * 0xc00 +
                   *(longlong *)
                    (*(longlong *)(lVar1 + 0x1044770) + (ulonglong)(local_res8[0] >> 4) * 8) + 8) !=
          0) {
        FUN_18065eb00();
        return;
      }
    }
  }
  return;
}



/* on_network_message_add_jump @ 0x1805e2e40 */

void on_network_message_add_jump(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  int local_res8 [2];
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc130);
    network_log_message("Mission::on_network_message_MPSGE_add_jump",cVar2,"agent_index",local_res8);
    if (cVar2 != '\0') {
      lVar3 = (longlong)local_res8[0] * 0xc60 + 0x2d50 + lVar3;
      lVar1 = *(longlong *)(lVar3 + 0x20);
      if ((*(uint *)(lVar3 + 0x564) >> 0xb & 1) != 0) {
        *(undefined4 *)(lVar1 + 0x148) = DAT_180b27608;
        FUN_180604fe0();
        return;
      }
      *(undefined4 *)(lVar1 + 0x148) = DAT_180b2763c;
      FUN_180604fe0();
      return;
    }
  }
  return;
}



/* on_network_message_add_forced_fall_down @ 0x1805e2f00 */

void on_network_message_add_forced_fall_down(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  int local_res8 [2];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc130);
    network_log_message("Mission::on_network_message_MPSGE_add_forced_fall_down_without_anim_event",cVar2,
                  "agent_index",local_res8);
    if (cVar2 != '\0') {
      *(undefined1 *)((longlong)local_res8[0] * 0xc60 + 0x32d0 + lVar1) = 1;
    }
  }
  return;
}



/* FUN_1805e2f70 @ 0x1805e2f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e2f70(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined8 extraout_XMM0_Qa;
  int local_res8 [2];
  longlong lVar3;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined2 local_18;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    local_78 = _DAT_180b28620;
    uStack_74 = _UNK_180b28624;
    uStack_70 = _UNK_180b28628;
    uStack_6c = _UNK_180b2862c;
    local_68 = _DAT_180b28620;
    uStack_64 = _UNK_180b28624;
    uStack_60 = _UNK_180b28628;
    uStack_5c = _UNK_180b2862c;
    local_58 = _DAT_180b28ba0;
    uStack_50 = _UNK_180b28ba8;
    local_48 = 0xff;
    local_44 = 0xffffffff;
    local_40 = 0xff;
    local_3c = 0;
    local_30 = DAT_180b27598;
    local_34 = 0;
    local_28 = 0;
    local_20 = 0xffffffffffffffff;
    local_18 = 0;
    cVar2 = uint64_compression_decode_safe(param_3,local_res8,&local_78);
    lVar3 = (longlong)&uStack_50 + 4;
    on_network_message_agent_killed(extraout_XMM0_Qa,cVar2);
    if (cVar2 != '\0') {
      FUN_1805fdbb0((longlong)local_res8[0] * 0xc60 + 0x2d50 + lVar1,0,&local_78,local_40,lVar3);
    }
  }
  return;
}



/* on_network_message_agent_routed @ 0x1805e3070 */

void on_network_message_agent_routed(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  uint local_res8 [2];
  int local_res20 [2];
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  cVar2 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
  if (cVar2 != '\0') {
    local_res8[0] = (uint)((char)local_res8[0] != '\0');
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc110);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,local_res8[0] != 0);
    if (cVar2 != '\0') {
      cVar2 = '\x01';
      goto LAB_1805e30d6;
    }
  }
  cVar2 = '\0';
LAB_1805e30d6:
  on_network_message_failed_2("Mission::on_network_message_MPSGE_agent_routed",cVar2,"agent_index, hide_instantly"
                ,local_res20,local_res8);
  if (cVar2 != '\0') {
    FUN_1805fb350((longlong)local_res20[0] * 0xc60 + 0x2d50 + lVar1,(char)local_res8[0]);
  }
  return;
}



/* on_network_message_delete_agent @ 0x1805e3130 */

void on_network_message_delete_agent(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined4 local_res8 [2];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc130);
    network_log_message("Mission::on_network_message_MPSGE_delete_agent",cVar2,"agent_index",local_res8);
    if (cVar2 != '\0') {
      FUN_1805cd160(lVar1,local_res8[0],0);
      return;
    }
  }
  return;
}



/* FUN_1805e31a0 @ 0x1805e31a0 */

void FUN_1805e31a0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  uint local_res8 [2];
  int local_res20 [2];
  uint *puVar5;
  undefined4 local_18 [4];
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  cVar3 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
  if ((cVar3 != '\0') && (cVar3 = integer_compression_decode_safe(param_3,local_18,&DAT_180adbfb0), cVar3 != '\0')) {
    local_res8[0] = (uint)((char)local_res8[0] != '\0');
    cVar3 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc110);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,local_res8[0] != 0);
    if (cVar3 != '\0') {
      bVar2 = true;
      goto LAB_1805e321e;
    }
  }
  bVar2 = false;
LAB_1805e321e:
  puVar5 = local_res8;
  on_network_message_add_corpse();
  if ((((bVar2) && (-1 < local_res20[0])) && (local_res20[0] < *(int *)(lVar1 + 0x62da44))) &&
     (-1 < *(short *)(lVar1 + 0x62ca50 + (longlong)local_res20[0] * 2))) {
    lVar4 = lVar1 + 0x2d50 + (longlong)local_res20[0] * 0xc60;
    FUN_18061c740(*(undefined8 *)(lVar4 + 0x880));
    spawn_item_entity(lVar1,lVar4,local_18[0],lVar1 + 0x10438f8,(char)local_res8[0],puVar5);
    if ((*(int *)(lVar4 + 0x8f0) != 3) &&
       (*(undefined4 *)(lVar4 + 0x8f0) = 3, *(char *)(lVar4 + 0xb64) != '\0')) {
      *(undefined4 *)(*(longlong *)(lVar4 + 0x908) + 0x1d0) = 3;
    }
    *(undefined8 *)(lVar4 + 0x8e0) = (&DAT_180d9d9c0)[*(int *)(lVar4 + 0x8e8)];
  }
  return;
}



/* on_network_message_fade_out_corpse @ 0x1805e3300 */

void on_network_message_fade_out_corpse(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined4 local_res8 [2];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adbfb0);
    network_log_message("Mission::on_network_message_MPSGE_fade_out_corpse",cVar2,"corpse_index",
                  local_res8);
    if (cVar2 != '\0') {
      FUN_1805d0870(lVar1,local_res8[0],1);
      return;
    }
  }
  return;
}



/* on_network_message_add_blow_knock_back @ 0x1805e3b00 */

void on_network_message_add_blow_knock_back(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  float local_18;
  float local_14;
  float local_10 [2];
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    cVar3 = compression_decode_float_safe(param_3,&local_18,&DAT_180adc040);
    if (((cVar3 == '\0') || (cVar3 = compression_decode_float_safe(param_3,&local_14,&DAT_180adc040), cVar3 == '\0')
        ) || (cVar3 = compression_decode_float_safe(param_3,local_10,&DAT_180adc050), cVar3 == '\0')) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    network_log_message("Mission::on_network_message_MPSGE_add_blow_knock_back",cVar3,"_i_main_agent",
                  lVar2 + 0x1184a38);
    if (cVar3 != '\0') {
      iVar1 = *(int *)(lVar2 + 0x1184a38);
      if (((-1 < iVar1) && (iVar1 < *(int *)(lVar2 + 0x62da44))) &&
         (-1 < *(short *)(lVar2 + 0x62ca50 + (longlong)iVar1 * 2))) {
        lVar4 = (longlong)iVar1 * 0xc60;
        *(undefined4 *)(lVar4 + 0x32cc + lVar2) = 0xbf19999a;
        *(float *)(lVar4 + 0x32bc + lVar2) = local_18 + *(float *)(lVar4 + 0x32bc + lVar2);
        *(float *)(lVar4 + 0x32c0 + lVar2) = local_14 + *(float *)(lVar4 + 0x32c0 + lVar2);
        *(float *)(lVar4 + 0x32c4 + lVar2) = local_10[0] + *(float *)(lVar4 + 0x32c4 + lVar2);
      }
    }
  }
  return;
}



/* FUN_1805e3cd0 @ 0x1805e3cd0 */

void FUN_1805e3cd0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  int local_res8 [2];
  int local_res20 [2];
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  cVar3 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
  if (cVar3 != '\0') {
    local_res8[0] = (int)(char)local_res8[0];
    cVar3 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adbf40);
    if (cVar3 != '\0') {
      bVar2 = true;
      goto LAB_1805e3d31;
    }
  }
  bVar2 = false;
LAB_1805e3d31:
  on_network_message_start_fire();
  if ((((bVar2) && (-1 < local_res20[0])) && (local_res20[0] < *(int *)(lVar1 + 0x62da44))) &&
     (-1 < *(short *)(lVar1 + 0x62ca50 + (longlong)local_res20[0] * 2))) {
    FUN_180606b00(lVar1 + 0x2d50 + (longlong)local_res20[0] * 0xc60,(char)local_res8[0]);
  }
  return;
}



/* on_network_message_set_rotation_speed_reduced @ 0x1805e3db0 */

void on_network_message_set_rotation_speed_reduced(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  uint local_res8 [2];
  int local_res20 [2];
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  cVar2 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
  if (cVar2 != '\0') {
    local_res8[0] = (uint)((char)local_res8[0] != '\0');
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc110);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,local_res8[0] != 0);
    if (cVar2 != '\0') {
      cVar2 = '\x01';
      goto LAB_1805e3e16;
    }
  }
  cVar2 = '\0';
LAB_1805e3e16:
  on_network_message_failed_2("Mission::on_network_message_MPSGE_set_rotation_speed_reduced",cVar2,
                "agent_index, new_rotation_speed_reduced",local_res20,local_res8);
  if ((((cVar2 != '\0') && (-1 < local_res20[0])) && (local_res20[0] < *(int *)(lVar1 + 0x62da44)))
     && (-1 < *(short *)(lVar1 + 0x62ca50 + (longlong)local_res20[0] * 2))) {
    FUN_1805e7470(lVar1 + 0x2d50 + (longlong)local_res20[0] * 0xc60,(char)local_res8[0]);
  }
  return;
}



/* on_network_message_set_use_smaller_capsule_radiu @ 0x1805e3e90 */

void on_network_message_set_use_smaller_capsule_radiu(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  uint local_res8 [2];
  int local_res20 [2];
  
  lVar2 = *param_1;
  if (lVar2 == 0) {
    return;
  }
  cVar3 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
  if (cVar3 != '\0') {
    local_res8[0] = (uint)((char)local_res8[0] != '\0');
    cVar3 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc110);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,local_res8[0] != 0);
    if (cVar3 != '\0') {
      cVar3 = '\x01';
      goto LAB_1805e3ef6;
    }
  }
  cVar3 = '\0';
LAB_1805e3ef6:
  on_network_message_failed_2("Mission::on_network_message_MPSGE_set_use_smaller_capsule_radius",cVar3,
                "movement_and_dynamics_system_index, mode",local_res20,local_res8);
  if ((((cVar3 != '\0') && (-1 < local_res20[0])) && (local_res20[0] < *(int *)(lVar2 + 0xed3f7c)))
     && (-1 < *(short *)(lVar2 + 0xed2f88 + (longlong)local_res20[0] * 2))) {
    lVar4 = (longlong)local_res20[0] * 0x2c8;
    uVar1 = *(uint *)(lVar4 + 0xd705d0 + lVar2);
    if ((char)local_res8[0] != '\0') {
      *(uint *)(lVar4 + 0xd705d0 + lVar2) = uVar1 | 0x80;
      return;
    }
    *(uint *)(lVar4 + 0xd705d0 + lVar2) = uVar1 & 0xffffff7f;
  }
  return;
}



/* FUN_1805e7470 @ 0x1805e7470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e7470(longlong param_1,char param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (*(char *)(param_1 + 0x5fc) != param_2) {
    *(char *)(param_1 + 0x5fc) = param_2;
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
      iVar2 = _Mtx_lock(&DAT_180da41e8);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
      FUN_180690880(&DAT_180da4238,*(undefined4 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x5fc))
      ;
      _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
      iVar2 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
      if (0 < iVar2) {
        lVar4 = 0;
        lVar3 = DAT_180da1998;
        do {
          lVar1 = *(longlong *)(lVar3 + lVar4 * 8);
          if ((lVar1 != 0) && (*(char *)(*(longlong *)(lVar1 + 0x58f8) + 0x1c) != '\0')) {
            FUN_180698340(lVar1,&DAT_180da4238);
            lVar3 = DAT_180da1998;
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 < iVar2);
      }
      if (DAT_180da4d60 != 0) {
        FUN_18063ee20(DAT_180da1240);
      }
      _DAT_180da47fc = 0;
      memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
      iVar2 = _Mtx_unlock(&DAT_180da41e8);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
    }
    *(char *)(*(longlong *)(param_1 + 0x908) + 0x124) = param_2;
  }
  return;
}



/* FUN_180723e70 @ 0x180723e70 */

void FUN_180723e70(longlong param_1)

{
  byte bVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  int *piVar13;
  undefined **local_30;
  void *local_28;
  int local_20;
  
  iVar12 = 0;
  uVar10 = *(uint *)(param_1 + 0x10);
  uVar8 = 0;
  if (uVar10 != 0) {
    pbVar7 = *(byte **)(param_1 + 8);
    do {
      if ((0x20 < *pbVar7) || ((0x100002600U >> ((longlong)(char)*pbVar7 & 0x3fU) & 1) == 0)) break;
      iVar12 = iVar12 + 1;
      uVar8 = uVar8 + 1;
      pbVar7 = pbVar7 + 1;
    } while (uVar8 < uVar10);
  }
  if (-1 < (int)(uVar10 - 1)) {
    lVar5 = (longlong)(int)(uVar10 - 1);
    do {
      bVar1 = *(byte *)(*(longlong *)(param_1 + 8) + lVar5);
      if ((0x20 < bVar1) || ((0x100002600U >> ((longlong)(char)bVar1 & 0x3fU) & 1) == 0)) break;
      uVar10 = uVar10 - 1;
      lVar5 = lVar5 + -1;
    } while (-1 < lVar5);
  }
  FUN_1807250f0(param_1,&local_30,iVar12,uVar10);
  iVar12 = local_20;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (0 < local_20) {
    if (*(longlong *)(param_1 + 8) == 0) {
      iVar2 = local_20 + 1;
      if (iVar2 < 0x10) {
        iVar2 = 0x10;
      }
      puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
      *(undefined1 **)(param_1 + 8) = puVar4;
      *puVar4 = 0;
      uVar3 = *(ulonglong *)(param_1 + 8);
      uVar6 = uVar3 & 0xffffffffffc00000;
      if (uVar6 == 0) {
        uVar10 = 0;
      }
      else {
        lVar5 = uVar6 + 0x80 + (uVar3 - uVar6 >> 0x10) * 0x50;
        puVar9 = (uint *)(lVar5 - (ulonglong)*(uint *)(lVar5 + 4));
        if ((*(byte *)((longlong)puVar9 + 0xe) & 2) == 0) {
          uVar10 = puVar9[7];
          if (0x3ffffff < uVar10) {
            uVar10 = *puVar9 << 0x10;
          }
        }
        else {
          uVar10 = puVar9[7];
          if (uVar10 < 0x4000000) {
            uVar11 = (ulonglong)uVar10;
          }
          else {
            uVar11 = (ulonglong)*puVar9 << 0x10;
          }
          if (0x3ffffff < uVar10) {
            uVar10 = *puVar9 << 0x10;
          }
          uVar10 = uVar10 - (int)((uVar3 - (((longlong)((longlong)puVar9 + (-0x80 - uVar6)) / 0x50)
                                            * 0x10000 + uVar6)) % uVar11);
        }
      }
      *(uint *)(param_1 + 0x18) = uVar10;
    }
    else if (*(uint *)(param_1 + 0x18) < local_20 + 1U) {
      uVar3 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(param_1 + 8),local_20 + 1U,0x10,0x13);
      *(ulonglong *)(param_1 + 8) = uVar3;
      uVar6 = uVar3 & 0xffffffffffc00000;
      if (uVar6 == 0) {
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      else {
        lVar5 = (uVar3 - uVar6 >> 0x10) * 0x50 + 0x80 + uVar6;
        piVar13 = (int *)(lVar5 - (ulonglong)*(uint *)(lVar5 + 4));
        if ((*(byte *)((longlong)piVar13 + 0xe) & 2) == 0) {
          uVar10 = piVar13[7];
          if (0x3ffffff < uVar10) {
            uVar10 = *piVar13 << 0x10;
          }
          *(uint *)(param_1 + 0x18) = uVar10;
        }
        else {
          iVar2 = FUN_18074b190(uVar6,piVar13,uVar3);
          uVar10 = piVar13[7];
          if (0x3ffffff < uVar10) {
            uVar10 = *piVar13 << 0x10;
          }
          *(uint *)(param_1 + 0x18) = uVar10 - ((int)uVar3 - iVar2);
        }
      }
    }
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
           (longlong)(local_20 + 1));
    *(int *)(param_1 + 0x10) = iVar12;
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1807299f0 @ 0x1807299f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1807299f0(undefined8 param_1,undefined8 param_2)

{
  BOOL BVar1;
  undefined8 uVar2;
  undefined1 auStackY_728 [32];
  undefined **local_6f8;
  LPCSTR local_6f0;
  undefined4 local_6e0;
  undefined **local_6d8;
  LPCSTR local_6d0;
  undefined8 local_6b8;
  undefined **local_6a8 [68];
  WCHAR local_488 [280];
  WCHAR local_258 [280];
  ulonglong local_28;
  
  local_6b8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_728;
  uVar2 = path_expand_base(local_6a8,param_1);
  FUN_180722d50(&local_6d8,uVar2);
  local_6a8[0] = rglString_base::vftable;
  uVar2 = path_expand_base(local_6a8,param_2);
  FUN_180722d50(&local_6f8,uVar2);
  local_6a8[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_6d0,-1,local_488,0x118);
  MultiByteToWideChar(0xfde9,0,local_6f0,-1,local_258,0x118);
  BVar1 = CopyFileW(local_258,local_488,0);
  if (BVar1 == 0) {
    GetLastError();
  }
  local_6f8 = rglVarString::vftable;
  if (local_6f0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_6f0 = (LPCSTR)0x0;
  local_6e0 = 0;
  local_6f8 = rglString_base::vftable;
  local_6d8 = rglVarString::vftable;
  if (local_6d0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return BVar1 != 0;
}



/* FUN_180733520 @ 0x180733520 */

undefined8 *
FUN_180733520(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = rglIO_Stream::vftable;
  param_1[1] = rglString_base::vftable;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[1] = rglVarString::vftable;
  param_1[4] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[7] = rglString_base::vftable;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[7] = rglVarString::vftable;
  param_1[10] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)((longlong)param_1 + 0x34) = 0;
  *param_1 = rglIO_text_stream::vftable;
  _Mtx_init_in_situ(param_1 + 0xb,0x102,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined1 *)((longlong)param_1 + 0x34) = 0;
  return param_1;
}



