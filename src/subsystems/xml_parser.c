/* Subsystem: xml_parser — grouped by name-prefix + call-graph affinity. */

/* parse_command_line_args @ 0x18004f6a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_command_line_args(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  char *_Str1;
  longlong lVar13;
  longlong lVar14;
  char *pcVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  int iVar22;
  longlong lVar23;
  ulonglong uVar24;
  undefined8 *puVar25;
  uint uVar26;
  char *pcVar27;
  longlong lVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  uint uVar32;
  char *_Str;
  bool bVar33;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStack_368 [32];
  undefined1 local_348;
  char local_338;
  char local_337;
  char local_336 [2];
  uint local_334;
  ulonglong local_330;
  undefined **local_328;
  char *local_320;
  uint local_318;
  undefined8 local_310;
  undefined **local_308;
  char *local_300;
  uint local_2f8;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined **local_2e8;
  undefined1 *local_2e0;
  uint local_2d8;
  ulonglong local_2d0;
  char *local_2c8;
  undefined **local_2c0;
  char *local_2b8;
  int local_2b0;
  ulonglong local_2a8;
  undefined **local_2a0;
  char *local_298;
  uint local_290;
  undefined4 local_288;
  undefined4 local_284;
  undefined **local_280;
  char *local_278;
  undefined4 local_270;
  ulonglong local_268;
  char *local_260;
  longlong local_258;
  undefined **local_250;
  void *local_248;
  uint local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined **local_230;
  longlong local_228;
  uint local_220;
  undefined4 local_218;
  undefined **local_210;
  longlong local_208;
  uint local_200;
  undefined4 local_1f8;
  undefined **local_1f0;
  longlong local_1e8;
  uint local_1e0;
  undefined4 local_1d8;
  undefined **local_1d0;
  longlong local_1c8;
  uint local_1c0;
  undefined4 local_1b8;
  undefined **local_1b0;
  char *local_1a8;
  int local_1a0;
  undefined4 local_198;
  undefined **local_190;
  char *local_188;
  int local_180;
  undefined4 local_178;
  undefined **local_170;
  longlong local_168;
  undefined4 local_158;
  undefined8 local_150;
  ulonglong local_148;
  undefined **local_140;
  longlong local_138;
  undefined4 local_128;
  undefined **local_120;
  longlong local_118;
  undefined4 local_108;
  undefined **local_100;
  longlong local_f8;
  undefined4 local_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  lVar17 = DAT_180d91cf0;
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_368;
  pcVar15 = (char *)0x0;
  local_334 = 0;
  local_258 = DAT_180d91cf0;
  local_338 = '\0';
  _Str = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Str = *(char **)(param_2 + 8);
  }
  lVar23 = -1;
  do {
    lVar13 = lVar23;
    lVar23 = lVar13 + 1;
  } while (_Str[lVar23] != '\0');
  uVar24 = lVar13 + 2;
  local_308 = rglVarString::vftable;
  local_2c8 = (char *)0x0;
  local_2f0 = 0;
  local_300 = (char *)0x0;
  local_2f8 = 0;
  local_2ec = 0;
  local_260 = _Str;
  local_148 = uVar24;
  (**(code **)(*(longlong *)(DAT_180d91cf0 + 0x328) + 0x10))
            ((longlong *)(DAT_180d91cf0 + 0x328),_Str);
  local_330 = 0;
  _Str1 = pcVar15;
  pcVar27 = pcVar15;
  if (uVar24 != 0) {
    do {
      bVar1 = _Str[local_330];
      uVar11 = (uint)pcVar27;
      if ((bVar1 & 0xdf) == 0) {
        lVar23 = lVar17 + 0x348;
        lVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(lVar17 + 0x370));
        FUN_180722e70(lVar13 + 0x20,&local_308);
        lVar14 = string_map_find_node(lVar23,&local_337,lVar13 + 0x20);
        if (local_337 == '\0') {
          varstring_node_free(extraout_XMM0_Da,lVar13);
        }
        else {
          if (lVar14 == lVar23) {
LAB_18004f8af:
            uVar30 = 0;
          }
          else {
            if (*(int *)(lVar14 + 0x30) != 0) {
              if (*(int *)(lVar13 + 0x30) != 0) {
                pbVar20 = *(byte **)(lVar14 + 0x28);
                lVar28 = *(longlong *)(lVar13 + 0x28) - (longlong)pbVar20;
                do {
                  bVar1 = *pbVar20;
                  uVar8 = (uint)pbVar20[lVar28];
                  if (bVar1 != uVar8) break;
                  pbVar20 = pbVar20 + 1;
                } while (uVar8 != 0);
                if ((int)(bVar1 - uVar8) < 1) goto LAB_18004f8a7;
              }
              goto LAB_18004f8af;
            }
LAB_18004f8a7:
            uVar30 = 1;
          }
          FUN_1807727b0(lVar13,lVar14,lVar23,uVar30);
          *(longlong *)(lVar17 + 0x368) = *(longlong *)(lVar17 + 0x368) + 1;
        }
        if (uVar11 == 8) {
          iVar9 = strcmp(_Str1,"/runTest");
          bVar33 = iVar9 == 0;
        }
        else {
          bVar33 = false;
        }
        if (bVar33) {
          DAT_180d8dce0 = 1;
          DAT_180d8dcd3 = 0;
          *(undefined1 *)(DAT_180d91cf0 + 600) = 0;
          pcVar27 = (char *)0x0;
          local_2c0 = rglVarString::vftable;
          local_2a8 = 0;
          local_2b8 = (char *)0x0;
          local_2b0 = 0;
          pcVar15 = pcVar27;
          if (_Str != (char *)0x0) {
            pcVar27 = (char *)0xffffffffffffffff;
            do {
              pcVar15 = pcVar27;
              pcVar27 = pcVar15 + 1;
            } while (_Str[(longlong)pcVar27] != '\0');
            if ((int)pcVar27 == 0) {
              pcVar27 = (char *)0x0;
              local_2b0 = 0;
              pcVar15 = (char *)0x0;
            }
            else {
              uVar8 = (int)pcVar15 + 2;
              uVar11 = uVar8;
              if ((int)uVar8 < 0x10) {
                uVar11 = 0x10;
              }
              pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
              *pcVar15 = '\0';
              local_2b8 = pcVar15;
              uVar10 = FUN_18074b310(pcVar15);
              local_2a8 = CONCAT44(local_2a8._4_4_,uVar10);
              memcpy(pcVar15,_Str,(ulonglong)uVar8);
              local_2b0 = (int)pcVar27;
            }
          }
          if ((int)pcVar27 != 0) {
            uVar24 = (ulonglong)pcVar27 & 0xffffffff;
            pcVar27 = pcVar15;
            do {
              if ((byte)(*pcVar27 + 0xbfU) < 0x1a) {
                *pcVar27 = *pcVar27 + ' ';
              }
              pcVar27 = pcVar27 + 1;
              uVar24 = uVar24 - 1;
            } while (uVar24 != 0);
          }
          plVar2 = *(longlong **)(DAT_180d9d998 + 0x18);
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x38))(plVar2,1);
          }
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," verylowspec");
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," lowspec");
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," mediumspec");
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," highspec");
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," veryhighspec");
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," xboxonexspec");
          DAT_180d8dcc2 = 1;
          DAT_180d9a12b = 1;
          pcVar27 = strstr(_Str,"OpenSceneOnStartup");
          if (pcVar27 == (char *)0x0) {
            pcVar27 = strstr(_Str,"CampaignScenesTest");
            if ((((pcVar27 == (char *)0x0) &&
                 (pcVar27 = strstr(_Str,"MultiplayerScenesTest"), pcVar27 == (char *)0x0)) &&
                (pcVar27 = strstr(_Str,"ConversationTest"), pcVar27 == (char *)0x0)) &&
               ((((pcVar27 = strstr(_Str,"CampaignGameplayTest"), pcVar27 == (char *)0x0 &&
                  (pcVar27 = strstr(_Str,"CampaignStatVisualizer"), pcVar27 == (char *)0x0)) &&
                 ((pcVar27 = strstr(_Str,"MissionTest"), pcVar27 == (char *)0x0 &&
                  ((pcVar27 = strstr(_Str,"UILeakTest"), pcVar27 == (char *)0x0 &&
                   (pcVar27 = strstr(_Str,"SiegeMissionTest"), pcVar27 == (char *)0x0)))))) &&
                (pcVar27 = strstr(_Str,"SiegeDataTest"), pcVar27 == (char *)0x0)))) {
              *(undefined2 *)(lVar17 + 0x24) = 0x101;
              *(undefined1 *)(lVar17 + 0x28) = 1;
            }
            else {
              DAT_180d8dcd1 = 1;
            }
            pcVar27 = strstr(_Str,"GenerateTerrainShaderHeaders");
            if (((pcVar27 != (char *)0x0) ||
                (pcVar27 = strstr(_Str,"CompileTerrainShaders"), pcVar27 != (char *)0x0)) ||
               (pcVar27 = strstr(_Str,"CrfPackRun"), pcVar27 != (char *)0x0)) {
              *(undefined2 *)(lVar17 + 0x2a) = 0;
              goto LAB_18004fbdd;
            }
          }
          else {
LAB_18004fbdd:
            *(undefined2 *)(lVar17 + 0x24) = 0;
          }
          local_2c0 = rglVarString::vftable;
          if (pcVar15 != (char *)0x0) {
            FUN_18074b280(pcVar15);
          }
          local_2b8 = (char *)0x0;
          local_2a8 = local_2a8 & 0xffffffff00000000;
          local_2c0 = rglString_base::vftable;
        }
        else if (uVar11 == 0xb) {
          iVar9 = strcmp(_Str1,"/nativeTest");
          if (iVar9 != 0) goto LAB_18004fdb7;
          DAT_180d8dce0 = 1;
          DAT_180d8dcd3 = 0;
          DAT_180d8dcc2 = 1;
          pcVar15 = strstr(_Str,"editor_test");
          if (pcVar15 == (char *)0x0) goto LAB_18004fc66;
          pcVar15 = 
          "Application argument editor_test is specified but edit mode is disabled in this build.";
LAB_18004fc57:
          log_message_default(DAT_180d91db0,pcVar15);
        }
        else {
          if (uVar11 == 0xc) {
            iVar9 = strcmp(_Str1,"/consoleHost");
            bVar33 = iVar9 == 0;
          }
          else {
LAB_18004fdb7:
            bVar33 = false;
          }
          if (bVar33) {
            FUN_180722ca0(&local_230,_Str);
            uVar11 = FUN_180724f20(&local_230,"/consoleHost");
            uVar24 = (ulonglong)(int)uVar11;
            if (uVar11 < local_220) {
              pcVar15 = (char *)(local_228 + uVar24);
              do {
                iVar9 = (int)uVar24;
                if (*pcVar15 == ' ') goto LAB_18004fe06;
                uVar24 = (ulonglong)(iVar9 + 1U);
                pcVar15 = pcVar15 + 1;
              } while (iVar9 + 1U < local_220);
            }
            iVar9 = -1;
LAB_18004fe06:
            uVar11 = iVar9 + 1;
            uVar24 = (ulonglong)(int)uVar11;
            if (uVar11 < local_220) {
              pcVar15 = (char *)(local_228 + uVar24);
              do {
                if (*pcVar15 == ' ') break;
                uVar8 = (int)uVar24 + 1;
                uVar24 = (ulonglong)uVar8;
                pcVar15 = pcVar15 + 1;
              } while (uVar8 < local_220);
            }
            if (iVar9 != -1) {
              FUN_1807250f0(&local_230,&local_1b0,uVar11);
              iVar9 = local_1a0;
              iVar22 = 0;
              pcVar15 = strchr(local_1a8,0x2e);
              if (pcVar15 != (char *)0x0) {
                do {
                  iVar22 = iVar22 + 1;
                  pcVar15 = strchr(pcVar15 + 1,0x2e);
                } while (pcVar15 != (char *)0x0);
                if ((iVar22 == 3) && (iVar9 - 7U < 9)) {
                  pcVar15 = "";
                  if (local_1a8 != (char *)0x0) {
                    pcVar15 = local_1a8;
                  }
                  (**(code **)(*(longlong *)(lVar17 + 0x1f8) + 0x10))
                            ((longlong *)(lVar17 + 0x1f8),pcVar15);
                }
              }
              local_1b0 = rglVarString::vftable;
              if (local_1a8 != (char *)0x0) {
                FUN_18074b280();
              }
              local_1a8 = (char *)0x0;
              local_198 = 0;
              local_1b0 = rglString_base::vftable;
            }
            local_230 = rglVarString::vftable;
            if (local_228 != 0) {
              FUN_18074b280();
            }
            local_228 = 0;
            local_218 = 0;
            local_230 = rglString_base::vftable;
          }
          else {
            if (uVar11 == 0x11) {
              iVar9 = strcmp(_Str1,"/CustomServerHost");
              bVar33 = iVar9 == 0;
            }
            else {
              bVar33 = false;
            }
            if (bVar33) {
              FUN_180722ca0(&local_210,_Str);
              uVar11 = FUN_180724f20(&local_210,"/CustomServerHost");
              uVar24 = (ulonglong)(int)uVar11;
              if (uVar11 < local_200) {
                pcVar15 = (char *)(local_208 + uVar24);
                do {
                  iVar9 = (int)uVar24;
                  if (*pcVar15 == ' ') goto LAB_18004ff99;
                  uVar24 = (ulonglong)(iVar9 + 1U);
                  pcVar15 = pcVar15 + 1;
                } while (iVar9 + 1U < local_200);
              }
              iVar9 = -1;
LAB_18004ff99:
              uVar11 = iVar9 + 1;
              uVar24 = (ulonglong)(int)uVar11;
              if (uVar11 < local_200) {
                pcVar15 = (char *)(local_208 + uVar24);
                do {
                  if (*pcVar15 == ' ') break;
                  uVar8 = (int)uVar24 + 1;
                  uVar24 = (ulonglong)uVar8;
                  pcVar15 = pcVar15 + 1;
                } while (uVar8 < local_200);
              }
              if (iVar9 != -1) {
                FUN_1807250f0(&local_210,&local_190,uVar11);
                iVar9 = local_180;
                iVar22 = 0;
                pcVar15 = strchr(local_188,0x2e);
                if (pcVar15 != (char *)0x0) {
                  do {
                    iVar22 = iVar22 + 1;
                    pcVar15 = strchr(pcVar15 + 1,0x2e);
                  } while (pcVar15 != (char *)0x0);
                  if ((iVar22 == 3) && (iVar9 - 7U < 9)) {
                    pcVar15 = "";
                    if (local_188 != (char *)0x0) {
                      pcVar15 = local_188;
                    }
                    (**(code **)(PTR_vftable_180cffe50 + 0x10))(&PTR_vftable_180cffe50,pcVar15);
                  }
                }
                local_190 = rglVarString::vftable;
                if (local_188 != (char *)0x0) {
                  FUN_18074b280();
                }
                local_188 = (char *)0x0;
                local_178 = 0;
                local_190 = rglString_base::vftable;
              }
              local_210 = rglVarString::vftable;
              if (local_208 != 0) {
                FUN_18074b280();
              }
              local_208 = 0;
              local_1f8 = 0;
              local_210 = rglString_base::vftable;
            }
            else {
              if (uVar11 == 0xe) {
                iVar9 = strcmp(_Str1,"/LogOutputPath");
                bVar33 = iVar9 == 0;
              }
              else {
                bVar33 = false;
              }
              if (bVar33) {
                FUN_180722ca0(&local_1f0,_Str);
                uVar11 = FUN_180724f20(&local_1f0,"/LogOutputPath");
                uVar24 = (ulonglong)(int)uVar11;
                if (uVar11 < local_1e0) {
                  pcVar15 = (char *)(local_1e8 + uVar24);
                  do {
                    iVar9 = (int)uVar24;
                    if (*pcVar15 == ' ') goto LAB_180050135;
                    uVar24 = (ulonglong)(iVar9 + 1U);
                    pcVar15 = pcVar15 + 1;
                  } while (iVar9 + 1U < local_1e0);
                }
                iVar9 = -1;
LAB_180050135:
                uVar11 = iVar9 + 1;
                uVar24 = (ulonglong)(int)uVar11;
                if (uVar11 < local_1e0) {
                  pcVar15 = (char *)(local_1e8 + uVar24);
                  do {
                    if (*pcVar15 == ' ') break;
                    uVar8 = (int)uVar24 + 1;
                    uVar24 = (ulonglong)uVar8;
                    pcVar15 = pcVar15 + 1;
                  } while (uVar8 < local_1e0);
                }
                if (iVar9 != -1) {
                  FUN_1807250f0(&local_1f0,&local_2a0,uVar11);
                  FUN_1807252b0(&local_2a0);
                  if (local_290 != 0) {
                    iVar9 = 0;
                    lVar23 = (longlong)(int)(local_290 - 1);
                    if (0 < (int)(local_290 - 1)) {
                      do {
                        if (local_298[lVar23] != '\"') break;
                        iVar9 = iVar9 + 1;
                        lVar23 = lVar23 + -1;
                      } while (0 < lVar23);
                    }
                    local_290 = local_290 - iVar9;
                    local_298[local_290] = '\0';
                  }
                  FUN_1807279a0(&local_2a0,1);
                  pcVar15 = "";
                  if (local_298 != (char *)0x0) {
                    pcVar15 = local_298;
                  }
                  lVar23 = -1;
                  do {
                    lVar23 = lVar23 + 1;
                  } while (pcVar15[lVar23] != '\0');
                  if ((int)lVar23 < 0x400) {
                    _DAT_180cffef0 = (int)lVar23;
                    strcpy_s(DAT_180cffee8,0x400,pcVar15);
                  }
                  else {
                    FUN_180722320("Could not set fixed-size(%d) string to: %s",0x400);
                    _DAT_180cffef0 = 0;
                    *DAT_180cffee8 = '\0';
                  }
                  uVar11 = local_290;
                  uVar24 = (ulonglong)local_290;
                  if (local_298 != (char *)0x0) {
                    FUN_180722b50(lVar17 + 0x1d8,uVar24);
                  }
                  if (uVar11 != 0) {
                    memcpy(*(void **)(lVar17 + 0x1e0),local_298,uVar24);
                  }
                  *(uint *)(lVar17 + 0x1e8) = uVar11;
                  if (*(longlong *)(lVar17 + 0x1e0) != 0) {
                    *(undefined1 *)(uVar24 + *(longlong *)(lVar17 + 0x1e0)) = 0;
                  }
                  *(undefined4 *)(lVar17 + 500) = local_284;
                  local_2a0 = rglVarString::vftable;
                  if (local_298 != (char *)0x0) {
                    FUN_18074b280();
                  }
                  local_298 = (char *)0x0;
                  local_288 = 0;
                  local_2a0 = rglString_base::vftable;
                }
                local_1f0 = rglVarString::vftable;
                if (local_1e8 != 0) {
                  FUN_18074b280();
                }
                local_1e8 = 0;
                local_1d8 = 0;
                local_1f0 = rglString_base::vftable;
              }
              else {
                if (uVar11 == 0x16) {
                  iVar9 = strcmp(_Str1,"/DisableErrorReporting");
                  if (iVar9 == 0) {
                    DAT_180d8dcc3 = 1;
                    DAT_180d8dcc4 = 1;
                    goto LAB_18004fc66;
                  }
LAB_180050339:
                  bVar33 = false;
                }
                else {
                  if (uVar11 != 0x12) goto LAB_180050339;
                  iVar9 = strcmp(_Str1,"/local_output_path");
                  bVar33 = iVar9 == 0;
                }
                if (bVar33) {
                  FUN_180722ca0(&local_1d0,_Str);
                  uVar11 = FUN_180724f20(&local_1d0,"/local_output_path");
                  uVar24 = (ulonglong)(int)uVar11;
                  if (uVar11 < local_1c0) {
                    pcVar15 = (char *)(local_1c8 + uVar24);
                    do {
                      iVar9 = (int)uVar24;
                      if (*pcVar15 == ' ') goto LAB_180050394;
                      uVar24 = (ulonglong)(iVar9 + 1U);
                      pcVar15 = pcVar15 + 1;
                    } while (iVar9 + 1U < local_1c0);
                  }
                  iVar9 = -1;
LAB_180050394:
                  uVar11 = iVar9 + 1;
                  uVar24 = (ulonglong)(int)uVar11;
                  if (uVar11 < local_1c0) {
                    pcVar15 = (char *)(local_1c8 + uVar24);
                    do {
                      if (*pcVar15 == ' ') break;
                      uVar8 = (int)uVar24 + 1;
                      uVar24 = (ulonglong)uVar8;
                      pcVar15 = pcVar15 + 1;
                    } while (uVar8 < local_1c0);
                  }
                  if (iVar9 != -1) {
                    FUN_1807250f0(&local_1d0,&local_250,uVar11);
                    FUN_1807279a0(&local_250,1);
                    uVar11 = local_240;
                    uVar24 = (ulonglong)local_240;
                    if (local_248 != (void *)0x0) {
                      FUN_180722b50(lVar17 + 0x1d8,uVar24);
                    }
                    if (uVar11 != 0) {
                      memcpy(*(void **)(lVar17 + 0x1e0),local_248,uVar24);
                    }
                    *(uint *)(lVar17 + 0x1e8) = uVar11;
                    if (*(longlong *)(lVar17 + 0x1e0) != 0) {
                      *(undefined1 *)(uVar24 + *(longlong *)(lVar17 + 0x1e0)) = 0;
                    }
                    *(undefined4 *)(lVar17 + 500) = local_234;
                    *(undefined1 *)(lVar17 + 0x1d0) = 1;
                    local_250 = rglVarString::vftable;
                    if (local_248 != (void *)0x0) {
                      FUN_18074b280();
                    }
                    local_248 = (void *)0x0;
                    local_238 = 0;
                    local_250 = rglString_base::vftable;
                  }
                  local_1d0 = rglVarString::vftable;
                  if (local_1c8 != 0) {
                    FUN_18074b280();
                  }
                  local_1c8 = 0;
                  local_1b8 = 0;
                  local_1d0 = rglString_base::vftable;
                }
                else {
                  if (uVar11 == 0x17) {
                    iVar9 = strcmp(_Str1,"/suppress_message_boxes");
                    if (iVar9 == 0) {
                      DAT_180d8dcc2 = 1;
                      goto LAB_18004fc66;
                    }
LAB_1800504f1:
                    bVar33 = false;
                  }
                  else {
                    if (uVar11 != 0xb) goto LAB_1800504f1;
                    iVar9 = strcmp(_Str1,"/open_scene");
                    bVar33 = iVar9 == 0;
                  }
                  if (bVar33) {
                    FUN_180722ca0(&local_170,_Str);
                    FUN_180723dd0(&local_170);
                    FUN_180723e70(&local_170);
                    fixed_size_string_set_error(&PTR_vftable_180cffa00,&local_170);
                    DAT_180d8dcc2 = 1;
                    local_170 = rglVarString::vftable;
                    if (local_168 != 0) {
                      FUN_18074b280();
                    }
                    local_168 = 0;
                    local_158 = 0;
                    local_170 = rglString_base::vftable;
                  }
                  else {
                    pcVar15 = "";
                    if (_Str1 != (char *)0x0) {
                      pcVar15 = _Str1;
                    }
                    pcVar15 = strstr(pcVar15,"/forced_config");
                    if (pcVar15 == (char *)0x0) {
                      if (uVar11 == 0xf) {
                        iVar9 = strcmp(_Str1,"/use_custom_log");
                        if (iVar9 == 0) {
                          local_338 = '\x01';
                          *(undefined1 *)(DAT_180d95e28 + 0x22) = 1;
                          goto LAB_18004fc66;
                        }
LAB_1800509af:
                        bVar33 = false;
                      }
                      else {
                        if (uVar11 == 0xc) {
                          iVar9 = strcmp(_Str1,"/editor_only");
                          if (iVar9 == 0) {
                            pcVar15 = 
                            "Application argument /editor_only is specified but edit mode is disabled in this build."
                            ;
                            goto LAB_18004fc57;
                          }
                          goto LAB_1800509af;
                        }
                        if (uVar11 == 0x1a) {
                          iVar9 = strcmp(_Str1,"/profile_performance_scene");
                          if (iVar9 == 0) {
                            *(undefined1 *)(DAT_180d95e28 + 0x21) = 1;
                            goto LAB_18004fc66;
                          }
                          goto LAB_1800509af;
                        }
                        if (uVar11 == 0x10) {
                          iVar9 = strcmp(_Str1,"/dont_save_cache");
                          if (iVar9 == 0) {
                            DAT_180cfa3c1 = 0;
                            goto LAB_18004fc66;
                          }
                          goto LAB_1800509af;
                        }
                        if (uVar11 == 0x18) {
                          iVar9 = strcmp(_Str1,"/enable_full_memory_dump");
                          if (iVar9 == 0) {
                            DAT_180d9a12b = 1;
                            goto LAB_18004fc66;
                          }
                          goto LAB_1800509af;
                        }
                        if (uVar11 != 0x14) goto LAB_1800509af;
                        iVar9 = strcmp(_Str1,"/use_custom_game_dll");
                        bVar33 = iVar9 == 0;
                      }
                      lVar17 = DAT_180d95e28;
                      if (bVar33) {
                        FUN_180722ca0(&local_328,_Str);
                        FUN_180723dd0(&local_328);
                        uVar11 = 0;
                        pcVar15 = local_320;
                        if (local_318 != 0) {
                          do {
                            if (*pcVar15 == '/') goto LAB_180050a06;
                            uVar11 = uVar11 + 1;
                            pcVar15 = pcVar15 + 1;
                          } while (uVar11 < local_318);
                        }
                        uVar11 = 0xffffffff;
LAB_180050a06:
                        if (uVar11 != 0xffffffff) {
                          lVar17 = FUN_1807250f0(&local_328,&local_c0,0);
                          if (local_320 != (char *)0x0) {
                            FUN_18074b280();
                          }
                          local_318 = *(uint *)(lVar17 + 0x10);
                          local_320 = *(char **)(lVar17 + 8);
                          local_310 = *(ulonglong *)(lVar17 + 0x18);
                          *(undefined4 *)(lVar17 + 0x10) = 0;
                          *(undefined8 *)(lVar17 + 8) = 0;
                          *(undefined8 *)(lVar17 + 0x18) = 0;
                          local_c0 = rglVarString::vftable;
                          if (local_b8 != 0) {
                            FUN_18074b280();
                          }
                          local_b8 = 0;
                          local_a8 = 0;
                          local_c0 = rglString_base::vftable;
                        }
                        FUN_180723e70(&local_328);
                        uVar11 = local_318;
                        lVar17 = DAT_180d95e28;
                        *(undefined1 *)(DAT_180d95e28 + 0x48) = 1;
                        uVar24 = (ulonglong)local_318;
                        if (local_320 != (char *)0x0) {
                          FUN_180722b50(lVar17 + 0x50,uVar24);
                        }
                        if (uVar11 != 0) {
                          memcpy(*(void **)(lVar17 + 0x58),local_320,uVar24);
                        }
                        *(uint *)(lVar17 + 0x60) = uVar11;
                        if (*(longlong *)(lVar17 + 0x58) != 0) {
                          *(undefined1 *)(uVar24 + *(longlong *)(lVar17 + 0x58)) = 0;
                        }
                        *(undefined4 *)(lVar17 + 0x6c) = local_310._4_4_;
                        local_328 = rglVarString::vftable;
                        if (local_320 != (char *)0x0) {
                          FUN_18074b280();
                        }
                        local_320 = (char *)0x0;
                        local_310 = local_310 & 0xffffffff00000000;
                        local_328 = rglString_base::vftable;
                      }
                      else if (local_338 == '\0') {
                        uVar30 = FUN_180724280();
                        puVar21 = (undefined1 *)0x0;
                        local_2e8 = rglVarString::vftable;
                        local_2d0 = 0;
                        local_2e0 = (undefined1 *)0x0;
                        local_2d8 = 0;
                        uVar8 = local_334 | 1;
                        puVar19 = puVar21;
                        puVar18 = puVar21;
                        local_334 = uVar8;
                        local_150 = uVar30;
                        if (uVar11 != 0) {
                          iVar9 = uVar11 + 1;
                          if (iVar9 < 0x10) {
                            iVar9 = 0x10;
                          }
                          puVar18 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
                          *puVar18 = 0;
                          local_2e0 = puVar18;
                          puVar19 = (undefined1 *)FUN_18074b310(puVar18);
                          local_2d0 = CONCAT44(local_2d0._4_4_,(int)puVar19);
                        }
                        lVar17 = 1;
                        uVar32 = 1;
                        if (1 < (int)uVar11) {
                          uVar24 = 0;
                          do {
                            uVar30 = local_150;
                            uVar8 = local_334;
                            if (uVar11 <= uVar32) break;
                            cVar7 = local_300[lVar17];
                            iVar9 = (int)uVar24;
                            uVar26 = iVar9 + 1;
                            uVar24 = (ulonglong)uVar26;
                            if (uVar26 != 0) {
                              uVar8 = iVar9 + 2;
                              if (puVar18 == (undefined1 *)0x0) {
                                if ((int)uVar8 < 0x10) {
                                  uVar8 = 0x10;
                                }
                                puVar18 = (undefined1 *)
                                          crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
                                *puVar18 = 0;
                              }
                              else {
                                if (uVar8 <= (uint)puVar19) goto LAB_180050cbd;
                                local_348 = 0x13;
                                puVar18 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar18,uVar8);
                              }
                              local_2e0 = puVar18;
                              uVar8 = FUN_18074b310(puVar18);
                              local_2d0 = CONCAT44(local_2d0._4_4_,uVar8);
                              puVar19 = (undefined1 *)(ulonglong)uVar8;
                            }
LAB_180050cbd:
                            puVar21[(longlong)puVar18] = cVar7;
                            puVar18[uVar24] = 0;
                            puVar21 = (undefined1 *)(ulonglong)uVar26;
                            uVar32 = uVar32 + 1;
                            lVar17 = lVar17 + 1;
                            uVar30 = local_150;
                            uVar8 = local_334;
                            local_2d8 = uVar26;
                          } while (lVar17 < (int)uVar11);
                        }
                        config_string_set(puVar19,&local_2e8,uVar30);
                        local_334 = uVar8 & 0xfffffffe;
                        local_2e8 = rglVarString::vftable;
                        if (puVar18 != (undefined1 *)0x0) {
                          FUN_18074b280(puVar18);
                        }
                        local_2e0 = (undefined1 *)0x0;
                        local_2d0 = local_2d0 & 0xffffffff00000000;
                        local_2e8 = rglString_base::vftable;
                        _Str1 = local_300;
                        _Str = local_260;
                      }
                      else {
                        local_338 = '\0';
                        if (_Str1 != (char *)0x0) {
                          FUN_180722b50(DAT_180d95e28 + 0x28,pcVar27);
                        }
                        if (uVar11 != 0) {
                          memcpy(*(void **)(lVar17 + 0x30),_Str1,(size_t)pcVar27);
                        }
                        *(uint *)(lVar17 + 0x38) = uVar11;
                        if (*(longlong *)(lVar17 + 0x30) != 0) {
                          pcVar27[*(longlong *)(lVar17 + 0x30)] = '\0';
                        }
                        *(undefined4 *)(lVar17 + 0x44) = 0;
                      }
                    }
                    else {
                      uVar31 = 0;
                      local_280 = rglVarString::vftable;
                      local_268 = 0;
                      local_278 = (char *)0x0;
                      local_270 = 0;
                      pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
                      *pcVar15 = '\0';
                      local_278 = pcVar15;
                      uVar12 = FUN_18074b310(pcVar15);
                      uVar4 = s__forced_config__180adf0f8._12_4_;
                      uVar3 = s__forced_config__180adf0f8._8_4_;
                      uVar10 = s__forced_config__180adf0f8._4_4_;
                      local_268 = CONCAT44(local_268._4_4_,uVar12);
                      *(undefined4 *)pcVar15 = s__forced_config__180adf0f8._0_4_;
                      *(undefined4 *)(pcVar15 + 4) = uVar10;
                      *(undefined4 *)(pcVar15 + 8) = uVar3;
                      *(undefined4 *)(pcVar15 + 0xc) = uVar4;
                      local_270 = 0xf;
                      uVar24 = uVar31;
                      uVar16 = uVar31;
                      if (0 < (int)(uVar11 - 0xe)) {
                        do {
                          iVar9 = (int)uVar16;
                          uVar16 = uVar31;
                          uVar29 = uVar31;
                          do {
                            uVar8 = (uint)uVar29;
                            if (_Str1[uVar16 + uVar24] != pcVar15[uVar29]) break;
                            uVar8 = uVar8 + 1;
                            uVar29 = (ulonglong)uVar8;
                            uVar16 = uVar16 + 1;
                          } while ((longlong)uVar16 < 0xf);
                          if (uVar8 == 0xf) goto LAB_180050665;
                          uVar16 = (ulonglong)(iVar9 + 1);
                          uVar24 = uVar24 + 1;
                        } while ((longlong)uVar24 < (longlong)(int)(uVar11 - 0xe));
                      }
                      iVar9 = -1;
LAB_180050665:
                      FUN_1807250f0(&local_308,&local_120,iVar9 + 0xf);
                      local_e0 = (undefined8 *)0x0;
                      puStack_d8 = (undefined8 *)0x0;
                      local_d0 = 0;
                      local_c8 = 3;
                      if (local_118 != 0) {
                        string_split_by_delimiters(&local_120,&local_e0,&DAT_180adf108);
                      }
                      puVar5 = local_e0;
                      FUN_180722e70(&local_140,local_e0);
                      FUN_180722e70(&local_100,puVar5 + 4);
                      puVar6 = puStack_d8;
                      if (((longlong)puStack_d8 - (longlong)puVar5 & 0xffffffffffffffe0U) == 0x40) {
                        option_parse_string_value(DAT_180d91da8,&local_140,&local_100);
                        lVar17 = DAT_180d91da8;
                        lVar14 = DAT_180d91da8 + 0x90;
                        lVar23 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,
                                               *(undefined1 *)(DAT_180d91da8 + 0xb8));
                        FUN_180722d50(lVar23 + 0x20,&local_140);
                        lVar13 = string_map_find_node(lVar14,local_336,lVar23 + 0x20);
                        if (local_336[0] == '\0') {
                          varstring_node_free(extraout_XMM0_Da_00,lVar23);
                        }
                        else {
                          if (lVar13 == lVar14) {
LAB_1800507af:
                            uVar30 = 0;
                          }
                          else {
                            if (*(int *)(lVar13 + 0x30) != 0) {
                              if (*(int *)(lVar23 + 0x30) != 0) {
                                pbVar20 = *(byte **)(lVar13 + 0x28);
                                lVar28 = *(longlong *)(lVar23 + 0x28) - (longlong)pbVar20;
                                do {
                                  bVar1 = *pbVar20;
                                  uVar11 = (uint)pbVar20[lVar28];
                                  if (bVar1 != uVar11) break;
                                  pbVar20 = pbVar20 + 1;
                                } while (uVar11 != 0);
                                if ((int)(bVar1 - uVar11) < 1) goto LAB_1800507a7;
                              }
                              goto LAB_1800507af;
                            }
LAB_1800507a7:
                            uVar30 = 1;
                          }
                          FUN_1807727b0(lVar23,lVar13,lVar14,uVar30);
                          *(longlong *)(lVar17 + 0xb0) = *(longlong *)(lVar17 + 0xb0) + 1;
                        }
                      }
                      local_100 = rglVarString::vftable;
                      if (local_f8 != 0) {
                        FUN_18074b280();
                      }
                      local_f8 = 0;
                      local_e8 = 0;
                      local_100 = rglString_base::vftable;
                      local_140 = rglVarString::vftable;
                      if (local_138 != 0) {
                        FUN_18074b280();
                      }
                      local_138 = 0;
                      local_128 = 0;
                      local_140 = rglString_base::vftable;
                      for (puVar25 = puVar5; puVar25 != puVar6; puVar25 = puVar25 + 4) {
                        (**(code **)*puVar25)(puVar25,0);
                      }
                      if (puVar5 != (undefined8 *)0x0) {
                        FUN_18074b280(puVar5);
                      }
                      local_120 = rglVarString::vftable;
                      if (local_118 != 0) {
                        FUN_18074b280();
                      }
                      local_118 = 0;
                      local_108 = 0;
                      local_120 = rglString_base::vftable;
                      local_280 = rglVarString::vftable;
                      FUN_18074b280(pcVar15);
                      local_278 = (char *)0x0;
                      local_268 = local_268 & 0xffffffff00000000;
                      local_280 = rglString_base::vftable;
                      _Str = local_260;
                    }
                  }
                }
              }
            }
          }
        }
LAB_18004fc66:
        pcVar27 = (char *)0x0;
        local_2f8 = 0;
        lVar17 = local_258;
        if (_Str1 != (char *)0x0) {
          *_Str1 = '\0';
        }
      }
      else {
        if (uVar11 != 0xffffffff) {
          uVar8 = uVar11 + 2;
          if (_Str1 == (char *)0x0) {
            if ((int)uVar8 < 0x10) {
              uVar8 = 0x10;
            }
            _Str1 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
            *_Str1 = '\0';
          }
          else {
            if (uVar8 <= (uint)pcVar15) goto LAB_18004f807;
            local_348 = 0x13;
            _Str1 = (char *)crash_handle_exception(DAT_180d9d9a8,_Str1,uVar8);
          }
          local_300 = _Str1;
          local_2c8 = (char *)FUN_18074b310(_Str1);
          local_2f0 = SUB84(local_2c8,0);
        }
LAB_18004f807:
        pcVar27[(longlong)_Str1] = bVar1;
        local_2f8 = uVar11 + 1;
        pcVar27 = (char *)(ulonglong)local_2f8;
        pcVar27[(longlong)_Str1] = '\0';
      }
      local_330 = local_330 + 1;
      pcVar15 = local_2c8;
    } while (local_330 < local_148);
  }
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0x10;
  strcpy_s(local_80,0x40,"core_game_player");
  cVar7 = name_registry_contains(lVar17,&local_98);
  local_98 = rglString_base::vftable;
  if (cVar7 != '\0') {
    *(undefined4 *)(lVar17 + 0x20) = 1;
  }
  (**(code **)(**(longlong **)(DAT_180d9d998 + 0x18) + 0x30))
            (*(longlong **)(DAT_180d9d998 + 0x18),DAT_180d9a12b);
  local_308 = rglVarString::vftable;
  if (_Str1 != (char *)0x0) {
    FUN_18074b280(_Str1);
  }
  return;
}



/* parse_crash_dump_args @ 0x18006cee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_crash_dump_args(longlong param_1,longlong param_2,byte param_3,byte param_4)

{
  undefined1 *puVar1;
  undefined1 auStack_2c8 [40];
  byte local_2a0;
  undefined1 local_298 [8];
  char *local_290;
  undefined1 *local_288;
  undefined1 *local_280;
  undefined1 *local_278;
  undefined1 *local_270;
  undefined8 local_268;
  char local_260 [8];
  char acStack_258 [8];
  char local_250 [8];
  char acStack_248 [8];
  char local_240 [8];
  char acStack_238 [8];
  char local_230 [4];
  char local_22c;
  undefined1 local_228 [128];
  undefined1 local_1a8 [128];
  undefined1 local_128 [128];
  undefined1 local_a8 [128];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_2c8;
  local_230 = (char  [4])s_____CrashUploader_Publish_CrashU_180ae0c68._48_4_;
  local_22c = s_____CrashUploader_Publish_CrashU_180ae0c68[0x34];
  local_260 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._0_8_;
  acStack_258 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._8_8_;
  local_240 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._32_8_;
  acStack_238 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._40_8_;
  local_250 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._16_8_;
  acStack_248 = (char  [8])s_____CrashUploader_Publish_CrashU_180ae0c68._24_8_;
  memset(local_228,0,0x80);
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_1 + 8);
  }
  vsnprintf_format_buffer(local_228,"--reportfolder=\"%s\"",puVar1);
  memset(local_1a8,0,0x80);
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
  vsnprintf_format_buffer(local_1a8,"--dumpserver=\"%s\"",puVar1);
  memset(local_128,0,0x80);
  vsnprintf_format_buffer(local_128);
  memset(local_a8,0,0x80);
  vsnprintf_format_buffer(local_a8,"--commitsymbols");
  local_290 = local_260;
  local_268 = 0;
  local_288 = local_228;
  local_280 = local_1a8;
  local_278 = local_128;
  local_270 = local_a8;
  local_2a0 = param_4 | param_3;
  FUN_1807205a0(local_298);
  return;
}



/* xml_begin_document @ 0x1800a4400 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_begin_document(undefined8 param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
                  undefined8 param_5)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 *puVar6;
  float fVar7;
  undefined1 auStack_3148 [32];
  longlong local_3128;
  undefined **local_3118;
  undefined1 *local_3110;
  undefined4 local_3100;
  undefined8 local_30f8;
  undefined8 *local_30f0;
  undefined8 local_30e8;
  undefined8 uStack_30e0;
  undefined8 local_30c8;
  undefined4 local_30c0;
  undefined8 *local_30b8;
  undefined8 *local_30b0;
  undefined8 local_30a8;
  undefined1 *local_3088;
  undefined1 *local_3080;
  undefined1 **local_3078;
  undefined1 local_3070 [12288];
  undefined1 *local_70;
  code *local_68;
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x1800a441f;
  local_30f8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_3148;
  local_30f0 = param_3;
  FUN_180722d50(&local_3118,param_5);
  cVar1 = FUN_18071fce0(&local_3118);
  if (cVar1 == '\0') {
    FUN_18071fbf0(&local_3118);
  }
  puVar6 = &DAT_180a6d643;
  if ((undefined1 *)param_3[1] != (undefined1 *)0x0) {
    puVar6 = (undefined1 *)param_3[1];
  }
  FUN_180723470(&local_3118,"/%s.xml",puVar6);
  local_30e8 = 0;
  uStack_30e0 = 0;
  local_30c8 = 0;
  local_30c0 = 0;
  local_30b8 = (undefined8 *)0x0;
  local_30a8 = 0;
  local_3088 = local_3070;
  local_3080 = local_3070;
  local_3078 = &local_70;
  local_70 = &LAB_18005e2c0;
  local_68 = pool_allocator_free;
  puVar2 = (undefined8 *)xml_out_of_memory(&local_3088,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = 1;
  puVar2[6] = 0;
  puVar2[8] = 0;
  pcVar5 = "root";
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
  } while (*pcVar5 != '\0');
  *puVar2 = &DAT_180ae39dc;
  puVar2[2] = pcVar4 + -0x180ae39db;
  puVar3 = (undefined8 *)xml_out_of_memory(&local_3088,0x38);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[4] = 0;
  pcVar5 = "version";
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
  } while (*pcVar5 != '\0');
  *puVar3 = "version";
  puVar3[2] = pcVar4 + -0x180ae39ff;
  pcVar5 = "1.0";
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
  } while (*pcVar5 != '\0');
  puVar3[1] = &DAT_180ae3a08;
  puVar3[3] = pcVar4 + -0x180ae3a07;
  if (puVar2[8] == 0) {
    puVar3[5] = 0;
    puVar2[8] = puVar3;
  }
  else {
    puVar3[5] = puVar2[9];
    *(undefined8 **)(puVar2[9] + 0x30) = puVar3;
  }
  puVar2[9] = puVar3;
  puVar3[4] = puVar2;
  puVar3[6] = 0;
  if (local_30b8 == (undefined8 *)0x0) {
    puVar2[10] = 0;
    local_30b8 = puVar2;
  }
  else {
    puVar2[10] = local_30b0;
    *(undefined8 **)((longlong)local_30b0 + 0x58) = puVar2;
  }
  puVar2[4] = &local_30e8;
  puVar2[0xb] = 0;
  local_30b0 = puVar2;
  fVar7 = (float)profile_scope_average_time(param_2,param_4);
  *(double *)(param_4 + 0x40) = (double)fVar7;
  local_3128 = param_4;
  xml_write_scope_element(param_1,param_2,&local_30e8,puVar2);
  puVar6 = &DAT_180a6d643;
  if (local_3110 != (undefined1 *)0x0) {
    puVar6 = local_3110;
  }
  xml_write_file_error(&local_30e8,puVar6);
  memory_pool_clear(&local_3088);
  local_3118 = rglVarString::vftable;
  if (local_3110 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_3110 = (undefined1 *)0x0;
  local_3100 = 0;
  local_3118 = rglString_base::vftable;
  *param_3 = rglVarString::vftable;
  if (param_3[1] != 0) {
    FUN_18074b280();
  }
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 3) = 0;
  *param_3 = rglString_base::vftable;
  return;
}



/* xml_write_scope_element @ 0x1800a46d0 */

void xml_write_scope_element(undefined8 param_1,undefined8 param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  longlong *plVar1;
  double *pdVar2;
  double dVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  char *pcVar9;
  longlong *plVar11;
  longlong *plVar12;
  int iVar13;
  uint uVar14;
  longlong lVar16;
  ulonglong uVar17;
  longlong *plVar18;
  undefined1 *puVar19;
  float fVar20;
  char *pcVar10;
  ulonglong uVar15;
  
  iVar13 = 0;
  plVar12 = *(longlong **)(param_5 + 0x48);
  if (*(longlong *)(param_5 + 0x50) - (longlong)plVar12 >> 3 != 0) {
    lVar5 = 0;
    do {
      fVar20 = (float)profile_scope_average_time(param_2,*(undefined8 *)(lVar5 + *(longlong *)(param_5 + 0x48)));
      iVar13 = iVar13 + 1;
      *(double *)(*(longlong *)(lVar5 + *(longlong *)(param_5 + 0x48)) + 0x40) = (double)fVar20;
      plVar12 = *(longlong **)(param_5 + 0x48);
      lVar5 = lVar5 + 8;
    } while ((ulonglong)(longlong)iVar13 <
             (ulonglong)(*(longlong *)(param_5 + 0x50) - (longlong)plVar12 >> 3));
  }
  plVar4 = *(longlong **)(param_5 + 0x50);
  if (plVar12 != plVar4) {
    iVar13 = 0;
    lVar16 = (longlong)plVar4 - (longlong)plVar12 >> 3;
    for (lVar5 = lVar16; lVar5 != 0; lVar5 = lVar5 >> 1) {
      iVar13 = iVar13 + 1;
    }
    introsort_ptr_by_double(plVar12,plVar4,(longlong)(iVar13 + -1) * 2,0);
    plVar18 = plVar12;
    if (lVar16 < 0x1d) {
      while (plVar18 = plVar18 + 1, plVar18 != plVar4) {
        lVar5 = *plVar18;
        plVar11 = plVar18;
        if (plVar18 != plVar12) {
          dVar3 = *(double *)(lVar5 + 0x40);
          plVar7 = plVar18;
          do {
            plVar6 = plVar7 + -1;
            plVar7 = plVar7 + -1;
            pdVar2 = (double *)(*plVar6 + 0x40);
            if (dVar3 < *pdVar2 || dVar3 == *pdVar2) break;
            *plVar11 = *plVar6;
            plVar11 = plVar11 + -1;
          } while (plVar7 != plVar12);
        }
        *plVar11 = lVar5;
      }
    }
    else {
      plVar18 = plVar12 + 0x1c;
      plVar11 = plVar12;
      if (plVar12 != plVar18) {
        while (plVar11 = plVar11 + 1, plVar11 != plVar18) {
          lVar5 = *plVar11;
          plVar7 = plVar11;
          if (plVar11 != plVar12) {
            dVar3 = *(double *)(lVar5 + 0x40);
            plVar6 = plVar11;
            do {
              plVar1 = plVar6 + -1;
              plVar6 = plVar6 + -1;
              pdVar2 = (double *)(*plVar1 + 0x40);
              if (dVar3 < *pdVar2 || dVar3 == *pdVar2) break;
              *plVar7 = *plVar1;
              plVar7 = plVar7 + -1;
            } while (plVar6 != plVar12);
          }
          *plVar7 = lVar5;
        }
      }
      for (; plVar18 != plVar4; plVar18 = plVar18 + 1) {
        lVar5 = *plVar18;
        lVar16 = plVar18[-1];
        dVar3 = *(double *)(lVar5 + 0x40);
        plVar12 = plVar18 + -1;
        plVar11 = plVar18;
        plVar7 = plVar18;
        if (*(double *)(lVar16 + 0x40) <= dVar3 && dVar3 != *(double *)(lVar16 + 0x40)) {
          do {
            plVar11 = plVar12;
            *plVar7 = lVar16;
            lVar16 = plVar11[-1];
            plVar12 = plVar11 + -1;
            plVar7 = plVar11;
          } while (*(double *)(lVar16 + 0x40) <= dVar3 && dVar3 != *(double *)(lVar16 + 0x40));
        }
        *plVar11 = lVar5;
      }
    }
  }
  puVar8 = (undefined8 *)xml_out_of_memory(param_3 + 0x60,0x60);
  uVar15 = 0;
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[4] = 0;
  *(undefined4 *)(puVar8 + 5) = 1;
  puVar8[6] = 0;
  puVar8[8] = 0;
  pcVar9 = "scope";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  *puVar8 = "scope";
  puVar8[2] = pcVar10 + -0x180ae3a57;
  puVar19 = &DAT_180a6d643;
  if (*(undefined1 **)(param_5 + 8) != (undefined1 *)0x0) {
    puVar19 = *(undefined1 **)(param_5 + 8);
  }
  FUN_18072ca40(param_3,puVar8,&DAT_180ae3a74,puVar19);
  xml_parse_time_ms(param_3,puVar8);
  uVar17 = uVar15;
  if (*(longlong *)(param_5 + 0x50) - *(longlong *)(param_5 + 0x48) >> 3 != 0) {
    do {
      xml_write_scope_element(param_1,param_2,param_3,puVar8,
                    *(undefined8 *)(uVar17 + *(longlong *)(param_5 + 0x48)));
      uVar17 = uVar17 + 8;
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
    } while ((ulonglong)(longlong)(int)uVar14 <
             (ulonglong)(*(longlong *)(param_5 + 0x50) - *(longlong *)(param_5 + 0x48) >> 3));
  }
  if (*(longlong *)(param_4 + 0x30) == 0) {
    puVar8[10] = 0;
    *(undefined8 **)(param_4 + 0x30) = puVar8;
  }
  else {
    puVar8[10] = *(undefined8 *)(param_4 + 0x38);
    *(undefined8 **)(*(longlong *)(param_4 + 0x38) + 0x58) = puVar8;
  }
  *(undefined8 **)(param_4 + 0x38) = puVar8;
  puVar8[4] = param_4;
  puVar8[0xb] = 0;
  return;
}



/* xml_serialize_element @ 0x1800aa090 */

/* WARNING: Removing unreachable block (ram,0x0001800aa26d) */

void xml_serialize_element(longlong *param_1,longlong *param_2,undefined8 *param_3,uint param_4,uint param_5
                  )

{
  undefined1 uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [32];
  
  if ((param_4 & 1) == 0) {
    lVar7 = *param_2;
    lVar11 = param_2[1];
    local_68 = lVar7;
    uStack_60 = lVar11;
    if (0 < (int)param_5) {
      uVar9 = (ulonglong)param_5;
      do {
        ostream_put_char(lVar11,9);
        if (lVar7 != 0) {
          ostream_put_cstr(lVar11,lVar7);
        }
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    *param_2 = lVar7;
    param_2[1] = lVar11;
  }
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x3c);
  if (*param_2 != 0) {
    ostream_put_cstr(lVar7);
  }
  puVar2 = (undefined1 *)*param_3;
  lVar11 = *param_2;
  lVar8 = param_2[1];
  lVar7 = 0;
  if (puVar2 == (undefined1 *)0x0) {
    puVar6 = &DAT_180e57a6c;
  }
  else {
    lVar7 = param_3[2];
    puVar6 = puVar2;
  }
  puVar10 = &DAT_180e57a6c;
  local_68 = lVar11;
  uStack_60 = lVar8;
  if (puVar2 != (undefined1 *)0x0) {
    puVar10 = puVar2;
  }
  while (puVar10 != puVar6 + lVar7) {
    uVar1 = *puVar10;
    puVar10 = puVar10 + 1;
    ostream_put_char(lVar8,uVar1);
    if (lVar11 != 0) {
      ostream_put_cstr(lVar8,lVar11);
    }
  }
  lVar11 = 0;
  local_68 = *param_2;
  uStack_60 = param_2[1];
  puVar4 = (undefined4 *)xml_serialize_attributes(local_58,&local_68,param_3);
  lVar7 = param_3[1];
  uVar12 = puVar4[1];
  uVar13 = puVar4[2];
  uVar14 = puVar4[3];
  *(undefined4 *)param_2 = *puVar4;
  *(undefined4 *)((longlong)param_2 + 4) = uVar12;
  *(undefined4 *)(param_2 + 1) = uVar13;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar14;
  if (((lVar7 == 0) || (param_3[3] == 0)) && (param_3[6] == 0)) {
    lVar7 = param_2[1];
    ostream_put_char(lVar7,0x2f);
    lVar11 = *param_2;
    if (lVar11 != 0) {
      ostream_put_cstr(lVar7,lVar11);
    }
    ostream_put_char(lVar7,0x3e);
    goto joined_r0x0001800aa43b;
  }
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x3e);
  lVar8 = *param_2;
  if (lVar8 != 0) {
    ostream_put_cstr(lVar7,lVar8);
  }
  lVar3 = param_3[6];
  if (lVar3 == 0) {
    puVar2 = (undefined1 *)param_3[1];
    local_68 = *param_2;
    uStack_60 = param_2[1];
    if (puVar2 == (undefined1 *)0x0) {
      puVar6 = &DAT_180e57a6c;
      puVar10 = &DAT_180e57a6c;
    }
    else {
      puVar6 = puVar2 + param_3[3];
      puVar10 = &DAT_180e57a6c;
      if (puVar2 != (undefined1 *)0x0) {
        puVar10 = puVar2;
      }
    }
LAB_1800aa2ad:
    puVar4 = (undefined4 *)xml_escape_text(local_58,puVar10,puVar6,0,&local_68);
    uVar12 = puVar4[1];
    uVar13 = puVar4[2];
    uVar14 = puVar4[3];
    *(undefined4 *)param_2 = *puVar4;
    *(undefined4 *)((longlong)param_2 + 4) = uVar12;
    *(undefined4 *)(param_2 + 1) = uVar13;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar14;
  }
  else {
    if ((*(longlong *)(lVar3 + 0x58) == 0) && (*(int *)(lVar3 + 0x28) == 2)) {
      puVar2 = *(undefined1 **)(lVar3 + 8);
      local_68 = *param_2;
      uStack_60 = param_2[1];
      if (puVar2 == (undefined1 *)0x0) {
        puVar6 = &DAT_180e57a6c;
      }
      else {
        lVar11 = *(longlong *)(lVar3 + 0x18);
        puVar6 = puVar2;
      }
      puVar6 = puVar6 + lVar11;
      puVar10 = &DAT_180e57a6c;
      if (puVar2 != (undefined1 *)0x0) {
        puVar10 = puVar2;
      }
      goto LAB_1800aa2ad;
    }
    if (((param_4 & 1) == 0) && (ostream_put_char(lVar7,10), lVar8 != 0)) {
      ostream_put_cstr(lVar7,lVar8);
    }
    lVar7 = param_3[6];
    uVar12 = (undefined4)*param_2;
    uVar13 = *(undefined4 *)((longlong)param_2 + 4);
    local_68 = *param_2;
    uVar14 = (undefined4)param_2[1];
    uVar15 = *(undefined4 *)((longlong)param_2 + 0xc);
    uStack_60 = param_2[1];
    if (lVar7 != 0) {
      do {
        local_68 = CONCAT44(uVar13,uVar12);
        uStack_60 = CONCAT44(uVar15,uVar14);
        plVar5 = (longlong *)xml_node_serialize(local_58,&local_68,lVar7,param_4,param_5 + 1);
        lVar7 = *(longlong *)(lVar7 + 0x58);
        uVar12 = (undefined4)*plVar5;
        uVar13 = *(undefined4 *)((longlong)plVar5 + 4);
        local_68 = *plVar5;
        uVar14 = (undefined4)plVar5[1];
        uVar15 = *(undefined4 *)((longlong)plVar5 + 0xc);
        uStack_60 = plVar5[1];
      } while (lVar7 != 0);
    }
    lVar11 = uStack_60;
    lVar7 = local_68;
    *(undefined4 *)param_2 = uVar12;
    *(undefined4 *)((longlong)param_2 + 4) = uVar13;
    *(undefined4 *)(param_2 + 1) = uVar14;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar15;
    if ((param_4 & 1) == 0) {
      if (0 < (int)param_5) {
        uVar9 = (ulonglong)param_5;
        do {
          ostream_put_char(lVar11,9);
          if (lVar7 != 0) {
            ostream_put_cstr(lVar11,lVar7);
          }
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      *(undefined4 *)param_2 = uVar12;
      *(undefined4 *)((longlong)param_2 + 4) = uVar13;
      *(undefined4 *)(param_2 + 1) = uVar14;
      *(undefined4 *)((longlong)param_2 + 0xc) = uVar15;
    }
  }
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x3c);
  lVar11 = *param_2;
  if (lVar11 != 0) {
    ostream_put_cstr(lVar7,lVar11);
  }
  ostream_put_char(lVar7);
  if (lVar11 != 0) {
    ostream_put_cstr(lVar7);
  }
  puVar2 = (undefined1 *)*param_3;
  lVar7 = *param_2;
  lVar11 = param_2[1];
  if (puVar2 == (undefined1 *)0x0) {
    puVar6 = &DAT_180e57a6c;
    lVar8 = 0;
  }
  else {
    lVar8 = param_3[2];
    puVar6 = puVar2;
  }
  puVar10 = &DAT_180e57a6c;
  local_68 = lVar7;
  uStack_60 = lVar11;
  if (puVar2 != (undefined1 *)0x0) {
    puVar10 = puVar2;
  }
  while (puVar10 != puVar6 + lVar8) {
    uVar1 = *puVar10;
    puVar10 = puVar10 + 1;
    ostream_put_char(lVar11,uVar1);
    if (lVar7 != 0) {
      ostream_put_cstr(lVar11,lVar7);
    }
  }
  *param_2 = lVar7;
  param_2[1] = lVar11;
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x3e);
  lVar11 = *param_2;
joined_r0x0001800aa43b:
  if (lVar11 != 0) {
    ostream_put_cstr(lVar7,lVar11);
  }
  lVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar7;
  return;
}



/* xml_serialize_cdata @ 0x1800aa470 */

longlong *
xml_serialize_cdata(longlong *param_1,longlong *param_2,longlong param_3,byte param_4,uint param_5)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  
  if ((param_4 & 1) == 0) {
    lVar2 = *param_2;
    lVar3 = param_2[1];
    if (0 < (int)param_5) {
      uVar8 = (ulonglong)param_5;
      do {
        ostream_put_char(lVar3,9);
        if (lVar2 != 0) {
          ostream_put_cstr(lVar3,lVar2);
        }
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    *param_2 = lVar2;
    param_2[1] = lVar3;
  }
  lVar2 = param_2[1];
  ostream_put_char(lVar2,0x3c);
  lVar3 = *param_2;
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x21);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x5b);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x43);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x44);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x41);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x54);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x41);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2);
  }
  puVar4 = *(undefined1 **)(param_3 + 8);
  lVar2 = *param_2;
  lVar3 = param_2[1];
  if (puVar4 == (undefined1 *)0x0) {
    puVar6 = &DAT_180e57a6c;
    lVar7 = 0;
  }
  else {
    lVar7 = *(longlong *)(param_3 + 0x18);
    puVar6 = puVar4;
  }
  puVar9 = &DAT_180e57a6c;
  if (puVar4 != (undefined1 *)0x0) {
    puVar9 = puVar4;
  }
  while (puVar9 != puVar6 + lVar7) {
    uVar1 = *puVar9;
    puVar9 = puVar9 + 1;
    ostream_put_char(lVar3,uVar1);
    if (lVar2 != 0) {
      ostream_put_cstr(lVar3,lVar2);
    }
  }
  *param_2 = lVar2;
  param_2[1] = lVar3;
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x5d);
  lVar5 = *param_2;
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  ostream_put_char(lVar7,0x5d);
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  ostream_put_char(lVar7,0x3e);
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  *param_1 = lVar2;
  param_1[1] = lVar3;
  return param_1;
}



/* xml_find_attribute @ 0x1800aa6d0 */

undefined8 * xml_find_attribute(longlong param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong lVar5;
  char *pcVar6;
  
  if (param_2 == (char *)0x0) {
    return *(undefined8 **)(param_1 + 0x40);
  }
  cVar2 = *param_2;
  pcVar6 = param_2;
  while (cVar2 != '\0') {
    pcVar6 = pcVar6 + 1;
    cVar2 = *pcVar6;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x40);
  do {
    if (puVar3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar4 = (char *)*puVar3;
    if (pcVar4 == (char *)0x0) {
      lVar5 = 0;
      pcVar4 = &DAT_180e57a6c;
    }
    else {
      lVar5 = puVar3[2];
    }
    if (lVar5 == (longlong)pcVar6 - (longlong)param_2) {
      pcVar1 = pcVar4 + lVar5;
      if (pcVar1 <= pcVar4) {
        return puVar3;
      }
      lVar5 = (longlong)param_2 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar5]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar1 <= pcVar4) {
          return puVar3;
        }
      }
    }
    puVar3 = (undefined8 *)puVar3[6];
  } while( true );
}



/* xml_escape_text @ 0x1800aa780 */

longlong *
xml_escape_text(longlong *param_1,char *param_2,char *param_3,char param_4,longlong *param_5)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  
  if (param_2 != param_3) {
    lVar1 = *param_5;
    lVar2 = param_5[1];
    do {
      cVar3 = *param_2;
      if (cVar3 != param_4) {
        if (cVar3 == '\"') {
          ostream_put_char(lVar2,0x26);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x71);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x75);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          uVar4 = 0x6f;
LAB_1800aa947:
          ostream_put_char(lVar2,uVar4);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          uVar4 = 0x74;
        }
        else if (cVar3 == '&') {
          ostream_put_char(lVar2,0x26);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x61);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x6d);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          uVar4 = 0x70;
        }
        else {
          if (cVar3 != '\'') {
            if (cVar3 == '<') {
              ostream_put_char(lVar2,0x26);
              if (lVar1 != 0) {
                ostream_put_cstr(lVar2,lVar1);
              }
              uVar4 = 0x6c;
            }
            else {
              if (cVar3 != '>') goto LAB_1800aa97e;
              ostream_put_char(lVar2,0x26);
              if (lVar1 != 0) {
                ostream_put_cstr(lVar2,lVar1);
              }
              uVar4 = 0x67;
            }
            goto LAB_1800aa947;
          }
          ostream_put_char(lVar2,0x26);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x61);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x70);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          ostream_put_char(lVar2,0x6f);
          if (lVar1 != 0) {
            ostream_put_cstr(lVar2,lVar1);
          }
          uVar4 = 0x73;
        }
        ostream_put_char(lVar2,uVar4);
        if (lVar1 != 0) {
          ostream_put_cstr(lVar2,lVar1);
        }
        cVar3 = ';';
      }
LAB_1800aa97e:
      ostream_put_char(lVar2,cVar3);
      if (lVar1 != 0) {
        ostream_put_cstr(lVar2,lVar1);
      }
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  lVar1 = param_5[1];
  *param_1 = *param_5;
  param_1[1] = lVar1;
  return param_1;
}



/* xml_serialize_attributes @ 0x1800aa9d0 */

longlong * xml_serialize_attributes(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 *puVar3;
  longlong lVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined7 uVar17;
  undefined8 uVar16;
  longlong lVar18;
  undefined1 *puVar19;
  longlong lVar20;
  undefined8 *puVar21;
  longlong local_68;
  longlong lStack_60;
  undefined1 local_58 [16];
  undefined1 local_48 [32];
  
  puVar21 = *(undefined8 **)(param_3 + 0x40);
  if (puVar21 != (undefined8 *)0x0) {
    lVar18 = param_2[1];
    lVar20 = *param_2;
    do {
      ostream_put_char(lVar18);
      if (lVar20 != 0) {
        ostream_put_cstr(lVar18);
      }
      puVar3 = (undefined1 *)*puVar21;
      lVar18 = *param_2;
      lVar20 = param_2[1];
      if (puVar3 == (undefined1 *)0x0) {
        puVar13 = &DAT_180e57a6c;
        lVar14 = 0;
      }
      else {
        lVar14 = puVar21[2];
        puVar13 = puVar3;
      }
      puVar19 = &DAT_180e57a6c;
      local_68 = lVar18;
      lStack_60 = lVar20;
      if (puVar3 != (undefined1 *)0x0) {
        puVar19 = puVar3;
      }
      while (puVar19 != puVar13 + lVar14) {
        uVar1 = *puVar19;
        puVar19 = puVar19 + 1;
        ostream_put_char(lVar20,uVar1);
        if (lVar18 != 0) {
          ostream_put_cstr(lVar20,lVar18);
        }
      }
      *param_2 = lVar18;
      param_2[1] = lVar20;
      lVar14 = param_2[1];
      ostream_put_char(lVar14);
      lVar4 = *param_2;
      if (lVar4 != 0) {
        ostream_put_cstr(lVar14);
      }
      pcVar5 = (char *)puVar21[1];
      if (pcVar5 == (char *)0x0) {
        pcVar10 = &DAT_180e57a6c;
        lVar15 = 0;
      }
      else {
        lVar15 = puVar21[3];
        pcVar10 = pcVar5;
      }
      pcVar11 = &DAT_180e57a6c;
      if (pcVar5 != (char *)0x0) {
        pcVar11 = pcVar5;
      }
      do {
        if (pcVar11 == pcVar10 + lVar15) {
          bVar9 = false;
          goto LAB_1800aab04;
        }
        cVar2 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\"');
      bVar9 = true;
LAB_1800aab04:
      uVar17 = (undefined7)((ulonglong)(pcVar10 + lVar15) >> 8);
      if (bVar9) {
        ostream_put_char(lVar14,CONCAT71(uVar17,0x27));
        if (lVar4 != 0) {
          ostream_put_cstr(lVar14,lVar4);
        }
        puVar3 = (undefined1 *)puVar21[1];
        if (puVar3 == (undefined1 *)0x0) {
          puVar13 = &DAT_180e57a6c;
          lVar14 = 0;
        }
        else {
          lVar14 = puVar21[3];
          puVar13 = puVar3;
        }
        puVar19 = &DAT_180e57a6c;
        if (puVar3 != (undefined1 *)0x0) {
          puVar19 = puVar3;
        }
        local_68 = lVar18;
        lStack_60 = lVar20;
        puVar12 = (undefined4 *)xml_escape_text(local_58,puVar19,puVar13 + lVar14,0x22,&local_68);
        uVar16 = 0x27;
      }
      else {
        ostream_put_char(lVar14,CONCAT71(uVar17,0x22));
        if (lVar4 != 0) {
          ostream_put_cstr(lVar14,lVar4);
        }
        puVar3 = (undefined1 *)puVar21[1];
        if (puVar3 == (undefined1 *)0x0) {
          puVar13 = &DAT_180e57a6c;
          lVar14 = 0;
        }
        else {
          lVar14 = puVar21[3];
          puVar13 = puVar3;
        }
        puVar19 = &DAT_180e57a6c;
        if (puVar3 != (undefined1 *)0x0) {
          puVar19 = puVar3;
        }
        local_68 = lVar18;
        lStack_60 = lVar20;
        puVar12 = (undefined4 *)xml_escape_text(local_48,puVar19,puVar13 + lVar14,0x27,&local_68);
        uVar16 = 0x22;
      }
      uVar6 = puVar12[1];
      uVar7 = puVar12[2];
      uVar8 = puVar12[3];
      *(undefined4 *)param_2 = *puVar12;
      *(undefined4 *)((longlong)param_2 + 4) = uVar6;
      *(undefined4 *)(param_2 + 1) = uVar7;
      *(undefined4 *)((longlong)param_2 + 0xc) = uVar8;
      lVar18 = param_2[1];
      ostream_put_char(lVar18,uVar16);
      lVar20 = *param_2;
      if (lVar20 != 0) {
        ostream_put_cstr(lVar18,lVar20);
      }
    } while ((puVar21[4] != 0) && (puVar21 = (undefined8 *)puVar21[6], puVar21 != (undefined8 *)0x0)
            );
  }
  lVar18 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar18;
  return param_1;
}



/* xml_serialize_comment @ 0x1800aac50 */

longlong *
xml_serialize_comment(longlong *param_1,longlong *param_2,longlong param_3,byte param_4,uint param_5)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined1 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  
  if ((param_4 & 1) == 0) {
    lVar2 = *param_2;
    lVar3 = param_2[1];
    if (0 < (int)param_5) {
      uVar8 = (ulonglong)param_5;
      do {
        ostream_put_char(lVar3,9);
        if (lVar2 != 0) {
          ostream_put_cstr(lVar3,lVar2);
        }
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    *param_2 = lVar2;
    param_2[1] = lVar3;
  }
  lVar2 = param_2[1];
  ostream_put_char(lVar2,0x3c);
  lVar3 = *param_2;
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x21);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x2d);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2);
  }
  puVar4 = *(undefined1 **)(param_3 + 8);
  lVar2 = *param_2;
  lVar3 = param_2[1];
  if (puVar4 == (undefined1 *)0x0) {
    puVar6 = &DAT_180e57a6c;
    lVar7 = 0;
  }
  else {
    lVar7 = *(longlong *)(param_3 + 0x18);
    puVar6 = puVar4;
  }
  puVar9 = &DAT_180e57a6c;
  if (puVar4 != (undefined1 *)0x0) {
    puVar9 = puVar4;
  }
  while (puVar9 != puVar6 + lVar7) {
    uVar1 = *puVar9;
    puVar9 = puVar9 + 1;
    ostream_put_char(lVar3,uVar1);
    if (lVar2 != 0) {
      ostream_put_cstr(lVar3,lVar2);
    }
  }
  *param_2 = lVar2;
  param_2[1] = lVar3;
  lVar7 = param_2[1];
  ostream_put_char(lVar7,0x2d);
  lVar5 = *param_2;
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  ostream_put_char(lVar7,0x2d);
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  ostream_put_char(lVar7,0x3e);
  if (lVar5 != 0) {
    ostream_put_cstr(lVar7,lVar5);
  }
  *param_1 = lVar2;
  param_1[1] = lVar3;
  return param_1;
}



/* xml_serialize_doctype @ 0x1800aae30 */

longlong *
xml_serialize_doctype(longlong *param_1,longlong *param_2,longlong param_3,byte param_4,uint param_5)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  
  if ((param_4 & 1) == 0) {
    lVar2 = *param_2;
    lVar3 = param_2[1];
    if (0 < (int)param_5) {
      uVar7 = (ulonglong)param_5;
      do {
        ostream_put_char(lVar3,9);
        if (lVar2 != 0) {
          ostream_put_cstr(lVar3,lVar2);
        }
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    *param_2 = lVar2;
    param_2[1] = lVar3;
  }
  lVar2 = param_2[1];
  ostream_put_char(lVar2,0x3c);
  lVar3 = *param_2;
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x21);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x44);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x4f);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x43);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x54);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x59);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x50);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2,0x45);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2,lVar3);
  }
  ostream_put_char(lVar2);
  if (lVar3 != 0) {
    ostream_put_cstr(lVar2);
  }
  puVar4 = *(undefined1 **)(param_3 + 8);
  lVar2 = *param_2;
  lVar3 = param_2[1];
  if (puVar4 == (undefined1 *)0x0) {
    puVar5 = &DAT_180e57a6c;
    lVar6 = 0;
  }
  else {
    lVar6 = *(longlong *)(param_3 + 0x18);
    puVar5 = puVar4;
  }
  puVar8 = &DAT_180e57a6c;
  if (puVar4 != (undefined1 *)0x0) {
    puVar8 = puVar4;
  }
  while (puVar8 != puVar5 + lVar6) {
    uVar1 = *puVar8;
    puVar8 = puVar8 + 1;
    ostream_put_char(lVar3,uVar1);
    if (lVar2 != 0) {
      ostream_put_cstr(lVar3,lVar2);
    }
  }
  *param_2 = lVar2;
  param_2[1] = lVar3;
  lVar6 = param_2[1];
  ostream_put_char(lVar6,0x3e);
  if (*param_2 != 0) {
    ostream_put_cstr(lVar6);
  }
  *param_1 = lVar2;
  param_1[1] = lVar3;
  return param_1;
}



/* xml_node_get_content @ 0x1800ab060 */

undefined1 * xml_node_get_content(longlong param_1)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180e57a6c;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_1 + 8);
  }
  return puVar1;
}



/* xml_serialize_processing_instruction @ 0x1800ab080 */

void xml_serialize_processing_instruction(longlong *param_1,longlong *param_2,undefined8 *param_3,byte param_4,uint param_5
                  )

{
  undefined1 uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  undefined1 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  
  if ((param_4 & 1) == 0) {
    lVar9 = *param_2;
    lVar2 = param_2[1];
    if (0 < (int)param_5) {
      uVar7 = (ulonglong)param_5;
      do {
        ostream_put_char(lVar2,9);
        if (lVar9 != 0) {
          ostream_put_cstr(lVar2,lVar9);
        }
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    *param_2 = lVar9;
    param_2[1] = lVar2;
  }
  lVar9 = param_2[1];
  ostream_put_char(lVar9,0x3c);
  lVar2 = *param_2;
  if (lVar2 != 0) {
    ostream_put_cstr(lVar9,lVar2);
  }
  ostream_put_char(lVar9,0x3f);
  if (lVar2 != 0) {
    ostream_put_cstr(lVar9,lVar2);
  }
  puVar3 = (undefined1 *)*param_3;
  lVar2 = *param_2;
  lVar4 = param_2[1];
  lVar9 = 0;
  if (puVar3 == (undefined1 *)0x0) {
    puVar5 = &DAT_180e57a6c;
    lVar6 = lVar9;
  }
  else {
    puVar5 = puVar3;
    lVar6 = param_3[2];
  }
  puVar8 = &DAT_180e57a6c;
  if (puVar3 != (undefined1 *)0x0) {
    puVar8 = puVar3;
  }
  while (puVar8 != puVar5 + lVar6) {
    uVar1 = *puVar8;
    puVar8 = puVar8 + 1;
    ostream_put_char(lVar4,uVar1);
    if (lVar2 != 0) {
      ostream_put_cstr(lVar4,lVar2);
    }
  }
  *param_2 = lVar2;
  param_2[1] = lVar4;
  lVar6 = param_2[1];
  ostream_put_char(lVar6,0x20);
  if (*param_2 != 0) {
    ostream_put_cstr(lVar6);
  }
  puVar3 = (undefined1 *)param_3[1];
  if (puVar3 == (undefined1 *)0x0) {
    puVar5 = &DAT_180e57a6c;
  }
  else {
    lVar9 = param_3[3];
    puVar5 = puVar3;
  }
  puVar8 = &DAT_180e57a6c;
  if (puVar3 != (undefined1 *)0x0) {
    puVar8 = puVar3;
  }
  while (puVar8 != puVar5 + lVar9) {
    uVar1 = *puVar8;
    puVar8 = puVar8 + 1;
    ostream_put_char(lVar4,uVar1);
    if (lVar2 != 0) {
      ostream_put_cstr(lVar4,lVar2);
    }
  }
  *param_2 = lVar2;
  param_2[1] = lVar4;
  lVar9 = param_2[1];
  ostream_put_char(lVar9,0x3f);
  lVar6 = *param_2;
  if (lVar6 != 0) {
    ostream_put_cstr(lVar9,lVar6);
  }
  ostream_put_char(lVar9,0x3e);
  if (lVar6 != 0) {
    ostream_put_cstr(lVar9,lVar6);
  }
  *param_1 = lVar2;
  param_1[1] = lVar4;
  return;
}



/* xml_node_serialize @ 0x1800ab740 */

longlong *
xml_node_serialize(longlong *param_1,longlong *param_2,longlong param_3,ulonglong param_4,uint param_5)

{
  longlong lVar1;
  undefined1 *puVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *local_58;
  longlong lStack_50;
  undefined1 local_48 [32];
  
  switch(*(undefined4 *)(param_3 + 0x28)) {
  case 0:
    plVar8 = (longlong *)*param_2;
    lVar7 = param_2[1];
    for (lVar1 = *(longlong *)(param_3 + 0x30); lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x58)) {
      local_58 = plVar8;
      lStack_50 = lVar7;
      plVar3 = (longlong *)xml_node_serialize(local_48,&local_58,lVar1,param_4 & 0xffffffff,param_5);
      plVar8 = (longlong *)*plVar3;
      lVar7 = plVar3[1];
    }
    goto LAB_1800aba35;
  case 1:
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_element(local_48,&local_58,param_3,param_4,param_5);
    break;
  case 2:
    if ((param_4 & 1) == 0) {
      plVar3 = (longlong *)*param_2;
      lVar7 = param_2[1];
      if (0 < (int)param_5) {
        uVar6 = (ulonglong)param_5;
        local_58 = plVar3;
        lStack_50 = lVar7;
        do {
          ostream_put_char(lVar7,9);
          if (plVar3 != (longlong *)0x0) {
            ostream_put_cstr(lVar7,plVar3);
          }
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
    }
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    puVar2 = *(undefined1 **)(param_3 + 8);
    if (puVar2 == (undefined1 *)0x0) {
      puVar4 = &DAT_180e57a6c;
      lVar7 = 0;
    }
    else {
      lVar7 = *(longlong *)(param_3 + 0x18);
      puVar4 = puVar2;
    }
    puVar5 = &DAT_180e57a6c;
    if (puVar2 != (undefined1 *)0x0) {
      puVar5 = puVar2;
    }
    plVar3 = (longlong *)xml_escape_text(local_48,puVar5,puVar4 + lVar7,0,&local_58);
    break;
  case 3:
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_cdata(local_48,&local_58,param_3,param_4,param_5);
    break;
  case 4:
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_comment(local_48,&local_58,param_3,param_4,param_5);
    break;
  case 5:
    plVar3 = (longlong *)*param_2;
    lVar7 = param_2[1];
    local_58 = plVar3;
    lStack_50 = lVar7;
    if ((param_4 & 1) == 0) {
      if (0 < (int)param_5) {
        uVar6 = (ulonglong)param_5;
        do {
          ostream_put_char(lVar7,9);
          if (plVar3 != (longlong *)0x0) {
            ostream_put_cstr(lVar7,plVar3);
          }
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      local_58 = (longlong *)*param_2;
      lStack_50 = param_2[1];
    }
    lVar7 = lStack_50;
    ostream_put_char(lStack_50,0x3c);
    plVar3 = local_58;
    if (local_58 != (longlong *)0x0) {
      ostream_put_cstr(lVar7,local_58);
    }
    ostream_put_char(lVar7,0x3f);
    if (plVar3 != (longlong *)0x0) {
      ostream_put_cstr(lVar7,plVar3);
    }
    ostream_put_char(lVar7,0x78);
    if (plVar3 != (longlong *)0x0) {
      ostream_put_cstr(lVar7,plVar3);
    }
    ostream_put_char(lVar7,0x6d);
    if (plVar3 != (longlong *)0x0) {
      ostream_put_cstr(lVar7,plVar3);
    }
    ostream_put_char(lVar7,0x6c);
    if (plVar3 != (longlong *)0x0) {
      ostream_put_cstr(lVar7,plVar3);
    }
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_attributes(local_48,&local_58,param_3);
    lVar7 = *plVar3;
    lVar1 = plVar3[1];
    ostream_put_char(lVar1,0x3f);
    if (lVar7 != 0) {
      ostream_put_cstr(lVar1,lVar7);
    }
    ostream_put_char(lVar1,0x3e);
    if (lVar7 != 0) {
      ostream_put_cstr(lVar1,lVar7);
    }
    *param_2 = lVar7;
    param_2[1] = lVar1;
    goto switchD_1800ab78a_default;
  case 6:
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_doctype(local_48,&local_58,param_3,param_4,param_5);
    break;
  case 7:
    local_58 = (longlong *)*param_2;
    lStack_50 = param_2[1];
    plVar3 = (longlong *)xml_serialize_processing_instruction(local_48,&local_58,param_3,param_4,param_5);
    break;
  default:
    goto switchD_1800ab78a_default;
  }
  plVar8 = (longlong *)*plVar3;
  lVar7 = plVar3[1];
LAB_1800aba35:
  *param_2 = (longlong)plVar8;
  param_2[1] = lVar7;
switchD_1800ab78a_default:
  if ((param_4 & 1) == 0) {
    lVar7 = param_2[1];
    ostream_put_char(lVar7,10);
    if (*param_2 != 0) {
      ostream_put_cstr(lVar7);
    }
  }
  lVar7 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar7;
  return param_1;
}



/* xml_write_file_error @ 0x1800abf50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_write_file_error(undefined8 param_1,char *param_2)

{
  longlong lVar1;
  undefined1 auStackY_748 [32];
  basic_ios<char,std::char_traits<char>_> *local_708;
  undefined **ppuStack_700;
  undefined **local_6f8;
  LPCSTR local_6f0;
  undefined8 local_6d8;
  int iStack_6cc;
  undefined *local_6c8;
  basic_streambuf<char,std::char_traits<char>_> local_6c0 [8];
  basic_ostream<char,std::char_traits<char>_> local_6b8 [120];
  longlong local_640;
  basic_ios<char,std::char_traits<char>_> local_620 [104];
  undefined1 local_5b8 [16];
  undefined **local_5a8;
  char *local_5a0;
  undefined4 local_598;
  char local_590 [264];
  undefined **local_488 [68];
  WCHAR local_268 [280];
  ulonglong local_38;
  
  local_6d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_748;
  local_5a8 = rglConstString<256>::vftable;
  local_5a0 = local_590;
  local_598 = 0;
  local_590[0] = '\0';
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_598 = (undefined4)lVar1;
    strcpy_s(local_590,0x100,param_2);
  }
  path_expand_base(local_488,&local_5a8);
  FUN_180722d50(&local_6f8);
  local_488[0] = rglString_base::vftable;
  local_5a8 = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_6f0,-1,local_268,0x118);
  local_6c8 = &DAT_180ae3a80;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>(local_620);
  std::basic_ostream<char,std::char_traits<char>_>::basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)&local_6c8,local_6c0,false);
  *(undefined ***)(local_6c0 + (longlong)*(int *)(local_6c8 + 4) + -8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_6cc + (longlong)*(int *)(local_6c8 + 4)) =
       *(int *)(local_6c8 + 4) + -0xa8;
  basic_filebuf_ctor(local_6c0);
  lVar1 = basic_filebuf_open_wide(local_6c0,local_268);
  if (lVar1 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_6c0 + (longlong)*(int *)(local_6c8 + 4) + -8),2,false);
  }
  if (local_640 == 0) {
    FUN_180722320("Could not write xml file %s",param_2);
  }
  ppuStack_700 = &local_6c8;
  local_708 = (basic_ios<char,std::char_traits<char>_> *)0x0;
  xml_node_serialize(local_5b8,&local_708,param_1,0);
  lVar1 = basic_filebuf_close(local_6c0);
  if (lVar1 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               (local_6c0 + (longlong)*(int *)(local_6c8 + 4) + -8),2,false);
  }
  local_708 = local_620;
  *(undefined ***)(local_6c0 + (longlong)*(int *)(local_6c8 + 4) + -8) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_6cc + (longlong)*(int *)(local_6c8 + 4)) =
       *(int *)(local_6c8 + 4) + -0xa8;
  basic_filebuf_destructor(local_6c0);
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            (local_6b8);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_620);
  local_6f8 = rglVarString::vftable;
  if (local_6f0 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_18023fbe0 @ 0x18023fbe0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18023fbe0(undefined8 *param_1,int param_2,int param_3)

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
  FUN_18023ffc0(uVar12,plVar1);
  memory_pool_clear(&local_3068);
  return;
}



/* FUN_180242290 @ 0x180242290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180242290(undefined8 param_1,char *param_2)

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



/* FUN_180246ce0 @ 0x180246ce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180246ce0(int *param_1,undefined8 *param_2)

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
      lVar9 = FUN_180243f80(uVar8);
      *(int *)(lVar9 + 0x168) = piVar4[0x5a];
      FUN_180246ce0(lVar9,lVar19);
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
      FUN_18024b4d0(piVar4 + 0x34,local_1a0,&local_58);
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
          lVar9 = FUN_180243f80(uVar8);
          FUN_180246ce0(lVar9,lVar19);
          local_58 = *(undefined4 *)(lVar9 + 0x48);
          uStack_54 = *(undefined4 *)(lVar9 + 0x4c);
          uStack_50 = *(undefined4 *)(lVar9 + 0x50);
          uStack_4c = *(undefined4 *)(lVar9 + 0x54);
          local_48 = lVar9;
          FUN_18024b4d0(piVar4 + 0x40,local_1a0,&local_58);
        }
      }
      lVar19 = string_linked_list_find_len(param_2,"components",0);
      if (lVar19 != 0) {
        for (lVar19 = *(longlong *)(lVar19 + 0x30); lVar19 != 0;
            lVar19 = *(longlong *)(lVar19 + 0x58)) {
          uVar8 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
          lVar9 = FUN_180243f80(uVar8);
          FUN_180246ce0(lVar9,lVar19);
          local_58 = *(undefined4 *)(lVar9 + 0x48);
          uStack_54 = *(undefined4 *)(lVar9 + 0x4c);
          uStack_50 = *(undefined4 *)(lVar9 + 0x50);
          uStack_4c = *(undefined4 *)(lVar9 + 0x54);
          local_48 = lVar9;
          FUN_18024b4d0(piVar4 + 0x4c,local_1a0,&local_58);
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
        uVar8 = FUN_180243f80(uVar8);
        FUN_180246ce0(uVar8,puVar5);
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
            FUN_18024ba10(plVar24,&local_1b8,plVar10,uVar8);
            plVar10 = local_1b8;
            goto LAB_180247e8c;
          }
        }
      }
      puVar11 = (undefined8 *)FUN_18024b8c0(plVar24,&local_58);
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
          FUN_18024bc60(plVar7,&local_1b0,plVar24,uVar8);
          plVar24 = local_1b0;
          goto LAB_18024829c;
        }
      }
    }
    puVar11 = (undefined8 *)FUN_18024bb10(plVar7,local_1a0,plVar10,local_68);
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



/* FUN_18036c0f0 @ 0x18036c0f0 */

void FUN_18036c0f0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined4 param_5)

{
  char cVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  puVar2 = PTR_s_cloth_simulator_180a74d78;
  puVar3 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
  uVar5 = 0;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[4] = 0;
  *(undefined4 *)(puVar3 + 5) = 1;
  puVar3[6] = 0;
  puVar3[8] = 0;
  if (puVar2 != (undefined *)0x0) {
    cVar1 = *puVar2;
    pcVar4 = puVar2;
    while (cVar1 != '\0') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    *puVar3 = puVar2;
    puVar3[2] = (longlong)pcVar4 - (longlong)puVar2;
  }
  if (param_4 != 0) {
    uVar5 = *(undefined8 *)(param_4 + 0x48);
  }
  (**(code **)(**(longlong **)(param_1 + 0x48) + 0x78))
            (*(longlong **)(param_1 + 0x48),param_2,puVar3,uVar5,param_5);
  if (*(longlong *)(param_3 + 0x30) == 0) {
    puVar3[10] = 0;
    *(undefined8 **)(param_3 + 0x30) = puVar3;
  }
  else {
    puVar3[10] = *(undefined8 *)(param_3 + 0x38);
    *(undefined8 **)(*(longlong *)(param_3 + 0x38) + 0x58) = puVar3;
  }
  *(undefined8 **)(param_3 + 0x38) = puVar3;
  puVar3[4] = param_3;
  puVar3[0xb] = 0;
  return;
}



/* FUN_18040f7c0 @ 0x18040f7c0 */

void FUN_18040f7c0(int param_1,int param_2,undefined8 *param_3)

{
  longlong lVar1;
  
  for (lVar1 = (longlong)param_1; lVar1 < param_2; lVar1 = lVar1 + 1) {
    parse_path_data(*(undefined8 *)(*(longlong *)*param_3 + lVar1 * 8),
                  *(undefined8 *)(*(longlong *)param_3[1] + lVar1 * 8));
  }
  return;
}



/* FUN_1804740f0 @ 0x1804740f0 */

void FUN_1804740f0(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *_Memory;
  
  plVar4 = (longlong *)*param_1;
  _Memory = (longlong *)*plVar4;
  *plVar4 = (longlong)plVar4;
  *(longlong *)(*param_1 + 8) = *param_1;
  param_1[1] = 0;
  if (_Memory != (longlong *)*param_1) {
    do {
      plVar4 = (longlong *)*_Memory;
      plVar5 = (longlong *)_Memory[7];
      if (plVar5 != (longlong *)0x0) {
        LOCK();
        plVar1 = plVar5 + 1;
        lVar6 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar6 == 1) {
          (**(code **)*plVar5)(plVar5);
          LOCK();
          piVar2 = (int *)((longlong)plVar5 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
          }
        }
      }
      basic_string_deallocate(_Memory + 2);
      free(_Memory);
      _Memory = plVar4;
    } while (plVar4 != (longlong *)*param_1);
  }
  return;
}



/* FUN_180474460 @ 0x180474460 */

void FUN_180474460(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  void *_Memory;
  undefined8 *puVar8;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  lVar6 = param_2 * 8;
  if (0x1fffffffffffffff < param_2) {
    lVar6 = -1;
  }
  puVar5 = (undefined8 *)allocate_aligned_32(lVar6);
  puVar3 = (undefined8 *)param_1[1];
  puVar8 = puVar5;
  for (puVar7 = (undefined8 *)*param_1; puVar7 != puVar3; puVar7 = puVar7 + 1) {
    *puVar8 = *puVar7;
    puVar8 = puVar8 + 1;
  }
  pvVar4 = (void *)*param_1;
  if (pvVar4 != (void *)0x0) {
    _Memory = pvVar4;
    if ((0xfff < (param_1[2] - (longlong)pvVar4 & 0xfffffffffffffff8U)) &&
       (_Memory = *(void **)((longlong)pvVar4 + -8),
       0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)puVar5;
  param_1[1] = (longlong)(puVar5 + (lVar1 - lVar2 >> 3));
  param_1[2] = (longlong)(puVar5 + param_2);
  return;
}



/* FUN_180489130 @ 0x180489130 */

longlong * FUN_180489130(longlong param_1,longlong *param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong local_18;
  longlong lStack_10;
  
  pbVar4 = *(byte **)(param_3 + 8);
  uVar3 = *(uint *)(param_3 + 0x10);
  pbVar5 = &DAT_180a6d643;
  if (pbVar4 != (byte *)0x0) {
    pbVar5 = pbVar4;
  }
  uVar6 = 0xcbf29ce484222325;
  uVar7 = 0;
  if (uVar3 != 0) {
    do {
      bVar2 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar7 = uVar7 + 1;
      uVar6 = (uVar6 ^ bVar2) * 0x100000001b3;
    } while (uVar7 < uVar3);
  }
  lStack_10 = *(longlong *)(param_1 + 8);
  uVar6 = uVar6 % (ulonglong)*(uint *)(param_1 + 0x10);
  for (local_18 = *(longlong *)(lStack_10 + uVar6 * 8); local_18 != 0;
      local_18 = *(longlong *)(local_18 + 0x28)) {
    uVar7 = *(uint *)(local_18 + 0x10);
    if (uVar3 == uVar7) {
      if (uVar3 != 0) {
        pbVar5 = pbVar4;
        do {
          pbVar1 = pbVar5 + (*(longlong *)(local_18 + 8) - (longlong)pbVar4);
          uVar7 = (uint)*pbVar5 - (uint)*pbVar1;
          if (uVar7 != 0) break;
          pbVar5 = pbVar5 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1804891fe:
      if (uVar7 == 0) goto LAB_18048920c;
    }
    else if (uVar3 == 0) goto LAB_1804891fe;
  }
  local_18 = 0;
LAB_18048920c:
  if (local_18 == 0) {
    uVar6 = *(ulonglong *)(param_1 + 0x10);
    local_18 = *(longlong *)(lStack_10 + uVar6 * 8);
  }
  lStack_10 = lStack_10 + uVar6 * 8;
  *param_2 = local_18;
  param_2[1] = lStack_10;
  return param_2;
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



/* FUN_18053f030 @ 0x18053f030 */

longlong * FUN_18053f030(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_1809dc4f8(0x30);
  *(undefined4 *)(puVar2 + 1) = 1;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 1;
  *puVar2 = std::_Ref_count_obj<dbsapi::json::_anon_1F0E6C5B::boxed<dbsapi::json::array>_>::vftable;
  puVar1 = puVar2 + 2;
  *puVar1 = dbsapi::json::value::box::vftable;
  *puVar1 = dbsapi::json::_anon_1F0E6C5B::boxed<dbsapi::json::array>::vftable;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[3] = *param_2;
  puVar2[4] = param_2[1];
  puVar2[5] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_1 = (longlong)puVar1;
  param_1[1] = (longlong)puVar2;
  FUN_180544350(param_2);
  return param_1;
}



/* FUN_18053f480 @ 0x18053f480 */

void FUN_18053f480(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  plVar4 = *(longlong **)(param_1 + 0x28);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  basic_string_deallocate(param_1);
  return;
}



/* FUN_18053f770 @ 0x18053f770 */

undefined8 * FUN_18053f770(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  FUN_180544350(param_2);
  return param_1;
}



/* FUN_18053f7d0 @ 0x18053f7d0 */

undefined8 * FUN_18053f7d0(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  longlong *plVar7;
  bool bVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 local_28;
  longlong *plStack_20;
  undefined8 local_18;
  longlong *plStack_10;
  
  uVar10 = 0;
  lVar4 = *param_1;
  if (param_3 < (ulonglong)(param_1[1] - lVar4 >> 4)) {
    lVar5 = *(longlong *)(lVar4 + 8 + param_3 * 0x10);
    plStack_20 = (longlong *)0x0;
    if (lVar5 != 0) {
      LOCK();
      piVar1 = (int *)(lVar5 + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      plStack_20 = *(longlong **)(lVar4 + 8 + param_3 * 0x10);
    }
    uVar10 = *(undefined8 *)(lVar4 + param_3 * 0x10);
    puVar9 = &local_28;
    bVar8 = true;
    bVar6 = false;
    local_28 = uVar10;
  }
  else {
    local_18 = 0;
    plStack_10 = (longlong *)0x0;
    puVar9 = &local_18;
    bVar8 = false;
    bVar6 = true;
  }
  *param_2 = uVar10;
  param_2[1] = puVar9[1];
  *puVar9 = 0;
  puVar9[1] = 0;
  plVar7 = plStack_10;
  if ((bVar6) && (plStack_10 != (longlong *)0x0)) {
    LOCK();
    plVar2 = plStack_10 + 1;
    lVar4 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plStack_10)(plStack_10);
      LOCK();
      piVar1 = (int *)((longlong)plVar7 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plStack_10 + 8))();
      }
    }
  }
  plVar7 = plStack_20;
  if ((bVar8) && (plStack_20 != (longlong *)0x0)) {
    LOCK();
    plVar2 = plStack_20 + 1;
    lVar4 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar4 == 1) {
      (**(code **)*plStack_20)(plStack_20);
      LOCK();
      piVar1 = (int *)((longlong)plVar7 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plStack_20 + 8))();
      }
    }
  }
  return param_2;
}



/* FUN_18053f920 @ 0x18053f920 */

void FUN_18053f920(longlong param_1)

{
  int iVar1;
  
  iVar1 = isspace((int)**(char **)(param_1 + 8));
  while (iVar1 != 0) {
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
    iVar1 = isspace((int)**(char **)(param_1 + 8));
  }
  return;
}



/* json_skip_whitespace @ 0x18053f960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
json_skip_whitespace(undefined8 *param_1,undefined1 *param_2,ulonglong *param_3,longlong param_4)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  size_t sVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  byte *pbVar13;
  longlong lVar14;
  byte *pbVar15;
  undefined1 auStack_1a8 [32];
  undefined4 local_188;
  ulonglong local_180;
  ulonglong uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  ulonglong local_160 [2];
  undefined8 local_150;
  undefined8 uStack_148;
  longlong local_140;
  longlong local_138;
  ulonglong *local_130;
  ulonglong *local_128;
  ulonglong local_120;
  ulonglong uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  uint local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  longlong local_e0;
  longlong local_d8;
  undefined8 local_d0;
  undefined1 *local_c8;
  ulonglong *local_c0;
  uint local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  uint local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_68;
  ulonglong uStack_60;
  longlong local_58;
  longlong local_50;
  ulonglong local_48;
  
  local_d0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  lVar11 = 0;
  local_188 = 0;
  pbVar15 = (byte *)(param_1[1] + param_4);
  pbVar7 = (byte *)*param_1;
  lVar14 = (longlong)pbVar15 - (longlong)pbVar7;
  if (pbVar15 < pbVar7) {
    lVar14 = lVar11;
  }
  lVar10 = lVar11;
  lVar12 = lVar11;
  pbVar13 = pbVar7;
  pbVar6 = pbVar15;
  lVar9 = lVar11;
  if (lVar14 != 0) {
    do {
      lVar9 = lVar12 + 1;
      if (*pbVar13 != 10) {
        lVar9 = lVar12;
      }
      lVar10 = lVar10 + 1;
      lVar12 = lVar9;
      pbVar13 = pbVar13 + 1;
    } while (lVar10 != lVar14);
  }
  do {
    pbVar13 = pbVar6;
    if (pbVar13 == pbVar7) break;
    pbVar6 = pbVar13 + -1;
  } while (pbVar13[-1] != 10);
  lVar14 = (longlong)pbVar15 - (longlong)pbVar13;
  if (pbVar15 < pbVar13) {
    lVar14 = lVar11;
  }
  pbVar7 = pbVar13;
  lVar10 = lVar11;
  if (lVar14 != 0) {
    do {
      lVar11 = lVar10 + 1;
      if ((*pbVar7 & 0xc0) == 0x80) {
        lVar11 = lVar10;
      }
      pbVar7 = pbVar7 + 1;
      lVar10 = lVar11;
    } while ((longlong)pbVar7 - (longlong)pbVar13 != lVar14);
  }
  local_88 = _DAT_180b278a0;
  uStack_80 = _UNK_180b278a8;
  local_98 = local_98 & 0xffffffffffffff00;
  local_68 = _DAT_180b278a0;
  uStack_60 = _UNK_180b278a8;
  local_78 = local_78 & 0xffffff00;
  local_58 = 0;
  local_50 = 0;
  local_c8 = param_2;
  if (&local_98 != param_3) {
    basic_string_deallocate(&local_98);
    local_98 = *param_3;
    uStack_90 = param_3[1];
    local_88 = param_3[2];
    uStack_80 = param_3[3];
    param_3[2] = 0;
    param_3[3] = 0xf;
    *(undefined1 *)param_3 = 0;
  }
  sVar8 = strcspn((char *)pbVar13,"\n");
  local_a8 = _DAT_180b278a0;
  uStack_a0 = _UNK_180b278a8;
  local_b8 = local_b8 & 0xffffff00;
  if (pbVar13 != pbVar13 + sVar8) {
    basic_string_assign_grow(&local_b8,pbVar13,(longlong)(pbVar13 + sVar8) - (longlong)pbVar13);
  }
  uVar3 = uStack_a0;
  uVar2 = local_a8;
  basic_string_deallocate(&local_78);
  uVar5 = uStack_80;
  uVar4 = local_88;
  local_180 = local_98;
  uVar1 = local_b8;
  uStack_74 = uStack_b4;
  uStack_70 = uStack_b0;
  uStack_6c = uStack_ac;
  local_a8 = _DAT_180b278a0;
  uStack_a0 = _UNK_180b278a8;
  local_b8 = local_b8 & 0xffffff00;
  local_140 = lVar9 + 1;
  local_138 = lVar11 + 1;
  uStack_118 = uStack_90;
  local_88 = _DAT_180b278a0;
  uStack_80 = _UNK_180b278a8;
  local_98 = local_98 & 0xffffffffffffff00;
  uStack_fc = uStack_b4;
  uStack_f8 = uStack_b0;
  uStack_f4 = uStack_ac;
  local_68 = _DAT_180b278a0;
  uStack_60 = _UNK_180b278a8;
  local_78 = uVar1 & 0xffffff00;
  local_130 = &local_120;
  uStack_178 = uStack_90;
  local_110 = 0;
  uStack_108 = 0xf;
  local_120 = local_180 & 0xffffffffffffff00;
  local_f0 = 0;
  uStack_e8 = 0xf;
  local_100 = uVar1 & 0xffffff00;
  local_128 = &local_180;
  *param_2 = 1;
  local_c0 = (ulonglong *)(param_2 + 8);
  *local_c0 = local_180;
  *(ulonglong *)(param_2 + 0x10) = uStack_90;
  *(ulonglong *)(param_2 + 0x18) = uVar4;
  *(ulonglong *)(param_2 + 0x20) = uVar5;
  local_170 = 0;
  uStack_168 = 0xf;
  local_180 = local_180 & 0xffffffffffffff00;
  *(ulonglong *)(param_2 + 0x28) = CONCAT44(uStack_b4,uVar1);
  *(ulonglong *)(param_2 + 0x30) = CONCAT44(uStack_ac,uStack_b0);
  *(ulonglong *)(param_2 + 0x38) = uVar2;
  *(ulonglong *)(param_2 + 0x40) = uVar3;
  local_150 = 0;
  uStack_148 = 0xf;
  local_160[0] = CONCAT44(uStack_b4,uVar1) & 0xffffffffffffff00;
  *(longlong *)(param_2 + 0x48) = local_140;
  *(longlong *)(param_2 + 0x50) = local_138;
  local_e0 = local_140;
  local_d8 = local_138;
  local_58 = local_140;
  local_50 = local_138;
  basic_string_deallocate(local_160);
  basic_string_deallocate(&local_180);
  local_188 = 2;
  basic_string_deallocate(&local_100);
  basic_string_deallocate(&local_120);
  local_188 = 1;
  basic_string_deallocate(&local_78);
  basic_string_deallocate(&local_98);
  return param_2;
}



/* FUN_18053fcd0 @ 0x18053fcd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18053fcd0(longlong param_1,ushort *param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  ushort uVar4;
  int iVar5;
  undefined1 auStack_48 [32];
  char local_28 [4];
  char acStack_24 [4];
  char acStack_20 [4];
  char acStack_1c [4];
  char local_18 [4];
  char local_14 [2];
  char local_12;
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  iVar5 = 0;
  *param_2 = 0;
  local_18[0] = s_0123456789abcdefABCDEF_180b120f8[0x10];
  local_18[1] = s_0123456789abcdefABCDEF_180b120f8[0x11];
  local_18[2] = s_0123456789abcdefABCDEF_180b120f8[0x12];
  local_18[3] = s_0123456789abcdefABCDEF_180b120f8[0x13];
  local_14[0] = s_0123456789abcdefABCDEF_180b120f8[0x14];
  local_14[1] = s_0123456789abcdefABCDEF_180b120f8[0x15];
  local_12 = s_0123456789abcdefABCDEF_180b120f8[0x16];
  local_28[0] = s_0123456789abcdefABCDEF_180b120f8[0];
  local_28[1] = s_0123456789abcdefABCDEF_180b120f8[1];
  local_28[2] = s_0123456789abcdefABCDEF_180b120f8[2];
  local_28[3] = s_0123456789abcdefABCDEF_180b120f8[3];
  acStack_24[0] = s_0123456789abcdefABCDEF_180b120f8[4];
  acStack_24[1] = s_0123456789abcdefABCDEF_180b120f8[5];
  acStack_24[2] = s_0123456789abcdefABCDEF_180b120f8[6];
  acStack_24[3] = s_0123456789abcdefABCDEF_180b120f8[7];
  acStack_20[0] = s_0123456789abcdefABCDEF_180b120f8[8];
  acStack_20[1] = s_0123456789abcdefABCDEF_180b120f8[9];
  acStack_20[2] = s_0123456789abcdefABCDEF_180b120f8[10];
  acStack_20[3] = s_0123456789abcdefABCDEF_180b120f8[0xb];
  acStack_1c[0] = s_0123456789abcdefABCDEF_180b120f8[0xc];
  acStack_1c[1] = s_0123456789abcdefABCDEF_180b120f8[0xd];
  acStack_1c[2] = s_0123456789abcdefABCDEF_180b120f8[0xe];
  acStack_1c[3] = s_0123456789abcdefABCDEF_180b120f8[0xf];
  do {
    pcVar3 = *(char **)(param_1 + 8);
    cVar1 = *pcVar3;
    if (cVar1 == '\0') break;
    *(char **)(param_1 + 8) = pcVar3 + 1;
    pcVar3 = strchr(local_28,(int)cVar1);
    if (pcVar3 == (char *)0x0) {
      return 0;
    }
    uVar2 = (ushort)((longlong)pcVar3 - (longlong)local_28);
    uVar4 = uVar2 - 6;
    if ((longlong)pcVar3 - (longlong)local_28 < 0x10) {
      uVar4 = uVar2;
    }
    pcVar3 = (char *)(ulonglong)(ushort)(*param_2 << 4);
    iVar5 = iVar5 + 1;
    *param_2 = uVar4 | *param_2 << 4;
  } while (iVar5 != 4);
  return CONCAT71((int7)((ulonglong)pcVar3 >> 8),1);
}



/* FUN_18053fda0 @ 0x18053fda0 */

void FUN_18053fda0(uint param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  longlong lVar4;
  byte local_res8;
  undefined2 local_res9;
  byte local_resb;
  byte local_resc [28];
  undefined8 *puVar5;
  
  local_res9 = 0;
  local_resb = 0;
  local_res8 = (byte)param_1;
  if (param_1 < 0x10000) {
    if (param_1 < 0x800) {
      if (param_1 < 0x80) {
        pbVar2 = (byte *)&local_res9;
      }
      else {
        local_res9 = local_res8 & 0xff3f | 0x80;
        pbVar2 = (byte *)((longlong)&local_res9 + 1);
        local_res8 = (byte)(param_1 >> 6) & 0x1f | 0xc0;
      }
    }
    else {
      local_res9 = CONCAT11(local_res8,(char)(param_1 >> 6)) & 0x3f3f | 0x8080;
      pbVar2 = &local_resb;
      local_res8 = (byte)(param_1 >> 0xc) & 0xf | 0xe0;
    }
  }
  else {
    local_resb = local_res8 & 0x3f | 0x80;
    local_res9 = CONCAT11((char)(param_1 >> 6),(char)(param_1 >> 0xc)) & 0x3f3f | 0x8080;
    pbVar2 = local_resc;
    local_res8 = (byte)(param_1 >> 0x12) & 7 | 0xf0;
  }
  uVar1 = param_2[3];
  puVar3 = param_2;
  if (0xf < uVar1) {
    puVar3 = (undefined8 *)*param_2;
  }
  puVar5 = param_2;
  if (0xf < uVar1) {
    puVar5 = (undefined8 *)*param_2;
  }
  lVar4 = (longlong)puVar5 + param_2[2];
  puVar5 = param_2;
  if (0xf < uVar1) {
    puVar5 = (undefined8 *)*param_2;
  }
  FUN_180544b00(param_2,lVar4 - (longlong)puVar5,(longlong)puVar3 + (param_2[2] - lVar4),&local_res8
                ,(longlong)pbVar2 - (longlong)&local_res8);
  return;
}



/* json_parse_string @ 0x18053feb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * json_parse_string(undefined1 *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong _Size;
  ulonglong uVar2;
  void *pvVar3;
  bool bVar4;
  ushort uVar5;
  char cVar6;
  char *pcVar7;
  undefined8 *puVar8;
  void *pvVar9;
  longlong lVar10;
  ulonglong uVar11;
  void *_Memory;
  undefined1 *puVar12;
  undefined1 auStack_178 [32];
  undefined4 local_158;
  ushort local_154 [2];
  undefined1 *local_150;
  undefined8 local_148;
  undefined1 *local_138;
  undefined1 local_128;
  undefined7 uStack_127;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined1 local_108;
  undefined7 uStack_107;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined1 local_50;
  ulonglong local_48;
  
  local_148 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_158 = 0;
  local_150 = param_1;
  local_138 = param_1;
  if (**(char **)(param_2 + 8) != '\"') {
    local_118 = _DAT_180b278a0;
    uStack_110 = _UNK_180b278a8;
    local_128 = 0;
    basic_string_assign_grow(&local_128,"expected \'\"\'",0xc);
    json_skip_whitespace(param_2,param_1,&local_128,0);
    local_158 = 1;
    if (0xf < uStack_110) {
      pvVar3 = (void *)CONCAT71(uStack_127,local_128);
      pvVar9 = pvVar3;
      if ((0xfff < uStack_110 + 1) &&
         (pvVar9 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
LAB_180540798:
      local_158 = 1;
      free(pvVar9);
    }
    return param_1;
  }
  *(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1;
  local_68 = DAT_180b12120;
  local_60 = DAT_180b12128;
  local_58 = DAT_180b12130;
  local_50 = DAT_180b12138;
LAB_18053ff44:
LAB_18053ff60:
  do {
    pcVar7 = *(char **)(param_2 + 8);
    cVar6 = *pcVar7;
    if (cVar6 == '\0') {
      local_118 = _DAT_180b278a0;
      uStack_110 = _UNK_180b278a8;
      local_128 = 0;
      basic_string_assign_grow(&local_128,"EOF inside JSON string",0x16);
      param_1 = local_150;
      json_skip_whitespace(param_2,local_150,&local_128,0);
      local_158 = 1;
      if (uStack_110 < 0x10) {
        return param_1;
      }
      pvVar3 = (void *)CONCAT71(uStack_127,local_128);
      pvVar9 = pvVar3;
      if ((0xfff < uStack_110 + 1) &&
         (pvVar9 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)*(void **)((longlong)pvVar3 + -8)))))
      {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      goto LAB_180540798;
    }
    *(char **)(param_2 + 8) = pcVar7 + 1;
    if (cVar6 == '\"') {
      *local_150 = 0;
      return local_150;
    }
    if (cVar6 == '\\') {
      cVar6 = pcVar7[1];
      if (cVar6 == '\0') {
        local_118 = _DAT_180b278a0;
        uStack_110 = _UNK_180b278a8;
        local_128 = 0;
        basic_string_assign_grow(&local_128,"EOF inside JSON string",0x16);
        param_1 = local_150;
        json_skip_whitespace(param_2,local_150,&local_128,0);
        local_158 = 1;
        if (uStack_110 < 0x10) {
          return param_1;
        }
        pvVar3 = (void *)CONCAT71(uStack_127,local_128);
        pvVar9 = pvVar3;
        if ((0xfff < uStack_110 + 1) &&
           (pvVar9 = *(void **)((longlong)pvVar3 + -8),
           0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)*(void **)((longlong)pvVar3 + -8)))
           )) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        goto LAB_180540798;
      }
      *(char **)(param_2 + 8) = pcVar7 + 2;
      pcVar7 = strchr((char *)&local_68,(int)cVar6);
      if (pcVar7 != (char *)0x0) {
        string_push_back_char(param_3,pcVar7[0x10]);
        goto LAB_18053ff60;
      }
      if (cVar6 == 'u') {
        local_154[0] = 0;
        cVar6 = FUN_18053fcd0(param_2,local_154);
        uVar5 = local_154[0];
        if (cVar6 != '\0') {
          if ((ushort)(local_154[0] + 0x2800) < 0x400) {
            local_154[0] = 0;
            lVar10 = 0;
            do {
              if ((&DAT_180b1228c + lVar10)[*(longlong *)(param_2 + 8) + -0x180b1228c] !=
                  (&DAT_180b1228c)[lVar10]) {
                bVar4 = false;
                goto LAB_180540045;
              }
              lVar10 = lVar10 + 1;
            } while (lVar10 != 2);
            *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 2;
            bVar4 = true;
LAB_180540045:
            if (!bVar4) {
              local_98 = _DAT_180b278a0;
              uStack_90 = _UNK_180b278a8;
              local_a8 = 0;
              basic_string_assign_grow(&local_a8,
                            "expected UTF-16 escape sequence for low surrogate codeunit inside JSON string"
                            ,0x4d);
              puVar12 = local_150;
              json_skip_whitespace(param_2,local_150,&local_a8,0);
              local_158 = 1;
              if (uStack_90 < 0x10) {
                return puVar12;
              }
              pvVar3 = (void *)CONCAT71(uStack_a7,local_a8);
              pvVar9 = pvVar3;
              if ((0xfff < uStack_90 + 1) &&
                 (pvVar9 = *(void **)((longlong)pvVar3 + -8),
                 0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar9);
              return puVar12;
            }
            cVar6 = FUN_18053fcd0(param_2,local_154);
            if (cVar6 == '\0') {
              local_b8 = _DAT_180b278a0;
              uStack_b0 = _UNK_180b278a8;
              local_c8 = 0;
              basic_string_assign_grow(&local_c8,"invalid UTF-16 codeunit inside JSON string",0x2a);
              puVar12 = local_150;
              json_skip_whitespace(param_2,local_150,&local_c8,0);
              local_158 = 1;
              if (uStack_b0 < 0x10) {
                return puVar12;
              }
              pvVar3 = (void *)CONCAT71(uStack_c7,local_c8);
              pvVar9 = pvVar3;
              if ((0xfff < uStack_b0 + 1) &&
                 (pvVar9 = *(void **)((longlong)pvVar3 + -8),
                 0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar9);
              return puVar12;
            }
            if (0x3ff < (ushort)(local_154[0] + 0x2400)) {
              local_d8 = _DAT_180b278a0;
              uStack_d0 = _UNK_180b278a8;
              local_e8 = 0;
              basic_string_assign_grow(&local_e8,
                            "invalid codeunit value for UTF-16 low surrogate inside JSON string",
                            0x42);
              puVar12 = local_150;
              json_skip_whitespace(param_2,local_150,&local_e8,0xfffffffffffffffc);
              local_158 = 1;
              if (uStack_d0 < 0x10) {
                return puVar12;
              }
              pvVar3 = (void *)CONCAT71(uStack_e7,local_e8);
              pvVar9 = pvVar3;
              if ((0xfff < uStack_d0 + 1) &&
                 (pvVar9 = *(void **)((longlong)pvVar3 + -8),
                 0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar9);
              return puVar12;
            }
            FUN_18053fda0((uint)uVar5 * 0x400 + 0xfca10000 | local_154[0] - 0xdc00,param_3);
          }
          else {
            if ((ushort)(local_154[0] + 0x2400) < 0x400) {
              local_78 = _DAT_180b278a0;
              uStack_70 = _UNK_180b278a8;
              local_88 = 0;
              basic_string_assign_grow(&local_88,
                            "UTF-16 low surrogate without preceding high surrogate inside JSON string"
                            ,0x48);
              puVar12 = local_150;
              json_skip_whitespace(param_2,local_150,&local_88,0xfffffffffffffffc);
              local_158 = 1;
              if (uStack_70 < 0x10) {
                return puVar12;
              }
              pvVar3 = (void *)CONCAT71(uStack_87,local_88);
              pvVar9 = pvVar3;
              if ((0xfff < uStack_70 + 1) &&
                 (pvVar9 = *(void **)((longlong)pvVar3 + -8),
                 0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar9);
              return puVar12;
            }
            FUN_18053fda0(local_154[0],param_3);
          }
          goto LAB_18053ff60;
        }
        local_f8 = _DAT_180b278a0;
        uStack_f0 = _UNK_180b278a8;
        local_108 = 0;
        basic_string_assign_grow(&local_108,"invalid UTF-16 escape sequence inside JSON string",0x31);
        puVar12 = local_150;
        json_skip_whitespace(param_2,local_150,&local_108,0xffffffffffffffff);
        local_158 = 1;
        if (uStack_f0 < 0x10) {
          return puVar12;
        }
        pvVar3 = (void *)CONCAT71(uStack_107,local_108);
        pvVar9 = pvVar3;
        if ((0xfff < uStack_f0 + 1) &&
           (pvVar9 = *(void **)((longlong)pvVar3 + -8),
           0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)*(void **)((longlong)pvVar3 + -8)))
           )) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      else {
        local_f8 = _DAT_180b278a0;
        uStack_f0 = _UNK_180b278a8;
        local_108 = 0;
        basic_string_assign_grow(&local_108,"invalid escape sequence inside JSON string",0x2a);
        puVar12 = local_150;
        json_skip_whitespace(param_2,local_150,&local_108,0xffffffffffffffff);
        local_158 = 1;
        if (uStack_f0 < 0x10) {
          return puVar12;
        }
        pvVar3 = (void *)CONCAT71(uStack_107,local_108);
        pvVar9 = pvVar3;
        if ((0xfff < uStack_f0 + 1) &&
           (pvVar9 = *(void **)((longlong)pvVar3 + -8),
           0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      local_158 = 1;
      free(pvVar9);
      return puVar12;
    }
    _Size = param_3[2];
    uVar2 = param_3[3];
    if (uVar2 <= _Size) break;
    param_3[2] = _Size + 1;
    puVar8 = param_3;
    if (0xf < uVar2) {
      puVar8 = (undefined8 *)*param_3;
    }
    *(char *)((longlong)puVar8 + _Size) = cVar6;
    *(undefined1 *)((longlong)puVar8 + _Size + 1) = 0;
  } while( true );
  if (_Size == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    throw_string_too_long();
  }
  uVar11 = _Size + 1 | 0xf;
  if (uVar11 < 0x8000000000000000) {
    if (0x7fffffffffffffff - (uVar2 >> 1) < uVar2) {
      uVar11 = 0x7fffffffffffffff;
    }
    else {
      uVar1 = (uVar2 >> 1) + uVar2;
      if (uVar11 < uVar1) {
        uVar11 = uVar1;
      }
    }
  }
  else {
    uVar11 = 0x7fffffffffffffff;
  }
  pvVar9 = (void *)allocate_aligned_32(uVar11 + 1);
  param_3[2] = _Size + 1;
  param_3[3] = uVar11;
  if (uVar2 < 0x10) {
    memcpy(pvVar9,param_3,_Size);
    *(char *)((longlong)pvVar9 + _Size) = cVar6;
    *(undefined1 *)((longlong)pvVar9 + _Size + 1) = 0;
    *param_3 = pvVar9;
  }
  else {
    pvVar3 = (void *)*param_3;
    memcpy(pvVar9,pvVar3,_Size);
    *(char *)((longlong)pvVar9 + _Size) = cVar6;
    *(undefined1 *)((longlong)pvVar9 + _Size + 1) = 0;
    _Memory = pvVar3;
    if ((0xfff < uVar2 + 1) &&
       (_Memory = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_3 = pvVar9;
  }
  goto LAB_18053ff44;
}



/* FUN_1805407e0 @ 0x1805407e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_1805407e0(char *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  longlong lVar5;
  void *_Memory;
  undefined1 auStack_b8 [32];
  undefined4 local_98;
  undefined1 local_90 [8];
  longlong *local_88;
  undefined8 local_80;
  char *local_78;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong uStack_48;
  undefined1 local_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  undefined8 local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  local_80 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_98 = 0;
  local_30 = _DAT_180b278a0;
  uStack_28 = _UNK_180b278a8;
  local_40 = 0;
  local_78 = param_1;
  json_parse_string(param_1,_DAT_180b278a0,&local_40);
  local_98 = 1;
  if (*param_1 == '\0') {
    local_68 = &local_60;
    local_60 = CONCAT71(uStack_3f,local_40);
    uStack_58 = uStack_38;
    local_50 = local_30;
    uStack_48 = uStack_28;
    local_30 = _DAT_180b278a0;
    uStack_28 = _UNK_180b278a8;
    local_40 = 0;
    FUN_18053eea0(local_90,&local_60);
    FUN_180540960(param_3,local_90);
    if (local_88 != (longlong *)0x0) {
      LOCK();
      plVar1 = local_88 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*local_88)(local_88);
        LOCK();
        piVar2 = (int *)((longlong)local_88 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*local_88 + 8))(local_88);
        }
      }
    }
  }
  if (0xf < uStack_28) {
    pvVar4 = (void *)CONCAT71(uStack_3f,local_40);
    _Memory = pvVar4;
    if ((0xfff < uStack_28 + 1) &&
       (_Memory = *(void **)((longlong)pvVar4 + -8),
       0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  return param_1;
}



/* FUN_180540960 @ 0x180540960 */

undefined8 * FUN_180540960(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  
  uVar4 = *param_2;
  uVar5 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *param_1 = uVar4;
  plVar6 = (longlong *)param_1[1];
  param_1[1] = uVar5;
  if (plVar6 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar6 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*plVar6)(plVar6);
      LOCK();
      piVar2 = (int *)((longlong)plVar6 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  return param_1;
}



/* json_parse_literal @ 0x180540a00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * json_parse_literal(undefined1 *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  longlong *plVar5;
  void *_Memory;
  longlong lVar6;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  undefined8 local_70;
  longlong *plStack_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_60 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  lVar6 = 0;
  local_78 = 0;
  while (local_58 = param_1,
        (&DAT_180ae4dac + lVar6)[*(longlong *)(param_2 + 8) + -0x180ae4dac] ==
        (&DAT_180ae4dac)[lVar6]) {
    lVar6 = lVar6 + 1;
    if (lVar6 == 4) {
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      if (DAT_180da1138 != (longlong *)0x0) {
        LOCK();
        *(int *)(DAT_180da1138 + 1) = (int)DAT_180da1138[1] + 1;
        UNLOCK();
      }
      local_70 = _DAT_180da1130;
      plStack_68 = DAT_180da1138;
      FUN_180540960(param_3,&local_70);
      plVar5 = plStack_68;
      if (plStack_68 != (longlong *)0x0) {
        LOCK();
        plVar1 = plStack_68 + 1;
        lVar6 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar6 == 1) {
          (**(code **)*plStack_68)(plStack_68);
          LOCK();
          piVar2 = (int *)((longlong)plVar5 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (**(code **)(*plStack_68 + 8))();
          }
        }
      }
      *param_1 = 0;
      return param_1;
    }
  }
  local_38 = _DAT_180b278a0;
  uStack_30 = _UNK_180b278a8;
  local_48 = 0;
  basic_string_assign_grow(&local_48,"invalid JSON literal",0x14);
  json_skip_whitespace(param_2,param_1,&local_48,0);
  local_78 = 1;
  if (uStack_30 < 0x10) {
    return param_1;
  }
  pvVar4 = (void *)CONCAT71(uStack_47,local_48);
  _Memory = pvVar4;
  if ((0xfff < uStack_30 + 1) &&
     (_Memory = *(void **)((longlong)pvVar4 + -8),
     0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return param_1;
}



/* json_parse_false @ 0x180540bd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * json_parse_false(undefined1 *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  void *pvVar5;
  longlong *plVar6;
  void *_Memory;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined8 local_80;
  longlong *plStack_78;
  undefined8 local_70;
  longlong *plStack_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_60 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar7 = 0;
  local_88 = 0;
  lVar4 = *(longlong *)(param_2 + 8);
  lVar8 = lVar7;
  while (local_58 = param_1,
        (&DAT_180ae91b8 + lVar8)[lVar4 + -0x180ae91b8] == (&DAT_180ae91b8)[lVar8]) {
    lVar8 = lVar8 + 1;
    if (lVar8 == 4) {
      *(longlong *)(param_2 + 8) = lVar4 + 4;
      if (DAT_180da1158 != (longlong *)0x0) {
        LOCK();
        *(int *)(DAT_180da1158 + 1) = (int)DAT_180da1158[1] + 1;
        UNLOCK();
      }
      local_80 = DAT_180da1150;
      plStack_78 = DAT_180da1158;
      FUN_180540960(param_3,&local_80);
      plVar6 = plStack_78;
      if (plStack_78 != (longlong *)0x0) {
        LOCK();
        plVar1 = plStack_78 + 1;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar4 == 1) {
          (**(code **)*plStack_78)(plStack_78);
          LOCK();
          piVar2 = (int *)((longlong)plVar6 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (**(code **)(*plStack_78 + 8))();
          }
        }
      }
      *param_1 = 0;
      return param_1;
    }
  }
  while (("false" + lVar7)[lVar4 + -0x180ae91c0] == "false"[lVar7]) {
    lVar7 = lVar7 + 1;
    if (lVar7 == 5) {
      *(longlong *)(param_2 + 8) = lVar4 + 5;
      if (DAT_180da1148 != (longlong *)0x0) {
        LOCK();
        *(int *)(DAT_180da1148 + 1) = (int)DAT_180da1148[1] + 1;
        UNLOCK();
      }
      local_70 = DAT_180da1140;
      plStack_68 = DAT_180da1148;
      FUN_180540960(param_3,&local_70);
      plVar6 = plStack_68;
      if (plStack_68 != (longlong *)0x0) {
        LOCK();
        plVar1 = plStack_68 + 1;
        lVar4 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar4 == 1) {
          (**(code **)*plStack_68)(plStack_68);
          LOCK();
          piVar2 = (int *)((longlong)plVar6 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (**(code **)(*plStack_68 + 8))();
          }
        }
      }
      *param_1 = 0;
      return param_1;
    }
  }
  local_38 = _DAT_180b278a0;
  uStack_30 = _UNK_180b278a8;
  local_48 = 0;
  basic_string_assign_grow(&local_48,"invalid JSON literal",0x14);
  json_skip_whitespace(param_2,param_1,&local_48,0);
  local_88 = 1;
  if (uStack_30 < 0x10) {
    return param_1;
  }
  pvVar5 = (void *)CONCAT71(uStack_47,local_48);
  _Memory = pvVar5;
  if ((0xfff < uStack_30 + 1) &&
     (_Memory = *(void **)((longlong)pvVar5 + -8),
     0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return param_1;
}



/* json_parse_array @ 0x180540e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * json_parse_array(char *param_1,longlong param_2,undefined8 param_3,int param_4)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  longlong lVar7;
  undefined8 uVar8;
  char *pcVar9;
  void *pvVar10;
  bool bVar11;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  void *local_290;
  char *pcStack_288;
  char *pcStack_280;
  char *local_278;
  undefined8 local_270;
  longlong *plStack_268;
  void **local_260;
  undefined1 local_258 [8];
  longlong *local_250;
  undefined1 local_248 [8];
  longlong *local_240;
  char local_238 [24];
  void *local_220;
  char *pcStack_218;
  char *local_210;
  undefined8 local_208;
  char *local_1f8;
  void *local_1e8 [3];
  char local_1d0 [24];
  char local_1b8 [8];
  char local_1b0;
  undefined7 uStack_1af;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined1 local_190;
  undefined7 uStack_18f;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined1 local_158;
  undefined7 uStack_157;
  undefined8 local_148;
  ulonglong uStack_140;
  undefined1 local_138;
  undefined7 uStack_137;
  undefined8 local_128;
  ulonglong uStack_120;
  undefined1 local_118;
  undefined7 uStack_117;
  undefined8 local_108;
  ulonglong uStack_100;
  undefined1 local_f8;
  undefined7 uStack_f7;
  undefined8 local_e8;
  ulonglong uStack_e0;
  undefined1 local_d8;
  undefined7 uStack_d7;
  undefined8 local_c8;
  ulonglong uStack_c0;
  char local_b8 [8];
  char local_b0 [32];
  undefined1 local_90 [56];
  ulonglong local_58;
  
  local_208 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  local_298 = 0;
  local_1f8 = param_1;
  if (param_4 == 0) {
    local_148 = _DAT_180b278a0;
    uStack_140 = _UNK_180b278a8;
    local_158 = 0;
    basic_string_assign_grow(&local_158,"JSON implementation nesting limit exceeded",0x2a);
    json_skip_whitespace(param_2,param_1,&local_158,0);
    local_298 = 1;
    if (0xf < uStack_140) {
      pvVar6 = (void *)CONCAT71(uStack_157,local_158);
      pvVar10 = pvVar6;
      if ((0xfff < uStack_140 + 1) &&
         (pvVar10 = *(void **)((longlong)pvVar6 + -8),
         0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
  }
  else {
    cVar5 = **(char **)(param_2 + 8);
    if ((cVar5 == '\0') || (*(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1, cVar5 != '[')) {
      local_c8 = _DAT_180b278a0;
      uStack_c0 = _UNK_180b278a8;
      local_d8 = 0;
      basic_string_assign_grow(&local_d8,"expected \'[\'",0xc);
      json_skip_whitespace(param_2,param_1,&local_d8,0);
      local_298 = 1;
      if (0xf < uStack_c0) {
        pvVar6 = (void *)CONCAT71(uStack_d7,local_d8);
        pvVar10 = pvVar6;
        if ((0xfff < uStack_c0 + 1) &&
           (pvVar10 = *(void **)((longlong)pvVar6 + -8),
           0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar10);
      }
    }
    else {
      FUN_18053f920(param_2);
      if (**(char **)(param_2 + 8) == '\0') {
        local_128 = _DAT_180b278a0;
        uStack_120 = _UNK_180b278a8;
        local_138 = 0;
        basic_string_assign_grow(&local_138,"expected \']\' or JSON value",0x1a);
        json_skip_whitespace(param_2,param_1,&local_138,0);
        local_298 = 1;
        if (0xf < uStack_120) {
          pvVar6 = (void *)CONCAT71(uStack_137,local_138);
          pvVar10 = pvVar6;
          if ((0xfff < uStack_120 + 1) &&
             (pvVar10 = *(void **)((longlong)pvVar6 + -8),
             0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar10);
        }
      }
      else {
        local_290 = (void *)0x0;
        pcStack_288 = (char *)0x0;
        pcStack_280 = (char *)0x0;
        if (**(char **)(param_2 + 8) == ']') {
          local_260 = local_1e8;
          local_278 = local_238;
          local_238[0] = '\0';
          local_238[1] = '\0';
          local_238[2] = '\0';
          local_238[3] = '\0';
          local_238[4] = '\0';
          local_238[5] = '\0';
          local_238[6] = '\0';
          local_238[7] = '\0';
          local_238[8] = '\0';
          local_238[9] = '\0';
          local_238[10] = '\0';
          local_238[0xb] = '\0';
          local_238[0xc] = '\0';
          local_238[0xd] = '\0';
          local_238[0xe] = '\0';
          local_238[0xf] = '\0';
          local_238[0x10] = '\0';
          local_238[0x11] = '\0';
          local_238[0x12] = '\0';
          local_238[0x13] = '\0';
          local_238[0x14] = '\0';
          local_238[0x15] = '\0';
          local_238[0x16] = '\0';
          local_238[0x17] = '\0';
          local_290 = (void *)0x0;
          pcStack_288 = (char *)0x0;
          pcStack_280 = (char *)0x0;
          uVar8 = FUN_18053f770(local_1e8,local_238);
          FUN_18053f030(local_258,uVar8);
          FUN_180540960(param_3,local_258);
          if (local_250 != (longlong *)0x0) {
            LOCK();
            plVar1 = local_250 + 1;
            lVar7 = *plVar1;
            *(int *)plVar1 = (int)*plVar1 + -1;
            UNLOCK();
            if ((int)lVar7 == 1) {
              (**(code **)*local_250)(local_250);
              LOCK();
              piVar2 = (int *)((longlong)local_250 + 0xc);
              iVar4 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar4 == 1) {
                (**(code **)(*local_250 + 8))(local_250);
              }
            }
          }
          *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
          *param_1 = '\0';
          local_298 = 1;
          if (local_290 == (void *)0x0) {
            return param_1;
          }
          FUN_1805447e0(local_290,pcStack_288);
          pvVar10 = local_290;
          if ((0xfff < ((longlong)pcStack_280 - (longlong)local_290 & 0xfffffffffffffff0U)) &&
             (pvVar10 = *(void **)((longlong)local_290 + -8),
             0x1f < (ulonglong)
                    ((longlong)local_290 + (-8 - (longlong)*(void **)((longlong)local_290 + -8)))))
          {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        else {
          while( true ) {
            FUN_1805445f0();
            local_270 = 0;
            plStack_268 = (longlong *)0x0;
            pcVar9 = (char *)json_parse_value(local_b8,param_2,&local_270,param_4 + -1);
            if (pcVar9 != local_1b8) {
              if (local_1b8[0] != '\0') {
                local_278 = &local_1b0;
                basic_string_deallocate(&local_190);
                basic_string_deallocate(&local_1b0);
              }
              FUN_1805442c0(local_1b8,pcVar9);
            }
            bVar11 = local_1b8[0] != '\0';
            if (local_b8[0] != '\0') {
              local_278 = local_b0;
              basic_string_deallocate(local_90);
              basic_string_deallocate(local_b0);
            }
            plVar1 = plStack_268;
            if (bVar11) {
              *param_1 = local_1b8[0];
              if (local_1b8[0] != '\0') {
                local_278 = param_1 + 8;
                *(ulonglong *)local_278 = CONCAT71(uStack_1af,local_1b0);
                *(undefined8 *)(param_1 + 0x10) = uStack_1a8;
                *(undefined8 *)(param_1 + 0x18) = local_1a0;
                *(undefined8 *)(param_1 + 0x20) = uStack_198;
                local_1a0 = 0;
                uStack_198 = 0xf;
                local_1b0 = '\0';
                *(ulonglong *)(param_1 + 0x28) = CONCAT71(uStack_18f,local_190);
                *(undefined8 *)(param_1 + 0x30) = uStack_188;
                *(undefined8 *)(param_1 + 0x38) = local_180;
                *(undefined8 *)(param_1 + 0x40) = uStack_178;
                local_180 = 0;
                uStack_178 = 0xf;
                local_190 = 0;
                *(undefined8 *)(param_1 + 0x48) = local_170;
                *(undefined8 *)(param_1 + 0x50) = local_168;
              }
              local_298 = 1;
              if (plStack_268 != (longlong *)0x0) {
                LOCK();
                plVar3 = plStack_268 + 1;
                lVar7 = *plVar3;
                *(int *)plVar3 = (int)*plVar3 + -1;
                UNLOCK();
                if ((int)lVar7 == 1) {
                  (**(code **)*plStack_268)(plStack_268);
                  LOCK();
                  piVar2 = (int *)((longlong)plVar1 + 0xc);
                  iVar4 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar1 + 8))(plVar1);
                  }
                }
              }
              if (local_1b8[0] != '\0') {
                local_278 = &local_1b0;
                basic_string_deallocate(&local_190);
                basic_string_deallocate(&local_1b0);
              }
              if (local_290 == (void *)0x0) {
                return param_1;
              }
              FUN_1805447e0(local_290,pcStack_288);
              pvVar10 = local_290;
              if ((0xfff < ((longlong)pcStack_280 - (longlong)local_290 & 0xfffffffffffffff0U)) &&
                 (pvVar10 = *(void **)((longlong)local_290 + -8),
                 0x1f < (ulonglong)((longlong)local_290 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              goto LAB_180541167;
            }
            if (pcStack_280 == pcStack_288) {
              FUN_180544630(&local_290,pcStack_288,&local_270);
            }
            else {
              local_278 = pcStack_288;
              pcStack_288[0] = '\0';
              pcStack_288[1] = '\0';
              pcStack_288[2] = '\0';
              pcStack_288[3] = '\0';
              pcStack_288[4] = '\0';
              pcStack_288[5] = '\0';
              pcStack_288[6] = '\0';
              pcStack_288[7] = '\0';
              pcStack_288[8] = '\0';
              pcStack_288[9] = '\0';
              pcStack_288[10] = '\0';
              pcStack_288[0xb] = '\0';
              pcStack_288[0xc] = '\0';
              pcStack_288[0xd] = '\0';
              pcStack_288[0xe] = '\0';
              pcStack_288[0xf] = '\0';
              if (plStack_268 != (longlong *)0x0) {
                LOCK();
                *(int *)(plStack_268 + 1) = (int)plStack_268[1] + 1;
                UNLOCK();
              }
              *(undefined8 *)pcStack_288 = local_270;
              *(longlong **)(pcStack_288 + 8) = plStack_268;
              pcStack_288 = pcStack_288 + 0x10;
            }
            FUN_18053f920(param_2);
            cVar5 = **(char **)(param_2 + 8);
            if (cVar5 == '\0') {
              local_e8 = _DAT_180b278a0;
              uStack_e0 = _UNK_180b278a8;
              local_f8 = 0;
              basic_string_assign_grow(&local_f8,"expected \',\' or \']\'",0x13);
              json_skip_whitespace(param_2,param_1,&local_f8,0);
              local_298 = 1;
              if (0xf < uStack_e0) {
                pvVar6 = (void *)CONCAT71(uStack_f7,local_f8);
                pvVar10 = pvVar6;
                if ((0xfff < uStack_e0 + 1) &&
                   (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                   0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
                free(pvVar10);
              }
              plVar1 = plStack_268;
              local_e8 = _DAT_180b278a0;
              uStack_e0 = _UNK_180b278a8;
              local_f8 = 0;
              if (plStack_268 != (longlong *)0x0) {
                LOCK();
                plVar3 = plStack_268 + 1;
                lVar7 = *plVar3;
                *(int *)plVar3 = (int)*plVar3 + -1;
                UNLOCK();
                if ((int)lVar7 == 1) {
                  (**(code **)*plStack_268)(plStack_268);
                  LOCK();
                  piVar2 = (int *)((longlong)plVar1 + 0xc);
                  iVar4 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar1 + 8))(plVar1);
                  }
                }
              }
              if (local_1b8[0] != '\0') {
                local_278 = &local_1b0;
                basic_string_deallocate(&local_190);
                basic_string_deallocate(&local_1b0);
              }
              if (local_290 == (void *)0x0) {
                return param_1;
              }
              FUN_1805447e0(local_290,pcStack_288);
              pvVar10 = local_290;
              if ((0xfff < ((longlong)pcStack_280 - (longlong)local_290 & 0xfffffffffffffff0U)) &&
                 (pvVar10 = *(void **)((longlong)local_290 + -8),
                 0x1f < (ulonglong)
                        ((longlong)local_290 + (-8 - (longlong)*(void **)((longlong)local_290 + -8))
                        ))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              goto LAB_180541167;
            }
            if (cVar5 == ']') {
              local_278 = local_1d0;
              local_260 = &local_220;
              local_220 = local_290;
              pcStack_218 = pcStack_288;
              local_210 = pcStack_280;
              local_290 = (void *)0x0;
              pcStack_288 = (char *)0x0;
              pcStack_280 = (char *)0x0;
              uVar8 = FUN_18053f770(local_1d0,&local_220);
              FUN_18053f030(local_248,uVar8);
              FUN_180540960(param_3,local_248);
              if (local_240 != (longlong *)0x0) {
                LOCK();
                plVar1 = local_240 + 1;
                lVar7 = *plVar1;
                *(int *)plVar1 = (int)*plVar1 + -1;
                UNLOCK();
                if ((int)lVar7 == 1) {
                  (**(code **)*local_240)(local_240);
                  LOCK();
                  piVar2 = (int *)((longlong)local_240 + 0xc);
                  iVar4 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar4 == 1) {
                    (**(code **)(*local_240 + 8))(local_240);
                  }
                }
              }
              plVar1 = plStack_268;
              *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
              *param_1 = '\0';
              local_298 = 1;
              if (plStack_268 != (longlong *)0x0) {
                LOCK();
                plVar3 = plStack_268 + 1;
                lVar7 = *plVar3;
                *(int *)plVar3 = (int)*plVar3 + -1;
                UNLOCK();
                if ((int)lVar7 == 1) {
                  (**(code **)*plStack_268)(plStack_268);
                  LOCK();
                  piVar2 = (int *)((longlong)plVar1 + 0xc);
                  iVar4 = *piVar2;
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (iVar4 == 1) {
                    (**(code **)(*plVar1 + 8))(plVar1);
                  }
                }
              }
              if (local_1b8[0] != '\0') {
                local_278 = &local_1b0;
                basic_string_deallocate(&local_190);
                basic_string_deallocate(&local_1b0);
              }
              if (local_290 == (void *)0x0) {
                return param_1;
              }
              FUN_1805447e0(local_290,pcStack_288);
              pvVar10 = local_290;
              if ((0xfff < ((longlong)pcStack_280 - (longlong)local_290 & 0xfffffffffffffff0U)) &&
                 (pvVar10 = *(void **)((longlong)local_290 + -8),
                 0x1f < (ulonglong)
                        ((longlong)local_290 + (-8 - (longlong)*(void **)((longlong)local_290 + -8))
                        ))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              goto LAB_180541167;
            }
            if (cVar5 != ',') break;
            *(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1;
            FUN_18053f920(param_2);
            plVar1 = plStack_268;
            if (plStack_268 != (longlong *)0x0) {
              LOCK();
              plVar3 = plStack_268 + 1;
              lVar7 = *plVar3;
              *(int *)plVar3 = (int)*plVar3 + -1;
              UNLOCK();
              if ((int)lVar7 == 1) {
                (**(code **)*plStack_268)(plStack_268);
                LOCK();
                piVar2 = (int *)((longlong)plVar1 + 0xc);
                iVar4 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar4 == 1) {
                  (**(code **)(*plVar1 + 8))(plVar1);
                }
              }
            }
            if (local_1b8[0] != '\0') {
              local_278 = &local_1b0;
              basic_string_deallocate(&local_190);
              basic_string_deallocate(&local_1b0);
            }
          }
          local_108 = _DAT_180b278a0;
          uStack_100 = _UNK_180b278a8;
          local_118 = 0;
          basic_string_assign_grow(&local_118,"expected \',\' or \']\'",0x13);
          json_skip_whitespace(param_2,param_1,&local_118,0);
          local_298 = 1;
          if (0xf < uStack_100) {
            pvVar6 = (void *)CONCAT71(uStack_117,local_118);
            pvVar10 = pvVar6;
            if ((0xfff < uStack_100 + 1) &&
               (pvVar10 = *(void **)((longlong)pvVar6 + -8),
               0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
            free(pvVar10);
          }
          plVar1 = plStack_268;
          local_108 = _DAT_180b278a0;
          uStack_100 = _UNK_180b278a8;
          local_118 = 0;
          if (plStack_268 != (longlong *)0x0) {
            LOCK();
            plVar3 = plStack_268 + 1;
            lVar7 = *plVar3;
            *(int *)plVar3 = (int)*plVar3 + -1;
            UNLOCK();
            if ((int)lVar7 == 1) {
              (**(code **)*plStack_268)(plStack_268);
              LOCK();
              piVar2 = (int *)((longlong)plVar1 + 0xc);
              iVar4 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar4 == 1) {
                (**(code **)(*plVar1 + 8))(plVar1);
              }
            }
          }
          if (local_1b8[0] != '\0') {
            local_278 = &local_1b0;
            basic_string_deallocate(&local_190);
            basic_string_deallocate(&local_1b0);
          }
          if (local_290 == (void *)0x0) {
            return param_1;
          }
          FUN_1805447e0(local_290,pcStack_288);
          pvVar10 = local_290;
          if ((0xfff < ((longlong)pcStack_280 - (longlong)local_290 & 0xfffffffffffffff0U)) &&
             (pvVar10 = *(void **)((longlong)local_290 + -8),
             0x1f < (ulonglong)
                    ((longlong)local_290 + (-8 - (longlong)*(void **)((longlong)local_290 + -8)))))
          {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
LAB_180541167:
        free(pvVar10);
      }
    }
  }
  return param_1;
}



/* json_parse_object @ 0x180541930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * json_parse_object(undefined1 *param_1,longlong param_2,undefined8 param_3,int param_4)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  longlong lVar7;
  char *pcVar8;
  undefined1 *puVar9;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 auStack_488 [32];
  uint local_468;
  undefined8 ***local_460;
  undefined4 local_458 [2];
  void ***local_450;
  undefined8 local_448;
  void *local_440;
  undefined8 local_438;
  longlong lStack_430;
  undefined8 local_428;
  undefined8 local_420;
  undefined8 local_418;
  longlong *plStack_410;
  undefined4 local_408;
  undefined8 ***local_400;
  undefined1 *local_3f8 [2];
  undefined1 local_3e8 [8];
  longlong *local_3e0;
  undefined1 local_3d8 [8];
  longlong local_3d0;
  undefined8 local_3c8;
  undefined1 *local_3b8;
  undefined1 local_3a8 [64];
  undefined8 local_368 [8];
  undefined1 local_328 [64];
  undefined1 local_2e8 [64];
  undefined1 local_2a8;
  undefined7 uStack_2a7;
  undefined8 local_298;
  ulonglong local_290;
  char local_288 [8];
  undefined8 local_280 [4];
  undefined1 local_260 [56];
  undefined1 local_228;
  undefined7 uStack_227;
  undefined8 local_218;
  ulonglong uStack_210;
  char local_208;
  undefined7 uStack_207;
  undefined8 local_1f8;
  ulonglong uStack_1f0;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  undefined8 local_1d8;
  ulonglong uStack_1d0;
  undefined1 local_1c8;
  undefined7 uStack_1c7;
  undefined8 local_1b8;
  ulonglong uStack_1b0;
  undefined1 local_1a8;
  undefined7 uStack_1a7;
  undefined8 local_198;
  ulonglong uStack_190;
  undefined1 local_188;
  undefined7 uStack_187;
  undefined8 local_178;
  ulonglong uStack_170;
  undefined1 local_168 [16];
  undefined8 local_158;
  ulonglong uStack_150;
  undefined1 local_148 [32];
  undefined8 local_128;
  longlong *plStack_120;
  char local_118 [8];
  undefined8 local_110 [4];
  undefined1 local_f0 [56];
  char local_b8 [8];
  undefined8 local_b0 [4];
  undefined1 local_90 [56];
  ulonglong local_58;
  
  local_3c8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_488;
  uVar11 = 0;
  local_468 = 0;
  local_3b8 = param_1;
  if (param_4 == 0) {
    local_218 = _DAT_180b278a0;
    uStack_210 = _UNK_180b278a8;
    local_228 = 0;
    basic_string_assign_grow(&local_228,"JSON implementation nesting limit exceeded",0x2a);
    json_skip_whitespace(param_2,param_1,&local_228,0);
    local_468 = 1;
    if (0xf < uStack_210) {
      pvVar6 = (void *)CONCAT71(uStack_227,local_228);
      pvVar10 = pvVar6;
      if ((0xfff < uStack_210 + 1) &&
         (pvVar10 = *(void **)((longlong)pvVar6 + -8),
         0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
  }
  else {
    cVar5 = **(char **)(param_2 + 8);
    if ((cVar5 == '\0') || (*(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1, cVar5 != '{')) {
      local_178 = _DAT_180b278a0;
      uStack_170 = _UNK_180b278a8;
      local_188 = 0;
      basic_string_assign_grow(&local_188,"expected \'{\'",0xc);
      json_skip_whitespace(param_2,param_1,&local_188,0);
      local_468 = 1;
      if (0xf < uStack_170) {
        pvVar6 = (void *)CONCAT71(uStack_187,local_188);
        pvVar10 = pvVar6;
        if ((0xfff < uStack_170 + 1) &&
           (pvVar10 = *(void **)((longlong)pvVar6 + -8),
           0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar10);
      }
    }
    else {
      FUN_18053f920(param_2);
      local_408 = 0;
      local_458[0] = 0;
      local_400 = &local_450;
      local_450 = (void ***)0x0;
      local_448 = 0;
      local_450 = (void ***)FUN_180475b30();
      local_440 = (void *)0x0;
      local_438 = 0;
      lStack_430 = 0;
      local_458[0] = DAT_180b26e1c;
      FUN_180474460(&local_440,0x10);
      local_400 = local_450;
      uVar14 = FUN_180474250(&local_440,0x10,&local_400);
      local_428 = 7;
      local_420 = 8;
      local_208 = **(char **)(param_2 + 8);
      if (local_208 == '\0') {
        local_1f8 = _DAT_180b278a0;
        uStack_1f0 = _UNK_180b278a8;
        basic_string_assign_grow(&local_208,"expected \'}\' or object property name",0x24);
        json_skip_whitespace(param_2,param_1,&local_208,0);
        local_468 = 1;
        if (0xf < uStack_1f0) {
          pvVar6 = (void *)CONCAT71(uStack_207,local_208);
          pvVar10 = pvVar6;
          if ((0xfff < uStack_1f0 + 1) &&
             (pvVar10 = *(void **)((longlong)pvVar6 + -8),
             0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar10);
        }
        local_1f8 = _DAT_180b278a0;
        uStack_1f0 = _UNK_180b278a8;
        local_208 = '\0';
        if (local_440 != (void *)0x0) {
          pvVar10 = local_440;
          if ((0xfff < (ulonglong)((lStack_430 - (longlong)local_440 >> 3) * 8)) &&
             (pvVar10 = *(void **)((longlong)local_440 + -8),
             0x1f < (ulonglong)((longlong)local_440 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar10);
          local_440 = (void *)0x0;
          local_438 = 0;
          lStack_430 = 0;
        }
        local_400 = &local_450;
        FUN_1804740f0(&local_450);
        free(local_450);
      }
      else if (local_208 == '}') {
        local_3f8[0] = local_3a8;
        uVar14 = FUN_180475a50(local_328,local_458);
        local_460 = (undefined8 ***)uVar14;
        FUN_180475a50(local_3a8,uVar14);
        FUN_18046a470(uVar14);
        FUN_18053f150(local_3e8,local_3a8);
        FUN_180540960(param_3,local_3e8);
        if (local_3e0 != (longlong *)0x0) {
          LOCK();
          plVar1 = local_3e0 + 1;
          lVar7 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar7 == 1) {
            (**(code **)*local_3e0)(local_3e0);
            LOCK();
            piVar2 = (int *)((longlong)local_3e0 + 0xc);
            iVar4 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar4 == 1) {
              (**(code **)(*local_3e0 + 8))(local_3e0);
            }
          }
        }
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
        *param_1 = 0;
        local_468 = 1;
        if (local_440 != (void *)0x0) {
          pvVar10 = local_440;
          if ((0xfff < (ulonglong)((lStack_430 - (longlong)local_440 >> 3) * 8)) &&
             (pvVar10 = *(void **)((longlong)local_440 + -8),
             0x1f < (ulonglong)((longlong)local_440 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar10);
          local_440 = (void *)0x0;
          local_438 = 0;
          lStack_430 = 0;
        }
        local_460 = &local_450;
        FUN_1804740f0(&local_450);
        free(local_450);
      }
      else {
        while( true ) {
          FUN_1805445f0(uVar14,local_288);
          local_298 = 0;
          local_290 = 0xf;
          local_2a8 = 0;
          local_418 = 0;
          plStack_410 = (longlong *)0x0;
          pcVar8 = (char *)json_parse_string(local_118,param_2,&local_2a8);
          cVar5 = *pcVar8;
          if (local_118[0] != '\0') {
            local_460 = (undefined8 ***)local_110;
            basic_string_deallocate(local_f0);
            basic_string_deallocate(local_110);
          }
          if (cVar5 != '\0') {
            local_198 = _DAT_180b278a0;
            uStack_190 = _UNK_180b278a8;
            local_1a8 = 0;
            basic_string_assign_grow(&local_1a8,"expected \'}\' or object property name",0x24);
            json_skip_whitespace(param_2,param_1,&local_1a8,0);
            local_468 = uVar11 | 1;
            if (0xf < uStack_190) {
              pvVar6 = (void *)CONCAT71(uStack_1a7,local_1a8);
              pvVar10 = pvVar6;
              if ((0xfff < uStack_190 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            plVar1 = plStack_410;
            local_198 = _DAT_180b278a0;
            uStack_190 = _UNK_180b278a8;
            local_1a8 = 0;
            if (plStack_410 != (longlong *)0x0) {
              LOCK();
              plVar3 = plStack_410 + 1;
              lVar7 = *plVar3;
              *(int *)plVar3 = (int)*plVar3 + -1;
              UNLOCK();
              if ((int)lVar7 == 1) {
                (**(code **)*plStack_410)(plStack_410);
                LOCK();
                piVar2 = (int *)((longlong)plVar1 + 0xc);
                iVar4 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar4 == 1) {
                  (**(code **)(*plVar1 + 8))(plVar1);
                }
              }
            }
            if (0xf < local_290) {
              pvVar6 = (void *)CONCAT71(uStack_2a7,local_2a8);
              pvVar10 = pvVar6;
              if ((0xfff < local_290 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            local_298 = 0;
            local_290 = 0xf;
            local_2a8 = 0;
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            if (local_440 != (void *)0x0) {
              pvVar10 = local_440;
              if ((0xfff < (ulonglong)((lStack_430 - (longlong)local_440 >> 3) * 8)) &&
                 (pvVar10 = *(void **)((longlong)local_440 + -8),
                 0x1f < (ulonglong)((longlong)local_440 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
              local_440 = (void *)0x0;
              local_438 = 0;
              lStack_430 = 0;
            }
            local_460 = &local_450;
            FUN_1804740f0(&local_450);
            free(local_450);
            return param_1;
          }
          FUN_18053f920(param_2);
          if (**(char **)(param_2 + 8) != ':') {
            local_1b8 = _DAT_180b278a0;
            uStack_1b0 = _UNK_180b278a8;
            local_1c8 = 0;
            basic_string_assign_grow(&local_1c8,"expected \':\'",0xc);
            json_skip_whitespace(param_2,param_1,&local_1c8,0);
            local_468 = uVar11 | 1;
            if (0xf < uStack_1b0) {
              pvVar6 = (void *)CONCAT71(uStack_1c7,local_1c8);
              pvVar10 = pvVar6;
              if ((0xfff < uStack_1b0 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            plVar1 = plStack_410;
            local_1b8 = _DAT_180b278a0;
            uStack_1b0 = _UNK_180b278a8;
            local_1c8 = 0;
            if (plStack_410 != (longlong *)0x0) {
              LOCK();
              plVar3 = plStack_410 + 1;
              lVar7 = *plVar3;
              *(int *)plVar3 = (int)*plVar3 + -1;
              UNLOCK();
              if ((int)lVar7 == 1) {
                (**(code **)*plStack_410)(plStack_410);
                LOCK();
                piVar2 = (int *)((longlong)plVar1 + 0xc);
                iVar4 = *piVar2;
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (iVar4 == 1) {
                  (**(code **)(*plVar1 + 8))(plVar1);
                }
              }
            }
            if (0xf < local_290) {
              pvVar6 = (void *)CONCAT71(uStack_2a7,local_2a8);
              pvVar10 = pvVar6;
              if ((0xfff < local_290 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            local_298 = 0;
            local_290 = 0xf;
            local_2a8 = 0;
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            if (local_440 != (void *)0x0) {
              pvVar10 = local_440;
              if ((0xfff < (ulonglong)((lStack_430 - (longlong)local_440 >> 3) * 8)) &&
                 (pvVar10 = *(void **)((longlong)local_440 + -8),
                 0x1f < (ulonglong)((longlong)local_440 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
              local_440 = (void *)0x0;
              local_438 = 0;
              lStack_430 = 0;
            }
            local_460 = &local_450;
            FUN_1804740f0(&local_450);
            free(local_450);
            return param_1;
          }
          *(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1;
          FUN_18053f920(param_2);
          pcVar8 = (char *)json_parse_value(local_b8,param_2,&local_418);
          if (pcVar8 != local_288) {
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            FUN_1805442c0(local_288,pcVar8);
          }
          bVar13 = local_288[0] != '\0';
          if (local_b8[0] != '\0') {
            local_460 = (undefined8 ***)local_b0;
            basic_string_deallocate(local_90);
            basic_string_deallocate(local_b0);
          }
          if (bVar13) {
            FUN_1805442c0(param_1,local_288);
            local_468 = uVar11 | 1;
            if (plStack_410 != (longlong *)0x0) {
              FUN_180476380();
            }
            if (0xf < local_290) {
              pvVar6 = (void *)CONCAT71(uStack_2a7,local_2a8);
              pvVar10 = pvVar6;
              if ((0xfff < local_290 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            local_298 = 0;
            local_290 = 0xf;
            local_2a8 = 0;
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            FUN_18046a470(local_458);
            return param_1;
          }
          FUN_1801af570(local_148,&local_2a8);
          local_460 = (undefined8 ***)&local_128;
          uVar12 = uVar11;
          if (plStack_410 != (longlong *)0x0) {
            LOCK();
            *(int *)(plStack_410 + 1) = (int)plStack_410[1] + 1;
            UNLOCK();
            uVar12 = local_468;
          }
          local_128 = local_418;
          plStack_120 = plStack_410;
          local_468 = uVar12 | 0x20;
          list_throw_too_long_2(local_458,local_3f8,local_148);
          uVar11 = uVar12 & 0xffffffdf;
          local_468 = uVar11;
          FUN_18053f480(local_148);
          FUN_18053f920(param_2);
          pcVar8 = *(char **)(param_2 + 8);
          cVar5 = *pcVar8;
          if (cVar5 == '\0') {
            local_1d8 = _DAT_180b278a0;
            uStack_1d0 = _UNK_180b278a8;
            local_1e8 = 0;
            basic_string_assign_grow(&local_1e8,"expected \',\' or \'}\'",0x13);
            json_skip_whitespace(param_2,param_1,&local_1e8,0);
            local_468 = uVar11 | 1;
            if (0xf < uStack_1d0) {
              pvVar6 = (void *)CONCAT71(uStack_1e7,local_1e8);
              pvVar10 = pvVar6;
              if ((0xfff < uStack_1d0 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            local_1d8 = _DAT_180b278a0;
            uStack_1d0 = _UNK_180b278a8;
            local_1e8 = 0;
            if (plStack_410 != (longlong *)0x0) {
              FUN_180476380();
            }
            if (0xf < local_290) {
              pvVar6 = (void *)CONCAT71(uStack_2a7,local_2a8);
              pvVar10 = pvVar6;
              if ((0xfff < local_290 + 1) &&
                 (pvVar10 = *(void **)((longlong)pvVar6 + -8),
                 0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar10);
            }
            local_298 = 0;
            local_290 = 0xf;
            local_2a8 = 0;
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            FUN_18046a470(local_458);
            return param_1;
          }
          if (cVar5 == '}') {
            *(char **)(param_2 + 8) = pcVar8 + 1;
            local_460 = (undefined8 ***)local_368;
            puVar9 = (undefined1 *)FUN_180475a50(local_2e8,local_458);
            local_3f8[0] = puVar9;
            FUN_180475a50(local_368,puVar9);
            FUN_18046a470(puVar9);
            FUN_18053f150(local_3d8,local_368);
            FUN_180540960(param_3,local_3d8);
            if (local_3d0 != 0) {
              FUN_180476380();
            }
            *param_1 = 0;
            local_468 = uVar12 & 0xffffff1f | 1;
            if (plStack_410 != (longlong *)0x0) {
              FUN_180476380();
            }
            basic_string_deallocate(&local_2a8);
            if (local_288[0] != '\0') {
              local_460 = (undefined8 ***)local_280;
              basic_string_deallocate(local_260);
              basic_string_deallocate(local_280);
            }
            FUN_18046a470(local_458);
            return param_1;
          }
          if (cVar5 != ',') break;
          *(char **)(param_2 + 8) = pcVar8 + 1;
          FUN_18053f920(param_2);
          if (plStack_410 != (longlong *)0x0) {
            FUN_180476380();
          }
          uVar14 = basic_string_deallocate(&local_2a8);
          if (local_288[0] != '\0') {
            local_460 = (undefined8 ***)local_280;
            basic_string_deallocate(local_260);
            uVar14 = basic_string_deallocate(local_280);
          }
        }
        local_158 = _DAT_180b278a0;
        uStack_150 = _UNK_180b278a8;
        local_168[0] = 0;
        basic_string_assign_grow(local_168,"expected \',\' or \'}\'",0x13);
        json_skip_whitespace(param_2,param_1,local_168,0);
        local_468 = uVar11 | 1;
        basic_string_deallocate(local_168);
        if (plStack_410 != (longlong *)0x0) {
          FUN_180476380();
        }
        basic_string_deallocate(&local_2a8);
        if (local_288[0] != '\0') {
          local_460 = (undefined8 ***)local_280;
          basic_string_deallocate(local_260);
          basic_string_deallocate(local_280);
        }
        FUN_18046a470(local_458);
      }
    }
  }
  return param_1;
}



/* json_parse_number @ 0x180542880 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * json_parse_number(undefined1 *param_1,longlong param_2,undefined8 param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  char *_Str;
  double dVar4;
  void *pvVar5;
  longlong lVar6;
  longlong *plVar7;
  char cVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  void *pvVar12;
  undefined1 auStack_108 [32];
  undefined4 local_e8;
  char *local_e0;
  longlong *local_d8;
  longlong *plStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined1 *local_a8;
  longlong **local_98;
  longlong *local_90;
  longlong *local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_70;
  ulonglong local_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_b8 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e8 = 0;
  _Str = *(char **)(param_2 + 8);
  cVar8 = *_Str;
  pcVar9 = _Str;
  if (cVar8 == '-') {
    pcVar9 = _Str + 1;
    cVar8 = *pcVar9;
  }
  if (cVar8 == '0') {
    pcVar10 = pcVar9 + 1;
LAB_18054290e:
    pcVar9 = pcVar10;
    if (*pcVar10 == '.') {
      pcVar11 = pcVar10 + 1;
      cVar8 = *pcVar11;
      pcVar9 = pcVar11;
      while (('/' < cVar8 && (cVar8 < ':'))) {
        pcVar9 = pcVar9 + 1;
        cVar8 = *pcVar9;
      }
      if (pcVar9 == pcVar11) {
        pcVar10 = pcVar10 + -1;
        goto LAB_180542976;
      }
    }
    if ((*pcVar9 + 0xbbU & 0xdf) == 0) {
      pcVar10 = pcVar9 + 1;
      cVar8 = *pcVar10;
      if ((cVar8 == '-') || (cVar8 == '+')) {
        pcVar10 = pcVar9 + 2;
        cVar8 = *pcVar10;
      }
      pcVar9 = pcVar10;
      if (cVar8 < '0') goto LAB_180542976;
      do {
        if ('9' < cVar8) break;
        pcVar9 = pcVar9 + 1;
        cVar8 = *pcVar9;
      } while ('/' < cVar8);
      if (pcVar9 == pcVar10) goto LAB_180542976;
    }
  }
  else if ((byte)(cVar8 - 0x31U) < 9) {
    pcVar10 = pcVar9 + 1;
    cVar8 = *pcVar10;
    while (('/' < cVar8 && (cVar8 < ':'))) {
      pcVar10 = pcVar10 + 1;
      cVar8 = *pcVar10;
    }
    goto LAB_18054290e;
  }
  pcVar10 = pcVar9;
LAB_180542976:
  local_e0 = (char *)0x0;
  local_a8 = param_1;
  dVar4 = strtod(_Str,&local_e0);
  if ((local_e0 == *(char **)(param_2 + 8)) || (local_e0 != pcVar10)) {
    local_50 = 0;
    local_48 = 0xf;
    local_60 = 0;
    basic_string_assign_grow(&local_60,"invalid JSON numeric literal",0x1c);
    json_skip_whitespace(param_2,param_1,&local_60,0);
    local_e8 = 1;
    if (0xf < local_48) {
      pvVar5 = (void *)CONCAT71(uStack_5f,local_60);
      pvVar12 = pvVar5;
      if ((0xfff < local_48 + 1) &&
         (pvVar12 = *(void **)((longlong)pvVar5 + -8),
         0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar12);
    }
  }
  else if ((dVar4 == _DAT_180b27588) || (dVar4 == _DAT_180b277e0)) {
    local_70 = 0;
    local_68 = 0xf;
    local_80 = 0;
    basic_string_assign_grow(&local_80,"number too large for JSON implementation",0x28);
    json_skip_whitespace(param_2,param_1,&local_80,0);
    local_e8 = 1;
    if (0xf < local_68) {
      pvVar5 = (void *)CONCAT71(uStack_7f,local_80);
      pvVar12 = pvVar5;
      if ((0xfff < local_68 + 1) &&
         (pvVar12 = *(void **)((longlong)pvVar5 + -8),
         0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar12);
    }
  }
  else {
    *(char **)(param_2 + 8) = local_e0;
    local_98 = &local_d8;
    plStack_d0 = (longlong *)FUN_1809dc4f8(0x20);
    *(undefined4 *)(plStack_d0 + 1) = 1;
    *(undefined4 *)((longlong)plStack_d0 + 0xc) = 1;
    *plStack_d0 = (longlong)
                  std::_Ref_count_obj<dbsapi::json::_anon_1F0E6C5B::boxed<double>_>::vftable;
    local_d8 = plStack_d0 + 2;
    *local_d8 = (longlong)dbsapi::json::value::box::vftable;
    *local_d8 = (longlong)dbsapi::json::_anon_1F0E6C5B::boxed<double>::vftable;
    plStack_d0[3] = (longlong)dVar4;
    local_c8 = 0;
    uStack_c0 = 0;
    local_e8 = 0;
    local_90 = plStack_d0;
    local_88 = local_d8;
    FUN_180540960(param_3,&local_d8);
    plVar7 = plStack_d0;
    if (plStack_d0 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_d0 + 1;
      lVar6 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar6 == 1) {
        (**(code **)*plStack_d0)(plStack_d0);
        LOCK();
        piVar2 = (int *)((longlong)plVar7 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
    }
    *param_1 = 0;
  }
  return param_1;
}



/* json_parse_value @ 0x180542c30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 json_parse_value(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  void *_Memory;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_468 [32];
  uint local_448;
  undefined8 *local_440;
  undefined8 local_438;
  undefined8 local_428;
  undefined1 local_418;
  undefined7 uStack_417;
  undefined8 local_408;
  ulonglong uStack_400;
  char local_3f8 [8];
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  char local_398 [8];
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 local_348;
  char local_338 [8];
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  char local_2d8 [8];
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_288;
  char local_278 [8];
  undefined1 local_270 [32];
  undefined1 local_250 [56];
  char local_218 [8];
  undefined1 local_210 [32];
  undefined1 local_1f0 [56];
  char local_1b8 [8];
  undefined1 local_1b0 [32];
  undefined1 local_190 [56];
  char local_158 [8];
  undefined1 local_150 [32];
  undefined1 local_130 [56];
  char local_f8 [8];
  undefined1 local_f0 [32];
  undefined1 local_d0 [56];
  char local_98 [8];
  undefined1 local_90 [32];
  undefined1 local_70 [56];
  ulonglong local_38;
  
  local_438 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_468;
  local_448 = 0;
  cVar1 = **(char **)(param_2 + 8);
  local_428 = param_1;
  if (cVar1 == '\0') {
    local_408 = _DAT_180b278a0;
    uStack_400 = _UNK_180b278a8;
    local_418 = 0;
    basic_string_assign_grow(&local_418,"expected JSON value",0x13);
    json_skip_whitespace(param_2,param_1,&local_418,0);
    local_448 = 1;
    if (0xf < uStack_400) {
      pvVar2 = (void *)CONCAT71(uStack_417,local_418);
      _Memory = pvVar2;
      if ((0xfff < uStack_400 + 1) &&
         (_Memory = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
  }
  else {
    if (cVar1 == '{') {
      pcVar3 = (char *)json_parse_object(local_98);
      uVar4 = 2;
    }
    else {
      if (cVar1 == '[') {
        pcVar3 = (char *)json_parse_array(local_f8);
        uVar4 = 4;
      }
      else {
        if (cVar1 == '\"') {
          pcVar3 = (char *)FUN_1805407e0(local_158);
          uVar4 = 8;
        }
        else {
          if ((cVar1 == 't') || (cVar1 == 'f')) {
            pcVar3 = (char *)json_parse_false(local_278);
            uVar4 = 0x80;
          }
          else {
            pcVar3 = strchr("+-0123456789.",(int)cVar1);
            if (pcVar3 == (char *)0x0) {
              pcVar3 = (char *)json_parse_literal(local_218,param_2,param_3);
              uVar4 = 0x20;
            }
            else {
              pcVar3 = (char *)json_parse_number(local_1b8);
              uVar4 = 0x10;
            }
            local_2d8[0] = *pcVar3;
            if (*pcVar3 != '\0') {
              local_440 = &local_2d0;
              local_2d0 = *(undefined8 *)(pcVar3 + 8);
              uStack_2c8 = *(undefined8 *)(pcVar3 + 0x10);
              local_2c0 = *(undefined8 *)(pcVar3 + 0x18);
              uStack_2b8 = *(undefined8 *)(pcVar3 + 0x20);
              pcVar3[0x18] = '\0';
              pcVar3[0x19] = '\0';
              pcVar3[0x1a] = '\0';
              pcVar3[0x1b] = '\0';
              pcVar3[0x1c] = '\0';
              pcVar3[0x1d] = '\0';
              pcVar3[0x1e] = '\0';
              pcVar3[0x1f] = '\0';
              pcVar3[0x20] = '\x0f';
              pcVar3[0x21] = '\0';
              pcVar3[0x22] = '\0';
              pcVar3[0x23] = '\0';
              pcVar3[0x24] = '\0';
              pcVar3[0x25] = '\0';
              pcVar3[0x26] = '\0';
              pcVar3[0x27] = '\0';
              pcVar3[8] = '\0';
              local_2b0 = *(undefined8 *)(pcVar3 + 0x28);
              uStack_2a8 = *(undefined8 *)(pcVar3 + 0x30);
              local_2a0 = *(undefined8 *)(pcVar3 + 0x38);
              uStack_298 = *(undefined8 *)(pcVar3 + 0x40);
              pcVar3[0x38] = '\0';
              pcVar3[0x39] = '\0';
              pcVar3[0x3a] = '\0';
              pcVar3[0x3b] = '\0';
              pcVar3[0x3c] = '\0';
              pcVar3[0x3d] = '\0';
              pcVar3[0x3e] = '\0';
              pcVar3[0x3f] = '\0';
              pcVar3[0x40] = '\x0f';
              pcVar3[0x41] = '\0';
              pcVar3[0x42] = '\0';
              pcVar3[0x43] = '\0';
              pcVar3[0x44] = '\0';
              pcVar3[0x45] = '\0';
              pcVar3[0x46] = '\0';
              pcVar3[0x47] = '\0';
              pcVar3[0x28] = '\0';
              local_290 = *(undefined8 *)(pcVar3 + 0x48);
              local_288 = *(undefined8 *)(pcVar3 + 0x50);
            }
            pcVar3 = local_2d8;
            uVar4 = uVar4 | 0x40;
          }
          local_338[0] = *pcVar3;
          if (*pcVar3 != '\0') {
            local_440 = &local_330;
            local_320 = 0;
            uStack_318 = 0;
            local_330 = *(undefined8 *)(pcVar3 + 8);
            uStack_328 = *(undefined8 *)(pcVar3 + 0x10);
            local_320 = *(undefined8 *)(pcVar3 + 0x18);
            uStack_318 = *(undefined8 *)(pcVar3 + 0x20);
            pcVar3[0x18] = '\0';
            pcVar3[0x19] = '\0';
            pcVar3[0x1a] = '\0';
            pcVar3[0x1b] = '\0';
            pcVar3[0x1c] = '\0';
            pcVar3[0x1d] = '\0';
            pcVar3[0x1e] = '\0';
            pcVar3[0x1f] = '\0';
            pcVar3[0x20] = '\x0f';
            pcVar3[0x21] = '\0';
            pcVar3[0x22] = '\0';
            pcVar3[0x23] = '\0';
            pcVar3[0x24] = '\0';
            pcVar3[0x25] = '\0';
            pcVar3[0x26] = '\0';
            pcVar3[0x27] = '\0';
            pcVar3[8] = '\0';
            local_300 = 0;
            uStack_2f8 = 0;
            local_310 = *(undefined8 *)(pcVar3 + 0x28);
            uStack_308 = *(undefined8 *)(pcVar3 + 0x30);
            local_300 = *(undefined8 *)(pcVar3 + 0x38);
            uStack_2f8 = *(undefined8 *)(pcVar3 + 0x40);
            pcVar3[0x38] = '\0';
            pcVar3[0x39] = '\0';
            pcVar3[0x3a] = '\0';
            pcVar3[0x3b] = '\0';
            pcVar3[0x3c] = '\0';
            pcVar3[0x3d] = '\0';
            pcVar3[0x3e] = '\0';
            pcVar3[0x3f] = '\0';
            pcVar3[0x40] = '\x0f';
            pcVar3[0x41] = '\0';
            pcVar3[0x42] = '\0';
            pcVar3[0x43] = '\0';
            pcVar3[0x44] = '\0';
            pcVar3[0x45] = '\0';
            pcVar3[0x46] = '\0';
            pcVar3[0x47] = '\0';
            pcVar3[0x28] = '\0';
            local_2f0 = *(undefined8 *)(pcVar3 + 0x48);
            local_2e8 = *(undefined8 *)(pcVar3 + 0x50);
          }
          pcVar3 = local_338;
          uVar4 = uVar4 | 0x100;
        }
        local_398[0] = *pcVar3;
        if (*pcVar3 != '\0') {
          local_440 = &local_390;
          local_380 = 0;
          uStack_378 = 0;
          local_390 = *(undefined8 *)(pcVar3 + 8);
          uStack_388 = *(undefined8 *)(pcVar3 + 0x10);
          local_380 = *(undefined8 *)(pcVar3 + 0x18);
          uStack_378 = *(undefined8 *)(pcVar3 + 0x20);
          pcVar3[0x18] = '\0';
          pcVar3[0x19] = '\0';
          pcVar3[0x1a] = '\0';
          pcVar3[0x1b] = '\0';
          pcVar3[0x1c] = '\0';
          pcVar3[0x1d] = '\0';
          pcVar3[0x1e] = '\0';
          pcVar3[0x1f] = '\0';
          pcVar3[0x20] = '\x0f';
          pcVar3[0x21] = '\0';
          pcVar3[0x22] = '\0';
          pcVar3[0x23] = '\0';
          pcVar3[0x24] = '\0';
          pcVar3[0x25] = '\0';
          pcVar3[0x26] = '\0';
          pcVar3[0x27] = '\0';
          pcVar3[8] = '\0';
          local_360 = 0;
          uStack_358 = 0;
          local_370 = *(undefined8 *)(pcVar3 + 0x28);
          uStack_368 = *(undefined8 *)(pcVar3 + 0x30);
          local_360 = *(undefined8 *)(pcVar3 + 0x38);
          uStack_358 = *(undefined8 *)(pcVar3 + 0x40);
          pcVar3[0x38] = '\0';
          pcVar3[0x39] = '\0';
          pcVar3[0x3a] = '\0';
          pcVar3[0x3b] = '\0';
          pcVar3[0x3c] = '\0';
          pcVar3[0x3d] = '\0';
          pcVar3[0x3e] = '\0';
          pcVar3[0x3f] = '\0';
          pcVar3[0x40] = '\x0f';
          pcVar3[0x41] = '\0';
          pcVar3[0x42] = '\0';
          pcVar3[0x43] = '\0';
          pcVar3[0x44] = '\0';
          pcVar3[0x45] = '\0';
          pcVar3[0x46] = '\0';
          pcVar3[0x47] = '\0';
          pcVar3[0x28] = '\0';
          local_350 = *(undefined8 *)(pcVar3 + 0x48);
          local_348 = *(undefined8 *)(pcVar3 + 0x50);
        }
        pcVar3 = local_398;
        uVar4 = uVar4 | 0x200;
      }
      local_3f8[0] = *pcVar3;
      if (local_3f8[0] != '\0') {
        local_440 = &local_3f0;
        local_3f0 = *(undefined8 *)(pcVar3 + 8);
        uStack_3e8 = *(undefined8 *)(pcVar3 + 0x10);
        local_3e0 = *(undefined8 *)(pcVar3 + 0x18);
        uStack_3d8 = *(undefined8 *)(pcVar3 + 0x20);
        pcVar3[0x18] = '\0';
        pcVar3[0x19] = '\0';
        pcVar3[0x1a] = '\0';
        pcVar3[0x1b] = '\0';
        pcVar3[0x1c] = '\0';
        pcVar3[0x1d] = '\0';
        pcVar3[0x1e] = '\0';
        pcVar3[0x1f] = '\0';
        pcVar3[0x20] = '\x0f';
        pcVar3[0x21] = '\0';
        pcVar3[0x22] = '\0';
        pcVar3[0x23] = '\0';
        pcVar3[0x24] = '\0';
        pcVar3[0x25] = '\0';
        pcVar3[0x26] = '\0';
        pcVar3[0x27] = '\0';
        pcVar3[8] = '\0';
        local_3d0 = *(undefined8 *)(pcVar3 + 0x28);
        uStack_3c8 = *(undefined8 *)(pcVar3 + 0x30);
        local_3c0 = *(undefined8 *)(pcVar3 + 0x38);
        uStack_3b8 = *(undefined8 *)(pcVar3 + 0x40);
        pcVar3[0x38] = '\0';
        pcVar3[0x39] = '\0';
        pcVar3[0x3a] = '\0';
        pcVar3[0x3b] = '\0';
        pcVar3[0x3c] = '\0';
        pcVar3[0x3d] = '\0';
        pcVar3[0x3e] = '\0';
        pcVar3[0x3f] = '\0';
        pcVar3[0x40] = '\x0f';
        pcVar3[0x41] = '\0';
        pcVar3[0x42] = '\0';
        pcVar3[0x43] = '\0';
        pcVar3[0x44] = '\0';
        pcVar3[0x45] = '\0';
        pcVar3[0x46] = '\0';
        pcVar3[0x47] = '\0';
        pcVar3[0x28] = '\0';
        local_3b0 = *(undefined8 *)(pcVar3 + 0x48);
        local_3a8 = *(undefined8 *)(pcVar3 + 0x50);
      }
      pcVar3 = local_3f8;
      uVar4 = uVar4 | 0x400;
    }
    local_448 = uVar4;
    FUN_1805442c0(param_1,pcVar3);
    uVar5 = uVar4 | 1;
    if ((uVar4 >> 10 != 0) && (uVar5 = uVar4 & 0xfffffbff | 1, local_3f8[0] != '\0')) {
      local_440 = &local_3f0;
      local_448 = uVar5;
      basic_string_deallocate(&local_3d0);
      basic_string_deallocate(&local_3f0);
    }
    if (((uVar5 >> 9 & 1) != 0) && (uVar5 = uVar5 & 0xfffffdff, local_398[0] != '\0')) {
      local_440 = &local_390;
      local_448 = uVar5;
      basic_string_deallocate(&local_370);
      basic_string_deallocate(&local_390);
    }
    if (((uVar5 >> 8 & 1) != 0) && (uVar5 = uVar5 & 0xfffffeff, local_338[0] != '\0')) {
      local_440 = &local_330;
      local_448 = uVar5;
      basic_string_deallocate(&local_310);
      basic_string_deallocate(&local_330);
    }
    if (((char)uVar5 < '\0') && (uVar5 = uVar5 & 0xffffff7f, local_278[0] != '\0')) {
      local_440 = (undefined8 *)local_270;
      local_448 = uVar5;
      basic_string_deallocate(local_250);
      basic_string_deallocate(local_270);
    }
    if (((uVar5 & 0x40) != 0) && (uVar5 = uVar5 & 0xffffffbf, local_2d8[0] != '\0')) {
      local_440 = &local_2d0;
      local_448 = uVar5;
      basic_string_deallocate(&local_2b0);
      basic_string_deallocate(&local_2d0);
    }
    if (((uVar5 & 0x20) != 0) && (uVar5 = uVar5 & 0xffffffdf, local_218[0] != '\0')) {
      local_440 = (undefined8 *)local_210;
      local_448 = uVar5;
      basic_string_deallocate(local_1f0);
      basic_string_deallocate(local_210);
    }
    if (((uVar5 & 0x10) != 0) && (uVar5 = uVar5 & 0xffffffef, local_1b8[0] != '\0')) {
      local_440 = (undefined8 *)local_1b0;
      local_448 = uVar5;
      basic_string_deallocate(local_190);
      basic_string_deallocate(local_1b0);
    }
    if (((uVar5 & 8) != 0) && (uVar5 = uVar5 & 0xfffffff7, local_158[0] != '\0')) {
      local_440 = (undefined8 *)local_150;
      local_448 = uVar5;
      basic_string_deallocate(local_130);
      basic_string_deallocate(local_150);
    }
    if (((uVar5 & 4) != 0) && (uVar5 = uVar5 & 0xfffffffb, local_f8[0] != '\0')) {
      local_440 = (undefined8 *)local_f0;
      local_448 = uVar5;
      basic_string_deallocate(local_d0);
      basic_string_deallocate(local_f0);
    }
    if (((uVar5 & 2) != 0) && (local_448 = uVar5 & 0xfffffffd, local_98[0] != '\0')) {
      local_440 = (undefined8 *)local_90;
      basic_string_deallocate(local_70);
      basic_string_deallocate(local_90);
    }
  }
  return param_1;
}



/* json_expect_eof @ 0x180543290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * json_expect_eof(char *param_1,char *param_2,undefined8 param_3)

{
  void *pvVar1;
  int iVar2;
  undefined8 uVar3;
  void *_Memory;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_1c8 [32];
  uint local_1a8;
  undefined1 *local_1a0;
  char *local_198;
  char *local_190;
  undefined8 local_188;
  char *local_178;
  undefined1 local_168;
  undefined7 uStack_167;
  undefined8 local_158;
  ulonglong uStack_150;
  char local_148 [8];
  undefined1 local_140;
  undefined7 uStack_13f;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 local_120;
  undefined7 uStack_11f;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  char local_e8 [8];
  undefined1 local_e0 [32];
  undefined1 local_c0 [56];
  char local_88;
  undefined1 local_80 [32];
  undefined1 local_60 [56];
  ulonglong local_28;
  
  local_188 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_1a8 = 0;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    param_2 = *(char **)param_2;
  }
  local_198 = param_2;
  local_190 = param_2;
  local_178 = param_1;
  iVar2 = isspace((int)*param_2);
  while (iVar2 != 0) {
    local_190 = local_190 + 1;
    iVar2 = isspace((int)*local_190);
  }
  json_parse_value(local_148,&local_198,param_3,0x14);
  if (local_148[0] == '\0') {
    iVar2 = isspace((int)*local_190);
    while (iVar2 != 0) {
      local_190 = local_190 + 1;
      iVar2 = isspace((int)*local_190);
    }
    if (*local_190 == '\0') {
      uVar3 = FUN_1805445f0();
      uVar4 = 2;
    }
    else {
      local_168 = 0;
      uVar4 = 0xc;
      local_158 = _DAT_180b278a0;
      uStack_150 = _UNK_180b278a8;
      basic_string_assign_grow(&local_168,"expected EOF",0xc);
      local_1a8 = 4;
      uVar3 = json_skip_whitespace(&local_198,local_e8,&local_168,0);
    }
    local_1a8 = uVar4;
    FUN_1805442c0(param_1,uVar3);
    uVar5 = uVar4 | 1;
    local_1a8 = uVar5;
    if (((uVar4 & 8) != 0) &&
       (uVar5 = uVar4 & 0xfffffff7 | 1, local_1a8 = uVar5, local_e8[0] != '\0')) {
      local_1a0 = local_e0;
      basic_string_deallocate(local_c0);
      basic_string_deallocate(local_e0);
    }
    if ((uVar5 & 4) != 0) {
      uVar5 = uVar5 & 0xfffffffb;
      local_1a8 = uVar5;
      if (0xf < uStack_150) {
        pvVar1 = (void *)CONCAT71(uStack_167,local_168);
        _Memory = pvVar1;
        if ((0xfff < uStack_150 + 1) &&
           (_Memory = *(void **)((longlong)pvVar1 + -8),
           0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(_Memory);
      }
      local_158 = _DAT_180b278a0;
      uStack_150 = _UNK_180b278a8;
      local_168 = 0;
    }
    if (((uVar5 & 2) != 0) && (local_1a8 = uVar5 & 0xfffffffd, local_88 != '\0')) {
      local_1a0 = local_80;
      basic_string_deallocate(local_60);
      basic_string_deallocate(local_80);
    }
    if (local_148[0] == '\0') {
      return param_1;
    }
    local_1a0 = &local_140;
    basic_string_deallocate(&local_120);
  }
  else {
    *param_1 = local_148[0];
    *(ulonglong *)(param_1 + 8) = CONCAT71(uStack_13f,local_140);
    *(undefined8 *)(param_1 + 0x10) = uStack_138;
    *(undefined8 *)(param_1 + 0x18) = local_130;
    *(undefined8 *)(param_1 + 0x20) = uStack_128;
    local_130 = 0;
    uStack_128 = 0xf;
    local_140 = 0;
    *(ulonglong *)(param_1 + 0x28) = CONCAT71(uStack_11f,local_120);
    *(undefined8 *)(param_1 + 0x30) = uStack_118;
    *(undefined8 *)(param_1 + 0x38) = local_110;
    *(undefined8 *)(param_1 + 0x40) = uStack_108;
    local_110 = 0;
    uStack_108 = 0xf;
    local_120 = 0;
    *(undefined8 *)(param_1 + 0x48) = local_100;
    *(undefined8 *)(param_1 + 0x50) = local_f8;
    local_1a8 = 1;
    if (local_148[0] == '\0') {
      return param_1;
    }
    local_1a0 = &local_140;
    basic_string_deallocate(&local_120);
  }
  basic_string_deallocate(&local_140);
  return param_1;
}



/* json_hex_digit_lookup @ 0x180543590 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void json_hex_digit_lookup(basic_ostream<char,std::char_traits<char>_> *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined1 auStack_48 [32];
  undefined4 local_28;
  undefined2 local_24;
  undefined1 local_22;
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  local_28 = DAT_180b123d8;
  local_24 = DAT_180b123dc;
  local_22 = DAT_180b123de;
  ostream_put_char(param_1,0x22);
  pbVar4 = param_2;
  if (0xf < *(ulonglong *)(param_2 + 0x18)) {
    pbVar4 = *(byte **)param_2;
  }
  pbVar2 = pbVar4 + *(longlong *)(param_2 + 0x10);
  while (pbVar4 != pbVar2) {
    bVar3 = *pbVar4;
    pbVar6 = pbVar4;
    while (((bVar3 != 0x22 && (bVar3 != 0x5c)) && (0x1f < bVar3))) {
      pbVar1 = pbVar6 + 1;
      pbVar6 = pbVar6 + 1;
      bVar3 = *pbVar1;
    }
    std::basic_ostream<char,std::char_traits<char>_>::write
              (param_1,(char *)pbVar4,(longlong)pbVar6 - (longlong)pbVar4);
    if (pbVar6 == pbVar2) break;
    local_24 = CONCAT11("3|0123456789abcdef"[(ulonglong)(*pbVar6 & 0xf) + 2],
                        "3|0123456789abcdef"[(ulonglong)(*pbVar6 >> 4) + 2]);
    bVar3 = *pbVar6;
    if (bVar3 == 0x22) {
      puVar5 = (undefined4 *)&DAT_180b123e0;
    }
    else if (bVar3 == 0x5c) {
      puVar5 = (undefined4 *)&DAT_180b1246c;
    }
    else if (bVar3 == 0xd) {
      puVar5 = (undefined4 *)&DAT_180b12470;
    }
    else if (bVar3 == 10) {
      puVar5 = (undefined4 *)&DAT_180b12474;
    }
    else if (bVar3 == 8) {
      puVar5 = (undefined4 *)&DAT_180b12478;
    }
    else if (bVar3 == 0xc) {
      puVar5 = (undefined4 *)&DAT_180b12464;
    }
    else {
      puVar5 = &local_28;
      if (bVar3 == 9) {
        puVar5 = (undefined4 *)&DAT_180b12468;
      }
    }
    ostream_put_cstr(param_1,puVar5);
    pbVar4 = pbVar6 + 1;
  }
  ostream_put_char(param_1,0x22);
  return;
}



/* json_match_keywords @ 0x180543710 */

void json_match_keywords(basic_ostream<char,std::char_traits<char>_> *param_1,longlong *param_2,
                  undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  char *pcVar5;
  double *pdVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  char *pcVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 local_38 [8];
  longlong *local_30;
  
  lVar13 = 0;
  plVar7 = (longlong *)*param_2;
  if (((plVar7 == (longlong *)0x0) ||
      (pcVar5 = (char *)(**(code **)(*plVar7 + 8))
                                  (plVar7,&DAT_180e57c54,param_3,param_4,0,0xfffffffffffffffe),
      pcVar5 == (char *)0x0)) || (pcVar5 == "")) {
    plVar7 = (longlong *)*param_2;
    if (((plVar7 != (longlong *)0x0) &&
        (pdVar6 = (double *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c48),
        pdVar6 != (double *)0x0)) && (pdVar6 != (double *)&DAT_180b12480)) {
      std::basic_ostream<char,std::char_traits<char>_>::operator<<(param_1,*pdVar6);
      return;
    }
    plVar7 = (longlong *)*param_2;
    if (((plVar7 != (longlong *)0x0) &&
        (plVar7 = (longlong *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c5c),
        plVar7 != (longlong *)0x0)) && (plVar7 != &DAT_180e58cd0)) {
      ostream_put_char(param_1,0x5b);
      lVar14 = plVar7[1] - *plVar7 >> 4;
      if (lVar14 != 0) {
        do {
          plVar7 = (longlong *)*param_2;
          puVar11 = &DAT_180e58cd0;
          if ((plVar7 != (longlong *)0x0) &&
             (puVar8 = (undefined8 *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c5c),
             puVar8 != (undefined8 *)0x0)) {
            puVar11 = puVar8;
          }
          uVar9 = FUN_18053f7d0(puVar11,local_38,lVar13);
          json_match_keywords(param_1,uVar9);
          plVar7 = local_30;
          if (local_30 != (longlong *)0x0) {
            LOCK();
            plVar1 = local_30 + 1;
            lVar4 = *plVar1;
            *(int *)plVar1 = (int)*plVar1 + -1;
            UNLOCK();
            if ((int)lVar4 == 1) {
              (**(code **)*local_30)(local_30);
              LOCK();
              piVar2 = (int *)((longlong)plVar7 + 0xc);
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 == 1) {
                (**(code **)(*plVar7 + 8))(plVar7);
              }
            }
          }
          if (lVar13 != lVar14 + -1) {
            ostream_put_char(param_1,0x2c);
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 != lVar14);
      }
      ostream_put_char(param_1,0x5d);
      return;
    }
    plVar7 = (longlong *)*param_2;
    if (((plVar7 != (longlong *)0x0) &&
        (puVar10 = (undefined *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c58),
        puVar10 != (undefined *)0x0)) && (puVar10 != &DAT_180e58c90)) {
      ostream_put_char(param_1,0x7b);
      lVar14 = *(longlong *)(puVar10 + 0x10);
      puVar11 = *(undefined8 **)(puVar10 + 8);
      for (puVar8 = (undefined8 *)*puVar11; puVar8 != puVar11; puVar8 = (undefined8 *)*puVar8) {
        json_hex_digit_lookup(param_1,puVar8 + 2);
        ostream_put_char(param_1,0x3a);
        json_match_keywords(param_1,puVar8 + 6);
        lVar13 = lVar13 + 1;
        if (lVar13 != lVar14) {
          ostream_put_char(param_1,0x2c);
        }
      }
      ostream_put_char(param_1,0x7d);
      return;
    }
    param_2 = (longlong *)*param_2;
    if (((param_2 != (longlong *)0x0) &&
        (puVar11 = (undefined8 *)(**(code **)(*param_2 + 8))(param_2,&DAT_180e57c50),
        puVar11 != (undefined8 *)0x0)) && (puVar11 != &DAT_180d06cd0)) {
      json_hex_digit_lookup(param_1,puVar11);
      return;
    }
    pcVar12 = "null";
  }
  else {
    pcVar12 = "false";
    if (*pcVar5 != '\0') {
      pcVar12 = "true";
    }
  }
  ostream_put_cstr(param_1,pcVar12);
  return;
}



/* FUN_1805439c0 @ 0x1805439c0 */

undefined8
FUN_1805439c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong local_f8;
  undefined1 local_f0 [8];
  basic_ostream<char,std::char_traits<char>_> local_e8 [120];
  basic_ios<char,std::char_traits<char>_> local_70 [104];
  
  uVar2 = 0xfffffffffffffffe;
  uVar1 = 0;
  FUN_180543bf0(&local_f8);
  json_match_keywords(&local_f8,param_2,param_3,param_4,uVar1,uVar2);
  FUN_180543b30(&local_f8,param_1);
  *(undefined ***)(local_f0 + (longlong)*(int *)(local_f8 + 4) + -8) =
       std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)(local_e8 + (longlong)*(int *)(local_f8 + 4) + -0x14) = *(int *)(local_f8 + 4) + -0x88;
  FUN_180544170(local_f0);
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            (local_e8);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_70);
  return param_1;
}



/* FUN_1805442c0 @ 0x1805442c0 */

void FUN_1805442c0(char *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = *param_2;
  *param_1 = cVar1;
  if (cVar1 != '\0') {
    param_1[0x18] = '\0';
    param_1[0x19] = '\0';
    param_1[0x1a] = '\0';
    param_1[0x1b] = '\0';
    param_1[0x1c] = '\0';
    param_1[0x1d] = '\0';
    param_1[0x1e] = '\0';
    param_1[0x1f] = '\0';
    param_1[0x20] = '\0';
    param_1[0x21] = '\0';
    param_1[0x22] = '\0';
    param_1[0x23] = '\0';
    param_1[0x24] = '\0';
    param_1[0x25] = '\0';
    param_1[0x26] = '\0';
    param_1[0x27] = '\0';
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    param_2[0x18] = '\0';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
    param_2[0x1c] = '\0';
    param_2[0x1d] = '\0';
    param_2[0x1e] = '\0';
    param_2[0x1f] = '\0';
    param_2[0x20] = '\x0f';
    param_2[0x21] = '\0';
    param_2[0x22] = '\0';
    param_2[0x23] = '\0';
    param_2[0x24] = '\0';
    param_2[0x25] = '\0';
    param_2[0x26] = '\0';
    param_2[0x27] = '\0';
    param_2[8] = '\0';
    param_1[0x38] = '\0';
    param_1[0x39] = '\0';
    param_1[0x3a] = '\0';
    param_1[0x3b] = '\0';
    param_1[0x3c] = '\0';
    param_1[0x3d] = '\0';
    param_1[0x3e] = '\0';
    param_1[0x3f] = '\0';
    param_1[0x40] = '\0';
    param_1[0x41] = '\0';
    param_1[0x42] = '\0';
    param_1[0x43] = '\0';
    param_1[0x44] = '\0';
    param_1[0x45] = '\0';
    param_1[0x46] = '\0';
    param_1[0x47] = '\0';
    uVar2 = *(undefined8 *)(param_2 + 0x30);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x30) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(param_1 + 0x40) = uVar2;
    param_2[0x38] = '\0';
    param_2[0x39] = '\0';
    param_2[0x3a] = '\0';
    param_2[0x3b] = '\0';
    param_2[0x3c] = '\0';
    param_2[0x3d] = '\0';
    param_2[0x3e] = '\0';
    param_2[0x3f] = '\0';
    param_2[0x40] = '\x0f';
    param_2[0x41] = '\0';
    param_2[0x42] = '\0';
    param_2[0x43] = '\0';
    param_2[0x44] = '\0';
    param_2[0x45] = '\0';
    param_2[0x46] = '\0';
    param_2[0x47] = '\0';
    param_2[0x28] = '\0';
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  }
  return;
}



/* FUN_1805445f0 @ 0x1805445f0 */

undefined1 * FUN_1805445f0(undefined8 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  return param_2;
}



/* FUN_1805447e0 @ 0x1805447e0 */

void FUN_1805447e0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    plVar4 = *(longlong **)(param_1 + 8);
    if (plVar4 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar4 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plVar4)(plVar4);
        LOCK();
        piVar2 = (int *)((longlong)plVar4 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
    }
  }
  return;
}



/* parse_animation_flags @ 0x18056ce20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_animation_flags(undefined8 param_1,longlong *param_2,longlong param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined **local_98;
  char *local_90;
  int local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  pcVar9 = "id";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  for (puVar8 = *(undefined8 **)(param_3 + 0x40); puVar8 != (undefined8 *)0x0;
      puVar8 = (undefined8 *)puVar8[6]) {
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar8[2];
    }
    if (pcVar2 == pcVar10 + -0x180aedd9f) {
      pcVar2 = pcVar2 + (longlong)pcVar9;
      if (pcVar2 <= pcVar9) {
LAB_18056ceb8:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar8[1];
        }
        (**(code **)(*param_2 + 0x10))(param_2,puVar6);
        break;
      }
      lVar4 = (longlong)&DAT_180aedda0 - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar4]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar2 <= pcVar9) goto LAB_18056ceb8;
      }
    }
  }
  pcVar9 = "animation_name";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  for (puVar8 = *(undefined8 **)(param_3 + 0x40); puVar8 != (undefined8 *)0x0;
      puVar8 = (undefined8 *)puVar8[6]) {
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar8[2];
    }
    if (pcVar2 == pcVar10 + -0x180b13bf7) {
      pcVar2 = pcVar2 + (longlong)pcVar9;
      if (pcVar2 <= pcVar9) {
LAB_18056cf35:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar8[1];
        }
        (**(code **)(param_2[4] + 0x10))(param_2 + 4,puVar6);
        break;
      }
      lVar4 = (longlong)"animation_name" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar4]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar2 <= pcVar9) goto LAB_18056cf35;
      }
    }
  }
  *(undefined1 *)(param_2 + 8) = 0;
  pcVar9 = "flags";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  puVar8 = *(undefined8 **)(param_3 + 0x30);
  do {
    if (puVar8 == (undefined8 *)0x0) {
      lVar4 = 0;
LAB_18056cfc3:
      local_98 = rglConstString<64>::vftable;
      pcVar9 = local_80;
      local_88 = 0;
      local_80[0] = '\0';
      if (lVar4 != 0) {
        iVar7 = 0;
        local_90 = pcVar9;
        do {
          pcVar10 = "name";
          do {
            pcVar2 = pcVar10;
            pcVar10 = pcVar2 + 1;
          } while (*pcVar10 != '\0');
          for (puVar8 = *(undefined8 **)(lVar4 + 0x40); puVar8 != (undefined8 *)0x0;
              puVar8 = (undefined8 *)puVar8[6]) {
            pcVar10 = (char *)*puVar8;
            if (pcVar10 == (char *)0x0) {
              pcVar3 = (char *)0x0;
              pcVar10 = &DAT_180e57a6c;
            }
            else {
              pcVar3 = (char *)puVar8[2];
            }
            if (pcVar3 == pcVar2 + -0x180ae5f8f) {
              pcVar3 = pcVar3 + (longlong)pcVar10;
              if (pcVar3 <= pcVar10) {
LAB_18056d070:
                puVar6 = &DAT_180e57a6c;
                if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                  puVar6 = (undefined1 *)puVar8[1];
                }
                (*(code *)local_98[2])(&local_98,puVar6);
                pcVar9 = local_90;
                iVar7 = local_88;
                break;
              }
              lVar5 = (longlong)&DAT_180ae5f90 - (longlong)pcVar10;
              while (*pcVar10 == pcVar10[lVar5]) {
                pcVar10 = pcVar10 + 1;
                if (pcVar3 <= pcVar10) goto LAB_18056d070;
              }
            }
          }
          if (iVar7 == 8) {
            iVar1 = strcmp(pcVar9,"do_blink");
            if (iVar1 == 0) {
              *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 1;
            }
          }
          else if (iVar7 == 0xe) {
            iVar1 = strcmp(pcVar9,"look_at_player");
            if (iVar1 == 0) {
              *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 2;
            }
          }
          lVar4 = *(longlong *)(lVar4 + 0x58);
        } while (lVar4 != 0);
      }
      return;
    }
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar8[2];
    }
    if (pcVar2 == pcVar10 + -0x180ae992f) {
      pcVar2 = pcVar2 + (longlong)pcVar9;
      if (pcVar2 <= pcVar9) {
LAB_18056cfb5:
        lVar4 = puVar8[6];
        goto LAB_18056cfc3;
      }
      lVar4 = (longlong)"flags" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar4]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar2 <= pcVar9) goto LAB_18056cfb5;
      }
    }
    puVar8 = (undefined8 *)puVar8[0xb];
  } while( true );
}



/* parse_mesh_skeleton_animation_names @ 0x1805787b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_mesh_skeleton_animation_names(undefined8 param_1)

{
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  undefined ***local_1c0 [2];
  undefined8 local_1b0;
  undefined **local_1a8 [11];
  undefined4 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_1b0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  local_1c8 = 0;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 8;
  strcpy_s(local_130,0x40,"MeshName");
  conststring64_construct_from_string(local_1a8,&local_148);
  local_150 = 0;
  local_1c8 = 1;
  string_map_insert(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0xc;
  strcpy_s(local_d0,0x40,"SkeletonName");
  conststring64_construct_from_string(local_1a8,&local_e8);
  local_150 = 0;
  local_1c8 = 2;
  string_map_insert(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0xd;
  strcpy_s(local_70,0x40,"AnimationName");
  conststring64_construct_from_string(local_1a8,&local_88);
  local_150 = 0;
  local_1c8 = 4;
  string_map_insert(param_1,local_1c0,local_1a8);
  return;
}



/* parse_bone_type @ 0x18057cc60 */

void parse_bone_type(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  longlong lVar5;
  undefined1 *puVar6;
  char *_Src;
  longlong lVar7;
  char cVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined **local_60;
  undefined1 *local_58;
  int local_50;
  undefined8 local_48;
  undefined **local_40;
  byte *local_38;
  int local_30;
  ulonglong local_28;
  
  _Src = (char *)0x0;
  uVar13 = 0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (undefined1 *)0x0;
  local_50 = 0;
  pcVar11 = "bone_type";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar10[2];
    }
    if (pcVar3 == pcVar12 + -0x180b155cf) {
      pcVar3 = pcVar3 + (longlong)pcVar11;
      if (pcVar3 <= pcVar11) {
LAB_18057cd18:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_60,puVar6,pcVar3,puVar10,0xfffffffffffffffe);
        break;
      }
      lVar5 = (longlong)"bone_type" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar5]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar3 <= pcVar11) goto LAB_18057cd18;
      }
    }
  }
  if (local_50 == 0) {
    FUN_180722320("Invalid bone type.");
  }
  else {
    uVar9 = 0;
    lVar5 = rgl_string_base_c_str(&local_60);
    do {
      cVar8 = (char)uVar9;
      pcVar11 = (&PTR_s_biped_abdomen_180a76190)[cVar8];
      lVar7 = lVar5 - (longlong)pcVar11;
      do {
        cVar1 = *pcVar11;
        cVar2 = pcVar11[lVar7];
        if (cVar1 != cVar2) break;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\0');
      if (cVar1 == cVar2) goto LAB_18057cdb8;
      uVar9 = (ulonglong)(byte)(cVar8 + 1U);
    } while ((char)(cVar8 + 1U) < '\x1c');
    puVar6 = &DAT_180a6d643;
    if (local_58 != (undefined1 *)0x0) {
      puVar6 = local_58;
    }
    FUN_180722320("Unrecognized bone type \'%s\' for skeleton type \'%s\'",puVar6,
                  PTR_s_biped_180a74e38);
  }
  cVar8 = -1;
LAB_18057cdb8:
  *(char *)(param_1 + 0xc) = cVar8;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (byte *)0x0;
  local_30 = 0;
  pcVar11 = "axis";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar10[2];
    }
    if (pcVar3 == pcVar12 + -0x180b155b3) {
      pcVar3 = pcVar3 + (longlong)pcVar11;
      if (pcVar3 <= pcVar11) {
LAB_18057ce30:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_40,puVar6);
        break;
      }
      lVar5 = (longlong)&DAT_180b155b4 - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar5]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar3 <= pcVar11) goto LAB_18057ce30;
      }
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  if (local_30 == 1) {
    if ((*local_38 == DAT_180b155b0) && (local_38[1] == DAT_180b155b1)) {
      *(undefined4 *)(param_1 + 8) = 1;
    }
    else {
      iVar4 = (uint)*local_38 - (uint)DAT_180b155c8;
      if (iVar4 == 0) {
        iVar4 = (uint)local_38[1] - (uint)DAT_180b155c9;
      }
      if (iVar4 == 0) {
        uVar13 = 2;
      }
      *(undefined4 *)(param_1 + 8) = uVar13;
    }
  }
  pcVar11 = "key_min";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar10[2];
    }
    if (pcVar3 == pcVar12 + -0x180b155bf) {
      pcVar3 = pcVar3 + (longlong)pcVar11;
      if (pcVar3 <= pcVar11) {
LAB_18057cf02:
        pcVar11 = &DAT_180e57a6c;
        if ((char *)puVar10[1] != (char *)0x0) {
          pcVar11 = (char *)puVar10[1];
        }
        sscanf(pcVar11,"%f",param_1);
        break;
      }
      lVar5 = (longlong)"key_min" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar5]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar3 <= pcVar11) goto LAB_18057cf02;
      }
    }
  }
  pcVar11 = "key_max";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  puVar10 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar10 == (undefined8 *)0x0) {
LAB_18057cf9c:
      if ((param_1 + 4 != 0) && (_Src != (char *)0x0)) {
        sscanf(_Src,"%f",param_1 + 4);
      }
      local_40 = rglVarString::vftable;
      if (local_38 != (byte *)0x0) {
        FUN_18074b280();
      }
      local_38 = (byte *)0x0;
      local_28 = local_28 & 0xffffffff00000000;
      local_40 = rglString_base::vftable;
      local_60 = rglVarString::vftable;
      if (local_58 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar10[2];
    }
    if (pcVar3 == pcVar12 + -0x180b15667) {
      pcVar3 = pcVar3 + (longlong)pcVar11;
      if (pcVar3 <= pcVar11) {
LAB_18057cf86:
        _Src = &DAT_180e57a6c;
        if ((char *)puVar10[1] != (char *)0x0) {
          _Src = (char *)puVar10[1];
        }
        goto LAB_18057cf9c;
      }
      lVar5 = (longlong)&DAT_180b15668 - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar5]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar3 <= pcVar11) goto LAB_18057cf86;
      }
    }
    puVar10 = (undefined8 *)puVar10[6];
  } while( true );
}



/* parse_helmet_deform_keys @ 0x18057d020 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_helmet_deform_keys(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  longlong lVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  char *pcVar18;
  char *pcVar19;
  
  pcVar18 = "id";
  do {
    pcVar19 = pcVar18;
    pcVar18 = pcVar19 + 1;
  } while (*pcVar18 != '\0');
  pcVar18 = (char *)0x0;
  uVar12 = 0;
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar13 = (char *)*puVar2;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar19 + -0x180aedd9f) {
      pcVar9 = pcVar13 + (longlong)pcVar9;
      if (pcVar9 <= pcVar13) {
LAB_18057d0a8:
        puVar16 = &DAT_180e57a6c;
        if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
          puVar16 = (undefined1 *)puVar2[1];
        }
        (**(code **)(param_1[4] + 0x10))(param_1 + 4,puVar16);
        break;
      }
      lVar15 = (longlong)&DAT_180aedda0 - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar15]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar9 <= pcVar13) goto LAB_18057d0a8;
      }
    }
  }
  pcVar19 = "key_time_point";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); pcVar19 = pcVar18, puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b15657) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d130:
        pcVar19 = &DAT_180e57a6c;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar19 = (char *)puVar2[1];
        }
        break;
      }
      lVar15 = (longlong)"key_time_point" - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d130;
      }
    }
  }
  uVar17 = 0xffffffffffffffff;
  if (((longlong)param_1 + 0x44 != 0) && (pcVar19 != (char *)0x0)) {
    uVar7 = 0xffffffffffffffff;
    do {
      uVar7 = uVar7 + 1;
    } while (pcVar19[uVar7] != '\0');
    if (((uVar7 < 3) || (*pcVar19 != '0')) || (pcVar13 = "%X", (pcVar19[1] + 0xa8U & 0xdf) != 0)) {
      pcVar13 = "%u";
    }
    sscanf(pcVar19,pcVar13,(longlong)param_1 + 0x44);
  }
  pcVar19 = "key_min";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); pcVar19 = pcVar18, puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b155bf) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d1f0:
        pcVar19 = &DAT_180e57a6c;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar19 = (char *)puVar2[1];
        }
        break;
      }
      lVar15 = (longlong)"key_min" - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d1f0;
      }
    }
  }
  if ((param_1 + 9 != (longlong *)0x0) && (pcVar19 != (char *)0x0)) {
    sscanf(pcVar19,"%f",param_1 + 9);
  }
  pcVar19 = "key_max";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); pcVar19 = pcVar18, puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b15667) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d290:
        pcVar19 = &DAT_180e57a6c;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar19 = (char *)puVar2[1];
        }
        break;
      }
      lVar15 = (longlong)&DAT_180b15668 - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d290;
      }
    }
  }
  if (((longlong)param_1 + 0x4c != 0) && (pcVar19 != (char *)0x0)) {
    sscanf(pcVar19,"%f",(longlong)param_1 + 0x4c);
  }
  pcVar19 = "name";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180ae5f8f) {
      pcVar9 = pcVar19 + (longlong)pcVar9;
      if (pcVar9 <= pcVar19) {
LAB_18057d330:
        puVar16 = &DAT_180e57a6c;
        if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
          puVar16 = (undefined1 *)puVar2[1];
        }
        (**(code **)(*param_1 + 0x10))(param_1,puVar16);
        break;
      }
      lVar15 = (longlong)&DAT_180ae5f90 - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d330;
      }
    }
  }
  pcVar19 = "group_id";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); pcVar19 = pcVar18, puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b15697) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d3b7:
        pcVar19 = &DAT_180e57a6c;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar19 = (char *)puVar2[1];
        }
        break;
      }
      lVar15 = (longlong)"group_id" - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d3b7;
      }
    }
  }
  if ((param_1 + 8 != (longlong *)0x0) && (pcVar19 != (char *)0x0)) {
    do {
      uVar17 = uVar17 + 1;
    } while (pcVar19[uVar17] != '\0');
    if (((uVar17 < 3) || (*pcVar19 != '0')) || (pcVar13 = "%X", (pcVar19[1] + 0xa8U & 0xdf) != 0)) {
      pcVar13 = "%u";
    }
    sscanf(pcVar19,pcVar13,param_1 + 8);
  }
  tixml_helper_get_bool_attribute(param_2,"auto_activate_when_ears_are_hidden",param_1 + 10);
  tixml_helper_get_bool_attribute(param_2,"auto_activate_when_mouth_is_hidden",(longlong)param_1 + 0x51);
  uVar6 = _UNK_180b2862c;
  uVar5 = _UNK_180b28628;
  uVar4 = _UNK_180b28624;
  uVar3 = _DAT_180b28620;
  *(undefined1 *)((longlong)param_1 + 0x52) = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar3;
  *(undefined4 *)(param_1 + 0xb) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x5c) = uVar5;
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  *(undefined4 *)((longlong)param_1 + 100) = uVar3;
  *(undefined4 *)(param_1 + 0xd) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x6c) = uVar5;
  *(undefined4 *)(param_1 + 0xe) = uVar6;
  lVar15 = xml_parse_vec3_string(param_2,"helmet_scaling_factor_min");
  if (lVar15 != 0) {
    *(undefined1 *)((longlong)param_1 + 0x52) = 1;
  }
  lVar15 = xml_parse_vec3_string(param_2,"helmet_scaling_factor_max",(longlong)param_1 + 100);
  if (lVar15 != 0) {
    *(undefined1 *)((longlong)param_1 + 0x52) = 1;
  }
  puVar1 = (undefined4 *)((longlong)param_1 + 0x74);
  pcVar19 = "deforms_hair";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (puVar2 = *(undefined8 **)(param_2 + 0x40); pcVar19 = pcVar18, puVar2 != (undefined8 *)0x0;
      puVar2 = (undefined8 *)puVar2[6]) {
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b15627) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d4f0:
        pcVar19 = &DAT_180e57a6c;
        if ((char *)puVar2[1] != (char *)0x0) {
          pcVar19 = (char *)puVar2[1];
        }
        break;
      }
      lVar15 = (longlong)"deforms_hair" - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d4f0;
      }
    }
  }
  if (puVar1 == (undefined4 *)0x0) {
LAB_18057d528:
    if (pcVar19 != (char *)0x0) goto LAB_18057d52f;
  }
  else if (pcVar19 != (char *)0x0) {
    sscanf(pcVar19,"%f",puVar1);
    goto LAB_18057d528;
  }
  *puVar1 = 0;
LAB_18057d52f:
  if (((*(char *)((longlong)param_1 + 0x52) != '\0') &&
      (*(longlong *)(*(longlong *)(param_3 + 0x10) + 0xb0) != 0)) &&
     (*(short *)(*(longlong *)(param_3 + 0x10) + 0xc0) != 0)) {
    FUN_18057d840(param_1,param_3);
  }
  pcVar19 = "bone_scales";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  for (pcVar19 = *(char **)(param_2 + 0x30); pcVar9 = pcVar18, pcVar19 != (char *)0x0;
      pcVar19 = *(char **)(pcVar19 + 0x58)) {
    pcVar14 = *(char **)pcVar19;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar8 = pcVar18;
    }
    else {
      pcVar8 = *(char **)(pcVar19 + 0x10);
    }
    if (pcVar8 == pcVar13 + -0x180b156ff) {
      pcVar8 = pcVar8 + (longlong)pcVar14;
      pcVar9 = pcVar19;
      if (pcVar8 <= pcVar14) break;
      lVar15 = (longlong)"bone_scales" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar15]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar8 <= pcVar14) goto LAB_18057d5be;
      }
    }
  }
LAB_18057d5be:
  *(undefined4 *)(param_1 + 0xf) = 0;
  if (pcVar9 == (char *)0x0) {
    param_1[0x12] = 0;
  }
  else {
    pcVar19 = pcVar18;
    uVar10 = uVar12;
    for (lVar15 = *(longlong *)(pcVar9 + 0x30); lVar15 != 0; lVar15 = *(longlong *)(lVar15 + 0x58))
    {
      uVar10 = (int)pcVar19 + 1;
      pcVar19 = (char *)(ulonglong)uVar10;
    }
    *(uint *)(param_1 + 0xf) = uVar10;
    if (0 < (int)uVar10) {
      lVar15 = *(longlong *)(pcVar9 + 0x30);
      if (uVar10 == 0) {
        iVar11 = 0;
        pcVar19 = pcVar18;
      }
      else {
        pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10 << 4,
                                        CONCAT71((int7)((ulonglong)pcVar9 >> 8),0x12));
        iVar11 = (int)param_1[0xf];
      }
      param_1[0x12] = (longlong)pcVar19;
      pcVar19 = pcVar18;
      if (0 < iVar11) {
        do {
          parse_bone_type((longlong)(int)pcVar19 * 0x10 + param_1[0x12],lVar15);
          lVar15 = *(longlong *)(lVar15 + 0x58);
          uVar10 = (int)pcVar19 + 1;
          pcVar19 = (char *)(ulonglong)uVar10;
        } while ((int)uVar10 < (int)param_1[0xf]);
      }
    }
  }
  pcVar19 = "large_bone_scales";
  do {
    pcVar13 = pcVar19;
    pcVar19 = pcVar13 + 1;
  } while (*pcVar19 != '\0');
  puVar2 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar2 == (undefined8 *)0x0) {
      param_1[0x13] = 0;
LAB_18057d6e4:
      pcVar19 = "skinny_bone_scales";
      do {
        pcVar13 = pcVar19;
        pcVar19 = pcVar13 + 1;
      } while (*pcVar19 != '\0');
      puVar2 = *(undefined8 **)(param_2 + 0x30);
      do {
        if (puVar2 == (undefined8 *)0x0) {
          param_1[0x14] = 0;
          return;
        }
        pcVar19 = (char *)*puVar2;
        if (pcVar19 == (char *)0x0) {
          pcVar19 = &DAT_180e57a6c;
          pcVar9 = pcVar18;
        }
        else {
          pcVar9 = (char *)puVar2[2];
        }
        if (pcVar9 == pcVar13 + -0x180b1571f) {
          pcVar9 = pcVar9 + (longlong)pcVar19;
          if (pcVar9 <= pcVar19) {
LAB_18057d790:
            pcVar19 = pcVar18;
            for (lVar15 = puVar2[6]; lVar15 != 0; lVar15 = *(longlong *)(lVar15 + 0x58)) {
              uVar12 = (int)pcVar19 + 1;
              pcVar19 = (char *)(ulonglong)uVar12;
            }
            *(uint *)(param_1 + 0xf) = uVar12;
            if ((int)uVar12 < 1) {
              return;
            }
            lVar15 = puVar2[6];
            if (uVar12 == 0) {
              iVar11 = 0;
              pcVar19 = pcVar18;
            }
            else {
              pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12 << 4,
                                              CONCAT71((int7)((ulonglong)puVar2 >> 8),0x12));
              iVar11 = (int)param_1[0xf];
            }
            param_1[0x14] = (longlong)pcVar19;
            if (0 < iVar11) {
              do {
                parse_bone_type((longlong)(int)pcVar18 * 0x10 + param_1[0x14],lVar15);
                lVar15 = *(longlong *)(lVar15 + 0x58);
                uVar12 = (int)pcVar18 + 1;
                pcVar18 = (char *)(ulonglong)uVar12;
              } while ((int)uVar12 < (int)param_1[0xf]);
              return;
            }
            return;
          }
          lVar15 = (longlong)"skinny_bone_scales" - (longlong)pcVar19;
          while (*pcVar19 == pcVar19[lVar15]) {
            pcVar19 = pcVar19 + 1;
            if (pcVar9 <= pcVar19) goto LAB_18057d790;
          }
        }
        puVar2 = (undefined8 *)puVar2[0xb];
      } while( true );
    }
    pcVar19 = (char *)*puVar2;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = &DAT_180e57a6c;
      pcVar9 = pcVar18;
    }
    else {
      pcVar9 = (char *)puVar2[2];
    }
    if (pcVar9 == pcVar13 + -0x180b156e7) {
      pcVar9 = pcVar9 + (longlong)pcVar19;
      if (pcVar9 <= pcVar19) {
LAB_18057d6a8:
        pcVar19 = pcVar18;
        uVar10 = uVar12;
        for (lVar15 = puVar2[6]; lVar15 != 0; lVar15 = *(longlong *)(lVar15 + 0x58)) {
          uVar10 = (int)pcVar19 + 1;
          pcVar19 = (char *)(ulonglong)uVar10;
        }
        *(uint *)(param_1 + 0xf) = uVar10;
        if (0 < (int)uVar10) {
          lVar15 = puVar2[6];
          if (uVar10 == 0) {
            iVar11 = 0;
            pcVar19 = pcVar18;
          }
          else {
            pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10 << 4,
                                            CONCAT71((int7)((ulonglong)puVar2 >> 8),0x12));
            iVar11 = (int)param_1[0xf];
          }
          param_1[0x13] = (longlong)pcVar19;
          pcVar19 = pcVar18;
          if (0 < iVar11) {
            do {
              parse_bone_type((longlong)(int)pcVar19 * 0x10 + param_1[0x13],lVar15);
              lVar15 = *(longlong *)(lVar15 + 0x58);
              uVar10 = (int)pcVar19 + 1;
              pcVar19 = (char *)(ulonglong)uVar10;
            } while ((int)uVar10 < (int)param_1[0xf]);
          }
        }
        goto LAB_18057d6e4;
      }
      lVar15 = (longlong)"large_bone_scales" - (longlong)pcVar19;
      while (*pcVar19 == pcVar19[lVar15]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar9 <= pcVar19) goto LAB_18057d6a8;
      }
    }
    puVar2 = (undefined8 *)puVar2[0xb];
  } while( true );
}



/* parse_cover_styles @ 0x180582a40 */

void parse_cover_styles(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  ulonglong uVar15;
  undefined **local_70;
  longlong local_68;
  int local_60;
  undefined8 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_40;
  ulonglong local_38;
  char *pcVar14;
  
  pcVar11 = "name";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  pcVar11 = (char *)0x0;
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar2 = (char *)*puVar10;
    if (pcVar2 == (char *)0x0) {
      pcVar2 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180ae5f8f) {
      pcVar5 = pcVar5 + (longlong)pcVar2;
      if (pcVar5 <= pcVar2) {
LAB_180582ae4:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (**(code **)(param_1[4] + 0x10))(param_1 + 4,puVar7,pcVar5,puVar10,0xfffffffffffffffe);
        break;
      }
      lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar2;
      while (*pcVar2 == pcVar2[lVar6]) {
        pcVar2 = pcVar2 + 1;
        if (pcVar5 <= pcVar2) goto LAB_180582ae4;
      }
    }
  }
  lVar6 = resource_find_meta_mesh_warn(DAT_180d91db8,param_1 + 4,1);
  param_1[8] = lVar6;
  uVar13 = 0;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = 0;
  local_60 = 0;
  pcVar12 = "cover_type1";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b1598f) {
      pcVar5 = pcVar12 + (longlong)pcVar5;
      if (pcVar5 <= pcVar12) {
LAB_180582bb0:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_70,puVar7);
        pcVar12 = pcVar11;
        if (0 < local_60) {
          pcVar12 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[9] = (longlong)pcVar12;
        break;
      }
      lVar6 = (longlong)"cover_type1" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582bb0;
      }
    }
  }
  pcVar12 = "cover_type2";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b15ad7) {
      pcVar5 = pcVar5 + (longlong)pcVar12;
      if (pcVar5 <= pcVar12) {
LAB_180582c50:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar12 = pcVar11;
        if (0 < local_60) {
          pcVar12 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[10] = (longlong)pcVar12;
        break;
      }
      lVar6 = (longlong)"cover_type2" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582c50;
      }
    }
  }
  pcVar12 = "cover_type3";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b15ac7) {
      pcVar5 = pcVar12 + (longlong)pcVar5;
      if (pcVar5 <= pcVar12) {
LAB_180582cf0:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar12 = pcVar11;
        if (0 < local_60) {
          pcVar12 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xb] = (longlong)pcVar12;
        break;
      }
      lVar6 = (longlong)"cover_type3" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582cf0;
      }
    }
  }
  pcVar12 = "cover_type4";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b15af7) {
      pcVar5 = pcVar5 + (longlong)pcVar12;
      if (pcVar5 <= pcVar12) {
LAB_180582d90:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar12 = pcVar11;
        if (0 < local_60) {
          pcVar12 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xc] = (longlong)pcVar12;
        break;
      }
      lVar6 = (longlong)"cover_type4" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582d90;
      }
    }
  }
  pcVar12 = "cover_all";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b15ae7) {
      pcVar5 = pcVar5 + (longlong)pcVar12;
      if (pcVar5 <= pcVar12) {
LAB_180582e30:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar12 = pcVar11;
        if (0 < local_60) {
          pcVar12 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xd] = (longlong)pcVar12;
        break;
      }
      lVar6 = (longlong)"cover_all" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582e30;
      }
    }
  }
  pcVar12 = "style_tags";
  do {
    pcVar2 = pcVar12;
    pcVar12 = pcVar2 + 1;
  } while (*pcVar12 != '\0');
  puVar10 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar10 == (undefined8 *)0x0) goto LAB_18058327e;
    pcVar12 = (char *)*puVar10;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar5 = pcVar11;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar2 + -0x180b15a47) {
      pcVar5 = pcVar12 + (longlong)pcVar5;
      if (pcVar5 <= pcVar12) {
LAB_180582ed1:
        pcVar12 = "style_tag";
        do {
          pcVar2 = pcVar12;
          pcVar12 = pcVar2 + 1;
        } while (*pcVar12 != '\0');
        pcVar12 = (char *)puVar10[6];
        for (pcVar5 = pcVar12; pcVar5 != (char *)0x0; pcVar5 = *(char **)(pcVar5 + 0x58)) {
          pcVar3 = *(char **)pcVar5;
          if (pcVar3 == (char *)0x0) {
            pcVar3 = &DAT_180e57a6c;
            pcVar1 = pcVar11;
          }
          else {
            pcVar1 = *(char **)(pcVar5 + 0x10);
          }
          if (pcVar1 == pcVar2 + -0x180b15a37) {
            pcVar1 = pcVar1 + (longlong)pcVar3;
            pcVar14 = pcVar11;
            if (pcVar1 <= pcVar3) {
LAB_180582f50:
              do {
                uVar13 = (int)pcVar14 + 1;
                pcVar2 = "style_tag";
                do {
                  pcVar3 = pcVar2;
                  pcVar2 = pcVar3 + 1;
                } while (*pcVar2 != '\0');
                while( true ) {
                  do {
                    pcVar5 = *(char **)(pcVar5 + 0x58);
                    if (pcVar5 == (char *)0x0) goto LAB_180582fb5;
                    pcVar2 = *(char **)pcVar5;
                    if (pcVar2 == (char *)0x0) {
                      pcVar2 = &DAT_180e57a6c;
                      pcVar1 = pcVar11;
                    }
                    else {
                      pcVar1 = *(char **)(pcVar5 + 0x10);
                    }
                  } while (pcVar1 != pcVar3 + -0x180b15a37);
                  pcVar1 = pcVar1 + (longlong)pcVar2;
                  pcVar14 = (char *)(ulonglong)uVar13;
                  if (pcVar1 <= pcVar2) break;
                  lVar6 = (longlong)"style_tag" - (longlong)pcVar2;
                  while (*pcVar2 == pcVar2[lVar6]) {
                    pcVar2 = pcVar2 + 1;
                    if (pcVar1 <= pcVar2) goto LAB_180582f50;
                  }
                }
              } while( true );
            }
            lVar6 = (longlong)"style_tag" - (longlong)pcVar3;
            while (*pcVar3 == pcVar3[lVar6]) {
              pcVar3 = pcVar3 + 1;
              if (pcVar1 <= pcVar3) goto LAB_180582f50;
            }
          }
        }
LAB_180582fb5:
        pcVar2 = "style_tag";
        do {
          pcVar5 = pcVar2;
          pcVar2 = pcVar5 + 1;
        } while (*pcVar2 != '\0');
        for (; pcVar2 = pcVar11, pcVar12 != (char *)0x0; pcVar12 = *(char **)(pcVar12 + 0x58)) {
          pcVar3 = *(char **)pcVar12;
          if (pcVar3 == (char *)0x0) {
            pcVar3 = &DAT_180e57a6c;
            pcVar1 = pcVar11;
          }
          else {
            pcVar1 = *(char **)(pcVar12 + 0x10);
          }
          if (pcVar1 == pcVar5 + -0x180b15a37) {
            pcVar1 = pcVar1 + (longlong)pcVar3;
            pcVar2 = pcVar12;
            if (pcVar1 <= pcVar3) break;
            lVar6 = (longlong)"style_tag" - (longlong)pcVar3;
            while (*pcVar3 == pcVar3[lVar6]) {
              pcVar3 = pcVar3 + 1;
              if (pcVar1 <= pcVar3) goto LAB_18058301f;
            }
          }
        }
LAB_18058301f:
        if ((int)uVar13 < 1) goto LAB_18058327e;
        uVar15 = (ulonglong)uVar13;
        do {
          pcVar12 = (char *)0x0;
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = 0;
          local_40 = 0;
          pcVar11 = "name";
          do {
            pcVar5 = pcVar11;
            pcVar11 = pcVar5 + 1;
          } while (*pcVar11 != '\0');
          for (puVar10 = *(undefined8 **)(pcVar2 + 0x40); puVar10 != (undefined8 *)0x0;
              puVar10 = (undefined8 *)puVar10[6]) {
            pcVar11 = (char *)*puVar10;
            if (pcVar11 == (char *)0x0) {
              pcVar11 = &DAT_180e57a6c;
              pcVar3 = pcVar12;
            }
            else {
              pcVar3 = (char *)puVar10[2];
            }
            if (pcVar3 == pcVar5 + -0x180ae5f8f) {
              pcVar3 = pcVar11 + (longlong)pcVar3;
              if (pcVar3 <= pcVar11) {
LAB_1805830c0:
                puVar7 = &DAT_180e57a6c;
                if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
                  puVar7 = (undefined1 *)puVar10[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_50,puVar7);
                break;
              }
              lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar11;
              while (*pcVar11 == pcVar11[lVar6]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar3 <= pcVar11) goto LAB_1805830c0;
              }
            }
          }
          uVar4 = param_1[1];
          if (uVar4 < (ulonglong)param_1[2]) {
            param_1[1] = uVar4 + 0x20;
            FUN_180722e70(uVar4,&local_50);
          }
          else {
            lVar6 = *param_1;
            lVar9 = (longlong)(uVar4 - lVar6) >> 5;
            if (lVar9 == 0) {
              lVar9 = 1;
LAB_180583127:
              pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 << 5,(char)param_1[3]);
              uVar4 = param_1[1];
              lVar6 = *param_1;
            }
            else {
              lVar9 = lVar9 * 2;
              if (lVar9 != 0) goto LAB_180583127;
            }
            lVar6 = var_string_move_range(lVar6,uVar4,pcVar12);
            FUN_180722e70(lVar6,&local_50);
            puVar10 = (undefined8 *)param_1[1];
            puVar8 = (undefined8 *)*param_1;
            if (puVar8 != puVar10) {
              do {
                (**(code **)*puVar8)(puVar8,0);
                puVar8 = puVar8 + 4;
              } while (puVar8 != puVar10);
              puVar8 = (undefined8 *)*param_1;
            }
            if (puVar8 != (undefined8 *)0x0) {
              FUN_18074b280(puVar8);
            }
            *param_1 = (longlong)pcVar12;
            param_1[1] = lVar6 + 0x20;
            param_1[2] = (longlong)(pcVar12 + lVar9 * 0x20);
          }
          pcVar11 = "style_tag";
          do {
            pcVar12 = pcVar11;
            pcVar11 = pcVar12 + 1;
          } while (*pcVar11 != '\0');
          for (pcVar11 = *(char **)(pcVar2 + 0x58); pcVar2 = (char *)0x0, pcVar11 != (char *)0x0;
              pcVar11 = *(char **)(pcVar11 + 0x58)) {
            pcVar5 = *(char **)pcVar11;
            if (pcVar5 == (char *)0x0) {
              pcVar3 = (char *)0x0;
              pcVar5 = &DAT_180e57a6c;
            }
            else {
              pcVar3 = *(char **)(pcVar11 + 0x10);
            }
            if (pcVar3 == pcVar12 + -0x180b15a37) {
              pcVar3 = pcVar3 + (longlong)pcVar5;
              pcVar2 = pcVar11;
              if (pcVar3 <= pcVar5) break;
              lVar6 = (longlong)"style_tag" - (longlong)pcVar5;
              while (*pcVar5 == pcVar5[lVar6]) {
                pcVar5 = pcVar5 + 1;
                if (pcVar3 <= pcVar5) goto LAB_18058323f;
              }
            }
          }
LAB_18058323f:
          local_50 = rglVarString::vftable;
          if (local_48 != 0) {
            FUN_18074b280();
          }
          local_48 = 0;
          local_38 = local_38 & 0xffffffff00000000;
          local_50 = rglString_base::vftable;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
LAB_18058327e:
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
        return;
      }
      lVar6 = (longlong)"style_tags" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar6]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar5 <= pcVar12) goto LAB_180582ed1;
      }
    }
    puVar10 = (undefined8 *)puVar10[0xb];
  } while( true );
}



/* parse_cover_styles_2 @ 0x180583770 */

void parse_cover_styles_2(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  ulonglong uVar15;
  undefined **local_70;
  longlong local_68;
  int local_60;
  undefined8 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_40;
  ulonglong local_38;
  char *pcVar14;
  
  pcVar2 = (char *)0x0;
  uVar13 = 0;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = 0;
  local_60 = 0;
  pcVar11 = "name";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180ae5f8f) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_180583834:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (**(code **)(param_1[4] + 0x10))(param_1 + 4,puVar7,pcVar5,puVar10,0xfffffffffffffffe);
        pcVar11 = pcVar2;
        if (0 < (int)param_1[6]) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,param_1 + 4,1);
        }
        param_1[8] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583834;
      }
    }
  }
  pcVar11 = "cover_type1";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b1598f) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_1805838d0:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar11 = pcVar2;
        if (0 < local_60) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[9] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)"cover_type1" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_1805838d0;
      }
    }
  }
  pcVar11 = "cover_type2";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b15ad7) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_180583970:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar11 = pcVar2;
        if (0 < local_60) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[10] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)"cover_type2" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583970;
      }
    }
  }
  pcVar11 = "cover_type3";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b15ac7) {
      pcVar5 = pcVar11 + (longlong)pcVar5;
      if (pcVar5 <= pcVar11) {
LAB_180583a10:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar11 = pcVar2;
        if (0 < local_60) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xb] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)"cover_type3" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583a10;
      }
    }
  }
  pcVar11 = "cover_type4";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b15af7) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_180583ab0:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar11 = pcVar2;
        if (0 < local_60) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xc] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)"cover_type4" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583ab0;
      }
    }
  }
  pcVar11 = "cover_all";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b15ae7) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_180583b50:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)local_70[2])(&local_70,puVar7);
        pcVar11 = pcVar2;
        if (0 < local_60) {
          pcVar11 = (char *)resource_find_meta_mesh_warn(DAT_180d91db8,&local_70,1);
        }
        param_1[0xd] = (longlong)pcVar11;
        break;
      }
      lVar6 = (longlong)"cover_all" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583b50;
      }
    }
  }
  pcVar11 = "style_tags";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  puVar10 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar10 == (undefined8 *)0x0) goto LAB_180583f9e;
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar5 = pcVar2;
    }
    else {
      pcVar5 = (char *)puVar10[2];
    }
    if (pcVar5 == pcVar12 + -0x180b15a47) {
      pcVar5 = pcVar5 + (longlong)pcVar11;
      if (pcVar5 <= pcVar11) {
LAB_180583bf1:
        pcVar11 = "style_tag";
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (*pcVar11 != '\0');
        pcVar11 = (char *)puVar10[6];
        for (pcVar5 = pcVar11; pcVar5 != (char *)0x0; pcVar5 = *(char **)(pcVar5 + 0x58)) {
          pcVar3 = *(char **)pcVar5;
          if (pcVar3 == (char *)0x0) {
            pcVar3 = &DAT_180e57a6c;
            pcVar1 = pcVar2;
          }
          else {
            pcVar1 = *(char **)(pcVar5 + 0x10);
          }
          if (pcVar1 == pcVar12 + -0x180b15a37) {
            pcVar1 = pcVar1 + (longlong)pcVar3;
            pcVar14 = pcVar2;
            if (pcVar1 <= pcVar3) {
LAB_180583c70:
              do {
                uVar13 = (int)pcVar14 + 1;
                pcVar12 = "style_tag";
                do {
                  pcVar3 = pcVar12;
                  pcVar12 = pcVar3 + 1;
                } while (*pcVar12 != '\0');
                while( true ) {
                  do {
                    pcVar5 = *(char **)(pcVar5 + 0x58);
                    if (pcVar5 == (char *)0x0) goto LAB_180583cd5;
                    pcVar12 = *(char **)pcVar5;
                    if (pcVar12 == (char *)0x0) {
                      pcVar12 = &DAT_180e57a6c;
                      pcVar1 = pcVar2;
                    }
                    else {
                      pcVar1 = *(char **)(pcVar5 + 0x10);
                    }
                  } while (pcVar1 != pcVar3 + -0x180b15a37);
                  pcVar1 = pcVar1 + (longlong)pcVar12;
                  pcVar14 = (char *)(ulonglong)uVar13;
                  if (pcVar1 <= pcVar12) break;
                  lVar6 = (longlong)"style_tag" - (longlong)pcVar12;
                  while (*pcVar12 == pcVar12[lVar6]) {
                    pcVar12 = pcVar12 + 1;
                    if (pcVar1 <= pcVar12) goto LAB_180583c70;
                  }
                }
              } while( true );
            }
            lVar6 = (longlong)"style_tag" - (longlong)pcVar3;
            while (*pcVar3 == pcVar3[lVar6]) {
              pcVar3 = pcVar3 + 1;
              if (pcVar1 <= pcVar3) goto LAB_180583c70;
            }
          }
        }
LAB_180583cd5:
        pcVar12 = "style_tag";
        do {
          pcVar5 = pcVar12;
          pcVar12 = pcVar5 + 1;
        } while (*pcVar12 != '\0');
        for (; pcVar12 = pcVar2, pcVar11 != (char *)0x0; pcVar11 = *(char **)(pcVar11 + 0x58)) {
          pcVar3 = *(char **)pcVar11;
          if (pcVar3 == (char *)0x0) {
            pcVar3 = &DAT_180e57a6c;
            pcVar1 = pcVar2;
          }
          else {
            pcVar1 = *(char **)(pcVar11 + 0x10);
          }
          if (pcVar1 == pcVar5 + -0x180b15a37) {
            pcVar1 = pcVar1 + (longlong)pcVar3;
            pcVar12 = pcVar11;
            if (pcVar1 <= pcVar3) break;
            lVar6 = (longlong)"style_tag" - (longlong)pcVar3;
            while (*pcVar3 == pcVar3[lVar6]) {
              pcVar3 = pcVar3 + 1;
              if (pcVar1 <= pcVar3) goto LAB_180583d3f;
            }
          }
        }
LAB_180583d3f:
        if ((int)uVar13 < 1) goto LAB_180583f9e;
        uVar15 = (ulonglong)uVar13;
        do {
          pcVar2 = (char *)0x0;
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = 0;
          local_40 = 0;
          pcVar11 = "name";
          do {
            pcVar5 = pcVar11;
            pcVar11 = pcVar5 + 1;
          } while (*pcVar11 != '\0');
          for (puVar10 = *(undefined8 **)(pcVar12 + 0x40); puVar10 != (undefined8 *)0x0;
              puVar10 = (undefined8 *)puVar10[6]) {
            pcVar11 = (char *)*puVar10;
            if (pcVar11 == (char *)0x0) {
              pcVar11 = &DAT_180e57a6c;
              pcVar3 = pcVar2;
            }
            else {
              pcVar3 = (char *)puVar10[2];
            }
            if (pcVar3 == pcVar5 + -0x180ae5f8f) {
              pcVar3 = pcVar3 + (longlong)pcVar11;
              if (pcVar3 <= pcVar11) {
LAB_180583de0:
                puVar7 = &DAT_180e57a6c;
                if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
                  puVar7 = (undefined1 *)puVar10[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_50,puVar7);
                break;
              }
              lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar11;
              while (*pcVar11 == pcVar11[lVar6]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar3 <= pcVar11) goto LAB_180583de0;
              }
            }
          }
          uVar4 = param_1[1];
          if (uVar4 < (ulonglong)param_1[2]) {
            param_1[1] = uVar4 + 0x20;
            FUN_180722e70(uVar4,&local_50);
          }
          else {
            lVar6 = *param_1;
            lVar9 = (longlong)(uVar4 - lVar6) >> 5;
            if (lVar9 == 0) {
              lVar9 = 1;
LAB_180583e47:
              pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 << 5,(char)param_1[3]);
              uVar4 = param_1[1];
              lVar6 = *param_1;
            }
            else {
              lVar9 = lVar9 * 2;
              if (lVar9 != 0) goto LAB_180583e47;
            }
            lVar6 = var_string_move_range(lVar6,uVar4,pcVar2);
            FUN_180722e70(lVar6,&local_50);
            puVar10 = (undefined8 *)param_1[1];
            puVar8 = (undefined8 *)*param_1;
            if (puVar8 != puVar10) {
              do {
                (**(code **)*puVar8)(puVar8,0);
                puVar8 = puVar8 + 4;
              } while (puVar8 != puVar10);
              puVar8 = (undefined8 *)*param_1;
            }
            if (puVar8 != (undefined8 *)0x0) {
              FUN_18074b280(puVar8);
            }
            *param_1 = (longlong)pcVar2;
            param_1[1] = lVar6 + 0x20;
            param_1[2] = (longlong)(pcVar2 + lVar9 * 0x20);
          }
          pcVar11 = "style_tag";
          do {
            pcVar2 = pcVar11;
            pcVar11 = pcVar2 + 1;
          } while (*pcVar11 != '\0');
          for (pcVar11 = *(char **)(pcVar12 + 0x58); pcVar12 = (char *)0x0, pcVar11 != (char *)0x0;
              pcVar11 = *(char **)(pcVar11 + 0x58)) {
            pcVar5 = *(char **)pcVar11;
            if (pcVar5 == (char *)0x0) {
              pcVar3 = (char *)0x0;
              pcVar5 = &DAT_180e57a6c;
            }
            else {
              pcVar3 = *(char **)(pcVar11 + 0x10);
            }
            if (pcVar3 == pcVar2 + -0x180b15a37) {
              pcVar3 = pcVar3 + (longlong)pcVar5;
              pcVar12 = pcVar11;
              if (pcVar3 <= pcVar5) break;
              lVar6 = (longlong)"style_tag" - (longlong)pcVar5;
              while (*pcVar5 == pcVar5[lVar6]) {
                pcVar5 = pcVar5 + 1;
                if (pcVar3 <= pcVar5) goto LAB_180583f5f;
              }
            }
          }
LAB_180583f5f:
          local_50 = rglVarString::vftable;
          if (local_48 != 0) {
            FUN_18074b280();
          }
          local_48 = 0;
          local_38 = local_38 & 0xffffffff00000000;
          local_50 = rglString_base::vftable;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
LAB_180583f9e:
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
        return;
      }
      lVar6 = (longlong)"style_tags" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar5 <= pcVar11) goto LAB_180583bf1;
      }
    }
    puVar10 = (undefined8 *)puVar10[0xb];
  } while( true );
}



/* FUN_1805846b0 @ 0x1805846b0 */

undefined4 FUN_1805846b0(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  
  iVar2 = *(int *)(param_1 + 0x298);
  iVar10 = 0;
  if (0 < iVar2) {
    iVar3 = *(int *)(param_2 + 0x10);
    puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x290) + 0x28);
    do {
      iVar4 = *(int *)(puVar9 + 1);
      iVar6 = iVar3;
      if (iVar4 == iVar3) {
        if (iVar4 != 0) {
          pbVar5 = (byte *)*puVar9;
          lVar8 = *(longlong *)(param_2 + 8) - (longlong)pbVar5;
          do {
            pbVar1 = pbVar5 + lVar8;
            iVar6 = (uint)*pbVar5 - (uint)*pbVar1;
            if (iVar6 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18058471e:
        if (iVar6 == 0) {
          return *(undefined4 *)((longlong)iVar10 * 0xa8 + 0x44 + *(longlong *)(param_1 + 0x290));
        }
      }
      else if (iVar4 == 0) goto LAB_18058471e;
      iVar10 = iVar10 + 1;
      puVar9 = puVar9 + 0x15;
    } while (iVar10 < iVar2);
  }
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180722320("Cannot find deformation key id ( \"%s\" ) at get_key_time_point()! num_deform_keys=%d"
                ,puVar7,iVar2);
  return 0;
}



/* parse_tattoo_materials @ 0x180584780 */

void parse_tattoo_materials(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  char *pcVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  longlong lVar9;
  char *pcVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined1 *puVar13;
  ulonglong *puVar14;
  char *pcVar15;
  uint uVar16;
  int iVar18;
  int local_res18 [2];
  ulonglong *local_res20;
  undefined8 *local_b8;
  undefined **local_b0;
  void *local_a8;
  int local_a0;
  undefined8 local_98;
  ulonglong *local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_78;
  undefined8 local_70;
  longlong local_68;
  longlong *local_58;
  undefined8 local_50;
  undefined8 *local_48;
  char *pcVar17;
  
  local_50 = 0xfffffffffffffffe;
  pcVar8 = (char *)0x0;
  uVar16 = 0;
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  pcVar15 = "tattoo_materials";
  do {
    pcVar10 = pcVar15;
    pcVar15 = pcVar10 + 1;
  } while (*pcVar15 != '\0');
  puVar7 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar7 == (undefined8 *)0x0) {
      return;
    }
    pcVar15 = (char *)*puVar7;
    if (pcVar15 == (char *)0x0) {
      pcVar15 = &DAT_180e57a6c;
      pcVar5 = pcVar8;
    }
    else {
      pcVar5 = (char *)puVar7[2];
    }
    if (pcVar5 == pcVar10 + -0x180b15a57) {
      pcVar5 = pcVar5 + (longlong)pcVar15;
      if (pcVar5 <= pcVar15) {
LAB_180584828:
        xml_format_hex_uint(puVar7,"group_id",param_1 + 0xa64);
        pcVar15 = "zero_probability";
        do {
          pcVar10 = pcVar15;
          pcVar15 = pcVar10 + 1;
        } while (*pcVar15 != '\0');
        for (puVar11 = (undefined8 *)puVar7[8]; puVar11 != (undefined8 *)0x0;
            puVar11 = (undefined8 *)puVar11[6]) {
          pcVar15 = (char *)*puVar11;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar5 = pcVar8;
          }
          else {
            pcVar5 = (char *)puVar11[2];
          }
          if (pcVar5 == pcVar10 + -0x180b15b57) {
            pcVar5 = pcVar5 + (longlong)pcVar15;
            if (pcVar5 <= pcVar15) {
LAB_1805848b4:
              pcVar15 = &DAT_180e57a6c;
              if ((char *)puVar11[1] != (char *)0x0) {
                pcVar15 = (char *)puVar11[1];
              }
              uVar4 = 0xffffffffffffffff;
              do {
                uVar4 = uVar4 + 1;
              } while (pcVar15[uVar4] != '\0');
              if (((uVar4 < 3) || (*pcVar15 != '0')) ||
                 (pcVar10 = "%X", (pcVar15[1] + 0xa8U & 0xdf) != 0)) {
                pcVar10 = "%u";
              }
              sscanf(pcVar15,pcVar10,local_res18);
              break;
            }
            lVar9 = (longlong)"zero_probability" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar5 <= pcVar15) goto LAB_1805848b4;
            }
          }
        }
        *(float *)(param_1 + 0x3a4) = (float)local_res18[0] * DAT_180b26924;
        pcVar15 = "tattoo_material";
        do {
          pcVar10 = pcVar15;
          pcVar15 = pcVar10 + 1;
        } while (*pcVar15 != '\0');
        for (puVar11 = (undefined8 *)puVar7[6]; puVar11 != (undefined8 *)0x0;
            puVar11 = (undefined8 *)puVar11[0xb]) {
          pcVar15 = (char *)*puVar11;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar5 = pcVar8;
          }
          else {
            pcVar5 = (char *)puVar11[2];
          }
          if (pcVar5 == pcVar10 + -0x180b15b47) {
            pcVar5 = pcVar5 + (longlong)pcVar15;
            pcVar17 = pcVar8;
            if (pcVar5 <= pcVar15) {
LAB_180584990:
              do {
                uVar16 = (int)pcVar17 + 1;
                pcVar17 = (char *)(ulonglong)uVar16;
                pcVar15 = "tattoo_material";
                do {
                  pcVar10 = pcVar15;
                  pcVar15 = pcVar10 + 1;
                } while (*pcVar15 != '\0');
                while( true ) {
                  do {
                    puVar11 = (undefined8 *)puVar11[0xb];
                    if (puVar11 == (undefined8 *)0x0) goto LAB_180584a06;
                    pcVar15 = (char *)*puVar11;
                    if (pcVar15 == (char *)0x0) {
                      pcVar15 = &DAT_180e57a6c;
                      pcVar5 = pcVar8;
                    }
                    else {
                      pcVar5 = (char *)puVar11[2];
                    }
                  } while (pcVar5 != pcVar10 + -0x180b15b47);
                  pcVar5 = pcVar5 + (longlong)pcVar15;
                  if (pcVar5 <= pcVar15) break;
                  lVar9 = (longlong)"tattoo_material" - (longlong)pcVar15;
                  while (*pcVar15 == pcVar15[lVar9]) {
                    pcVar15 = pcVar15 + 1;
                    if (pcVar5 <= pcVar15) goto LAB_180584990;
                  }
                }
              } while( true );
            }
            lVar9 = (longlong)"tattoo_material" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar5 <= pcVar15) goto LAB_180584990;
            }
          }
        }
LAB_180584a06:
        *(uint *)(param_1 + 0x3b0) = uVar16;
        uVar4 = (ulonglong)(int)uVar16;
        if (uVar16 == 0) {
          puVar14 = (ulonglong *)0x0;
          iVar18 = 0;
        }
        else {
          puVar6 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 0x48 + 0x10,"");
          *puVar6 = uVar4 << 0x20 | 0x48;
          puVar14 = puVar6 + 2;
          puVar6 = puVar6 + 7;
          do {
            local_res20 = puVar6 + -5;
            *local_res20 = (ulonglong)rglString_base::vftable;
            puVar6[-4] = 0;
            *(undefined4 *)(puVar6 + -3) = 0;
            *local_res20 = (ulonglong)rglVarString::vftable;
            puVar6[-2] = 0;
            puVar6[-4] = 0;
            *(undefined4 *)(puVar6 + -3) = 0;
            local_90 = puVar6 + -1;
            *local_90 = 0;
            *puVar6 = 0;
            puVar6[1] = 0;
            *(undefined4 *)(puVar6 + 2) = 3;
            puVar6[3] = 0;
            uVar16 = (int)pcVar8 + 1;
            pcVar8 = (char *)(ulonglong)uVar16;
            puVar6 = puVar6 + 9;
          } while ((ulonglong)(longlong)(int)uVar16 < uVar4);
          iVar18 = *(int *)(param_1 + 0x3b0);
        }
        *(ulonglong **)(param_1 + 0x3a8) = puVar14;
        if (iVar18 < 2) {
          return;
        }
        pcVar15 = "tattoo_material";
        do {
          pcVar8 = pcVar15;
          pcVar15 = pcVar8 + 1;
        } while (*pcVar15 != '\0');
        for (local_b8 = (undefined8 *)puVar7[6]; local_b8 != (undefined8 *)0x0;
            local_b8 = (undefined8 *)local_b8[0xb]) {
          pcVar15 = (char *)*local_b8;
          if (pcVar15 == (char *)0x0) {
            pcVar10 = (char *)0x0;
            pcVar15 = &DAT_180e57a6c;
          }
          else {
            pcVar10 = (char *)local_b8[2];
          }
          if (pcVar10 == pcVar8 + -0x180b15b47) {
            pcVar10 = pcVar15 + (longlong)pcVar10;
            if (pcVar10 <= pcVar15) goto LAB_180584b3d;
            lVar9 = (longlong)"tattoo_material" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar10 <= pcVar15) goto LAB_180584b3d;
            }
          }
        }
        local_b8 = (undefined8 *)0x0;
LAB_180584b3d:
        local_88 = rglVarString::vftable;
        local_70 = 0;
        local_80 = 0;
        local_78 = 0;
        iVar18 = 0;
        local_res20 = (ulonglong *)((ulonglong)local_res20 & 0xffffffff00000000);
        if (0 < *(int *)(param_1 + 0x3b0)) {
          local_68 = 0;
          do {
            lVar9 = local_68;
            pcVar15 = "name";
            do {
              pcVar8 = pcVar15;
              pcVar15 = pcVar8 + 1;
            } while (*pcVar15 != '\0');
            for (puVar7 = (undefined8 *)local_b8[8]; puVar7 != (undefined8 *)0x0;
                puVar7 = (undefined8 *)puVar7[6]) {
              pcVar15 = (char *)*puVar7;
              if (pcVar15 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar15 = &DAT_180e57a6c;
              }
              else {
                pcVar10 = (char *)puVar7[2];
              }
              if (pcVar10 == pcVar8 + -0x180ae5f8f) {
                pcVar10 = pcVar10 + (longlong)pcVar15;
                if (pcVar10 <= pcVar15) {
LAB_180584be4:
                  puVar13 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
                    puVar13 = (undefined1 *)puVar7[1];
                  }
                  (*(code *)local_88[2])(&local_88,puVar13);
                  break;
                }
                lVar12 = (longlong)&DAT_180ae5f90 - (longlong)pcVar15;
                while (*pcVar15 == pcVar15[lVar12]) {
                  pcVar15 = pcVar15 + 1;
                  if (pcVar10 <= pcVar15) goto LAB_180584be4;
                }
              }
            }
            plVar1 = (longlong *)(*(longlong *)(param_1 + 0x3a8) + lVar9 * 0x48);
            pcVar15 = "tags";
            cVar2 = DAT_180af3c04;
            while (cVar2 != '\0') {
              pcVar15 = pcVar15 + 1;
              cVar2 = *pcVar15;
            }
            for (puVar7 = (undefined8 *)local_b8[8]; puVar7 != (undefined8 *)0x0;
                puVar7 = (undefined8 *)puVar7[6]) {
              pcVar8 = (char *)*puVar7;
              if (pcVar8 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar8 = &DAT_180e57a6c;
              }
              else {
                pcVar10 = (char *)puVar7[2];
              }
              if (pcVar10 == pcVar15 + -0x180af3c04) {
                pcVar10 = pcVar8 + (longlong)pcVar10;
                if (pcVar10 <= pcVar8) {
LAB_180584c88:
                  puVar13 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
                    puVar13 = (undefined1 *)puVar7[1];
                  }
                  (**(code **)(*plVar1 + 0x10))(plVar1,puVar13);
                  break;
                }
                lVar12 = (longlong)&DAT_180af3c04 - (longlong)pcVar8;
                while (*pcVar8 == pcVar8[lVar12]) {
                  pcVar8 = pcVar8 + 1;
                  if (pcVar10 <= pcVar8) goto LAB_180584c88;
                }
              }
            }
            puVar7 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_90,&local_88,1);
            lVar12 = *(longlong *)(param_1 + 0x3a8);
            uVar3 = *puVar7;
            *puVar7 = 0;
            local_58 = *(longlong **)(lVar12 + 0x40 + lVar9 * 0x48);
            *(undefined8 *)(lVar12 + 0x40 + lVar9 * 0x48) = uVar3;
            if (local_58 != (longlong *)0x0) {
              (**(code **)(*local_58 + 0x38))();
            }
            if (local_90 != (ulonglong *)0x0) {
              (**(code **)(*local_90 + 0x38))();
            }
            pcVar15 = "style_tags";
            do {
              pcVar8 = pcVar15;
              pcVar15 = pcVar8 + 1;
            } while (*pcVar15 != '\0');
            puVar7 = (undefined8 *)local_b8[6];
            if (puVar7 != (undefined8 *)0x0) {
LAB_180584d20:
              pcVar15 = (char *)*puVar7;
              if (pcVar15 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar15 = &DAT_180e57a6c;
              }
              else {
                pcVar10 = (char *)puVar7[2];
              }
              if (pcVar10 != pcVar8 + -0x180b15a47) goto LAB_180584daa;
              pcVar10 = pcVar10 + (longlong)pcVar15;
              if (pcVar15 < pcVar10) {
                lVar12 = (longlong)"style_tags" - (longlong)pcVar15;
                while (*pcVar15 == pcVar15[lVar12]) {
                  pcVar15 = pcVar15 + 1;
                  if (pcVar10 <= pcVar15) goto LAB_180584d70;
                }
                goto LAB_180584daa;
              }
LAB_180584d70:
              pcVar15 = "style_tag";
              do {
                pcVar8 = pcVar15;
                pcVar15 = pcVar8 + 1;
              } while (*pcVar15 != '\0');
              puVar7 = (undefined8 *)puVar7[6];
              for (puVar11 = puVar7; puVar11 != (undefined8 *)0x0;
                  puVar11 = (undefined8 *)puVar11[0xb]) {
                pcVar15 = (char *)*puVar11;
                if (pcVar15 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar15 = &DAT_180e57a6c;
                }
                else {
                  pcVar10 = (char *)puVar11[2];
                }
                if (pcVar10 == pcVar8 + -0x180b15a37) {
                  pcVar10 = pcVar15 + (longlong)pcVar10;
                  if (pcVar10 <= pcVar15) {
LAB_180584df7:
                    uVar16 = 0;
LAB_180584e00:
                    do {
                      uVar16 = uVar16 + 1;
                      pcVar15 = "style_tag";
                      do {
                        pcVar8 = pcVar15;
                        pcVar15 = pcVar8 + 1;
                      } while (*pcVar15 != '\0');
                      while( true ) {
                        do {
                          puVar11 = (undefined8 *)puVar11[0xb];
                          if (puVar11 == (undefined8 *)0x0) goto LAB_180584e77;
                          pcVar15 = (char *)*puVar11;
                          if (pcVar15 == (char *)0x0) {
                            pcVar10 = (char *)0x0;
                            pcVar15 = &DAT_180e57a6c;
                          }
                          else {
                            pcVar10 = (char *)puVar11[2];
                          }
                        } while (pcVar10 != pcVar8 + -0x180b15a37);
                        pcVar10 = pcVar10 + (longlong)pcVar15;
                        if (pcVar10 <= pcVar15) break;
                        lVar12 = (longlong)"style_tag" - (longlong)pcVar15;
                        while (*pcVar15 == pcVar15[lVar12]) {
                          pcVar15 = pcVar15 + 1;
                          if (pcVar10 <= pcVar15) goto LAB_180584e00;
                        }
                      }
                    } while( true );
                  }
                  lVar12 = (longlong)"style_tag" - (longlong)pcVar15;
                  while (*pcVar15 == pcVar15[lVar12]) {
                    pcVar15 = pcVar15 + 1;
                    if (pcVar10 <= pcVar15) goto LAB_180584df7;
                  }
                }
              }
              uVar16 = 0;
LAB_180584e77:
              pcVar15 = "style_tag";
              do {
                pcVar8 = pcVar15;
                pcVar15 = pcVar8 + 1;
              } while (*pcVar15 != '\0');
              for (; puVar7 != (undefined8 *)0x0; puVar7 = (undefined8 *)puVar7[0xb]) {
                pcVar15 = (char *)*puVar7;
                if (pcVar15 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar15 = &DAT_180e57a6c;
                }
                else {
                  pcVar10 = (char *)puVar7[2];
                }
                if (pcVar10 == pcVar8 + -0x180b15a37) {
                  pcVar10 = pcVar15 + (longlong)pcVar10;
                  if (pcVar10 <= pcVar15) goto LAB_180584ed9;
                  lVar12 = (longlong)"style_tag" - (longlong)pcVar15;
                  while (*pcVar15 == pcVar15[lVar12]) {
                    pcVar15 = pcVar15 + 1;
                    if (pcVar10 <= pcVar15) goto LAB_180584ed9;
                  }
                }
              }
              puVar7 = (undefined8 *)0x0;
LAB_180584ed9:
              if (0 < (int)uVar16) {
                uVar4 = (ulonglong)uVar16;
                do {
                  local_b0 = rglVarString::vftable;
                  local_98 = 0;
                  local_a8 = (void *)0x0;
                  local_a0 = 0;
                  pcVar15 = "name";
                  do {
                    pcVar8 = pcVar15;
                    pcVar15 = pcVar8 + 1;
                  } while (*pcVar15 != '\0');
                  for (puVar11 = (undefined8 *)puVar7[8]; puVar11 != (undefined8 *)0x0;
                      puVar11 = (undefined8 *)puVar11[6]) {
                    pcVar15 = (char *)*puVar11;
                    if (pcVar15 == (char *)0x0) {
                      pcVar10 = (char *)0x0;
                      pcVar15 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar10 = (char *)puVar11[2];
                    }
                    if (pcVar10 == pcVar8 + -0x180ae5f8f) {
                      pcVar10 = pcVar10 + (longlong)pcVar15;
                      if (pcVar10 <= pcVar15) {
LAB_180584f94:
                        puVar13 = &DAT_180e57a6c;
                        if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
                          puVar13 = (undefined1 *)puVar11[1];
                        }
                        (*(code *)rglVarString::vftable[2])(&local_b0,puVar13);
                        break;
                      }
                      lVar12 = (longlong)&DAT_180ae5f90 - (longlong)pcVar15;
                      while (*pcVar15 == pcVar15[lVar12]) {
                        pcVar15 = pcVar15 + 1;
                        if (pcVar10 <= pcVar15) goto LAB_180584f94;
                      }
                    }
                  }
                  lVar12 = *(longlong *)(param_1 + 0x3a8) + 0x20 + lVar9 * 0x48;
                  puVar11 = *(undefined8 **)(lVar12 + 8);
                  if (puVar11 < *(undefined8 **)(lVar12 + 0x10)) {
                    *(undefined8 **)(lVar12 + 8) = puVar11 + 4;
                    *puVar11 = rglString_base::vftable;
                    puVar11[1] = 0;
                    *(undefined4 *)(puVar11 + 2) = 0;
                    *puVar11 = rglVarString::vftable;
                    puVar11[3] = 0;
                    puVar11[1] = 0;
                    *(undefined4 *)(puVar11 + 2) = 0;
                    local_48 = puVar11;
                    FUN_180722b50(puVar11,local_a0);
                    if (local_a0 == 0) {
                      if (local_a8 != (void *)0x0) {
                        *(undefined4 *)(puVar11 + 2) = 0;
                        if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
                          *(undefined1 *)puVar11[1] = 0;
                        }
                        *(undefined4 *)((longlong)puVar11 + 0x1c) = 0;
                      }
                    }
                    else {
                      memcpy((void *)puVar11[1],local_a8,(ulonglong)(local_a0 + 1));
                      *(int *)(puVar11 + 2) = local_a0;
                      *(undefined4 *)((longlong)puVar11 + 0x1c) = local_98._4_4_;
                    }
                  }
                  else {
                    var_string_vector_push_back_b(lVar12,&local_b0);
                  }
                  pcVar15 = "style_tag";
                  do {
                    pcVar8 = pcVar15;
                    pcVar15 = pcVar8 + 1;
                  } while (*pcVar15 != '\0');
                  for (puVar7 = (undefined8 *)puVar7[0xb]; puVar7 != (undefined8 *)0x0;
                      puVar7 = (undefined8 *)puVar7[0xb]) {
                    pcVar15 = (char *)*puVar7;
                    if (pcVar15 == (char *)0x0) {
                      pcVar10 = (char *)0x0;
                      pcVar15 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar10 = (char *)puVar7[2];
                    }
                    if (pcVar10 == pcVar8 + -0x180b15a37) {
                      pcVar10 = pcVar10 + (longlong)pcVar15;
                      if (pcVar10 <= pcVar15) goto LAB_1805850c8;
                      lVar12 = (longlong)"style_tag" - (longlong)pcVar15;
                      while (*pcVar15 == pcVar15[lVar12]) {
                        pcVar15 = pcVar15 + 1;
                        if (pcVar10 <= pcVar15) goto LAB_1805850c8;
                      }
                    }
                  }
                  puVar7 = (undefined8 *)0x0;
LAB_1805850c8:
                  local_b0 = rglVarString::vftable;
                  if (local_a8 != (void *)0x0) {
                    FUN_18074b280();
                  }
                  local_a8 = (void *)0x0;
                  local_98 = local_98 & 0xffffffff00000000;
                  local_b0 = rglString_base::vftable;
                  uVar4 = uVar4 - 1;
                } while (uVar4 != 0);
                lVar9 = local_68;
                iVar18 = (int)local_res20;
              }
            }
LAB_180585117:
            pcVar15 = "tattoo_material";
            do {
              pcVar8 = pcVar15;
              pcVar15 = pcVar8 + 1;
            } while (*pcVar15 != '\0');
            for (local_b8 = (undefined8 *)local_b8[0xb]; local_b8 != (undefined8 *)0x0;
                local_b8 = (undefined8 *)local_b8[0xb]) {
              pcVar15 = (char *)*local_b8;
              if (pcVar15 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar15 = &DAT_180e57a6c;
              }
              else {
                pcVar10 = (char *)local_b8[2];
              }
              if (pcVar10 == pcVar8 + -0x180b15b47) {
                pcVar10 = pcVar10 + (longlong)pcVar15;
                if (pcVar10 <= pcVar15) goto LAB_18058518d;
                lVar12 = (longlong)"tattoo_material" - (longlong)pcVar15;
                while (*pcVar15 == pcVar15[lVar12]) {
                  pcVar15 = pcVar15 + 1;
                  if (pcVar10 <= pcVar15) goto LAB_18058518d;
                }
              }
            }
            local_b8 = (undefined8 *)0x0;
LAB_18058518d:
            iVar18 = iVar18 + 1;
            local_res20 = (ulonglong *)CONCAT44(local_res20._4_4_,iVar18);
            local_68 = lVar9 + 1;
          } while (iVar18 < *(int *)(param_1 + 0x3b0));
        }
        local_88 = rglVarString::vftable;
        if (local_80 != 0) {
          FUN_18074b280();
        }
        return;
      }
      lVar9 = (longlong)"tattoo_materials" - (longlong)pcVar15;
      while (*pcVar15 == pcVar15[lVar9]) {
        pcVar15 = pcVar15 + 1;
        if (pcVar5 <= pcVar15) goto LAB_180584828;
      }
    }
    puVar7 = (undefined8 *)puVar7[0xb];
  } while( true );
LAB_180584daa:
  puVar7 = (undefined8 *)puVar7[0xb];
  if (puVar7 == (undefined8 *)0x0) goto LAB_180585117;
  goto LAB_180584d20;
}



/* parse_hair_meshes @ 0x180585210 */

void parse_hair_meshes(longlong param_1,longlong param_2)

{
  char *pcVar1;
  int iVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  ulonglong *puVar14;
  
  puVar14 = (ulonglong *)0x0;
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x380) = 0;
  pcVar11 = "hair_meshes";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  for (puVar3 = *(ulonglong **)(param_2 + 0x30); puVar5 = puVar14, puVar3 != (ulonglong *)0x0;
      puVar3 = (ulonglong *)puVar3[0xb]) {
    pcVar11 = (char *)*puVar3;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
    }
    else {
      puVar5 = (ulonglong *)puVar3[2];
    }
    if (puVar5 == (ulonglong *)(pcVar12 + -0x180b15b7f)) {
      pcVar1 = (char *)((longlong)puVar5 + (longlong)pcVar11);
      puVar5 = puVar3;
      if (pcVar1 <= pcVar11) break;
      lVar6 = (longlong)"hair_meshes" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar1 <= pcVar11) goto LAB_1805852b6;
      }
    }
  }
LAB_1805852b6:
  xml_format_hex_uint(puVar5,"group_id",param_1 + 0xa60);
  if (puVar5 != (ulonglong *)0x0) {
    pcVar11 = "hair_mesh";
    do {
      pcVar12 = pcVar11;
      pcVar11 = pcVar12 + 1;
    } while (*pcVar11 != '\0');
    for (puVar7 = (undefined8 *)puVar5[6]; puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[0xb]) {
      pcVar11 = (char *)*puVar7;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_180e57a6c;
        puVar3 = puVar14;
      }
      else {
        puVar3 = (ulonglong *)puVar7[2];
      }
      if (puVar3 == (ulonglong *)(pcVar12 + -0x180b15b6f)) {
        pcVar1 = pcVar11 + (longlong)puVar3;
        puVar3 = puVar14;
        if (pcVar1 <= pcVar11) {
LAB_180585340:
          do {
            uVar13 = (int)puVar3 + 1;
            pcVar11 = "hair_mesh";
            do {
              pcVar12 = pcVar11;
              pcVar11 = pcVar12 + 1;
            } while (*pcVar11 != '\0');
            while( true ) {
              do {
                puVar7 = (undefined8 *)puVar7[0xb];
                if (puVar7 == (undefined8 *)0x0) goto LAB_1805853a6;
                pcVar11 = (char *)*puVar7;
                if (pcVar11 == (char *)0x0) {
                  pcVar11 = &DAT_180e57a6c;
                  puVar3 = puVar14;
                }
                else {
                  puVar3 = (ulonglong *)puVar7[2];
                }
              } while (puVar3 != (ulonglong *)(pcVar12 + -0x180b15b6f));
              pcVar1 = (char *)((longlong)puVar3 + (longlong)pcVar11);
              puVar3 = (ulonglong *)(ulonglong)uVar13;
              if (pcVar1 <= pcVar11) break;
              lVar6 = (longlong)"hair_mesh" - (longlong)pcVar11;
              while (*pcVar11 == pcVar11[lVar6]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar1 <= pcVar11) goto LAB_180585340;
              }
            }
          } while( true );
        }
        lVar6 = (longlong)"hair_mesh" - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar6]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar1 <= pcVar11) goto LAB_180585340;
        }
      }
    }
LAB_1805853a6:
    *(uint *)(param_1 + 0x380) = uVar13;
    uVar10 = (ulonglong)(int)uVar13;
    puVar3 = puVar14;
    if (uVar13 != 0) {
      puVar4 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 * 400 + 0x10,0x12);
      *puVar4 = uVar10 << 0x20 | 400;
      puVar8 = puVar4 + 7;
      puVar9 = puVar14;
      do {
        puVar8[-5] = 0;
        puVar8[-4] = 0;
        puVar8[-3] = 0;
        *(undefined4 *)(puVar8 + -2) = 3;
        puVar8[-1] = (ulonglong)rglString_base::vftable;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        puVar8[-1] = (ulonglong)rglVarString::vftable;
        puVar8[2] = 0;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        _eh_vector_constructor_iterator_(puVar8 + 9,0x30,6,FUN_18023d5b0,FUN_18023d710);
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[5] = 0;
        puVar8[6] = 0;
        puVar8[7] = 0;
        puVar8[8] = 0;
        uVar13 = (int)puVar9 + 1;
        puVar9 = (ulonglong *)(ulonglong)uVar13;
        puVar8 = puVar8 + 0x32;
        puVar3 = puVar4 + 2;
      } while ((ulonglong)(longlong)(int)uVar13 < uVar10);
    }
    *(ulonglong **)(param_1 + 0x378) = puVar3;
    pcVar11 = "hair_mesh";
    do {
      pcVar12 = pcVar11;
      pcVar11 = pcVar12 + 1;
    } while (*pcVar11 != '\0');
    for (puVar3 = (ulonglong *)puVar5[6]; puVar5 = puVar14, puVar3 != (ulonglong *)0x0;
        puVar3 = (ulonglong *)puVar3[0xb]) {
      pcVar11 = (char *)*puVar3;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_180e57a6c;
      }
      else {
        puVar5 = (ulonglong *)puVar3[2];
      }
      if (puVar5 == (ulonglong *)(pcVar12 + -0x180b15b6f)) {
        pcVar1 = (char *)((longlong)puVar5 + (longlong)pcVar11);
        puVar5 = puVar3;
        if (pcVar1 <= pcVar11) break;
        lVar6 = (longlong)"hair_mesh" - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar6]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar1 <= pcVar11) goto LAB_18058552e;
        }
      }
    }
LAB_18058552e:
    iVar2 = *(int *)(param_1 + 0x380);
    puVar3 = puVar14;
    if (0 < iVar2) {
      do {
        parse_cover_styles_2((longlong)(int)puVar3 * 400 + *(longlong *)(param_1 + 0x378),puVar5);
        pcVar11 = "hair_mesh";
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (*pcVar11 != '\0');
        for (puVar8 = (ulonglong *)puVar5[0xb]; puVar5 = puVar14, puVar8 != (ulonglong *)0x0;
            puVar8 = (ulonglong *)puVar8[0xb]) {
          pcVar11 = (char *)*puVar8;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
          }
          else {
            puVar5 = (ulonglong *)puVar8[2];
          }
          if (puVar5 == (ulonglong *)(pcVar12 + -0x180b15b6f)) {
            pcVar1 = (char *)((longlong)puVar5 + (longlong)pcVar11);
            puVar5 = puVar8;
            if (pcVar1 <= pcVar11) break;
            lVar6 = (longlong)"hair_mesh" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar6]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar1 <= pcVar11) goto LAB_1805855be;
            }
          }
        }
LAB_1805855be:
        uVar13 = (int)puVar3 + 1;
        puVar3 = (ulonglong *)(ulonglong)uVar13;
        iVar2 = *(int *)(param_1 + 0x380);
      } while ((int)uVar13 < iVar2);
    }
    if (0x40 < iVar2) {
      *(undefined4 *)(param_1 + 0x380) = 0x40;
    }
  }
  return;
}



/* parse_beard_meshes @ 0x180585600 */

void parse_beard_meshes(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  
  pcVar14 = (char *)0x0;
  uVar13 = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  pcVar11 = "beard_meshes";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  puVar1 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar1 == (undefined8 *)0x0) {
      return;
    }
    pcVar11 = (char *)*puVar1;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar10 = pcVar14;
    }
    else {
      pcVar10 = (char *)puVar1[2];
    }
    if (pcVar10 == pcVar12 + -0x180b15b17) {
      pcVar10 = pcVar10 + (longlong)pcVar11;
      if (pcVar10 <= pcVar11) {
LAB_180585698:
        pcVar11 = "beard_mesh";
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (*pcVar11 != '\0');
        for (puVar7 = (undefined8 *)puVar1[6]; puVar7 != (undefined8 *)0x0;
            puVar7 = (undefined8 *)puVar7[0xb]) {
          pcVar11 = (char *)*puVar7;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar4 = pcVar14;
          }
          else {
            pcVar4 = (char *)puVar7[2];
          }
          if (pcVar4 == pcVar12 + -0x180b15b07) {
            pcVar4 = pcVar11 + (longlong)pcVar4;
            pcVar3 = pcVar14;
            if (pcVar4 <= pcVar11) {
LAB_180585710:
              do {
                uVar13 = (int)pcVar3 + 1;
                pcVar11 = "beard_mesh";
                do {
                  pcVar12 = pcVar11;
                  pcVar11 = pcVar12 + 1;
                } while (*pcVar11 != '\0');
                while( true ) {
                  do {
                    puVar7 = (undefined8 *)puVar7[0xb];
                    if (puVar7 == (undefined8 *)0x0) goto LAB_180585776;
                    pcVar11 = (char *)*puVar7;
                    if (pcVar11 == (char *)0x0) {
                      pcVar11 = &DAT_180e57a6c;
                      pcVar4 = pcVar14;
                    }
                    else {
                      pcVar4 = (char *)puVar7[2];
                    }
                  } while (pcVar4 != pcVar12 + -0x180b15b07);
                  pcVar4 = pcVar4 + (longlong)pcVar11;
                  pcVar3 = (char *)(ulonglong)uVar13;
                  if (pcVar4 <= pcVar11) break;
                  pcVar10 = "beard_mesh" + -(longlong)pcVar11;
                  while (*pcVar11 == pcVar10[(longlong)pcVar11]) {
                    pcVar11 = pcVar11 + 1;
                    if (pcVar4 <= pcVar11) goto LAB_180585710;
                  }
                }
              } while( true );
            }
            pcVar10 = "beard_mesh" + -(longlong)pcVar11;
            while (*pcVar11 == pcVar10[(longlong)pcVar11]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar4 <= pcVar11) goto LAB_180585710;
            }
          }
        }
LAB_180585776:
        *(uint *)(param_1 + 0x390) = uVar13;
        if (uVar13 == 0) {
          return;
        }
        uVar9 = (ulonglong)(int)uVar13;
        puVar2 = (ulonglong *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 400 + 0x10,
                               CONCAT71((int7)((ulonglong)pcVar10 >> 8),0x12));
        *puVar2 = uVar9 << 0x20 | 400;
        puVar8 = puVar2 + 7;
        pcVar11 = pcVar14;
        do {
          puVar8[-5] = 0;
          puVar8[-4] = 0;
          puVar8[-3] = 0;
          *(undefined4 *)(puVar8 + -2) = 3;
          puVar8[-1] = (ulonglong)rglString_base::vftable;
          *puVar8 = 0;
          *(undefined4 *)(puVar8 + 1) = 0;
          puVar8[-1] = (ulonglong)rglVarString::vftable;
          puVar8[2] = 0;
          *puVar8 = 0;
          *(undefined4 *)(puVar8 + 1) = 0;
          _eh_vector_constructor_iterator_(puVar8 + 9,0x30,6,FUN_18023d5b0,FUN_18023d710);
          puVar8[3] = 0;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = 0;
          puVar8[8] = 0;
          uVar13 = (int)pcVar11 + 1;
          pcVar11 = (char *)(ulonglong)uVar13;
          puVar8 = puVar8 + 0x32;
        } while ((ulonglong)(longlong)(int)uVar13 < uVar9);
        *(ulonglong **)(param_1 + 0x388) = puVar2 + 2;
        pcVar11 = "beard_mesh";
        do {
          pcVar12 = pcVar11;
          pcVar11 = pcVar12 + 1;
        } while (*pcVar11 != '\0');
        for (pcVar11 = (char *)puVar1[6]; pcVar10 = pcVar14, pcVar11 != (char *)0x0;
            pcVar11 = *(char **)(pcVar11 + 0x58)) {
          pcVar4 = *(char **)pcVar11;
          if (pcVar4 == (char *)0x0) {
            pcVar4 = &DAT_180e57a6c;
            pcVar3 = pcVar14;
          }
          else {
            pcVar3 = *(char **)(pcVar11 + 0x10);
          }
          if (pcVar3 == pcVar12 + -0x180b15b07) {
            pcVar3 = pcVar3 + (longlong)pcVar4;
            pcVar10 = pcVar11;
            if (pcVar3 <= pcVar4) break;
            lVar6 = (longlong)"beard_mesh" - (longlong)pcVar4;
            while (*pcVar4 == pcVar4[lVar6]) {
              pcVar4 = pcVar4 + 1;
              if (pcVar3 <= pcVar4) goto LAB_1805858fe;
            }
          }
        }
LAB_1805858fe:
        pcVar11 = pcVar14;
        if (0 < *(int *)(param_1 + 0x390)) {
          do {
            parse_cover_styles((longlong)(int)pcVar11 * 400 + *(longlong *)(param_1 + 0x388),pcVar10);
            pcVar12 = "beard_mesh";
            do {
              pcVar4 = pcVar12;
              pcVar12 = pcVar4 + 1;
            } while (*pcVar12 != '\0');
            for (pcVar12 = *(char **)(pcVar10 + 0x58); pcVar10 = pcVar14, pcVar12 != (char *)0x0;
                pcVar12 = *(char **)(pcVar12 + 0x58)) {
              pcVar3 = *(char **)pcVar12;
              if (pcVar3 == (char *)0x0) {
                pcVar3 = &DAT_180e57a6c;
                pcVar5 = pcVar14;
              }
              else {
                pcVar5 = *(char **)(pcVar12 + 0x10);
              }
              if (pcVar5 == pcVar4 + -0x180b15b07) {
                pcVar5 = pcVar5 + (longlong)pcVar3;
                pcVar10 = pcVar12;
                if (pcVar5 <= pcVar3) break;
                lVar6 = (longlong)"beard_mesh" - (longlong)pcVar3;
                while (*pcVar3 == pcVar3[lVar6]) {
                  pcVar3 = pcVar3 + 1;
                  if (pcVar5 <= pcVar3) goto LAB_18058598e;
                }
              }
            }
LAB_18058598e:
            uVar13 = (int)pcVar11 + 1;
            pcVar11 = (char *)(ulonglong)uVar13;
          } while ((int)uVar13 < *(int *)(param_1 + 0x390));
        }
        return;
      }
      lVar6 = (longlong)"beard_meshes" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar10 <= pcVar11) goto LAB_180585698;
      }
    }
    puVar1 = (undefined8 *)puVar1[0xb];
  } while( true );
}



/* parse_eyebrow_meshes @ 0x1805859c0 */

void parse_eyebrow_meshes(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  char *pcVar3;
  char *pcVar4;
  ulonglong *puVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  longlong *plVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  undefined8 *puVar16;
  uint uVar17;
  char *pcVar18;
  
  pcVar18 = (char *)0x0;
  uVar17 = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  pcVar14 = "eyebrow_meshes";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  pcVar15 = pcVar15 + -0x180b15b37;
  puVar16 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar16 == (undefined8 *)0x0) {
      return;
    }
    pcVar14 = (char *)*puVar16;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar13 = pcVar18;
    }
    else {
      pcVar13 = (char *)puVar16[2];
    }
    if (pcVar13 == pcVar15) {
      pcVar13 = pcVar13 + (longlong)pcVar14;
      if (pcVar13 <= pcVar14) {
LAB_180585a50:
        pcVar14 = "eyebrow_mesh";
        do {
          pcVar6 = pcVar14;
          pcVar14 = pcVar6 + 1;
        } while (*pcVar14 != '\0');
        for (puVar9 = (undefined8 *)puVar16[6]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[0xb]) {
          pcVar14 = (char *)*puVar9;
          if (pcVar14 == (char *)0x0) {
            pcVar14 = &DAT_180e57a6c;
            pcVar3 = pcVar18;
          }
          else {
            pcVar3 = (char *)puVar9[2];
          }
          if (pcVar3 == pcVar6 + -0x180b15b27) {
            pcVar15 = pcVar14 + (longlong)pcVar3;
            pcVar3 = pcVar18;
            if (pcVar15 <= pcVar14) {
LAB_180585ad0:
              do {
                uVar17 = (int)pcVar3 + 1;
                pcVar14 = "eyebrow_mesh";
                do {
                  pcVar6 = pcVar14;
                  pcVar14 = pcVar6 + 1;
                } while (*pcVar14 != '\0');
                while( true ) {
                  do {
                    puVar9 = (undefined8 *)puVar9[0xb];
                    if (puVar9 == (undefined8 *)0x0) goto LAB_180585b36;
                    pcVar14 = (char *)*puVar9;
                    if (pcVar14 == (char *)0x0) {
                      pcVar14 = &DAT_180e57a6c;
                      pcVar3 = pcVar18;
                    }
                    else {
                      pcVar3 = (char *)puVar9[2];
                    }
                  } while (pcVar3 != pcVar6 + -0x180b15b27);
                  pcVar15 = pcVar3 + (longlong)pcVar14;
                  pcVar3 = (char *)(ulonglong)uVar17;
                  if (pcVar15 <= pcVar14) break;
                  pcVar13 = "eyebrow_mesh" + -(longlong)pcVar14;
                  while (*pcVar14 == pcVar13[(longlong)pcVar14]) {
                    pcVar14 = pcVar14 + 1;
                    if (pcVar15 <= pcVar14) goto LAB_180585ad0;
                  }
                }
              } while( true );
            }
            pcVar13 = "eyebrow_mesh" + -(longlong)pcVar14;
            while (*pcVar14 == pcVar13[(longlong)pcVar14]) {
              pcVar14 = pcVar14 + 1;
              if (pcVar15 <= pcVar14) goto LAB_180585ad0;
            }
          }
        }
LAB_180585b36:
        *(uint *)(param_1 + 0x3a0) = uVar17;
        if (uVar17 == 0) {
          return;
        }
        uVar11 = (ulonglong)(int)uVar17;
        puVar2 = (ulonglong *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 0x58 + 0x10,
                               CONCAT71((int7)((ulonglong)pcVar13 >> 8),0x12),pcVar15,
                               0xfffffffffffffffe);
        *puVar2 = uVar11 << 0x20 | 0x58;
        puVar5 = puVar2 + 8;
        pcVar14 = pcVar18;
        do {
          puVar5[-6] = (ulonglong)rglString_base::vftable;
          puVar5[-5] = 0;
          *(undefined4 *)(puVar5 + -4) = 0;
          puVar5[-6] = (ulonglong)rglVarString::vftable;
          puVar5[-3] = 0;
          puVar5[-5] = 0;
          *(undefined4 *)(puVar5 + -4) = 0;
          puVar1 = puVar5 + -1;
          *(undefined4 *)((longlong)puVar5 + 0x11) = 0;
          *(undefined2 *)((longlong)puVar5 + 0x15) = 0;
          *(undefined1 *)((longlong)puVar5 + 0x17) = 0;
          *(undefined4 *)(puVar5 + 4) = 3;
          *puVar1 = (ulonglong)puVar1;
          *puVar5 = (ulonglong)puVar1;
          puVar5[1] = 0;
          *(undefined1 *)(puVar5 + 2) = 0;
          puVar5[3] = 0;
          puVar5[-2] = 0;
          uVar17 = (int)pcVar14 + 1;
          pcVar14 = (char *)(ulonglong)uVar17;
          puVar5 = puVar5 + 0xb;
        } while ((ulonglong)(longlong)(int)uVar17 < uVar11);
        *(ulonglong **)(param_1 + 0x398) = puVar2 + 2;
        pcVar14 = "eyebrow_mesh";
        do {
          pcVar15 = pcVar14;
          pcVar14 = pcVar15 + 1;
        } while (*pcVar14 != '\0');
        for (pcVar14 = (char *)puVar16[6]; pcVar13 = pcVar18, pcVar14 != (char *)0x0;
            pcVar14 = *(char **)(pcVar14 + 0x58)) {
          pcVar6 = *(char **)pcVar14;
          if (pcVar6 == (char *)0x0) {
            pcVar6 = &DAT_180e57a6c;
            pcVar3 = pcVar18;
          }
          else {
            pcVar3 = *(char **)(pcVar14 + 0x10);
          }
          if (pcVar3 == pcVar15 + -0x180b15b27) {
            pcVar3 = pcVar3 + (longlong)pcVar6;
            pcVar13 = pcVar14;
            if (pcVar3 <= pcVar6) break;
            lVar8 = (longlong)"eyebrow_mesh" - (longlong)pcVar6;
            while (*pcVar6 == pcVar6[lVar8]) {
              pcVar6 = pcVar6 + 1;
              if (pcVar3 <= pcVar6) goto LAB_180585c6e;
            }
          }
        }
LAB_180585c6e:
        pcVar14 = pcVar18;
        pcVar15 = pcVar18;
        if (0 < *(int *)(param_1 + 0x3a0)) {
          do {
            plVar12 = (longlong *)(pcVar15 + *(longlong *)(param_1 + 0x398));
            pcVar6 = "name";
            do {
              pcVar3 = pcVar6;
              pcVar6 = pcVar3 + 1;
            } while (*pcVar6 != '\0');
            for (puVar16 = *(undefined8 **)(pcVar13 + 0x40); puVar16 != (undefined8 *)0x0;
                puVar16 = (undefined8 *)puVar16[6]) {
              pcVar6 = (char *)*puVar16;
              if (pcVar6 == (char *)0x0) {
                pcVar6 = &DAT_180e57a6c;
                pcVar7 = pcVar18;
              }
              else {
                pcVar7 = (char *)puVar16[2];
              }
              if (pcVar7 == pcVar3 + -0x180ae5f8f) {
                pcVar7 = pcVar6 + (longlong)pcVar7;
                if (pcVar7 <= pcVar6) {
LAB_180585cf1:
                  puVar10 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar16[1] != (undefined1 *)0x0) {
                    puVar10 = (undefined1 *)puVar16[1];
                  }
                  (**(code **)(*plVar12 + 0x10))(plVar12,puVar10);
                  break;
                }
                lVar8 = (longlong)&DAT_180ae5f90 - (longlong)pcVar6;
                while (*pcVar6 == pcVar6[lVar8]) {
                  pcVar6 = pcVar6 + 1;
                  if (pcVar7 <= pcVar6) goto LAB_180585cf1;
                }
              }
            }
            lVar8 = resource_find_meta_mesh_warn(DAT_180d91db8,plVar12,1);
            plVar12[4] = lVar8;
            pcVar6 = "eyebrow_mesh";
            do {
              pcVar3 = pcVar6;
              pcVar6 = pcVar3 + 1;
            } while (*pcVar6 != '\0');
            for (pcVar6 = *(char **)(pcVar13 + 0x58); pcVar13 = pcVar18, pcVar6 != (char *)0x0;
                pcVar6 = *(char **)(pcVar6 + 0x58)) {
              pcVar7 = *(char **)pcVar6;
              if (pcVar7 == (char *)0x0) {
                pcVar7 = &DAT_180e57a6c;
                pcVar4 = pcVar18;
              }
              else {
                pcVar4 = *(char **)(pcVar6 + 0x10);
              }
              if (pcVar4 == pcVar3 + -0x180b15b27) {
                pcVar4 = pcVar4 + (longlong)pcVar7;
                pcVar13 = pcVar6;
                if (pcVar4 <= pcVar7) break;
                lVar8 = (longlong)"eyebrow_mesh" - (longlong)pcVar7;
                while (*pcVar7 == pcVar7[lVar8]) {
                  pcVar7 = pcVar7 + 1;
                  if (pcVar4 <= pcVar7) goto LAB_180585d98;
                }
              }
            }
LAB_180585d98:
            uVar17 = (int)pcVar14 + 1;
            pcVar14 = (char *)(ulonglong)uVar17;
            pcVar15 = pcVar15 + 0x58;
          } while ((int)uVar17 < *(int *)(param_1 + 0x3a0));
        }
        return;
      }
      lVar8 = (longlong)"eyebrow_meshes" - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar8]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar13 <= pcVar14) goto LAB_180585a50;
      }
    }
    puVar16 = (undefined8 *)puVar16[0xb];
  } while( true );
}



/* parse_voice_types @ 0x180585dc0 */

void parse_voice_types(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 *puVar15;
  uint uVar16;
  char *pcVar17;
  undefined **local_50;
  undefined1 *local_48;
  int local_40;
  undefined8 local_38;
  
  pcVar17 = (char *)0x0;
  uVar16 = 0;
  *(undefined4 *)(param_1 + 0x3c0) = 0;
  pcVar13 = "voice_types";
  do {
    pcVar14 = pcVar13;
    pcVar13 = pcVar14 + 1;
  } while (*pcVar13 != '\0');
  pcVar14 = pcVar14 + -0x180b15c07;
  puVar15 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar15 == (undefined8 *)0x0) {
      return;
    }
    pcVar13 = (char *)*puVar15;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar12 = pcVar17;
    }
    else {
      pcVar12 = (char *)puVar15[2];
    }
    if (pcVar12 == pcVar14) {
      pcVar12 = pcVar12 + (longlong)pcVar13;
      if (pcVar12 <= pcVar13) {
LAB_180585e58:
        pcVar13 = "voice_type";
        do {
          pcVar6 = pcVar13;
          pcVar13 = pcVar6 + 1;
        } while (*pcVar13 != '\0');
        for (puVar10 = (undefined8 *)puVar15[6]; puVar10 != (undefined8 *)0x0;
            puVar10 = (undefined8 *)puVar10[0xb]) {
          pcVar13 = (char *)*puVar10;
          if (pcVar13 == (char *)0x0) {
            pcVar13 = &DAT_180e57a6c;
            pcVar3 = pcVar17;
          }
          else {
            pcVar3 = (char *)puVar10[2];
          }
          if (pcVar3 == pcVar6 + -0x180b15bf7) {
            pcVar14 = pcVar3 + (longlong)pcVar13;
            pcVar3 = pcVar17;
            if (pcVar14 <= pcVar13) {
LAB_180585ed0:
              do {
                uVar16 = (int)pcVar3 + 1;
                pcVar13 = "voice_type";
                do {
                  pcVar6 = pcVar13;
                  pcVar13 = pcVar6 + 1;
                } while (*pcVar13 != '\0');
                while( true ) {
                  do {
                    puVar10 = (undefined8 *)puVar10[0xb];
                    if (puVar10 == (undefined8 *)0x0) goto LAB_180585f36;
                    pcVar13 = (char *)*puVar10;
                    if (pcVar13 == (char *)0x0) {
                      pcVar13 = &DAT_180e57a6c;
                      pcVar3 = pcVar17;
                    }
                    else {
                      pcVar3 = (char *)puVar10[2];
                    }
                  } while (pcVar3 != pcVar6 + -0x180b15bf7);
                  pcVar14 = pcVar3 + (longlong)pcVar13;
                  pcVar3 = (char *)(ulonglong)uVar16;
                  if (pcVar14 <= pcVar13) break;
                  pcVar12 = "voice_type" + -(longlong)pcVar13;
                  while (*pcVar13 == pcVar12[(longlong)pcVar13]) {
                    pcVar13 = pcVar13 + 1;
                    if (pcVar14 <= pcVar13) goto LAB_180585ed0;
                  }
                }
              } while( true );
            }
            pcVar12 = "voice_type" + -(longlong)pcVar13;
            while (*pcVar13 == pcVar12[(longlong)pcVar13]) {
              pcVar13 = pcVar13 + 1;
              if (pcVar14 <= pcVar13) goto LAB_180585ed0;
            }
          }
        }
LAB_180585f36:
        *(uint *)(param_1 + 0x3c0) = uVar16;
        pcVar13 = pcVar17;
        if (uVar16 != 0) {
          pcVar13 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar16 * 8,
                                          CONCAT71((int7)((ulonglong)pcVar12 >> 8),0x12),pcVar14,
                                          0xfffffffffffffffe);
        }
        *(char **)(param_1 + 0x3b8) = pcVar13;
        pcVar13 = "voice_type";
        do {
          pcVar14 = pcVar13;
          pcVar13 = pcVar14 + 1;
        } while (*pcVar13 != '\0');
        for (pcVar13 = (char *)puVar15[6]; pcVar12 = pcVar17, pcVar13 != (char *)0x0;
            pcVar13 = *(char **)(pcVar13 + 0x58)) {
          pcVar6 = *(char **)pcVar13;
          if (pcVar6 == (char *)0x0) {
            pcVar6 = &DAT_180e57a6c;
            pcVar3 = pcVar17;
          }
          else {
            pcVar3 = *(char **)(pcVar13 + 0x10);
          }
          if (pcVar3 == pcVar14 + -0x180b15bf7) {
            pcVar3 = pcVar6 + (longlong)pcVar3;
            pcVar12 = pcVar13;
            if (pcVar3 <= pcVar6) break;
            lVar9 = (longlong)"voice_type" - (longlong)pcVar6;
            while (*pcVar6 == pcVar6[lVar9]) {
              pcVar6 = pcVar6 + 1;
              if (pcVar3 <= pcVar6) goto LAB_180585fce;
            }
          }
        }
LAB_180585fce:
        pcVar13 = pcVar17;
        pcVar14 = pcVar17;
        if (0 < *(int *)(param_1 + 0x3c0)) {
          do {
            local_50 = rglVarString::vftable;
            local_38 = 0;
            local_48 = (undefined1 *)0x0;
            local_40 = 0;
            pcVar6 = "name";
            do {
              pcVar3 = pcVar6;
              pcVar6 = pcVar3 + 1;
            } while (*pcVar6 != '\0');
            for (puVar15 = *(undefined8 **)(pcVar12 + 0x40); puVar15 != (undefined8 *)0x0;
                puVar15 = (undefined8 *)puVar15[6]) {
              pcVar6 = (char *)*puVar15;
              if (pcVar6 == (char *)0x0) {
                pcVar6 = &DAT_180e57a6c;
                pcVar7 = pcVar17;
              }
              else {
                pcVar7 = (char *)puVar15[2];
              }
              if (pcVar7 == pcVar3 + -0x180ae5f8f) {
                pcVar7 = pcVar6 + (longlong)pcVar7;
                if (pcVar7 <= pcVar6) {
LAB_180586078:
                  puVar11 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
                    puVar11 = (undefined1 *)puVar15[1];
                  }
                  (*(code *)rglVarString::vftable[2])(&local_50,puVar11);
                  break;
                }
                lVar9 = (longlong)&DAT_180ae5f90 - (longlong)pcVar6;
                while (*pcVar6 == pcVar6[lVar9]) {
                  pcVar6 = pcVar6 + 1;
                  if (pcVar7 <= pcVar6) goto LAB_180586078;
                }
              }
            }
            lVar9 = DAT_180da4dd8 - DAT_180da4dd0 >> 0x3f;
            pcVar6 = pcVar17;
            pcVar3 = pcVar17;
            if ((DAT_180da4dd8 - DAT_180da4dd0) / 0x60 + lVar9 != lVar9) {
              do {
                iVar2 = *(int *)(pcVar3 + DAT_180da4dd0 + 0x10);
                iVar8 = local_40;
                if (iVar2 == local_40) {
                  if (iVar2 != 0) {
                    pbVar4 = *(byte **)(pcVar3 + DAT_180da4dd0 + 8);
                    lVar9 = (longlong)local_48 - (longlong)pbVar4;
                    do {
                      pbVar1 = pbVar4 + lVar9;
                      iVar8 = (uint)*pbVar4 - (uint)*pbVar1;
                      if (iVar8 != 0) break;
                      pbVar4 = pbVar4 + 1;
                    } while (*pbVar1 != 0);
                  }
LAB_18058612e:
                  if (iVar8 == 0) {
                    pcVar6 = (char *)((longlong)(int)pcVar6 * 0x60 + DAT_180da4dd0);
                    goto LAB_180586187;
                  }
                }
                else if (iVar2 == 0) goto LAB_18058612e;
                uVar16 = (int)pcVar6 + 1;
                pcVar6 = (char *)(ulonglong)uVar16;
                pcVar3 = pcVar3 + 0x60;
              } while ((ulonglong)(longlong)(int)uVar16 <
                       (ulonglong)((DAT_180da4dd8 - DAT_180da4dd0) / 0x60));
            }
            puVar11 = &DAT_180a6d643;
            if (local_48 != (undefined1 *)0x0) {
              puVar11 = local_48;
            }
            FUN_180722320("Voice def can not be found \"%s\"",puVar11);
            pcVar6 = pcVar17;
LAB_180586187:
            *(char **)(pcVar14 + *(longlong *)(param_1 + 0x3b8)) = pcVar6;
            pcVar6 = "voice_type";
            do {
              pcVar3 = pcVar6;
              pcVar6 = pcVar3 + 1;
            } while (*pcVar6 != '\0');
            for (pcVar6 = *(char **)(pcVar12 + 0x58); pcVar12 = pcVar17, pcVar6 != (char *)0x0;
                pcVar6 = *(char **)(pcVar6 + 0x58)) {
              pcVar7 = *(char **)pcVar6;
              if (pcVar7 == (char *)0x0) {
                pcVar7 = &DAT_180e57a6c;
                pcVar5 = pcVar17;
              }
              else {
                pcVar5 = *(char **)(pcVar6 + 0x10);
              }
              if (pcVar5 == pcVar3 + -0x180b15bf7) {
                pcVar5 = pcVar5 + (longlong)pcVar7;
                pcVar12 = pcVar6;
                if (pcVar5 <= pcVar7) break;
                lVar9 = (longlong)"voice_type" - (longlong)pcVar7;
                while (*pcVar7 == pcVar7[lVar9]) {
                  pcVar7 = pcVar7 + 1;
                  if (pcVar5 <= pcVar7) goto LAB_180586216;
                }
              }
            }
LAB_180586216:
            local_50 = rglVarString::vftable;
            if (local_48 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            uVar16 = (int)pcVar13 + 1;
            pcVar13 = (char *)(ulonglong)uVar16;
            pcVar14 = pcVar14 + 8;
          } while ((int)uVar16 < *(int *)(param_1 + 0x3c0));
        }
        return;
      }
      lVar9 = (longlong)"voice_types" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar9]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar12 <= pcVar13) goto LAB_180585e58;
      }
    }
    puVar15 = (undefined8 *)puVar15[0xb];
  } while( true );
}



/* parse_deform_keys @ 0x180586700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong * parse_deform_keys(longlong *param_1,longlong param_2)

{
  uint *puVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char cVar12;
  int iVar13;
  undefined4 uVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  undefined1 *_Dst;
  ulonglong *puVar17;
  ulonglong *puVar18;
  byte *pbVar19;
  ulonglong *puVar20;
  longlong lVar21;
  undefined8 *puVar22;
  ulonglong *puVar23;
  longlong *plVar24;
  ulonglong uVar25;
  longlong lVar26;
  byte *pbVar27;
  char *pcVar28;
  char *pcVar29;
  uint uVar30;
  bool bVar31;
  undefined1 auStack_f8 [32];
  longlong *local_d8;
  undefined **local_d0;
  undefined1 *local_c8;
  int local_c0;
  ulonglong local_b8;
  ulonglong *local_b0;
  longlong local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  ulonglong *local_88;
  undefined **local_80;
  char *local_78;
  int local_70;
  char local_68 [32];
  ulonglong *local_48;
  
  local_90 = 0xfffffffffffffffe;
  local_48 = (ulonglong *)(DAT_180cfa388 ^ (ulonglong)auStack_f8);
  puVar18 = (ulonglong *)0x0;
  uVar30 = 0;
  *(undefined4 *)((longlong)param_1 + 0x298) = 0;
  *(undefined8 *)((longlong)param_1 + 0x290) = 0;
  pcVar28 = "deform_keys";
  do {
    pcVar29 = pcVar28;
    pcVar28 = pcVar29 + 1;
  } while (*pcVar28 != '\0');
  puVar5 = *(undefined8 **)(param_2 + 0x30);
  puVar15 = local_48;
joined_r0x00018058676a:
  if (puVar5 == (undefined8 *)0x0) {
    return puVar15;
  }
  pbVar19 = (byte *)*puVar5;
  if (pbVar19 == (byte *)0x0) {
    pbVar19 = &DAT_180e57a6c;
    puVar15 = puVar18;
  }
  else {
    puVar15 = (ulonglong *)puVar5[2];
  }
  if (puVar15 == (ulonglong *)(pcVar29 + -0x180b15c27)) {
    pbVar27 = (byte *)((longlong)puVar15 + (longlong)pbVar19);
    if (pbVar27 <= pbVar19) {
LAB_1805867b0:
      pcVar28 = "deform_key";
      do {
        pcVar29 = pcVar28;
        pcVar28 = pcVar29 + 1;
      } while (*pcVar28 != '\0');
      for (puVar22 = (undefined8 *)puVar5[6]; puVar22 != (undefined8 *)0x0;
          puVar22 = (undefined8 *)puVar22[0xb]) {
        pbVar19 = (byte *)*puVar22;
        if (pbVar19 == (byte *)0x0) {
          pbVar19 = &DAT_180e57a6c;
          puVar15 = puVar18;
        }
        else {
          puVar15 = (ulonglong *)puVar22[2];
        }
        if (puVar15 == (ulonglong *)(pcVar29 + -0x180b15c17)) {
          pbVar2 = (byte *)((longlong)puVar15 + (longlong)pbVar19);
          puVar15 = puVar18;
          if (pbVar2 <= pbVar19) {
LAB_180586830:
            do {
              uVar30 = (int)puVar15 + 1;
              pcVar28 = "deform_key";
              do {
                pcVar29 = pcVar28;
                pcVar28 = pcVar29 + 1;
              } while (*pcVar28 != '\0');
              while( true ) {
                do {
                  puVar22 = (undefined8 *)puVar22[0xb];
                  if (puVar22 == (undefined8 *)0x0) goto LAB_180586896;
                  pbVar19 = (byte *)*puVar22;
                  if (pbVar19 == (byte *)0x0) {
                    pbVar19 = &DAT_180e57a6c;
                    puVar15 = puVar18;
                  }
                  else {
                    puVar15 = (ulonglong *)puVar22[2];
                  }
                } while (puVar15 != (ulonglong *)(pcVar29 + -0x180b15c17));
                pbVar2 = (byte *)((longlong)puVar15 + (longlong)pbVar19);
                puVar15 = (ulonglong *)(ulonglong)uVar30;
                if (pbVar2 <= pbVar19) break;
                pbVar27 = (byte *)("deform_key" + -(longlong)pbVar19);
                while (*pbVar19 == pbVar27[(longlong)pbVar19]) {
                  pbVar19 = pbVar19 + 1;
                  if (pbVar2 <= pbVar19) goto LAB_180586830;
                }
              }
            } while( true );
          }
          pbVar27 = (byte *)("deform_key" + -(longlong)pbVar19);
          while (*pbVar19 == pbVar27[(longlong)pbVar19]) {
            pbVar19 = pbVar19 + 1;
            if (pbVar2 <= pbVar19) goto LAB_180586830;
          }
        }
      }
LAB_180586896:
      *(uint *)((longlong)param_1 + 0x298) = uVar30;
      pcVar28 = "deform_key";
      do {
        pcVar29 = pcVar28;
        pcVar28 = pcVar29 + 1;
      } while (*pcVar28 != '\0');
      for (puVar15 = (ulonglong *)puVar5[6]; puVar17 = puVar18, puVar15 != (ulonglong *)0x0;
          puVar15 = (ulonglong *)puVar15[0xb]) {
        pbVar19 = (byte *)*puVar15;
        if (pbVar19 == (byte *)0x0) {
          pbVar19 = &DAT_180e57a6c;
        }
        else {
          puVar17 = (ulonglong *)puVar15[2];
        }
        if (puVar17 == (ulonglong *)(pcVar29 + -0x180b15c17)) {
          pbVar27 = (byte *)((longlong)puVar17 + (longlong)pbVar19);
          puVar17 = puVar15;
          if (pbVar27 <= pbVar19) break;
          lVar21 = (longlong)"deform_key" - (longlong)pbVar19;
          while (*pbVar19 == pbVar19[lVar21]) {
            pbVar19 = pbVar19 + 1;
            if (pbVar27 <= pbVar19) goto LAB_1805868fe;
          }
        }
      }
LAB_1805868fe:
      uVar25 = (ulonglong)(int)uVar30;
      puVar15 = puVar18;
      local_d8 = param_1;
      if (uVar30 != 0) {
        puVar16 = (ulonglong *)
                  crash_write_memory_dump_core(DAT_180d9d9a8,uVar25 * 0xa8 + 0x10,
                                CONCAT71((int7)((ulonglong)pbVar27 >> 8),0x12));
        *puVar16 = uVar25 << 0x20 | 0xa8;
        uVar11 = _UNK_180b2875c;
        uVar10 = _UNK_180b28758;
        uVar9 = _UNK_180b28754;
        uVar14 = _DAT_180b28750;
        uVar8 = _UNK_180b28628;
        uVar7 = _DAT_180b28620;
        puVar20 = puVar16 + 7;
        puVar23 = puVar18;
        do {
          local_88 = puVar20 + -5;
          *local_88 = (ulonglong)rglString_base::vftable;
          puVar20[-4] = 0;
          *(undefined4 *)(puVar20 + -3) = 0;
          *local_88 = (ulonglong)rglVarString::vftable;
          puVar20[-2] = 0;
          puVar20[-4] = 0;
          *(undefined4 *)(puVar20 + -3) = 0;
          local_b0 = puVar20 + -1;
          *local_b0 = (ulonglong)rglString_base::vftable;
          *puVar20 = 0;
          *(undefined4 *)(puVar20 + 1) = 0;
          *local_b0 = (ulonglong)rglVarString::vftable;
          puVar20[2] = 0;
          *puVar20 = 0;
          *(undefined4 *)(puVar20 + 1) = 0;
          *(undefined8 *)((longlong)puVar20 + 0x4c) = 0;
          puVar20[0xd] = 0;
          puVar20[0xe] = 0;
          puVar20[0xf] = 0;
          puVar20[3] = 0;
          puVar20[4] = 0;
          *(undefined2 *)(puVar20 + 5) = 0;
          *(undefined1 *)((longlong)puVar20 + 0x2a) = 0;
          *(undefined4 *)((longlong)puVar20 + 0x2c) = uVar14;
          *(undefined4 *)(puVar20 + 6) = uVar9;
          *(undefined4 *)((longlong)puVar20 + 0x34) = uVar10;
          *(undefined4 *)(puVar20 + 7) = uVar11;
          *(undefined4 *)((longlong)puVar20 + 0x3c) = uVar14;
          *(undefined4 *)(puVar20 + 8) = uVar9;
          *(undefined4 *)((longlong)puVar20 + 0x44) = uVar10;
          *(undefined4 *)(puVar20 + 9) = uVar11;
          *(undefined8 *)((longlong)puVar20 + 0x54) = uVar7;
          *(undefined8 *)((longlong)puVar20 + 0x5c) = uVar8;
          uVar30 = (int)puVar23 + 1;
          puVar23 = (ulonglong *)(ulonglong)uVar30;
          puVar20 = puVar20 + 0x15;
          puVar15 = puVar16 + 2;
        } while ((ulonglong)(longlong)(int)uVar30 < uVar25);
      }
      *(ulonglong **)((longlong)param_1 + 0x290) = puVar15;
      lVar21 = *(longlong *)((longlong)param_1 + 0x370);
      plVar24 = *(longlong **)(lVar21 + 0x38);
      lVar26 = *plVar24;
      puVar15 = puVar18;
      if (*(longlong *)(lVar21 + 0x40) - (longlong)plVar24 >> 4 != 0) {
        do {
          lVar6 = *(longlong *)((longlong)plVar24 + (longlong)puVar18);
          local_80 = rglConstString<32>::vftable;
          local_78 = local_68;
          local_68[0] = '\0';
          local_70 = 0xe;
          strcpy_s(local_68,0x20,"face_base_mesh");
          _Dst = (undefined1 *)0x0;
          local_d0 = rglVarString::vftable;
          local_b8 = 0;
          local_c8 = (undefined1 *)0x0;
          local_c0 = 0;
          if (local_70 == 0) {
LAB_180586b20:
            if ((local_78 != (char *)0x0) && (local_c0 = 0, _Dst != (undefined1 *)0x0)) {
              *_Dst = 0;
            }
          }
          else {
            iVar13 = local_70 + 1;
            if (iVar13 < 0x10) {
              iVar13 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
            *_Dst = 0;
            local_c8 = _Dst;
            uVar14 = FUN_18074b310();
            local_b8 = CONCAT44(local_b8._4_4_,uVar14);
            if (local_70 < 1) goto LAB_180586b20;
            pcVar28 = "";
            if (local_78 != (char *)0x0) {
              pcVar28 = local_78;
            }
            memcpy(_Dst,pcVar28,(longlong)(local_70 + 1));
            local_c0 = local_70;
          }
          cVar12 = find_varstring_in_vector(lVar6 + 0x218,&local_d0);
          local_d0 = rglVarString::vftable;
          if (_Dst != (undefined1 *)0x0) {
            FUN_18074b280(_Dst);
          }
          local_c8 = (undefined1 *)0x0;
          local_b8 = local_b8 & 0xffffffff00000000;
          local_d0 = rglString_base::vftable;
          local_80 = rglString_base::vftable;
          param_1 = local_d8;
          if (cVar12 != '\0') {
            lVar26 = *(longlong *)(*(longlong *)(lVar21 + 0x38) + (longlong)(int)puVar15 * 0x10);
            break;
          }
          uVar30 = (int)puVar15 + 1;
          puVar18 = puVar18 + 2;
          plVar24 = *(longlong **)(lVar21 + 0x38);
          puVar15 = (ulonglong *)(ulonglong)uVar30;
        } while ((ulonglong)(longlong)(int)uVar30 <
                 (ulonglong)(*(longlong *)(lVar21 + 0x40) - (longlong)plVar24 >> 4));
      }
      local_a0 = 0;
      local_a8 = lVar26;
      iVar13 = _Thrd_id();
      while( true ) {
        LOCK();
        cVar12 = *(char *)(lVar26 + 0xec);
        bVar31 = cVar12 == '\0';
        if (bVar31) {
          *(char *)(lVar26 + 0xec) = '\x01';
          cVar12 = '\0';
        }
        UNLOCK();
        if (bVar31) break;
        if (*(int *)(lVar26 + 0xf0) == iVar13) goto LAB_180586c06;
        Sleep(0);
      }
      cVar12 = '\0';
LAB_180586c06:
      LOCK();
      *(int *)(lVar26 + 0xe8) = *(int *)(lVar26 + 0xe8) + 1;
      UNLOCK();
      mesh_generate_edit_data_from_buffers(lVar26,0);
      if (cVar12 == '\0') {
        LOCK();
        *(undefined1 *)(lVar26 + 0xec) = 0;
        UNLOCK();
      }
      puVar15 = (ulonglong *)0x0;
      local_98 = *(undefined8 *)(lVar26 + 0x210);
      puVar18 = puVar15;
      if (0 < *(int *)((longlong)param_1 + 0x298)) {
        do {
          parse_helmet_deform_keys((longlong)(int)puVar18 * 0xa8 + *(longlong *)((longlong)param_1 + 0x290),
                        puVar17,&local_a8);
          pcVar28 = "deform_key";
          do {
            pcVar29 = pcVar28;
            pcVar28 = pcVar29 + 1;
          } while (*pcVar28 != '\0');
          for (puVar20 = (ulonglong *)puVar17[0xb]; puVar17 = puVar15, puVar20 != (ulonglong *)0x0;
              puVar20 = (ulonglong *)puVar20[0xb]) {
            pcVar28 = (char *)*puVar20;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
            }
            else {
              puVar17 = (ulonglong *)puVar20[2];
            }
            if (puVar17 == (ulonglong *)(pcVar29 + -0x180b15c17)) {
              pcVar3 = (char *)((longlong)puVar17 + (longlong)pcVar28);
              puVar17 = puVar20;
              if (pcVar3 <= pcVar28) break;
              lVar21 = (longlong)"deform_key" - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar21]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar3 <= pcVar28) goto LAB_180586cde;
              }
            }
          }
LAB_180586cde:
          uVar30 = (int)puVar18 + 1;
          puVar18 = (ulonglong *)(ulonglong)uVar30;
        } while ((int)uVar30 < *(int *)((longlong)param_1 + 0x298));
      }
      while( true ) {
        LOCK();
        cVar12 = *(char *)(lVar26 + 0xec);
        bVar31 = cVar12 == '\0';
        if (bVar31) {
          *(char *)(lVar26 + 0xec) = '\x01';
          cVar12 = '\0';
        }
        UNLOCK();
        if (bVar31) break;
        iVar13 = _Thrd_id();
        if ((*(int *)(lVar26 + 0xf0) == iVar13) || (*(int *)(lVar26 + 0xf0) != 0))
        goto LAB_180586d1e;
        Sleep(0);
      }
      cVar12 = '\0';
LAB_180586d1e:
      LOCK();
      puVar1 = (uint *)(lVar26 + 0xe8);
      uVar30 = *puVar1;
      puVar18 = (ulonglong *)(ulonglong)uVar30;
      *puVar1 = *puVar1 - 1;
      UNLOCK();
      if (cVar12 == '\0') {
        if ((((uVar30 == 1) && (*(longlong *)(lVar26 + 0x210) != 0)) &&
            (mesh_cache_mesh_stats(lVar26), *(char *)(lVar26 + 0xfc) == '\0')) &&
           ((*(char *)(lVar26 + 0xf4) == '\0' &&
            (((*(byte *)(lVar26 + 0xfd) & 0x20) == 0 || ((*(byte *)(lVar26 + 0xfe) & 1) == 0)))))) {
          local_d8 = *(longlong **)(lVar26 + 0x210);
          *(undefined8 *)(lVar26 + 0x210) = 0;
          if (local_d8 != (longlong *)0x0) {
            (**(code **)(*local_d8 + 0x38))();
          }
        }
        LOCK();
        bVar4 = *(byte *)(lVar26 + 0xec);
        *(byte *)(lVar26 + 0xec) = 0;
        puVar18 = (ulonglong *)(ulonglong)bVar4;
        UNLOCK();
      }
      return puVar18;
    }
    lVar21 = (longlong)"deform_keys" - (longlong)pbVar19;
    while (puVar15 = (ulonglong *)(ulonglong)pbVar19[lVar21], *pbVar19 == pbVar19[lVar21]) {
      pbVar19 = pbVar19 + 1;
      if (pbVar27 <= pbVar19) goto LAB_1805867b0;
    }
  }
  puVar5 = (undefined8 *)puVar5[0xb];
  goto joined_r0x00018058676a;
}



/* parse_constraints @ 0x180586dc0 */

void parse_constraints(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  ulonglong uVar15;
  char *pcVar16;
  char *pcVar17;
  longlong lVar18;
  int iVar19;
  uint local_res18;
  undefined8 *local_res20;
  longlong local_90;
  undefined **local_78;
  longlong local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58;
  undefined8 local_50;
  undefined4 local_48;
  ulonglong local_40;
  
  pcVar16 = "constraints";
  do {
    pcVar17 = pcVar16;
    pcVar16 = pcVar17 + 1;
  } while (*pcVar16 != '\0');
  puVar13 = *(undefined8 **)(param_2 + 0x30);
  if (puVar13 != (undefined8 *)0x0) {
    pcVar16 = (char *)0x0;
    do {
      pcVar6 = (char *)*puVar13;
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_180e57a6c;
        pcVar5 = pcVar16;
      }
      else {
        pcVar5 = (char *)puVar13[2];
      }
      if (pcVar5 == pcVar17 + -0x180b15b9f) {
        pcVar5 = pcVar5 + (longlong)pcVar6;
        if (pcVar5 <= pcVar6) {
LAB_180586e58:
          pcVar17 = "constraint";
          do {
            pcVar6 = pcVar17;
            pcVar17 = pcVar6 + 1;
          } while (*pcVar17 != '\0');
          for (puVar8 = (undefined8 *)puVar13[6]; uVar12 = 0, puVar8 != (undefined8 *)0x0;
              puVar8 = (undefined8 *)puVar8[0xb]) {
            pcVar17 = (char *)*puVar8;
            if (pcVar17 == (char *)0x0) {
              pcVar17 = &DAT_180e57a6c;
              pcVar5 = pcVar16;
            }
            else {
              pcVar5 = (char *)puVar8[2];
            }
            if (pcVar5 == pcVar6 + -0x180b15b8f) {
              pcVar5 = pcVar5 + (longlong)pcVar17;
              pcVar4 = pcVar16;
              if (pcVar5 <= pcVar17) {
LAB_180586ed0:
                do {
                  uVar12 = (int)pcVar4 + 1;
                  pcVar17 = "constraint";
                  do {
                    pcVar6 = pcVar17;
                    pcVar17 = pcVar6 + 1;
                  } while (*pcVar17 != '\0');
                  while( true ) {
                    do {
                      puVar8 = (undefined8 *)puVar8[0xb];
                      if (puVar8 == (undefined8 *)0x0) goto LAB_180586f36;
                      pcVar17 = (char *)*puVar8;
                      if (pcVar17 == (char *)0x0) {
                        pcVar17 = &DAT_180e57a6c;
                        pcVar5 = pcVar16;
                      }
                      else {
                        pcVar5 = (char *)puVar8[2];
                      }
                    } while (pcVar5 != pcVar6 + -0x180b15b8f);
                    pcVar5 = pcVar5 + (longlong)pcVar17;
                    pcVar4 = (char *)(ulonglong)uVar12;
                    if (pcVar5 <= pcVar17) break;
                    lVar7 = (longlong)"constraint" - (longlong)pcVar17;
                    while (*pcVar17 == pcVar17[lVar7]) {
                      pcVar17 = pcVar17 + 1;
                      if (pcVar5 <= pcVar17) goto LAB_180586ed0;
                    }
                  }
                } while( true );
              }
              lVar7 = (longlong)"constraint" - (longlong)pcVar17;
              while (*pcVar17 == pcVar17[lVar7]) {
                pcVar17 = pcVar17 + 1;
                if (pcVar5 <= pcVar17) goto LAB_180586ed0;
              }
            }
          }
LAB_180586f36:
          local_78 = rglVarString::vftable;
          local_60 = 0;
          local_70 = 0;
          local_68 = 0;
          local_58 = rglVarString::vftable;
          local_40 = 0;
          local_50 = 0;
          local_48 = 0;
          pcVar17 = "constraint";
          do {
            pcVar6 = pcVar17;
            pcVar17 = pcVar6 + 1;
          } while (*pcVar17 != '\0');
          local_res20 = (undefined8 *)puVar13[6];
          do {
            if (local_res20 == (undefined8 *)0x0) {
LAB_1805876d0:
              local_50 = 0;
              local_40 = local_40 & 0xffffffff00000000;
              local_58 = rglString_base::vftable;
              local_78 = rglVarString::vftable;
              if (local_70 == 0) {
                return;
              }
              FUN_18074b280();
              return;
            }
            pcVar17 = (char *)*local_res20;
            if (pcVar17 == (char *)0x0) {
              pcVar17 = &DAT_180e57a6c;
              pcVar5 = pcVar16;
            }
            else {
              pcVar5 = (char *)local_res20[2];
            }
            if (pcVar5 == pcVar6 + -0x180b15b8f) {
              pcVar5 = pcVar5 + (longlong)pcVar17;
              if (pcVar5 <= pcVar17) {
LAB_180586fd6:
                plVar1 = (longlong *)(param_1 + 0xa00);
                uVar15 = (ulonglong)(int)uVar12;
                uVar2 = (*(longlong *)(param_1 + 0xa08) - *plVar1) / 0xa0c;
                if (uVar2 < uVar15) {
                  FUN_180590b80(plVar1,uVar15 - uVar2);
                }
                else {
                  *(ulonglong *)(param_1 + 0xa08) = uVar15 * 0xa0c + *plVar1;
                }
                local_res18 = 0;
                if (0 < (longlong)uVar15) {
                  local_90 = 0;
                  do {
                    pcVar6 = (char *)0x0;
                    pcVar17 = "proportional_negative_and_positive";
                    do {
                      pcVar5 = pcVar17;
                      pcVar17 = pcVar5 + 1;
                    } while (*pcVar17 != '\0');
                    puVar13 = (undefined8 *)local_res20[8];
                    puVar8 = puVar13;
LAB_180587079:
                    if (puVar8 == (undefined8 *)0x0) {
                      FUN_180722320("Unknown constraint type!");
                    }
                    else {
                      pcVar17 = (char *)*puVar8;
                      if (pcVar17 == (char *)0x0) {
                        pcVar17 = &DAT_180e57a6c;
                        pcVar4 = pcVar6;
                      }
                      else {
                        pcVar4 = (char *)puVar8[2];
                      }
                      if (pcVar4 != pcVar5 + -0x180b15bcf) goto LAB_1805870f4;
                      pcVar4 = pcVar4 + (longlong)pcVar17;
                      if (pcVar17 < pcVar4) {
                        lVar7 = (longlong)"proportional_negative_and_positive" - (longlong)pcVar17;
                        while (*pcVar17 == pcVar17[lVar7]) {
                          pcVar17 = pcVar17 + 1;
                          if (pcVar4 <= pcVar17) goto LAB_1805870b7;
                        }
                        goto LAB_1805870f4;
                      }
LAB_1805870b7:
                      lVar7 = *(longlong *)(param_1 + 0xa00) + 0xa08 +
                              (longlong)(int)pcVar16 * 0xa0c;
                      pcVar16 = "proportional_negative_and_positive";
                      do {
                        pcVar17 = pcVar16;
                        pcVar16 = pcVar17 + 1;
                      } while (*pcVar16 != '\0');
                      for (; pcVar16 = pcVar6, puVar13 != (undefined8 *)0x0;
                          puVar13 = (undefined8 *)puVar13[6]) {
                        pcVar16 = (char *)*puVar13;
                        if (pcVar16 == (char *)0x0) {
                          pcVar16 = &DAT_180e57a6c;
                          pcVar5 = pcVar6;
                        }
                        else {
                          pcVar5 = (char *)puVar13[2];
                        }
                        if (pcVar5 == pcVar17 + -0x180b15bcf) {
                          pcVar5 = pcVar5 + (longlong)pcVar16;
                          if (pcVar5 <= pcVar16) {
LAB_180587130:
                            pcVar16 = &DAT_180e57a6c;
                            if ((char *)puVar13[1] != (char *)0x0) {
                              pcVar16 = (char *)puVar13[1];
                            }
                            break;
                          }
                          lVar9 = (longlong)"proportional_negative_and_positive" - (longlong)pcVar16
                          ;
                          while (*pcVar16 == pcVar16[lVar9]) {
                            pcVar16 = pcVar16 + 1;
                            if (pcVar5 <= pcVar16) goto LAB_180587130;
                          }
                        }
                      }
                      if ((lVar7 != 0) && (pcVar16 != (char *)0x0)) {
                        sscanf(pcVar16,"%f",lVar7);
                      }
                      *(undefined4 *)(local_90 * 0xa0c + 0xa04 + *plVar1) = 4;
                    }
                    pcVar16 = "term";
                    do {
                      pcVar17 = pcVar16;
                      pcVar16 = pcVar17 + 1;
                    } while (*pcVar16 != '\0');
                    for (puVar13 = (undefined8 *)local_res20[6]; puVar13 != (undefined8 *)0x0;
                        puVar13 = (undefined8 *)puVar13[0xb]) {
                      pcVar16 = (char *)*puVar13;
                      if (pcVar16 == (char *)0x0) {
                        pcVar16 = &DAT_180e57a6c;
                        pcVar5 = pcVar6;
                      }
                      else {
                        pcVar5 = (char *)puVar13[2];
                      }
                      if (pcVar5 == pcVar17 + -0x180b15c7b) {
                        pcVar5 = pcVar16 + (longlong)pcVar5;
                        if (pcVar5 <= pcVar16) {
LAB_1805871ec:
                          iVar19 = 0;
LAB_1805871f0:
                          do {
                            iVar19 = iVar19 + 1;
                            pcVar16 = "term";
                            do {
                              pcVar17 = pcVar16;
                              pcVar16 = pcVar17 + 1;
                            } while (*pcVar16 != '\0');
                            while( true ) {
                              do {
                                puVar13 = (undefined8 *)puVar13[0xb];
                                if (puVar13 == (undefined8 *)0x0) goto LAB_180587265;
                                pcVar16 = (char *)*puVar13;
                                if (pcVar16 == (char *)0x0) {
                                  pcVar6 = (char *)0x0;
                                  pcVar16 = &DAT_180e57a6c;
                                }
                                else {
                                  pcVar6 = (char *)puVar13[2];
                                }
                              } while (pcVar6 != pcVar17 + -0x180b15c7b);
                              pcVar6 = pcVar6 + (longlong)pcVar16;
                              if (pcVar6 <= pcVar16) break;
                              lVar7 = (longlong)&DAT_180b15c7c - (longlong)pcVar16;
                              while (*pcVar16 == pcVar16[lVar7]) {
                                pcVar16 = pcVar16 + 1;
                                if (pcVar6 <= pcVar16) goto LAB_1805871f0;
                              }
                            }
                          } while( true );
                        }
                        lVar7 = (longlong)&DAT_180b15c7c - (longlong)pcVar16;
                        while (*pcVar16 == pcVar16[lVar7]) {
                          pcVar16 = pcVar16 + 1;
                          if (pcVar5 <= pcVar16) goto LAB_1805871ec;
                        }
                      }
                    }
                    iVar19 = 0;
LAB_180587265:
                    iVar14 = 0x140;
                    if (iVar19 < 0x140) {
                      iVar14 = iVar19;
                    }
                    lVar7 = local_90 * 0xa0c;
                    *(int *)(lVar7 + *plVar1) = iVar14;
                    pcVar16 = "term";
                    do {
                      pcVar17 = pcVar16;
                      pcVar16 = pcVar17 + 1;
                    } while (*pcVar16 != '\0');
                    for (puVar13 = (undefined8 *)local_res20[6]; puVar13 != (undefined8 *)0x0;
                        puVar13 = (undefined8 *)puVar13[0xb]) {
                      pcVar16 = (char *)*puVar13;
                      if (pcVar16 == (char *)0x0) {
                        pcVar6 = (char *)0x0;
                        pcVar16 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar6 = (char *)puVar13[2];
                      }
                      if (pcVar6 == pcVar17 + -0x180b15c7b) {
                        pcVar6 = pcVar6 + (longlong)pcVar16;
                        if (pcVar6 <= pcVar16) goto LAB_1805872e8;
                        lVar9 = (longlong)&DAT_180b15c7c - (longlong)pcVar16;
                        while (*pcVar16 == pcVar16[lVar9]) {
                          pcVar16 = pcVar16 + 1;
                          if (pcVar6 <= pcVar16) goto LAB_1805872e8;
                        }
                      }
                    }
                    puVar13 = (undefined8 *)0x0;
LAB_1805872e8:
                    iVar14 = 0;
                    lVar9 = 0;
                    if (0 < iVar19) {
                      do {
                        lVar10 = *plVar1;
                        lVar18 = (longlong)(int)local_res18 * 0xa0c + 4;
                        if (iVar14 < *(int *)(lVar10 + lVar7)) {
                          lVar18 = lVar18 + lVar10 + (longlong)iVar14 * 8;
                          pcVar16 = "coefficient";
                          do {
                            pcVar17 = pcVar16;
                            pcVar16 = pcVar17 + 1;
                          } while (*pcVar16 != '\0');
                          for (puVar8 = (undefined8 *)puVar13[8]; puVar8 != (undefined8 *)0x0;
                              puVar8 = (undefined8 *)puVar8[6]) {
                            pcVar16 = (char *)*puVar8;
                            if (pcVar16 == (char *)0x0) {
                              pcVar6 = (char *)0x0;
                              pcVar16 = &DAT_180e57a6c;
                            }
                            else {
                              pcVar6 = (char *)puVar8[2];
                            }
                            if (pcVar6 == pcVar17 + -0x180b15c6f) {
                              pcVar6 = pcVar6 + (longlong)pcVar16;
                              if (pcVar6 <= pcVar16) {
LAB_180587382:
                                pcVar16 = &DAT_180e57a6c;
                                if ((char *)puVar8[1] != (char *)0x0) {
                                  pcVar16 = (char *)puVar8[1];
                                }
                                goto LAB_1805873a5;
                              }
                              lVar10 = (longlong)"coefficient" - (longlong)pcVar16;
                              while (*pcVar16 == pcVar16[lVar10]) {
                                pcVar16 = pcVar16 + 1;
                                if (pcVar6 <= pcVar16) goto LAB_180587382;
                              }
                            }
                          }
                          pcVar16 = (char *)0x0;
LAB_1805873a5:
                          if ((lVar18 != 0) && (pcVar16 != (char *)0x0)) {
                            sscanf(pcVar16,"%f",lVar18);
                          }
                          pcVar16 = "key_id";
                          do {
                            pcVar17 = pcVar16;
                            pcVar16 = pcVar17 + 1;
                          } while (*pcVar16 != '\0');
                          for (puVar8 = (undefined8 *)puVar13[8]; puVar8 != (undefined8 *)0x0;
                              puVar8 = (undefined8 *)puVar8[6]) {
                            pcVar16 = (char *)*puVar8;
                            if (pcVar16 == (char *)0x0) {
                              pcVar6 = (char *)0x0;
                              pcVar16 = &DAT_180e57a6c;
                            }
                            else {
                              pcVar6 = (char *)puVar8[2];
                            }
                            if (pcVar6 == pcVar17 + -0x180b15c8f) {
                              pcVar6 = pcVar16 + (longlong)pcVar6;
                              if (pcVar6 <= pcVar16) {
LAB_180587420:
                                puVar11 = &DAT_180e57a6c;
                                if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                                  puVar11 = (undefined1 *)puVar8[1];
                                }
                                (*(code *)local_78[2])(&local_78,puVar11);
                                break;
                              }
                              lVar18 = (longlong)&DAT_180b15c90 - (longlong)pcVar16;
                              while (*pcVar16 == pcVar16[lVar18]) {
                                pcVar16 = pcVar16 + 1;
                                if (pcVar6 <= pcVar16) goto LAB_180587420;
                              }
                            }
                          }
                          uVar3 = FUN_1805846b0(param_1,&local_78);
                          *(undefined4 *)(lVar7 + lVar9 * 8 + 8 + *plVar1) = uVar3;
                        }
                        else {
                          lVar18 = lVar18 + lVar10;
                          pcVar16 = "coefficient";
                          do {
                            pcVar17 = pcVar16;
                            pcVar16 = pcVar17 + 1;
                          } while (*pcVar16 != '\0');
                          for (puVar8 = (undefined8 *)puVar13[8]; puVar8 != (undefined8 *)0x0;
                              puVar8 = (undefined8 *)puVar8[6]) {
                            pcVar16 = (char *)*puVar8;
                            if (pcVar16 == (char *)0x0) {
                              pcVar6 = (char *)0x0;
                              pcVar16 = &DAT_180e57a6c;
                            }
                            else {
                              pcVar6 = (char *)puVar8[2];
                            }
                            if (pcVar6 == pcVar17 + -0x180b15c6f) {
                              pcVar6 = pcVar6 + (longlong)pcVar16;
                              if (pcVar6 <= pcVar16) {
LAB_1805874c0:
                                pcVar16 = &DAT_180e57a6c;
                                if ((char *)puVar8[1] != (char *)0x0) {
                                  pcVar16 = (char *)puVar8[1];
                                }
                                goto LAB_1805874e3;
                              }
                              lVar10 = (longlong)"coefficient" - (longlong)pcVar16;
                              while (*pcVar16 == pcVar16[lVar10]) {
                                pcVar16 = pcVar16 + 1;
                                if (pcVar6 <= pcVar16) goto LAB_1805874c0;
                              }
                            }
                          }
                          pcVar16 = (char *)0x0;
LAB_1805874e3:
                          if ((lVar18 != 0) && (pcVar16 != (char *)0x0)) {
                            sscanf(pcVar16,"%f",lVar18);
                          }
                          pcVar16 = "key_id";
                          do {
                            pcVar17 = pcVar16;
                            pcVar16 = pcVar17 + 1;
                          } while (*pcVar16 != '\0');
                          for (puVar8 = (undefined8 *)puVar13[8]; puVar8 != (undefined8 *)0x0;
                              puVar8 = (undefined8 *)puVar8[6]) {
                            pcVar16 = (char *)*puVar8;
                            if (pcVar16 == (char *)0x0) {
                              pcVar6 = (char *)0x0;
                              pcVar16 = &DAT_180e57a6c;
                            }
                            else {
                              pcVar6 = (char *)puVar8[2];
                            }
                            if (pcVar6 == pcVar17 + -0x180b15c8f) {
                              pcVar6 = pcVar6 + (longlong)pcVar16;
                              if (pcVar6 <= pcVar16) {
LAB_180587561:
                                puVar11 = &DAT_180e57a6c;
                                if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                                  puVar11 = (undefined1 *)puVar8[1];
                                }
                                (*(code *)local_78[2])(&local_78,puVar11);
                                break;
                              }
                              lVar18 = (longlong)&DAT_180b15c90 - (longlong)pcVar16;
                              while (*pcVar16 == pcVar16[lVar18]) {
                                pcVar16 = pcVar16 + 1;
                                if (pcVar6 <= pcVar16) goto LAB_180587561;
                              }
                            }
                          }
                          uVar3 = FUN_1805846b0(param_1,&local_78);
                          *(undefined4 *)(lVar7 + 8 + *plVar1) = uVar3;
                        }
                        pcVar16 = "term";
                        do {
                          pcVar17 = pcVar16;
                          pcVar16 = pcVar17 + 1;
                        } while (*pcVar16 != '\0');
                        for (puVar13 = (undefined8 *)puVar13[0xb]; puVar13 != (undefined8 *)0x0;
                            puVar13 = (undefined8 *)puVar13[0xb]) {
                          pcVar16 = (char *)*puVar13;
                          if (pcVar16 == (char *)0x0) {
                            pcVar6 = (char *)0x0;
                            pcVar16 = &DAT_180e57a6c;
                          }
                          else {
                            pcVar6 = (char *)puVar13[2];
                          }
                          if (pcVar6 == pcVar17 + -0x180b15c7b) {
                            pcVar6 = pcVar6 + (longlong)pcVar16;
                            if (pcVar6 <= pcVar16) goto LAB_180587614;
                            lVar18 = (longlong)&DAT_180b15c7c - (longlong)pcVar16;
                            while (*pcVar16 == pcVar16[lVar18]) {
                              pcVar16 = pcVar16 + 1;
                              if (pcVar6 <= pcVar16) goto LAB_180587614;
                            }
                          }
                        }
                        puVar13 = (undefined8 *)0x0;
LAB_180587614:
                        iVar14 = iVar14 + 1;
                        lVar9 = lVar9 + 1;
                      } while (iVar14 < iVar19);
                    }
                    pcVar16 = "constraint";
                    do {
                      pcVar17 = pcVar16;
                      pcVar16 = pcVar17 + 1;
                    } while (*pcVar16 != '\0');
                    while (local_res20 = (undefined8 *)local_res20[0xb],
                          local_res20 != (undefined8 *)0x0) {
                      pcVar16 = (char *)*local_res20;
                      if (pcVar16 == (char *)0x0) {
                        pcVar6 = (char *)0x0;
                        pcVar16 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar6 = (char *)local_res20[2];
                      }
                      if (pcVar6 == pcVar17 + -0x180b15b8f) {
                        pcVar6 = pcVar6 + (longlong)pcVar16;
                        if (pcVar6 <= pcVar16) goto LAB_18058769e;
                        lVar7 = (longlong)"constraint" - (longlong)pcVar16;
                        while (*pcVar16 == pcVar16[lVar7]) {
                          pcVar16 = pcVar16 + 1;
                          if (pcVar6 <= pcVar16) goto LAB_18058769e;
                        }
                      }
                    }
                    local_res20 = (undefined8 *)0x0;
LAB_18058769e:
                    local_res18 = local_res18 + 1;
                    pcVar16 = (char *)(ulonglong)local_res18;
                    local_90 = local_90 + 1;
                  } while (local_90 < (longlong)uVar15);
                }
                goto LAB_1805876d0;
              }
              lVar7 = (longlong)"constraint" - (longlong)pcVar17;
              while (*pcVar17 == pcVar17[lVar7]) {
                pcVar17 = pcVar17 + 1;
                if (pcVar5 <= pcVar17) goto LAB_180586fd6;
              }
            }
            local_res20 = (undefined8 *)local_res20[0xb];
          } while( true );
        }
        lVar7 = (longlong)"constraints" - (longlong)pcVar6;
        while (*pcVar6 == pcVar6[lVar7]) {
          pcVar6 = pcVar6 + 1;
          if (pcVar5 <= pcVar6) goto LAB_180586e58;
        }
      }
      puVar13 = (undefined8 *)puVar13[0xb];
    } while (puVar13 != (undefined8 *)0x0);
  }
  return;
LAB_1805870f4:
  puVar8 = (undefined8 *)puVar8[6];
  goto LAB_180587079;
}



/* parse_presets @ 0x180587720 */

void parse_presets(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  uint uVar11;
  longlong *plVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  int local_res18 [2];
  uint local_res20;
  undefined8 uVar17;
  
  uVar17 = 0xfffffffffffffffe;
  pcVar13 = "presets";
  do {
    pcVar14 = pcVar13;
    pcVar13 = pcVar14 + 1;
  } while (*pcVar13 != '\0');
  puVar10 = *(undefined8 **)(param_2 + 0x30);
  if (puVar10 == (undefined8 *)0x0) {
    return;
  }
  pcVar13 = (char *)0x0;
LAB_180587773:
  pcVar5 = (char *)*puVar10;
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_180e57a6c;
    pcVar15 = pcVar13;
  }
  else {
    pcVar15 = (char *)puVar10[2];
  }
  if (pcVar15 == pcVar14 + -0x180b15c87) {
    pcVar15 = pcVar15 + (longlong)pcVar5;
    if (pcVar15 <= pcVar5) {
LAB_1805877b0:
      pcVar14 = "preset";
      do {
        pcVar5 = pcVar14;
        pcVar14 = pcVar5 + 1;
      } while (*pcVar14 != '\0');
      pcVar14 = (char *)puVar10[6];
      for (pcVar15 = pcVar14; pcVar15 != (char *)0x0; pcVar15 = *(char **)(pcVar15 + 0x58)) {
        pcVar6 = *(char **)pcVar15;
        if (pcVar6 == (char *)0x0) {
          pcVar6 = &DAT_180e57a6c;
          pcVar7 = pcVar13;
        }
        else {
          pcVar7 = *(char **)(pcVar15 + 0x10);
        }
        if (pcVar7 == pcVar5 + -0x180b15c47) {
          pcVar7 = pcVar7 + (longlong)pcVar6;
          pcVar16 = pcVar13;
          if (pcVar7 <= pcVar6) {
LAB_180587830:
            do {
              local_res20 = (int)pcVar16 + 1;
              pcVar16 = (char *)(ulonglong)local_res20;
              pcVar5 = "preset";
              do {
                pcVar6 = pcVar5;
                pcVar5 = pcVar6 + 1;
              } while (*pcVar5 != '\0');
              while( true ) {
                do {
                  pcVar15 = *(char **)(pcVar15 + 0x58);
                  if (pcVar15 == (char *)0x0) goto LAB_1805878ae;
                  pcVar5 = *(char **)pcVar15;
                  if (pcVar5 == (char *)0x0) {
                    pcVar5 = &DAT_180e57a6c;
                    pcVar7 = pcVar13;
                  }
                  else {
                    pcVar7 = *(char **)(pcVar15 + 0x10);
                  }
                } while (pcVar7 != pcVar6 + -0x180b15c47);
                pcVar7 = pcVar7 + (longlong)pcVar5;
                if (pcVar7 <= pcVar5) break;
                lVar8 = (longlong)"preset" - (longlong)pcVar5;
                while (*pcVar5 == pcVar5[lVar8]) {
                  pcVar5 = pcVar5 + 1;
                  if (pcVar7 <= pcVar5) goto LAB_180587830;
                }
              }
            } while( true );
          }
          lVar8 = (longlong)"preset" - (longlong)pcVar6;
          while (*pcVar6 == pcVar6[lVar8]) {
            pcVar6 = pcVar6 + 1;
            if (pcVar7 <= pcVar6) goto LAB_180587830;
          }
        }
      }
      local_res20 = 0;
      pcVar16 = pcVar13;
LAB_1805878ae:
      pcVar5 = "preset";
      do {
        pcVar15 = pcVar5;
        pcVar5 = pcVar15 + 1;
      } while (*pcVar5 != '\0');
      for (; pcVar5 = pcVar13, pcVar14 != (char *)0x0; pcVar14 = *(char **)(pcVar14 + 0x58)) {
        pcVar6 = *(char **)pcVar14;
        if (pcVar6 == (char *)0x0) {
          pcVar6 = &DAT_180e57a6c;
          pcVar7 = pcVar13;
        }
        else {
          pcVar7 = *(char **)(pcVar14 + 0x10);
        }
        if (pcVar7 == pcVar15 + -0x180b15c47) {
          pcVar7 = pcVar6 + (longlong)pcVar7;
          pcVar5 = pcVar14;
          if (pcVar7 <= pcVar6) break;
          lVar8 = (longlong)"preset" - (longlong)pcVar6;
          while (*pcVar6 == pcVar6[lVar8]) {
            pcVar6 = pcVar6 + 1;
            if (pcVar7 <= pcVar6) goto LAB_18058790e;
          }
        }
      }
LAB_18058790e:
      pcVar14 = pcVar13;
      if ((int)pcVar16 < 1) {
        return;
      }
      do {
        local_res18[0] = 0;
        pcVar15 = "group_id";
        do {
          pcVar6 = pcVar15;
          pcVar15 = pcVar6 + 1;
        } while (*pcVar15 != '\0');
        puVar10 = *(undefined8 **)(pcVar5 + 0x40);
LAB_180587940:
        if (puVar10 == (undefined8 *)0x0) goto LAB_1805879e0;
        pcVar15 = (char *)*puVar10;
        if (pcVar15 == (char *)0x0) {
          pcVar15 = &DAT_180e57a6c;
          pcVar7 = pcVar13;
        }
        else {
          pcVar7 = (char *)puVar10[2];
        }
        if (pcVar7 != pcVar6 + -0x180b15697) {
LAB_180587a2e:
          puVar10 = (undefined8 *)puVar10[6];
          goto LAB_180587940;
        }
        pcVar7 = pcVar7 + (longlong)pcVar15;
        if (pcVar15 < pcVar7) {
          lVar8 = (longlong)"group_id" - (longlong)pcVar15;
          while (*pcVar15 == pcVar15[lVar8]) {
            pcVar15 = pcVar15 + 1;
            if (pcVar7 <= pcVar15) goto LAB_180587986;
          }
          goto LAB_180587a2e;
        }
LAB_180587986:
        pcVar15 = &DAT_180e57a6c;
        if ((char *)puVar10[1] != (char *)0x0) {
          pcVar15 = (char *)puVar10[1];
        }
        uVar3 = 0xffffffffffffffff;
        do {
          uVar3 = uVar3 + 1;
        } while (pcVar15[uVar3] != '\0');
        if (((uVar3 < 3) || (*pcVar15 != '0')) || (pcVar6 = "%X", (pcVar15[1] + 0xa8U & 0xdf) != 0))
        {
          pcVar6 = "%u";
        }
        sscanf(pcVar15,pcVar6,local_res18,puVar10,uVar17);
LAB_1805879e0:
        lVar8 = param_1 + (longlong)local_res18[0] * 0x28;
        pcVar15 = "key";
        do {
          pcVar6 = pcVar15;
          pcVar15 = pcVar6 + 1;
        } while (*pcVar15 != '\0');
        for (puVar10 = *(undefined8 **)(pcVar5 + 0x30); puVar10 != (undefined8 *)0x0;
            puVar10 = (undefined8 *)puVar10[0xb]) {
          pcVar15 = (char *)*puVar10;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar7 = pcVar13;
          }
          else {
            pcVar7 = (char *)puVar10[2];
          }
          if (pcVar7 == pcVar6 + -0x180afc83b) {
            pcVar7 = pcVar15 + (longlong)pcVar7;
            if (pcVar7 <= pcVar15) {
LAB_180587a70:
              iVar1 = *(int *)(lVar8 + 0x74);
              iVar2 = *(int *)(lVar8 + 0x70);
              if (iVar1 <= iVar2) {
                if (iVar1 < 2) {
                  *(undefined4 *)(lVar8 + 0x74) = 8;
                }
                else {
                  *(int *)(lVar8 + 0x74) = (iVar1 >> 1) + iVar1;
                }
                FUN_180591640(lVar8 + 0x70);
                iVar2 = *(int *)(lVar8 + 0x70);
              }
              plVar12 = (longlong *)((longlong)iVar2 * 0xa8 + *(longlong *)(lVar8 + 0x78));
              *plVar12 = (longlong)rglString_base::vftable;
              plVar12[1] = 0;
              *(undefined4 *)(plVar12 + 2) = 0;
              *plVar12 = (longlong)rglConstString<144>::vftable;
              plVar12[1] = (longlong)(plVar12 + 3);
              *(undefined4 *)(plVar12 + 2) = 0;
              *(undefined1 *)(plVar12 + 3) = 0;
              *(int *)(lVar8 + 0x70) = *(int *)(lVar8 + 0x70) + 1;
              pcVar15 = &DAT_180e57a6c;
              if ((char *)puVar10[1] != (char *)0x0) {
                pcVar15 = (char *)puVar10[1];
              }
              if ((undefined **)*plVar12 == rglConstString<144>::vftable) {
                if (pcVar15 == (char *)0x0) {
                  *(undefined4 *)(plVar12 + 2) = 0;
                  *(undefined1 *)plVar12[1] = 0;
                }
                else {
                  lVar9 = -1;
                  do {
                    lVar9 = lVar9 + 1;
                  } while (pcVar15[lVar9] != '\0');
                  if ((int)lVar9 < 0x90) {
                    *(int *)(plVar12 + 2) = (int)lVar9;
                    strcpy_s((char *)plVar12[1],0x90,pcVar15);
                  }
                  else {
                    FUN_180722320("Could not set fixed-size(%d) string to: %s",0x90,pcVar15);
                    *(undefined4 *)(plVar12 + 2) = 0;
                    *(undefined1 *)plVar12[1] = 0;
                  }
                }
              }
              else {
                (*(code *)((undefined **)*plVar12)[2])(plVar12);
              }
              pcVar15 = "key";
              do {
                pcVar6 = pcVar15;
                pcVar15 = pcVar6 + 1;
              } while (*pcVar15 != '\0');
              puVar10 = (undefined8 *)puVar10[0xb];
              if (puVar10 != (undefined8 *)0x0) {
                do {
                  pcVar15 = (char *)*puVar10;
                  if (pcVar15 == (char *)0x0) {
                    pcVar15 = &DAT_180e57a6c;
                    pcVar7 = pcVar13;
                  }
                  else {
                    pcVar7 = (char *)puVar10[2];
                  }
                  if (pcVar7 == pcVar6 + -0x180afc83b) {
                    pcVar7 = pcVar7 + (longlong)pcVar15;
                    if (pcVar7 <= pcVar15) goto LAB_180587a70;
                    lVar9 = (longlong)&DAT_180afc83c - (longlong)pcVar15;
                    while (*pcVar15 == pcVar15[lVar9]) {
                      pcVar15 = pcVar15 + 1;
                      if (pcVar7 <= pcVar15) goto LAB_180587a70;
                    }
                  }
                  puVar10 = (undefined8 *)puVar10[0xb];
                  if (puVar10 == (undefined8 *)0x0) break;
                } while( true );
              }
              pcVar16 = (char *)(ulonglong)local_res20;
              break;
            }
            lVar9 = (longlong)&DAT_180afc83c - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar9]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar7 <= pcVar15) goto LAB_180587a70;
            }
          }
        }
        pcVar15 = "preset";
        do {
          pcVar6 = pcVar15;
          pcVar15 = pcVar6 + 1;
        } while (*pcVar15 != '\0');
        for (pcVar15 = *(char **)(pcVar5 + 0x58); pcVar5 = pcVar13, pcVar15 != (char *)0x0;
            pcVar15 = *(char **)(pcVar15 + 0x58)) {
          pcVar7 = *(char **)pcVar15;
          if (pcVar7 == (char *)0x0) {
            pcVar7 = &DAT_180e57a6c;
            pcVar4 = pcVar13;
          }
          else {
            pcVar4 = *(char **)(pcVar15 + 0x10);
          }
          if (pcVar4 == pcVar6 + -0x180b15c47) {
            pcVar4 = pcVar4 + (longlong)pcVar7;
            pcVar5 = pcVar15;
            if (pcVar4 <= pcVar7) break;
            lVar8 = (longlong)"preset" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar8]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar4 <= pcVar7) goto LAB_180587c4e;
            }
          }
        }
LAB_180587c4e:
        uVar11 = (int)pcVar14 + 1;
        pcVar14 = (char *)(ulonglong)uVar11;
        if ((int)pcVar16 <= (int)uVar11) {
          return;
        }
      } while( true );
    }
    lVar8 = (longlong)"presets" - (longlong)pcVar5;
    while (*pcVar5 == pcVar5[lVar8]) {
      pcVar5 = pcVar5 + 1;
      if (pcVar15 <= pcVar5) goto LAB_1805877b0;
    }
  }
  puVar10 = (undefined8 *)puVar10[0xb];
  if (puVar10 == (undefined8 *)0x0) {
    return;
  }
  goto LAB_180587773;
}



/* parse_face_textures @ 0x180587c80 */

void parse_face_textures(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  char *pcVar21;
  uint uVar22;
  int local_res8;
  longlong local_res18;
  undefined **local_b0;
  undefined1 *local_a8;
  uint local_a0;
  undefined8 local_98;
  undefined **local_90;
  undefined1 *local_88;
  uint local_80;
  undefined8 local_78;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  longlong *local_58;
  longlong *local_50;
  longlong *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  uVar22 = 0;
  *(undefined4 *)(param_1 + 0xa68) = 0;
  pcVar21 = "face_textures";
  do {
    pcVar15 = pcVar21;
    pcVar21 = pcVar15 + 1;
  } while (*pcVar21 != '\0');
  for (pcVar21 = *(char **)(param_2 + 0x30); pcVar12 = pcVar11, pcVar21 != (char *)0x0;
      pcVar21 = *(char **)(pcVar21 + 0x58)) {
    pcVar13 = *(char **)pcVar21;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar14 = pcVar11;
    }
    else {
      pcVar14 = *(char **)(pcVar21 + 0x10);
    }
    if (pcVar14 == pcVar15 + -0x180b15c37) {
      pcVar14 = pcVar14 + (longlong)pcVar13;
      pcVar12 = pcVar21;
      if (pcVar14 <= pcVar13) break;
      lVar16 = (longlong)"face_textures" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar16]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar14 <= pcVar13) goto LAB_180587d26;
      }
    }
  }
LAB_180587d26:
  xml_format_hex_uint(pcVar12,"group_id",param_1 + 0xa68);
  if (pcVar12 != (char *)0x0) {
    pcVar21 = "face_texture";
    do {
      pcVar15 = pcVar21;
      pcVar21 = pcVar15 + 1;
    } while (*pcVar21 != '\0');
    pcVar12 = *(char **)(pcVar12 + 0x30);
    for (pcVar21 = pcVar12; pcVar13 = pcVar11, pcVar21 != (char *)0x0;
        pcVar21 = *(char **)(pcVar21 + 0x58)) {
      pcVar14 = *(char **)pcVar21;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar8 = pcVar11;
      }
      else {
        pcVar8 = *(char **)(pcVar21 + 0x10);
      }
      if (pcVar8 == pcVar15 + -0x180b15c5f) {
        pcVar8 = pcVar8 + (longlong)pcVar14;
        pcVar13 = pcVar21;
        if (pcVar8 <= pcVar14) break;
        lVar16 = (longlong)"face_texture" - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar16]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar8 <= pcVar14) goto LAB_180587dbc;
        }
      }
    }
LAB_180587dbc:
    pcVar21 = "face_texture";
    do {
      pcVar15 = pcVar21;
      pcVar21 = pcVar15 + 1;
    } while (*pcVar21 != '\0');
    for (; pcVar12 != (char *)0x0; pcVar12 = *(char **)(pcVar12 + 0x58)) {
      pcVar21 = *(char **)pcVar12;
      if (pcVar21 == (char *)0x0) {
        pcVar21 = &DAT_180e57a6c;
        pcVar14 = pcVar11;
      }
      else {
        pcVar14 = *(char **)(pcVar12 + 0x10);
      }
      if (pcVar14 == pcVar15 + -0x180b15c5f) {
        pcVar14 = pcVar21 + (longlong)pcVar14;
        pcVar8 = pcVar11;
        if (pcVar14 <= pcVar21) {
LAB_180587e20:
          do {
            uVar22 = (int)pcVar8 + 1;
            pcVar8 = (char *)(ulonglong)uVar22;
            pcVar21 = "face_texture";
            do {
              pcVar15 = pcVar21;
              pcVar21 = pcVar15 + 1;
            } while (*pcVar21 != '\0');
            while( true ) {
              do {
                pcVar12 = *(char **)(pcVar12 + 0x58);
                if (pcVar12 == (char *)0x0) goto LAB_180587e95;
                pcVar21 = *(char **)pcVar12;
                if (pcVar21 == (char *)0x0) {
                  pcVar21 = &DAT_180e57a6c;
                  pcVar14 = pcVar11;
                }
                else {
                  pcVar14 = *(char **)(pcVar12 + 0x10);
                }
              } while (pcVar14 != pcVar15 + -0x180b15c5f);
              pcVar14 = pcVar14 + (longlong)pcVar21;
              if (pcVar14 <= pcVar21) break;
              lVar16 = (longlong)"face_texture" - (longlong)pcVar21;
              while (*pcVar21 == pcVar21[lVar16]) {
                pcVar21 = pcVar21 + 1;
                if (pcVar14 <= pcVar21) goto LAB_180587e20;
              }
            }
          } while( true );
        }
        lVar16 = (longlong)"face_texture" - (longlong)pcVar21;
        while (*pcVar21 == pcVar21[lVar16]) {
          pcVar21 = pcVar21 + 1;
          if (pcVar14 <= pcVar21) goto LAB_180587e20;
        }
      }
    }
LAB_180587e95:
    plVar1 = (longlong *)(param_1 + 0xa20);
    uVar20 = (ulonglong)(int)uVar22;
    puVar9 = *(undefined8 **)(param_1 + 0xa28);
    lVar16 = *plVar1;
    uVar19 = ((longlong)puVar9 - lVar16) / 0x50;
    if (uVar19 < uVar20) {
      FUN_180590d00(plVar1,uVar20 - uVar19);
    }
    else {
      puVar18 = (undefined8 *)(lVar16 + uVar20 * 0x50);
      if (puVar18 != puVar9) {
        do {
          puVar18[6] = rglVarString::vftable;
          if (puVar18[7] != 0) {
            FUN_18074b280();
          }
          puVar18[7] = 0;
          *(undefined4 *)(puVar18 + 9) = 0;
          puVar18[6] = rglString_base::vftable;
          if ((longlong *)puVar18[5] != (longlong *)0x0) {
            (**(code **)(*(longlong *)puVar18[5] + 0x38))();
          }
          if ((longlong *)puVar18[4] != (longlong *)0x0) {
            (**(code **)(*(longlong *)puVar18[4] + 0x38))();
          }
          *puVar18 = rglVarString::vftable;
          if (puVar18[1] != 0) {
            FUN_18074b280();
          }
          puVar18[1] = 0;
          *(undefined4 *)(puVar18 + 3) = 0;
          *puVar18 = rglString_base::vftable;
          puVar18 = puVar18 + 10;
        } while (puVar18 != puVar9);
        lVar16 = *plVar1;
      }
      *(ulonglong *)(param_1 + 0xa28) = lVar16 + uVar20 * 0x50;
    }
    local_res8 = 0;
    if (pcVar13 != (char *)0x0) {
      local_res18 = 0;
      do {
        pcVar11 = (char *)0x0;
        lVar16 = local_res18 * 0x50;
        pcVar21 = "name";
        do {
          pcVar15 = pcVar21;
          pcVar21 = pcVar15 + 1;
        } while (*pcVar21 != '\0');
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar21 = (char *)*puVar9;
          if (pcVar21 == (char *)0x0) {
            pcVar21 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar15 + -0x180ae5f8f) {
            pcVar12 = pcVar12 + (longlong)pcVar21;
            if (pcVar12 <= pcVar21) {
LAB_180588040:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(*plVar1 + lVar16) + 0x10))
                        ((longlong *)(*plVar1 + lVar16),puVar10);
              break;
            }
            lVar17 = (longlong)&DAT_180ae5f90 - (longlong)pcVar21;
            while (*pcVar21 == pcVar21[lVar17]) {
              pcVar21 = pcVar21 + 1;
              if (pcVar12 <= pcVar21) goto LAB_180588040;
            }
          }
        }
        pcVar21 = "tags";
        cVar2 = DAT_180af3c04;
        while (cVar2 != '\0') {
          pcVar21 = pcVar21 + 1;
          cVar2 = *pcVar21;
        }
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar15 = (char *)*puVar9;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar21 + -0x180af3c04) {
            pcVar12 = pcVar12 + (longlong)pcVar15;
            if (pcVar12 <= pcVar15) {
LAB_1805880d4:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(*plVar1 + 0x30 + lVar16) + 0x10))
                        (*plVar1 + 0x30 + lVar16,puVar10);
              break;
            }
            lVar17 = (longlong)&DAT_180af3c04 - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar17]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar12 <= pcVar15) goto LAB_1805880d4;
            }
          }
        }
        puVar9 = (undefined8 *)
                 resource_find_material_warn(DAT_180d91db8,&local_70,(longlong)local_res8 * 0x50 + *plVar1,1);
        lVar17 = *plVar1;
        uVar3 = *puVar9;
        *puVar9 = 0;
        plVar4 = *(longlong **)(lVar17 + lVar16 + 0x20);
        *(undefined8 *)(lVar17 + lVar16 + 0x20) = uVar3;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x38))();
        }
        if (local_70 != (longlong *)0x0) {
          (**(code **)(*local_70 + 0x38))();
        }
        local_b0 = rglVarString::vftable;
        local_98._0_4_ = 0;
        local_98._4_4_ = 0;
        local_a8 = (undefined1 *)0x0;
        local_a0 = 0;
        pcVar21 = "lod_material";
        do {
          pcVar15 = pcVar21;
          pcVar21 = pcVar15 + 1;
        } while (*pcVar21 != '\0');
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar21 = (char *)*puVar9;
          if (pcVar21 == (char *)0x0) {
            pcVar21 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar15 + -0x180b15c4f) {
            pcVar12 = pcVar12 + (longlong)pcVar21;
            if (pcVar12 <= pcVar21) {
LAB_1805881f4:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (*(code *)rglVarString::vftable[2])(&local_b0,puVar10);
              puVar9 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_60,&local_b0,1);
              lVar17 = *plVar1;
              uVar3 = *puVar9;
              *puVar9 = 0;
              local_68 = *(longlong **)(lVar17 + 0x28 + lVar16);
              *(undefined8 *)(lVar17 + 0x28 + lVar16) = uVar3;
              if (local_68 != (longlong *)0x0) {
                (**(code **)(*local_68 + 0x38))();
              }
              if (local_60 != (longlong *)0x0) {
                (**(code **)(*local_60 + 0x38))();
              }
              goto LAB_180588267;
            }
            lVar17 = (longlong)"lod_material" - (longlong)pcVar21;
            while (*pcVar21 == pcVar21[lVar17]) {
              pcVar21 = pcVar21 + 1;
              if (pcVar12 <= pcVar21) goto LAB_1805881f4;
            }
          }
        }
        lVar17 = *plVar1 + lVar16;
        uVar22 = *(uint *)(lVar17 + 0x10);
        if (*(longlong *)(lVar17 + 8) == 0) {
LAB_1805882f5:
          if (uVar22 != 0) {
            memcpy(local_a8,*(void **)(lVar17 + 8),(ulonglong)uVar22);
          }
        }
        else if (uVar22 != 0) {
          iVar5 = uVar22 + 1;
          if (iVar5 < 0x10) {
            iVar5 = 0x10;
          }
          local_a8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
          *local_a8 = 0;
          local_98._0_4_ = FUN_18074b310(local_a8);
          goto LAB_1805882f5;
        }
        if (local_a8 != (undefined1 *)0x0) {
          local_a8[uVar22] = 0;
        }
        local_98._4_4_ = *(uint *)(lVar17 + 0x1c);
        local_90 = rglVarString::vftable;
        local_78 = 0;
        puVar10 = (undefined1 *)0x0;
        local_88 = (undefined1 *)0x0;
        local_80 = 0;
        uVar19 = (ulonglong)uVar22;
        local_a0 = uVar22;
        if (local_a8 == (undefined1 *)0x0) {
LAB_18058839b:
          if (uVar22 != 0) {
            memcpy(puVar10,local_a8,uVar19);
          }
        }
        else if (uVar22 != 0) {
          iVar5 = uVar22 + 1;
          if (iVar5 < 0x10) {
            iVar5 = 0x10;
          }
          puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
          *puVar10 = 0;
          local_88 = puVar10;
          pcVar11 = (char *)FUN_18074b310(puVar10);
          local_78 = CONCAT44(local_78._4_4_,(int)pcVar11);
          goto LAB_18058839b;
        }
        if (puVar10 != (undefined1 *)0x0) {
          puVar10[uVar19] = 0;
        }
        local_78 = CONCAT44(local_98._4_4_,(undefined4)local_78);
        if (uVar22 + 4 != 0) {
          uVar6 = uVar22 + 5;
          local_80 = uVar22;
          if (puVar10 == (undefined1 *)0x0) {
            if ((int)uVar6 < 0x10) {
              uVar6 = 0x10;
            }
            puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
            *puVar10 = 0;
          }
          else {
            if (uVar6 <= (uint)pcVar11) goto LAB_180588427;
            puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar6,0x10,0x13);
          }
          local_88 = puVar10;
          uVar7 = FUN_18074b310(puVar10);
          local_78 = CONCAT44(local_78._4_4_,uVar7);
        }
LAB_180588427:
        *(undefined4 *)(puVar10 + uVar19) = DAT_180af8f94;
        puVar10[uVar19 + 4] = DAT_180af8f98;
        local_80 = uVar22 + 4;
        puVar9 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_50,&local_90,0);
        lVar17 = *plVar1;
        uVar3 = *puVar9;
        *puVar9 = 0;
        local_58 = *(longlong **)(lVar17 + 0x28 + lVar16);
        *(undefined8 *)(lVar17 + 0x28 + lVar16) = uVar3;
        if (local_58 != (longlong *)0x0) {
          (**(code **)(*local_58 + 0x38))();
        }
        if (local_50 != (longlong *)0x0) {
          (**(code **)(*local_50 + 0x38))();
        }
        local_90 = rglVarString::vftable;
        if (puVar10 != (undefined1 *)0x0) {
          FUN_18074b280(puVar10);
        }
        local_88 = (undefined1 *)0x0;
        local_78 = local_78 & 0xffffffff00000000;
        local_90 = rglString_base::vftable;
        lVar16 = *plVar1 + lVar16;
        if (*(longlong *)(lVar16 + 0x28) == 0) {
          plVar4 = *(longlong **)(lVar16 + 0x20);
          if (plVar4 != (longlong *)0x0) {
            local_48 = plVar4;
            (**(code **)(*plVar4 + 0x28))(plVar4);
          }
          local_48 = *(longlong **)(lVar16 + 0x28);
          *(longlong **)(lVar16 + 0x28) = plVar4;
          if (local_48 != (longlong *)0x0) {
            (**(code **)(*local_48 + 0x38))();
          }
        }
LAB_180588267:
        pcVar21 = "face_texture";
        do {
          pcVar11 = pcVar21;
          pcVar21 = pcVar11 + 1;
        } while (*pcVar21 != '\0');
        for (pcVar21 = *(char **)(pcVar13 + 0x58); pcVar13 = (char *)0x0, pcVar21 != (char *)0x0;
            pcVar21 = *(char **)(pcVar21 + 0x58)) {
          pcVar15 = *(char **)pcVar21;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar12 = (char *)0x0;
          }
          else {
            pcVar12 = *(char **)(pcVar21 + 0x10);
          }
          if (pcVar12 == pcVar11 + -0x180b15c5f) {
            pcVar12 = pcVar15 + (longlong)pcVar12;
            pcVar13 = pcVar21;
            if (pcVar12 <= pcVar15) break;
            lVar16 = (longlong)"face_texture" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar16]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar12 <= pcVar15) goto LAB_18058854b;
            }
          }
        }
LAB_18058854b:
        local_b0 = rglVarString::vftable;
        if (local_a8 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_a8 = (undefined1 *)0x0;
        local_98 = (ulonglong)local_98._4_4_ << 0x20;
        local_b0 = rglString_base::vftable;
        local_res8 = local_res8 + 1;
        local_res18 = local_res18 + 1;
      } while (pcVar13 != (char *)0x0);
    }
  }
  return;
}



/* parse_mouth_textures @ 0x1805885b0 */

void parse_mouth_textures(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  char *pcVar21;
  uint uVar22;
  int local_res8;
  longlong local_res18;
  undefined **local_b0;
  undefined1 *local_a8;
  uint local_a0;
  undefined8 local_98;
  undefined **local_90;
  undefined1 *local_88;
  uint local_80;
  undefined8 local_78;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  longlong *local_58;
  longlong *local_50;
  longlong *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  uVar22 = 0;
  *(undefined4 *)(param_1 + 0xa6c) = 0;
  pcVar21 = "mouth_textures";
  do {
    pcVar15 = pcVar21;
    pcVar21 = pcVar15 + 1;
  } while (*pcVar21 != '\0');
  for (pcVar21 = *(char **)(param_2 + 0x30); pcVar12 = pcVar11, pcVar21 != (char *)0x0;
      pcVar21 = *(char **)(pcVar21 + 0x58)) {
    pcVar13 = *(char **)pcVar21;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar14 = pcVar11;
    }
    else {
      pcVar14 = *(char **)(pcVar21 + 0x10);
    }
    if (pcVar14 == pcVar15 + -0x180b15d27) {
      pcVar14 = pcVar14 + (longlong)pcVar13;
      pcVar12 = pcVar21;
      if (pcVar14 <= pcVar13) break;
      lVar16 = (longlong)"mouth_textures" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar16]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar14 <= pcVar13) goto LAB_180588656;
      }
    }
  }
LAB_180588656:
  xml_format_hex_uint(pcVar12,"group_id",param_1 + 0xa6c);
  if (pcVar12 != (char *)0x0) {
    pcVar21 = "mouth_texture";
    do {
      pcVar15 = pcVar21;
      pcVar21 = pcVar15 + 1;
    } while (*pcVar21 != '\0');
    pcVar12 = *(char **)(pcVar12 + 0x30);
    for (pcVar21 = pcVar12; pcVar13 = pcVar11, pcVar21 != (char *)0x0;
        pcVar21 = *(char **)(pcVar21 + 0x58)) {
      pcVar14 = *(char **)pcVar21;
      if (pcVar14 == (char *)0x0) {
        pcVar14 = &DAT_180e57a6c;
        pcVar8 = pcVar11;
      }
      else {
        pcVar8 = *(char **)(pcVar21 + 0x10);
      }
      if (pcVar8 == pcVar15 + -0x180b15d17) {
        pcVar8 = pcVar8 + (longlong)pcVar14;
        pcVar13 = pcVar21;
        if (pcVar8 <= pcVar14) break;
        lVar16 = (longlong)"mouth_texture" - (longlong)pcVar14;
        while (*pcVar14 == pcVar14[lVar16]) {
          pcVar14 = pcVar14 + 1;
          if (pcVar8 <= pcVar14) goto LAB_1805886ec;
        }
      }
    }
LAB_1805886ec:
    pcVar21 = "mouth_texture";
    do {
      pcVar15 = pcVar21;
      pcVar21 = pcVar15 + 1;
    } while (*pcVar21 != '\0');
    for (; pcVar12 != (char *)0x0; pcVar12 = *(char **)(pcVar12 + 0x58)) {
      pcVar21 = *(char **)pcVar12;
      if (pcVar21 == (char *)0x0) {
        pcVar21 = &DAT_180e57a6c;
        pcVar14 = pcVar11;
      }
      else {
        pcVar14 = *(char **)(pcVar12 + 0x10);
      }
      if (pcVar14 == pcVar15 + -0x180b15d17) {
        pcVar14 = pcVar21 + (longlong)pcVar14;
        pcVar8 = pcVar11;
        if (pcVar14 <= pcVar21) {
LAB_180588750:
          do {
            uVar22 = (int)pcVar8 + 1;
            pcVar8 = (char *)(ulonglong)uVar22;
            pcVar21 = "mouth_texture";
            do {
              pcVar15 = pcVar21;
              pcVar21 = pcVar15 + 1;
            } while (*pcVar21 != '\0');
            while( true ) {
              do {
                pcVar12 = *(char **)(pcVar12 + 0x58);
                if (pcVar12 == (char *)0x0) goto LAB_1805887c5;
                pcVar21 = *(char **)pcVar12;
                if (pcVar21 == (char *)0x0) {
                  pcVar21 = &DAT_180e57a6c;
                  pcVar14 = pcVar11;
                }
                else {
                  pcVar14 = *(char **)(pcVar12 + 0x10);
                }
              } while (pcVar14 != pcVar15 + -0x180b15d17);
              pcVar14 = pcVar14 + (longlong)pcVar21;
              if (pcVar14 <= pcVar21) break;
              lVar16 = (longlong)"mouth_texture" - (longlong)pcVar21;
              while (*pcVar21 == pcVar21[lVar16]) {
                pcVar21 = pcVar21 + 1;
                if (pcVar14 <= pcVar21) goto LAB_180588750;
              }
            }
          } while( true );
        }
        lVar16 = (longlong)"mouth_texture" - (longlong)pcVar21;
        while (*pcVar21 == pcVar21[lVar16]) {
          pcVar21 = pcVar21 + 1;
          if (pcVar14 <= pcVar21) goto LAB_180588750;
        }
      }
    }
LAB_1805887c5:
    plVar1 = (longlong *)(param_1 + 0xa40);
    uVar20 = (ulonglong)(int)uVar22;
    puVar9 = *(undefined8 **)(param_1 + 0xa48);
    lVar16 = *plVar1;
    uVar19 = ((longlong)puVar9 - lVar16) / 0x50;
    if (uVar19 < uVar20) {
      FUN_180590d00(plVar1,uVar20 - uVar19);
    }
    else {
      puVar18 = (undefined8 *)(lVar16 + uVar20 * 0x50);
      if (puVar18 != puVar9) {
        do {
          puVar18[6] = rglVarString::vftable;
          if (puVar18[7] != 0) {
            FUN_18074b280();
          }
          puVar18[7] = 0;
          *(undefined4 *)(puVar18 + 9) = 0;
          puVar18[6] = rglString_base::vftable;
          if ((longlong *)puVar18[5] != (longlong *)0x0) {
            (**(code **)(*(longlong *)puVar18[5] + 0x38))();
          }
          if ((longlong *)puVar18[4] != (longlong *)0x0) {
            (**(code **)(*(longlong *)puVar18[4] + 0x38))();
          }
          *puVar18 = rglVarString::vftable;
          if (puVar18[1] != 0) {
            FUN_18074b280();
          }
          puVar18[1] = 0;
          *(undefined4 *)(puVar18 + 3) = 0;
          *puVar18 = rglString_base::vftable;
          puVar18 = puVar18 + 10;
        } while (puVar18 != puVar9);
        lVar16 = *plVar1;
      }
      *(ulonglong *)(param_1 + 0xa48) = lVar16 + uVar20 * 0x50;
    }
    local_res8 = 0;
    if (pcVar13 != (char *)0x0) {
      local_res18 = 0;
      do {
        pcVar11 = (char *)0x0;
        lVar16 = local_res18 * 0x50;
        pcVar21 = "name";
        do {
          pcVar15 = pcVar21;
          pcVar21 = pcVar15 + 1;
        } while (*pcVar21 != '\0');
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar21 = (char *)*puVar9;
          if (pcVar21 == (char *)0x0) {
            pcVar21 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar15 + -0x180ae5f8f) {
            pcVar12 = pcVar12 + (longlong)pcVar21;
            if (pcVar12 <= pcVar21) {
LAB_180588970:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(*plVar1 + lVar16) + 0x10))
                        ((longlong *)(*plVar1 + lVar16),puVar10);
              break;
            }
            lVar17 = (longlong)&DAT_180ae5f90 - (longlong)pcVar21;
            while (*pcVar21 == pcVar21[lVar17]) {
              pcVar21 = pcVar21 + 1;
              if (pcVar12 <= pcVar21) goto LAB_180588970;
            }
          }
        }
        pcVar21 = "tags";
        cVar2 = DAT_180af3c04;
        while (cVar2 != '\0') {
          pcVar21 = pcVar21 + 1;
          cVar2 = *pcVar21;
        }
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar15 = (char *)*puVar9;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar21 + -0x180af3c04) {
            pcVar12 = pcVar12 + (longlong)pcVar15;
            if (pcVar12 <= pcVar15) {
LAB_180588a04:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(*plVar1 + 0x30 + lVar16) + 0x10))
                        (*plVar1 + 0x30 + lVar16,puVar10);
              break;
            }
            lVar17 = (longlong)&DAT_180af3c04 - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar17]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar12 <= pcVar15) goto LAB_180588a04;
            }
          }
        }
        puVar9 = (undefined8 *)
                 resource_find_material_warn(DAT_180d91db8,&local_70,(longlong)local_res8 * 0x50 + *plVar1,1);
        lVar17 = *plVar1;
        uVar3 = *puVar9;
        *puVar9 = 0;
        plVar4 = *(longlong **)(lVar17 + lVar16 + 0x20);
        *(undefined8 *)(lVar17 + lVar16 + 0x20) = uVar3;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x38))();
        }
        if (local_70 != (longlong *)0x0) {
          (**(code **)(*local_70 + 0x38))();
        }
        local_b0 = rglVarString::vftable;
        local_98._0_4_ = 0;
        local_98._4_4_ = 0;
        local_a8 = (undefined1 *)0x0;
        local_a0 = 0;
        pcVar21 = "lod_material";
        do {
          pcVar15 = pcVar21;
          pcVar21 = pcVar15 + 1;
        } while (*pcVar21 != '\0');
        for (puVar9 = *(undefined8 **)(pcVar13 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar21 = (char *)*puVar9;
          if (pcVar21 == (char *)0x0) {
            pcVar21 = &DAT_180e57a6c;
            pcVar12 = pcVar11;
          }
          else {
            pcVar12 = (char *)puVar9[2];
          }
          if (pcVar12 == pcVar15 + -0x180b15c4f) {
            pcVar12 = pcVar12 + (longlong)pcVar21;
            if (pcVar12 <= pcVar21) {
LAB_180588b24:
              puVar10 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar10 = (undefined1 *)puVar9[1];
              }
              (*(code *)rglVarString::vftable[2])(&local_b0,puVar10);
              puVar9 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_60,&local_b0,1);
              lVar17 = *plVar1;
              uVar3 = *puVar9;
              *puVar9 = 0;
              local_68 = *(longlong **)(lVar17 + 0x28 + lVar16);
              *(undefined8 *)(lVar17 + 0x28 + lVar16) = uVar3;
              if (local_68 != (longlong *)0x0) {
                (**(code **)(*local_68 + 0x38))();
              }
              if (local_60 != (longlong *)0x0) {
                (**(code **)(*local_60 + 0x38))();
              }
              goto LAB_180588b97;
            }
            lVar17 = (longlong)"lod_material" - (longlong)pcVar21;
            while (*pcVar21 == pcVar21[lVar17]) {
              pcVar21 = pcVar21 + 1;
              if (pcVar12 <= pcVar21) goto LAB_180588b24;
            }
          }
        }
        lVar17 = *plVar1 + lVar16;
        uVar22 = *(uint *)(lVar17 + 0x10);
        if (*(longlong *)(lVar17 + 8) == 0) {
LAB_180588c25:
          if (uVar22 != 0) {
            memcpy(local_a8,*(void **)(lVar17 + 8),(ulonglong)uVar22);
          }
        }
        else if (uVar22 != 0) {
          iVar5 = uVar22 + 1;
          if (iVar5 < 0x10) {
            iVar5 = 0x10;
          }
          local_a8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
          *local_a8 = 0;
          local_98._0_4_ = FUN_18074b310(local_a8);
          goto LAB_180588c25;
        }
        if (local_a8 != (undefined1 *)0x0) {
          local_a8[uVar22] = 0;
        }
        local_98._4_4_ = *(uint *)(lVar17 + 0x1c);
        local_90 = rglVarString::vftable;
        local_78 = 0;
        puVar10 = (undefined1 *)0x0;
        local_88 = (undefined1 *)0x0;
        local_80 = 0;
        uVar19 = (ulonglong)uVar22;
        local_a0 = uVar22;
        if (local_a8 == (undefined1 *)0x0) {
LAB_180588ccb:
          if (uVar22 != 0) {
            memcpy(puVar10,local_a8,uVar19);
          }
        }
        else if (uVar22 != 0) {
          iVar5 = uVar22 + 1;
          if (iVar5 < 0x10) {
            iVar5 = 0x10;
          }
          puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
          *puVar10 = 0;
          local_88 = puVar10;
          pcVar11 = (char *)FUN_18074b310(puVar10);
          local_78 = CONCAT44(local_78._4_4_,(int)pcVar11);
          goto LAB_180588ccb;
        }
        if (puVar10 != (undefined1 *)0x0) {
          puVar10[uVar19] = 0;
        }
        local_78 = CONCAT44(local_98._4_4_,(undefined4)local_78);
        if (uVar22 + 4 != 0) {
          uVar6 = uVar22 + 5;
          local_80 = uVar22;
          if (puVar10 == (undefined1 *)0x0) {
            if ((int)uVar6 < 0x10) {
              uVar6 = 0x10;
            }
            puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
            *puVar10 = 0;
          }
          else {
            if (uVar6 <= (uint)pcVar11) goto LAB_180588d57;
            puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar6,0x10,0x13);
          }
          local_88 = puVar10;
          uVar7 = FUN_18074b310(puVar10);
          local_78 = CONCAT44(local_78._4_4_,uVar7);
        }
LAB_180588d57:
        *(undefined4 *)(puVar10 + uVar19) = DAT_180af8f94;
        puVar10[uVar19 + 4] = DAT_180af8f98;
        local_80 = uVar22 + 4;
        puVar9 = (undefined8 *)resource_find_material_warn(DAT_180d91db8,&local_50,&local_90,0);
        lVar17 = *plVar1;
        uVar3 = *puVar9;
        *puVar9 = 0;
        local_58 = *(longlong **)(lVar17 + 0x28 + lVar16);
        *(undefined8 *)(lVar17 + 0x28 + lVar16) = uVar3;
        if (local_58 != (longlong *)0x0) {
          (**(code **)(*local_58 + 0x38))();
        }
        if (local_50 != (longlong *)0x0) {
          (**(code **)(*local_50 + 0x38))();
        }
        local_90 = rglVarString::vftable;
        if (puVar10 != (undefined1 *)0x0) {
          FUN_18074b280(puVar10);
        }
        local_88 = (undefined1 *)0x0;
        local_78 = local_78 & 0xffffffff00000000;
        local_90 = rglString_base::vftable;
        lVar16 = *plVar1 + lVar16;
        if (*(longlong *)(lVar16 + 0x28) == 0) {
          plVar4 = *(longlong **)(lVar16 + 0x20);
          if (plVar4 != (longlong *)0x0) {
            local_48 = plVar4;
            (**(code **)(*plVar4 + 0x28))(plVar4);
          }
          local_48 = *(longlong **)(lVar16 + 0x28);
          *(longlong **)(lVar16 + 0x28) = plVar4;
          if (local_48 != (longlong *)0x0) {
            (**(code **)(*local_48 + 0x38))();
          }
        }
LAB_180588b97:
        pcVar21 = "mouth_texture";
        do {
          pcVar11 = pcVar21;
          pcVar21 = pcVar11 + 1;
        } while (*pcVar21 != '\0');
        for (pcVar21 = *(char **)(pcVar13 + 0x58); pcVar13 = (char *)0x0, pcVar21 != (char *)0x0;
            pcVar21 = *(char **)(pcVar21 + 0x58)) {
          pcVar15 = *(char **)pcVar21;
          if (pcVar15 == (char *)0x0) {
            pcVar15 = &DAT_180e57a6c;
            pcVar12 = (char *)0x0;
          }
          else {
            pcVar12 = *(char **)(pcVar21 + 0x10);
          }
          if (pcVar12 == pcVar11 + -0x180b15d17) {
            pcVar12 = pcVar15 + (longlong)pcVar12;
            pcVar13 = pcVar21;
            if (pcVar12 <= pcVar15) break;
            lVar16 = (longlong)"mouth_texture" - (longlong)pcVar15;
            while (*pcVar15 == pcVar15[lVar16]) {
              pcVar15 = pcVar15 + 1;
              if (pcVar12 <= pcVar15) goto LAB_180588e7b;
            }
          }
        }
LAB_180588e7b:
        local_b0 = rglVarString::vftable;
        if (local_a8 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_a8 = (undefined1 *)0x0;
        local_98 = (ulonglong)local_98._4_4_ << 0x20;
        local_b0 = rglString_base::vftable;
        local_res8 = local_res8 + 1;
        local_res18 = local_res18 + 1;
      } while (pcVar13 != (char *)0x0);
    }
  }
  return;
}



/* parse_color_gradients @ 0x180588ee0 */

void parse_color_gradients(longlong param_1,longlong param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  char *pcVar9;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  char *pcVar10;
  
  pcVar9 = "tattoo_color_gradient_points";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  puVar8 = *(undefined8 **)(param_2 + 0x30);
  if (puVar8 != (undefined8 *)0x0) {
LAB_180588f23:
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar11 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar11 = (char *)puVar8[2];
    }
    if (pcVar11 != pcVar10 + -0x180b15d57) goto LAB_180588f9e;
    pcVar11 = pcVar9 + (longlong)pcVar11;
    if (pcVar9 < pcVar11) {
      lVar3 = (longlong)"tattoo_color_gradient_points" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar3]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar11 <= pcVar9) goto LAB_180588f60;
      }
      goto LAB_180588f9e;
    }
LAB_180588f60:
    pcVar9 = "tattoo_color_gradient_point";
    do {
      pcVar10 = pcVar9;
      pcVar9 = pcVar10 + 1;
    } while (*pcVar9 != '\0');
    for (puVar4 = (undefined8 *)puVar8[6]; puVar4 != (undefined8 *)0x0;
        puVar4 = (undefined8 *)puVar4[0xb]) {
      pcVar9 = (char *)*puVar4;
      if (pcVar9 == (char *)0x0) {
        pcVar11 = (char *)0x0;
        pcVar9 = &DAT_180e57a6c;
      }
      else {
        pcVar11 = (char *)puVar4[2];
      }
      if (pcVar11 == pcVar10 + -0x180b15d37) {
        pcVar11 = pcVar11 + (longlong)pcVar9;
        if (pcVar11 <= pcVar9) {
LAB_180588fe1:
          iVar12 = 0;
LAB_180588ff0:
          iVar12 = iVar12 + 1;
          pcVar9 = "tattoo_color_gradient_point";
          do {
            pcVar10 = pcVar9;
            pcVar9 = pcVar10 + 1;
          } while (*pcVar9 != '\0');
          puVar4 = (undefined8 *)puVar4[0xb];
          if (puVar4 != (undefined8 *)0x0) {
            do {
              pcVar9 = (char *)*puVar4;
              if (pcVar9 == (char *)0x0) {
                pcVar11 = (char *)0x0;
                pcVar9 = &DAT_180e57a6c;
              }
              else {
                pcVar11 = (char *)puVar4[2];
              }
              if (pcVar11 == pcVar10 + -0x180b15d37) {
                pcVar11 = pcVar9 + (longlong)pcVar11;
                if (pcVar11 <= pcVar9) goto LAB_180588ff0;
                lVar3 = (longlong)"tattoo_color_gradient_point" - (longlong)pcVar9;
                while (*pcVar9 == pcVar9[lVar3]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar11 <= pcVar9) goto LAB_180588ff0;
                }
              }
              puVar4 = (undefined8 *)puVar4[0xb];
              if (puVar4 == (undefined8 *)0x0) break;
            } while( true );
          }
          goto LAB_180589035;
        }
        lVar3 = (longlong)"tattoo_color_gradient_point" - (longlong)pcVar9;
        while (*pcVar9 == pcVar9[lVar3]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar11 <= pcVar9) goto LAB_180588fe1;
        }
      }
    }
    iVar12 = 0;
LAB_180589035:
    *(int *)(param_1 + 0x5c4) = iVar12;
    if (iVar12 != 0) {
      lVar3 = puVar8[6];
      iVar5 = 0;
      if (0 < iVar12) {
        do {
          xml_parse_vec3_string(lVar3,"point",param_1 + 0x3c4 + (longlong)iVar5 * 0x10);
          lVar3 = *(longlong *)(lVar3 + 0x58);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x5c4));
      }
    }
  }
LAB_18058907f:
  pcVar9 = "skin_color_gradient_points";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  puVar8 = *(undefined8 **)(param_2 + 0x30);
  if (puVar8 != (undefined8 *)0x0) {
LAB_1805890b0:
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar11 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar11 = (char *)puVar8[2];
    }
    if (pcVar11 != pcVar10 + -0x180b15cb7) goto LAB_18058916e;
    pcVar11 = pcVar9 + (longlong)pcVar11;
    if (pcVar9 < pcVar11) {
      lVar3 = (longlong)"skin_color_gradient_points" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar3]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar11 <= pcVar9) goto LAB_180589131;
      }
      goto LAB_18058916e;
    }
LAB_180589131:
    pcVar9 = "skin_color_gradient_point";
    do {
      pcVar10 = pcVar9;
      pcVar9 = pcVar10 + 1;
    } while (*pcVar9 != '\0');
    for (puVar4 = (undefined8 *)puVar8[6]; puVar4 != (undefined8 *)0x0;
        puVar4 = (undefined8 *)puVar4[0xb]) {
      pcVar9 = (char *)*puVar4;
      if (pcVar9 == (char *)0x0) {
        pcVar1 = (char *)0x0;
        pcVar9 = &DAT_180e57a6c;
      }
      else {
        pcVar1 = (char *)puVar4[2];
      }
      if (pcVar1 == pcVar10 + -0x180b15c97) {
        pcVar1 = pcVar1 + (longlong)pcVar9;
        if (pcVar1 <= pcVar9) {
LAB_1805891b1:
          uVar7 = 0;
LAB_1805891c0:
          uVar7 = (ulonglong)((int)uVar7 + 1);
          pcVar9 = "skin_color_gradient_point";
          do {
            pcVar10 = pcVar9;
            pcVar9 = pcVar10 + 1;
          } while (*pcVar9 != '\0');
          puVar4 = (undefined8 *)puVar4[0xb];
          if (puVar4 != (undefined8 *)0x0) {
            do {
              pcVar9 = (char *)*puVar4;
              if (pcVar9 == (char *)0x0) {
                pcVar1 = (char *)0x0;
                pcVar9 = &DAT_180e57a6c;
              }
              else {
                pcVar1 = (char *)puVar4[2];
              }
              if (pcVar1 == pcVar10 + -0x180b15c97) {
                pcVar1 = pcVar1 + (longlong)pcVar9;
                if (pcVar1 <= pcVar9) goto LAB_1805891c0;
                pcVar11 = "skin_color_gradient_point" + -(longlong)pcVar9;
                while (*pcVar9 == pcVar11[(longlong)pcVar9]) {
                  pcVar9 = pcVar9 + 1;
                  if (pcVar1 <= pcVar9) goto LAB_1805891c0;
                }
              }
              puVar4 = (undefined8 *)puVar4[0xb];
              if (puVar4 == (undefined8 *)0x0) break;
            } while( true );
          }
          goto LAB_1805891fd;
        }
        pcVar11 = "skin_color_gradient_point" + -(longlong)pcVar9;
        while (*pcVar9 == pcVar11[(longlong)pcVar9]) {
          pcVar9 = pcVar9 + 1;
          if (pcVar1 <= pcVar9) goto LAB_1805891b1;
        }
      }
    }
    uVar7 = 0;
LAB_1805891fd:
    iVar12 = (int)uVar7;
    *(int *)(param_1 + 0x5d0) = iVar12;
    lVar3 = puVar8[6];
    if (iVar12 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar12 << 4,
                            CONCAT71((int7)((ulonglong)pcVar11 >> 8),0x12));
    }
    *(undefined8 *)(param_1 + 0x5c8) = uVar2;
    if (0 < iVar12) {
      lVar6 = 0;
      do {
        xml_parse_vec3_string(lVar3,"point",*(longlong *)(param_1 + 0x5c8) + lVar6);
        lVar3 = *(longlong *)(lVar3 + 0x58);
        lVar6 = lVar6 + 0x10;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
LAB_180589298:
  pcVar9 = "eye_color_gradient_points";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  puVar8 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar8 == (undefined8 *)0x0) goto LAB_1805893f0;
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar11 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar11 = (char *)puVar8[2];
    }
    if (pcVar11 == pcVar10 + -0x180b15cf7) {
      pcVar11 = pcVar11 + (longlong)pcVar9;
      if (pcVar11 <= pcVar9) {
LAB_1805892f7:
        pcVar9 = "eye_color_gradient_point";
        do {
          pcVar10 = pcVar9;
          pcVar9 = pcVar10 + 1;
        } while (*pcVar9 != '\0');
        for (puVar4 = (undefined8 *)puVar8[6]; puVar4 != (undefined8 *)0x0;
            puVar4 = (undefined8 *)puVar4[0xb]) {
          pcVar9 = (char *)*puVar4;
          if (pcVar9 == (char *)0x0) {
            pcVar11 = (char *)0x0;
            pcVar9 = &DAT_180e57a6c;
          }
          else {
            pcVar11 = (char *)puVar4[2];
          }
          if (pcVar11 == pcVar10 + -0x180b15cd7) {
            pcVar11 = pcVar9 + (longlong)pcVar11;
            if (pcVar11 <= pcVar9) {
LAB_180589366:
              uVar7 = 0;
LAB_180589370:
              uVar13 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar13;
              pcVar9 = "eye_color_gradient_point";
              do {
                pcVar10 = pcVar9;
                pcVar9 = pcVar10 + 1;
              } while (*pcVar9 != '\0');
              puVar4 = (undefined8 *)puVar4[0xb];
              do {
                if (puVar4 == (undefined8 *)0x0) {
                  if (1 < (int)uVar13) {
                    *(uint *)(param_1 + 0x7d4) = uVar13;
                  }
                  goto LAB_1805893b5;
                }
                pcVar9 = (char *)*puVar4;
                if (pcVar9 == (char *)0x0) {
                  pcVar11 = (char *)0x0;
                  pcVar9 = &DAT_180e57a6c;
                }
                else {
                  pcVar11 = (char *)puVar4[2];
                }
                if (pcVar11 == pcVar10 + -0x180b15cd7) {
                  pcVar11 = pcVar11 + (longlong)pcVar9;
                  if (pcVar11 <= pcVar9) goto LAB_180589370;
                  lVar3 = (longlong)"eye_color_gradient_point" - (longlong)pcVar9;
                  while (*pcVar9 == pcVar9[lVar3]) {
                    pcVar9 = pcVar9 + 1;
                    if (pcVar11 <= pcVar9) goto LAB_180589370;
                  }
                }
                puVar4 = (undefined8 *)puVar4[0xb];
              } while( true );
            }
            lVar3 = (longlong)"eye_color_gradient_point" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar3]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar11 <= pcVar9) goto LAB_180589366;
            }
          }
        }
        uVar7 = 0;
LAB_1805893b5:
        lVar3 = puVar8[6];
        if (0 < (int)uVar7) {
          lVar6 = param_1 + 0x5d4;
          do {
            xml_parse_vec3_string(lVar3,"point",lVar6);
            lVar3 = *(longlong *)(lVar3 + 0x58);
            lVar6 = lVar6 + 0x10;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
LAB_1805893f0:
        pcVar9 = "hair_color_gradient_points";
        do {
          pcVar10 = pcVar9;
          pcVar9 = pcVar10 + 1;
        } while (*pcVar9 != '\0');
        puVar8 = *(undefined8 **)(param_2 + 0x30);
        do {
          if (puVar8 == (undefined8 *)0x0) {
            return;
          }
          pcVar9 = (char *)*puVar8;
          if (pcVar9 == (char *)0x0) {
            pcVar11 = (char *)0x0;
            pcVar9 = &DAT_180e57a6c;
          }
          else {
            pcVar11 = (char *)puVar8[2];
          }
          if (pcVar11 == pcVar10 + -0x180b15dff) {
            pcVar11 = pcVar11 + (longlong)pcVar9;
            if (pcVar11 <= pcVar9) {
LAB_1805894b2:
              pcVar9 = "hair_color_gradient_point";
              do {
                pcVar10 = pcVar9;
                pcVar9 = pcVar10 + 1;
              } while (*pcVar9 != '\0');
              puVar4 = (undefined8 *)puVar8[6];
              do {
                if (puVar4 == (undefined8 *)0x0) {
                  uVar13 = 0;
LAB_18058957e:
                  lVar3 = puVar8[6];
                  if (0 < (int)uVar13) {
                    param_1 = param_1 + 0x7d8;
                    uVar7 = (ulonglong)uVar13;
                    do {
                      xml_parse_vec3_string(lVar3,"point",param_1);
                      lVar3 = *(longlong *)(lVar3 + 0x58);
                      param_1 = param_1 + 0x10;
                      uVar7 = uVar7 - 1;
                    } while (uVar7 != 0);
                  }
                  return;
                }
                pcVar9 = (char *)*puVar4;
                if (pcVar9 == (char *)0x0) {
                  pcVar11 = (char *)0x0;
                  pcVar9 = &DAT_180e57a6c;
                }
                else {
                  pcVar11 = (char *)puVar4[2];
                }
                if (pcVar11 == pcVar10 + -0x180b15ddf) {
                  pcVar11 = pcVar11 + (longlong)pcVar9;
                  if (pcVar11 <= pcVar9) {
LAB_180589531:
                    uVar13 = 0;
LAB_180589540:
                    uVar13 = uVar13 + 1;
                    pcVar9 = "hair_color_gradient_point";
                    do {
                      pcVar10 = pcVar9;
                      pcVar9 = pcVar10 + 1;
                    } while (*pcVar9 != '\0');
                    puVar4 = (undefined8 *)puVar4[0xb];
                    do {
                      if (puVar4 == (undefined8 *)0x0) {
                        if (1 < (int)uVar13) {
                          *(uint *)(param_1 + 0x9d8) = uVar13;
                        }
                        goto LAB_18058957e;
                      }
                      pcVar9 = (char *)*puVar4;
                      if (pcVar9 == (char *)0x0) {
                        pcVar11 = (char *)0x0;
                        pcVar9 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar11 = (char *)puVar4[2];
                      }
                      if (pcVar11 == pcVar10 + -0x180b15ddf) {
                        pcVar11 = pcVar9 + (longlong)pcVar11;
                        if (pcVar11 <= pcVar9) goto LAB_180589540;
                        lVar3 = (longlong)"hair_color_gradient_point" - (longlong)pcVar9;
                        while (*pcVar9 == pcVar9[lVar3]) {
                          pcVar9 = pcVar9 + 1;
                          if (pcVar11 <= pcVar9) goto LAB_180589540;
                        }
                      }
                      puVar4 = (undefined8 *)puVar4[0xb];
                    } while( true );
                  }
                  lVar3 = (longlong)"hair_color_gradient_point" - (longlong)pcVar9;
                  while (*pcVar9 == pcVar9[lVar3]) {
                    pcVar9 = pcVar9 + 1;
                    if (pcVar11 <= pcVar9) goto LAB_180589531;
                  }
                }
                puVar4 = (undefined8 *)puVar4[0xb];
              } while( true );
            }
            lVar3 = (longlong)"hair_color_gradient_points" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar3]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar11 <= pcVar9) goto LAB_1805894b2;
            }
          }
          puVar8 = (undefined8 *)puVar8[0xb];
        } while( true );
      }
      lVar3 = (longlong)"eye_color_gradient_points" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar3]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar11 <= pcVar9) goto LAB_1805892f7;
      }
    }
    puVar8 = (undefined8 *)puVar8[0xb];
  } while( true );
LAB_180588f9e:
  puVar8 = (undefined8 *)puVar8[0xb];
  if (puVar8 == (undefined8 *)0x0) goto LAB_18058907f;
  goto LAB_180588f23;
LAB_18058916e:
  puVar8 = (undefined8 *)puVar8[0xb];
  if (puVar8 == (undefined8 *)0x0) goto LAB_180589298;
  goto LAB_1805890b0;
}



/* xml_expect_lt @ 0x180590a40 */

void xml_expect_lt(longlong param_1,byte *param_2)

{
  byte *pbVar1;
  char cVar2;
  longlong lVar3;
  byte *local_res10;
  byte *local_18;
  byte *local_10;
  
  for (lVar3 = *(longlong *)(param_1 + 0x30); lVar3 != 0; lVar3 = *(longlong *)(lVar3 + 0x58)) {
    *(undefined8 *)(lVar3 + 0x20) = 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x30) = 0;
  for (; lVar3 != 0; lVar3 = *(longlong *)(lVar3 + 0x30)) {
    *(undefined8 *)(lVar3 + 0x20) = 0;
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  local_res10 = param_2;
  if (((*param_2 == 0xef) && (param_2[1] == 0xbb)) && (param_2[2] == 0xbf)) {
    local_res10 = param_2 + 3;
  }
  while( true ) {
    cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*local_res10);
    while (cVar2 != '\0') {
      pbVar1 = local_res10 + 1;
      local_res10 = local_res10 + 1;
      cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar1);
    }
    if (*local_res10 == 0) break;
    if (*local_res10 != 0x3c) {
      local_18 = local_res10;
      local_10 = param_2;
      FUN_180729fd0("expected <",&local_18);
      return;
    }
    local_res10 = local_res10 + 1;
    lVar3 = xml_unexpected_eof(param_1,param_2,&local_res10);
    if (lVar3 != 0) {
      if (*(longlong *)(param_1 + 0x30) == 0) {
        *(undefined8 *)(lVar3 + 0x50) = 0;
        *(longlong *)(param_1 + 0x30) = lVar3;
      }
      else {
        *(undefined8 *)(lVar3 + 0x50) = *(undefined8 *)(param_1 + 0x38);
        *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x58) = lVar3;
      }
      *(longlong *)(param_1 + 0x38) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_1;
      *(undefined8 *)(lVar3 + 0x58) = 0;
    }
  }
  return;
}



/* FUN_180590d00 @ 0x180590d00 */

void FUN_180590d00(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  puVar7 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar7) / 0x50) < param_2) {
    puVar5 = (undefined8 *)*param_1;
    lVar8 = ((longlong)puVar7 - (longlong)puVar5) / 0x50;
    uVar4 = lVar8 * 2;
    if (lVar8 == 0) {
      uVar4 = 1;
    }
    if (uVar4 < lVar8 + param_2) {
      uVar4 = lVar8 + param_2;
    }
    puVar2 = (undefined8 *)0x0;
    if (uVar4 != 0) {
      puVar2 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 0x50,(char)param_1[3],0x6666666666666667,
                             0xfffffffffffffffe);
      puVar7 = (undefined8 *)param_1[1];
      puVar5 = (undefined8 *)*param_1;
    }
    puVar6 = puVar2;
    if (puVar5 != puVar7) {
      lVar8 = (longlong)puVar5 - (longlong)puVar2;
      puVar5 = puVar2 + 7;
      do {
        *puVar6 = rglString_base::vftable;
        puVar5[-6] = 0;
        *(undefined4 *)(puVar5 + -5) = 0;
        *puVar6 = rglVarString::vftable;
        puVar5[-4] = 0;
        puVar5[-6] = 0;
        *(undefined4 *)(puVar5 + -5) = 0;
        *(undefined4 *)(puVar5 + -5) = *(undefined4 *)(lVar8 + -0x28 + (longlong)puVar5);
        puVar5[-6] = *(undefined8 *)(lVar8 + -0x30 + (longlong)puVar5);
        *(undefined4 *)((longlong)puVar5 + -0x1c) =
             *(undefined4 *)(lVar8 + -0x1c + (longlong)puVar5);
        *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(lVar8 + -0x20 + (longlong)puVar5);
        *(undefined4 *)(lVar8 + -0x28 + (longlong)puVar5) = 0;
        *(undefined8 *)(lVar8 + -0x30 + (longlong)puVar5) = 0;
        *(undefined8 *)(lVar8 + -0x20 + (longlong)puVar5) = 0;
        puVar5[-3] = *(undefined8 *)(lVar8 + -0x18 + (longlong)puVar5);
        *(undefined8 *)(lVar8 + -0x18 + (longlong)puVar5) = 0;
        puVar5[-2] = *(undefined8 *)(lVar8 + -0x10 + (longlong)puVar5);
        *(undefined8 *)(lVar8 + -0x10 + (longlong)puVar5) = 0;
        puVar5[-1] = rglString_base::vftable;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        puVar5[-1] = rglVarString::vftable;
        puVar5[2] = 0;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(lVar8 + 8 + (longlong)puVar5);
        *puVar5 = *(undefined8 *)(lVar8 + (longlong)puVar5);
        *(undefined4 *)((longlong)puVar5 + 0x14) = *(undefined4 *)(lVar8 + 0x14 + (longlong)puVar5);
        *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(lVar8 + 0x10 + (longlong)puVar5);
        *(undefined4 *)(lVar8 + 8 + (longlong)puVar5) = 0;
        *(undefined8 *)(lVar8 + (longlong)puVar5) = 0;
        *(undefined8 *)(lVar8 + 0x10 + (longlong)puVar5) = 0;
        puVar6 = puVar6 + 10;
        puVar3 = (undefined8 *)((longlong)puVar5 + lVar8 + 0x18);
        puVar5 = puVar5 + 10;
      } while (puVar3 != puVar7);
    }
    if (param_2 != 0) {
      puVar7 = puVar6 + 7;
      uVar9 = param_2;
      do {
        puVar7[-7] = rglString_base::vftable;
        puVar7[-6] = 0;
        *(undefined4 *)(puVar7 + -5) = 0;
        puVar7[-7] = rglVarString::vftable;
        puVar7[-4] = 0;
        puVar7[-6] = 0;
        *(undefined4 *)(puVar7 + -5) = 0;
        puVar7[-3] = 0;
        puVar7[-2] = 0;
        puVar7[-1] = rglString_base::vftable;
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        puVar7[-1] = rglVarString::vftable;
        puVar7[2] = 0;
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        plVar1 = (longlong *)puVar7[-2];
        puVar7[-2] = 0;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
        }
        puVar7 = puVar7 + 10;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    puVar7 = (undefined8 *)param_1[1];
    puVar5 = (undefined8 *)*param_1;
    if (puVar5 != puVar7) {
      do {
        puVar5[6] = rglVarString::vftable;
        if (puVar5[7] != 0) {
          FUN_18074b280();
        }
        puVar5[7] = 0;
        *(undefined4 *)(puVar5 + 9) = 0;
        puVar5[6] = rglString_base::vftable;
        if ((longlong *)puVar5[5] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar5[5] + 0x38))();
        }
        if ((longlong *)puVar5[4] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar5[4] + 0x38))();
        }
        *puVar5 = rglVarString::vftable;
        if (puVar5[1] != 0) {
          FUN_18074b280();
        }
        puVar5[1] = 0;
        *(undefined4 *)(puVar5 + 3) = 0;
        *puVar5 = rglString_base::vftable;
        puVar5 = puVar5 + 10;
      } while (puVar5 != puVar7);
      puVar5 = (undefined8 *)*param_1;
    }
    if (puVar5 != (undefined8 *)0x0) {
      FUN_18074b280(puVar5);
    }
    *param_1 = (longlong)puVar2;
    param_1[1] = (longlong)(puVar6 + param_2 * 10);
    param_1[2] = (longlong)(puVar2 + uVar4 * 10);
  }
  else {
    if (param_2 != 0) {
      puVar5 = puVar7 + 7;
      uVar4 = param_2;
      do {
        *puVar7 = rglString_base::vftable;
        puVar5[-6] = 0;
        *(undefined4 *)(puVar5 + -5) = 0;
        *puVar7 = rglVarString::vftable;
        puVar5[-4] = 0;
        puVar5[-6] = 0;
        *(undefined4 *)(puVar5 + -5) = 0;
        puVar5[-3] = 0;
        puVar5[-2] = 0;
        puVar5[-1] = rglString_base::vftable;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        puVar5[-1] = rglVarString::vftable;
        puVar5[2] = 0;
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        plVar1 = (longlong *)puVar5[-2];
        puVar5[-2] = 0;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
        }
        puVar7 = puVar7 + 10;
        puVar5 = puVar5 + 10;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      puVar7 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar7 + param_2 * 10);
  }
  return;
}



/* xml_unexpected_eof @ 0x180591280 */

undefined8 xml_unexpected_eof(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  char *local_28;
  undefined8 local_20;
  char *local_18;
  undefined8 local_10;
  
  pcVar3 = (char *)*param_3;
  if (*pcVar3 != '!') {
    if (*pcVar3 != '?') {
      uVar2 = xml_parse_element_name(param_1,param_2,param_3);
      return uVar2;
    }
    local_28 = pcVar3 + 1;
    *param_3 = (longlong)local_28;
    cVar4 = *local_28;
    if (((((cVar4 + 0xa8U & 0xdf) == 0) && ((pcVar3[2] + 0xb3U & 0xdf) == 0)) &&
        ((pcVar3[3] + 0xb4U & 0xdf) == 0)) &&
       (*(char *)((longlong)&PTR_180b169b0 + (ulonglong)(byte)pcVar3[4]) != '\0')) {
      local_28 = pcVar3 + 5;
      while( true ) {
        *param_3 = (longlong)local_28;
        if ((*local_28 == '?') && (local_28[1] == '>')) break;
        if (*local_28 == '\0') {
          local_20 = param_2;
          FUN_180729fd0("unexpected end of data",&local_28);
          local_28 = (char *)*param_3;
        }
        local_28 = local_28 + 1;
      }
      *param_3 = (longlong)(local_28 + 2);
      return 0;
    }
    while ((cVar4 != '?' || (local_28[1] != '>'))) {
      if (cVar4 == '\0') {
        local_20 = param_2;
        FUN_180729fd0("unexpected end of data",&local_28);
        local_28 = (char *)*param_3;
      }
      local_28 = local_28 + 1;
      *param_3 = (longlong)local_28;
      cVar4 = *local_28;
    }
    *param_3 = (longlong)(local_28 + 2);
    return 0;
  }
  cVar4 = pcVar3[1];
  pcVar1 = pcVar3 + 1;
  if (cVar4 == '-') {
    if (pcVar3[2] == '-') {
      local_28 = pcVar3 + 3;
      while( true ) {
        *param_3 = (longlong)local_28;
        if (((*local_28 == '-') && (local_28[1] == '-')) && (local_28[2] == '>')) break;
        if (*local_28 == '\0') {
          local_18 = local_28;
          local_10 = param_2;
          FUN_180729fd0("unexpected end of data",&local_18);
          local_28 = (char *)*param_3;
        }
        local_28 = local_28 + 1;
      }
LAB_18059142f:
      *param_3 = (longlong)(local_28 + 3);
      return 0;
    }
  }
  else if (cVar4 == 'D') {
    if (((((pcVar3[2] == 'O') && (pcVar3[3] == 'C')) &&
         ((pcVar3[4] == 'T' && ((pcVar3[5] == 'Y' && (pcVar3[6] == 'P')))))) && (pcVar3[7] == 'E'))
       && (*(char *)((longlong)&PTR_180b169b0 + (ulonglong)(byte)pcVar3[8]) != '\0')) {
      pcVar3 = pcVar3 + 9;
      *param_3 = (longlong)pcVar3;
      cVar4 = *pcVar3;
      do {
        if (cVar4 == '>') {
          *param_3 = (longlong)(pcVar3 + 1);
          return 0;
        }
        if (cVar4 == '\0') {
          local_18 = pcVar3;
          local_10 = param_2;
          FUN_180729fd0("unexpected end of data",&local_18);
          pcVar3 = (char *)*param_3;
LAB_180591531:
          pcVar3 = pcVar3 + 1;
          *param_3 = (longlong)pcVar3;
        }
        else {
          if (cVar4 != '[') goto LAB_180591531;
          pcVar3 = pcVar3 + 1;
          iVar5 = 1;
          *param_3 = (longlong)pcVar3;
          do {
            cVar4 = *pcVar3;
            if (cVar4 == '\0') {
              local_28 = pcVar3;
              local_20 = param_2;
              FUN_180729fd0("unexpected end of data",&local_28);
              pcVar3 = (char *)*param_3;
            }
            else if (cVar4 == '[') {
              iVar5 = iVar5 + 1;
            }
            else if (cVar4 == ']') {
              iVar5 = iVar5 + -1;
            }
            pcVar3 = pcVar3 + 1;
            *param_3 = (longlong)pcVar3;
          } while (0 < iVar5);
        }
        cVar4 = *pcVar3;
      } while( true );
    }
  }
  else if ((((cVar4 == '[') && (pcVar3[2] == 'C')) && (pcVar3[3] == 'D')) &&
          (((pcVar3[4] == 'A' && (pcVar3[5] == 'T')) && ((pcVar3[6] == 'A' && (pcVar3[7] == '[')))))
          ) {
    local_28 = pcVar3 + 8;
    while( true ) {
      *param_3 = (longlong)local_28;
      if (((*local_28 == ']') && (local_28[1] == ']')) && (local_28[2] == '>')) break;
      if (*local_28 == '\0') {
        local_20 = param_2;
        FUN_180729fd0("unexpected end of data",&local_28);
        local_28 = (char *)*param_3;
      }
      local_28 = local_28 + 1;
    }
    goto LAB_18059142f;
  }
  *param_3 = (longlong)pcVar1;
  cVar4 = *pcVar1;
  local_18 = pcVar1;
  while (cVar4 != '>') {
    if (cVar4 == '\0') {
      local_10 = param_2;
      FUN_180729fd0("unexpected end of data",&local_18);
      local_18 = (char *)*param_3;
    }
    local_18 = local_18 + 1;
    *param_3 = (longlong)local_18;
    cVar4 = *local_18;
  }
  *param_3 = (longlong)(local_18 + 1);
  return 0;
}



/* xml_parse_element_name @ 0x1805918a0 */

longlong * xml_parse_element_name(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  byte *pbVar1;
  char cVar2;
  longlong *plVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *local_28;
  undefined8 local_20;
  
  plVar3 = (longlong *)xml_out_of_memory(param_1 + 0x60,0x60);
  *plVar3 = 0;
  plVar3[1] = 0;
  plVar3[4] = 0;
  *(undefined4 *)(plVar3 + 5) = 1;
  plVar3[6] = 0;
  plVar3[8] = 0;
  pbVar4 = (byte *)*param_3;
  cVar2 = (&DAT_180b16380)[*pbVar4];
  pbVar5 = pbVar4;
  while (cVar2 != '\0') {
    pbVar1 = pbVar5 + 1;
    pbVar5 = pbVar5 + 1;
    cVar2 = (&DAT_180b16380)[*pbVar1];
  }
  *param_3 = pbVar5;
  if (pbVar5 == pbVar4) {
    local_28 = pbVar5;
    local_20 = param_2;
    FUN_180729fd0("expected element name",&local_28);
    pbVar5 = (byte *)*param_3;
  }
  *plVar3 = (longlong)pbVar4;
  plVar3[2] = (longlong)pbVar5 - (longlong)pbVar4;
  pbVar4 = (byte *)*param_3;
  cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar4);
  while (cVar2 != '\0') {
    pbVar5 = pbVar4 + 1;
    pbVar4 = pbVar4 + 1;
    cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar5);
  }
  *param_3 = pbVar4;
  xml_parse_attribute(param_1,param_2,param_3,plVar3);
  pbVar4 = (byte *)*param_3;
  if (*pbVar4 == 0x3e) {
    *param_3 = pbVar4 + 1;
    xml_expect_close_tag(param_1,param_2,param_3,plVar3);
  }
  else if (*pbVar4 == 0x2f) {
    local_28 = pbVar4 + 1;
    *param_3 = local_28;
    if (*local_28 != 0x3e) {
      local_20 = param_2;
      FUN_180729fd0("expected >",&local_28);
      local_28 = (byte *)*param_3;
    }
    *param_3 = local_28 + 1;
  }
  else {
    local_28 = pbVar4;
    local_20 = param_2;
    FUN_180729fd0("expected >",&local_28);
  }
  if (*plVar3 == 0) {
    DAT_180e57a6c = 0;
  }
  else {
    *(undefined1 *)(*plVar3 + plVar3[2]) = 0;
  }
  return plVar3;
}



/* FUN_180591db0 @ 0x180591db0 */

void FUN_180591db0(undefined8 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined8 *)xml_out_of_memory(param_1,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = param_2;
  puVar2[6] = 0;
  puVar2[8] = 0;
  if (param_3 != (char *)0x0) {
    cVar1 = *param_3;
    pcVar3 = param_3;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    *puVar2 = param_3;
    puVar2[2] = (longlong)pcVar3 - (longlong)param_3;
  }
  return;
}



/* xml_out_of_memory @ 0x180591e10 */

longlong xml_out_of_memory(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = (ulonglong)(-(int)param_1[1] & 7) + param_1[1];
  if ((ulonglong)param_1[2] < lVar3 + param_2) {
    uVar2 = param_2;
    if (param_2 < 0x3ffeb) {
      uVar2 = 0x3ffea;
    }
    if ((code *)param_1[0x603] == (code *)0x0) {
      lVar3 = thunk_FUN_1809dc4f8(uVar2 + 0x16);
      if (lVar3 == 0) {
        FUN_180729fd0("out of memory",0);
      }
    }
    else {
      lVar3 = (*(code *)param_1[0x603])();
    }
    plVar1 = (longlong *)((ulonglong)(-(int)lVar3 & 7) + lVar3);
    *plVar1 = *param_1;
    plVar1 = plVar1 + 1;
    *param_1 = lVar3;
    param_1[2] = lVar3 + uVar2 + 0x16;
    lVar3 = (ulonglong)(-(int)plVar1 & 7) + (longlong)plVar1;
  }
  param_1[1] = lVar3 + param_2;
  return lVar3;
}



/* xml_parse_attribute @ 0x180592020 */

void xml_parse_attribute(longlong param_1,undefined8 param_2,longlong *param_3,longlong param_4)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *local_68;
  undefined8 local_60;
  byte *local_58;
  undefined8 local_50;
  byte *local_48;
  undefined8 local_40;
  byte *local_38;
  undefined8 local_30;
  
  pbVar9 = (byte *)*param_3;
  if ((&DAT_180b16580)[*pbVar9] != '\0') {
    do {
      lVar6 = 0;
      pbVar8 = pbVar9 + 1;
      *param_3 = (longlong)pbVar8;
      cVar2 = (&DAT_180b16580)[*pbVar8];
      while (cVar2 != '\0') {
        pbVar1 = pbVar8 + 1;
        pbVar8 = pbVar8 + 1;
        cVar2 = (&DAT_180b16580)[*pbVar1];
      }
      *param_3 = (longlong)pbVar8;
      if (pbVar8 == pbVar9) {
        local_68 = pbVar9;
        local_60 = param_2;
        FUN_180729fd0("expected attribute name",&local_68);
      }
      puVar5 = (undefined8 *)xml_out_of_memory(param_1 + 0x60,0x38);
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[4] = 0;
      lVar4 = *param_3;
      *puVar5 = pbVar9;
      puVar5[2] = lVar4 - (longlong)pbVar9;
      if (*(longlong *)(param_4 + 0x40) == 0) {
        puVar5[5] = 0;
        *(undefined8 **)(param_4 + 0x40) = puVar5;
      }
      else {
        puVar5[5] = *(undefined8 *)(param_4 + 0x48);
        *(undefined8 **)(*(longlong *)(param_4 + 0x48) + 0x30) = puVar5;
      }
      *(undefined8 **)(param_4 + 0x48) = puVar5;
      puVar5[4] = param_4;
      puVar5[6] = 0;
      pbVar9 = (byte *)*param_3;
      cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar9);
      while (cVar2 != '\0') {
        pbVar8 = pbVar9 + 1;
        pbVar9 = pbVar9 + 1;
        cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar8);
      }
      *param_3 = (longlong)pbVar9;
      if (*pbVar9 != 0x3d) {
        local_58 = pbVar9;
        local_50 = param_2;
        FUN_180729fd0("expected =",&local_58);
        pbVar9 = (byte *)*param_3;
      }
      *param_3 = (longlong)(pbVar9 + 1);
      puVar7 = (undefined1 *)*puVar5;
      if (puVar7 == (undefined1 *)0x0) {
        puVar7 = &DAT_180e57a6c;
      }
      else {
        lVar6 = puVar5[2];
      }
      puVar7[lVar6] = 0;
      pbVar9 = (byte *)*param_3;
      cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar9);
      while (cVar2 != '\0') {
        pbVar8 = pbVar9 + 1;
        pbVar9 = pbVar9 + 1;
        cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar8);
      }
      *param_3 = (longlong)pbVar9;
      bVar3 = *pbVar9;
      if ((bVar3 != 0x27) && (bVar3 != 0x22)) {
        local_48 = pbVar9;
        local_40 = param_2;
        FUN_180729fd0("expected \' or \"",&local_48);
        pbVar9 = (byte *)*param_3;
      }
      pbVar9 = pbVar9 + 1;
      *param_3 = (longlong)pbVar9;
      if (bVar3 == 0x27) {
        lVar6 = xml_expect_semicolon();
      }
      else {
        lVar6 = xml_expect_semicolon_2(param_2,param_3);
      }
      puVar5[1] = pbVar9;
      puVar5[3] = lVar6 - (longlong)pbVar9;
      pbVar9 = (byte *)*param_3;
      if (*pbVar9 != bVar3) {
        local_38 = pbVar9;
        local_30 = param_2;
        FUN_180729fd0("expected \' or \"",&local_38);
        pbVar9 = (byte *)*param_3;
      }
      lVar6 = 0;
      *param_3 = (longlong)(pbVar9 + 1);
      puVar7 = (undefined1 *)puVar5[1];
      if (puVar7 == (undefined1 *)0x0) {
        puVar7 = &DAT_180e57a6c;
      }
      else {
        lVar6 = puVar5[3];
      }
      puVar7[lVar6] = 0;
      pbVar9 = (byte *)*param_3;
      cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar9);
      while (cVar2 != '\0') {
        pbVar8 = pbVar9 + 1;
        pbVar9 = pbVar9 + 1;
        cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar8);
      }
      *param_3 = (longlong)pbVar9;
    } while ((&DAT_180b16580)[*pbVar9] != '\0');
  }
  return;
}



/* xml_expect_close_tag @ 0x1805922b0 */

void xml_expect_close_tag(undefined8 param_1,undefined8 param_2,longlong *param_3,longlong param_4)

{
  byte *pbVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  longlong lVar5;
  undefined1 *puVar6;
  byte bVar7;
  char *pcVar8;
  byte *local_38;
  undefined8 local_30;
  
LAB_1805922f0:
  pbVar3 = (byte *)*param_3;
  cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar3);
  pbVar4 = pbVar3;
  while (cVar2 != '\0') {
    pbVar1 = pbVar4 + 1;
    pbVar4 = pbVar4 + 1;
    cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar1);
  }
  *param_3 = (longlong)pbVar4;
  bVar7 = *pbVar4;
  do {
    if (bVar7 == 0) {
      local_38 = (byte *)*param_3;
      local_30 = param_2;
      FUN_180729fd0("unexpected end of data",&local_38);
    }
    else if (bVar7 == 0x3c) break;
    *param_3 = (longlong)pbVar3;
    puVar6 = (undefined1 *)xml_expect_semicolon_3(param_2,param_3);
    pcVar8 = &DAT_180e57a6c;
    if (*(char **)(param_4 + 8) != (char *)0x0) {
      pcVar8 = *(char **)(param_4 + 8);
    }
    if (*pcVar8 == '\0') {
      *(byte **)(param_4 + 8) = pbVar3;
      *(longlong *)(param_4 + 0x18) = (longlong)puVar6 - (longlong)pbVar3;
    }
    bVar7 = *(byte *)*param_3;
    *puVar6 = 0;
  } while( true );
  lVar5 = *param_3;
  if (*(char *)(lVar5 + 1) == '/') {
    local_38 = (byte *)(lVar5 + 2);
    *param_3 = (longlong)local_38;
    cVar2 = (&DAT_180b16380)[*local_38];
    while (cVar2 != '\0') {
      pbVar3 = local_38 + 1;
      local_38 = local_38 + 1;
      cVar2 = (&DAT_180b16380)[*pbVar3];
    }
    *param_3 = (longlong)local_38;
    cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*local_38);
    while (cVar2 != '\0') {
      pbVar3 = local_38 + 1;
      local_38 = local_38 + 1;
      cVar2 = *(char *)((longlong)&PTR_180b169b0 + (ulonglong)*pbVar3);
    }
    *param_3 = (longlong)local_38;
    if (*local_38 == 0x3e) {
      *param_3 = (longlong)(local_38 + 1);
    }
    else {
      local_30 = param_2;
      FUN_180729fd0("expected >",&local_38);
      *param_3 = *param_3 + 1;
    }
    return;
  }
  *param_3 = lVar5 + 1;
  lVar5 = xml_unexpected_eof(param_1,param_2,param_3);
  if (lVar5 != 0) {
    if (*(longlong *)(param_4 + 0x30) == 0) {
      *(undefined8 *)(lVar5 + 0x50) = 0;
      *(longlong *)(param_4 + 0x30) = lVar5;
      *(longlong *)(param_4 + 0x38) = lVar5;
      *(longlong *)(lVar5 + 0x20) = param_4;
      *(undefined8 *)(lVar5 + 0x58) = 0;
    }
    else {
      *(undefined8 *)(lVar5 + 0x50) = *(undefined8 *)(param_4 + 0x38);
      *(longlong *)(*(longlong *)(param_4 + 0x38) + 0x58) = lVar5;
      *(longlong *)(param_4 + 0x38) = lVar5;
      *(longlong *)(lVar5 + 0x20) = param_4;
      *(undefined8 *)(lVar5 + 0x58) = 0;
    }
  }
  goto LAB_1805922f0;
}



/* FUN_180592490 @ 0x180592490 */

undefined8 * FUN_180592490(undefined8 param_1,char *param_2,char *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined8 *)xml_out_of_memory(param_1,0x38);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  if (param_2 != (char *)0x0) {
    cVar1 = *param_2;
    pcVar3 = param_2;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    *puVar2 = param_2;
    puVar2[2] = (longlong)pcVar3 - (longlong)param_2;
  }
  if (param_3 != (char *)0x0) {
    cVar1 = *param_3;
    pcVar3 = param_3;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    puVar2[1] = param_3;
    puVar2[3] = (longlong)pcVar3 - (longlong)param_3;
  }
  return puVar2;
}



/* xml_expect_semicolon @ 0x180592810 */

void xml_expect_semicolon(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  byte *pbVar6;
  int iVar7;
  byte *local_res10;
  undefined8 local_18;
  undefined8 local_10;
  
  pbVar6 = (byte *)*param_2;
  cVar2 = (&DAT_180b16680)[*pbVar6];
  while (cVar2 != '\0') {
    pbVar1 = pbVar6 + 1;
    pbVar6 = pbVar6 + 1;
    cVar2 = (&DAT_180b16680)[*pbVar1];
  }
  *param_2 = pbVar6;
  uVar5 = (ulonglong)*pbVar6;
  cVar2 = (&DAT_180b16780)[uVar5];
  local_res10 = pbVar6;
  do {
    if (cVar2 == '\0') {
      *param_2 = pbVar6;
      return;
    }
    bVar4 = (byte)uVar5;
    if (bVar4 == 0x26) {
      bVar3 = pbVar6[1];
      if (bVar3 != 0x23) {
        if (bVar3 == 0x61) {
          if (pbVar6[2] == 0x6d) {
            if ((pbVar6[3] != 0x70) || (pbVar6[4] != 0x3b)) {
LAB_180592946:
              bVar4 = 0x26;
              goto LAB_180592948;
            }
            *local_res10 = 0x26;
            pbVar6 = pbVar6 + 5;
          }
          else {
            if ((((pbVar6[2] != 0x70) || (pbVar6[3] != 0x6f)) || (pbVar6[4] != 0x73)) ||
               (pbVar6[5] != 0x3b)) goto LAB_180592946;
            *local_res10 = 0x27;
            pbVar6 = pbVar6 + 6;
          }
        }
        else if (bVar3 == 0x67) {
          if ((pbVar6[2] != 0x74) || (pbVar6[3] != 0x3b)) goto LAB_180592946;
          *local_res10 = 0x3e;
          pbVar6 = pbVar6 + 4;
        }
        else if (bVar3 == 0x6c) {
          if ((pbVar6[2] != 0x74) || (pbVar6[3] != 0x3b)) goto LAB_180592946;
          *local_res10 = 0x3c;
          pbVar6 = pbVar6 + 4;
        }
        else {
          if (bVar3 != 0x71) goto LAB_180592948;
          if ((((pbVar6[2] != 0x75) || (pbVar6[3] != 0x6f)) || (pbVar6[4] != 0x74)) ||
             (pbVar6[5] != 0x3b)) goto LAB_180592946;
          *local_res10 = 0x22;
          pbVar6 = pbVar6 + 6;
        }
        goto LAB_180592950;
      }
      pbVar1 = pbVar6 + 2;
      iVar7 = 0;
      if (*pbVar1 == 0x78) {
        pbVar1 = pbVar6 + 3;
        pbVar6 = pbVar6 + 3;
        bVar4 = (&DAT_180b16480)[*pbVar1];
        while (bVar4 != 0xff) {
          pbVar6 = pbVar6 + 1;
          iVar7 = iVar7 * 0x10 + (uint)bVar4;
          bVar4 = (&DAT_180b16480)[*pbVar6];
        }
      }
      else {
        pbVar6 = pbVar6 + 2;
        bVar4 = (&DAT_180b16480)[*pbVar1];
        while (bVar4 != 0xff) {
          pbVar6 = pbVar6 + 1;
          iVar7 = (uint)bVar4 + iVar7 * 10;
          bVar4 = (&DAT_180b16480)[*pbVar6];
        }
      }
      xml_parse_char_entity(param_1,&local_res10,iVar7);
      if (*pbVar6 == 0x3b) {
        pbVar6 = pbVar6 + 1;
      }
      else {
        local_18 = *param_2;
        local_10 = param_1;
        FUN_180729fd0("expected ;",&local_18);
      }
    }
    else {
LAB_180592948:
      pbVar6 = pbVar6 + 1;
      *local_res10 = bVar4;
LAB_180592950:
      local_res10 = local_res10 + 1;
    }
    uVar5 = (ulonglong)*pbVar6;
    cVar2 = (&DAT_180b16780)[*pbVar6];
  } while( true );
}



/* xml_expect_semicolon_2 @ 0x180592a60 */

void xml_expect_semicolon_2(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  byte *pbVar6;
  int iVar7;
  byte *local_res10;
  undefined8 local_18;
  undefined8 local_10;
  
  pbVar6 = (byte *)*param_2;
  cVar2 = (&DAT_180b16080)[*pbVar6];
  while (cVar2 != '\0') {
    pbVar1 = pbVar6 + 1;
    pbVar6 = pbVar6 + 1;
    cVar2 = (&DAT_180b16080)[*pbVar1];
  }
  *param_2 = pbVar6;
  uVar5 = (ulonglong)*pbVar6;
  cVar2 = (&DAT_180b16880)[uVar5];
  local_res10 = pbVar6;
  do {
    if (cVar2 == '\0') {
      *param_2 = pbVar6;
      return;
    }
    bVar4 = (byte)uVar5;
    if (bVar4 == 0x26) {
      bVar3 = pbVar6[1];
      if (bVar3 != 0x23) {
        if (bVar3 == 0x61) {
          if (pbVar6[2] == 0x6d) {
            if ((pbVar6[3] != 0x70) || (pbVar6[4] != 0x3b)) {
LAB_180592b96:
              bVar4 = 0x26;
              goto LAB_180592b98;
            }
            *local_res10 = 0x26;
            pbVar6 = pbVar6 + 5;
          }
          else {
            if ((((pbVar6[2] != 0x70) || (pbVar6[3] != 0x6f)) || (pbVar6[4] != 0x73)) ||
               (pbVar6[5] != 0x3b)) goto LAB_180592b96;
            *local_res10 = 0x27;
            pbVar6 = pbVar6 + 6;
          }
        }
        else if (bVar3 == 0x67) {
          if ((pbVar6[2] != 0x74) || (pbVar6[3] != 0x3b)) goto LAB_180592b96;
          *local_res10 = 0x3e;
          pbVar6 = pbVar6 + 4;
        }
        else if (bVar3 == 0x6c) {
          if ((pbVar6[2] != 0x74) || (pbVar6[3] != 0x3b)) goto LAB_180592b96;
          *local_res10 = 0x3c;
          pbVar6 = pbVar6 + 4;
        }
        else {
          if (bVar3 != 0x71) goto LAB_180592b98;
          if ((((pbVar6[2] != 0x75) || (pbVar6[3] != 0x6f)) || (pbVar6[4] != 0x74)) ||
             (pbVar6[5] != 0x3b)) goto LAB_180592b96;
          *local_res10 = 0x22;
          pbVar6 = pbVar6 + 6;
        }
        goto LAB_180592ba0;
      }
      pbVar1 = pbVar6 + 2;
      iVar7 = 0;
      if (*pbVar1 == 0x78) {
        pbVar1 = pbVar6 + 3;
        pbVar6 = pbVar6 + 3;
        bVar4 = (&DAT_180b16480)[*pbVar1];
        while (bVar4 != 0xff) {
          pbVar6 = pbVar6 + 1;
          iVar7 = iVar7 * 0x10 + (uint)bVar4;
          bVar4 = (&DAT_180b16480)[*pbVar6];
        }
      }
      else {
        pbVar6 = pbVar6 + 2;
        bVar4 = (&DAT_180b16480)[*pbVar1];
        while (bVar4 != 0xff) {
          pbVar6 = pbVar6 + 1;
          iVar7 = (uint)bVar4 + iVar7 * 10;
          bVar4 = (&DAT_180b16480)[*pbVar6];
        }
      }
      xml_parse_char_entity(param_1,&local_res10,iVar7);
      if (*pbVar6 == 0x3b) {
        pbVar6 = pbVar6 + 1;
      }
      else {
        local_18 = *param_2;
        local_10 = param_1;
        FUN_180729fd0("expected ;",&local_18);
      }
    }
    else {
LAB_180592b98:
      pbVar6 = pbVar6 + 1;
      *local_res10 = bVar4;
LAB_180592ba0:
      local_res10 = local_res10 + 1;
    }
    uVar5 = (ulonglong)*pbVar6;
    cVar2 = (&DAT_180b16880)[*pbVar6];
  } while( true );
}



/* xml_parse_char_entity @ 0x180592cb0 */

void xml_parse_char_entity(undefined8 param_1,longlong *param_2,uint param_3)

{
  byte bVar1;
  byte *local_18;
  undefined8 local_10;
  
  local_18 = (byte *)*param_2;
  bVar1 = (byte)param_3;
  if (param_3 < 0x80) {
    *local_18 = bVar1;
    *param_2 = *param_2 + 1;
    return;
  }
  if (param_3 < 0x800) {
    local_18[1] = bVar1 & 0x3f | 0x80;
    *(byte *)*param_2 = (byte)(param_3 >> 6) | 0xc0;
    *param_2 = *param_2 + 2;
    return;
  }
  if (param_3 < 0x10000) {
    local_18[2] = bVar1 & 0x3f | 0x80;
    *(byte *)(*param_2 + 1) = (byte)(param_3 >> 6) & 0x3f | 0x80;
    *(byte *)*param_2 = (byte)(param_3 >> 0xc) | 0xe0;
    *param_2 = *param_2 + 3;
    return;
  }
  if (param_3 < 0x110000) {
    local_18[3] = bVar1 & 0x3f | 0x80;
    *(byte *)(*param_2 + 2) = (byte)(param_3 >> 6) & 0x3f | 0x80;
    *(byte *)(*param_2 + 1) = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
    *(byte *)*param_2 = (byte)(param_3 >> 0x12) | 0xf0;
    *param_2 = *param_2 + 4;
    return;
  }
  local_10 = param_1;
  FUN_180729fd0("invalid numeric character entity",&local_18);
  return;
}



/* xml_expect_semicolon_3 @ 0x180592db0 */

void xml_expect_semicolon_3(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  byte *pbVar6;
  int iVar7;
  byte *local_res10;
  undefined8 local_18;
  undefined8 local_10;
  
  pbVar6 = (byte *)*param_2;
  cVar2 = (&DAT_180b16280)[*pbVar6];
  while (cVar2 != '\0') {
    pbVar1 = pbVar6 + 1;
    pbVar6 = pbVar6 + 1;
    cVar2 = (&DAT_180b16280)[*pbVar1];
  }
  *param_2 = pbVar6;
  uVar5 = (ulonglong)*pbVar6;
  cVar2 = (&DAT_180b16180)[uVar5];
  local_res10 = pbVar6;
  do {
    if (cVar2 == '\0') {
      *param_2 = pbVar6;
      return;
    }
    bVar4 = (byte)uVar5;
    if (bVar4 == 0x26) {
      bVar3 = pbVar6[1];
      if (bVar3 != 0x23) {
        if (bVar3 == 0x61) {
          if (pbVar6[2] == 0x6d) {
            if ((pbVar6[3] != 0x70) || (pbVar6[4] != 0x3b)) {
LAB_180592ee6:
              bVar4 = 0x26;
              goto LAB_180592ee8;
            }
            *local_res10 = 0x26;
            pbVar6 = pbVar6 + 5;
          }
          else {
            if ((((pbVar6[2] != 0x70) || (pbVar6[3] != 0x6f)) || (pbVar6[4] != 0x73)) ||
               (pbVar6[5] != 0x3b)) goto LAB_180592ee6;
            *local_res10 = 0x27;
            pbVar6 = pbVar6 + 6;
          }
        }
        else if (bVar3 == 0x67) {
          if ((pbVar6[2] != 0x74) || (pbVar6[3] != 0x3b)) goto LAB_180592ee6;
          *local_res10 = 0x3e;
          pbVar6 = pbVar6 + 4;
        }
        else if (bVar3 == 0x6c) {
          if ((pbVar6[2] != 0x74) || (pbVar6[3] != 0x3b)) goto LAB_180592ee6;
          *local_res10 = 0x3c;
          pbVar6 = pbVar6 + 4;
        }
        else {
          if (bVar3 != 0x71) goto LAB_180592ee8;
          if ((((pbVar6[2] != 0x75) || (pbVar6[3] != 0x6f)) || (pbVar6[4] != 0x74)) ||
             (pbVar6[5] != 0x3b)) goto LAB_180592ee6;
          *local_res10 = 0x22;
          pbVar6 = pbVar6 + 6;
        }
        goto LAB_180592ef0;
      }
      pbVar1 = pbVar6 + 2;
      iVar7 = 0;
      if (*pbVar1 == 0x78) {
        pbVar1 = pbVar6 + 3;
        pbVar6 = pbVar6 + 3;
        bVar4 = (&DAT_180b16480)[*pbVar1];
        while (bVar4 != 0xff) {
          pbVar6 = pbVar6 + 1;
          iVar7 = iVar7 * 0x10 + (uint)bVar4;
          bVar4 = (&DAT_180b16480)[*pbVar6];
        }
      }
      else {
        pbVar6 = pbVar6 + 2;
        bVar4 = (&DAT_180b16480)[*pbVar1];
        while (bVar4 != 0xff) {
          pbVar6 = pbVar6 + 1;
          iVar7 = (uint)bVar4 + iVar7 * 10;
          bVar4 = (&DAT_180b16480)[*pbVar6];
        }
      }
      xml_parse_char_entity(param_1,&local_res10,iVar7);
      if (*pbVar6 == 0x3b) {
        pbVar6 = pbVar6 + 1;
      }
      else {
        local_18 = *param_2;
        local_10 = param_1;
        FUN_180729fd0("expected ;",&local_18);
      }
    }
    else {
LAB_180592ee8:
      pbVar6 = pbVar6 + 1;
      *local_res10 = bVar4;
LAB_180592ef0:
      local_res10 = local_res10 + 1;
    }
    uVar5 = (ulonglong)*pbVar6;
    cVar2 = (&DAT_180b16180)[*pbVar6];
  } while( true );
}



/* FUN_180593100 @ 0x180593100 */

void FUN_180593100(undefined8 param_1,undefined8 param_2)

{
  parse_item_holster(param_1,param_2,0xffffffff);
  return;
}



/* parse_item_holster @ 0x180593110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_item_holster(longlong param_1,longlong param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  longlong lVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  char cVar14;
  undefined8 *puVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  float fVar19;
  char local_res10;
  undefined7 uStackX_11;
  undefined **local_168;
  char *local_160;
  int local_158;
  ulonglong local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined **local_128;
  void *local_120;
  uint local_118;
  undefined8 local_110;
  undefined **local_108;
  undefined1 *local_100;
  int local_f8;
  ulonglong local_f0;
  undefined **local_e8;
  void *local_e0;
  uint local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  void *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  if (param_2 != 0) {
    local_38 = 0xfffffffffffffffe;
    pcVar18 = (char *)0x0;
    *(undefined4 *)(param_1 + 0x2c) = param_3;
    pcVar16 = "id";
    do {
      pcVar17 = pcVar16;
      pcVar16 = pcVar17 + 1;
    } while (*pcVar16 != '\0');
    for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar16 = (char *)*puVar15;
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_180e57a6c;
        pcVar9 = pcVar18;
      }
      else {
        pcVar9 = (char *)puVar15[2];
      }
      if (pcVar9 == pcVar17 + -0x180aedd9f) {
        pcVar9 = pcVar16 + (longlong)pcVar9;
        if (pcVar9 <= pcVar16) {
LAB_1805931c4:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (**(code **)(*(longlong *)(param_1 + 0x48) + 0x10))(param_1 + 0x48,puVar11);
          break;
        }
        lVar10 = (longlong)&DAT_180aedda0 - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar9 <= pcVar16) goto LAB_1805931c4;
        }
      }
    }
    local_128 = rglVarString::vftable;
    local_110 = 0;
    local_120 = (void *)0x0;
    local_118 = 0;
    pcVar16 = "base_set";
    do {
      pcVar17 = pcVar16;
      pcVar16 = pcVar17 + 1;
    } while (*pcVar16 != '\0');
    for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar16 = (char *)*puVar15;
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_180e57a6c;
        pcVar9 = pcVar18;
      }
      else {
        pcVar9 = (char *)puVar15[2];
      }
      if (pcVar9 == pcVar17 + -0x180b16aaf) {
        pcVar9 = pcVar9 + (longlong)pcVar16;
        if (pcVar9 <= pcVar16) {
LAB_180593284:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_128,puVar11);
          break;
        }
        lVar10 = (longlong)"base_set" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar9 <= pcVar16) goto LAB_180593284;
        }
      }
    }
    uVar5 = local_118;
    uVar12 = (ulonglong)local_118;
    if (0 < (int)local_118) {
      if (local_120 != (void *)0x0) {
        FUN_180722b50(param_1 + 0x68,local_118);
      }
      if (uVar5 != 0) {
        memcpy(*(void **)(param_1 + 0x70),local_120,uVar12);
      }
      *(uint *)(param_1 + 0x78) = uVar5;
      if (*(longlong *)(param_1 + 0x70) != 0) {
        *(undefined1 *)(uVar12 + *(longlong *)(param_1 + 0x70)) = 0;
      }
      *(undefined4 *)(param_1 + 0x84) = local_110._4_4_;
      iVar6 = find_holster_index(&DAT_180da4eb0,&local_128);
      if (-1 < iVar6) {
        lVar10 = (longlong)iVar6 * 200 + DAT_180da4eb0;
        *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(lVar10 + 0x30);
        FUN_180722f70(param_1 + 0x88,lVar10 + 0x88);
        FUN_180722f70(param_1 + 0xa8,lVar10 + 0xa8);
        *(undefined1 *)(param_1 + 8) = *(undefined1 *)(lVar10 + 8);
        uVar4 = *(undefined8 *)(lVar10 + 0x14);
        *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(lVar10 + 0xc);
        *(undefined8 *)(param_1 + 0x14) = uVar4;
        uVar7 = *(undefined4 *)(lVar10 + 0x20);
        uVar8 = *(undefined4 *)(lVar10 + 0x24);
        uVar3 = *(undefined4 *)(lVar10 + 0x28);
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(lVar10 + 0x1c);
        *(undefined4 *)(param_1 + 0x20) = uVar7;
        *(undefined4 *)(param_1 + 0x24) = uVar8;
        *(undefined4 *)(param_1 + 0x28) = uVar3;
        *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(lVar10 + 0x2c);
      }
    }
    local_res10 = '\0';
    tixml_helper_get_bool_attribute(param_2,"show_holster_when_drawn",&local_res10);
    if (local_res10 != '\0') {
      *(char *)(param_1 + 0x30) = local_res10;
    }
    local_c8 = rglVarString::vftable;
    local_b0 = 0;
    local_c0 = (void *)0x0;
    local_b8 = 0;
    pcVar16 = "group_name";
    do {
      pcVar17 = pcVar16;
      pcVar16 = pcVar17 + 1;
    } while (*pcVar16 != '\0');
    for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar16 = (char *)*puVar15;
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_180e57a6c;
        pcVar9 = pcVar18;
      }
      else {
        pcVar9 = (char *)puVar15[2];
      }
      if (pcVar9 == pcVar17 + -0x180b16abf) {
        pcVar9 = pcVar9 + (longlong)pcVar16;
        if (pcVar9 <= pcVar16) {
LAB_180593424:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_c8,puVar11);
          break;
        }
        lVar10 = (longlong)"group_name" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar9 <= pcVar16) goto LAB_180593424;
        }
      }
    }
    uVar5 = local_b8;
    uVar12 = (ulonglong)local_b8;
    if (0 < (int)local_b8) {
      if (local_c0 != (void *)0x0) {
        FUN_180722b50(param_1 + 0x88,local_b8);
      }
      if (uVar5 != 0) {
        memcpy(*(void **)(param_1 + 0x90),local_c0,uVar12);
      }
      *(uint *)(param_1 + 0x98) = uVar5;
      if (*(longlong *)(param_1 + 0x90) != 0) {
        *(undefined1 *)(uVar12 + *(longlong *)(param_1 + 0x90)) = 0;
      }
      *(undefined4 *)(param_1 + 0xa4) = local_b0._4_4_;
      *(undefined4 *)(param_1 + 0x2c) = param_3;
    }
    local_e8 = rglVarString::vftable;
    local_d0 = 0;
    local_e0 = (void *)0x0;
    local_d8 = 0;
    pcVar16 = "holster_skeleton";
    do {
      pcVar17 = pcVar16;
      pcVar16 = pcVar17 + 1;
    } while (*pcVar16 != '\0');
    for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar16 = (char *)*puVar15;
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_180e57a6c;
        pcVar9 = pcVar18;
      }
      else {
        pcVar9 = (char *)puVar15[2];
      }
      if (pcVar9 == pcVar17 + -0x180b16b57) {
        pcVar9 = pcVar9 + (longlong)pcVar16;
        if (pcVar9 <= pcVar16) {
LAB_180593534:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_e8,puVar11);
          break;
        }
        lVar10 = (longlong)"holster_skeleton" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar9 <= pcVar16) goto LAB_180593534;
        }
      }
    }
    uVar5 = local_d8;
    uVar12 = (ulonglong)local_d8;
    if (0 < (int)local_d8) {
      if (local_e0 != (void *)0x0) {
        FUN_180722b50(param_1 + 0xa8,local_d8);
      }
      if (uVar5 != 0) {
        memcpy(*(void **)(param_1 + 0xb0),local_e0,uVar12);
      }
      *(uint *)(param_1 + 0xb8) = uVar5;
      if (*(longlong *)(param_1 + 0xb0) != 0) {
        *(undefined1 *)(uVar12 + *(longlong *)(param_1 + 0xb0)) = 0;
      }
      *(undefined4 *)(param_1 + 0xc4) = local_d0._4_4_;
    }
    local_108 = rglVarString::vftable;
    local_f0 = 0;
    local_100 = (undefined1 *)0x0;
    local_f8 = 0;
    pcVar16 = "holster_bone";
    do {
      pcVar17 = pcVar16;
      pcVar16 = pcVar17 + 1;
    } while (*pcVar16 != '\0');
    for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar16 = (char *)*puVar15;
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_180e57a6c;
        pcVar9 = pcVar18;
      }
      else {
        pcVar9 = (char *)puVar15[2];
      }
      if (pcVar9 == pcVar17 + -0x180b16b47) {
        pcVar9 = pcVar9 + (longlong)pcVar16;
        if (pcVar9 <= pcVar16) {
LAB_180593634:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_108,puVar11);
          break;
        }
        lVar10 = (longlong)"holster_bone" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar9 <= pcVar16) goto LAB_180593634;
        }
      }
    }
    if (local_f8 < 1) {
      *(undefined1 *)(param_1 + 0x33) = 1;
    }
    else {
      local_148 = rglVarString::vftable;
      local_130 = 0;
      uStack_140 = (char *)0x0;
      local_138 = 0;
      pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar16 = '\0';
      uStack_140 = pcVar16;
      uVar7 = FUN_18074b310(pcVar16);
      *(undefined8 *)pcVar16 = s_human_skeleton_180b15488._0_8_;
      *(undefined4 *)(pcVar16 + 8) = s_human_skeleton_180b15488._8_4_;
      *(undefined2 *)(pcVar16 + 0xc) = s_human_skeleton_180b15488._12_2_;
      cVar14 = s_human_skeleton_180b15488[0xe];
      pcVar16[0xe] = s_human_skeleton_180b15488[0xe];
      local_138 = 0xe;
      local_130._0_4_ = uVar7;
      resource_find_skeleton_model_warn(cVar14,&local_res10,&local_148);
      local_148 = rglVarString::vftable;
      FUN_18074b280(pcVar16);
      uStack_140 = (char *)0x0;
      local_130 = (ulonglong)local_130._4_4_ << 0x20;
      local_148 = rglString_base::vftable;
      if (local_f8 == 0) {
        FUN_180722320("Invalid bone type.");
      }
      else {
        uVar12 = 0;
        lVar10 = rgl_string_base_c_str(&local_108);
        do {
          cVar14 = (char)uVar12;
          pcVar16 = (&PTR_s_biped_abdomen_180a76190)[cVar14];
          lVar13 = lVar10 - (longlong)pcVar16;
          do {
            cVar1 = *pcVar16;
            cVar2 = pcVar16[lVar13];
            if (cVar1 != cVar2) break;
            pcVar16 = pcVar16 + 1;
          } while (cVar2 != '\0');
          if (cVar1 == cVar2) goto LAB_180593798;
          uVar12 = (ulonglong)(byte)(cVar14 + 1U);
        } while ((char)(cVar14 + 1U) < '\x1c');
        puVar11 = &DAT_180a6d643;
        if (local_100 != (undefined1 *)0x0) {
          puVar11 = local_100;
        }
        FUN_180722320("Unrecognized bone type \'%s\' for skeleton type \'%s\'",puVar11,
                      PTR_s_biped_180a74e38);
      }
      cVar14 = -1;
LAB_180593798:
      *(undefined1 *)(param_1 + 8) =
           *(undefined1 *)((longlong)cVar14 + 0xc0 + CONCAT71(uStackX_11,local_res10));
      if ((longlong *)CONCAT71(uStackX_11,local_res10) != (longlong *)0x0) {
        (**(code **)(*(longlong *)CONCAT71(uStackX_11,local_res10) + 0x38))();
      }
    }
    local_90 = DAT_180ae2660;
    uStack_8c = DAT_180ae2664;
    uStack_88 = DAT_180ae2668;
    uStack_84 = _UNK_180ae266c;
    local_a8 = DAT_180ae2660;
    uStack_a4 = DAT_180ae2664;
    uStack_a0 = DAT_180ae2668;
    uStack_9c = _UNK_180ae266c;
    lVar10 = xml_parse_vec3_string(param_2,"holster_position",&local_90);
    if (lVar10 == 0) {
      *(undefined1 *)(param_1 + 0x32) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = local_90;
      *(undefined4 *)(param_1 + 0x10) = uStack_8c;
      *(undefined4 *)(param_1 + 0x14) = uStack_88;
      *(undefined4 *)(param_1 + 0x18) = uStack_84;
    }
    lVar10 = xml_parse_vec3_string(param_2,"holster_rotation",&local_a8);
    if (lVar10 == 0) {
      lVar10 = xml_parse_vec3_string(param_2,"holster_rotation_yaw_pitch_roll",&local_a8);
      if (lVar10 == 0) {
        *(undefined1 *)(param_1 + 0x31) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x1c) = local_a8;
        *(undefined4 *)(param_1 + 0x20) = uStack_a4;
        *(undefined4 *)(param_1 + 0x24) = uStack_a0;
        *(undefined4 *)(param_1 + 0x28) = uStack_9c;
      }
    }
    else {
      *(ulonglong *)(param_1 + 0x1c) = CONCAT44(uStack_a4,local_a8);
      *(ulonglong *)(param_1 + 0x24) = CONCAT44(uStack_9c,uStack_a0);
      local_78 = _DAT_180ae3850;
      uStack_70 = _UNK_180ae3858;
      local_68 = _DAT_180ae3860;
      uStack_64 = _UNK_180ae3864;
      uStack_60 = _UNK_180ae3868;
      uStack_5c = _UNK_180ae386c;
      local_58 = _DAT_180ae3870;
      uStack_50 = _UNK_180ae3878;
      matrix_rotate_axis_1(&local_78,*(float *)(param_1 + 0x1c) * DAT_180b26960);
      matrix_rotate_axis_3(&local_78,*(float *)(param_1 + 0x24) * DAT_180b26960);
      matrix_rotate_axis_2(&local_78,*(float *)(param_1 + 0x20) * DAT_180b26960);
      local_48 = *(undefined4 *)(param_1 + 0xc);
      uStack_44 = *(undefined4 *)(param_1 + 0x10);
      uStack_40 = *(undefined4 *)(param_1 + 0x14);
      uStack_3c = DAT_180b26e1c;
      FUN_1801f11d0(&local_78,&local_148);
      uVar7 = DAT_180b27598;
      uStack_140._0_4_ = (float)uStack_140 * DAT_180b27348;
      fVar19 = local_148._4_4_ * DAT_180b27348;
      local_148._0_4_ = (float)local_148 * DAT_180b27348;
      local_148 = (undefined **)CONCAT44(fVar19,(float)local_148);
      uStack_140 = (char *)CONCAT44(DAT_180b27598,(float)uStack_140);
      *(float *)(param_1 + 0x1c) = (float)local_148;
      *(float *)(param_1 + 0x20) = fVar19;
      *(float *)(param_1 + 0x24) = (float)uStack_140;
      *(undefined4 *)(param_1 + 0x28) = uVar7;
    }
    local_168 = rglVarString::vftable;
    local_150 = 0;
    local_160 = (char *)0x0;
    local_158 = 0;
    pcVar16 = "equip_action";
    do {
      pcVar17 = pcVar16;
      pcVar16 = pcVar17 + 1;
    } while (*pcVar16 != '\0');
    for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar16 = (char *)*puVar15;
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_180e57a6c;
        pcVar9 = pcVar18;
      }
      else {
        pcVar9 = (char *)puVar15[2];
      }
      if (pcVar9 == pcVar17 + -0x180b16ae7) {
        pcVar9 = pcVar9 + (longlong)pcVar16;
        if (pcVar9 <= pcVar16) {
LAB_1805939b1:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_168,puVar11);
          break;
        }
        lVar10 = (longlong)"equip_action" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar9 <= pcVar16) goto LAB_1805939b1;
        }
      }
    }
    uVar7 = 0xffffffff;
    if (0 < local_158) {
      if (((local_158 == 8) && (iVar6 = strcmp(local_160,"act_none"), iVar6 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,&local_148,&local_168),
         local_148 == *(undefined ***)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = *(undefined4 *)(local_148 + 4);
      }
      *(undefined4 *)(param_1 + 0x34) = uVar8;
    }
    pcVar16 = "equip_action_left_stance";
    do {
      pcVar17 = pcVar16;
      pcVar16 = pcVar17 + 1;
    } while (*pcVar16 != '\0');
    for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar16 = (char *)*puVar15;
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_180e57a6c;
        pcVar9 = pcVar18;
      }
      else {
        pcVar9 = (char *)puVar15[2];
      }
      if (pcVar9 == pcVar17 + -0x180b16b27) {
        pcVar9 = pcVar16 + (longlong)pcVar9;
        if (pcVar9 <= pcVar16) {
LAB_180593a91:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)local_168[2])(&local_168,puVar11);
          break;
        }
        lVar10 = (longlong)"equip_action_left_stance" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar9 <= pcVar16) goto LAB_180593a91;
        }
      }
    }
    if (0 < local_158) {
      if (((local_158 == 8) && (iVar6 = strcmp(local_160,"act_none"), iVar6 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,&local_148,&local_168),
         local_148 == *(undefined ***)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = *(undefined4 *)(local_148 + 4);
      }
      *(undefined4 *)(param_1 + 0x38) = uVar8;
    }
    pcVar16 = "unequip_action";
    do {
      pcVar17 = pcVar16;
      pcVar16 = pcVar17 + 1;
    } while (*pcVar16 != '\0');
    for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar16 = (char *)*puVar15;
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_180e57a6c;
        pcVar9 = pcVar18;
      }
      else {
        pcVar9 = (char *)puVar15[2];
      }
      if (pcVar9 == pcVar17 + -0x180b16b17) {
        pcVar9 = pcVar9 + (longlong)pcVar16;
        if (pcVar9 <= pcVar16) {
LAB_180593b71:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)local_168[2])(&local_168,puVar11);
          break;
        }
        lVar10 = (longlong)"unequip_action" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar9 <= pcVar16) goto LAB_180593b71;
        }
      }
    }
    if (0 < local_158) {
      if (((local_158 == 8) && (iVar6 = strcmp(local_160,"act_none"), iVar6 == 0)) ||
         (FUN_180489130(&DAT_180da4e70,&local_148,&local_168),
         local_148 == *(undefined ***)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = *(undefined4 *)(local_148 + 4);
      }
      *(undefined4 *)(param_1 + 0x3c) = uVar8;
    }
    pcVar16 = "unequip_action_left_stance";
    do {
      pcVar17 = pcVar16;
      pcVar16 = pcVar17 + 1;
    } while (*pcVar16 != '\0');
    for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
        puVar15 = (undefined8 *)puVar15[6]) {
      pcVar16 = (char *)*puVar15;
      if (pcVar16 == (char *)0x0) {
        pcVar16 = &DAT_180e57a6c;
        pcVar9 = pcVar18;
      }
      else {
        pcVar9 = (char *)puVar15[2];
      }
      if (pcVar9 == pcVar17 + -0x180b16baf) {
        pcVar9 = pcVar9 + (longlong)pcVar16;
        if (pcVar9 <= pcVar16) {
LAB_180593c55:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar15[1];
          }
          (*(code *)local_168[2])(&local_168,puVar11);
          break;
        }
        lVar10 = (longlong)"unequip_action_left_stance" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar9 <= pcVar16) goto LAB_180593c55;
        }
      }
    }
    if (0 < local_158) {
      if (((local_158 != 8) || (iVar6 = strcmp(local_160,"act_none"), iVar6 != 0)) &&
         (FUN_180489130(&DAT_180da4e70,&local_148,&local_168),
         local_148 != *(undefined ***)(DAT_180da4e78 + DAT_180da4e80 * 8))) {
        uVar7 = *(undefined4 *)(local_148 + 4);
      }
      *(undefined4 *)(param_1 + 0x40) = uVar7;
    }
    local_168 = rglVarString::vftable;
    if (local_160 != (char *)0x0) {
      FUN_18074b280();
    }
    local_160 = (char *)0x0;
    local_150 = local_150 & 0xffffffff00000000;
    local_168 = rglString_base::vftable;
    local_108 = rglVarString::vftable;
    if (local_100 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_100 = (undefined1 *)0x0;
    local_f0 = local_f0 & 0xffffffff00000000;
    local_108 = rglString_base::vftable;
    local_e8 = rglVarString::vftable;
    if (local_e0 != (void *)0x0) {
      FUN_18074b280();
    }
    local_e0 = (void *)0x0;
    local_d0 = local_d0 & 0xffffffff00000000;
    local_e8 = rglString_base::vftable;
    local_c8 = rglVarString::vftable;
    if (local_c0 != (void *)0x0) {
      FUN_18074b280();
    }
    local_c0 = (void *)0x0;
    local_b0 = local_b0 & 0xffffffff00000000;
    local_c8 = rglString_base::vftable;
    local_128 = rglVarString::vftable;
    if (local_120 != (void *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}



/* parse_item_holsters_group @ 0x180593f00 */

int parse_item_holsters_group(longlong *param_1,longlong param_2,longlong *param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  char *pcVar6;
  int iVar7;
  longlong lVar8;
  undefined1 *puVar9;
  int iVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  int *piVar13;
  char *pcVar14;
  char *pcVar15;
  ulonglong uVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined **local_50;
  longlong local_48;
  int local_40;
  undefined8 local_38;
  
  uVar18 = 0xfffffffffffffffe;
  pcVar14 = "item_holsters";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  pcVar17 = (char *)0x0;
  for (pcVar14 = *(char **)(param_2 + 0x30); pcVar4 = pcVar17, pcVar14 != (char *)0x0;
      pcVar14 = *(char **)(pcVar14 + 0x58)) {
    pcVar4 = *(char **)pcVar14;
    pcVar3 = pcVar17;
    if (pcVar4 != (char *)0x0) {
      pcVar3 = *(char **)(pcVar14 + 0x10);
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar4 != (char *)0x0) {
      pcVar6 = pcVar4;
    }
    if (pcVar3 == pcVar15 + -0x180af716f) {
      pcVar3 = pcVar3 + (longlong)pcVar6;
      pcVar4 = pcVar14;
      if (pcVar3 <= pcVar6) break;
      lVar8 = (longlong)"item_holsters" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar3 <= pcVar6) goto LAB_180593fa3;
      }
    }
  }
LAB_180593fa3:
  pcVar14 = "item_holster";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  pcVar14 = *(char **)(pcVar4 + 0x30);
  do {
    if (pcVar14 == (char *)0x0) {
      return param_4;
    }
    pcVar3 = *(char **)pcVar14;
    pcVar4 = pcVar17;
    if (pcVar3 != (char *)0x0) {
      pcVar4 = *(char **)(pcVar14 + 0x10);
    }
    pcVar6 = &DAT_180e57a6c;
    if (pcVar3 != (char *)0x0) {
      pcVar6 = pcVar3;
    }
    if (pcVar4 == pcVar15 + -0x180b16b9f) {
      pcVar4 = pcVar6 + (longlong)pcVar4;
      if (pcVar4 <= pcVar6) {
LAB_180594030:
        do {
          local_50 = rglVarString::vftable;
          local_38 = 0;
          local_48 = 0;
          local_40 = 0;
          pcVar15 = "group_name";
          do {
            pcVar4 = pcVar15;
            pcVar15 = pcVar4 + 1;
          } while (*pcVar15 != '\0');
          for (puVar12 = *(undefined8 **)(pcVar14 + 0x40); puVar12 != (undefined8 *)0x0;
              puVar12 = (undefined8 *)puVar12[6]) {
            pcVar3 = (char *)*puVar12;
            pcVar15 = pcVar17;
            if (pcVar3 != (char *)0x0) {
              pcVar15 = (char *)puVar12[2];
            }
            pcVar6 = &DAT_180e57a6c;
            if (pcVar3 != (char *)0x0) {
              pcVar6 = pcVar3;
            }
            if (pcVar15 == pcVar4 + -0x180b16abf) {
              pcVar15 = pcVar15 + (longlong)pcVar6;
              if (pcVar15 <= pcVar6) {
LAB_1805940c4:
                puVar9 = &DAT_180e57a6c;
                if ((undefined1 *)puVar12[1] != (undefined1 *)0x0) {
                  puVar9 = (undefined1 *)puVar12[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_50,puVar9,pcVar15,puVar12,uVar18);
                break;
              }
              lVar8 = (longlong)"group_name" - (longlong)pcVar6;
              while (*pcVar6 == pcVar6[lVar8]) {
                pcVar6 = pcVar6 + 1;
                if (pcVar15 <= pcVar6) goto LAB_1805940c4;
              }
            }
          }
          iVar10 = -1;
          if (0 < local_40) {
            uVar11 = param_3[1];
            uVar16 = (longlong)(uVar11 - *param_3) >> 5;
            if (uVar16 != 0) {
              piVar13 = (int *)(*param_3 + 0x10);
              pcVar15 = pcVar17;
              do {
                iVar2 = *piVar13;
                iVar10 = (int)pcVar15;
                iVar7 = local_40;
                if (iVar2 == local_40) {
                  if (iVar2 != 0) {
                    pbVar5 = *(byte **)(piVar13 + -2);
                    lVar8 = local_48 - (longlong)pbVar5;
                    do {
                      pbVar1 = pbVar5 + lVar8;
                      iVar7 = (uint)*pbVar5 - (uint)*pbVar1;
                      if (iVar7 != 0) break;
                      pbVar5 = pbVar5 + 1;
                    } while (*pbVar1 != 0);
                  }
LAB_180594157:
                  if (iVar7 == 0) {
                    if (-1 < iVar10) goto LAB_1805941a0;
                    break;
                  }
                }
                else if (iVar2 == 0) goto LAB_180594157;
                pcVar15 = (char *)(ulonglong)(iVar10 + 1U);
                piVar13 = piVar13 + 8;
                uVar11 = param_3[1];
              } while ((ulonglong)(longlong)(int)(iVar10 + 1U) < uVar16);
            }
            iVar10 = (int)uVar16;
            if (uVar11 < (ulonglong)param_3[2]) {
              param_3[1] = uVar11 + 0x20;
              FUN_180722e70(uVar11);
            }
            else {
              var_string_vector_push_back_b(param_3,&local_50);
            }
          }
LAB_1805941a0:
          parse_item_holster((longlong)param_4 * 200 + *param_1,pcVar14,iVar10);
          local_50 = rglVarString::vftable;
          if (local_48 != 0) {
            FUN_18074b280();
          }
          param_4 = param_4 + 1;
          pcVar15 = "item_holster";
          do {
            pcVar4 = pcVar15;
            pcVar15 = pcVar4 + 1;
          } while (*pcVar15 != '\0');
          for (pcVar15 = *(char **)(pcVar14 + 0x58); pcVar14 = pcVar17, pcVar15 != (char *)0x0;
              pcVar15 = *(char **)(pcVar15 + 0x58)) {
            pcVar14 = *(char **)pcVar15;
            pcVar3 = pcVar17;
            if (pcVar14 != (char *)0x0) {
              pcVar3 = *(char **)(pcVar15 + 0x10);
            }
            pcVar6 = &DAT_180e57a6c;
            if (pcVar14 != (char *)0x0) {
              pcVar6 = pcVar14;
            }
            if (pcVar3 == pcVar4 + -0x180b16b9f) {
              pcVar3 = pcVar3 + (longlong)pcVar6;
              pcVar14 = pcVar15;
              if (pcVar3 <= pcVar6) break;
              lVar8 = (longlong)"item_holster" - (longlong)pcVar6;
              while (*pcVar6 == pcVar6[lVar8]) {
                pcVar6 = pcVar6 + 1;
                if (pcVar3 <= pcVar6) goto LAB_18059425e;
              }
            }
          }
LAB_18059425e:
          if (pcVar14 == (char *)0x0) {
            return param_4;
          }
        } while( true );
      }
      lVar8 = (longlong)"item_holster" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar8]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar4 <= pcVar6) goto LAB_180594030;
      }
    }
    pcVar14 = *(char **)(pcVar14 + 0x58);
  } while( true );
}



/* FUN_18059c0d0 @ 0x18059c0d0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18059c0d0(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  undefined1 *puVar7;
  ulonglong *puVar8;
  uint uVar9;
  ulonglong uVar10;
  char *pcVar11;
  ulonglong *puVar12;
  char *pcVar13;
  ulonglong *puVar14;
  undefined1 auStack_3128 [32];
  ulonglong *local_3108;
  undefined **local_3100;
  undefined1 *local_30f8;
  undefined4 local_30e8;
  undefined8 local_30e0;
  ulonglong *local_30d8;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  ulonglong *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18059c0ec;
  local_30e0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3128;
  local_30c8 = 0;
  uStack_30c0 = 0;
  puVar14 = (ulonglong *)0x0;
  local_30a8 = 0;
  local_30a0 = 0;
  local_3098 = (ulonglong *)0x0;
  local_3088 = 0;
  local_3068 = local_3050;
  local_3060 = local_3050;
  local_3058 = &local_50;
  local_50 = &LAB_18005e2c0;
  local_48 = pool_allocator_free;
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_2 + 8);
  }
  lVar3 = (**(code **)(DAT_180d9d970 + 0x2c0))(puVar7);
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar3 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(lVar3 + 8);
  }
  FUN_180722ca0(&local_3100,puVar7);
  puVar7 = &DAT_180a6d643;
  if (local_30f8 != (undefined1 *)0x0) {
    puVar7 = local_30f8;
  }
  xml_expect_lt(&local_30c8,puVar7);
  pcVar11 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar11 = *(char **)(param_2 + 8);
  }
  cVar2 = *pcVar11;
  pcVar13 = pcVar11;
  while (cVar2 != '\0') {
    pcVar13 = pcVar13 + 1;
    cVar2 = *pcVar13;
  }
  for (puVar12 = local_3098; puVar8 = puVar14, puVar12 != (ulonglong *)0x0;
      puVar12 = (ulonglong *)puVar12[0xb]) {
    pcVar4 = (char *)*puVar12;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_180e57a6c;
    }
    else {
      puVar8 = (ulonglong *)puVar12[2];
    }
    if (puVar8 == (ulonglong *)(pcVar13 + -(longlong)pcVar11)) {
      pcVar1 = pcVar4 + (longlong)puVar8;
      puVar8 = puVar12;
      if (pcVar1 <= pcVar4) break;
      lVar3 = (longlong)pcVar11 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar3]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar1 <= pcVar4) goto LAB_18059c266;
      }
    }
  }
LAB_18059c266:
  register_movement_set(&DAT_180da4d20,puVar8);
  FUN_1806312f0(DAT_180da4d20);
  DAT_180da4d20 = (ulonglong *)0x0;
  DAT_180da4d28 = (int)*(undefined8 *)(DAT_180da4d30 + 0x20);
  uVar10 = (ulonglong)DAT_180da4d28;
  puVar12 = puVar14;
  if (DAT_180da4d28 != 0) {
    puVar5 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 * 0x68 + 0x10,3);
    *puVar5 = uVar10 << 0x20 | 0x68;
    puVar8 = puVar5 + 3;
    puVar6 = puVar14;
    do {
      local_3108 = puVar8 + -1;
      *local_3108 = (ulonglong)rglString_base::vftable;
      *puVar8 = 0;
      *(undefined4 *)(puVar8 + 1) = 0;
      *local_3108 = (ulonglong)rglVarString::vftable;
      puVar8[2] = 0;
      *puVar8 = 0;
      *(undefined4 *)(puVar8 + 1) = 0;
      uVar9 = (int)puVar6 + 1;
      puVar6 = (ulonglong *)(ulonglong)uVar9;
      puVar8 = puVar8 + 0xd;
      puVar12 = puVar5 + 2;
      local_30d8 = local_3108;
    } while ((ulonglong)(longlong)(int)uVar9 < uVar10);
  }
  pcVar11 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar11 = *(char **)(param_2 + 8);
  }
  cVar2 = *pcVar11;
  pcVar13 = pcVar11;
  while (cVar2 != '\0') {
    pcVar13 = pcVar13 + 1;
    cVar2 = *pcVar13;
  }
  for (puVar8 = local_3098; puVar6 = puVar14, puVar8 != (ulonglong *)0x0;
      puVar8 = (ulonglong *)puVar8[0xb]) {
    pcVar4 = (char *)*puVar8;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_180e57a6c;
    }
    else {
      puVar6 = (ulonglong *)puVar8[2];
    }
    if (puVar6 == (ulonglong *)(pcVar13 + -(longlong)pcVar11)) {
      pcVar1 = pcVar4 + (longlong)puVar6;
      puVar6 = puVar8;
      if (pcVar1 <= pcVar4) break;
      lVar3 = (longlong)pcVar11 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar3]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar1 <= pcVar4) goto LAB_18059c39e;
      }
    }
  }
LAB_18059c39e:
  DAT_180da4d20 = puVar12;
  FUN_180630060(&DAT_180da4d20,puVar6);
  lVar3 = DAT_180da4d30;
  local_3108 = (ulonglong *)DAT_180da4d30;
  if (DAT_180da4d30 != 0) {
    var_string_list_destroy_b(DAT_180da4d30,*(undefined8 *)(DAT_180da4d30 + 0x10));
    FUN_18074b280(lVar3);
  }
  DAT_180da4d30 = 0;
  local_3100 = rglVarString::vftable;
  if (local_30f8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_30f8 = (undefined1 *)0x0;
  local_30e8 = 0;
  local_3100 = rglString_base::vftable;
  memory_pool_clear(&local_3068);
  return;
}



/* FUN_18059c440 @ 0x18059c440 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18059c440(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  undefined1 *puVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 auStack_3138 [32];
  ulonglong *local_3118;
  ulonglong *local_3110;
  longlong local_3108;
  undefined **local_3100;
  ulonglong *local_30f8;
  undefined4 local_30e8;
  undefined8 local_30e0;
  ulonglong *local_30d8;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  ulonglong *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18059c45c;
  local_30e0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3138;
  local_30c8 = 0;
  uStack_30c0 = 0;
  puVar9 = (ulonglong *)0x0;
  local_30a8 = 0;
  local_30a0 = 0;
  local_3098 = (ulonglong *)0x0;
  local_3088 = 0;
  local_3068 = local_3050;
  local_3060 = local_3050;
  local_3058 = &local_50;
  local_50 = &LAB_18005e2c0;
  local_48 = pool_allocator_free;
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_2 + 8);
  }
  local_3108 = param_2;
  lVar3 = (**(code **)(DAT_180d9d970 + 0x2c0))(puVar7);
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar3 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(lVar3 + 8);
  }
  FUN_180722ca0(&local_3100,puVar7);
  puVar5 = (ulonglong *)&DAT_180a6d643;
  if (local_30f8 != (ulonglong *)0x0) {
    puVar5 = local_30f8;
  }
  xml_expect_lt(&local_30c8,puVar5);
  pcVar11 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar11 = *(char **)(param_2 + 8);
  }
  cVar2 = *pcVar11;
  pcVar10 = pcVar11;
  while (cVar2 != '\0') {
    pcVar10 = pcVar10 + 1;
    cVar2 = *pcVar10;
  }
  for (puVar5 = local_3098; puVar8 = puVar9, puVar5 != (ulonglong *)0x0;
      puVar5 = (ulonglong *)puVar5[0xb]) {
    pcVar4 = (char *)*puVar5;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_180e57a6c;
    }
    else {
      puVar8 = (ulonglong *)puVar5[2];
    }
    if (puVar8 == (ulonglong *)(pcVar10 + -(longlong)pcVar11)) {
      pcVar1 = pcVar4 + (longlong)puVar8;
      puVar8 = puVar5;
      if (pcVar1 <= pcVar4) break;
      lVar3 = (longlong)pcVar11 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar3]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar1 <= pcVar4) goto LAB_18059c5d6;
      }
    }
  }
LAB_18059c5d6:
  register_full_movement_set(&DAT_180da4d40,puVar8);
  FUN_1806312f0(DAT_180da4d40);
  DAT_180da4d40 = (ulonglong *)0x0;
  _DAT_180da4d48 = (int)*(undefined8 *)((longlong)DAT_180da4d50 + 0x20);
  uVar13 = (ulonglong)_DAT_180da4d48;
  if (_DAT_180da4d48 != 0) {
    puVar5 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar13 * 0xb0 + 0x10,3);
    *puVar5 = uVar13 << 0x20 | 0xb0;
    local_3110 = puVar5 + 2;
    puVar5 = puVar5 + 3;
    puVar8 = puVar9;
    do {
      local_3118 = puVar5 + -1;
      *local_3118 = (ulonglong)rglString_base::vftable;
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      *local_3118 = (ulonglong)rglVarString::vftable;
      puVar5[2] = 0;
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      puVar9 = puVar5 + 3;
      lVar3 = 0xc;
      local_30d8 = local_3118;
      do {
        FUN_180630390(puVar9);
        puVar9 = (ulonglong *)((longlong)puVar9 + 0xc);
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
      uVar12 = (int)puVar8 + 1;
      puVar8 = (ulonglong *)(ulonglong)uVar12;
      puVar5 = puVar5 + 0x16;
      param_2 = local_3108;
      puVar9 = local_3110;
    } while ((ulonglong)(longlong)(int)uVar12 < uVar13);
  }
  puVar5 = (ulonglong *)0x0;
  pcVar11 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar11 = *(char **)(param_2 + 8);
  }
  cVar2 = *pcVar11;
  pcVar10 = pcVar11;
  while (cVar2 != '\0') {
    pcVar10 = pcVar10 + 1;
    cVar2 = *pcVar10;
  }
  for (puVar8 = local_3098; puVar6 = puVar5, puVar8 != (ulonglong *)0x0;
      puVar8 = (ulonglong *)puVar8[0xb]) {
    pcVar4 = (char *)*puVar8;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_180e57a6c;
    }
    else {
      puVar6 = (ulonglong *)puVar8[2];
    }
    if (puVar6 == (ulonglong *)(pcVar10 + -(longlong)pcVar11)) {
      pcVar1 = pcVar4 + (longlong)puVar6;
      puVar6 = puVar8;
      if (pcVar1 <= pcVar4) break;
      lVar3 = (longlong)pcVar11 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar3]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar1 <= pcVar4) goto LAB_18059c75e;
      }
    }
  }
LAB_18059c75e:
  DAT_180da4d40 = puVar9;
  FUN_180630fc0(&DAT_180da4d40,puVar6);
  lVar3 = (longlong)DAT_180da4d50;
  local_3118 = DAT_180da4d50;
  if (DAT_180da4d50 != (ulonglong *)0x0) {
    var_string_list_destroy_b(DAT_180da4d50,*(undefined8 *)((longlong)DAT_180da4d50 + 0x10));
    FUN_18074b280(lVar3);
  }
  local_3100 = rglVarString::vftable;
  DAT_180da4d50 = puVar5;
  if (local_30f8 != (ulonglong *)0x0) {
    FUN_18074b280();
  }
  local_30e8 = 0;
  local_3100 = rglString_base::vftable;
  local_30f8 = puVar5;
  memory_pool_clear(&local_3068);
  return;
}



/* FUN_18059c800 @ 0x18059c800 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18059c800(undefined8 param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  ulonglong uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 auStack_3108 [32];
  longlong local_30e8;
  undefined **local_30e0;
  undefined1 *local_30d8;
  undefined4 local_30c8;
  undefined8 local_30c0;
  undefined8 local_30b8;
  undefined8 uStack_30b0;
  undefined8 local_3098;
  undefined4 local_3090;
  char *local_3088;
  undefined8 local_3078;
  undefined1 *local_3058;
  undefined1 *local_3050;
  undefined1 **local_3048;
  undefined1 local_3040 [12288];
  undefined1 *local_40;
  code *local_38;
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x18059c818;
  local_30c0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_3108;
  local_30b8 = 0;
  uStack_30b0 = 0;
  pcVar13 = (char *)0x0;
  local_3098 = 0;
  local_3090 = 0;
  local_3088 = (char *)0x0;
  local_3078 = 0;
  local_3058 = local_3040;
  local_3050 = local_3040;
  local_3048 = &local_40;
  local_40 = &LAB_18005e2c0;
  local_38 = pool_allocator_free;
  puVar5 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(param_2 + 8);
  }
  lVar2 = (**(code **)(DAT_180d9d970 + 0x2c0))(puVar5);
  puVar5 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(lVar2 + 8);
  }
  FUN_180722ca0(&local_30e0,puVar5);
  puVar5 = &DAT_180a6d643;
  if (local_30d8 != (undefined1 *)0x0) {
    puVar5 = local_30d8;
  }
  xml_expect_lt(&local_30b8,puVar5);
  pcVar3 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar3 = *(char **)(param_2 + 8);
  }
  cVar1 = *pcVar3;
  pcVar11 = pcVar3;
  while (cVar1 != '\0') {
    pcVar11 = pcVar11 + 1;
    cVar1 = *pcVar11;
  }
  for (pcVar12 = local_3088; pcVar10 = pcVar13, pcVar12 != (char *)0x0;
      pcVar12 = *(char **)(pcVar12 + 0x58)) {
    pcVar6 = *(char **)pcVar12;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar4 = pcVar13;
    }
    else {
      pcVar4 = *(char **)(pcVar12 + 0x10);
    }
    if (pcVar4 == pcVar11 + -(longlong)pcVar3) {
      pcVar4 = pcVar6 + (longlong)pcVar4;
      pcVar10 = pcVar12;
      if (pcVar4 <= pcVar6) break;
      lVar2 = (longlong)pcVar3 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar2]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar4 <= pcVar6) goto LAB_18059c996;
      }
    }
  }
LAB_18059c996:
  read_bone_body_type(&DAT_180da4d00,pcVar10);
  if (DAT_180da4d00 != (char *)0x0) {
    FUN_18074b280();
  }
  DAT_180da4d00 = (char *)0x0;
  DAT_180da4d08._0_4_ = (int)*(undefined8 *)(DAT_180da4d10 + 0x20);
  uVar8 = (ulonglong)(int)DAT_180da4d08;
  pcVar3 = pcVar13;
  if ((int)DAT_180da4d08 != 0) {
    pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar8 * 3,3);
    pcVar11 = pcVar3 + 2;
    pcVar12 = pcVar13;
    do {
      pcVar11[-2] = -1;
      pcVar11[-1] = -1;
      *pcVar11 = '\0';
      uVar9 = (int)pcVar12 + 1;
      pcVar12 = (char *)(ulonglong)uVar9;
      pcVar11 = pcVar11 + 3;
    } while ((ulonglong)(longlong)(int)uVar9 < uVar8);
  }
  pcVar11 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar11 = *(char **)(param_2 + 8);
  }
  cVar1 = *pcVar11;
  pcVar12 = pcVar11;
  while (cVar1 != '\0') {
    pcVar12 = pcVar12 + 1;
    cVar1 = *pcVar12;
  }
  for (pcVar10 = local_3088; pcVar6 = pcVar13, pcVar10 != (char *)0x0;
      pcVar10 = *(char **)(pcVar10 + 0x58)) {
    pcVar4 = *(char **)pcVar10;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = &DAT_180e57a6c;
      pcVar7 = pcVar13;
    }
    else {
      pcVar7 = *(char **)(pcVar10 + 0x10);
    }
    if (pcVar7 == pcVar12 + -(longlong)pcVar11) {
      pcVar7 = pcVar4 + (longlong)pcVar7;
      pcVar6 = pcVar10;
      if (pcVar7 <= pcVar4) break;
      lVar2 = (longlong)pcVar11 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar2]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar7 <= pcVar4) goto LAB_18059ca8e;
      }
    }
  }
LAB_18059ca8e:
  DAT_180da4d00 = pcVar3;
  read_bone_body_type_data(&DAT_180da4d00,pcVar6);
  lVar2 = DAT_180da4d10;
  local_30e8 = DAT_180da4d10;
  if (DAT_180da4d10 != 0) {
    var_string_list_destroy_b(DAT_180da4d10,*(undefined8 *)(DAT_180da4d10 + 0x10));
    FUN_18074b280(lVar2);
  }
  DAT_180da4d10 = 0;
  local_30e0 = rglVarString::vftable;
  if (local_30d8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_30d8 = (undefined1 *)0x0;
  local_30c8 = 0;
  local_30e0 = rglString_base::vftable;
  memory_pool_clear(&local_3058);
  return;
}



/* FUN_18059cb40 @ 0x18059cb40 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18059cb40(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  uint uVar8;
  ulonglong *puVar10;
  ulonglong *puVar11;
  char *pcVar12;
  char *pcVar13;
  ulonglong *puVar14;
  undefined1 auStack_3118 [32];
  longlong local_30f8;
  undefined **local_30f0;
  undefined1 *local_30e8;
  undefined4 local_30d8;
  undefined8 local_30d0;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  ulonglong *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  ulonglong *puVar9;
  
  local_30 = 0x18059cb5c;
  local_30d0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3118;
  local_30c8 = 0;
  uStack_30c0 = 0;
  puVar14 = (ulonglong *)0x0;
  local_30a8 = 0;
  local_30a0 = 0;
  local_3098 = (ulonglong *)0x0;
  local_3088 = 0;
  local_3068 = local_3050;
  local_3060 = local_3050;
  local_3058 = &local_50;
  local_50 = &LAB_18005e2c0;
  local_48 = pool_allocator_free;
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_2 + 8);
  }
  lVar3 = (**(code **)(DAT_180d9d970 + 0x2c0))(puVar6);
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar3 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(lVar3 + 8);
  }
  FUN_180722ca0(&local_30f0,puVar6);
  puVar6 = &DAT_180a6d643;
  if (local_30e8 != (undefined1 *)0x0) {
    puVar6 = local_30e8;
  }
  xml_expect_lt(&local_30c8,puVar6);
  pcVar13 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar13 = *(char **)(param_2 + 8);
  }
  cVar2 = *pcVar13;
  pcVar12 = pcVar13;
  while (cVar2 != '\0') {
    pcVar12 = pcVar12 + 1;
    cVar2 = *pcVar12;
  }
  for (puVar10 = local_3098; puVar11 = puVar14, puVar10 != (ulonglong *)0x0;
      puVar10 = (ulonglong *)puVar10[0xb]) {
    pcVar7 = (char *)*puVar10;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
    }
    else {
      puVar11 = (ulonglong *)puVar10[2];
    }
    if (puVar11 == (ulonglong *)(pcVar12 + -(longlong)pcVar13)) {
      pcVar1 = pcVar7 + (longlong)puVar11;
      puVar11 = puVar10;
      if (pcVar1 <= pcVar7) break;
      lVar3 = (longlong)pcVar13 - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar3]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar1 <= pcVar7) goto LAB_18059ccd6;
      }
    }
  }
LAB_18059ccd6:
  register_monster_usage_set(&DAT_180da4d90,puVar11);
  FUN_180636730(DAT_180da4d90);
  DAT_180da4d90 = (ulonglong *)0x0;
  DAT_180da4d98 = (int)*(undefined8 *)(DAT_180da4da0 + 0x20);
  puVar11 = (ulonglong *)(longlong)DAT_180da4d98;
  puVar10 = puVar14;
  if (DAT_180da4d98 != 0) {
    puVar4 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)puVar11 * 0x1b0 + 0x10,3);
    *puVar4 = (longlong)puVar11 << 0x20 | 0x1b0;
    puVar5 = puVar14;
    puVar9 = puVar14;
    do {
      FUN_1806338e0(puVar4 + 2 + (longlong)puVar5 * 0x36);
      uVar8 = (int)puVar9 + 1;
      puVar9 = (ulonglong *)(ulonglong)uVar8;
      puVar5 = (ulonglong *)(longlong)(int)uVar8;
      puVar10 = puVar4 + 2;
    } while (puVar5 < puVar11);
  }
  pcVar13 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar13 = *(char **)(param_2 + 8);
  }
  cVar2 = *pcVar13;
  pcVar12 = pcVar13;
  while (cVar2 != '\0') {
    pcVar12 = pcVar12 + 1;
    cVar2 = *pcVar12;
  }
  for (puVar11 = local_3098; puVar5 = puVar14, puVar11 != (ulonglong *)0x0;
      puVar11 = (ulonglong *)puVar11[0xb]) {
    pcVar7 = (char *)*puVar11;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
    }
    else {
      puVar5 = (ulonglong *)puVar11[2];
    }
    if (puVar5 == (ulonglong *)(pcVar12 + -(longlong)pcVar13)) {
      pcVar1 = (char *)((longlong)puVar5 + (longlong)pcVar7);
      puVar5 = puVar11;
      if (pcVar1 <= pcVar7) break;
      lVar3 = (longlong)pcVar13 - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar3]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar1 <= pcVar7) goto LAB_18059cde6;
      }
    }
  }
LAB_18059cde6:
  DAT_180da4d90 = puVar10;
  read_monster_usage_set(&DAT_180da4d90,puVar5);
  lVar3 = DAT_180da4da0;
  local_30f8 = DAT_180da4da0;
  if (DAT_180da4da0 != 0) {
    var_string_list_destroy_b(DAT_180da4da0,*(undefined8 *)(DAT_180da4da0 + 0x10));
    FUN_18074b280(lVar3);
  }
  DAT_180da4da0 = 0;
  local_30f0 = rglVarString::vftable;
  if (local_30e8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_30e8 = (undefined1 *)0x0;
  local_30d8 = 0;
  local_30f0 = rglString_base::vftable;
  memory_pool_clear(&local_3068);
  return;
}



/* FUN_18059ce90 @ 0x18059ce90 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18059ce90(undefined8 param_1,longlong param_2)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_3108 [32];
  longlong local_30e8;
  undefined **local_30e0;
  undefined1 *local_30d8;
  undefined4 local_30c8;
  undefined8 local_30c0;
  undefined8 local_30b8;
  undefined8 uStack_30b0;
  undefined8 local_3098;
  undefined4 local_3090;
  char *local_3088;
  undefined8 local_3078;
  undefined1 *local_3058;
  undefined1 *local_3050;
  undefined1 **local_3048;
  undefined1 local_3040 [12288];
  undefined1 *local_40;
  code *local_38;
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x18059cea7;
  local_30c0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_3108;
  local_30b8 = 0;
  uStack_30b0 = 0;
  pcVar8 = (char *)0x0;
  local_3098 = 0;
  local_3090 = 0;
  local_3088 = (char *)0x0;
  local_3078 = 0;
  local_3058 = local_3040;
  local_3050 = local_3040;
  local_3048 = &local_40;
  local_40 = &LAB_18005e2c0;
  local_38 = pool_allocator_free;
  puVar5 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(param_2 + 8);
  }
  lVar3 = (**(code **)(DAT_180d9d970 + 0x2c0))(puVar5);
  puVar5 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar3 + 8) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(lVar3 + 8);
  }
  FUN_180722ca0(&local_30e0,puVar5);
  puVar5 = &DAT_180a6d643;
  if (local_30d8 != (undefined1 *)0x0) {
    puVar5 = local_30d8;
  }
  xml_expect_lt(&local_30b8,puVar5);
  pcVar7 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar7 = *(char **)(param_2 + 8);
  }
  cVar1 = *pcVar7;
  pcVar10 = pcVar7;
  while (cVar1 != '\0') {
    pcVar10 = pcVar10 + 1;
    cVar1 = *pcVar10;
  }
  for (pcVar2 = local_3088; pcVar9 = pcVar8, pcVar2 != (char *)0x0;
      pcVar2 = *(char **)(pcVar2 + 0x58)) {
    pcVar6 = *(char **)pcVar2;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar4 = pcVar8;
    }
    else {
      pcVar4 = *(char **)(pcVar2 + 0x10);
    }
    if (pcVar4 == pcVar10 + -(longlong)pcVar7) {
      pcVar4 = pcVar6 + (longlong)pcVar4;
      pcVar9 = pcVar2;
      if (pcVar4 <= pcVar6) break;
      lVar3 = (longlong)pcVar7 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar3]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar4 <= pcVar6) goto LAB_18059d016;
      }
    }
  }
LAB_18059d016:
  get_item_usage_set_index(&DAT_180da4ce0,pcVar9);
  FUN_18062eae0(DAT_180da4ce0);
  DAT_180da4ce0 = 0;
  _DAT_180da4ce8 = (int)*(undefined8 *)(DAT_180da4cf0 + 0x20);
  DAT_180da4ce0 = FUN_18062eb50((longlong)_DAT_180da4ce8);
  pcVar7 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar7 = *(char **)(param_2 + 8);
  }
  cVar1 = *pcVar7;
  pcVar10 = pcVar7;
  while (cVar1 != '\0') {
    pcVar10 = pcVar10 + 1;
    cVar1 = *pcVar10;
  }
  for (pcVar2 = local_3088; pcVar9 = pcVar8, pcVar2 != (char *)0x0;
      pcVar2 = *(char **)(pcVar2 + 0x58)) {
    pcVar6 = *(char **)pcVar2;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar4 = pcVar8;
    }
    else {
      pcVar4 = *(char **)(pcVar2 + 0x10);
    }
    if (pcVar4 == pcVar10 + -(longlong)pcVar7) {
      pcVar4 = pcVar4 + (longlong)pcVar6;
      pcVar9 = pcVar2;
      if (pcVar4 <= pcVar6) break;
      lVar3 = (longlong)pcVar7 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar3]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar4 <= pcVar6) goto LAB_18059d0ce;
      }
    }
  }
LAB_18059d0ce:
  read_item_usage_set(&DAT_180da4ce0,pcVar9);
  lVar3 = DAT_180da4cf0;
  local_30e8 = DAT_180da4cf0;
  if (DAT_180da4cf0 != 0) {
    var_string_list_destroy_b(DAT_180da4cf0,*(undefined8 *)(DAT_180da4cf0 + 0x10));
    FUN_18074b280(lVar3);
  }
  DAT_180da4cf0 = 0;
  local_30e0 = rglVarString::vftable;
  if (local_30d8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_30d8 = (undefined1 *)0x0;
  local_30c8 = 0;
  local_30e0 = rglString_base::vftable;
  memory_pool_clear(&local_3058);
  return;
}



/* parse_bool @ 0x1805bccb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_bool(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  char *pcVar3;
  undefined1 auStack_148 [32];
  undefined ***local_128;
  undefined ***local_120;
  char *local_118 [6];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [64];
  undefined **local_90;
  char *local_88;
  undefined4 local_80;
  char local_78 [64];
  ulonglong local_38;
  
  local_118[4] = (char *)0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  local_118[0] = "true";
  local_118[1] = "false";
  local_118[2] = "1";
  local_118[3] = "0";
  lVar2 = 0;
  do {
    local_e8 = rglConstString<64>::vftable;
    local_e0 = local_d0;
    local_d8 = 0;
    local_d0[0] = '\0';
    local_120 = &local_90;
    local_90 = rglConstString<64>::vftable;
    local_88 = local_78;
    local_80 = 0;
    local_78[0] = '\0';
    (*(code *)rglConstString<64>::vftable[2])
              (&local_e8,*(undefined8 *)((longlong)local_118 + lVar2));
    (*(code *)local_90[2])(&local_90,*(undefined8 *)((longlong)local_118 + lVar2 + 0x10));
    puVar1 = *(undefined8 **)(param_2 + 8);
    if (puVar1 < *(undefined8 **)(param_2 + 0x10)) {
      *(undefined8 **)(param_2 + 8) = puVar1 + 0x16;
      *puVar1 = rglString_base::vftable;
      puVar1[1] = 0;
      *(undefined4 *)(puVar1 + 2) = 0;
      *puVar1 = rglConstString<64>::vftable;
      puVar1[1] = puVar1 + 3;
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined1 *)(puVar1 + 3) = 0;
      *(undefined4 *)(puVar1 + 2) = local_d8;
      pcVar3 = "";
      if (local_e0 != (char *)0x0) {
        pcVar3 = local_e0;
      }
      local_128 = (undefined ***)puVar1;
      local_120 = (undefined ***)puVar1;
      strcpy_s((char *)puVar1[1],0x40,pcVar3);
      local_128 = (undefined ***)(puVar1 + 0xb);
      *local_128 = rglString_base::vftable;
      puVar1[0xc] = 0;
      *(undefined4 *)(puVar1 + 0xd) = 0;
      *local_128 = rglConstString<64>::vftable;
      puVar1[0xc] = puVar1 + 0xe;
      *(undefined4 *)(puVar1 + 0xd) = 0;
      *(undefined1 *)(puVar1 + 0xe) = 0;
      *(undefined4 *)(puVar1 + 0xd) = local_80;
      pcVar3 = "";
      if (local_88 != (char *)0x0) {
        pcVar3 = local_88;
      }
      strcpy_s((char *)puVar1[0xc],0x40,pcVar3);
    }
    else {
      FUN_1805bd560(param_2,&local_e8);
    }
    local_128 = &local_e8;
    lVar2 = lVar2 + 8;
  } while (lVar2 < 0x10);
  return;
}



/* parse_body_part_type @ 0x1806278a0 */

undefined8 parse_body_part_type(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 *puVar5;
  longlong lVar6;
  undefined1 *puVar7;
  
  iVar1 = *(int *)(param_1 + 0x10);
  lVar6 = 0;
  if (iVar1 == 7) {
    lVar3 = lVar6;
    while (lVar4 = lVar3 + 1, *(char *)(*(longlong *)(param_1 + 8) + lVar3) == "abdomen"[lVar3]) {
      lVar3 = lVar4;
      if (lVar4 == 8) {
        return 3;
      }
    }
  }
  if (iVar1 == 5) {
    lVar3 = lVar6;
    while (lVar4 = lVar3 + 1, *(char *)(*(longlong *)(param_1 + 8) + lVar3) == "chest"[lVar3]) {
      lVar3 = lVar4;
      if (lVar4 == 6) {
        return 2;
      }
    }
  }
  if ((iVar1 == 0xd) && (iVar2 = strcmp(*(char **)(param_1 + 8),"shoulder_left"), iVar2 == 0)) {
    return 4;
  }
  if ((iVar1 == 0xe) && (iVar2 = strcmp(*(char **)(param_1 + 8),"shoulder_right"), iVar2 == 0)) {
    return 5;
  }
  if ((iVar1 == 8) && (iVar2 = strcmp(*(char **)(param_1 + 8),"arm_left"), iVar2 == 0)) {
    return 6;
  }
  if ((iVar1 == 9) && (iVar2 = strcmp(*(char **)(param_1 + 8),"arm_right"), iVar2 == 0)) {
    return 7;
  }
  if (iVar1 == 4) {
    lVar3 = lVar6;
    while (lVar4 = lVar3 + 1,
          *(char *)(*(longlong *)(param_1 + 8) + lVar3) == (&DAT_180af7d98)[lVar3]) {
      lVar3 = lVar4;
      if (lVar4 == 5) {
        return 8;
      }
    }
  }
  if ((iVar1 == 0x10) && (iVar2 = strcmp(*(char **)(param_1 + 8),"bipedal_arm_left"), iVar2 == 0)) {
    return 6;
  }
  if ((iVar1 == 0x11) && (iVar2 = strcmp(*(char **)(param_1 + 8),"bipedal_arm_right"), iVar2 == 0))
  {
    return 7;
  }
  if ((iVar1 == 0xc) && (iVar2 = strcmp(*(char **)(param_1 + 8),"bipedal_legs"), iVar2 == 0)) {
    return 8;
  }
  if ((iVar1 == 0x14) &&
     (iVar2 = strcmp(*(char **)(param_1 + 8),"quadrupedal_arm_left"), iVar2 == 0)) {
    return 6;
  }
  if ((iVar1 == 0x15) &&
     (iVar2 = strcmp(*(char **)(param_1 + 8),"quadrupedal_arm_right"), iVar2 == 0)) {
    return 7;
  }
  if ((iVar1 == 0x10) && (iVar2 = strcmp(*(char **)(param_1 + 8),"quadrupedal_legs"), iVar2 == 0)) {
    return 8;
  }
  if (iVar1 == 4) {
    lVar3 = lVar6;
    while (lVar4 = lVar3 + 1,
          *(char *)(*(longlong *)(param_1 + 8) + lVar3) == (&DAT_180af7d34)[lVar3]) {
      lVar3 = lVar4;
      if (lVar4 == 5) {
        return 0;
      }
    }
    puVar7 = *(undefined1 **)(param_1 + 8);
    do {
      lVar3 = lVar6;
      if (puVar7[lVar3] != (&DAT_180af7d2c)[lVar3]) goto LAB_180627b50;
      lVar6 = lVar3 + 1;
    } while (lVar3 + 1 != 5);
    if (puVar7[lVar3] == (&DAT_180af7d2c)[lVar3]) {
      return 1;
    }
  }
  else {
    puVar7 = *(undefined1 **)(param_1 + 8);
  }
LAB_180627b50:
  puVar5 = &DAT_180a6d643;
  if (puVar7 != (undefined1 *)0x0) {
    puVar5 = puVar7;
  }
  FUN_180722320("Invalid body part type name! \"%s\"",puVar5);
  return 0xff;
}



/* parse_item_usage_flag @ 0x180627d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_item_usage_flag(longlong param_1,longlong param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 *puVar9;
  char *pcVar10;
  undefined1 auStack_4b8 [32];
  undefined **local_498;
  longlong local_490;
  int local_488;
  ulonglong local_480;
  undefined **local_478;
  char *local_470;
  int local_468;
  undefined8 local_460;
  undefined8 local_458;
  undefined1 local_448 [1024];
  ulonglong local_48;
  
  local_458 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_4b8;
  pcVar8 = "flag";
  do {
    pcVar4 = pcVar8;
    pcVar8 = pcVar4 + 1;
  } while (*pcVar8 != '\0');
  pcVar10 = (char *)0x0;
  for (pcVar8 = *(char **)(param_2 + 0x30); pcVar7 = pcVar10, pcVar8 != (char *)0x0;
      pcVar8 = *(char **)(pcVar8 + 0x58)) {
    pcVar3 = *(char **)pcVar8;
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_180e57a6c;
      pcVar2 = pcVar10;
    }
    else {
      pcVar2 = *(char **)(pcVar8 + 0x10);
    }
    if (pcVar2 == pcVar4 + -0x180ae995b) {
      pcVar2 = pcVar2 + (longlong)pcVar3;
      pcVar7 = pcVar8;
      if (pcVar2 <= pcVar3) break;
      lVar5 = (longlong)&DAT_180ae995c - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar5]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar2 <= pcVar3) goto LAB_180627de6;
      }
    }
  }
LAB_180627de6:
  *(undefined1 *)(param_1 + 0x140) = 0;
  do {
    if (pcVar7 == (char *)0x0) {
      return;
    }
    local_478 = rglVarString::vftable;
    local_460 = 0;
    local_470 = (char *)0x0;
    local_468 = 0;
    local_498 = rglVarString::vftable;
    local_480 = 0;
    local_490 = 0;
    local_488 = 0;
    pcVar8 = "name";
    do {
      pcVar4 = pcVar8;
      pcVar8 = pcVar4 + 1;
    } while (*pcVar8 != '\0');
    for (puVar9 = *(undefined8 **)(pcVar7 + 0x40); puVar9 != (undefined8 *)0x0;
        puVar9 = (undefined8 *)puVar9[6]) {
      pcVar8 = (char *)*puVar9;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar3 = pcVar10;
      }
      else {
        pcVar3 = (char *)puVar9[2];
      }
      if (pcVar3 == pcVar4 + -0x180ae5f8f) {
        pcVar3 = pcVar3 + (longlong)pcVar8;
        if (pcVar3 <= pcVar8) {
LAB_180627ec0:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar9[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_478,puVar6);
          break;
        }
        lVar5 = (longlong)&DAT_180ae5f90 - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar5]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar3 <= pcVar8) goto LAB_180627ec0;
        }
      }
    }
    pcVar8 = "value";
    do {
      pcVar4 = pcVar8;
      pcVar8 = pcVar4 + 1;
    } while (*pcVar8 != '\0');
    for (puVar9 = *(undefined8 **)(pcVar7 + 0x40); puVar9 != (undefined8 *)0x0;
        puVar9 = (undefined8 *)puVar9[6]) {
      pcVar8 = (char *)*puVar9;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar3 = pcVar10;
      }
      else {
        pcVar3 = (char *)puVar9[2];
      }
      if (pcVar3 == pcVar4 + -0x180ae972b) {
        pcVar3 = pcVar3 + (longlong)pcVar8;
        if (pcVar3 <= pcVar8) {
LAB_180627f45:
          puVar6 = &DAT_180e57a6c;
          if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
            puVar6 = (undefined1 *)puVar9[1];
          }
          (*(code *)local_498[2])(&local_498,puVar6);
          break;
        }
        lVar5 = (longlong)"value" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar5]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar3 <= pcVar8) goto LAB_180627f45;
        }
      }
    }
    pcVar8 = local_470;
    if (local_468 == 0xe) {
      iVar1 = strcmp(local_470,"requires_mount");
      if (iVar1 == 0) {
        pcVar4 = pcVar10;
        if (local_488 != 5) {
LAB_18062801e:
          *(byte *)(param_1 + 0x140) = *(byte *)(param_1 + 0x140) | 1;
          goto LAB_180627fd8;
        }
        do {
          pcVar3 = pcVar4 + 1;
          if (pcVar4[local_490] != pcVar4[0x180ae91c0]) goto LAB_18062801e;
          pcVar4 = pcVar3;
        } while (pcVar3 != (char *)0x6);
      }
LAB_180627fb4:
      pcVar4 = "";
      if (pcVar8 != (char *)0x0) {
        pcVar4 = pcVar8;
      }
      FUN_180722250(local_448,0x400,"Unknown item usage flag: %s!",pcVar4);
    }
    else {
      if (local_468 == 0x11) {
        iVar1 = strcmp(local_470,"requires_no_mount");
        if (iVar1 == 0) {
          pcVar4 = pcVar10;
          if (local_488 != 5) {
LAB_18062806b:
            *(byte *)(param_1 + 0x140) = *(byte *)(param_1 + 0x140) | 2;
            goto LAB_180627fd8;
          }
          do {
            pcVar3 = pcVar4 + 1;
            if (pcVar4[local_490] != pcVar4[0x180ae91c0]) goto LAB_18062806b;
            pcVar4 = pcVar3;
          } while (pcVar3 != (char *)0x6);
        }
        goto LAB_180627fb4;
      }
      if (local_468 == 0xf) {
        iVar1 = strcmp(local_470,"requires_shield");
        if (iVar1 == 0) {
          pcVar4 = pcVar10;
          if (local_488 != 5) {
LAB_1806280bb:
            *(byte *)(param_1 + 0x140) = *(byte *)(param_1 + 0x140) | 4;
            goto LAB_180627fd8;
          }
          do {
            pcVar3 = pcVar4 + 1;
            if (pcVar4[local_490] != pcVar4[0x180ae91c0]) goto LAB_1806280bb;
            pcVar4 = pcVar3;
          } while (pcVar3 != (char *)0x6);
        }
        goto LAB_180627fb4;
      }
      if (local_468 != 0x12) {
        if ((local_468 == 0xd) && (iVar1 = strcmp(local_470,"passive_usage"), iVar1 == 0)) {
          pcVar4 = pcVar10;
          if (local_488 != 5) {
LAB_180628169:
            *(byte *)(param_1 + 0x140) = *(byte *)(param_1 + 0x140) | 0x10;
            goto LAB_180627fd8;
          }
          do {
            pcVar3 = pcVar4 + 1;
            if (pcVar4[local_490] != pcVar4[0x180ae91c0]) goto LAB_180628169;
            pcVar4 = pcVar3;
          } while (pcVar3 != (char *)0x6);
        }
        goto LAB_180627fb4;
      }
      iVar1 = strcmp(local_470,"requires_no_shield");
      if (iVar1 != 0) goto LAB_180627fb4;
      pcVar4 = pcVar10;
      if (local_488 == 5) {
        do {
          pcVar3 = pcVar4 + 1;
          if (pcVar4[local_490] != pcVar4[0x180ae91c0]) goto LAB_18062810b;
          pcVar4 = pcVar3;
        } while (pcVar3 != (char *)0x6);
        goto LAB_180627fb4;
      }
LAB_18062810b:
      *(byte *)(param_1 + 0x140) = *(byte *)(param_1 + 0x140) | 8;
    }
LAB_180627fd8:
    pcVar8 = "flag";
    do {
      pcVar4 = pcVar8;
      pcVar8 = pcVar4 + 1;
    } while (*pcVar8 != '\0');
    for (pcVar8 = *(char **)(pcVar7 + 0x58); pcVar7 = pcVar10, pcVar8 != (char *)0x0;
        pcVar8 = *(char **)(pcVar8 + 0x58)) {
      pcVar3 = *(char **)pcVar8;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = &DAT_180e57a6c;
        pcVar2 = pcVar10;
      }
      else {
        pcVar2 = *(char **)(pcVar8 + 0x10);
      }
      if (pcVar2 == pcVar4 + -0x180ae995b) {
        pcVar2 = pcVar2 + (longlong)pcVar3;
        pcVar7 = pcVar8;
        if (pcVar2 <= pcVar3) break;
        lVar5 = (longlong)&DAT_180ae995c - (longlong)pcVar3;
        while (*pcVar3 == pcVar3[lVar5]) {
          pcVar3 = pcVar3 + 1;
          if (pcVar2 <= pcVar3) goto LAB_1806281b2;
        }
      }
    }
LAB_1806281b2:
    local_498 = rglVarString::vftable;
    if (local_490 != 0) {
      FUN_18074b280();
    }
    local_490 = 0;
    local_480 = local_480 & 0xffffffff00000000;
    local_498 = rglString_base::vftable;
    local_478 = rglVarString::vftable;
    if (local_470 != (char *)0x0) {
      FUN_18074b280();
    }
  } while( true );
}



/* parse_action_name_2 @ 0x180637740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int parse_action_name_2(longlong *param_1,longlong param_2)

{
  byte *pbVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  int iVar11;
  undefined1 auStack_c8 [32];
  ulonglong local_a8;
  undefined8 local_a0;
  undefined1 local_98 [88];
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  ulonglong local_28;
  
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  iVar4 = *(int *)(param_2 + 0x10);
  if ((iVar4 == 8) && (iVar3 = strcmp(*(char **)(param_2 + 8),"act_none"), iVar3 == 0)) {
    iVar4 = -1;
  }
  else {
    iVar3 = (int)((param_1[1] - *param_1) / 0x68);
    iVar11 = 0;
    if (0 < iVar3) {
      lVar10 = 0;
      plVar9 = (longlong *)(*param_1 + 8);
      do {
        iVar6 = (int)plVar9[1];
        if (iVar4 == iVar6) {
          if (iVar4 != 0) {
            pbVar5 = *(byte **)(param_2 + 8);
            lVar8 = *plVar9 - (longlong)pbVar5;
            do {
              pbVar1 = pbVar5 + lVar8;
              iVar6 = (uint)*pbVar5 - (uint)*pbVar1;
              if (iVar6 != 0) break;
              pbVar5 = pbVar5 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18063780d:
          if (iVar6 == 0) {
            return iVar11;
          }
        }
        else if (iVar4 == 0) goto LAB_18063780d;
        iVar11 = iVar11 + 1;
        lVar10 = lVar10 + 1;
        plVar9 = plVar9 + 0xd;
      } while (lVar10 < iVar3);
    }
    puVar7 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar7 = *(undefined1 **)(param_2 + 8);
    }
    const_string64_init_from_cstr(local_98,puVar7);
    local_40 = 0;
    local_3c = 0xffffffff;
    local_38 = 0xff;
    uVar2 = param_1[1];
    if (uVar2 < (ulonglong)param_1[2]) {
      param_1[1] = uVar2 + 0x68;
      local_a8 = uVar2;
      conststring64_construct_from_string(uVar2);
      *(undefined4 *)(uVar2 + 0x58) = local_40;
      *(undefined4 *)(uVar2 + 0x5c) = local_3c;
      *(undefined1 *)(uVar2 + 0x60) = local_38;
    }
    else {
      FUN_180637cb0(param_1,local_98);
    }
    iVar4 = (int)((param_1[1] - *param_1) / 0x68) + -1;
  }
  return iVar4;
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



/* FUN_180722ca0 @ 0x180722ca0 */

undefined8 * FUN_180722ca0(undefined8 *param_1,void *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if (param_2 != (void *)0x0) {
    uVar1 = 0xffffffffffffffff;
    do {
      uVar2 = uVar1;
      uVar1 = uVar2 + 1;
    } while (*(char *)((longlong)param_2 + uVar1) != '\0');
    FUN_180722b50(param_1,uVar1 & 0xffffffff,param_3,param_4,0xfffffffffffffffe);
    if ((int)uVar1 == 0) {
      *(undefined4 *)(param_1 + 2) = 0;
      if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
        *(undefined1 *)param_1[1] = 0;
      }
    }
    else {
      memcpy((void *)param_1[1],param_2,(ulonglong)((int)uVar2 + 2));
      *(int *)(param_1 + 2) = (int)uVar1;
    }
  }
  return param_1;
}



/* FUN_180723dd0 @ 0x180723dd0 */

void FUN_180723dd0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined **local_30;
  void *local_28;
  int local_20;
  
  FUN_1807250f0(param_1,&local_30,param_3,*(undefined4 *)(param_1 + 0x10),0xfffffffffffffffe);
  iVar1 = local_20;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (0 < local_20) {
    FUN_180722b50(param_1,local_20);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_28,
           (longlong)(local_20 + 1));
    *(int *)(param_1 + 0x10) = iVar1;
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1807252b0 @ 0x1807252b0 */

void FUN_1807252b0(longlong param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar3;
  ulonglong uVar7;
  
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 != 0) {
    uVar4 = 0;
    uVar6 = 0;
    if (iVar5 != 1) {
      pcVar1 = *(char **)(param_1 + 8);
      uVar3 = uVar4;
      uVar7 = uVar4;
      do {
        uVar6 = (uint)uVar7;
        if (*pcVar1 != param_2) break;
        uVar6 = uVar6 + 1;
        uVar7 = (ulonglong)uVar6;
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
        pcVar1 = pcVar1 + 1;
      } while (uVar2 < iVar5 - 1U);
      if (iVar5 != 1) {
        uVar3 = uVar4;
        do {
          uVar4 = uVar4 + 1;
          uVar2 = (int)uVar3 + 1;
          uVar3 = (ulonglong)uVar2;
          *(undefined1 *)(*(longlong *)(param_1 + 8) + -1 + uVar4) =
               *(undefined1 *)((longlong)(int)uVar6 + *(longlong *)(param_1 + 8) + -1 + uVar4);
          iVar5 = *(int *)(param_1 + 0x10);
        } while (uVar2 < iVar5 - 1U);
      }
    }
    *(uint *)(param_1 + 0x10) = iVar5 - uVar6;
    *(undefined1 *)((ulonglong)(iVar5 - uVar6) + *(longlong *)(param_1 + 8)) = 0;
  }
  return;
}



/* FUN_180729fd0 @ 0x180729fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180729fd0(void *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 auStack_98 [32];
  undefined1 local_78;
  undefined **local_68;
  char *local_60;
  uint local_58;
  undefined8 local_50;
  undefined8 local_48;
  char local_40 [16];
  ulonglong local_30;
  
  local_48 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  pcVar5 = (char *)param_2[1];
  iVar7 = 1;
  uVar11 = (longlong)*param_2 - (longlong)pcVar5;
  if ((char *)*param_2 < pcVar5) {
    uVar11 = 0;
  }
  pcVar6 = pcVar5;
  if (uVar11 != 0) {
    do {
      iVar1 = iVar7 + 1;
      if (*pcVar6 != '\n') {
        iVar1 = iVar7;
      }
      iVar7 = iVar1;
      pcVar6 = pcVar6 + 1;
    } while ((ulonglong)((longlong)pcVar6 - (longlong)pcVar5) < uVar11);
  }
  DAT_180da4cdb = 1;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)((ulonglong)pcVar5 >> 8),0x13));
  *pcVar5 = '\0';
  local_60 = pcVar5;
  uVar2 = FUN_18074b310(pcVar5);
  *(undefined8 *)pcVar5 = s_Parse_error____180b24918._0_8_;
  *(undefined4 *)(pcVar5 + 8) = s_Parse_error____180b24918._8_4_;
  *(undefined2 *)(pcVar5 + 0xc) = s_Parse_error____180b24918._12_2_;
  pcVar5[0xe] = s_Parse_error____180b24918[0xe];
  uVar11 = 0xe;
  local_58 = 0xe;
  lVar9 = -1;
  local_50._0_4_ = uVar2;
  if (param_1 != (void *)0x0) {
    do {
      lVar8 = lVar9;
      lVar9 = lVar8 + 1;
    } while (*(char *)(lVar9 + (longlong)param_1) != '\0');
    if (0 < (int)lVar9) {
      iVar1 = (int)lVar8;
      uVar10 = iVar1 + 0xf;
      uVar11 = (ulonglong)uVar10;
      if ((uVar10 != 0) && (uVar2 < iVar1 + 0x10U)) {
        local_78 = 0x13;
        pcVar5 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar5,iVar1 + 0x10U,0x10);
        local_60 = pcVar5;
        local_50._0_4_ = FUN_18074b310(pcVar5);
      }
      uVar2 = (uint)local_50;
      memcpy(pcVar5 + 0xe,param_1,(longlong)(iVar1 + 2));
      local_58 = uVar10;
    }
  }
  uVar10 = (int)uVar11 + 10;
  if (uVar10 != 0) {
    uVar3 = (int)uVar11 + 0xb;
    if (pcVar5 == (char *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *pcVar5 = '\0';
    }
    else {
      if (uVar3 <= uVar2) goto LAB_18072a1c8;
      local_78 = 0x13;
      pcVar5 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar5,uVar3,0x10);
    }
    local_60 = pcVar5;
    uVar2 = FUN_18074b310(pcVar5);
    local_50._0_4_ = uVar2;
  }
LAB_18072a1c8:
  *(undefined8 *)(pcVar5 + uVar11) = s___at_line_180b249d0._0_8_;
  *(undefined2 *)(pcVar5 + uVar11 + 8) = s___at_line_180b249d0._8_2_;
  pcVar5[uVar11 + 10] = s___at_line_180b249d0[10];
  local_58 = uVar10;
  vsnprintf_format_buffer(local_40,&DAT_180adebe8,iVar7);
  lVar9 = -1;
  do {
    lVar8 = lVar9;
    lVar9 = lVar8 + 1;
  } while (local_40[lVar8 + 1] != '\0');
  iVar7 = (int)(lVar8 + 1);
  if (iVar7 < 1) goto LAB_18072a298;
  uVar3 = iVar7 + uVar10;
  if (uVar3 != 0) {
    uVar4 = uVar3 + 1;
    if (pcVar5 == (char *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *pcVar5 = '\0';
    }
    else {
      if (uVar4 <= uVar2) goto LAB_18072a280;
      local_78 = 0x13;
      pcVar5 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar5,uVar4,0x10);
    }
    local_60 = pcVar5;
    local_50._0_4_ = FUN_18074b310(pcVar5);
  }
LAB_18072a280:
  memcpy(pcVar5 + uVar10,local_40,(longlong)((int)lVar8 + 2));
  local_58 = uVar3;
LAB_18072a298:
  if (DAT_180d9d98d != '\0') {
    _Exit(5);
  }
  local_68 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  return;
}



/* parse_xml_file_entry @ 0x18072b110 */

longlong parse_xml_file_entry(longlong param_1,longlong param_2,undefined4 param_3,longlong param_4)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined **local_70;
  void *local_68;
  int local_60;
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  int local_40;
  undefined8 local_38;
  
  uVar15 = 0xfffffffffffffffe;
  pcVar12 = (char *)0x0;
  vector_destruct_elements_0x20(param_4);
  get_module_xml_type_names(param_1,param_3);
  uVar14 = 1;
  pcVar11 = "base";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (pcVar11 = *(char **)(param_2 + 0x30); pcVar4 = pcVar12, pcVar11 != (char *)0x0;
      pcVar11 = *(char **)(pcVar11 + 0x58)) {
    pcVar5 = *(char **)pcVar11;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_180e57a6c;
      pcVar3 = pcVar12;
    }
    else {
      pcVar3 = *(char **)(pcVar11 + 0x10);
    }
    if (pcVar3 == pcVar9 + -0x180ae7477) {
      pcVar3 = pcVar3 + (longlong)pcVar5;
      pcVar4 = pcVar11;
      if (pcVar3 <= pcVar5) break;
      lVar6 = (longlong)&DAT_180ae7478 - (longlong)pcVar5;
      while (*pcVar5 == pcVar5[lVar6]) {
        pcVar5 = pcVar5 + 1;
        if (pcVar3 <= pcVar5) goto LAB_18072b1d6;
      }
    }
  }
LAB_18072b1d6:
  pcVar11 = "file";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  puVar8 = *(undefined8 **)(pcVar4 + 0x30);
  do {
    if (puVar8 == (undefined8 *)0x0) {
      return param_1;
    }
    pcVar11 = (char *)*puVar8;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar4 = pcVar12;
    }
    else {
      pcVar4 = (char *)puVar8[2];
    }
    if (pcVar4 == pcVar9 + -0x180aea6fb) {
      pcVar4 = pcVar11 + (longlong)pcVar4;
      if (pcVar4 <= pcVar11) break;
      lVar6 = (longlong)&DAT_180aea6fc - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar4 <= pcVar11) goto LAB_18072b260;
      }
    }
    puVar8 = (undefined8 *)puVar8[0xb];
  } while( true );
LAB_18072b260:
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar11 = "type";
  do {
    pcVar9 = pcVar11;
    pcVar11 = pcVar9 + 1;
  } while (*pcVar11 != '\0');
  for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar11 = (char *)*puVar10;
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_180e57a6c;
      pcVar4 = pcVar12;
    }
    else {
      pcVar4 = (char *)puVar10[2];
    }
    if (pcVar4 == pcVar9 + -0x180af2173) {
      pcVar4 = pcVar4 + (longlong)pcVar11;
      if (pcVar4 <= pcVar11) {
LAB_18072b2d3:
        puVar7 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_50,puVar7,pcVar4,puVar10,uVar14,uVar15);
        break;
      }
      lVar6 = (longlong)&DAT_180af2174 - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar4 <= pcVar11) goto LAB_18072b2d3;
      }
    }
  }
  if (local_40 == *(int *)(param_1 + 0x10)) {
    if (local_40 == 0) {
LAB_18072b33e:
      if (*(int *)(param_1 + 0x10) != 0) goto LAB_18072b346;
      bVar13 = true;
    }
    else {
      pcVar11 = local_48;
      do {
        cVar1 = *pcVar11;
        cVar2 = pcVar11[*(longlong *)(param_1 + 8) - (longlong)local_48];
        if (cVar1 != cVar2) break;
        pcVar11 = pcVar11 + 1;
      } while (cVar2 != '\0');
      bVar13 = cVar1 == cVar2;
    }
  }
  else {
    if (local_40 == 0) goto LAB_18072b33e;
LAB_18072b346:
    bVar13 = false;
  }
  if (bVar13) {
    local_70 = rglVarString::vftable;
    local_58 = 0;
    local_68 = (void *)0x0;
    local_60 = 0;
    pcVar11 = "name";
    do {
      pcVar9 = pcVar11;
      pcVar11 = pcVar9 + 1;
    } while (*pcVar11 != '\0');
    for (puVar10 = (undefined8 *)puVar8[8]; puVar10 != (undefined8 *)0x0;
        puVar10 = (undefined8 *)puVar10[6]) {
      pcVar11 = (char *)*puVar10;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = &DAT_180e57a6c;
        pcVar4 = pcVar12;
      }
      else {
        pcVar4 = (char *)puVar10[2];
      }
      if (pcVar4 == pcVar9 + -0x180ae5f8f) {
        pcVar4 = pcVar4 + (longlong)pcVar11;
        if (pcVar4 <= pcVar11) {
LAB_18072b3c5:
          puVar7 = &DAT_180e57a6c;
          if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
            puVar7 = (undefined1 *)puVar10[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_70,puVar7);
          break;
        }
        lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar6]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar4 <= pcVar11) goto LAB_18072b3c5;
        }
      }
    }
    puVar10 = *(undefined8 **)(param_4 + 8);
    if (puVar10 < *(undefined8 **)(param_4 + 0x10)) {
      *(undefined8 **)(param_4 + 8) = puVar10 + 4;
      *puVar10 = rglString_base::vftable;
      puVar10[1] = 0;
      *(undefined4 *)(puVar10 + 2) = 0;
      *puVar10 = rglVarString::vftable;
      puVar10[3] = 0;
      puVar10[1] = 0;
      *(undefined4 *)(puVar10 + 2) = 0;
      FUN_180722b50(puVar10,local_60);
      if (local_60 == 0) {
        if (local_68 != (void *)0x0) {
          *(undefined4 *)(puVar10 + 2) = 0;
          if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
            *(undefined1 *)puVar10[1] = 0;
          }
          *(undefined4 *)((longlong)puVar10 + 0x1c) = 0;
        }
      }
      else {
        memcpy((void *)puVar10[1],local_68,(ulonglong)(local_60 + 1));
        *(int *)(puVar10 + 2) = local_60;
        *(undefined4 *)((longlong)puVar10 + 0x1c) = local_58._4_4_;
      }
    }
    else {
      var_string_vector_push_back_b(param_4,&local_70);
    }
    local_70 = rglVarString::vftable;
    if (local_68 != (void *)0x0) {
      FUN_18074b280();
    }
    local_68 = (void *)0x0;
    local_58 = local_58 & 0xffffffff00000000;
    local_70 = rglString_base::vftable;
  }
  puVar8 = (undefined8 *)puVar8[0xb];
  local_50 = rglVarString::vftable;
  if (local_48 != (char *)0x0) {
    FUN_18074b280();
  }
  if (puVar8 == (undefined8 *)0x0) {
    return param_1;
  }
  goto LAB_18072b260;
}



/* FUN_18072b500 @ 0x18072b500 */

void FUN_18072b500(longlong param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined8 *)xml_out_of_memory(param_1 + 0x60,0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = param_2;
  puVar2[6] = 0;
  puVar2[8] = 0;
  if (param_3 != (char *)0x0) {
    cVar1 = *param_3;
    pcVar3 = param_3;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    *puVar2 = param_3;
    puVar2[2] = (longlong)pcVar3 - (longlong)param_3;
  }
  return;
}



/* FUN_18072b560 @ 0x18072b560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18072b560(longlong param_1,longlong param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_a8 [48];
  undefined2 local_78;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  FID_conflict_sprintf_s(&local_78,0x40,L"甥");
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_78;
  while ((char)local_78 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_78._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_78);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_78 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}



/* xml_parse_bool_value @ 0x18072b6e0 */

void xml_parse_bool_value(longlong param_1,longlong param_2,undefined8 param_3,char param_4)

{
  char cVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 *puVar4;
  char *pcVar5;
  
  if (param_4 == '\0') {
    lVar2 = xml_find_attribute(param_2,param_3);
    if (lVar2 != 0) {
      lVar2 = xml_find_attribute(param_2,param_3);
      pcVar5 = "false";
      pcVar3 = "false";
      do {
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      goto LAB_18072b888;
    }
    pcVar3 = (char *)FUN_18072e990(param_1 + 0x60);
    puVar4 = (undefined8 *)xml_out_of_memory(param_1 + 0x60,0x38);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[4] = 0;
    if (pcVar3 != (char *)0x0) {
      cVar1 = *pcVar3;
      pcVar5 = pcVar3;
      while (cVar1 != '\0') {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
      *puVar4 = pcVar3;
      puVar4[2] = (longlong)pcVar5 - (longlong)pcVar3;
    }
    pcVar5 = "false";
    pcVar3 = "false";
    do {
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
  }
  else {
    lVar2 = xml_find_attribute(param_2,param_3);
    if (lVar2 != 0) {
      lVar2 = xml_find_attribute(param_2,param_3);
      pcVar5 = "true";
      pcVar3 = "true";
      do {
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
LAB_18072b888:
      *(longlong *)(lVar2 + 0x18) = (longlong)pcVar3 - (longlong)pcVar5;
      *(char **)(lVar2 + 8) = pcVar5;
      return;
    }
    pcVar3 = (char *)FUN_18072e990(param_1 + 0x60);
    puVar4 = (undefined8 *)xml_out_of_memory(param_1 + 0x60,0x38);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[4] = 0;
    if (pcVar3 != (char *)0x0) {
      cVar1 = *pcVar3;
      pcVar5 = pcVar3;
      while (cVar1 != '\0') {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
      *puVar4 = pcVar3;
      puVar4[2] = (longlong)pcVar5 - (longlong)pcVar3;
    }
    pcVar5 = "true";
    pcVar3 = "true";
    do {
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
  }
  puVar4[1] = pcVar5;
  puVar4[3] = (longlong)pcVar3 - (longlong)pcVar5;
  if (*(longlong *)(param_2 + 0x40) != 0) {
    puVar4[5] = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 **)(*(longlong *)(param_2 + 0x48) + 0x30) = puVar4;
    *(undefined8 **)(param_2 + 0x48) = puVar4;
    puVar4[4] = param_2;
    puVar4[6] = 0;
    return;
  }
  puVar4[5] = 0;
  *(undefined8 **)(param_2 + 0x40) = puVar4;
  *(undefined8 **)(param_2 + 0x48) = puVar4;
  puVar4[4] = param_2;
  puVar4[6] = 0;
  return;
}



/* FUN_18072b8b0 @ 0x18072b8b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18072b8b0(longlong param_1,longlong param_2,char *param_3,float param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_168 [48];
  undefined2 local_138;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if ((float)((uint)param_4 & DAT_180b28950) < DAT_180b268a0) {
    param_4 = 0.0;
  }
  FID_conflict_sprintf_s(&local_138,0x100,L"⸥昳",(double)param_4);
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_138;
  while ((char)local_138 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_138._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_138);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_138 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}



/* xml_parse_vec3 @ 0x18072ba60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_vec3(longlong param_1,longlong param_2,char *param_3,float *param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_178 [32];
  double local_158;
  double local_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined2 local_138;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = *param_4;
  fStack_144 = param_4[1];
  fStack_140 = param_4[2];
  fStack_13c = param_4[3];
  fVar10 = local_148;
  if ((float)((uint)local_148 & DAT_180b28950) < DAT_180b268a0) {
    fVar10 = 0.0;
  }
  fVar9 = fStack_144;
  if ((float)((uint)fStack_144 & DAT_180b28950) < DAT_180b268a0) {
    fVar9 = 0.0;
  }
  fVar8 = fStack_140;
  if ((float)((uint)fStack_140 & DAT_180b28950) < DAT_180b268a0) {
    fVar8 = 0.0;
  }
  local_150 = (double)fVar8;
  local_158 = (double)fVar9;
  FID_conflict_sprintf_s(&local_138,0x100,(wchar_t *)"%.3f, %.3f, %.3f",(double)fVar10);
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_138;
  while ((char)local_138 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_138._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_138);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_138 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}



/* xml_parse_guid @ 0x18072bc60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_guid(longlong param_1,longlong param_2,undefined8 param_3,undefined1 (*param_4) [16])

{
  undefined1 auVar1 [16];
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 auStack_148 [32];
  uint local_128;
  uint local_120;
  uint local_118;
  uint local_110;
  uint local_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  uint local_e8;
  uint local_e0;
  undefined8 local_d8;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [72];
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_d8 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  local_c8 = rglConstString<64>::vftable;
  local_c0 = local_b0;
  local_b8 = 0;
  local_b0[0] = '\0';
  auVar1 = *param_4;
  local_e8 = auVar1._14_2_ & 0xff;
  local_f0 = auVar1._12_4_ >> 8 & 0xff;
  local_f8 = auVar1._12_4_ & 0xff;
  local_100 = auVar1._11_4_ & 0xff;
  local_108 = auVar1._10_4_ & 0xff;
  local_110 = auVar1._9_4_ & 0xff;
  local_128 = auVar1._4_4_ & 0xffff;
  local_e0 = (uint)auVar1[0xf];
  local_118 = (uint)auVar1[8];
  local_120 = (uint)auVar1._6_2_;
  FUN_180722250(local_68,0x28,"{%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}"
               );
  (*(code *)local_c8[3])(&local_c8,local_68,0x26);
  param_1 = param_1 + 0x60;
  pcVar8 = "";
  if (local_c0 != (char *)0x0) {
    pcVar8 = local_c0;
  }
  cVar2 = *pcVar8;
  pcVar7 = pcVar8;
  while (cVar2 != '\0') {
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar7;
  }
  pcVar7 = pcVar7 + (1 - (longlong)pcVar8);
  pcVar3 = (char *)xml_out_of_memory(param_1,pcVar7);
  if (pcVar7 != (char *)0x0) {
    pcVar6 = pcVar3;
    do {
      *pcVar6 = pcVar6[(longlong)pcVar8 - (longlong)pcVar3];
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + -1;
    } while (pcVar7 != (char *)0x0);
  }
  lVar4 = xml_find_attribute(param_2,"value");
  if (lVar4 == 0) {
    pcVar8 = "value";
    do {
      pcVar7 = pcVar8;
      pcVar8 = pcVar7 + 1;
    } while (*pcVar8 != '\0');
    pcVar7 = pcVar7 + -0x180ae972a;
    puVar5 = (undefined1 *)xml_out_of_memory(param_1,pcVar7);
    if (pcVar7 != (char *)0x0) {
      puVar9 = puVar5;
      do {
        *puVar9 = puVar9[(longlong)"value" - (longlong)puVar5];
        puVar9 = puVar9 + 1;
        pcVar7 = pcVar7 + -1;
      } while (pcVar7 != (char *)0x0);
    }
    lVar4 = FUN_180592490(param_1,puVar5,pcVar3);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar4 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar4;
      *(longlong *)(param_2 + 0x48) = lVar4;
      *(longlong *)(lVar4 + 0x20) = param_2;
      *(undefined8 *)(lVar4 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar4;
      *(longlong *)(param_2 + 0x48) = lVar4;
      *(longlong *)(lVar4 + 0x20) = param_2;
      *(undefined8 *)(lVar4 + 0x30) = 0;
    }
  }
  else {
    lVar4 = xml_find_attribute(param_2,"value");
    cVar2 = *pcVar3;
    pcVar8 = pcVar3;
    while (cVar2 != '\0') {
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar8;
    }
    *(char **)(lVar4 + 8) = pcVar3;
    *(longlong *)(lVar4 + 0x18) = (longlong)pcVar8 - (longlong)pcVar3;
  }
  return;
}



/* xml_parse_vec4 @ 0x18072bf30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_vec4(longlong param_1,longlong param_2,char *param_3,float *param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_198 [32];
  double local_178;
  double local_170;
  double local_168;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined2 local_148;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_158 = *param_4;
  fStack_154 = param_4[1];
  fStack_150 = param_4[2];
  fStack_14c = param_4[3];
  fVar11 = local_158;
  if ((float)((uint)local_158 & DAT_180b28950) < DAT_180b268a0) {
    fVar11 = 0.0;
  }
  fVar9 = fStack_154;
  if ((float)((uint)fStack_154 & DAT_180b28950) < DAT_180b268a0) {
    fVar9 = 0.0;
  }
  fVar10 = fStack_150;
  if ((float)((uint)fStack_150 & DAT_180b28950) < DAT_180b268a0) {
    fVar10 = 0.0;
  }
  fVar8 = fStack_14c;
  if ((float)((uint)fStack_14c & DAT_180b28950) < DAT_180b268a0) {
    fVar8 = 0.0;
  }
  local_168 = (double)fVar8;
  local_170 = (double)fVar10;
  local_178 = (double)fVar9;
  FID_conflict_sprintf_s(&local_148,0x100,(wchar_t *)"%.3f, %.3f, %.3f, %.3f",(double)fVar11);
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_148;
  while ((char)local_148 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_148._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_148);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_148 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}



/* xml_parse_matrix4x4 @ 0x18072c160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_matrix4x4(longlong param_1,longlong param_2,char *param_3,float *param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_278 [32];
  double local_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  double local_230;
  double local_228;
  double local_220;
  double local_218;
  double local_210;
  double local_208;
  double local_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  undefined2 local_1d8;
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  local_1e8 = (double)param_4[0xf];
  local_1f0 = (double)param_4[0xe];
  local_1f8 = (double)param_4[0xd];
  local_200 = (double)param_4[0xc];
  local_208 = (double)param_4[0xb];
  local_210 = (double)param_4[10];
  local_218 = (double)param_4[9];
  local_220 = (double)param_4[8];
  local_228 = (double)param_4[7];
  local_230 = (double)param_4[6];
  local_238 = (double)param_4[5];
  local_240 = (double)param_4[4];
  local_248 = (double)param_4[3];
  local_250 = (double)param_4[2];
  local_258 = (double)param_4[1];
  FID_conflict_sprintf_s
            (&local_1d8,0x100,
             (wchar_t *)"%f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f, %f",
             (double)*param_4);
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_1d8;
  while ((char)local_1d8 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_1d8._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_1d8);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_1d8 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}



/* xml_parse_matrix3x3 @ 0x18072c480 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_matrix3x3(longlong param_1,longlong param_2,char *param_3,float *param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_1c8 [32];
  double local_1a8;
  double local_1a0;
  double local_198;
  double local_190;
  double local_188;
  double local_180;
  double local_178;
  double local_170;
  undefined2 local_168;
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_170 = (double)param_4[10];
  local_178 = (double)param_4[9];
  local_180 = (double)param_4[8];
  local_188 = (double)param_4[6];
  local_190 = (double)param_4[5];
  local_198 = (double)param_4[4];
  local_1a0 = (double)param_4[2];
  local_1a8 = (double)param_4[1];
  FID_conflict_sprintf_s
            (&local_168,0x100,(wchar_t *)"%f, %f, %f, %f, %f, %f, %f, %f, %f",(double)*param_4);
  param_1 = param_1 + 0x60;
  pcVar6 = (char *)&local_168;
  while ((char)local_168 != '\0') {
    pcVar6 = pcVar6 + 1;
    local_168._0_1_ = *pcVar6;
  }
  pcVar6 = pcVar6 + (1 - (longlong)&local_168);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar6);
  if (pcVar6 != (char *)0x0) {
    pcVar5 = pcVar2;
    do {
      *pcVar5 = pcVar5[(longlong)&local_168 - (longlong)pcVar2];
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + -1;
    } while (pcVar6 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,param_3);
  if (lVar3 == 0) {
    cVar1 = *param_3;
    pcVar6 = param_3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    pcVar6 = pcVar6 + (1 - (longlong)param_3);
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)param_3 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar2;
    pcVar6 = pcVar2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar6 - (longlong)pcVar2;
  }
  return;
}



/* xml_parse_vec2 @ 0x18072c6c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_vec2(longlong param_1,longlong param_2,char *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined8 uVar2;
  double dVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 auStack_178 [32];
  double local_158;
  undefined8 local_148;
  undefined2 local_138;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  uVar2 = *param_4;
  local_148._0_4_ = (float)uVar2;
  if ((float)((uint)(float)local_148 & DAT_180b28950) < DAT_180b268a0) {
    local_148._0_4_ = 0.0;
  }
  local_148._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
  if ((float)((uint)local_148._4_4_ & DAT_180b28950) < DAT_180b268a0) {
    local_148._4_4_ = 0.0;
  }
  dVar3 = (double)(float)local_148;
  local_158 = (double)local_148._4_4_;
  local_148 = uVar2;
  FID_conflict_sprintf_s(&local_138,0x100,(wchar_t *)"%.3f, %.3f",dVar3);
  param_1 = param_1 + 0x60;
  pcVar8 = (char *)&local_138;
  while ((char)local_138 != '\0') {
    pcVar8 = pcVar8 + 1;
    local_138._0_1_ = *pcVar8;
  }
  pcVar8 = pcVar8 + (1 - (longlong)&local_138);
  pcVar4 = (char *)xml_out_of_memory(param_1,pcVar8);
  if (pcVar8 != (char *)0x0) {
    pcVar7 = pcVar4;
    do {
      *pcVar7 = pcVar7[(longlong)&local_138 - (longlong)pcVar4];
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + -1;
    } while (pcVar8 != (char *)0x0);
  }
  lVar5 = xml_find_attribute(param_2,param_3);
  if (lVar5 == 0) {
    cVar1 = *param_3;
    pcVar8 = param_3;
    while (cVar1 != '\0') {
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar8;
    }
    pcVar8 = pcVar8 + (1 - (longlong)param_3);
    puVar6 = (undefined1 *)xml_out_of_memory(param_1,pcVar8);
    if (pcVar8 != (char *)0x0) {
      puVar9 = puVar6;
      do {
        *puVar9 = puVar9[(longlong)param_3 - (longlong)puVar6];
        puVar9 = puVar9 + 1;
        pcVar8 = pcVar8 + -1;
      } while (pcVar8 != (char *)0x0);
    }
    lVar5 = FUN_180592490(param_1,puVar6,pcVar4);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar5 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar5;
      *(longlong *)(param_2 + 0x48) = lVar5;
      *(longlong *)(lVar5 + 0x20) = param_2;
      *(undefined8 *)(lVar5 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar5;
      *(longlong *)(param_2 + 0x48) = lVar5;
      *(longlong *)(lVar5 + 0x20) = param_2;
      *(undefined8 *)(lVar5 + 0x30) = 0;
    }
  }
  else {
    lVar5 = xml_find_attribute(param_2,param_3);
    cVar1 = *pcVar4;
    pcVar8 = pcVar4;
    while (cVar1 != '\0') {
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar8;
    }
    *(char **)(lVar5 + 8) = pcVar4;
    *(longlong *)(lVar5 + 0x18) = (longlong)pcVar8 - (longlong)pcVar4;
  }
  return;
}



/* xml_parse_int2 @ 0x18072c8a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_int2(longlong param_1,longlong param_2,undefined8 param_3,uint *param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_168 [32];
  uint local_148;
  undefined2 local_138;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_148 = param_4[1];
  FID_conflict_sprintf_s(&local_138,0x100,(wchar_t *)"%d, %d",(ulonglong)*param_4);
  param_1 = param_1 + 0x60;
  pcVar5 = (char *)&local_138;
  while ((char)local_138 != '\0') {
    pcVar5 = pcVar5 + 1;
    local_138._0_1_ = *pcVar5;
  }
  pcVar5 = pcVar5 + (1 - (longlong)&local_138);
  pcVar2 = (char *)xml_out_of_memory(param_1,pcVar5);
  if (pcVar5 != (char *)0x0) {
    pcVar6 = pcVar2;
    do {
      *pcVar6 = pcVar6[(longlong)&local_138 - (longlong)pcVar2];
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + -1;
    } while (pcVar5 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,"value");
  if (lVar3 == 0) {
    pcVar5 = "value";
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + 1;
    } while (*pcVar5 != '\0');
    pcVar6 = pcVar6 + -0x180ae972a;
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)"value" - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,pcVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,"value");
    cVar1 = *pcVar2;
    pcVar5 = pcVar2;
    while (cVar1 != '\0') {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    *(char **)(lVar3 + 8) = pcVar2;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar5 - (longlong)pcVar2;
  }
  return;
}



/* xml_parse_time_ms @ 0x18072cd30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void xml_parse_time_ms(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 auStack_a8 [48];
  undefined2 local_78;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  FID_conflict_sprintf_s(&local_78,0x40,L"氥f䤥㐶u");
  param_1 = param_1 + 0x60;
  pcVar5 = (char *)&local_78;
  cVar1 = (char)local_78;
  while (cVar1 != '\0') {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  pcVar5 = pcVar5 + (1 - (longlong)&local_78);
  puVar2 = (undefined1 *)xml_out_of_memory(param_1,pcVar5);
  if (pcVar5 != (char *)0x0) {
    puVar4 = puVar2;
    do {
      *puVar4 = puVar4[(longlong)&local_78 - (longlong)puVar2];
      puVar4 = puVar4 + 1;
      pcVar5 = pcVar5 + -1;
    } while (pcVar5 != (char *)0x0);
  }
  lVar3 = xml_find_attribute(param_2,&DAT_180ae3a68);
  if (lVar3 == 0) {
    pcVar5 = "Time(ms)";
    do {
      pcVar6 = pcVar5;
      pcVar5 = pcVar6 + 1;
    } while (*pcVar5 != '\0');
    pcVar6 = pcVar6 + -0x180ae3a66;
    puVar4 = (undefined1 *)xml_out_of_memory(param_1,pcVar6);
    if (pcVar6 != (char *)0x0) {
      puVar7 = puVar4;
      do {
        *puVar7 = puVar7[(longlong)&DAT_180ae3a68 - (longlong)puVar4];
        puVar7 = puVar7 + 1;
        pcVar6 = pcVar6 + -1;
      } while (pcVar6 != (char *)0x0);
    }
    lVar3 = FUN_180592490(param_1,puVar4,puVar2);
    if (*(longlong *)(param_2 + 0x40) == 0) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(longlong *)(param_2 + 0x40) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
    else {
      *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_2 + 0x48);
      *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x30) = lVar3;
      *(longlong *)(param_2 + 0x48) = lVar3;
      *(longlong *)(lVar3 + 0x20) = param_2;
      *(undefined8 *)(lVar3 + 0x30) = 0;
    }
  }
  else {
    lVar3 = xml_find_attribute(param_2,&DAT_180ae3a68);
    pcVar5 = (char *)&local_78;
    while ((char)local_78 != '\0') {
      pcVar5 = pcVar5 + 1;
      local_78._0_1_ = *pcVar5;
    }
    *(undefined2 **)(lVar3 + 8) = &local_78;
    *(longlong *)(lVar3 + 0x18) = (longlong)pcVar5 - (longlong)&local_78;
  }
  return;
}



/* FUN_18072cec0 @ 0x18072cec0 */

undefined1 * FUN_18072cec0(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  undefined1 *puVar2;
  
  lVar1 = xml_find_attribute();
  if (lVar1 != 0) {
    puVar2 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(lVar1 + 8);
    }
    (**(code **)(*param_3 + 0x10))(param_3,puVar2);
    return puVar2;
  }
  return (undefined1 *)0x0;
}



/* FUN_18072d1a0 @ 0x18072d1a0 */

undefined1 * FUN_18072d1a0(void)

{
  longlong lVar1;
  undefined1 *puVar2;
  
  lVar1 = xml_find_attribute();
  if (lVar1 != 0) {
    puVar2 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(lVar1 + 8);
    }
    return puVar2;
  }
  return (undefined1 *)0x0;
}



/* xml_format_hex_uint @ 0x18072d240 */

char * xml_format_hex_uint(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  char *_Format;
  char *_Src;
  
  lVar1 = xml_find_attribute();
  _Src = (char *)0x0;
  if (lVar1 != 0) {
    _Src = &DAT_180e57a6c;
    if (*(char **)(lVar1 + 8) != (char *)0x0) {
      _Src = *(char **)(lVar1 + 8);
    }
  }
  if ((param_3 != 0) && (_Src != (char *)0x0)) {
    uVar2 = 0xffffffffffffffff;
    do {
      uVar2 = uVar2 + 1;
    } while (_Src[uVar2] != '\0');
    if (((uVar2 < 3) || (*_Src != '0')) || (_Format = "%X", (_Src[1] + 0xa8U & 0xdf) != 0)) {
      _Format = "%u";
    }
    sscanf(_Src,_Format,param_3);
  }
  return _Src;
}



/* xml_format_float @ 0x18072d2d0 */

char * xml_format_float(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *_Src;
  
  lVar1 = xml_find_attribute();
  _Src = (char *)0x0;
  if (lVar1 != 0) {
    _Src = &DAT_180e57a6c;
    if (*(char **)(lVar1 + 8) != (char *)0x0) {
      _Src = *(char **)(lVar1 + 8);
    }
  }
  if ((param_3 != 0) && (_Src != (char *)0x0)) {
    sscanf(_Src,"%f",param_3);
  }
  return _Src;
}



/* xml_parse_vec2_string @ 0x18072d760 */

undefined1 * xml_parse_vec2_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined **local_30;
  char *local_28;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = xml_find_attribute();
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_30,puVar3);
    if (*local_28 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/xX*",(int)local_28[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_28[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_28[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_28 != (char *)0x0) {
      pcVar2 = local_28;
    }
    sscanf(pcVar2,"%f%f",param_3,param_3 + 4,uVar4);
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
    return puVar3;
  }
  return (undefined1 *)0x0;
}



/* xml_parse_vec3_string @ 0x18072d870 */

undefined1 * xml_parse_vec3_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined **local_30;
  char *local_28;
  
  lVar1 = xml_find_attribute();
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_30,puVar3);
    if (*local_28 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/ ",(int)local_28[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_28[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_28[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_28 != (char *)0x0) {
      pcVar2 = local_28;
    }
    sscanf(pcVar2,"%f%f%f",param_3,param_3 + 4,param_3 + 8);
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
    return puVar3;
  }
  return (undefined1 *)0x0;
}



/* xml_parse_int2_string @ 0x18072d990 */

undefined1 *
xml_parse_int2_string(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined **local_30;
  char *local_28;
  
  lVar1 = xml_find_attribute(param_1,"value",param_3,param_4,0xfffffffffffffffe);
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_30,puVar3);
    if (*local_28 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/",(int)local_28[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_28[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_28[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_28 != (char *)0x0) {
      pcVar2 = local_28;
    }
    sscanf(pcVar2,"%d%d",param_3,param_3 + 4);
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
    return puVar3;
  }
  return (undefined1 *)0x0;
}



/* xml_parse_vec4_string @ 0x18072daa0 */

undefined1 * xml_parse_vec4_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined **local_30;
  char *local_28;
  
  uVar5 = 0xfffffffffffffffe;
  lVar2 = xml_find_attribute();
  if (lVar2 != 0) {
    puVar4 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(lVar2 + 8);
    }
    FUN_180722ca0(&local_30,puVar4);
    if (*local_28 != '\0') {
      lVar2 = 0;
      do {
        pcVar3 = strchr(",;:/ ",(int)local_28[lVar2]);
        if (pcVar3 != (char *)0x0) {
          local_28[lVar2] = ' ';
        }
        lVar2 = lVar2 + 1;
      } while (local_28[lVar2] != '\0');
    }
    pcVar3 = "";
    if (local_28 != (char *)0x0) {
      pcVar3 = local_28;
    }
    iVar1 = sscanf(pcVar3,"%f%f%f%f",param_3,param_3 + 4,param_3 + 8,(undefined4 *)(param_3 + 0xc),
                   uVar5);
    if (iVar1 == 3) {
      *(undefined4 *)(param_3 + 0xc) = 0x3f800000;
    }
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
    return puVar4;
  }
  return (undefined1 *)0x0;
}



/* xml_parse_rotation_string @ 0x18072dbd0 */

undefined1 * xml_parse_rotation_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined **local_30;
  char *local_28;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = xml_find_attribute(param_1,"rotation");
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_30,puVar3);
    if (*local_28 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/",(int)local_28[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_28[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_28[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_28 != (char *)0x0) {
      pcVar2 = local_28;
    }
    sscanf(pcVar2,"%f%f%f%f",param_3 + 4,param_3 + 8,param_3 + 0xc,param_3,uVar4);
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
    return puVar3;
  }
  return (undefined1 *)0x0;
}



/* xml_parse_matrix3_string @ 0x18072dcf0 */

undefined1 * xml_parse_matrix3_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined **local_30;
  char *local_28;
  
  lVar1 = xml_find_attribute();
  puVar3 = (undefined1 *)0x0;
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_30,puVar3);
    if (*local_28 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/",(int)local_28[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_28[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_28[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_28 != (char *)0x0) {
      pcVar2 = local_28;
    }
    sscanf(pcVar2,"%f%f%f%f%f%f%f%f%f",param_3,param_3 + 4,param_3 + 8,param_3 + 0x10,param_3 + 0x14
           ,param_3 + 0x18,param_3 + 0x20,param_3 + 0x24,param_3 + 0x28);
    local_30 = rglVarString::vftable;
    if (local_28 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  return puVar3;
}



/* xml_parse_matrix4_string @ 0x18072de40 */

undefined1 * xml_parse_matrix4_string(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined **local_58;
  char *local_50;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = xml_find_attribute();
  puVar3 = (undefined1 *)0x0;
  if (lVar1 != 0) {
    puVar3 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar1 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(lVar1 + 8);
    }
    FUN_180722ca0(&local_58,puVar3);
    if (*local_50 != '\0') {
      lVar1 = 0;
      do {
        pcVar2 = strchr(",;:/",(int)local_50[lVar1]);
        if (pcVar2 != (char *)0x0) {
          local_50[lVar1] = ' ';
        }
        lVar1 = lVar1 + 1;
      } while (local_50[lVar1] != '\0');
    }
    pcVar2 = "";
    if (local_50 != (char *)0x0) {
      pcVar2 = local_50;
    }
    sscanf(pcVar2,"%f%f%f%f%f%f%f%f%f%f%f%f%f%f%f%f",param_3,param_3 + 4,param_3 + 8,param_3 + 0xc,
           param_3 + 0x10,param_3 + 0x14,param_3 + 0x18,param_3 + 0x1c,param_3 + 0x20,param_3 + 0x24
           ,param_3 + 0x28,param_3 + 0x2c,param_3 + 0x30,param_3 + 0x34,param_3 + 0x38,
           param_3 + 0x3c,puVar3,uVar4);
    local_58 = rglVarString::vftable;
    if (local_50 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  return puVar3;
}



/* FUN_18072e010 @ 0x18072e010 */

undefined1 * FUN_18072e010(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 local_18 [16];
  
  lVar2 = xml_find_attribute();
  if (lVar2 != 0) {
    puVar4 = &DAT_180e57a6c;
    if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(lVar2 + 8);
    }
    puVar3 = (undefined8 *)FUN_180307c40(local_18,puVar4);
    uVar1 = puVar3[1];
    *param_3 = *puVar3;
    param_3[1] = uVar1;
    return puVar4;
  }
  return (undefined1 *)0x0;
}



/* xml_parse_name_value @ 0x18072e5a0 */

undefined8 * xml_parse_name_value(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined **local_40;
  byte *local_38;
  int local_30;
  undefined8 local_28;
  char *pcVar9;
  
  uVar11 = 0xfffffffffffffffe;
  pcVar8 = "value";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  puVar7 = *(undefined8 **)(param_1 + 0x30);
  if (puVar7 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  do {
    pcVar8 = (char *)*puVar7;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)puVar7[2];
    }
    if (pcVar2 == pcVar9 + -0x180ae972b) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      if (pcVar2 <= pcVar8) break;
      lVar5 = (longlong)"value" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar5]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_18072e650;
      }
    }
    puVar7 = (undefined8 *)puVar7[0xb];
    if (puVar7 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
  } while( true );
LAB_18072e650:
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (byte *)0x0;
  local_30 = 0;
  pcVar8 = "name";
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  for (puVar10 = (undefined8 *)puVar7[8]; puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar8 = (char *)*puVar10;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)puVar10[2];
    }
    if (pcVar2 == pcVar9 + -0x180ae5f8f) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      if (pcVar2 <= pcVar8) {
LAB_18072e6f3:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_40,puVar6,pcVar2,puVar10,uVar11);
        break;
      }
      lVar5 = (longlong)&DAT_180ae5f90 - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar5]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_18072e6f3;
      }
    }
  }
  iVar4 = *(int *)(param_2 + 0x10);
  if (local_30 == iVar4) {
    if (local_30 != 0) {
      pbVar3 = local_38;
      do {
        pbVar1 = pbVar3 + (*(longlong *)(param_2 + 8) - (longlong)local_38);
        iVar4 = (uint)*pbVar3 - (uint)*pbVar1;
        if (iVar4 != 0) break;
        pbVar3 = pbVar3 + 1;
      } while (*pbVar1 != 0);
    }
LAB_18072e756:
    if (iVar4 == 0) {
      local_40 = rglVarString::vftable;
      if (local_38 != (byte *)0x0) {
        FUN_18074b280();
        return puVar7;
      }
      return puVar7;
    }
  }
  else if (local_30 == 0) goto LAB_18072e756;
  puVar7 = (undefined8 *)puVar7[0xb];
  local_40 = rglVarString::vftable;
  if (local_38 != (byte *)0x0) {
    FUN_18074b280();
  }
  if (puVar7 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  goto LAB_18072e650;
}



/* FUN_18072e990 @ 0x18072e990 */

void FUN_18072e990(undefined8 param_1,char *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  longlong lVar4;
  
  cVar1 = *param_2;
  pcVar3 = param_2;
  while (cVar1 != '\0') {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  pcVar3 = pcVar3 + (1 - (longlong)param_2);
  puVar2 = (undefined1 *)xml_out_of_memory(param_1,pcVar3);
  if (pcVar3 != (char *)0x0) {
    lVar4 = (longlong)param_2 - (longlong)puVar2;
    do {
      *puVar2 = puVar2[lVar4];
      puVar2 = puVar2 + 1;
      pcVar3 = pcVar3 + -1;
    } while (pcVar3 != (char *)0x0);
  }
  return;
}



/* FUN_180755e30 @ 0x180755e30 */

undefined8 * FUN_180755e30(undefined8 *param_1)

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
  param_1[8] = rglString_base::vftable;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[8] = rglVarString::vftable;
  param_1[0xb] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[0xc] = rglString_base::vftable;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xc] = rglVarString::vftable;
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0x11] = rglString_base::vftable;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x11] = rglVarString::vftable;
  param_1[0x14] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  return param_1;
}



/* parse_module_metadata @ 0x180755f10 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong parse_module_metadata(longlong param_1)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  longlong lVar10;
  ulonglong uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 uVar15;
  undefined1 auStack_31b8 [32];
  undefined **local_3198;
  void *local_3190;
  uint local_3188;
  undefined4 local_3180;
  undefined4 local_317c;
  undefined **local_3178;
  void *local_3170;
  uint local_3168;
  undefined4 local_3160;
  undefined4 local_315c;
  undefined **local_3158;
  void *local_3150;
  uint local_3148;
  undefined4 local_3140;
  undefined4 local_313c;
  undefined **local_3138;
  void *local_3130;
  uint local_3128;
  undefined4 local_311c;
  undefined **local_3118;
  longlong local_3110;
  int local_3108;
  undefined4 local_3100;
  longlong local_30f8 [3];
  undefined4 local_30e0;
  undefined8 local_30d8;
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
  
  local_30 = 0x180755f2c;
  local_30d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_31b8;
  cVar1 = FUN_18071fdd0();
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_1807278c0(&local_3138,param_1);
  local_30c8 = 0;
  uStack_30c0 = 0;
  pcVar9 = (char *)0x0;
  local_30a8 = 0;
  local_30a0 = 0;
  local_3098 = (char *)0x0;
  local_3088 = 0;
  local_3068 = local_3050;
  local_3060 = local_3050;
  local_3058 = &local_50;
  local_50 = &LAB_18005e2c0;
  local_48 = pool_allocator_free;
  local_30f8[0] = 0;
  local_30f8[1] = 0;
  local_30f8[2] = 0;
  local_30e0 = 10;
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(param_1 + 8);
  }
  load_and_parse_xml_file(puVar4,&local_30c8,local_30f8);
  pcVar14 = "Module";
  do {
    pcVar13 = pcVar14;
    pcVar14 = pcVar13 + 1;
  } while (*pcVar14 != '\0');
  for (pcVar14 = local_3098; pcVar12 = pcVar9, pcVar14 != (char *)0x0;
      pcVar14 = *(char **)(pcVar14 + 0x58)) {
    pcVar5 = *(char **)pcVar14;
    if (pcVar5 == (char *)0x0) {
      pcVar5 = &DAT_180e57a6c;
      pcVar6 = pcVar9;
    }
    else {
      pcVar6 = *(char **)(pcVar14 + 0x10);
    }
    if (pcVar6 == pcVar13 + -0x180ae971b) {
      pcVar6 = pcVar6 + (longlong)pcVar5;
      pcVar12 = pcVar14;
      if (pcVar6 <= pcVar5) break;
      lVar10 = (longlong)"Module" - (longlong)pcVar5;
      while (*pcVar5 == pcVar5[lVar10]) {
        pcVar5 = pcVar5 + 1;
        if (pcVar6 <= pcVar5) goto LAB_180756086;
      }
    }
  }
LAB_180756086:
  pcVar14 = "Name";
  do {
    pcVar13 = pcVar14;
    pcVar14 = pcVar13 + 1;
  } while (*pcVar14 != '\0');
  pcVar14 = *(char **)(pcVar12 + 0x30);
  for (pcVar12 = pcVar14; pcVar5 = pcVar9, pcVar12 != (char *)0x0;
      pcVar12 = *(char **)(pcVar12 + 0x58)) {
    pcVar6 = *(char **)pcVar12;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar7 = pcVar9;
    }
    else {
      pcVar7 = *(char **)(pcVar12 + 0x10);
    }
    if (pcVar7 == pcVar13 + -0x180ae3a73) {
      pcVar7 = pcVar6 + (longlong)pcVar7;
      pcVar5 = pcVar12;
      if (pcVar7 <= pcVar6) break;
      lVar10 = (longlong)&DAT_180ae3a74 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar10]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar7 <= pcVar6) goto LAB_1807560ee;
      }
    }
  }
LAB_1807560ee:
  pcVar13 = "Id";
  do {
    pcVar12 = pcVar13;
    pcVar13 = pcVar12 + 1;
  } while (*pcVar13 != '\0');
  for (pcVar13 = pcVar14; pcVar6 = pcVar9, pcVar13 != (char *)0x0;
      pcVar13 = *(char **)(pcVar13 + 0x58)) {
    pcVar7 = *(char **)pcVar13;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar8 = pcVar9;
    }
    else {
      pcVar8 = *(char **)(pcVar13 + 0x10);
    }
    if (pcVar8 == pcVar12 + -0x180ae9717) {
      pcVar8 = pcVar8 + (longlong)pcVar7;
      pcVar6 = pcVar13;
      if (pcVar8 <= pcVar7) break;
      lVar10 = (longlong)&DAT_180ae9718 - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar10]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar8 <= pcVar7) goto LAB_18075615e;
      }
    }
  }
LAB_18075615e:
  pcVar13 = "Version";
  do {
    pcVar12 = pcVar13;
    pcVar13 = pcVar12 + 1;
  } while (*pcVar13 != '\0');
  for (pcVar13 = pcVar14; pcVar7 = pcVar9, pcVar13 != (char *)0x0;
      pcVar13 = *(char **)(pcVar13 + 0x58)) {
    pcVar8 = *(char **)pcVar13;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar9;
    }
    else {
      pcVar2 = *(char **)(pcVar13 + 0x10);
    }
    if (pcVar2 == pcVar12 + -0x180adf56f) {
      pcVar2 = pcVar8 + (longlong)pcVar2;
      pcVar7 = pcVar13;
      if (pcVar2 <= pcVar8) break;
      lVar10 = (longlong)"Version" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar10]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_1807561ce;
      }
    }
  }
LAB_1807561ce:
  pcVar13 = "Official";
  do {
    pcVar12 = pcVar13;
    pcVar13 = pcVar12 + 1;
  } while (*pcVar13 != '\0');
  for (; pcVar13 = pcVar9, pcVar14 != (char *)0x0; pcVar14 = *(char **)(pcVar14 + 0x58)) {
    pcVar8 = *(char **)pcVar14;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar9;
    }
    else {
      pcVar2 = *(char **)(pcVar14 + 0x10);
    }
    if (pcVar2 == pcVar12 + -0x180af71cf) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      pcVar13 = pcVar14;
      if (pcVar2 <= pcVar8) break;
      lVar10 = (longlong)"Official" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar10]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_18075623e;
      }
    }
  }
LAB_18075623e:
  pcVar14 = "value";
  do {
    pcVar12 = pcVar14;
    pcVar14 = pcVar12 + 1;
  } while (*pcVar14 != '\0');
  for (pcVar14 = *(char **)(pcVar5 + 0x40); pcVar5 = pcVar9, pcVar14 != (char *)0x0;
      pcVar14 = *(char **)(pcVar14 + 0x30)) {
    pcVar8 = *(char **)pcVar14;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar9;
    }
    else {
      pcVar2 = *(char **)(pcVar14 + 0x10);
    }
    if (pcVar2 == pcVar12 + -0x180ae972b) {
      pcVar2 = pcVar8 + (longlong)pcVar2;
      pcVar5 = pcVar14;
      if (pcVar2 <= pcVar8) break;
      lVar10 = (longlong)"value" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar10]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_1807562ae;
      }
    }
  }
LAB_1807562ae:
  puVar4 = &DAT_180e57a6c;
  if (*(undefined1 **)(pcVar5 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(pcVar5 + 8);
  }
  FUN_180722ca0(&local_3158,puVar4);
  pcVar14 = "value";
  do {
    pcVar12 = pcVar14;
    pcVar14 = pcVar12 + 1;
  } while (*pcVar14 != '\0');
  for (pcVar14 = *(char **)(pcVar6 + 0x40); pcVar5 = pcVar9, pcVar14 != (char *)0x0;
      pcVar14 = *(char **)(pcVar14 + 0x30)) {
    pcVar6 = *(char **)pcVar14;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar8 = pcVar9;
    }
    else {
      pcVar8 = *(char **)(pcVar14 + 0x10);
    }
    if (pcVar8 == pcVar12 + -0x180ae972b) {
      pcVar8 = pcVar8 + (longlong)pcVar6;
      pcVar5 = pcVar14;
      if (pcVar8 <= pcVar6) break;
      lVar10 = (longlong)"value" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar10]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar8 <= pcVar6) goto LAB_18075632e;
      }
    }
  }
LAB_18075632e:
  puVar4 = &DAT_180e57a6c;
  if (*(undefined1 **)(pcVar5 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(pcVar5 + 8);
  }
  FUN_180722ca0(&local_3178,puVar4);
  pcVar14 = "value";
  do {
    pcVar12 = pcVar14;
    pcVar14 = pcVar12 + 1;
  } while (*pcVar14 != '\0');
  for (pcVar14 = *(char **)(pcVar7 + 0x40); pcVar5 = pcVar9, pcVar14 != (char *)0x0;
      pcVar14 = *(char **)(pcVar14 + 0x30)) {
    pcVar6 = *(char **)pcVar14;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar7 = pcVar9;
    }
    else {
      pcVar7 = *(char **)(pcVar14 + 0x10);
    }
    if (pcVar7 == pcVar12 + -0x180ae972b) {
      pcVar7 = pcVar7 + (longlong)pcVar6;
      pcVar5 = pcVar14;
      if (pcVar7 <= pcVar6) break;
      lVar10 = (longlong)"value" - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar10]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar7 <= pcVar6) goto LAB_1807563ae;
      }
    }
  }
LAB_1807563ae:
  puVar4 = &DAT_180e57a6c;
  if (*(undefined1 **)(pcVar5 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(pcVar5 + 8);
  }
  FUN_180722ca0(&local_3198,puVar4);
  uVar15 = 0;
  if (pcVar13 == (char *)0x0) goto LAB_18075649a;
  lVar10 = xml_find_attribute(pcVar13,"value");
  puVar4 = &DAT_180e57a6c;
  if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(lVar10 + 8);
  }
  FUN_180722ca0(&local_3118,puVar4);
  pcVar14 = pcVar9;
  if (local_3108 == 4) {
    do {
      pcVar13 = pcVar14 + 1;
      if (pcVar14[local_3110] != pcVar14[0x180ae91b8]) goto LAB_180756450;
      pcVar14 = pcVar13;
    } while (pcVar13 != (char *)0x5);
    uVar15 = 1;
  }
  else {
LAB_180756469:
    uVar15 = 0;
  }
  goto LAB_18075646c;
  while (pcVar9 = pcVar14, pcVar14 != (char *)0x5) {
LAB_180756450:
    pcVar14 = pcVar9 + 1;
    if (pcVar9[local_3110] != pcVar9[0x180b265b0]) goto LAB_180756469;
  }
  uVar15 = 1;
LAB_18075646c:
  local_3118 = rglVarString::vftable;
  if (local_3110 != 0) {
    FUN_18074b280();
  }
  local_3110 = 0;
  local_3100 = 0;
  local_3118 = rglString_base::vftable;
LAB_18075649a:
  uVar3 = crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
  lVar10 = FUN_180755e30(uVar3);
  uVar11 = (ulonglong)local_3128;
  if (local_3130 != (void *)0x0) {
    FUN_180722b50(lVar10 + 0x88,uVar11);
  }
  if (local_3128 != 0) {
    memcpy(*(void **)(lVar10 + 0x90),local_3130,uVar11);
  }
  *(uint *)(lVar10 + 0x98) = local_3128;
  if (*(longlong *)(lVar10 + 0x90) != 0) {
    *(undefined1 *)(uVar11 + *(longlong *)(lVar10 + 0x90)) = 0;
  }
  *(undefined4 *)(lVar10 + 0xa4) = local_311c;
  uVar11 = (ulonglong)local_3148;
  if (local_3150 != (void *)0x0) {
    FUN_180722b50(lVar10 + 0x20,uVar11);
  }
  if (local_3148 != 0) {
    memcpy(*(void **)(lVar10 + 0x28),local_3150,uVar11);
  }
  *(uint *)(lVar10 + 0x30) = local_3148;
  if (*(longlong *)(lVar10 + 0x28) != 0) {
    *(undefined1 *)(uVar11 + *(longlong *)(lVar10 + 0x28)) = 0;
  }
  *(undefined4 *)(lVar10 + 0x3c) = local_313c;
  uVar11 = (ulonglong)local_3168;
  if (local_3170 != (void *)0x0) {
    FUN_180722b50(lVar10,uVar11);
  }
  if (local_3168 != 0) {
    memcpy(*(void **)(lVar10 + 8),local_3170,uVar11);
  }
  *(uint *)(lVar10 + 0x10) = local_3168;
  if (*(longlong *)(lVar10 + 8) != 0) {
    *(undefined1 *)(uVar11 + *(longlong *)(lVar10 + 8)) = 0;
  }
  *(undefined4 *)(lVar10 + 0x1c) = local_315c;
  uVar11 = (ulonglong)local_3188;
  if (local_3190 != (void *)0x0) {
    FUN_180722b50(lVar10 + 0x40,uVar11);
  }
  if (local_3188 != 0) {
    memcpy(*(void **)(lVar10 + 0x48),local_3190,uVar11);
  }
  *(uint *)(lVar10 + 0x50) = local_3188;
  if (*(longlong *)(lVar10 + 0x48) != 0) {
    *(undefined1 *)(uVar11 + *(longlong *)(lVar10 + 0x48)) = 0;
  }
  *(undefined4 *)(lVar10 + 0x5c) = local_317c;
  *(undefined1 *)(lVar10 + 0x80) = uVar15;
  (**(code **)(*(longlong *)(lVar10 + 0x60) + 0x10))((longlong *)(lVar10 + 0x60),&DAT_180b265b8);
  local_3198 = rglVarString::vftable;
  if (local_3190 != (void *)0x0) {
    FUN_18074b280();
  }
  local_3190 = (void *)0x0;
  local_3180 = 0;
  local_3198 = rglString_base::vftable;
  local_3178 = rglVarString::vftable;
  if (local_3170 != (void *)0x0) {
    FUN_18074b280();
  }
  local_3170 = (void *)0x0;
  local_3160 = 0;
  local_3178 = rglString_base::vftable;
  local_3158 = rglVarString::vftable;
  if (local_3150 != (void *)0x0) {
    FUN_18074b280();
  }
  local_3150 = (void *)0x0;
  local_3140 = 0;
  local_3158 = rglString_base::vftable;
  if (local_30f8[0] != 0) {
    FUN_18074b280();
  }
  memory_pool_clear(&local_3068);
  local_3138 = rglVarString::vftable;
  if (local_3130 != (void *)0x0) {
    FUN_18074b280();
  }
  return lVar10;
}



