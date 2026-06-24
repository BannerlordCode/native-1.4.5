/* Module 112: address range 0x180975f10 .. 0x180989e40 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180975f10 @ 0x180975f10 */

int FUN_180975f10(longlong *param_1,uint *param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  int *piVar7;
  undefined8 local_res18;
  
  lVar1 = param_1[5];
  local_res18 = param_3;
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  if (param_4 == (longlong *)0x0) {
    iVar3 = *(int *)((longlong)param_1 + 0x24);
    if (iVar3 == -1) {
      iVar3 = 0x1c;
      goto LAB_1809760d2;
    }
    if (iVar3 == (int)param_1[1]) {
      iVar2 = iVar3 * 2;
      if (iVar3 * 2 < 4) {
        iVar2 = 4;
      }
      iVar3 = FUN_18094acd0(param_1,iVar2);
      if (iVar3 != 0) goto LAB_1809760d2;
    }
    if ((int)param_1[1] == 0) {
LAB_18097605b:
      iVar3 = 0x1c;
      goto LAB_1809760d2;
    }
    lVar4 = (longlong)
            (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U);
    piVar7 = (int *)(*param_1 + lVar4 * 4);
    iVar3 = *(int *)(*param_1 + lVar4 * 4);
    if (iVar3 != -1) {
      lVar4 = param_1[2];
      do {
        lVar6 = (longlong)iVar3 * 0x20;
        if ((*(longlong *)(lVar6 + lVar4) == *(longlong *)param_2) &&
           (*(longlong *)(lVar6 + 8 + lVar4) == *(longlong *)(param_2 + 2))) goto LAB_18097605b;
        piVar7 = (int *)(lVar4 + 0x10 + lVar6);
        iVar3 = *piVar7;
      } while (iVar3 != -1);
    }
    iVar3 = FUN_1809469d0(param_1,param_2,&local_res18,piVar7);
  }
  else {
    *param_4 = 0;
    iVar3 = *(int *)((longlong)param_1 + 0x24);
    if (iVar3 == -1) {
      iVar3 = 0x1c;
      goto LAB_1809760d2;
    }
    if (iVar3 == (int)param_1[1]) {
      iVar2 = iVar3 * 2;
      if (iVar3 * 2 < 4) {
        iVar2 = 4;
      }
      iVar3 = FUN_18094acd0(param_1,iVar2);
      if (iVar3 != 0) goto LAB_1809760d2;
    }
    if ((int)param_1[1] == 0) {
      iVar3 = 0x1c;
      goto LAB_1809760d2;
    }
    lVar4 = (longlong)
            (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U);
    plVar5 = (longlong *)(*param_1 + lVar4 * 4);
    iVar3 = *(int *)(*param_1 + lVar4 * 4);
    if (iVar3 != -1) {
      do {
        plVar5 = (longlong *)((longlong)iVar3 * 0x20 + param_1[2]);
        if ((*plVar5 == *(longlong *)param_2) && (plVar5[1] == *(longlong *)(param_2 + 2))) {
          *param_4 = plVar5[3];
          goto LAB_1809760d0;
        }
        iVar3 = (int)plVar5[2];
        plVar5 = plVar5 + 2;
      } while (iVar3 != -1);
    }
    iVar3 = FUN_1809469d0(param_1,param_2,&local_res18,plVar5);
  }
  if (iVar3 == 0) {
LAB_1809760d0:
    iVar3 = 0;
  }
LAB_1809760d2:
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  return iVar3;
}




/* fmod_runtime_manager_update_core @ 0x180976100 */

undefined8 fmod_runtime_manager_update_core(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  longlong local_res18;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  plVar4 = (longlong *)(**(code **)(*param_2 + 0x100))(param_2,0);
  if (plVar4 != (longlong *)0x0) {
    iVar1 = *(int *)(param_1 + 0x38);
    iVar7 = 0;
    if (0 < (longlong)iVar1) {
      lVar6 = 0;
      do {
        local_res18 = 0;
        puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x30) + lVar6 * 8);
        local_48 = *(undefined4 *)(puVar2 + 2);
        uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
        uStack_40 = *(undefined4 *)(puVar2 + 3);
        uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
        uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
        lVar3 = local_res18;
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        if (local_res18 == 0) {
          *(short *)((longlong)puVar2 + 0xe) = *(short *)((longlong)puVar2 + 0xe) + 1;
          uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
        }
        else {
          *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
          uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
        }
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        if (lVar3 != 0) {
          (**(code **)*puVar2)(puVar2,0);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                        0x55d,1);
          FUN_18097e8b0((longlong *)(param_1 + 0x30),iVar7,&local_res18);
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 1;
      } while (lVar6 < iVar1);
    }
    plVar4 = (longlong *)(**(code **)(*param_2 + 0xf8))(param_2,0);
    if (plVar4 != (longlong *)0x0) {
      iVar1 = *(int *)(param_1 + 0x48);
      iVar7 = 0;
      if (0 < (longlong)iVar1) {
        lVar6 = 0;
        do {
          local_res18 = 0;
          puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x40) + lVar6 * 8);
          local_48 = *(undefined4 *)(puVar2 + 2);
          uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
          uStack_40 = *(undefined4 *)(puVar2 + 3);
          uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
          uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
          lVar3 = local_res18;
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          if (local_res18 == 0) {
            *(short *)((longlong)puVar2 + 0xe) = *(short *)((longlong)puVar2 + 0xe) + 1;
            uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
          }
          else {
            *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
            uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
          }
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          if (lVar3 != 0) {
            (**(code **)*puVar2)(puVar2,0);
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                          ,0x55d,1);
            FUN_18097e8b0((longlong *)(param_1 + 0x40),iVar7,&local_res18);
          }
          iVar7 = iVar7 + 1;
          lVar6 = lVar6 + 1;
        } while (lVar6 < iVar1);
      }
      plVar4 = (longlong *)(**(code **)(*param_2 + 0xe0))(param_2,0);
      if (plVar4 != (longlong *)0x0) {
        iVar1 = *(int *)(param_1 + 0x58);
        iVar7 = 0;
        if (0 < (longlong)iVar1) {
          lVar6 = 0;
          do {
            local_res18 = 0;
            puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x50) + lVar6 * 8);
            local_48 = *(undefined4 *)(puVar2 + 2);
            uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
            uStack_40 = *(undefined4 *)(puVar2 + 3);
            uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
            uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
            lVar3 = local_res18;
            if ((int)uVar5 != 0) {
              return uVar5;
            }
            if (local_res18 == 0) {
              *(short *)((longlong)puVar2 + 0xe) = *(short *)((longlong)puVar2 + 0xe) + 1;
              uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
            }
            else {
              *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
              uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
            }
            if ((int)uVar5 != 0) {
              return uVar5;
            }
            if (lVar3 != 0) {
              (**(code **)*puVar2)(puVar2,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                            ,0x55d,1);
              FUN_18097e8b0((longlong *)(param_1 + 0x50),iVar7,&local_res18);
            }
            iVar7 = iVar7 + 1;
            lVar6 = lVar6 + 1;
          } while (lVar6 < iVar1);
        }
        plVar4 = (longlong *)(**(code **)(*param_2 + 0xf0))(param_2,0);
        if (plVar4 != (longlong *)0x0) {
          iVar1 = *(int *)(param_1 + 0x68);
          iVar7 = 0;
          if (0 < (longlong)iVar1) {
            lVar6 = 0;
            do {
              local_res18 = 0;
              puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x60) + lVar6 * 8);
              local_48 = *(undefined4 *)(puVar2 + 2);
              uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
              uStack_40 = *(undefined4 *)(puVar2 + 3);
              uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
              uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
              lVar3 = local_res18;
              if ((int)uVar5 != 0) {
                return uVar5;
              }
              if (local_res18 == 0) {
                *(short *)((longlong)puVar2 + 0xe) = *(short *)((longlong)puVar2 + 0xe) + 1;
                uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
              }
              else {
                *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
                uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
              }
              if ((int)uVar5 != 0) {
                return uVar5;
              }
              if (lVar3 != 0) {
                (**(code **)*puVar2)(puVar2,0);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                              "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                              ,0x55d,1);
                FUN_18097e8b0((longlong *)(param_1 + 0x60),iVar7,&local_res18);
              }
              iVar7 = iVar7 + 1;
              lVar6 = lVar6 + 1;
            } while (lVar6 < iVar1);
          }
          plVar4 = (longlong *)(**(code **)(*param_2 + 0xe8))(param_2,0);
          if (plVar4 != (longlong *)0x0) {
            iVar1 = *(int *)(param_1 + 0x78);
            iVar7 = 0;
            if (0 < (longlong)iVar1) {
              lVar6 = 0;
              do {
                local_res18 = 0;
                puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x70) + lVar6 * 8);
                local_48 = *(undefined4 *)(puVar2 + 2);
                uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                uStack_40 = *(undefined4 *)(puVar2 + 3);
                uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
                lVar3 = local_res18;
                if ((int)uVar5 != 0) {
                  return uVar5;
                }
                if (local_res18 == 0) {
                  *(short *)((longlong)puVar2 + 0xe) = *(short *)((longlong)puVar2 + 0xe) + 1;
                  uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                }
                else {
                  *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
                  uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
                }
                if ((int)uVar5 != 0) {
                  return uVar5;
                }
                if (lVar3 != 0) {
                  (**(code **)*puVar2)(puVar2,0);
                  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                ,0x55d,1);
                  FUN_18097e8b0((longlong *)(param_1 + 0x70),iVar7,&local_res18);
                }
                iVar7 = iVar7 + 1;
                lVar6 = lVar6 + 1;
              } while (lVar6 < iVar1);
            }
            plVar4 = (longlong *)(**(code **)(*param_2 + 0xd8))(param_2,0);
            if (plVar4 != (longlong *)0x0) {
              iVar7 = 0;
              iVar1 = *(int *)(param_1 + 0x88);
              if (0 < (longlong)iVar1) {
                lVar6 = 0;
                do {
                  local_res18 = 0;
                  puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x80) + lVar6 * 8);
                  local_48 = *(undefined4 *)(puVar2 + 2);
                  uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                  uStack_40 = *(undefined4 *)(puVar2 + 3);
                  uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                  uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
                  lVar3 = local_res18;
                  if ((int)uVar5 != 0) {
                    return uVar5;
                  }
                  if (local_res18 == 0) {
                    *(short *)((longlong)puVar2 + 0xe) = *(short *)((longlong)puVar2 + 0xe) + 1;
                    uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                  }
                  else {
                    *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
                    uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
                  }
                  if ((int)uVar5 != 0) {
                    return uVar5;
                  }
                  if (lVar3 != 0) {
                    (**(code **)*puVar2)(puVar2,0);
                    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                  ,0x55d,1);
                    FUN_18097e8b0((longlong *)(param_1 + 0x80),iVar7,&local_res18);
                  }
                  iVar7 = iVar7 + 1;
                  lVar6 = lVar6 + 1;
                } while (lVar6 < iVar1);
              }
              plVar4 = (longlong *)(**(code **)(*param_2 + 0xd0))(param_2,0);
              if (plVar4 != (longlong *)0x0) {
                iVar7 = 0;
                iVar1 = *(int *)(param_1 + 0x98);
                if (0 < (longlong)iVar1) {
                  lVar6 = 0;
                  do {
                    local_res18 = 0;
                    puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x90) + lVar6 * 8);
                    local_48 = *(undefined4 *)(puVar2 + 2);
                    uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                    uStack_40 = *(undefined4 *)(puVar2 + 3);
                    uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                    uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
                    lVar3 = local_res18;
                    if ((int)uVar5 != 0) {
                      return uVar5;
                    }
                    if (local_res18 == 0) {
                      *(short *)((longlong)puVar2 + 0xe) = *(short *)((longlong)puVar2 + 0xe) + 1;
                      uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                    }
                    else {
                      *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
                      uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
                    }
                    if ((int)uVar5 != 0) {
                      return uVar5;
                    }
                    if (lVar3 != 0) {
                      (**(code **)*puVar2)(puVar2,0);
                      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                    ,0x55d,1);
                      FUN_18097e8b0((longlong *)(param_1 + 0x90),iVar7,&local_res18);
                    }
                    iVar7 = iVar7 + 1;
                    lVar6 = lVar6 + 1;
                  } while (lVar6 < iVar1);
                }
                plVar4 = (longlong *)(**(code **)(*param_2 + 200))(param_2,0);
                if (plVar4 != (longlong *)0x0) {
                  iVar7 = 0;
                  iVar1 = *(int *)(param_1 + 0xa8);
                  if (0 < (longlong)iVar1) {
                    lVar6 = 0;
                    do {
                      local_res18 = 0;
                      puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0xa0) + lVar6 * 8);
                      local_48 = *(undefined4 *)(puVar2 + 2);
                      uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                      uStack_40 = *(undefined4 *)(puVar2 + 3);
                      uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                      uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
                      lVar3 = local_res18;
                      if ((int)uVar5 != 0) {
                        return uVar5;
                      }
                      if (local_res18 == 0) {
                        *(short *)((longlong)puVar2 + 0xe) = *(short *)((longlong)puVar2 + 0xe) + 1;
                        uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                      }
                      else {
                        *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
                        uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
                      }
                      if ((int)uVar5 != 0) {
                        return uVar5;
                      }
                      if (lVar3 != 0) {
                        (**(code **)*puVar2)(puVar2,0);
                        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                      ,0x55d,1);
                        FUN_18097e8b0((longlong *)(param_1 + 0xa0),iVar7,&local_res18);
                      }
                      iVar7 = iVar7 + 1;
                      lVar6 = lVar6 + 1;
                    } while (lVar6 < iVar1);
                  }
                  plVar4 = (longlong *)(**(code **)(*param_2 + 0xc0))(param_2,0);
                  if (plVar4 != (longlong *)0x0) {
                    iVar7 = 0;
                    iVar1 = *(int *)(param_1 + 0xb8);
                    if (0 < (longlong)iVar1) {
                      lVar6 = 0;
                      do {
                        local_res18 = 0;
                        puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0xb0) + lVar6 * 8);
                        local_48 = *(undefined4 *)(puVar2 + 2);
                        uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                        uStack_40 = *(undefined4 *)(puVar2 + 3);
                        uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                        uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
                        lVar3 = local_res18;
                        if ((int)uVar5 != 0) {
                          return uVar5;
                        }
                        if (local_res18 == 0) {
                          *(short *)((longlong)puVar2 + 0xe) =
                               *(short *)((longlong)puVar2 + 0xe) + 1;
                          uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                        }
                        else {
                          *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
                          uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
                        }
                        if ((int)uVar5 != 0) {
                          return uVar5;
                        }
                        if (lVar3 != 0) {
                          (**(code **)*puVar2)(puVar2,0);
                          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                        ,0x55d,1);
                          FUN_18097e8b0((longlong *)(param_1 + 0xb0),iVar7,&local_res18);
                        }
                        iVar7 = iVar7 + 1;
                        lVar6 = lVar6 + 1;
                      } while (lVar6 < iVar1);
                    }
                    plVar4 = (longlong *)(**(code **)(*param_2 + 0xb8))(param_2,0);
                    if (plVar4 != (longlong *)0x0) {
                      iVar7 = 0;
                      iVar1 = *(int *)(param_1 + 200);
                      if (0 < (longlong)iVar1) {
                        lVar6 = 0;
                        do {
                          local_res18 = 0;
                          puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0xc0) + lVar6 * 8);
                          local_48 = *(undefined4 *)(puVar2 + 2);
                          uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                          uStack_40 = *(undefined4 *)(puVar2 + 3);
                          uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                          uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
                          lVar3 = local_res18;
                          if ((int)uVar5 != 0) {
                            return uVar5;
                          }
                          if (local_res18 == 0) {
                            *(short *)((longlong)puVar2 + 0xe) =
                                 *(short *)((longlong)puVar2 + 0xe) + 1;
                            uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                          }
                          else {
                            *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
                            uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
                          }
                          if ((int)uVar5 != 0) {
                            return uVar5;
                          }
                          if (lVar3 != 0) {
                            (**(code **)*puVar2)(puVar2,0);
                            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                          ,0x55d,1);
                            FUN_18097e8b0((longlong *)(param_1 + 0xc0),iVar7,&local_res18);
                          }
                          iVar7 = iVar7 + 1;
                          lVar6 = lVar6 + 1;
                        } while (lVar6 < iVar1);
                      }
                      plVar4 = (longlong *)(**(code **)(*param_2 + 0x48))(param_2,0);
                      if (plVar4 != (longlong *)0x0) {
                        iVar7 = 0;
                        iVar1 = *(int *)(param_1 + 0xd8);
                        if (0 < (longlong)iVar1) {
                          lVar6 = 0;
                          do {
                            local_res18 = 0;
                            puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0xd0) + lVar6 * 8);
                            local_48 = *(undefined4 *)(puVar2 + 2);
                            uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                            uStack_40 = *(undefined4 *)(puVar2 + 3);
                            uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                            uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
                            lVar3 = local_res18;
                            if ((int)uVar5 != 0) {
                              return uVar5;
                            }
                            if (local_res18 == 0) {
                              *(short *)((longlong)puVar2 + 0xe) =
                                   *(short *)((longlong)puVar2 + 0xe) + 1;
                              uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                            }
                            else {
                              *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
                              uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
                            }
                            if ((int)uVar5 != 0) {
                              return uVar5;
                            }
                            if (lVar3 != 0) {
                              (**(code **)*puVar2)(puVar2,0);
                              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                            ,0x55d,1);
                              FUN_18097e8b0((longlong *)(param_1 + 0xd0),iVar7,&local_res18);
                            }
                            iVar7 = iVar7 + 1;
                            lVar6 = lVar6 + 1;
                          } while (lVar6 < iVar1);
                        }
                        plVar4 = (longlong *)(**(code **)(*param_2 + 0xa8))(param_2,0);
                        if (plVar4 != (longlong *)0x0) {
                          iVar7 = 0;
                          iVar1 = *(int *)(param_1 + 0xe8);
                          if (0 < (longlong)iVar1) {
                            lVar6 = 0;
                            do {
                              local_res18 = 0;
                              puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0xe0) + lVar6 * 8);
                              local_48 = *(undefined4 *)(puVar2 + 2);
                              uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                              uStack_40 = *(undefined4 *)(puVar2 + 3);
                              uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                              uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
                              lVar3 = local_res18;
                              if ((int)uVar5 != 0) {
                                return uVar5;
                              }
                              if (local_res18 == 0) {
                                *(short *)((longlong)puVar2 + 0xe) =
                                     *(short *)((longlong)puVar2 + 0xe) + 1;
                                uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                              }
                              else {
                                *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
                                uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
                              }
                              if ((int)uVar5 != 0) {
                                return uVar5;
                              }
                              if (lVar3 != 0) {
                                (**(code **)*puVar2)(puVar2,0);
                                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                              "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                              ,0x55d,1);
                                FUN_18097e8b0((longlong *)(param_1 + 0xe0),iVar7,&local_res18);
                              }
                              iVar7 = iVar7 + 1;
                              lVar6 = lVar6 + 1;
                            } while (lVar6 < iVar1);
                          }
                          plVar4 = (longlong *)(**(code **)(*param_2 + 0x70))(param_2,0);
                          if (plVar4 != (longlong *)0x0) {
                            iVar7 = 0;
                            iVar1 = *(int *)(param_1 + 0xf8);
                            if (0 < (longlong)iVar1) {
                              lVar6 = 0;
                              do {
                                local_res18 = 0;
                                puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0xf0) + lVar6 * 8)
                                ;
                                local_48 = *(undefined4 *)(puVar2 + 2);
                                uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                                uStack_40 = *(undefined4 *)(puVar2 + 3);
                                uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                                uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
                                lVar3 = local_res18;
                                if ((int)uVar5 != 0) {
                                  return uVar5;
                                }
                                if (local_res18 == 0) {
                                  *(short *)((longlong)puVar2 + 0xe) =
                                       *(short *)((longlong)puVar2 + 0xe) + 1;
                                  uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                }
                                else {
                                  *(short *)(local_res18 + 0xe) = *(short *)(local_res18 + 0xe) + 1;
                                  uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
                                }
                                if ((int)uVar5 != 0) {
                                  return uVar5;
                                }
                                if (lVar3 != 0) {
                                  (**(code **)*puVar2)(puVar2,0);
                                  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                ,0x55d,1);
                                  FUN_18097e8b0((longlong *)(param_1 + 0xf0),iVar7,&local_res18);
                                }
                                iVar7 = iVar7 + 1;
                                lVar6 = lVar6 + 1;
                              } while (lVar6 < iVar1);
                            }
                            plVar4 = (longlong *)(**(code **)(*param_2 + 0xa0))(param_2,0);
                            if (plVar4 != (longlong *)0x0) {
                              iVar7 = 0;
                              iVar1 = *(int *)(param_1 + 0x108);
                              if (0 < (longlong)iVar1) {
                                lVar6 = 0;
                                do {
                                  local_res18 = 0;
                                  puVar2 = *(undefined8 **)
                                            (*(longlong *)(param_1 + 0x100) + lVar6 * 8);
                                  local_48 = *(undefined4 *)(puVar2 + 2);
                                  uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                                  uStack_40 = *(undefined4 *)(puVar2 + 3);
                                  uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                                  uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
                                  lVar3 = local_res18;
                                  if ((int)uVar5 != 0) {
                                    return uVar5;
                                  }
                                  if (local_res18 == 0) {
                                    *(short *)((longlong)puVar2 + 0xe) =
                                         *(short *)((longlong)puVar2 + 0xe) + 1;
                                    uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                  }
                                  else {
                                    *(short *)(local_res18 + 0xe) =
                                         *(short *)(local_res18 + 0xe) + 1;
                                    uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
                                  }
                                  if ((int)uVar5 != 0) {
                                    return uVar5;
                                  }
                                  if (lVar3 != 0) {
                                    (**(code **)*puVar2)(puVar2,0);
                                    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                    FUN_18097e8b0((longlong *)(param_1 + 0x100),iVar7,&local_res18);
                                  }
                                  iVar7 = iVar7 + 1;
                                  lVar6 = lVar6 + 1;
                                } while (lVar6 < iVar1);
                              }
                              plVar4 = (longlong *)(**(code **)(*param_2 + 0x98))(param_2,0);
                              if (plVar4 != (longlong *)0x0) {
                                iVar7 = 0;
                                iVar1 = *(int *)(param_1 + 0x118);
                                if (0 < (longlong)iVar1) {
                                  lVar6 = 0;
                                  do {
                                    local_res18 = 0;
                                    puVar2 = *(undefined8 **)
                                              (*(longlong *)(param_1 + 0x110) + lVar6 * 8);
                                    local_48 = *(undefined4 *)(puVar2 + 2);
                                    uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                                    uStack_40 = *(undefined4 *)(puVar2 + 3);
                                    uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                                    uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18);
                                    lVar3 = local_res18;
                                    if ((int)uVar5 != 0) {
                                      return uVar5;
                                    }
                                    if (local_res18 == 0) {
                                      *(short *)((longlong)puVar2 + 0xe) =
                                           *(short *)((longlong)puVar2 + 0xe) + 1;
                                      uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                    }
                                    else {
                                      *(short *)(local_res18 + 0xe) =
                                           *(short *)(local_res18 + 0xe) + 1;
                                      uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res18);
                                    }
                                    if ((int)uVar5 != 0) {
                                      return uVar5;
                                    }
                                    if (lVar3 != 0) {
                                      (**(code **)*puVar2)(puVar2,0);
                                      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                                    puVar2,
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                      FUN_18097e8b0((longlong *)(param_1 + 0x110),iVar7,&local_res18
                                                   );
                                    }
                                    iVar7 = iVar7 + 1;
                                    lVar6 = lVar6 + 1;
                                  } while (lVar6 < iVar1);
                                }
                                plVar4 = (longlong *)(**(code **)(*param_2 + 0x90))(param_2,0);
                                if (plVar4 != (longlong *)0x0) {
                                  iVar7 = 0;
                                  iVar1 = *(int *)(param_1 + 0x128);
                                  if (0 < (longlong)iVar1) {
                                    lVar6 = 0;
                                    do {
                                      local_res18 = 0;
                                      puVar2 = *(undefined8 **)
                                                (*(longlong *)(param_1 + 0x120) + lVar6 * 8);
                                      local_48 = *(undefined4 *)(puVar2 + 2);
                                      uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                                      uStack_40 = *(undefined4 *)(puVar2 + 3);
                                      uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                                      uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,&local_res18)
                                      ;
                                      lVar3 = local_res18;
                                      if ((int)uVar5 != 0) {
                                        return uVar5;
                                      }
                                      if (local_res18 == 0) {
                                        *(short *)((longlong)puVar2 + 0xe) =
                                             *(short *)((longlong)puVar2 + 0xe) + 1;
                                        uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                      }
                                      else {
                                        *(short *)(local_res18 + 0xe) =
                                             *(short *)(local_res18 + 0xe) + 1;
                                        uVar5 = (**(code **)(*plVar4 + 8))
                                                          (plVar4,puVar2,local_res18);
                                      }
                                      if ((int)uVar5 != 0) {
                                        return uVar5;
                                      }
                                      if (lVar3 != 0) {
                                        (**(code **)*puVar2)(puVar2,0);
                                        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                                      puVar2,
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                        FUN_18097e8b0((longlong *)(param_1 + 0x120),iVar7,
                                                      &local_res18);
                                      }
                                      iVar7 = iVar7 + 1;
                                      lVar6 = lVar6 + 1;
                                    } while (lVar6 < iVar1);
                                  }
                                  plVar4 = (longlong *)(**(code **)(*param_2 + 0x88))(param_2,0);
                                  if (plVar4 != (longlong *)0x0) {
                                    iVar7 = 0;
                                    iVar1 = *(int *)(param_1 + 0x138);
                                    if (0 < (longlong)iVar1) {
                                      lVar6 = 0;
                                      do {
                                        local_res18 = 0;
                                        puVar2 = *(undefined8 **)
                                                  (*(longlong *)(param_1 + 0x130) + lVar6 * 8);
                                        local_48 = *(undefined4 *)(puVar2 + 2);
                                        uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                                        uStack_40 = *(undefined4 *)(puVar2 + 3);
                                        uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                                        uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,
                                                              &local_res18);
                                        lVar3 = local_res18;
                                        if ((int)uVar5 != 0) {
                                          return uVar5;
                                        }
                                        if (local_res18 == 0) {
                                          *(short *)((longlong)puVar2 + 0xe) =
                                               *(short *)((longlong)puVar2 + 0xe) + 1;
                                          uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                        }
                                        else {
                                          *(short *)(local_res18 + 0xe) =
                                               *(short *)(local_res18 + 0xe) + 1;
                                          uVar5 = (**(code **)(*plVar4 + 8))
                                                            (plVar4,puVar2,local_res18);
                                        }
                                        if ((int)uVar5 != 0) {
                                          return uVar5;
                                        }
                                        if (lVar3 != 0) {
                                          (**(code **)*puVar2)(puVar2,0);
                                          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                                        puVar2,
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                          FUN_18097e8b0((longlong *)(param_1 + 0x130),iVar7,
                                                        &local_res18);
                                        }
                                        iVar7 = iVar7 + 1;
                                        lVar6 = lVar6 + 1;
                                      } while (lVar6 < iVar1);
                                    }
                                    plVar4 = (longlong *)(**(code **)(*param_2 + 0x68))(param_2,0);
                                    if (plVar4 != (longlong *)0x0) {
                                      iVar7 = 0;
                                      iVar1 = *(int *)(param_1 + 0x148);
                                      if (0 < (longlong)iVar1) {
                                        lVar6 = 0;
                                        do {
                                          local_res18 = 0;
                                          puVar2 = *(undefined8 **)
                                                    (*(longlong *)(param_1 + 0x140) + lVar6 * 8);
                                          local_48 = *(undefined4 *)(puVar2 + 2);
                                          uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                                          uStack_40 = *(undefined4 *)(puVar2 + 3);
                                          uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                                          uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,
                                                                &local_res18);
                                          lVar3 = local_res18;
                                          if ((int)uVar5 != 0) {
                                            return uVar5;
                                          }
                                          if (local_res18 == 0) {
                                            *(short *)((longlong)puVar2 + 0xe) =
                                                 *(short *)((longlong)puVar2 + 0xe) + 1;
                                            uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                          }
                                          else {
                                            *(short *)(local_res18 + 0xe) =
                                                 *(short *)(local_res18 + 0xe) + 1;
                                            uVar5 = (**(code **)(*plVar4 + 8))
                                                              (plVar4,puVar2,local_res18);
                                          }
                                          if ((int)uVar5 != 0) {
                                            return uVar5;
                                          }
                                          if (lVar3 != 0) {
                                            (**(code **)*puVar2)(puVar2,0);
                                            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0)
                                                          ,puVar2,
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                            FUN_18097e8b0((longlong *)(param_1 + 0x140),iVar7,
                                                          &local_res18);
                                          }
                                          iVar7 = iVar7 + 1;
                                          lVar6 = lVar6 + 1;
                                        } while (lVar6 < iVar1);
                                      }
                                      plVar4 = (longlong *)(**(code **)(*param_2 + 0x80))(param_2,0)
                                      ;
                                      if (plVar4 != (longlong *)0x0) {
                                        iVar7 = 0;
                                        iVar1 = *(int *)(param_1 + 0x158);
                                        if (0 < (longlong)iVar1) {
                                          lVar6 = 0;
                                          do {
                                            local_res18 = 0;
                                            puVar2 = *(undefined8 **)
                                                      (*(longlong *)(param_1 + 0x150) + lVar6 * 8);
                                            local_48 = *(undefined4 *)(puVar2 + 2);
                                            uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                                            uStack_40 = *(undefined4 *)(puVar2 + 3);
                                            uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                                            uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,
                                                                  &local_res18);
                                            lVar3 = local_res18;
                                            if ((int)uVar5 != 0) {
                                              return uVar5;
                                            }
                                            if (local_res18 == 0) {
                                              *(short *)((longlong)puVar2 + 0xe) =
                                                   *(short *)((longlong)puVar2 + 0xe) + 1;
                                              uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                            }
                                            else {
                                              *(short *)(local_res18 + 0xe) =
                                                   *(short *)(local_res18 + 0xe) + 1;
                                              uVar5 = (**(code **)(*plVar4 + 8))
                                                                (plVar4,puVar2,local_res18);
                                            }
                                            if ((int)uVar5 != 0) {
                                              return uVar5;
                                            }
                                            if (lVar3 != 0) {
                                              (**(code **)*puVar2)(puVar2,0);
                                              FUN_18081b530(*(undefined8 *)
                                                             (PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                                                                                                        
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                              FUN_18097e8b0((longlong *)(param_1 + 0x150),iVar7,
                                                            &local_res18);
                                            }
                                            iVar7 = iVar7 + 1;
                                            lVar6 = lVar6 + 1;
                                          } while (lVar6 < iVar1);
                                        }
                                        plVar4 = (longlong *)
                                                 (**(code **)(*param_2 + 0x78))(param_2,0);
                                        if (plVar4 != (longlong *)0x0) {
                                          iVar7 = 0;
                                          iVar1 = *(int *)(param_1 + 0x168);
                                          if (0 < (longlong)iVar1) {
                                            lVar6 = 0;
                                            do {
                                              local_res18 = 0;
                                              puVar2 = *(undefined8 **)
                                                        (*(longlong *)(param_1 + 0x160) + lVar6 * 8)
                                              ;
                                              local_48 = *(undefined4 *)(puVar2 + 2);
                                              uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14);
                                              uStack_40 = *(undefined4 *)(puVar2 + 3);
                                              uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c);
                                              uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,
                                                                    &local_res18);
                                              lVar3 = local_res18;
                                              if ((int)uVar5 != 0) {
                                                return uVar5;
                                              }
                                              if (local_res18 == 0) {
                                                *(short *)((longlong)puVar2 + 0xe) =
                                                     *(short *)((longlong)puVar2 + 0xe) + 1;
                                                uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                              }
                                              else {
                                                *(short *)(local_res18 + 0xe) =
                                                     *(short *)(local_res18 + 0xe) + 1;
                                                uVar5 = (**(code **)(*plVar4 + 8))
                                                                  (plVar4,puVar2,local_res18);
                                              }
                                              if ((int)uVar5 != 0) {
                                                return uVar5;
                                              }
                                              if (lVar3 != 0) {
                                                (**(code **)*puVar2)(puVar2,0);
                                                FUN_18081b530(*(undefined8 *)
                                                               (PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                                                                                                            
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                                FUN_18097e8b0((longlong *)(param_1 + 0x160),iVar7,
                                                              &local_res18);
                                              }
                                              iVar7 = iVar7 + 1;
                                              lVar6 = lVar6 + 1;
                                            } while (lVar6 < iVar1);
                                          }
                                          plVar4 = (longlong *)
                                                   (**(code **)(*param_2 + 0xb0))(param_2,0);
                                          if (plVar4 != (longlong *)0x0) {
                                            iVar7 = 0;
                                            iVar1 = *(int *)(param_1 + 0x178);
                                            if (0 < (longlong)iVar1) {
                                              lVar6 = 0;
                                              do {
                                                local_res18 = 0;
                                                puVar2 = *(undefined8 **)
                                                          (*(longlong *)(param_1 + 0x170) +
                                                          lVar6 * 8);
                                                local_48 = *(undefined4 *)(puVar2 + 2);
                                                uStack_44 = *(undefined4 *)((longlong)puVar2 + 0x14)
                                                ;
                                                uStack_40 = *(undefined4 *)(puVar2 + 3);
                                                uStack_3c = *(undefined4 *)((longlong)puVar2 + 0x1c)
                                                ;
                                                uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,
                                                                      &local_res18);
                                                lVar3 = local_res18;
                                                if ((int)uVar5 != 0) {
                                                  return uVar5;
                                                }
                                                if (local_res18 == 0) {
                                                  *(short *)((longlong)puVar2 + 0xe) =
                                                       *(short *)((longlong)puVar2 + 0xe) + 1;
                                                  uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                                }
                                                else {
                                                  *(short *)(local_res18 + 0xe) =
                                                       *(short *)(local_res18 + 0xe) + 1;
                                                  uVar5 = (**(code **)(*plVar4 + 8))
                                                                    (plVar4,puVar2,local_res18);
                                                }
                                                if ((int)uVar5 != 0) {
                                                  return uVar5;
                                                }
                                                if (lVar3 != 0) {
                                                  (**(code **)*puVar2)(puVar2,0);
                                                  FUN_18081b530(*(undefined8 *)
                                                                 (PTR_DAT_180ceb350 + 0x1a0),puVar2,
                                                                                                                                
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                                  FUN_18097e8b0((longlong *)(param_1 + 0x170),iVar7,
                                                                &local_res18);
                                                }
                                                iVar7 = iVar7 + 1;
                                                lVar6 = lVar6 + 1;
                                              } while (lVar6 < iVar1);
                                            }
                                            plVar4 = (longlong *)
                                                     (**(code **)(*param_2 + 0x60))(param_2,0);
                                            if (plVar4 != (longlong *)0x0) {
                                              iVar7 = 0;
                                              iVar1 = *(int *)(param_1 + 0x188);
                                              if (0 < (longlong)iVar1) {
                                                lVar6 = 0;
                                                do {
                                                  local_res18 = 0;
                                                  puVar2 = *(undefined8 **)
                                                            (*(longlong *)(param_1 + 0x180) +
                                                            lVar6 * 8);
                                                  local_48 = *(undefined4 *)(puVar2 + 2);
                                                  uStack_44 = *(undefined4 *)
                                                               ((longlong)puVar2 + 0x14);
                                                  uStack_40 = *(undefined4 *)(puVar2 + 3);
                                                  uStack_3c = *(undefined4 *)
                                                               ((longlong)puVar2 + 0x1c);
                                                  uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2,
                                                                        &local_res18);
                                                  lVar3 = local_res18;
                                                  if ((int)uVar5 != 0) {
                                                    return uVar5;
                                                  }
                                                  if (local_res18 == 0) {
                                                    *(short *)((longlong)puVar2 + 0xe) =
                                                         *(short *)((longlong)puVar2 + 0xe) + 1;
                                                    uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                                  }
                                                  else {
                                                    *(short *)(local_res18 + 0xe) =
                                                         *(short *)(local_res18 + 0xe) + 1;
                                                    uVar5 = (**(code **)(*plVar4 + 8))
                                                                      (plVar4,puVar2,local_res18);
                                                  }
                                                  if ((int)uVar5 != 0) {
                                                    return uVar5;
                                                  }
                                                  if (lVar3 != 0) {
                                                    (**(code **)*puVar2)(puVar2,0);
                                                    FUN_18081b530(*(undefined8 *)
                                                                   (PTR_DAT_180ceb350 + 0x1a0),
                                                                  puVar2,
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                                  FUN_18097e8b0((longlong *)(param_1 + 0x180),iVar7,
                                                                &local_res18);
                                                  }
                                                  iVar7 = iVar7 + 1;
                                                  lVar6 = lVar6 + 1;
                                                } while (lVar6 < iVar1);
                                              }
                                              plVar4 = (longlong *)
                                                       (**(code **)(*param_2 + 0x20))(param_2,0);
                                              if (plVar4 != (longlong *)0x0) {
                                                iVar7 = 0;
                                                iVar1 = *(int *)(param_1 + 0x198);
                                                if (0 < (longlong)iVar1) {
                                                  lVar6 = 0;
                                                  do {
                                                    local_res18 = 0;
                                                    puVar2 = *(undefined8 **)
                                                              (*(longlong *)(param_1 + 400) +
                                                              lVar6 * 8);
                                                    local_48 = *(undefined4 *)(puVar2 + 2);
                                                    uStack_44 = *(undefined4 *)
                                                                 ((longlong)puVar2 + 0x14);
                                                    uStack_40 = *(undefined4 *)(puVar2 + 3);
                                                    uStack_3c = *(undefined4 *)
                                                                 ((longlong)puVar2 + 0x1c);
                                                    uVar5 = FUN_180975f10(plVar4[1],&local_48,puVar2
                                                                          ,&local_res18);
                                                    lVar3 = local_res18;
                                                    if ((int)uVar5 != 0) {
                                                      return uVar5;
                                                    }
                                                    if (local_res18 == 0) {
                                                      *(short *)((longlong)puVar2 + 0xe) =
                                                           *(short *)((longlong)puVar2 + 0xe) + 1;
                                                      uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                                    }
                                                    else {
                                                      *(short *)(local_res18 + 0xe) =
                                                           *(short *)(local_res18 + 0xe) + 1;
                                                      uVar5 = (**(code **)(*plVar4 + 8))
                                                                        (plVar4,puVar2,local_res18);
                                                    }
                                                    if ((int)uVar5 != 0) {
                                                      return uVar5;
                                                    }
                                                    if (lVar3 != 0) {
                                                      (**(code **)*puVar2)(puVar2,0);
                                                      FUN_18081b530(*(undefined8 *)
                                                                     (PTR_DAT_180ceb350 + 0x1a0),
                                                                    puVar2,
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                                  FUN_18097e8b0((longlong *)(param_1 + 400),iVar7,
                                                                &local_res18);
                                                  }
                                                  iVar7 = iVar7 + 1;
                                                  lVar6 = lVar6 + 1;
                                                  } while (lVar6 < iVar1);
                                                }
                                                plVar4 = (longlong *)
                                                         (**(code **)(*param_2 + 0x40))(param_2,0);
                                                if (plVar4 != (longlong *)0x0) {
                                                  iVar7 = 0;
                                                  iVar1 = *(int *)(param_1 + 0x1b8);
                                                  if (0 < (longlong)iVar1) {
                                                    lVar6 = 0;
                                                    do {
                                                      local_res18 = 0;
                                                      puVar2 = *(undefined8 **)
                                                                (*(longlong *)(param_1 + 0x1b0) +
                                                                lVar6 * 8);
                                                      local_48 = *(undefined4 *)(puVar2 + 2);
                                                      uStack_44 = *(undefined4 *)
                                                                   ((longlong)puVar2 + 0x14);
                                                      uStack_40 = *(undefined4 *)(puVar2 + 3);
                                                      uStack_3c = *(undefined4 *)
                                                                   ((longlong)puVar2 + 0x1c);
                                                      uVar5 = FUN_180975f10(plVar4[1],&local_48,
                                                                            puVar2,&local_res18);
                                                      lVar3 = local_res18;
                                                      if ((int)uVar5 != 0) {
                                                        return uVar5;
                                                      }
                                                      if (local_res18 == 0) {
                                                        *(short *)((longlong)puVar2 + 0xe) =
                                                             *(short *)((longlong)puVar2 + 0xe) + 1;
                                                        uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
                                                      }
                                                      else {
                                                        *(short *)(local_res18 + 0xe) =
                                                             *(short *)(local_res18 + 0xe) + 1;
                                                        uVar5 = (**(code **)(*plVar4 + 8))
                                                                          (plVar4,puVar2,local_res18
                                                                          );
                                                      }
                                                      if ((int)uVar5 != 0) {
                                                        return uVar5;
                                                      }
                                                      if (lVar3 != 0) {
                                                        (**(code **)*puVar2)(puVar2,0);
                                                        FUN_18081b530(*(undefined8 *)
                                                                       (PTR_DAT_180ceb350 + 0x1a0),
                                                                      puVar2,
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                                  FUN_18097e8b0((longlong *)(param_1 + 0x1b0),iVar7,
                                                                &local_res18);
                                                  }
                                                  iVar7 = iVar7 + 1;
                                                  lVar6 = lVar6 + 1;
                                                  } while (lVar6 < iVar1);
                                                  }
                                                  plVar4 = (longlong *)
                                                           (**(code **)(*param_2 + 0x38))(param_2,0)
                                                  ;
                                                  if (plVar4 != (longlong *)0x0) {
                                                    iVar7 = 0;
                                                    iVar1 = *(int *)(param_1 + 0x1c8);
                                                    if (0 < (longlong)iVar1) {
                                                      lVar6 = 0;
                                                      do {
                                                        local_res18 = 0;
                                                        puVar2 = *(undefined8 **)
                                                                  (*(longlong *)(param_1 + 0x1c0) +
                                                                  lVar6 * 8);
                                                        local_48 = *(undefined4 *)(puVar2 + 2);
                                                        uStack_44 = *(undefined4 *)
                                                                     ((longlong)puVar2 + 0x14);
                                                        uStack_40 = *(undefined4 *)(puVar2 + 3);
                                                        uStack_3c = *(undefined4 *)
                                                                     ((longlong)puVar2 + 0x1c);
                                                        uVar5 = FUN_180975f10(plVar4[1],&local_48,
                                                                              puVar2,&local_res18);
                                                        lVar3 = local_res18;
                                                        if ((int)uVar5 != 0) {
                                                          return uVar5;
                                                        }
                                                        if (local_res18 == 0) {
                                                          *(short *)((longlong)puVar2 + 0xe) =
                                                               *(short *)((longlong)puVar2 + 0xe) +
                                                               1;
                                                          uVar5 = (**(code **)*plVar4)
                                                                            (plVar4,puVar2);
                                                        }
                                                        else {
                                                          *(short *)(local_res18 + 0xe) =
                                                               *(short *)(local_res18 + 0xe) + 1;
                                                          uVar5 = (**(code **)(*plVar4 + 8))
                                                                            (plVar4,puVar2,
                                                                             local_res18);
                                                        }
                                                        if ((int)uVar5 != 0) {
                                                          return uVar5;
                                                        }
                                                        if (lVar3 != 0) {
                                                          (**(code **)*puVar2)(puVar2,0);
                                                          FUN_18081b530(*(undefined8 *)
                                                                         (PTR_DAT_180ceb350 + 0x1a0)
                                                                        ,puVar2,
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                                  FUN_18097e8b0((longlong *)(param_1 + 0x1c0),iVar7,
                                                                &local_res18);
                                                  }
                                                  iVar7 = iVar7 + 1;
                                                  lVar6 = lVar6 + 1;
                                                  } while (lVar6 < iVar1);
                                                  }
                                                  plVar4 = (longlong *)
                                                           (**(code **)(*param_2 + 0x30))(param_2,0)
                                                  ;
                                                  if (plVar4 != (longlong *)0x0) {
                                                    iVar7 = 0;
                                                    iVar1 = *(int *)(param_1 + 0x1d8);
                                                    if (0 < (longlong)iVar1) {
                                                      lVar6 = 0;
                                                      do {
                                                        local_res18 = 0;
                                                        puVar2 = *(undefined8 **)
                                                                  (*(longlong *)(param_1 + 0x1d0) +
                                                                  lVar6 * 8);
                                                        local_48 = *(undefined4 *)(puVar2 + 2);
                                                        uStack_44 = *(undefined4 *)
                                                                     ((longlong)puVar2 + 0x14);
                                                        uStack_40 = *(undefined4 *)(puVar2 + 3);
                                                        uStack_3c = *(undefined4 *)
                                                                     ((longlong)puVar2 + 0x1c);
                                                        uVar5 = FUN_180975f10(plVar4[1],&local_48,
                                                                              puVar2,&local_res18);
                                                        lVar3 = local_res18;
                                                        if ((int)uVar5 != 0) {
                                                          return uVar5;
                                                        }
                                                        if (local_res18 == 0) {
                                                          *(short *)((longlong)puVar2 + 0xe) =
                                                               *(short *)((longlong)puVar2 + 0xe) +
                                                               1;
                                                          uVar5 = (**(code **)*plVar4)
                                                                            (plVar4,puVar2);
                                                        }
                                                        else {
                                                          *(short *)(local_res18 + 0xe) =
                                                               *(short *)(local_res18 + 0xe) + 1;
                                                          uVar5 = (**(code **)(*plVar4 + 8))
                                                                            (plVar4,puVar2,
                                                                             local_res18);
                                                        }
                                                        if ((int)uVar5 != 0) {
                                                          return uVar5;
                                                        }
                                                        if (lVar3 != 0) {
                                                          (**(code **)*puVar2)(puVar2,0);
                                                          FUN_18081b530(*(undefined8 *)
                                                                         (PTR_DAT_180ceb350 + 0x1a0)
                                                                        ,puVar2,
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                                  FUN_18097e8b0((longlong *)(param_1 + 0x1d0),iVar7,
                                                                &local_res18);
                                                  }
                                                  iVar7 = iVar7 + 1;
                                                  lVar6 = lVar6 + 1;
                                                  } while (lVar6 < iVar1);
                                                  }
                                                  plVar4 = (longlong *)
                                                           (**(code **)(*param_2 + 0x28))(param_2,0)
                                                  ;
                                                  if (plVar4 != (longlong *)0x0) {
                                                    iVar7 = 0;
                                                    iVar1 = *(int *)(param_1 + 0x1e8);
                                                    if (0 < (longlong)iVar1) {
                                                      lVar6 = 0;
                                                      do {
                                                        local_res18 = 0;
                                                        puVar2 = *(undefined8 **)
                                                                  (*(longlong *)(param_1 + 0x1e0) +
                                                                  lVar6 * 8);
                                                        local_48 = *(undefined4 *)(puVar2 + 2);
                                                        uStack_44 = *(undefined4 *)
                                                                     ((longlong)puVar2 + 0x14);
                                                        uStack_40 = *(undefined4 *)(puVar2 + 3);
                                                        uStack_3c = *(undefined4 *)
                                                                     ((longlong)puVar2 + 0x1c);
                                                        uVar5 = FUN_180975f10(plVar4[1],&local_48,
                                                                              puVar2,&local_res18);
                                                        lVar3 = local_res18;
                                                        if ((int)uVar5 != 0) {
                                                          return uVar5;
                                                        }
                                                        if (local_res18 == 0) {
                                                          *(short *)((longlong)puVar2 + 0xe) =
                                                               *(short *)((longlong)puVar2 + 0xe) +
                                                               1;
                                                          uVar5 = (**(code **)*plVar4)
                                                                            (plVar4,puVar2);
                                                        }
                                                        else {
                                                          *(short *)(local_res18 + 0xe) =
                                                               *(short *)(local_res18 + 0xe) + 1;
                                                          uVar5 = (**(code **)(*plVar4 + 8))
                                                                            (plVar4,puVar2,
                                                                             local_res18);
                                                        }
                                                        if ((int)uVar5 != 0) {
                                                          return uVar5;
                                                        }
                                                        if (lVar3 != 0) {
                                                          (**(code **)*puVar2)(puVar2,0);
                                                          FUN_18081b530(*(undefined8 *)
                                                                         (PTR_DAT_180ceb350 + 0x1a0)
                                                                        ,puVar2,
                                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                                  ,0x55d,1);
                                                  FUN_18097e8b0((longlong *)(param_1 + 0x1e0),iVar7,
                                                                &local_res18);
                                                  }
                                                  iVar7 = iVar7 + 1;
                                                  lVar6 = lVar6 + 1;
                                                  } while (lVar6 < iVar1);
                                                  }
                                                  uVar5 = fmod_runtime_manager_post_update(param_1,param_2);
                                                  if ((int)uVar5 != 0) {
                                                    return uVar5;
                                                  }
                                                  uVar5 = fmod_runtime_manager_update(param_1,param_2);
                                                  return uVar5;
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0x1c;
}




/* FUN_180977b70 @ 0x180977b70 */

undefined8 FUN_180977b70(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  while( true ) {
    iVar3 = 0;
    if ((iVar4 < 0) || (iVar3 = 0, *(int *)(param_2 + 0x1b8) <= iVar4)) {
      while( true ) {
        if ((iVar3 < 0) || (*(int *)(param_2 + 0x1c8) <= iVar3)) {
          return 0;
        }
        lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x1c0) + (longlong)iVar3 * 8);
        if (((*(byte *)(lVar1 + 0x68) & 1) != 0) &&
           (((*(ushort *)(lVar1 + 0xe) & 0x7fff) != 0 &&
            (uVar2 = FUN_1809a14a0(*(undefined8 *)(param_1 + 0x90)), (int)uVar2 != 0)))) break;
        iVar3 = iVar3 + 1;
      }
      return uVar2;
    }
    lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x1b0) + (longlong)iVar4 * 8);
    if (((*(byte *)(lVar1 + 0x34) & 1) != 0) &&
       (((*(ushort *)(lVar1 + 0xe) & 0x7fff) != 0 &&
        (uVar2 = FUN_1809a1470(*(undefined8 *)(param_1 + 0x90)), (int)uVar2 != 0)))) break;
    iVar4 = iVar4 + 1;
  }
  return uVar2;
}




/* FUN_180977c40 @ 0x180977c40 */

undefined4 FUN_180977c40(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0xac8) + 0x1a0);
  return CONCAT31((int3)((uint)iVar1 >> 8),0 < iVar1);
}




/* fmod_get_bus_root @ 0x180977c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_get_bus_root(longlong param_1,undefined8 param_2,undefined4 *param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar1 = *(longlong *)(param_1 + 0xa0);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  iVar5 = FUN_180845770(param_2,"bus:/");
  if ((iVar5 == 0) && (lVar6 = *(longlong *)(param_1 + 0xad0), lVar6 != 0)) {
    uVar2 = *(undefined4 *)(lVar6 + 0x14);
    uVar3 = *(undefined4 *)(lVar6 + 0x18);
    uVar4 = *(undefined4 *)(lVar6 + 0x1c);
    iVar5 = 0;
    *param_3 = *(undefined4 *)(lVar6 + 0x10);
    param_3[1] = uVar2;
    param_3[2] = uVar3;
    param_3[3] = uVar4;
  }
  else {
    if (*(int *)(param_1 + 0x8a0) != 0) {
      iVar9 = 0;
      lVar6 = 0;
      do {
        if (*(int *)(*(longlong *)(param_1 + 0x898) + lVar6 * 4) != -1) {
          iVar7 = *(int *)(*(longlong *)(param_1 + 0x898) + (longlong)iVar9 * 4);
          if (iVar7 != -1) goto LAB_180977d70;
          break;
        }
        iVar9 = iVar9 + 1;
        lVar6 = lVar6 + 1;
      } while (lVar6 != *(int *)(param_1 + 0x8a0));
    }
LAB_180977d13:
    iVar5 = 0x4a;
  }
LAB_180977d18:
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  return iVar5;
LAB_180977d70:
  do {
    lVar6 = *(longlong *)
             (*(longlong *)(*(longlong *)(param_1 + 0x8a8) + 0x18 + (longlong)iVar7 * 0x20) + 0x2e0)
    ;
    if (lVar6 != 0) {
      iVar5 = FUN_18098d680(lVar6,param_2,&local_58);
      if (iVar5 == 0) {
        iVar5 = 0;
        *param_3 = local_58;
        param_3[1] = uStack_54;
        param_3[2] = uStack_50;
        param_3[3] = uStack_4c;
        goto LAB_180977d18;
      }
      if (iVar5 != 0x4a) goto LAB_180977d18;
    }
    iVar7 = *(int *)(*(longlong *)(param_1 + 0x8a8) + 0x10 + (longlong)iVar7 * 0x20);
  } while (iVar7 != -1);
  if (iVar9 == -1) {
    iVar9 = 0;
  }
  else {
    iVar9 = iVar9 + 1;
  }
  if (iVar9 == *(int *)(param_1 + 0x8a0)) goto LAB_180977d13;
  lVar6 = (longlong)iVar9;
  piVar8 = (int *)(*(longlong *)(param_1 + 0x898) + lVar6 * 4);
  while (*piVar8 == -1) {
    iVar9 = iVar9 + 1;
    lVar6 = lVar6 + 1;
    piVar8 = piVar8 + 1;
    if (lVar6 == *(int *)(param_1 + 0x8a0)) goto LAB_180977d13;
  }
  iVar7 = *(int *)(*(longlong *)(param_1 + 0x898) + (longlong)iVar9 * 4);
  if (iVar7 == -1) goto LAB_180977d13;
  goto LAB_180977d70;
}




/* FUN_180977e30 @ 0x180977e30 */

int FUN_180977e30(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  lVar1 = *(longlong *)(param_1 + 0xa0);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  if (*(int *)(param_1 + 0x8a0) != 0) {
    iVar6 = 0;
    lVar3 = 0;
    do {
      if (*(int *)(*(longlong *)(param_1 + 0x898) + lVar3 * 4) != -1) {
        iVar4 = *(int *)(*(longlong *)(param_1 + 0x898) + (longlong)iVar6 * 4);
        if (iVar4 != -1) goto LAB_180977f11;
        break;
      }
      iVar6 = iVar6 + 1;
      lVar3 = lVar3 + 1;
    } while (lVar3 != *(int *)(param_1 + 0x8a0));
  }
LAB_180977ec0:
  iVar2 = 0x4a;
LAB_180977ec5:
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  return iVar2;
LAB_180977f11:
  do {
    lVar3 = *(longlong *)
             (*(longlong *)(*(longlong *)(param_1 + 0x8a8) + 0x18 + (longlong)iVar4 * 0x20) + 0x2e0)
    ;
    if (lVar3 != 0) {
      iVar2 = FUN_18098d820(lVar3,param_2,param_3,param_4,param_5);
      if (iVar2 == 0) {
        iVar2 = 0;
        goto LAB_180977ec5;
      }
      if (iVar2 != 0x4a) goto LAB_180977ec5;
    }
    iVar4 = *(int *)(*(longlong *)(param_1 + 0x8a8) + 0x10 + (longlong)iVar4 * 0x20);
  } while (iVar4 != -1);
  if (iVar6 == -1) {
    iVar6 = 0;
  }
  else {
    iVar6 = iVar6 + 1;
  }
  if (iVar6 == *(int *)(param_1 + 0x8a0)) goto LAB_180977ec0;
  lVar3 = (longlong)iVar6;
  piVar5 = (int *)(*(longlong *)(param_1 + 0x898) + lVar3 * 4);
  while (*piVar5 == -1) {
    iVar6 = iVar6 + 1;
    lVar3 = lVar3 + 1;
    piVar5 = piVar5 + 1;
    if (lVar3 == *(int *)(param_1 + 0x8a0)) goto LAB_180977ec0;
  }
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x898) + (longlong)iVar6 * 4);
  if (iVar4 == -1) goto LAB_180977ec0;
  goto LAB_180977f11;
}




/* FUN_180978010 @ 0x180978010 */

undefined8 FUN_180978010(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined4 local_res8 [2];
  
  uVar1 = fmod_debug_log_guid(param_2,param_1 + 0x10);
  if ((int)uVar1 == 0) {
    uVar1 = fmod_debug_log_uint(param_2,param_1 + 0x20);
    if ((int)uVar1 == 0) {
      uVar1 = fmod_debug_log_int(param_2,local_res8);
      if ((int)uVar1 == 0) {
        *(undefined4 *)(param_1 + 0x24) = local_res8[0];
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}




/* FUN_180978070 @ 0x180978070 */

undefined8 FUN_180978070(longlong param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 local_res8 [2];
  
  uVar2 = FUN_1809a5080(*(undefined8 *)(param_1 + 0x90));
  if (((int)uVar2 == 0) &&
     ((((*(byte *)(param_1 + 0x310) & 0x10) == 0 ||
       (pcVar1 = *(code **)(param_1 + 0x308), pcVar1 == (code *)0x0)) ||
      ((uVar2 = FUN_180981060(param_1,local_res8), (int)uVar2 == 0 &&
       (uVar2 = (*pcVar1)(local_res8[0],0x10,0,*(undefined8 *)(param_1 + 0x318)), (int)uVar2 == 0)))
      ))) {
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_1809780e0 @ 0x1809780e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1809780e0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  bool bVar6;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  undefined8 local_70;
  longlong local_68;
  undefined **local_60;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int local_3c;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  uVar5 = FUN_1809bf750(*(undefined8 *)(param_1 + 0xac8));
  if ((int)uVar5 == 0) {
    local_70 = 0;
    local_68 = 0;
    iVar3 = FUN_1809bf0d0(*(undefined8 *)(param_1 + 0xac8),&local_70);
    while (iVar3 != 0x4a) {
      if ((int)local_70 == 1) {
        local_70._4_4_ = (int)((ulonglong)local_70 >> 0x20);
        bVar6 = local_70._4_4_ == 0;
        iVar3 = local_70._4_4_;
        if (bVar6) {
          iVar3 = fmod_runtime_manager_system_update(param_1,&local_68);
          local_70 = CONCAT44(iVar3,(int)local_70);
        }
        if ((local_68 != 0) && (lVar1 = *(longlong *)(local_68 + 0x2f0), lVar1 != 0)) {
          local_78 = 0;
          uVar4 = FUN_180981230(&local_78,param_1);
          uVar5 = (ulonglong)uVar4;
          if (uVar4 != 0) goto LAB_1809782e2;
          if (*(int *)(*(longlong *)(param_1 + 0x98) + 0x200) != 0) {
            lVar2 = *(longlong *)(lVar1 + 0x18);
            local_58 = 0;
            local_60 = &PTR_LAB_180a68060;
            local_40 = 0;
            local_50 = _DAT_180d59f78;
            uStack_4c = uRam0000000180d59f7c;
            uStack_48 = uRam0000000180d59f80;
            uStack_44 = uRam0000000180d59f84;
            if ((lVar2 != 0) && (iVar3 == 0)) {
              local_50 = *(undefined4 *)(lVar2 + 0x10);
              uStack_4c = *(undefined4 *)(lVar2 + 0x14);
              uStack_48 = *(undefined4 *)(lVar2 + 0x18);
              uStack_44 = *(undefined4 *)(lVar2 + 0x1c);
            }
            uVar4 = FUN_180980ff0(lVar1,&local_40);
            uVar5 = (ulonglong)uVar4;
            if (uVar4 != 0) goto LAB_1809782e2;
            local_3c = iVar3;
            uVar4 = FUN_1809831d0(*(undefined8 *)(param_1 + 0x98),&local_60);
            uVar5 = (ulonglong)uVar4;
            if (uVar4 != 0) goto LAB_1809782e2;
          }
          uVar4 = FUN_1809bdd60(lVar1);
          uVar5 = (ulonglong)uVar4;
          if (uVar4 != 0) {
LAB_1809782e2:
            FUN_180981280(&local_78);
            return uVar5;
          }
          if (*(int *)(lVar1 + 0x30) != 0) {
            *(uint *)(lVar1 + 0x30) = (iVar3 != 0) + 3;
          }
          *(uint *)(lVar1 + 0x38) = *(uint *)(lVar1 + 0x38) & 0xfffffffe;
          *(int *)(lVar1 + 0x34) = iVar3;
          FUN_180981280(&local_78);
        }
      }
      else {
        bVar6 = (int)local_70 == 0;
        if ((bVar6) && (uVar5 = FUN_18097f6c0(param_1,local_68), (int)uVar5 != 0)) {
          return uVar5;
        }
      }
      uVar5 = FUN_1809bf0e0(*(undefined8 *)(param_1 + 0xac8));
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      local_70 = 0;
      local_68 = 0;
      iVar3 = FUN_1809bf0d0(*(undefined8 *)(param_1 + 0xac8),&local_70);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809782f0 @ 0x1809782f0 */

undefined8 FUN_1809782f0(longlong param_1,ulonglong *param_2)

{
  short sVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined1 local_res8 [8];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar2 = (**(code **)(**(longlong **)(param_1 + 800) + 0x10))();
  uVar3 = (**(code **)(**(longlong **)(param_1 + 800) + 0x10))();
  if (lVar2 != 0) {
    FUN_180842320(uVar3);
  }
  puVar5 = (undefined4 *)*param_2;
  lVar6 = 0;
  do {
    if ((puVar5 < (undefined4 *)*param_2) ||
       ((undefined4 *)*param_2 + (longlong)(int)param_2[1] * 5 <= puVar5)) {
      if (lVar2 != 0) {
        FUN_1808423c0(uVar3);
      }
      return 0;
    }
    sVar1 = *(short *)(puVar5 + 4);
    if (sVar1 == 8) {
      local_38 = *puVar5;
      uStack_34 = puVar5[1];
      uStack_30 = puVar5[2];
      uStack_2c = puVar5[3];
      lVar4 = param_1 + 0xb00;
      if (param_1 == -0xad8) {
        lVar4 = lVar6;
      }
      if (lVar4 != 0) {
        local_res8[0] = 1;
        FUN_18096f6d0(local_38,&local_38,local_res8);
      }
      lVar4 = (**(code **)(**(longlong **)(param_1 + 800) + 0x2f0))
                        (*(longlong **)(param_1 + 800),&local_38,1);
LAB_1809786f5:
      if (lVar4 != 0) {
        *(ushort *)(lVar4 + 0xe) = *(ushort *)(lVar4 + 0xe) | 0x8000;
      }
    }
    else {
      if (sVar1 == 0x14) {
        local_38 = *puVar5;
        uStack_34 = puVar5[1];
        uStack_30 = puVar5[2];
        uStack_2c = puVar5[3];
        if (param_1 + 0xad8 != 0) {
          local_res8[0] = 1;
          FUN_18096f6d0(param_1 + 0xad8,&local_38,local_res8);
        }
        lVar4 = (**(code **)(**(longlong **)(param_1 + 800) + 0x280))
                          (*(longlong **)(param_1 + 800),&local_38,1);
        goto LAB_1809786f5;
      }
      if (sVar1 == 0x15) {
        local_38 = *puVar5;
        uStack_34 = puVar5[1];
        uStack_30 = puVar5[2];
        uStack_2c = puVar5[3];
        lVar4 = param_1 + 0xb28;
        if (param_1 == -0xad8) {
          lVar4 = lVar6;
        }
        if (lVar4 != 0) {
          local_res8[0] = 1;
          FUN_18096f6d0(local_38,&local_38,local_res8);
        }
        lVar4 = (**(code **)(**(longlong **)(param_1 + 800) + 0x278))
                          (*(longlong **)(param_1 + 800),&local_38,1);
        goto LAB_1809786f5;
      }
      if (sVar1 == 0) {
        local_38 = *puVar5;
        uStack_34 = puVar5[1];
        uStack_30 = puVar5[2];
        uStack_2c = puVar5[3];
        lVar4 = param_1 + 0xb50;
        if (param_1 == -0xad8) {
          lVar4 = lVar6;
        }
        if (lVar4 != 0) {
          local_res8[0] = 1;
          FUN_18096f6d0(local_38,&local_38,local_res8);
        }
        lVar4 = (**(code **)(**(longlong **)(param_1 + 800) + 0x338))
                          (*(longlong **)(param_1 + 800),&local_38,1);
        goto LAB_1809786f5;
      }
      if (sVar1 == 1) {
        local_38 = *puVar5;
        uStack_34 = puVar5[1];
        uStack_30 = puVar5[2];
        uStack_2c = puVar5[3];
        lVar4 = param_1 + 0xb78;
        if (param_1 == -0xad8) {
          lVar4 = lVar6;
        }
        if (lVar4 != 0) {
          local_res8[0] = 1;
          FUN_18096f6d0(local_38,&local_38,local_res8);
        }
        lVar4 = (**(code **)(**(longlong **)(param_1 + 800) + 0x330))
                          (*(longlong **)(param_1 + 800),&local_38,1);
        goto LAB_1809786f5;
      }
      if (sVar1 == 2) {
        local_38 = *puVar5;
        uStack_34 = puVar5[1];
        uStack_30 = puVar5[2];
        uStack_2c = puVar5[3];
        lVar4 = param_1 + 0xba0;
        if (param_1 == -0xad8) {
          lVar4 = lVar6;
        }
        if (lVar4 != 0) {
          local_res8[0] = 1;
          FUN_18096f6d0(local_38,&local_38,local_res8);
        }
        lVar4 = (**(code **)(**(longlong **)(param_1 + 800) + 800))
                          (*(longlong **)(param_1 + 800),&local_38,1);
        goto LAB_1809786f5;
      }
      if (sVar1 == 3) {
        local_38 = *puVar5;
        uStack_34 = puVar5[1];
        uStack_30 = puVar5[2];
        uStack_2c = puVar5[3];
        lVar4 = param_1 + 0xbc8;
        if (param_1 == -0xad8) {
          lVar4 = lVar6;
        }
        if (lVar4 != 0) {
          local_res8[0] = 1;
          FUN_18096f6d0(local_38,&local_38,local_res8);
        }
        lVar4 = (**(code **)(**(longlong **)(param_1 + 800) + 0x328))
                          (*(longlong **)(param_1 + 800),&local_38,1);
        goto LAB_1809786f5;
      }
      if (sVar1 == 0x1e) {
        local_38 = *puVar5;
        uStack_34 = puVar5[1];
        uStack_30 = puVar5[2];
        uStack_2c = puVar5[3];
        lVar4 = FUN_180965aa0(param_1 + 0xad8);
        if (lVar4 != 0) {
          local_res8[0] = 1;
          FUN_18096f6d0(lVar4,&local_38,local_res8);
        }
        lVar4 = (**(code **)(**(longlong **)(param_1 + 800) + 0x318))
                          (*(longlong **)(param_1 + 800),&local_38,1);
        goto LAB_1809786f5;
      }
      if (sVar1 == 0xe) {
        local_38 = *puVar5;
        uStack_34 = puVar5[1];
        uStack_30 = puVar5[2];
        uStack_2c = puVar5[3];
        lVar4 = param_1 + 0xbf0;
        if (param_1 == -0xad8) {
          lVar4 = lVar6;
        }
        if (lVar4 != 0) {
          local_res8[0] = 1;
          FUN_18096f6d0(local_38,&local_38,local_res8);
        }
        lVar4 = (**(code **)(**(longlong **)(param_1 + 800) + 0x2e0))
                          (*(longlong **)(param_1 + 800),&local_38,1);
        goto LAB_1809786f5;
      }
      if (sVar1 == 0x17) {
        local_38 = *puVar5;
        uStack_34 = puVar5[1];
        uStack_30 = puVar5[2];
        uStack_2c = puVar5[3];
        lVar4 = param_1 + 0xc18;
        if (param_1 == -0xad8) {
          lVar4 = lVar6;
        }
        if (lVar4 != 0) {
          local_res8[0] = 1;
          FUN_18096f6d0(local_38,&local_38,local_res8);
        }
        lVar4 = (**(code **)(**(longlong **)(param_1 + 800) + 0x268))
                          (*(longlong **)(param_1 + 800),&local_38,1);
        goto LAB_1809786f5;
      }
      if (sVar1 == 7) {
        local_38 = *puVar5;
        uStack_34 = puVar5[1];
        uStack_30 = puVar5[2];
        uStack_2c = puVar5[3];
        lVar4 = FUN_180965aa0(param_1 + 0xad8);
        if (lVar4 != 0) {
          local_res8[0] = 1;
          FUN_18096f6d0(lVar4,&local_38,local_res8);
        }
        lVar4 = (**(code **)(**(longlong **)(param_1 + 800) + 0x2f8))
                          (*(longlong **)(param_1 + 800),&local_38,1);
        goto LAB_1809786f5;
      }
    }
    puVar5 = puVar5 + 5;
  } while( true );
}




/* FUN_180978740 @ 0x180978740 */

undefined8 FUN_180978740(longlong param_1,longlong param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 local_18;
  longlong local_10;
  
  if (param_2 == 0) {
    return 0x1c;
  }
  if (*(longlong *)(param_2 + 0x2f0) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_2 + 0x2f0) + 0x38);
    *puVar1 = *puVar1 | 1;
  }
  local_18 = 1;
  local_10 = param_2;
  uVar2 = FUN_1809bf480(*(undefined8 *)(param_1 + 0xac8),&local_18,0);
  return uVar2;
}




/* fmod_memory_helper_10 @ 0x180978790 */

undefined8 fmod_memory_helper_10(longlong *param_1,int param_2)

{
  void *_Dst;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  _Dst = (void *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x278 - 1U < 0x3fffffff) {
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x278,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                   0xf3,0,0,1);
      if (_Dst != (void *)0x0) {
        if ((int)param_1[1] != 0) {
          memcpy(_Dst,(void *)*param_1,(longlong)(int)param_1[1] * 0x278);
        }
        goto LAB_180978823;
      }
    }
    return 0x26;
  }
LAB_180978823:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)_Dst;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_helper_11 @ 0x180978890 */

undefined8 fmod_memory_helper_11(longlong *param_1,int param_2)

{
  void *_Dst;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  _Dst = (void *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x24 - 1U < 0x3fffffff) {
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x24,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                   0xf3,0,0,1);
      if (_Dst != (void *)0x0) {
        if ((int)param_1[1] != 0) {
          memcpy(_Dst,(void *)*param_1,(longlong)(int)param_1[1] * 0x24);
        }
        goto LAB_180978924;
      }
    }
    return 0x26;
  }
LAB_180978924:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)_Dst;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* FUN_180978990 @ 0x180978990 */

undefined8 FUN_180978990(longlong param_1,undefined8 param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong local_res8 [4];
  undefined8 local_68;
  longlong local_60;
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_58[0] = 0;
  uStack_48 = 0;
  local_res8[0] = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_50 = param_2;
  uVar2 = (**(code **)**(undefined8 **)(param_1 + 0xaa0))
                    (*(undefined8 **)(param_1 + 0xaa0),local_58,0x10001000,local_res8);
  if ((int)uVar2 == 0) {
    if (local_res8[0] == 0) {
      return 0x1c;
    }
    if (*(longlong *)(local_res8[0] + 0x2f0) != 0) {
      puVar1 = (uint *)(*(longlong *)(local_res8[0] + 0x2f0) + 0x38);
      *puVar1 = *puVar1 | 1;
    }
    local_60 = local_res8[0];
    local_68 = 1;
    uVar2 = FUN_1809bf480(*(undefined8 *)(param_1 + 0xac8),&local_68,0);
  }
  return uVar2;
}




/* FUN_180978a50 @ 0x180978a50 */

int FUN_180978a50(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = fmod_system_register_dsp(*(undefined8 *)(param_1 + 0x78));
  if (iVar1 != 8) {
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
    return iVar2;
  }
  return 0;
}




/* FUN_180978a80 @ 0x180978a80 */

undefined8 FUN_180978a80(longlong *param_1,uint param_2)

{
  longlong *_Dst;
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar9;
  ulonglong uVar8;
  
  if ((((int)param_1[1] < (int)param_2) && ((int)param_1[3] == (int)param_1[1])) &&
     ((int)param_1[4] == -1)) {
    iVar1 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar1 = *(int *)((longlong)param_1 + 0x1c);
    }
    if ((((int)param_2 <= iVar1) || (uVar2 = fmod_memory_helper_11(param_1 + 2,param_2), (int)uVar2 == 0))
       && (uVar2 = FUN_18084abb0(param_1,param_2), (int)uVar2 == 0)) {
      uVar6 = 0;
      uVar7 = 0;
      if ((0 < (int)param_2) && (3 < param_2)) {
        _Dst = (longlong *)*param_1;
        if ((param_1 < _Dst) ||
           ((longlong *)((longlong)_Dst + ((longlong)(int)param_2 + -1) * 4) < param_1)) {
          uVar8 = uVar6;
          do {
            uVar7 = (int)uVar8 + 4;
            uVar8 = (ulonglong)uVar7;
          } while ((int)uVar7 < (int)(param_2 & 0xfffffffc));
          iVar1 = (param_2 & 0xfffffffc) + 3;
          memset(_Dst,-1,(longlong)((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) << 4);
        }
      }
      for (lVar3 = (longlong)(int)uVar7; lVar3 < (int)param_2; lVar3 = lVar3 + 1) {
        *(undefined4 *)(*param_1 + lVar3 * 4) = 0xffffffff;
      }
      lVar3 = param_1[3];
      uVar8 = uVar6;
      uVar9 = uVar6;
      if (0 < (int)lVar3) {
        do {
          if ((int)param_1[1] == 0) {
            return 0x1c;
          }
          lVar4 = param_1[2];
          lVar4 = (longlong)
                  (int)((*(uint *)(uVar8 + 0xc + lVar4) ^ *(uint *)(uVar8 + 8 + lVar4) ^
                         *(uint *)(uVar8 + 4 + lVar4) ^ *(uint *)(uVar8 + lVar4)) &
                       (int)param_1[1] - 1U);
          piVar5 = (int *)(*param_1 + lVar4 * 4);
          iVar1 = *(int *)(*param_1 + lVar4 * 4);
          if (iVar1 != -1) {
            do {
              lVar4 = (longlong)iVar1 * 9 + 4;
              iVar1 = *(int *)(param_1[2] + lVar4 * 4);
              piVar5 = (int *)(param_1[2] + lVar4 * 4);
            } while (iVar1 != -1);
          }
          *piVar5 = (int)uVar6;
          uVar9 = uVar9 + 1;
          uVar6 = (ulonglong)((int)uVar6 + 1);
          *(undefined4 *)(uVar8 + 0x10 + param_1[2]) = 0xffffffff;
          uVar8 = uVar8 + 0x24;
        } while ((longlong)uVar9 < (longlong)(int)lVar3);
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0x1c;
}




/* fmod_runtime_manager_load_bank_check @ 0x180978c20 */

undefined8 fmod_runtime_manager_load_bank_check(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = fmod_runtime_manager_load_bank();
  if ((int)uVar1 == 0) {
    FUN_1809691a0(param_1);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",0x43b,
                  1);
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180978c70 @ 0x180978c70 */

ulonglong FUN_180978c70(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_180978d9b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_180978db3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_180978db3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095e4c0(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_180978d9b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_180978f90 @ 0x180978f90 */

ulonglong FUN_180978f90(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_1809790bb;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_1809790d3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_1809790d3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095e650(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_1809790bb:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_1809792b0 @ 0x1809792b0 */

ulonglong FUN_1809792b0(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_1809793db;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_1809793f3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_1809793f3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095e7e0(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_1809793db:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_1809795d0 @ 0x1809795d0 */

ulonglong FUN_1809795d0(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_1809796fb;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_180979713;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_180979713:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095e970(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_1809796fb:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_1809798f0 @ 0x1809798f0 */

ulonglong FUN_1809798f0(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_180979a1b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_180979a33;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_180979a33:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095eb00(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_180979a1b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_180979c10 @ 0x180979c10 */

ulonglong FUN_180979c10(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_180979d3b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_180979d53;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_180979d53:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095ec90(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_180979d3b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_180979f30 @ 0x180979f30 */

ulonglong FUN_180979f30(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097a05b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097a073;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097a073:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095ee20(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097a05b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097a250 @ 0x18097a250 */

ulonglong FUN_18097a250(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097a37b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097a393;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097a393:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095efb0(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097a37b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097a570 @ 0x18097a570 */

ulonglong FUN_18097a570(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097a69b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097a6b3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097a6b3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095f140(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097a69b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097a890 @ 0x18097a890 */

ulonglong FUN_18097a890(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097a9bb;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097a9d3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097a9d3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095f2d0(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097a9bb:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097abb0 @ 0x18097abb0 */

ulonglong FUN_18097abb0(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097acdb;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097acf3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097acf3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095f460(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097acdb:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097aed0 @ 0x18097aed0 */

ulonglong FUN_18097aed0(longlong *param_1,ulonglong param_2,undefined8 *param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  bool bVar4;
  size_t _Size;
  uint uVar5;
  int iVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int *piVar13;
  longlong *plVar14;
  size_t local_res10;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  size_t local_98;
  ulonglong local_90;
  undefined1 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar8 = 0;
  *param_4 = 0;
  local_b8 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_a8 = *(undefined1 (*) [16])(param_2 + 0x10);
  plVar1 = (longlong *)param_1[1];
  local_res10 = local_res10 & 0xffffffffffffff00;
  lVar2 = plVar1[5];
  local_90 = param_2;
  if (lVar2 != 0) {
    FUN_180842320(lVar2);
    local_res10 = CONCAT71(local_res10._1_7_,1);
  }
  iVar6 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar6 == -1) {
    uVar11 = 0x1c;
  }
  else {
    if (iVar6 == (int)plVar1[1]) {
      iVar3 = iVar6 * 2;
      if (iVar6 * 2 < 4) {
        iVar3 = 4;
      }
      uVar5 = FUN_18094acd0(plVar1,iVar3);
      uVar11 = (ulonglong)uVar5;
      if (uVar5 != 0) goto LAB_18097b006;
    }
    if ((int)plVar1[1] == 0) {
      uVar11 = 0x1c;
    }
    else {
      lVar10 = (longlong)
               (int)((local_a8._0_4_ ^ local_b8._4_4_ ^ local_a8._8_4_ ^ local_a8._12_4_) &
                    (int)plVar1[1] - 1U);
      plVar14 = (longlong *)(*plVar1 + lVar10 * 4);
      iVar6 = *(int *)(*plVar1 + lVar10 * 4);
      if (iVar6 != -1) {
        do {
          plVar7 = (longlong *)((longlong)iVar6 * 0x20 + plVar1[2]);
          if ((*plVar7 == local_a8._0_8_) && (plVar7[1] == local_a8._8_8_)) {
            uVar12 = plVar7[3];
            goto LAB_18097b01f;
          }
          plVar14 = plVar7 + 2;
          iVar6 = (int)plVar7[2];
        } while (iVar6 != -1);
      }
      uVar5 = FUN_1809469d0(plVar1,local_b8,&local_90,plVar14);
      uVar11 = (ulonglong)uVar5;
      uVar12 = uVar8;
      if (uVar5 == 0) {
LAB_18097b01f:
        if ((char)local_res10 != '\0') {
          FUN_1808423c0(lVar2);
        }
        if (uVar12 == 0) {
          uVar8 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar8 != 0) {
            return uVar8;
          }
        }
        else {
          memset((void *)*param_3,0,(longlong)*(int *)(param_3 + 1));
          local_98 = 0;
          local_a8._8_8_ = param_3;
          local_a8._0_8_ = &PTR_FUN_180a67b18;
          local_80 = 0;
          local_78 = 0;
          local_b8._8_8_ = local_a8;
          local_b8._0_8_ = &PTR_FUN_180a63f10;
          local_88 = local_b8;
          local_70 = 0;
          local_48 = 0;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          uVar11 = FUN_180993cf0(&local_88,0x20564546,0x8e);
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          local_res10 = local_res10 & 0xffffffffffffff00;
          uVar11 = FUN_180931d10(uVar12,&local_88,&local_res10);
          _Size = local_98;
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          local_res10 = 0;
          uVar11 = FUN_180967640(param_3,param_2,param_3 + 2,&local_res10);
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          if ((_Size == local_res10) &&
             (iVar6 = memcmp((void *)*param_3,(void *)param_3[2],_Size), iVar6 == 0)) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          if (bVar4) {
            *param_4 = param_2;
          }
          else {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar12 + 0xe)) & 0x7fff;
            *(ushort *)(uVar12 + 0xe) = *(ushort *)(uVar12 + 0xe) & 0x8000;
            local_b8 = *(undefined1 (*) [16])(uVar12 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_a8 = local_b8;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar8 = 0x1c;
              }
              else {
                lVar10 = (longlong)
                         (int)((local_a8._0_4_ ^ local_b8._4_4_ ^ local_a8._8_4_ ^ local_a8._12_4_)
                              & (int)plVar1[1] - 1U);
                piVar13 = (int *)(*plVar1 + lVar10 * 4);
                iVar6 = *(int *)(*plVar1 + lVar10 * 4);
                if (iVar6 != -1) {
                  lVar10 = plVar1[2];
                  do {
                    lVar9 = (longlong)iVar6 * 0x20;
                    if ((*(longlong *)(lVar9 + lVar10) == local_a8._0_8_) &&
                       (*(longlong *)(lVar9 + 8 + lVar10) == local_a8._8_8_)) {
                      iVar6 = *piVar13;
                      lVar10 = (longlong)iVar6 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar10 + 0x18) = 0;
                      *piVar13 = *(int *)(lVar10 + 0x10);
                      *(int *)(lVar10 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar6;
                      uVar8 = 0;
                      break;
                    }
                    piVar13 = (int *)(lVar10 + 0x10 + lVar9);
                    iVar6 = *piVar13;
                  } while (iVar6 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar8 != 0) {
              return uVar8;
            }
            local_a8 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar8 = FUN_180975f10(param_1[1],local_a8,param_2,0);
            if ((int)uVar8 != 0) {
              return uVar8;
            }
            uVar8 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar12);
            if ((int)uVar8 != 0) {
              return uVar8;
            }
            *param_4 = uVar12;
          }
        }
        return 0;
      }
    }
  }
LAB_18097b006:
  if ((char)local_res10 != '\0') {
    FUN_1808423c0(lVar2);
  }
  return uVar11;
}




/* FUN_18097b290 @ 0x18097b290 */

ulonglong FUN_18097b290(longlong *param_1,ulonglong param_2,undefined8 *param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  bool bVar4;
  size_t _Size;
  uint uVar5;
  int iVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int *piVar13;
  longlong *plVar14;
  size_t local_res10;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  size_t local_98;
  ulonglong local_90;
  undefined1 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar8 = 0;
  *param_4 = 0;
  local_b8 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_a8 = *(undefined1 (*) [16])(param_2 + 0x10);
  plVar1 = (longlong *)param_1[1];
  local_res10 = local_res10 & 0xffffffffffffff00;
  lVar2 = plVar1[5];
  local_90 = param_2;
  if (lVar2 != 0) {
    FUN_180842320(lVar2);
    local_res10 = CONCAT71(local_res10._1_7_,1);
  }
  iVar6 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar6 == -1) {
    uVar11 = 0x1c;
  }
  else {
    if (iVar6 == (int)plVar1[1]) {
      iVar3 = iVar6 * 2;
      if (iVar6 * 2 < 4) {
        iVar3 = 4;
      }
      uVar5 = FUN_18094acd0(plVar1,iVar3);
      uVar11 = (ulonglong)uVar5;
      if (uVar5 != 0) goto LAB_18097b3c6;
    }
    if ((int)plVar1[1] == 0) {
      uVar11 = 0x1c;
    }
    else {
      lVar10 = (longlong)
               (int)((local_a8._0_4_ ^ local_b8._4_4_ ^ local_a8._8_4_ ^ local_a8._12_4_) &
                    (int)plVar1[1] - 1U);
      plVar14 = (longlong *)(*plVar1 + lVar10 * 4);
      iVar6 = *(int *)(*plVar1 + lVar10 * 4);
      if (iVar6 != -1) {
        do {
          plVar7 = (longlong *)((longlong)iVar6 * 0x20 + plVar1[2]);
          if ((*plVar7 == local_a8._0_8_) && (plVar7[1] == local_a8._8_8_)) {
            uVar12 = plVar7[3];
            goto LAB_18097b3df;
          }
          plVar14 = plVar7 + 2;
          iVar6 = (int)plVar7[2];
        } while (iVar6 != -1);
      }
      uVar5 = FUN_1809469d0(plVar1,local_b8,&local_90,plVar14);
      uVar11 = (ulonglong)uVar5;
      uVar12 = uVar8;
      if (uVar5 == 0) {
LAB_18097b3df:
        if ((char)local_res10 != '\0') {
          FUN_1808423c0(lVar2);
        }
        if (uVar12 == 0) {
          uVar8 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar8 != 0) {
            return uVar8;
          }
        }
        else {
          memset((void *)*param_3,0,(longlong)*(int *)(param_3 + 1));
          local_98 = 0;
          local_a8._8_8_ = param_3;
          local_a8._0_8_ = &PTR_FUN_180a67b18;
          local_80 = 0;
          local_78 = 0;
          local_b8._8_8_ = local_a8;
          local_b8._0_8_ = &PTR_FUN_180a63f10;
          local_88 = local_b8;
          local_70 = 0;
          local_48 = 0;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          uVar11 = FUN_180993cf0(&local_88,0x20564546,0x8e);
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          local_res10 = uVar12;
          uVar11 = FUN_180931ee0(&local_88,&local_res10);
          _Size = local_98;
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          local_res10 = 0;
          uVar11 = FUN_180967730(param_3,param_2,param_3 + 2,&local_res10);
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          if ((_Size == local_res10) &&
             (iVar6 = memcmp((void *)*param_3,(void *)param_3[2],_Size), iVar6 == 0)) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          if (bVar4) {
            *param_4 = param_2;
          }
          else {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar12 + 0xe)) & 0x7fff;
            *(ushort *)(uVar12 + 0xe) = *(ushort *)(uVar12 + 0xe) & 0x8000;
            local_b8 = *(undefined1 (*) [16])(uVar12 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_a8 = local_b8;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar8 = 0x1c;
              }
              else {
                lVar10 = (longlong)
                         (int)((local_a8._0_4_ ^ local_b8._4_4_ ^ local_a8._8_4_ ^ local_a8._12_4_)
                              & (int)plVar1[1] - 1U);
                piVar13 = (int *)(*plVar1 + lVar10 * 4);
                iVar6 = *(int *)(*plVar1 + lVar10 * 4);
                if (iVar6 != -1) {
                  lVar10 = plVar1[2];
                  do {
                    lVar9 = (longlong)iVar6 * 0x20;
                    if ((*(longlong *)(lVar9 + lVar10) == local_a8._0_8_) &&
                       (*(longlong *)(lVar9 + 8 + lVar10) == local_a8._8_8_)) {
                      iVar6 = *piVar13;
                      lVar10 = (longlong)iVar6 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar10 + 0x18) = 0;
                      *piVar13 = *(int *)(lVar10 + 0x10);
                      *(int *)(lVar10 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar6;
                      uVar8 = 0;
                      break;
                    }
                    piVar13 = (int *)(lVar10 + 0x10 + lVar9);
                    iVar6 = *piVar13;
                  } while (iVar6 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar8 != 0) {
              return uVar8;
            }
            local_a8 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar8 = FUN_180975f10(param_1[1],local_a8,param_2,0);
            if ((int)uVar8 != 0) {
              return uVar8;
            }
            uVar8 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar12);
            if ((int)uVar8 != 0) {
              return uVar8;
            }
            *param_4 = uVar12;
          }
        }
        return 0;
      }
    }
  }
LAB_18097b3c6:
  if ((char)local_res10 != '\0') {
    FUN_1808423c0(lVar2);
  }
  return uVar11;
}




/* FUN_18097b650 @ 0x18097b650 */

ulonglong FUN_18097b650(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097b77b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097b793;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097b793:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095f5f0(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097b77b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097b970 @ 0x18097b970 */

ulonglong FUN_18097b970(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097ba9b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097bab3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097bab3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095f780(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097ba9b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097bc90 @ 0x18097bc90 */

ulonglong FUN_18097bc90(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097bdbb;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097bdd3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097bdd3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095f910(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097bdbb:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097bfb0 @ 0x18097bfb0 */

ulonglong FUN_18097bfb0(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097c0db;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097c0f3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097c0f3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095faa0(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097c0db:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097c2d0 @ 0x18097c2d0 */

ulonglong FUN_18097c2d0(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097c3fb;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097c413;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097c413:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095fc30(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097c3fb:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097c5f0 @ 0x18097c5f0 */

ulonglong FUN_18097c5f0(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097c71b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097c733;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097c733:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095fdc0(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097c71b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097c910 @ 0x18097c910 */

ulonglong FUN_18097c910(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097ca3b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097ca53;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097ca53:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_18095ff50(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097ca3b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097cc30 @ 0x18097cc30 */

ulonglong FUN_18097cc30(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097cd5b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097cd73;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097cd73:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_1809600e0(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097cd5b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097cf50 @ 0x18097cf50 */

ulonglong FUN_18097cf50(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097d07b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097d093;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097d093:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_180960270(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097d07b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097d270 @ 0x18097d270 */

ulonglong FUN_18097d270(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097d39b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097d3b3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097d3b3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_180960400(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097d39b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097d590 @ 0x18097d590 */

ulonglong FUN_18097d590(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097d6bb;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097d6d3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097d6d3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_180960590(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097d6bb:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097d8b0 @ 0x18097d8b0 */

ulonglong FUN_18097d8b0(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097d9db;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097d9f3;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097d9f3:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_180960720(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097d9db:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097dbd0 @ 0x18097dbd0 */

ulonglong FUN_18097dbd0(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097dcfb;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097dd13;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097dd13:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_1809608b0(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097dcfb:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097def0 @ 0x18097def0 */

ulonglong FUN_18097def0(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097e01b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097e033;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097e033:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_180960a40(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097e01b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097e210 @ 0x18097e210 */

ulonglong FUN_18097e210(longlong *param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong *plVar13;
  bool bVar14;
  ulonglong local_res8;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  uVar7 = 0;
  *param_4 = 0;
  plVar1 = (longlong *)param_1[1];
  local_58 = *(undefined1 (*) [16])(param_2 + 0x10);
  local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
  lVar2 = plVar1[5];
  bVar14 = lVar2 != 0;
  local_res8 = param_2;
  if (bVar14) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)plVar1 + 0x24);
  if (iVar5 == -1) {
    uVar10 = 0x1c;
  }
  else {
    if (iVar5 == (int)plVar1[1]) {
      iVar3 = iVar5 * 2;
      if (iVar5 * 2 < 4) {
        iVar3 = 4;
      }
      uVar4 = FUN_18094acd0(plVar1,iVar3);
      uVar10 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_18097e33b;
    }
    if ((int)plVar1[1] == 0) {
      uVar10 = 0x1c;
    }
    else {
      lVar9 = (longlong)
              (int)((local_58._4_4_ ^ local_48._0_4_ ^ local_48._8_4_ ^ local_48._12_4_) &
                   (int)plVar1[1] - 1U);
      plVar13 = (longlong *)(*plVar1 + lVar9 * 4);
      iVar5 = *(int *)(*plVar1 + lVar9 * 4);
      if (iVar5 != -1) {
        do {
          plVar6 = (longlong *)((longlong)iVar5 * 0x20 + plVar1[2]);
          if ((*plVar6 == local_48._0_8_) && (plVar6[1] == local_48._8_8_)) {
            uVar11 = plVar6[3];
            goto LAB_18097e353;
          }
          plVar13 = plVar6 + 2;
          iVar5 = (int)plVar6[2];
        } while (iVar5 != -1);
      }
      uVar4 = FUN_1809469d0(plVar1,local_58,&local_res8,plVar13);
      uVar10 = (ulonglong)uVar4;
      uVar11 = uVar7;
      if (uVar4 == 0) {
LAB_18097e353:
        if (bVar14) {
          FUN_1808423c0(lVar2);
        }
        if (uVar11 == 0) {
          uVar7 = (**(code **)*param_1)(param_1,param_2);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        else {
          local_res8 = local_res8 & 0xffffffffffffff00;
          uVar10 = FUN_180960bd0(param_3,uVar11,param_2,&local_res8);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((char)local_res8 == '\0') {
            *(ushort *)(param_2 + 0xe) =
                 *(ushort *)(param_2 + 0xe) ^
                 (*(ushort *)(param_2 + 0xe) ^ *(ushort *)(uVar11 + 0xe)) & 0x7fff;
            *(ushort *)(uVar11 + 0xe) = *(ushort *)(uVar11 + 0xe) & 0x8000;
            local_58 = *(undefined1 (*) [16])(uVar11 + 0x10);
            plVar1 = (longlong *)param_1[1];
            lVar2 = plVar1[5];
            local_48 = local_58;
            if (lVar2 != 0) {
              FUN_180842320(lVar2);
            }
            if (*(int *)((longlong)plVar1 + 0x24) != 0) {
              if ((int)plVar1[1] == 0) {
                uVar7 = 0x1c;
              }
              else {
                lVar9 = (longlong)
                        (int)((local_48._0_4_ ^ local_58._4_4_ ^ local_48._12_4_ ^ local_48._8_4_) &
                             (int)plVar1[1] - 1U);
                piVar12 = (int *)(*plVar1 + lVar9 * 4);
                iVar5 = *(int *)(*plVar1 + lVar9 * 4);
                if (iVar5 != -1) {
                  lVar9 = plVar1[2];
                  do {
                    lVar8 = (longlong)iVar5 * 0x20;
                    if ((*(longlong *)(lVar8 + lVar9) == local_48._0_8_) &&
                       (*(longlong *)(lVar8 + 8 + lVar9) == local_48._8_8_)) {
                      iVar5 = *piVar12;
                      lVar9 = (longlong)iVar5 * 0x20 + plVar1[2];
                      *(undefined8 *)(lVar9 + 0x18) = 0;
                      *piVar12 = *(int *)(lVar9 + 0x10);
                      *(int *)(lVar9 + 0x10) = (int)plVar1[4];
                      *(int *)((longlong)plVar1 + 0x24) = *(int *)((longlong)plVar1 + 0x24) + -1;
                      *(int *)(plVar1 + 4) = iVar5;
                      uVar7 = 0;
                      break;
                    }
                    piVar12 = (int *)(lVar9 + 0x10 + lVar8);
                    iVar5 = *piVar12;
                  } while (iVar5 != -1);
                }
              }
            }
            if (lVar2 != 0) {
              FUN_1808423c0(lVar2);
            }
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            local_48 = *(undefined1 (*) [16])(param_2 + 0x10);
            uVar7 = FUN_180975f10(param_1[1],local_48,param_2,0);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar11);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            *param_4 = uVar11;
          }
          else {
            *param_4 = param_2;
          }
        }
        return 0;
      }
    }
  }
LAB_18097e33b:
  if (bVar14) {
    FUN_1808423c0(lVar2);
  }
  return uVar10;
}




/* FUN_18097e590 @ 0x18097e590 */

undefined4 FUN_18097e590(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  longlong local_48;
  int local_40;
  int iStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar2 = *(longlong *)(param_1 + 0xa0);
  local_48 = 0;
  local_40 = 0;
  iStack_3c = 0;
  if (lVar2 != 0) {
    FUN_180842320(lVar2);
  }
  fVar4 = DAT_180b26f2c;
  if (*(int *)(param_1 + 0x8a0) != 0) {
    iVar12 = 0;
    lVar7 = 0;
    do {
      if (*(int *)(*(longlong *)(param_1 + 0x898) + lVar7 * 4) != -1) {
        iVar11 = *(int *)(*(longlong *)(param_1 + 0x898) + (longlong)iVar12 * 4);
        iVar13 = iStack_3c;
        if (iVar11 != -1) goto LAB_18097e640;
        break;
      }
      iVar12 = iVar12 + 1;
      lVar7 = lVar7 + 1;
    } while (lVar7 != *(int *)(param_1 + 0x8a0));
  }
LAB_18097e78b:
  if (lVar2 != 0) {
    FUN_1808423c0(lVar2);
  }
  puVar8 = (undefined8 *)FUN_18091bf60();
  local_38 = *puVar8;
  uStack_30 = puVar8[1];
  uVar6 = FUN_180929c90(*(undefined8 *)(param_1 + 0x80),&local_38,&local_48);
  fmod_memory_dup(&local_48);
  return uVar6;
LAB_18097e640:
  do {
    lVar7 = *(longlong *)((longlong)iVar11 * 0x20 + 0x18 + *(longlong *)(param_1 + 0x8a8));
    for (puVar8 = *(undefined8 **)(lVar7 + 0x290);
        (*(undefined8 **)(lVar7 + 0x290) <= puVar8 &&
        (puVar8 < (undefined8 *)
                  ((longlong)*(undefined8 **)(lVar7 + 0x290) +
                  (longlong)*(int *)(lVar7 + 0x298) * 0x14)));
        puVar8 = (undefined8 *)((longlong)puVar8 + 0x14)) {
      iVar9 = local_40 + 1;
      iVar5 = iVar13;
      if (iVar13 < 0) {
        iVar5 = -iVar13;
      }
      if (iVar5 < iVar9) {
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        iVar5 = (int)((float)iVar13 * fVar4);
        iVar13 = iVar5;
        if (iVar5 < iVar9) {
          iVar13 = iVar9;
        }
        if (iVar13 < 3) {
          iVar5 = 3;
        }
        else if (iVar5 < iVar9) {
          iVar5 = iVar9;
        }
        iVar13 = FUN_1809295f0(&local_48,iVar5);
        if (iVar13 == 0) goto LAB_18097e6da;
      }
      else {
LAB_18097e6da:
        uVar3 = puVar8[1];
        puVar1 = (undefined8 *)(local_48 + (longlong)local_40 * 0x14);
        *puVar1 = *puVar8;
        puVar1[1] = uVar3;
        *(undefined4 *)(local_48 + 0x10 + (longlong)local_40 * 0x14) = *(undefined4 *)(puVar8 + 2);
        local_40 = local_40 + 1;
      }
      iVar13 = iStack_3c;
    }
  } while ((iVar11 != -1) &&
          (iVar11 = *(int *)((longlong)iVar11 * 0x20 + 0x10 + *(longlong *)(param_1 + 0x8a8)),
          iVar11 != -1));
  if (iVar12 == -1) {
    iVar12 = 0;
  }
  else {
    iVar12 = iVar12 + 1;
  }
  if (iVar12 == *(int *)(param_1 + 0x8a0)) goto LAB_18097e78b;
  lVar7 = (longlong)iVar12;
  piVar10 = (int *)(*(longlong *)(param_1 + 0x898) + lVar7 * 4);
  while (*piVar10 == -1) {
    iVar12 = iVar12 + 1;
    lVar7 = lVar7 + 1;
    piVar10 = piVar10 + 1;
    if (lVar7 == *(int *)(param_1 + 0x8a0)) goto LAB_18097e78b;
  }
  iVar11 = *(int *)(*(longlong *)(param_1 + 0x898) + (longlong)iVar12 * 4);
  if (iVar11 == -1) goto LAB_18097e78b;
  goto LAB_18097e640;
}




/* fmod_runtime_manager_set_output @ 0x18097e7e0 */

undefined8 fmod_runtime_manager_set_output(longlong param_1,uint *param_2)

{
  undefined8 uVar1;
  
  if ((*(uint *)(param_1 + 0x24) >> 1 & 1) != 0) {
    return 0x44;
  }
  if (((param_2 != (uint *)0x0) && (*param_2 - 4 < 0x1d)) && ((*param_2 & 3) == 0)) {
    if (*(longlong *)(param_1 + 0x2d8) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x2d8),
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                    0x1a9,1);
    }
    memcpy((void *)(param_1 + 0x2c0),param_2,(longlong)(int)*param_2);
    if (*(longlong *)(param_2 + 6) != 0) {
      uVar1 = fmod_string_copy();
      *(undefined8 *)(param_1 + 0x2d8) = uVar1;
    }
    FUN_180980920(param_1 + 0x2c0);
    return 0;
  }
  return 0x1f;
}




/* FUN_18097e8b0 @ 0x18097e8b0 */

undefined8 FUN_18097e8b0(longlong *param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_2;
  if (((param_2 < 0) || (lVar2 = param_1[1], (int)lVar2 <= param_2)) ||
     ((param_2 != 0 &&
      (iVar3 = memcmp((void *)(*(longlong *)(*param_1 + -8 + lVar4 * 8) + 0x10),
                      (void *)(*param_3 + 0x10),0x10), -1 < iVar3)))) {
    return 0x1f;
  }
  if (param_2 != (int)lVar2 + -1) {
    lVar2 = *param_3;
    lVar1 = *(longlong *)(*param_1 + 8 + lVar4 * 8);
    iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar2 + 0x10),0x10);
    if (iVar3 < 0) {
      return 0x1f;
    }
    iVar3 = memcmp((void *)(lVar2 + 0x10),(void *)(lVar1 + 0x10),0x10);
    if (-1 < iVar3) {
      return 0x1f;
    }
  }
  *(longlong *)(*param_1 + lVar4 * 8) = *param_3;
  return 0;
}




/* FUN_18097e980 @ 0x18097e980 */

void FUN_18097e980(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  *(longlong *)(param_1 + 0xad0) = param_2;
  if (*(longlong *)(param_1 + 0x80) != 0) {
    puVar1 = (undefined4 *)FUN_18091bf60();
    local_18 = *puVar1;
    uStack_14 = puVar1[1];
    uStack_10 = puVar1[2];
    uStack_c = puVar1[3];
    if (param_2 != 0) {
      local_18 = *(undefined4 *)(param_2 + 0x10);
      uStack_14 = *(undefined4 *)(param_2 + 0x14);
      uStack_10 = *(undefined4 *)(param_2 + 0x18);
      uStack_c = *(undefined4 *)(param_2 + 0x1c);
    }
    FUN_18092a020(*(undefined8 *)(param_1 + 0x80),&local_18);
  }
  return;
}




/* FUN_18097e9e0 @ 0x18097e9e0 */

void FUN_18097e9e0(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x350) = uVar1;
  *(undefined8 *)(param_1 + 0x380) = uVar1;
  *(undefined8 *)(param_1 + 0x3b0) = uVar1;
  *(undefined8 *)(param_1 + 0x3e0) = uVar1;
  *(undefined8 *)(param_1 + 0x440) = uVar1;
  *(undefined8 *)(param_1 + 0x470) = uVar1;
  *(undefined8 *)(param_1 + 0x4a0) = uVar1;
  *(undefined8 *)(param_1 + 0x4d0) = uVar1;
  *(undefined8 *)(param_1 + 0x500) = uVar1;
  *(undefined8 *)(param_1 + 0x530) = uVar1;
  *(undefined8 *)(param_1 + 0x560) = uVar1;
  *(undefined8 *)(param_1 + 0x590) = uVar1;
  *(undefined8 *)(param_1 + 0x5c0) = uVar1;
  *(undefined8 *)(param_1 + 0x620) = uVar1;
  *(undefined8 *)(param_1 + 0x650) = uVar1;
  *(undefined8 *)(param_1 + 0x680) = uVar1;
  *(undefined8 *)(param_1 + 0x6b0) = uVar1;
  *(undefined8 *)(param_1 + 0x6e0) = uVar1;
  *(undefined8 *)(param_1 + 0x710) = uVar1;
  *(undefined8 *)(param_1 + 0x740) = uVar1;
  *(undefined8 *)(param_1 + 0x770) = uVar1;
  *(undefined8 *)(param_1 + 0x7a0) = uVar1;
  *(undefined8 *)(param_1 + 2000) = uVar1;
  *(undefined8 *)(param_1 + 0x800) = uVar1;
  *(undefined8 *)(param_1 + 0x830) = uVar1;
  *(undefined8 *)(param_1 + 0x860) = uVar1;
  *(undefined8 *)(param_1 + 0x890) = uVar1;
  *(undefined8 *)(param_1 + 0x8c0) = uVar1;
  return;
}




/* FUN_18097eab0 @ 0x18097eab0 */

int FUN_18097eab0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar2 = fmod_memory_alloc(param_1);
    if (iVar2 != 0) goto LAB_18097eb0e;
    iVar2 = fmod_memory_alloc_6(param_1 + 0x10);
    if (iVar2 != 0) goto LAB_18097eb0e;
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar2 = 0;
LAB_18097eb0e:
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  return iVar2;
}




/* FUN_18097eb40 @ 0x18097eb40 */

ulonglong FUN_18097eb40(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  bool bVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x350);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x34c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x328);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x338);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x348) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x380);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x37c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x358);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x368);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x37c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x3b0);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x3ac) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x388);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x398);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x3a8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3ac) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x3e0);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x3dc) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x3b8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x3c8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x3d8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3dc) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x410);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x40c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 1000);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x3f8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x408) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x40c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x440);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x43c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x418);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x428);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x438) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x43c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x470);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x46c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x448);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x458);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x468) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x46c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x4a0);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x49c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x478);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x488);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x498) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x49c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x4d0);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x4cc) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x4a8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x4b8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x4c8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x4cc) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x500);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x4fc) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x4d8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x4e8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x4f8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x4fc) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x530);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x52c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x508);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x518);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x528) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x52c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x560);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x55c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x538);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x548);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x558) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x55c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x590);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x58c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x568);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x578);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x588) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x58c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x5c0);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x5bc) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x598);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x5a8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x5b8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x5bc) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x620);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x61c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x5f8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x608);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x618) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x61c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x650);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x64c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x628);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x638);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x648) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x64c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x680);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x67c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x658);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x668);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x678) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x67c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  uVar2 = FUN_18097eab0(param_1 + 0x688);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  lVar3 = *(longlong *)(param_1 + 0x6e0);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x6dc) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x6b8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x6c8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x6d8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x6dc) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x710);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x70c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x6e8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x6f8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x708) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x70c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x740);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x73c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x718);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x728);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x738) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x73c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x770);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x76c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x748);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x758);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x768) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x76c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x7a0);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x79c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x778);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x788);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x798) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x79c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 2000);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x7cc) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x7a8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x7b8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x7c8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x7cc) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x800);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x7fc) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x7d8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x7e8);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x7f8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x7fc) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x830);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x82c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x808);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    uVar1 = fmod_memory_alloc_6(param_1 + 0x818);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18097eba0;
    *(undefined4 *)(param_1 + 0x828) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x82c) = 0;
  }
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  lVar3 = *(longlong *)(param_1 + 0x860);
  bVar4 = lVar3 != 0;
  if (bVar4) {
    FUN_180842320(lVar3);
  }
  if (*(int *)(param_1 + 0x85c) == 0) {
    uVar1 = fmod_memory_alloc(param_1 + 0x838);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 == 0) {
      uVar1 = fmod_memory_alloc_6(param_1 + 0x848);
      uVar2 = (ulonglong)uVar1;
      if (uVar1 == 0) {
        *(undefined4 *)(param_1 + 0x858) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x85c) = 0;
        goto LAB_18097f577;
      }
    }
LAB_18097eba0:
    if (bVar4) {
      FUN_1808423c0(lVar3);
    }
    return uVar2;
  }
LAB_18097f577:
  if (bVar4) {
    FUN_1808423c0(lVar3);
  }
  uVar2 = FUN_18097eab0(param_1 + 0x868);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_18097eab0(param_1 + 0x898);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_1809a56e0(*(undefined8 *)(param_1 + 0x90));
  return uVar2;
}




/* FUN_18097f5d0 @ 0x18097f5d0 */

void FUN_18097f5d0(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_18097eab0(param_1 + 0x688);
  if (iVar1 == 0) {
    FUN_180071250(*(undefined8 *)(param_1 + 0x90));
    return;
  }
  return;
}




/* FUN_18097f620 @ 0x18097f620 */

undefined8 FUN_18097f620(longlong param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  longlong local_10;
  
  if (param_2 == 0) {
    return 0x1c;
  }
  lVar2 = *(longlong *)(param_2 + 0x2f0);
  if (lVar2 != 0) {
    uVar1 = *(uint *)(lVar2 + 0x38);
    if ((uVar1 >> 1 & 1) == 0) {
      if (((uVar1 & 1) == 0) &&
         ((*(longlong *)(param_1 + 0x90) == 0 ||
          (*(char *)(*(longlong *)(param_1 + 0x90) + 0x780) == '\0')))) goto LAB_18097f6a1;
      *(uint *)(lVar2 + 0x38) = uVar1 | 2;
      local_18 = 0;
      local_10 = param_2;
      uVar3 = FUN_1809bf480(*(undefined8 *)(param_1 + 0xac8),&local_18,
                            CONCAT31((int3)(uVar1 >> 8),~(byte)(uVar1 | 2)) & 0xffffff01);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    return 0;
  }
LAB_18097f6a1:
  uVar3 = FUN_18097f6c0(param_1);
  return uVar3;
}




/* FUN_18097f6c0 @ 0x18097f6c0 */

ulonglong FUN_18097f6c0(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ushort uVar5;
  undefined8 local_res10;
  
  puVar1 = *(undefined4 **)(param_2 + 0x2f0);
  if (puVar1 == (undefined4 *)0x0) {
LAB_18097f759:
    uVar5 = *(ushort *)(param_2 + 0xe) & 0x7fff;
    if ((((uVar5 != 0) && (*(char *)(param_2 + 0x300) != '\0')) &&
        (*(longlong *)(param_1 + 0xad0) != 0)) &&
       (((*(ushort *)(*(longlong *)(param_1 + 0xad0) + 0xe) & 0x3fff) == 1 &&
        (uVar4 = FUN_1809a4b70(*(undefined8 *)(param_1 + 0x90),param_2), (int)uVar4 != 0)))) {
      return uVar4;
    }
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x90) + 0x790);
    if ((lVar2 != 0) && (uVar4 = fmod_resource_loader_update(lVar2,param_2), (int)uVar4 != 0)) {
      return uVar4;
    }
    uVar4 = FUN_18096bc80(param_2,*(undefined8 *)(param_1 + 800));
    if ((int)uVar4 == 0) {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x90) + 0x788);
      if ((lVar2 != 0) && (uVar4 = FUN_1809bf910(lVar2,1), (int)uVar4 != 0)) {
        return uVar4;
      }
      uVar4 = (**(code **)(**(longlong **)(param_1 + 0xaa0) + 0x10))
                        (*(longlong **)(param_1 + 0xaa0),param_2);
      if ((int)uVar4 == 0) {
        if ((uVar5 != 0) && (uVar4 = FUN_18097eb40(param_1), (int)uVar4 != 0)) {
          return uVar4;
        }
        if (puVar1 == (undefined4 *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_18096c4f0(param_1,4,*puVar1);
          if ((int)uVar4 == 0) {
            uVar4 = fmod_shadow_bank_unload(puVar1);
          }
        }
      }
    }
  }
  else {
    local_res10 = 0;
    if (*(longlong *)(param_1 + 0x98) == 0) {
LAB_18097f70c:
      uVar3 = FUN_1809bda90(puVar1);
      uVar4 = (ulonglong)uVar3;
      if (uVar3 == 0) {
        if (0 < (int)puVar1[0xb]) {
          uVar3 = FUN_1809bda20(puVar1);
          uVar4 = (ulonglong)uVar3;
          if (uVar3 != 0) goto LAB_18097f72d;
        }
        puVar1[0xd] = 0x2e;
        FUN_1809bddd0(puVar1,0);
        FUN_180981280(&local_res10);
        goto LAB_18097f759;
      }
    }
    else {
      uVar3 = FUN_180981230(&local_res10,param_1);
      uVar4 = (ulonglong)uVar3;
      if (uVar3 == 0) goto LAB_18097f70c;
    }
LAB_18097f72d:
    FUN_180981280(&local_res10);
  }
  return uVar4;
}




/* FUN_18097f860 @ 0x18097f860 */

undefined8 FUN_18097f860(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  longlong local_10;
  
  local_10 = *(longlong *)(param_1 + 0xc0);
  if (local_10 == 0) {
    return 0x1c;
  }
  lVar2 = *(longlong *)(local_10 + 0x2f0);
  if (lVar2 != 0) {
    uVar1 = *(uint *)(lVar2 + 0x38);
    if ((uVar1 >> 1 & 1) != 0) {
      return 0;
    }
    if (((uVar1 & 1) != 0) ||
       ((*(longlong *)(param_1 + 0x90) != 0 &&
        (*(char *)(*(longlong *)(param_1 + 0x90) + 0x780) != '\0')))) {
      *(uint *)(lVar2 + 0x38) = uVar1 | 2;
      local_18 = 0;
      uVar3 = FUN_1809bf480(*(undefined8 *)(param_1 + 0xac8),&local_18,
                            CONCAT31((int3)(uVar1 >> 8),~(byte)(uVar1 | 2)) & 0xffffff01);
      goto LAB_18097f8e1;
    }
  }
  uVar3 = FUN_18097f6c0();
LAB_18097f8e1:
  if ((int)uVar3 == 0) {
    return 0;
  }
  return uVar3;
}




/* FUN_18097f8f0 @ 0x18097f8f0 */

undefined8 FUN_18097f8f0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined4 local_res10 [6];
  
  if (param_2 == 0) {
    return 0x1f;
  }
  local_res10[0] = 0;
  uVar1 = FUN_1809bc8c0(*(undefined8 *)(param_1 + 0x78),param_2,local_res10);
  if ((int)uVar1 == 0) {
    uVar1 = fmod_system_unload_plugin(*(undefined8 *)(param_1 + 0x78),local_res10[0]);
  }
  return uVar1;
}




/* fmod_runtime_manager_init @ 0x18097f940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_runtime_manager_init(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 auStack_2b8 [32];
  longlong *local_298;
  undefined1 local_290;
  undefined1 local_288;
  longlong local_278;
  undefined4 local_270;
  uint local_26c;
  int local_268 [2];
  longlong local_260;
  longlong local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228 [2];
  undefined8 local_220;
  undefined8 local_218;
  int iStack_210;
  int iStack_20c;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 local_1e0 [16];
  undefined1 local_1d0 [16];
  undefined1 local_1c0 [16];
  undefined1 local_1b0 [280];
  uint local_98;
  undefined1 local_94 [4];
  int local_90;
  int local_8c;
  int local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  undefined4 local_48;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  if ((*(uint *)(param_1 + 0x24) >> 1 & 1) == 0) {
    return 0x4b;
  }
  uVar3 = FUN_18092a260(*(undefined8 *)(param_1 + 0x80));
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = FUN_1809780e0(param_1);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(longlong *)(param_1 + 0x90) == 0) {
    return 0x1c;
  }
  uVar3 = FUN_1809a5a90(*(longlong *)(param_1 + 0x90),param_2,param_3,
                        *(undefined8 *)(param_1 + 0xad0));
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  lVar5 = *(longlong *)(param_1 + 0xa8);
  if (((*(byte *)(param_1 + 0x24) & 1) == 0) && (*(longlong *)(lVar5 + 0x48) == 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  iVar8 = 0;
  if ((*(char *)(lVar5 + 0x5d) != '\0') || (*(char *)(lVar5 + 100) != '\0')) {
    local_228[0] = 5;
    local_220 = FUN_1809c2570(*(undefined8 *)(*(longlong *)(param_1 + 0x90) + 0x4d0),
                              *(undefined4 *)(*(longlong *)(param_1 + 0x90) + 0x774));
    local_88 = *(int *)(*(longlong *)(param_1 + 0x90) + 0x550);
    if (0 < local_88) {
      puVar4 = &local_218;
      puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x90) + 0x554);
      do {
        uVar6 = puVar7[1];
        iVar8 = iVar8 + 1;
        *puVar4 = *puVar7;
        puVar4[1] = uVar6;
        uVar6 = puVar7[3];
        puVar4[2] = puVar7[2];
        puVar4[3] = uVar6;
        uVar6 = puVar7[5];
        puVar4[4] = puVar7[4];
        puVar4[5] = uVar6;
        puVar4 = puVar4 + 6;
        puVar7 = (undefined8 *)((longlong)puVar7 + 0x44);
      } while (iVar8 < local_88);
    }
    local_98 = (uint)(*(char *)(*(longlong *)(param_1 + 0x90) + 0x781) != '\0');
    uVar3 = FUN_1808118d0(local_94,0,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_180982f30(*(undefined8 *)(param_1 + 0x98),&local_270);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_180812b00(*(undefined8 *)(param_1 + 0x78),&local_240);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    local_84 = local_240;
    uStack_7c = uStack_238;
    local_260 = 0;
    local_74 = local_230;
    local_6c = local_270;
    local_70 = local_22c;
    local_258 = 0;
    local_278 = 0;
    uVar3 = fmod_system_get_file_usage(*(undefined8 *)(param_1 + 0x78),&local_260,&local_258,&local_278);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    local_60 = local_260 - *(longlong *)(param_1 + 200);
    local_58 = local_258 - *(longlong *)(param_1 + 0xd0);
    local_68 = local_278 - *(longlong *)(param_1 + 0xd8);
    *(longlong *)(param_1 + 0xd8) = local_278;
    *(longlong *)(param_1 + 200) = local_260;
    *(longlong *)(param_1 + 0xd0) = local_258;
    uVar3 = fmod_system_get_software_format(*(undefined8 *)(param_1 + 0x78),local_268,0,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = fmod_system_get_dsp_buffer_size(*(undefined8 *)(param_1 + 0x78),&local_26c,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    local_50 = 0;
    local_48 = 0;
    local_90 = (int)(((float)local_26c / (float)local_268[0]) * DAT_180b27550);
    local_8c = (int)((float)*(int *)(param_1 + 0x2cc) * DAT_180b27474);
    uVar3 = fmod_monitoring_module_handler_2(local_228,&local_250);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = fmod_autocleanup_release(*(undefined8 *)(param_1 + 0xa8),local_250);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  if ((*(char *)(*(longlong *)(param_1 + 0xa8) + 0x5e) != '\0') ||
     (*(char *)(*(longlong *)(param_1 + 0xa8) + 0x65) != '\0')) {
    FUN_1809c2c50(local_228);
    uVar2 = FUN_1809c45b0(local_228,param_1,uVar9);
    uVar3 = (ulonglong)uVar2;
    if (uVar2 != 0) {
LAB_18097fce1:
      fmod_memory_helper_8(local_1b0);
      fmod_memory_helper_7(local_1c0);
      fmod_memory_helper_4(local_1d0);
      memory(local_1e0);
      fmod_memory_realloc(auStack_1f0);
      fmod_memory_helper_3(auStack_200);
      fmod_memory_helper_5(&iStack_210);
      return uVar3;
    }
    uVar2 = FUN_18099efd0(*(undefined8 *)(param_1 + 0x90),local_228);
    uVar3 = (ulonglong)uVar2;
    if (uVar2 != 0) goto LAB_18097fce1;
    uVar2 = FUN_1809c47f0(local_228,&local_250);
    uVar3 = (ulonglong)uVar2;
    if (uVar2 != 0) goto LAB_18097fce1;
    uVar2 = fmod_autocleanup_release(*(undefined8 *)(param_1 + 0xa8),local_250);
    uVar3 = (ulonglong)uVar2;
    if (uVar2 != 0) goto LAB_18097fce1;
    fmod_memory_helper_8(local_1b0);
    fmod_memory_helper_7(local_1c0);
    fmod_memory_helper_4(local_1d0);
    memory(local_1e0);
    fmod_memory_realloc(auStack_1f0);
    fmod_memory_helper_3(auStack_200);
    fmod_memory_helper_5(&iStack_210);
  }
  if ((*(char *)(*(longlong *)(param_1 + 0xa8) + 0x62) == '\0') &&
     (*(char *)(*(longlong *)(param_1 + 0xa8) + 0x69) == '\0')) {
LAB_18097fe38:
    if ((*(char *)(*(longlong *)(param_1 + 0xa8) + 0x60) == '\0') &&
       (*(char *)(*(longlong *)(param_1 + 0xa8) + 0x67) == '\0')) {
      if (*(longlong *)(param_1 + 0xb8) != 0) {
        uVar3 = FUN_1809c4f20();
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        *(undefined8 *)(param_1 + 0xb8) = 0;
      }
    }
    else if (*(longlong *)(param_1 + 0xb8) == 0) {
      local_278 = 0;
      local_250 = 0;
      uStack_248 = 0;
      uVar3 = fmod_system_get_master_channel_group(*(undefined8 *)(param_1 + 0x78),&local_278);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_298 = (longlong *)(param_1 + 0xb8);
      uVar3 = fmod_monitoring_dsp_profile(*(undefined8 *)(param_1 + 0xa8),&local_250,
                            *(undefined8 *)(param_1 + 0x78),local_278);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    if ((*(char *)(*(longlong *)(param_1 + 0xa8) + 0x61) == '\0') &&
       (*(char *)(*(longlong *)(param_1 + 0xa8) + 0x68) == '\0')) {
      if (*(longlong *)(param_1 + 0xb0) != 0) {
        uVar3 = FUN_180983370(*(undefined8 *)(param_1 + 0x98));
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        puVar4 = *(undefined8 **)(param_1 + 0xb0);
        (**(code **)*puVar4)(puVar4,0);
        local_298 = (longlong *)CONCAT71(local_298._1_7_,1);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar4,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x17a);
        *(undefined8 *)(param_1 + 0xb0) = 0;
      }
    }
    else if (*(longlong *)(param_1 + 0xb0) == 0) {
      bVar1 = *(byte *)(param_1 + 0x24);
      local_288 = 1;
      local_290 = 0;
      local_298 = (longlong *)((ulonglong)local_298 & 0xffffffff00000000);
      lVar5 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x38,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                            ,0x171);
      if (lVar5 == 0) {
        return 0x26;
      }
      uVar6 = FUN_18098b510(lVar5,param_1,(bVar1 & 1) << 0x18);
      *(undefined8 *)(param_1 + 0xb0) = uVar6;
      uVar3 = FUN_180981860(*(undefined8 *)(param_1 + 0x98),uVar6,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    return 0;
  }
  FUN_1809c2cb0(local_228);
  uVar2 = FUN_1809c47a0(local_228,param_1,uVar9);
  uVar3 = (ulonglong)uVar2;
  if (uVar2 == 0) {
    uVar2 = FUN_18099f270(*(undefined8 *)(param_1 + 0x90),local_228);
    uVar3 = (ulonglong)uVar2;
    if (uVar2 == 0) {
      uVar2 = thunk_FUN_1809c2a60(local_228,&local_250);
      uVar3 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        uVar2 = fmod_autocleanup_release(*(undefined8 *)(param_1 + 0xa8),local_250);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 == 0) {
          iVar8 = fmod_memory_op_1_180985d60(&local_218,0);
          if (iVar8 == 0) {
            if (iStack_20c < 0) {
              iStack_20c = -iStack_20c;
            }
            if (iStack_210 < iStack_20c) {
              fmod_memory_helper_10(&local_218);
            }
          }
          goto LAB_18097fe38;
        }
      }
    }
  }
  iVar8 = fmod_memory_op_1_180985d60(&local_218,0);
  if (iVar8 != 0) {
    return uVar3;
  }
  if (iStack_20c < 0) {
    iStack_20c = -iStack_20c;
  }
  if (iStack_20c <= iStack_210) {
    return uVar3;
  }
  fmod_memory_helper_10(&local_218);
  return uVar3;
}




/* FUN_18097ffe0 @ 0x18097ffe0 */

undefined8 FUN_18097ffe0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  int *piVar8;
  longlong *plVar9;
  
  plVar9 = (longlong *)0x0;
  plVar5 = plVar9;
  while ((iVar7 = (int)plVar5, plVar5 = plVar9, -1 < iVar7 && (iVar7 < *(int *)(param_2 + 200)))) {
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 0xc0) + (longlong)iVar7 * 8);
    plVar5 = (longlong *)(param_1 + 0xb00);
    if (param_1 == -0xad8) {
      plVar5 = plVar9;
    }
    if (((plVar5 == (longlong *)0x0) || (*(int *)((longlong)plVar5 + 0x24) == 0)) ||
       ((int)plVar5[1] == 0)) {
LAB_1809800ec:
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    else {
      lVar6 = (longlong)
              (int)((*(uint *)(lVar2 + 0x1c) ^ *(uint *)(lVar2 + 0x18) ^ *(uint *)(lVar2 + 0x14) ^
                    *(uint *)(lVar2 + 0x10)) & (int)plVar5[1] - 1U);
      piVar8 = (int *)(*plVar5 + lVar6 * 4);
      iVar3 = *(int *)(*plVar5 + lVar6 * 4);
      if (iVar3 == -1) goto LAB_1809800ec;
      lVar6 = plVar5[2];
      do {
        lVar4 = (longlong)iVar3;
        if ((*(longlong *)(lVar6 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x10)) &&
           (*(longlong *)(lVar6 + 8 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x18))) {
          iVar3 = *piVar8;
          lVar2 = plVar5[2] + (longlong)iVar3 * 0x18;
          *(undefined1 *)(lVar2 + 0x14) = 0;
          *piVar8 = *(int *)(lVar2 + 0x10);
          *(int *)(lVar2 + 0x10) = (int)plVar5[4];
          *(int *)((longlong)plVar5 + 0x24) = *(int *)((longlong)plVar5 + 0x24) + -1;
          *(int *)(plVar5 + 4) = iVar3;
          goto LAB_1809800ec;
        }
        iVar3 = *(int *)(lVar6 + 0x10 + lVar4 * 0x18);
        piVar8 = (int *)(lVar6 + 0x10 + lVar4 * 0x18);
      } while (iVar3 != -1);
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
  }
  while ((iVar7 = (int)plVar5, plVar5 = plVar9, -1 < iVar7 && (iVar7 < *(int *)(param_2 + 0x1a8))))
  {
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x1a0) + (longlong)iVar7 * 8);
    if ((((longlong *)(param_1 + 0xad8) == (longlong *)0x0) || (*(int *)(param_1 + 0xafc) == 0)) ||
       (*(int *)(param_1 + 0xae0) == 0)) {
LAB_1809801cc:
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    else {
      lVar6 = *(longlong *)(param_1 + 0xad8);
      lVar4 = (longlong)
              (int)((*(uint *)(lVar2 + 0x1c) ^ *(uint *)(lVar2 + 0x18) ^ *(uint *)(lVar2 + 0x14) ^
                    *(uint *)(lVar2 + 0x10)) & *(int *)(param_1 + 0xae0) - 1U);
      piVar8 = (int *)(lVar6 + lVar4 * 4);
      iVar3 = *(int *)(lVar6 + lVar4 * 4);
      if (iVar3 == -1) goto LAB_1809801cc;
      lVar6 = *(longlong *)(param_1 + 0xae8);
      do {
        lVar4 = (longlong)iVar3;
        if ((*(longlong *)(lVar6 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x10)) &&
           (*(longlong *)(lVar6 + 8 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x18))) {
          iVar3 = *piVar8;
          lVar2 = *(longlong *)(param_1 + 0xae8) + (longlong)iVar3 * 0x18;
          *(undefined1 *)(lVar2 + 0x14) = 0;
          *piVar8 = *(int *)(lVar2 + 0x10);
          *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(param_1 + 0xaf8);
          *(int *)(param_1 + 0xafc) = *(int *)(param_1 + 0xafc) + -1;
          *(int *)(param_1 + 0xaf8) = iVar3;
          goto LAB_1809801cc;
        }
        iVar3 = *(int *)(lVar6 + 0x10 + lVar4 * 0x18);
        piVar8 = (int *)(lVar6 + 0x10 + lVar4 * 0x18);
      } while (iVar3 != -1);
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
  }
  while ((iVar7 = (int)plVar5, plVar5 = plVar9, -1 < iVar7 && (iVar7 < *(int *)(param_2 + 0x1f8))))
  {
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x1f0) + (longlong)iVar7 * 8);
    plVar5 = (longlong *)(param_1 + 0xb28);
    if (param_1 == -0xad8) {
      plVar5 = plVar9;
    }
    if (((plVar5 == (longlong *)0x0) || (*(int *)((longlong)plVar5 + 0x24) == 0)) ||
       ((int)plVar5[1] == 0)) {
LAB_1809802bc:
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    else {
      lVar6 = (longlong)
              (int)((*(uint *)(lVar2 + 0x1c) ^ *(uint *)(lVar2 + 0x18) ^ *(uint *)(lVar2 + 0x14) ^
                    *(uint *)(lVar2 + 0x10)) & (int)plVar5[1] - 1U);
      piVar8 = (int *)(*plVar5 + lVar6 * 4);
      iVar3 = *(int *)(*plVar5 + lVar6 * 4);
      if (iVar3 == -1) goto LAB_1809802bc;
      lVar6 = plVar5[2];
      do {
        lVar4 = (longlong)iVar3;
        if ((*(longlong *)(lVar6 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x10)) &&
           (*(longlong *)(lVar6 + 8 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x18))) {
          iVar3 = *piVar8;
          lVar2 = plVar5[2] + (longlong)iVar3 * 0x18;
          *(undefined1 *)(lVar2 + 0x14) = 0;
          *piVar8 = *(int *)(lVar2 + 0x10);
          *(int *)(lVar2 + 0x10) = (int)plVar5[4];
          *(int *)((longlong)plVar5 + 0x24) = *(int *)((longlong)plVar5 + 0x24) + -1;
          *(int *)(plVar5 + 4) = iVar3;
          goto LAB_1809802bc;
        }
        iVar3 = *(int *)(lVar6 + 0x10 + lVar4 * 0x18);
        piVar8 = (int *)(lVar6 + 0x10 + lVar4 * 0x18);
      } while (iVar3 != -1);
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
  }
  while ((iVar7 = (int)plVar5, plVar5 = plVar9, -1 < iVar7 && (iVar7 < *(int *)(param_2 + 0x38)))) {
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x30) + (longlong)iVar7 * 8);
    plVar5 = (longlong *)(param_1 + 0xb50);
    if (param_1 == -0xad8) {
      plVar5 = plVar9;
    }
    if (((plVar5 == (longlong *)0x0) || (*(int *)((longlong)plVar5 + 0x24) == 0)) ||
       ((int)plVar5[1] == 0)) {
LAB_18098039c:
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    else {
      lVar6 = (longlong)
              (int)((*(uint *)(lVar2 + 0x1c) ^ *(uint *)(lVar2 + 0x18) ^ *(uint *)(lVar2 + 0x14) ^
                    *(uint *)(lVar2 + 0x10)) & (int)plVar5[1] - 1U);
      piVar8 = (int *)(*plVar5 + lVar6 * 4);
      iVar3 = *(int *)(*plVar5 + lVar6 * 4);
      if (iVar3 == -1) goto LAB_18098039c;
      lVar6 = plVar5[2];
      do {
        lVar4 = (longlong)iVar3;
        if ((*(longlong *)(lVar6 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x10)) &&
           (*(longlong *)(lVar6 + 8 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x18))) {
          iVar3 = *piVar8;
          lVar2 = plVar5[2] + (longlong)iVar3 * 0x18;
          *(undefined1 *)(lVar2 + 0x14) = 0;
          *piVar8 = *(int *)(lVar2 + 0x10);
          *(int *)(lVar2 + 0x10) = (int)plVar5[4];
          *(int *)((longlong)plVar5 + 0x24) = *(int *)((longlong)plVar5 + 0x24) + -1;
          *(int *)(plVar5 + 4) = iVar3;
          goto LAB_18098039c;
        }
        iVar3 = *(int *)(lVar6 + 0x10 + lVar4 * 0x18);
        piVar8 = (int *)(lVar6 + 0x10 + lVar4 * 0x18);
      } while (iVar3 != -1);
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
  }
  while ((iVar7 = (int)plVar5, plVar5 = plVar9, -1 < iVar7 && (iVar7 < *(int *)(param_2 + 0x48)))) {
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x40) + (longlong)iVar7 * 8);
    plVar5 = (longlong *)(param_1 + 0xb78);
    if (param_1 == -0xad8) {
      plVar5 = plVar9;
    }
    if (((plVar5 == (longlong *)0x0) || (*(int *)((longlong)plVar5 + 0x24) == 0)) ||
       ((int)plVar5[1] == 0)) {
LAB_18098047c:
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    else {
      lVar6 = (longlong)
              (int)((*(uint *)(lVar2 + 0x1c) ^ *(uint *)(lVar2 + 0x18) ^ *(uint *)(lVar2 + 0x14) ^
                    *(uint *)(lVar2 + 0x10)) & (int)plVar5[1] - 1U);
      piVar8 = (int *)(*plVar5 + lVar6 * 4);
      iVar3 = *(int *)(*plVar5 + lVar6 * 4);
      if (iVar3 == -1) goto LAB_18098047c;
      lVar6 = plVar5[2];
      do {
        lVar4 = (longlong)iVar3;
        if ((*(longlong *)(lVar6 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x10)) &&
           (*(longlong *)(lVar6 + 8 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x18))) {
          iVar3 = *piVar8;
          lVar2 = plVar5[2] + (longlong)iVar3 * 0x18;
          *(undefined1 *)(lVar2 + 0x14) = 0;
          *piVar8 = *(int *)(lVar2 + 0x10);
          *(int *)(lVar2 + 0x10) = (int)plVar5[4];
          *(int *)((longlong)plVar5 + 0x24) = *(int *)((longlong)plVar5 + 0x24) + -1;
          *(int *)(plVar5 + 4) = iVar3;
          goto LAB_18098047c;
        }
        iVar3 = *(int *)(lVar6 + 0x10 + lVar4 * 0x18);
        piVar8 = (int *)(lVar6 + 0x10 + lVar4 * 0x18);
      } while (iVar3 != -1);
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
  }
  while ((iVar7 = (int)plVar5, plVar5 = plVar9, -1 < iVar7 && (iVar7 < *(int *)(param_2 + 0x58)))) {
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x50) + (longlong)iVar7 * 8);
    plVar5 = (longlong *)(param_1 + 0xba0);
    if (param_1 == -0xad8) {
      plVar5 = plVar9;
    }
    if (((plVar5 == (longlong *)0x0) || (*(int *)((longlong)plVar5 + 0x24) == 0)) ||
       ((int)plVar5[1] == 0)) {
LAB_18098055c:
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    else {
      lVar6 = (longlong)
              (int)((*(uint *)(lVar2 + 0x1c) ^ *(uint *)(lVar2 + 0x18) ^ *(uint *)(lVar2 + 0x14) ^
                    *(uint *)(lVar2 + 0x10)) & (int)plVar5[1] - 1U);
      piVar8 = (int *)(*plVar5 + lVar6 * 4);
      iVar3 = *(int *)(*plVar5 + lVar6 * 4);
      if (iVar3 == -1) goto LAB_18098055c;
      lVar6 = plVar5[2];
      do {
        lVar4 = (longlong)iVar3;
        if ((*(longlong *)(lVar6 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x10)) &&
           (*(longlong *)(lVar6 + 8 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x18))) {
          iVar3 = *piVar8;
          lVar2 = plVar5[2] + (longlong)iVar3 * 0x18;
          *(undefined1 *)(lVar2 + 0x14) = 0;
          *piVar8 = *(int *)(lVar2 + 0x10);
          *(int *)(lVar2 + 0x10) = (int)plVar5[4];
          *(int *)((longlong)plVar5 + 0x24) = *(int *)((longlong)plVar5 + 0x24) + -1;
          *(int *)(plVar5 + 4) = iVar3;
          goto LAB_18098055c;
        }
        iVar3 = *(int *)(lVar6 + 0x10 + lVar4 * 0x18);
        piVar8 = (int *)(lVar6 + 0x10 + lVar4 * 0x18);
      } while (iVar3 != -1);
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
  }
  while ((iVar7 = (int)plVar5, plVar5 = plVar9, -1 < iVar7 && (iVar7 < *(int *)(param_2 + 0x68)))) {
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x60) + (longlong)iVar7 * 8);
    plVar5 = (longlong *)(param_1 + 0xbc8);
    if (param_1 == -0xad8) {
      plVar5 = plVar9;
    }
    if (((plVar5 == (longlong *)0x0) || (*(int *)((longlong)plVar5 + 0x24) == 0)) ||
       ((int)plVar5[1] == 0)) {
LAB_18098063c:
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    else {
      lVar6 = (longlong)
              (int)((*(uint *)(lVar2 + 0x1c) ^ *(uint *)(lVar2 + 0x18) ^ *(uint *)(lVar2 + 0x14) ^
                    *(uint *)(lVar2 + 0x10)) & (int)plVar5[1] - 1U);
      piVar8 = (int *)(*plVar5 + lVar6 * 4);
      iVar3 = *(int *)(*plVar5 + lVar6 * 4);
      if (iVar3 == -1) goto LAB_18098063c;
      lVar6 = plVar5[2];
      do {
        lVar4 = (longlong)iVar3;
        if ((*(longlong *)(lVar6 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x10)) &&
           (*(longlong *)(lVar6 + 8 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x18))) {
          iVar3 = *piVar8;
          lVar2 = plVar5[2] + (longlong)iVar3 * 0x18;
          *(undefined1 *)(lVar2 + 0x14) = 0;
          *piVar8 = *(int *)(lVar2 + 0x10);
          *(int *)(lVar2 + 0x10) = (int)plVar5[4];
          *(int *)((longlong)plVar5 + 0x24) = *(int *)((longlong)plVar5 + 0x24) + -1;
          *(int *)(plVar5 + 4) = iVar3;
          goto LAB_18098063c;
        }
        iVar3 = *(int *)(lVar6 + 0x10 + lVar4 * 0x18);
        piVar8 = (int *)(lVar6 + 0x10 + lVar4 * 0x18);
      } while (iVar3 != -1);
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
  }
  while ((iVar7 = (int)plVar5, plVar5 = plVar9, -1 < iVar7 && (iVar7 < *(int *)(param_2 + 0x78)))) {
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x70) + (longlong)iVar7 * 8);
    plVar5 = (longlong *)FUN_180965aa0(param_1 + 0xad8);
    if (((plVar5 == (longlong *)0x0) || (*(int *)((longlong)plVar5 + 0x24) == 0)) ||
       ((int)plVar5[1] == 0)) {
LAB_180980718:
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    else {
      lVar6 = (longlong)
              (int)((*(uint *)(lVar2 + 0x1c) ^ *(uint *)(lVar2 + 0x18) ^ *(uint *)(lVar2 + 0x14) ^
                    *(uint *)(lVar2 + 0x10)) & (int)plVar5[1] - 1U);
      piVar8 = (int *)(*plVar5 + lVar6 * 4);
      iVar3 = *(int *)(*plVar5 + lVar6 * 4);
      if (iVar3 == -1) goto LAB_180980718;
      lVar6 = plVar5[2];
      do {
        lVar4 = (longlong)iVar3;
        if ((*(longlong *)(lVar6 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x10)) &&
           (*(longlong *)(lVar6 + 8 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x18))) {
          iVar3 = *piVar8;
          iVar1 = *(int *)(lVar6 + 0x10 + (longlong)iVar3 * 0x18);
          lVar6 = lVar6 + (longlong)iVar3 * 0x18;
          *(undefined1 *)(lVar6 + 0x14) = 0;
          *piVar8 = iVar1;
          *(int *)(lVar6 + 0x10) = (int)plVar5[4];
          *(int *)((longlong)plVar5 + 0x24) = *(int *)((longlong)plVar5 + 0x24) + -1;
          *(int *)(plVar5 + 4) = iVar3;
          goto LAB_180980718;
        }
        iVar3 = *(int *)(lVar6 + 0x10 + lVar4 * 0x18);
        piVar8 = (int *)(lVar6 + 0x10 + lVar4 * 0x18);
      } while (iVar3 != -1);
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
  }
  while ((iVar7 = (int)plVar5, plVar5 = plVar9, -1 < iVar7 && (iVar7 < *(int *)(param_2 + 0xe8)))) {
    lVar2 = *(longlong *)(*(longlong *)(param_2 + 0xe0) + (longlong)iVar7 * 8);
    plVar5 = (longlong *)(param_1 + 0xbf0);
    if (param_1 == -0xad8) {
      plVar5 = plVar9;
    }
    if (((plVar5 == (longlong *)0x0) || (*(int *)((longlong)plVar5 + 0x24) == 0)) ||
       ((int)plVar5[1] == 0)) {
LAB_1809807fc:
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    else {
      lVar6 = (longlong)
              (int)((*(uint *)(lVar2 + 0x1c) ^ *(uint *)(lVar2 + 0x18) ^ *(uint *)(lVar2 + 0x14) ^
                    *(uint *)(lVar2 + 0x10)) & (int)plVar5[1] - 1U);
      piVar8 = (int *)(*plVar5 + lVar6 * 4);
      iVar3 = *(int *)(*plVar5 + lVar6 * 4);
      if (iVar3 == -1) goto LAB_1809807fc;
      lVar6 = plVar5[2];
      do {
        lVar4 = (longlong)iVar3;
        if ((*(longlong *)(lVar6 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x10)) &&
           (*(longlong *)(lVar6 + 8 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x18))) {
          iVar3 = *piVar8;
          lVar2 = plVar5[2] + (longlong)iVar3 * 0x18;
          *(undefined1 *)(lVar2 + 0x14) = 0;
          *piVar8 = *(int *)(lVar2 + 0x10);
          *(int *)(lVar2 + 0x10) = (int)plVar5[4];
          *(int *)((longlong)plVar5 + 0x24) = *(int *)((longlong)plVar5 + 0x24) + -1;
          *(int *)(plVar5 + 4) = iVar3;
          goto LAB_1809807fc;
        }
        iVar3 = *(int *)(lVar6 + 0x10 + lVar4 * 0x18);
        piVar8 = (int *)(lVar6 + 0x10 + lVar4 * 0x18);
      } while (iVar3 != -1);
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
  }
  do {
    while( true ) {
      iVar7 = (int)plVar5;
      if ((iVar7 < 0) || (*(int *)(param_2 + 0x1c8) <= iVar7)) {
        return 0;
      }
      lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x1c0) + (longlong)iVar7 * 8);
      plVar5 = (longlong *)(param_1 + 0xc18);
      if (param_1 == -0xad8) {
        plVar5 = plVar9;
      }
      if (((plVar5 != (longlong *)0x0) && (*(int *)((longlong)plVar5 + 0x24) != 0)) &&
         ((int)plVar5[1] != 0)) break;
LAB_1809808ec:
      plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    lVar6 = (longlong)
            (int)((*(uint *)(lVar2 + 0x1c) ^ *(uint *)(lVar2 + 0x18) ^ *(uint *)(lVar2 + 0x14) ^
                  *(uint *)(lVar2 + 0x10)) & (int)plVar5[1] - 1U);
    piVar8 = (int *)(*plVar5 + lVar6 * 4);
    iVar3 = *(int *)(*plVar5 + lVar6 * 4);
    if (iVar3 == -1) goto LAB_1809808ec;
    lVar6 = plVar5[2];
    do {
      lVar4 = (longlong)iVar3;
      if ((*(longlong *)(lVar6 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x10)) &&
         (*(longlong *)(lVar6 + 8 + lVar4 * 0x18) == *(longlong *)(lVar2 + 0x18))) {
        iVar3 = *piVar8;
        lVar2 = plVar5[2] + (longlong)iVar3 * 0x18;
        *(undefined1 *)(lVar2 + 0x14) = 0;
        *piVar8 = *(int *)(lVar2 + 0x10);
        *(int *)(lVar2 + 0x10) = (int)plVar5[4];
        *(int *)((longlong)plVar5 + 0x24) = *(int *)((longlong)plVar5 + 0x24) + -1;
        *(int *)(plVar5 + 4) = iVar3;
        goto LAB_1809808ec;
      }
      iVar3 = *(int *)(lVar6 + 0x10 + lVar4 * 0x18);
      piVar8 = (int *)(lVar6 + 0x10 + lVar4 * 0x18);
    } while (iVar3 != -1);
    plVar5 = (longlong *)(ulonglong)(iVar7 + 1);
  } while( true );
}




/* FUN_180980920 @ 0x180980920 */

void FUN_180980920(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = 0x20;
  uVar1 = param_1[1];
  if (param_1[1] == 0) {
    uVar1 = 0x8000;
  }
  if (param_1[2] == 0) {
    param_1[2] = 0x10000;
  }
  if (param_1[3] == 0) {
    param_1[3] = 0x14;
  }
  if (param_1[4] == 0) {
    param_1[4] = 0x40000;
  }
  if (param_1[5] == 0) {
    param_1[5] = 0x2000;
  }
  if (uVar1 < 0x400) {
    uVar1 = 0x400;
  }
  uVar1 = uVar1 - 1 | uVar1 - 1 >> 1;
  uVar1 = uVar1 | uVar1 >> 2;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 8;
  param_1[1] = (uVar1 >> 0x10 | uVar1) + 1;
  return;
}




/* FUN_1809809a0 @ 0x1809809a0 */

undefined8 FUN_1809809a0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  float fVar2;
  
  if (*(int *)(param_2 + 0x60) == 0x1b) {
    if (*(longlong *)(param_2 + 0x48) == -0x198) {
      return 0x1c;
    }
    fVar2 = (float)FUN_18098db90();
    if (fVar2 <= 0.0) {
      return 0;
    }
    if (*(longlong *)(param_2 + 0x48) == -0x120) {
      return 0x1c;
    }
    fVar2 = (float)FUN_18098db90();
    if (*(float *)(param_1 + 8) <= fVar2) {
      fVar2 = *(float *)(param_1 + 8);
    }
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(float *)(param_1 + 8) = fVar2;
    lVar1 = *(longlong *)(param_2 + 0x48) + 0x138;
  }
  else {
    if (*(int *)(param_2 + 0x60) != 0x23) {
      return 0;
    }
    if (*(longlong *)(param_2 + 0x48) == -0x30) {
      return 0x1c;
    }
    fVar2 = (float)FUN_18098db90();
    if (*(float *)(param_1 + 8) <= fVar2) {
      fVar2 = *(float *)(param_1 + 8);
    }
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(float *)(param_1 + 8) = fVar2;
    lVar1 = *(longlong *)(param_2 + 0x48) + 0x48;
  }
  if (lVar1 != 0) {
    fVar2 = (float)FUN_18098db90();
    if (fVar2 <= *(float *)(param_1 + 0xc)) {
      fVar2 = *(float *)(param_1 + 0xc);
    }
    *(float *)(param_1 + 0xc) = fVar2;
    return 0;
  }
  return 0x1c;
}




/* FUN_180980a60 @ 0x180980a60 */

undefined8 FUN_180980a60(longlong param_1,void *param_2,size_t param_3)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0x10) + (int)param_3;
  lVar1 = *(longlong *)(param_1 + 8);
  if (*(int *)(lVar1 + 8) < iVar5) {
    iVar6 = *(int *)(lVar1 + 0xc);
    iVar3 = -iVar6;
    if (-1 < iVar6) {
      iVar3 = iVar6;
    }
    if ((iVar3 < iVar5) && (uVar4 = FUN_180929500(lVar1), (int)uVar4 != 0)) {
      return uVar4;
    }
    plVar2 = *(longlong **)(param_1 + 8);
    iVar5 = (int)plVar2[1];
    iVar6 = -*(int *)((longlong)plVar2 + 0xc);
    if (-*(int *)((longlong)plVar2 + 0xc) < 0) {
      iVar6 = *(int *)((longlong)plVar2 + 0xc);
    }
    if (iVar5 < iVar6) {
      memset((void *)((longlong)iVar5 + *plVar2),0,(longlong)(iVar6 - iVar5));
    }
    *(int *)(plVar2 + 1) = iVar6;
  }
  memcpy((void *)(**(longlong **)(param_1 + 8) + *(longlong *)(param_1 + 0x10)),param_2,param_3);
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + param_3;
  return 0;
}




/* FUN_180980b50 @ 0x180980b50 */

undefined8 FUN_180980b50(uint param_1,uint *param_2)

{
  longlong lVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if (param_2 == (uint *)0x0) {
    return 0x1f;
  }
  if (*param_2 == 0) {
    lVar1 = (longlong)(int)param_1 * 0x28;
    puVar2 = (ulonglong *)(&DAT_180d59f90 + lVar1);
    if (0 < *(int *)(&DAT_180d59fac + (longlong)(int)param_1 * 0x28)) {
      if ((*(uint *)(&DAT_180d59fa0 + lVar1) <= *(int *)(&DAT_180d59fa4 + lVar1) + 0x400U) &&
         (uVar5 = fmod_weakhandle_update(puVar2), (int)uVar5 != 0)) {
        return uVar5;
      }
      uVar3 = *puVar2;
      if ((uVar3 & 1) != 0) {
        uVar8 = (uint)(uVar3 >> 1) & 0x1f;
        iVar7 = ((uint)(uVar3 >> 6) & 0x3fff) - 1;
        lVar4 = *(longlong *)(&DAT_180d5a0d0 + (longlong)(int)(uVar8 + param_1 * 0x20) * 8);
        uVar3 = *(ulonglong *)(lVar4 + (longlong)iVar7 * 8);
        if ((uVar3 & 1) != 0) {
          if ((uVar3 >> 6 & 0x3fff) != 0) {
            uVar6 = *(int *)(&DAT_180d59fa4 + lVar1) + 1;
            *(uint *)(&DAT_180d59fa4 + lVar1) = uVar6;
            if (uVar6 <= *(uint *)(&DAT_180d59fa8 + lVar1)) {
              uVar6 = *(uint *)(&DAT_180d59fa8 + lVar1);
            }
            *puVar2 = (ulonglong)
                      (((uint)(uVar3 >> 6) & 0x3fff) << 6 | ((uint)(uVar3 >> 1) & 0x1f) * 2) | 1;
            *(uint *)(&DAT_180d59fa8 + lVar1) = uVar6;
            *param_2 = (iVar7 * 8 | param_1) << 5 | (int)(uVar3 >> 0x14) << 0x15 | uVar8;
            *(uint **)(lVar4 + (longlong)iVar7 * 8) = param_2;
            return 0;
          }
        }
      }
    }
  }
  return 0x1c;
}




/* FUN_180980ca0 @ 0x180980ca0 */

undefined8 FUN_180980ca0(longlong param_1,ulonglong *param_2,uint param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(ulonglong *)(param_1 + 8);
  if ((uVar1 & 1) == 0) {
    return 0x1c;
  }
  uVar3 = (param_4 + 1) * 0x40;
  iVar4 = ((uint)(uVar1 >> 6) & 0x3fff) - 1;
  *param_2 = (ulonglong)(uint)(param_5 << 0x14) | 1;
  *(ulonglong *)(param_1 + 8) = (ulonglong)((param_5 << 0x13 | param_3) * 2 | uVar3) | 1;
  if (iVar4 != -1) {
    uVar2 = *(ulonglong *)
             (*(longlong *)
               (&DAT_180d5a0d0 +
               (longlong)(int)(*(int *)(param_1 + 0x20) * 0x20 + ((uint)(uVar1 >> 1) & 0x1f)) * 8) +
             (longlong)iVar4 * 8);
    if (((uVar2 & 1) == 0) || ((uVar2 >> 6 & 0x3fff) != 0)) {
      return 0x1c;
    }
    *(ulonglong *)
     (*(longlong *)
       (&DAT_180d5a0d0 +
       (longlong)(int)(*(int *)(param_1 + 0x20) * 0x20 + ((uint)(uVar1 >> 1) & 0x1f)) * 8) +
     (longlong)iVar4 * 8) =
         (ulonglong)((((uint)(uVar2 >> 0x14) & 0x7ff) << 0x13 | param_3) * 2 | uVar3) | 1;
  }
  return 0;
}




/* fmod_weakhandle_update @ 0x180980d80 */

undefined8 fmod_weakhandle_update(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  if ((int)uVar1 < 0x20) {
    uVar4 = (ulonglong)(*(int *)(param_1 + 0x20) << 5 | uVar1);
    *(uint *)(param_1 + 0x1c) = uVar1 + 1;
    if (*(longlong *)(&DAT_180d5a0d0 + uVar4 * 8) != 0) {
      return 0x1c;
    }
    iVar5 = 0;
    lVar2 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x10000,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_weakhandle_system.cpp"
                          ,0xbb,0,0,1);
    *(longlong *)(&DAT_180d5a0d0 + uVar4 * 8) = lVar2;
    if (lVar2 != 0) {
      do {
        uVar3 = FUN_180980ca0(param_1,lVar2 + (longlong)iVar5 * 8,uVar1,iVar5,1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x2000);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 0x2000;
      return uVar3;
    }
  }
  return 0x26;
}




/* FUN_180980e70 @ 0x180980e70 */

undefined8 FUN_180980e70(uint param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (7 < param_1) {
    return 0x26;
  }
  lVar1 = (longlong)(int)param_1 * 0x28;
  if (*(int *)(&DAT_180d59fac + (longlong)(int)param_1 * 0x28) == 0) {
    *(uint *)(&DAT_180d59fb0 + lVar1) = param_1;
    *(undefined8 *)(&DAT_180d59fa4 + lVar1) = 0;
    *(undefined4 *)(&DAT_180d59fa0 + lVar1) = 0;
    *(undefined4 *)(&DAT_180d59fac + lVar1) = 0;
    *(undefined8 *)(&DAT_180d59f90 + lVar1) = 0x41;
    *(undefined8 *)(&DAT_180d59f98 + lVar1) = 1;
    while( true ) {
      uVar2 = fmod_weakhandle_update(&DAT_180d59f90 + lVar1);
      if ((int)uVar2 != 0) break;
      param_2 = param_2 + -0x10000;
      if (param_2 < 1) {
        return uVar2;
      }
    }
  }
  else {
    uVar2 = 0x1c;
  }
  return uVar2;
}




/* fmod_weakhandle_helper @ 0x180980f00 */

undefined8 fmod_weakhandle_helper(uint param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if ((param_1 < 8) &&
     (lVar1 = (longlong)(int)param_1 * 0x28, *(int *)(&DAT_180d59fa4 + lVar1) == 0)) {
    lVar3 = (longlong)*(int *)(&DAT_180d59fac + lVar1);
    if (0 < lVar3) {
      puVar2 = (undefined8 *)
               (&DAT_180d5a0d0 + (longlong)(*(int *)(&DAT_180d59fb0 + lVar1) << 5) * 8);
      do {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*puVar2,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_weakhandle_system.cpp",
                      0xec,1);
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    *(undefined8 *)(&DAT_180d59fa4 + lVar1) = 0;
    *(undefined4 *)(&DAT_180d59fa0 + lVar1) = 0;
    *(undefined4 *)(&DAT_180d59fac + lVar1) = 0;
    return 0;
  }
  return 0x1c;
}




/* FUN_180980ff0 @ 0x180980ff0 */

undefined8 FUN_180980ff0(int *param_1,int *param_2)

{
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    if (*param_1 == 0) {
      return 0x1c;
    }
    *param_2 = *param_1;
    return 0;
  }
  return 0x1f;
}




/* FUN_180981020 @ 0x180981020 */

undefined8 FUN_180981020(uint param_1,undefined8 *param_2)

{
  uint *puVar1;
  
  if (((*(longlong *)(&DAT_180d5a0d0 + (ulonglong)(param_1 & 0xff) * 8) != 0) &&
      (puVar1 = *(uint **)(*(longlong *)(&DAT_180d5a0d0 + (ulonglong)(param_1 & 0xff) * 8) +
                          (ulonglong)(param_1 >> 8 & 0x1fff) * 8), ((ulonglong)puVar1 & 1) == 0)) &&
     (*puVar1 == param_1)) {
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = puVar1;
    }
    return 0;
  }
  return 0x1e;
}




/* FUN_180981060 @ 0x180981060 */

undefined8 FUN_180981060(longlong param_1,uint *param_2)

{
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    *param_2 = *(int *)(param_1 + 0x18) << 5 | 0x1fff1f;
    return 0;
  }
  return 0x1c;
}




/* FUN_180981080 @ 0x180981080 */

undefined8 FUN_180981080(uint param_1,longlong *param_2)

{
  if (param_1 != 0) {
    if (param_2 == (longlong *)0x0) {
      return 0x1f;
    }
    if (*(longlong *)(&DAT_180d59f30 + (ulonglong)(param_1 >> 5 & 7) * 8) != 0) {
      *param_2 = *(longlong *)(&DAT_180d59f30 + (ulonglong)(param_1 >> 5 & 7) * 8);
      return 0;
    }
  }
  return 0x1e;
}




/* FUN_1809810c0 @ 0x1809810c0 */

undefined8 FUN_1809810c0(int param_1,int *param_2,int *param_3,int *param_4)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_1;
  if (*(int *)(&DAT_180d59fac + lVar1 * 0x28) < 1) {
    return 0x1c;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = *(int *)(&DAT_180d59fa4 + lVar1 * 0x28) << 3;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = *(int *)(&DAT_180d59fa8 + lVar1 * 0x28) << 3;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = *(int *)(&DAT_180d59fac + lVar1 * 0x28) << 0x10;
  }
  return 0;
}




/* FUN_180981110 @ 0x180981110 */

undefined8 FUN_180981110(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  uint uVar7;
  
  if (param_1 != (uint *)0x0) {
    uVar2 = *param_1;
    if (uVar2 == 0) {
      return 0;
    }
    uVar5 = (ulonglong)(uVar2 >> 5 & 7);
    lVar1 = uVar5 * 0x28;
    if ((*(int *)(&DAT_180d59fa4 + uVar5 * 0x28) != 0) &&
       (lVar3 = *(longlong *)(&DAT_180d5a0d0 + (ulonglong)(uVar2 & 0xff) * 8), lVar3 != 0)) {
      uVar5 = (ulonglong)(uVar2 >> 8 & 0x1fff);
      if (*(uint **)(lVar3 + uVar5 * 8) == param_1) {
        uVar4 = (uVar2 >> 0x15) + 1;
        uVar7 = 1;
        if (uVar4 < 0x800) {
          uVar7 = uVar4;
        }
        uVar6 = FUN_180980ca0(&DAT_180d59f90 + lVar1,lVar3 + uVar5 * 8,uVar2 & 0x1f,uVar5,uVar7);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        *(int *)(&DAT_180d59fa4 + lVar1) = *(int *)(&DAT_180d59fa4 + lVar1) + -1;
        *param_1 = 0;
        return 0;
      }
    }
  }
  return 0x1c;
}




/* FUN_1809811d0 @ 0x1809811d0 */

undefined8 FUN_1809811d0(uint *param_1)

{
  uint uVar1;
  
  if (param_1 == (uint *)0x0) {
    return 0x1c;
  }
  uVar1 = *param_1;
  if (uVar1 != 0) {
    if (*(int *)(&DAT_180d59fa4 + (ulonglong)(uVar1 >> 5 & 7) * 0x28) == 0) {
      return 0x1c;
    }
    if (*(longlong *)(&DAT_180d5a0d0 + ((ulonglong)uVar1 & 0xff) * 8) == 0) {
      return 0x1c;
    }
    *(uint **)(*(longlong *)(&DAT_180d5a0d0 + ((ulonglong)uVar1 & 0xff) * 8) +
              (ulonglong)(uVar1 >> 8 & 0x1fff) * 8) = param_1;
  }
  return 0;
}




/* FUN_180981230 @ 0x180981230 */

undefined8 FUN_180981230(longlong *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (*param_1 != 0) {
    return 0x1c;
  }
  if ((param_2 != 0) && (*(longlong *)(param_2 + 0x98) != 0)) {
    uVar1 = FUN_1809827f0();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *param_1 = param_2;
  }
  return 0;
}




/* FUN_180981280 @ 0x180981280 */

undefined8 FUN_180981280(longlong *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = FUN_1809831a0(*(undefined8 *)(*param_1 + 0x98));
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *param_1 = 0;
  }
  return 0;
}




/* fmod_shadow_bus_init @ 0x1809812b0 */

undefined8 fmod_shadow_bus_init(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (*(longlong *)(param_2 + 0x68) != 0) {
    return 0x1c;
  }
  puVar1 = (undefined4 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x38,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_shadow_bus.cpp",0x24
                         ,0,0,1);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x26;
  }
  else {
    *puVar1 = 0;
    *(undefined8 *)(puVar1 + 2) = 0;
    *(undefined8 *)(puVar1 + 9) = 0x3f800000;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    *(undefined8 *)(puVar1 + 0xc) = 0xffffffffffffffff;
    *(undefined8 *)(puVar1 + 6) = 0;
    puVar1[8] = 0;
    *(undefined4 **)(param_2 + 0x68) = puVar1;
    *(longlong *)(puVar1 + 4) = param_2;
    uVar2 = FUN_180980b50(*(undefined4 *)(param_1 + 0x18),puVar1);
    if ((int)uVar2 == 0) {
      *param_3 = puVar1;
    }
  }
  return uVar2;
}




/* fmod_shadow_bus_update @ 0x180981390 */

int fmod_shadow_bus_update(int *param_1)

{
  int iVar1;
  undefined8 local_res8;
  undefined8 local_res10;
  
  if (param_1 == (int *)0x0) {
    return 0x1c;
  }
  local_res8 = 0;
  if (*param_1 != 0) {
    iVar1 = FUN_180981080(*param_1,&local_res10);
    if (iVar1 != 0) goto LAB_18098143c;
    iVar1 = FUN_180981230(&local_res8,local_res10);
    if (iVar1 != 0) goto LAB_18098143c;
  }
  iVar1 = FUN_180981110(param_1);
  if (iVar1 == 0) {
    if (*(longlong *)(param_1 + 2) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 2) + 0x48) = 0;
    }
    if (*(longlong *)(param_1 + 4) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 4) + 0x68) = 0;
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_shadow_bus.cpp",0x4d,1);
    iVar1 = 0;
  }
LAB_18098143c:
  FUN_180981280(&local_res8);
  return iVar1;
}




/* FUN_180981460 @ 0x180981460 */

undefined8 FUN_180981460(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x24);
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = DAT_180b26e1c;
    if (*(longlong *)(param_1 + 8) != 0) {
      uVar1 = FUN_180949680();
    }
    *param_3 = uVar1;
  }
  return 0;
}




/* FUN_1809814a0 @ 0x1809814a0 */

void FUN_1809814a0(int *param_1,longlong param_2)

{
  undefined8 local_res8;
  undefined8 local_res10;
  
  local_res10 = 0;
  if (*param_1 != 0) {
    local_res8 = 0;
    FUN_180981080(*param_1,&local_res8);
    FUN_180981230(&local_res10,local_res8);
  }
  *(longlong *)(param_1 + 2) = param_2;
  if (param_2 == 0) {
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
  }
  FUN_180981280(&local_res10);
  return;
}




/* fmod_shadow_vca_init @ 0x180981510 */

undefined8 fmod_shadow_vca_init(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (*(longlong *)(param_2 + 0x48) != 0) {
    return 0x1c;
  }
  puVar1 = (undefined4 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_shadow_vca.cpp",0x1d
                         ,0,0,1);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x26;
  }
  else {
    *puVar1 = 0;
    *(undefined8 *)(puVar1 + 2) = 0;
    puVar1[6] = 0x3f800000;
    *(undefined4 **)(param_2 + 0x48) = puVar1;
    *(longlong *)(puVar1 + 4) = param_2;
    uVar2 = FUN_180980b50(*(undefined4 *)(param_1 + 0x18),puVar1);
    if ((int)uVar2 == 0) {
      *param_3 = puVar1;
    }
  }
  return uVar2;
}




/* fmod_shadow_vca_update @ 0x1809815e0 */

int fmod_shadow_vca_update(int *param_1)

{
  int iVar1;
  undefined8 local_res8;
  undefined8 local_res10;
  
  if (param_1 == (int *)0x0) {
    return 0x1c;
  }
  local_res8 = 0;
  if (*param_1 != 0) {
    iVar1 = FUN_180981080(*param_1,&local_res10);
    if (iVar1 != 0) goto LAB_18098168c;
    iVar1 = FUN_180981230(&local_res8,local_res10);
    if (iVar1 != 0) goto LAB_18098168c;
  }
  iVar1 = FUN_180981110(param_1);
  if (iVar1 == 0) {
    if (*(longlong *)(param_1 + 2) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 2) + 0x60) = 0;
    }
    if (*(longlong *)(param_1 + 4) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 4) + 0x48) = 0;
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_shadow_vca.cpp",0x44,1);
    iVar1 = 0;
  }
LAB_18098168c:
  FUN_180981280(&local_res8);
  return iVar1;
}




/* FUN_1809816b0 @ 0x1809816b0 */

undefined8 FUN_1809816b0(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x18);
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = DAT_180b26e1c;
    if (*(longlong *)(param_1 + 8) != 0) {
      uVar1 = FUN_1809a6b70();
    }
    *param_3 = uVar1;
  }
  return 0;
}




/* FUN_1809816f0 @ 0x1809816f0 */

longlong FUN_1809816f0(longlong param_1)

{
  FUN_180841890();
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined1 *)(param_1 + 0x188) = 0;
  *(undefined1 *)(param_1 + 0x189) = 0;
  *(undefined1 *)(param_1 + 0x18a) = 0;
  *(undefined8 *)(param_1 + 0x18c) = 0;
  *(undefined8 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  FUN_18084d5b0(param_1 + 0x1a0);
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  FUN_180842e40(param_1 + 0x178);
  return param_1;
}




/* FUN_1809817d0 @ 0x1809817d0 */

void FUN_1809817d0(undefined8 *param_1)

{
  int iVar1;
  
  if (param_1[0x44] != 0) {
    iVar1 = fmod_os_sleep(param_1[0x44],0);
    if (iVar1 != 0) goto LAB_18098181f;
    param_1[0x44] = 0;
  }
  if (param_1[0x45] != 0) {
    iVar1 = FUN_180842bb0();
    if (iVar1 == 0) {
      param_1[0x45] = 0;
    }
  }
LAB_18098181f:
  fmod_memory_helper_12(param_1 + 0x42);
  fmod_memory_free(param_1 + 0x3f);
  fmod_memory_free(param_1 + 0x3d);
  *param_1 = &PTR_FUN_180a3b268;
  return;
}




/* FUN_180981860 @ 0x180981860 */

undefined8 FUN_180981860(longlong param_1,undefined8 param_2,char param_3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_3 != '\0') && (*(longlong *)(param_1 + 0x208) != 0)) {
    return 0x46;
  }
  uVar1 = fmod_command_capture_write_header(param_2);
  if ((int)uVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0x200) + 1;
    iVar3 = -*(int *)(param_1 + 0x204);
    if (-*(int *)(param_1 + 0x204) < 0) {
      iVar3 = *(int *)(param_1 + 0x204);
    }
    if (iVar3 < iVar2) {
      iVar4 = (int)((float)iVar3 * DAT_180b26f2c);
      iVar3 = iVar2;
      if (iVar2 <= iVar4) {
        iVar3 = iVar4;
      }
      if (iVar3 < 8) {
        iVar4 = 8;
      }
      else if (iVar4 < iVar2) {
        iVar4 = iVar2;
      }
      uVar1 = fmod_memory_strdup((longlong *)(param_1 + 0x1f8),iVar4);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0x1f8) + (longlong)*(int *)(param_1 + 0x200) * 8) =
         param_2;
    *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + 1;
    if (param_3 != '\0') {
      *(undefined8 *)(param_1 + 0x208) = param_2;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180981930 @ 0x180981930 */

int FUN_180981930(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x17c);
  FUN_180842e20(&DAT_180d5a8d0 + (longlong)iVar1 * 8);
  FUN_18084d680(param_1 + 0x1a0);
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
  FUN_18096c4f0(*(undefined8 *)(param_1 + 0x158),1,0);
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + -1;
  iVar2 = FUN_180969f40(*(undefined8 *)(param_1 + 0x158));
  if (iVar2 == 0) {
    iVar2 = fmod_asyncmanager_update(param_1);
    if (iVar2 == 0) {
      iVar2 = fmod_runtime_manager_init(*(undefined8 *)(param_1 + 0x158),param_1 + 0x1a0,1);
    }
  }
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
  FUN_18096c4f0(*(undefined8 *)(param_1 + 0x158),2,0);
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + -1;
  LOCK();
  *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
  UNLOCK();
  FUN_18084d6a0(param_1 + 0x1a0,0x5f);
  *(undefined8 *)(&DAT_180d5a8d0 + (longlong)iVar1 * 8) = 0;
  return iVar2;
}




/* fmod_asyncmanager_update @ 0x180981a20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_asyncmanager_update(longlong param_1)

{
  void *_Dst;
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 auStack_138 [32];
  undefined1 local_118;
  undefined8 local_108;
  undefined8 local_100;
  longlong local_f8 [4];
  undefined1 *local_d8;
  int local_d0;
  int local_cc;
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  uVar1 = **(undefined8 **)(param_1 + 0x1e0);
  FUN_180842320(uVar1);
  uVar14 = 0;
  local_f8[0] = 0;
  local_f8[1] = 0;
  local_100 = 0;
  local_f8[2] = 0;
  local_f8[3] = 0;
  FUN_180981230(&local_100,*(undefined8 *)(param_1 + 0x158));
  local_108 = (ulonglong)local_108._4_4_ << 0x20;
  cVar4 = FUN_1809c5810(*(undefined8 *)(param_1 + 0x1e0),local_f8,&local_108);
  piVar7 = (int *)FUN_18096fb10(*(undefined8 *)(param_1 + 0x158));
  iVar5 = FUN_18098db80(*(undefined8 *)(param_1 + 0x1e0));
  piVar7[2] = iVar5;
  *piVar7 = (int)((float)(int)local_108 * DAT_180b26d7c + (float)*piVar7 * DAT_180b26a2c);
  iVar5 = piVar7[1];
  if (piVar7[1] < (int)local_108) {
    iVar5 = (int)local_108;
  }
  piVar7[1] = iVar5;
  FUN_180981280(&local_100);
  if ((*(int *)(param_1 + 0x200) != 0) &&
     (uVar13 = uVar14, uVar15 = uVar14, 0 < *(int *)(param_1 + 0x200))) {
    do {
      uVar6 = FUN_18098d5b0(*(undefined8 *)(uVar15 + *(longlong *)(param_1 + 0x1f8)),cVar4);
      uVar11 = (ulonglong)uVar6;
      if (uVar6 != 0) goto LAB_180981def;
      uVar6 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar6;
      uVar15 = uVar15 + 8;
    } while ((int)uVar6 < *(int *)(param_1 + 0x200));
  }
  if (cVar4 != '\0') {
    do {
      lVar12 = local_f8[0];
      uVar6 = FUN_180982860(param_1,local_f8[0]);
      uVar11 = (ulonglong)uVar6;
      if (uVar6 != 0) goto LAB_180981def;
      cVar4 = FUN_1809c55a0(local_f8,*(undefined4 *)(lVar12 + 8));
    } while (cVar4 != '\0');
    local_100 = 0;
    FUN_180981230(&local_100,*(undefined8 *)(param_1 + 0x158));
    FUN_1809c55f0(*(undefined8 *)(param_1 + 0x1e0),local_f8);
    FUN_180981280(&local_100);
  }
  if (*(int *)(param_1 + 0x1f0) != 0) {
    local_108 = 0;
    FUN_180981230(&local_108,*(undefined8 *)(param_1 + 0x158));
    *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
    fVar3 = DAT_180b26f2c;
    local_d8 = local_c8;
    local_d0 = 0;
    local_cc = -0x20;
    uVar11 = uVar14;
    uVar13 = uVar14;
    if (0 < *(int *)(param_1 + 0x1f0)) {
      do {
        iVar5 = (int)uVar13;
        uVar6 = FUN_18098ae40(*(undefined8 *)(*(longlong *)(param_1 + 0x1e8) + (longlong)iVar5 * 8))
        ;
        uVar11 = (ulonglong)uVar6;
        if (uVar6 != 0) break;
        if ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x1e8) + (longlong)iVar5 * 8) + 0x6c)
             >> 0x1b & 1) != 0) {
          iVar8 = local_d0 + 1;
          iVar9 = local_cc;
          if (local_cc < 0) {
            iVar9 = -local_cc;
          }
          if (iVar9 < iVar8) {
            iVar9 = local_cc;
            if (local_cc < 0) {
              iVar9 = -local_cc;
            }
            iVar10 = (int)((float)iVar9 * fVar3);
            iVar9 = iVar10;
            if (iVar10 < iVar8) {
              iVar9 = iVar8;
            }
            if (iVar9 < 0x10) {
              iVar10 = 0x10;
            }
            else if (iVar10 < iVar8) {
              iVar10 = iVar8;
            }
            uVar6 = fmod_memory_alloc_2(&local_d8,iVar10);
            uVar11 = (ulonglong)uVar6;
            if (uVar6 != 0) {
              *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + -1;
              goto LAB_180981e33;
            }
          }
          *(int *)(local_d8 + (longlong)local_d0 * 4) = iVar5;
          local_d0 = local_d0 + 1;
          uVar11 = uVar14;
        }
        uVar13 = (ulonglong)(iVar5 + 1U);
      } while ((int)(iVar5 + 1U) < *(int *)(param_1 + 0x1f0));
    }
    *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + -1;
    if ((int)uVar11 != 0) {
LAB_180981e33:
      memory(&local_d8);
      FUN_180981280(&local_108);
      goto LAB_180981def;
    }
    lVar12 = (longlong)(local_d0 + -1);
    if (-1 < local_d0 + -1) {
      do {
        uVar2 = *(undefined8 *)
                 (*(longlong *)(param_1 + 0x1e8) + (longlong)*(int *)(local_d8 + lVar12 * 4) * 8);
        FUN_1809898b0(uVar2);
        local_118 = 1;
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar2,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asyncmanager.cpp",0x2cd
                     );
        iVar5 = *(int *)(local_d8 + lVar12 * 4);
        if ((iVar5 < 0) || (*(int *)(param_1 + 0x1f0) <= iVar5)) {
          uVar11 = 0x1c;
          goto LAB_180981e33;
        }
        iVar9 = (*(int *)(param_1 + 0x1f0) - iVar5) + -1;
        if (0 < iVar9) {
          _Dst = (void *)(*(longlong *)(param_1 + 0x1e8) + (longlong)iVar5 * 8);
          memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar9 << 3);
        }
        *(int *)(param_1 + 0x1f0) = *(int *)(param_1 + 0x1f0) + -1;
        lVar12 = lVar12 + -1;
      } while (-1 < lVar12);
    }
    memory(&local_d8);
    FUN_180981280(&local_108);
  }
  uVar11 = uVar14;
  if ((*(int *)(param_1 + 0x200) != 0) &&
     (uVar13 = uVar14, uVar15 = uVar14, 0 < *(int *)(param_1 + 0x200))) {
    do {
      uVar6 = FUN_18098b5e0(*(undefined8 *)(uVar15 + *(longlong *)(param_1 + 0x1f8)));
      uVar11 = (ulonglong)uVar6;
      if (uVar6 != 0) break;
      uVar6 = (int)uVar13 + 1;
      uVar11 = uVar14;
      uVar13 = (ulonglong)uVar6;
      uVar15 = uVar15 + 8;
    } while ((int)uVar6 < *(int *)(param_1 + 0x200));
  }
LAB_180981def:
  FUN_1808423c0(uVar1);
  return uVar11;
}




/* FUN_180981e60 @ 0x180981e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180981e60(longlong param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  uVar2 = *(uint *)(*(longlong *)(param_1 + 0x158) + 0x24);
  while (((uVar2 >> 1 & 1) == 0 && (*(char *)(param_1 + 0x189) == '\0'))) {
    FUN_180842ec0(5);
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x158) + 0x24);
  }
  cVar1 = *(char *)(param_1 + 0x189);
  while (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x18a) = 1;
    FUN_180842c00(*(undefined8 *)(param_1 + 0x170));
    if (*(char *)(param_1 + 0x189) == '\0') {
      iVar3 = *(int *)(param_1 + 0x17c);
      FUN_180842e20(&DAT_180d5a8d0 + (longlong)iVar3 * 8);
      FUN_18084d680(param_1 + 0x1a0);
      *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
      FUN_18096c4f0(*(undefined8 *)(param_1 + 0x158),1,0);
      *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + -1;
      iVar4 = FUN_180969f40(*(undefined8 *)(param_1 + 0x158));
      if ((iVar4 == 0) && (iVar4 = fmod_asyncmanager_update(param_1), iVar4 == 0)) {
        iVar4 = fmod_runtime_manager_init(*(undefined8 *)(param_1 + 0x158),param_1 + 0x1a0);
      }
      *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
      FUN_18096c4f0(*(undefined8 *)(param_1 + 0x158),2,0);
      *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + -1;
      LOCK();
      *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
      UNLOCK();
      FUN_18084d6a0(param_1 + 0x1a0,0x5f);
      *(undefined8 *)(&DAT_180d5a8d0 + (longlong)iVar3 * 8) = 0;
      LOCK();
      *(int *)(param_1 + 0x198) = iVar4;
      UNLOCK();
      if ((iVar4 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
        local_138 = local_128;
        local_128[0] = 0;
        FUN_180815260(iVar4,0xb,0,"System::Update");
      }
    }
    cVar1 = *(char *)(param_1 + 0x189);
  }
  return;
}




/* fmod_memory_helper_12 @ 0x180982070 */

/* WARNING: Removing unreachable block (ram,0x00018098213d) */
/* WARNING: Removing unreachable block (ram,0x000180982152) */
/* WARNING: Removing unreachable block (ram,0x000180982189) */
/* WARNING: Removing unreachable block (ram,0x000180982194) */
/* WARNING: Removing unreachable block (ram,0x00018098219c) */
/* WARNING: Removing unreachable block (ram,0x0001809821a0) */
/* WARNING: Removing unreachable block (ram,0x000180982214) */

undefined8 fmod_memory_helper_12(longlong *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  iVar2 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar2) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(int *)((longlong)param_1 + 0xc) = 0;
    *param_1 = 0;
  }
  iVar2 = (int)param_1[1];
  if (iVar2 < 0) {
    lVar3 = (longlong)-iVar2;
    puVar4 = (undefined8 *)((longlong)iVar2 * 0x30 + *param_1);
    if (0 < -iVar2) {
      do {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        lVar3 = lVar3 + -1;
        puVar4 = puVar4 + 6;
      } while (lVar3 != 0);
    }
  }
  iVar2 = -*(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar2 < 0) {
    iVar2 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar2) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* FUN_180982220 @ 0x180982220 */

void FUN_180982220(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  if ((*(int *)(param_1 + 0x180) != 0) || (*(int *)(param_1 + 0x184) != 0)) {
    local_res8 = 0;
    FUN_180842e20(&local_res8);
    if (local_res8 == *(longlong *)(&DAT_180d5a8d0 + (longlong)*(int *)(param_1 + 0x17c) * 8)) {
      FUN_180982860(param_1,param_2);
      return;
    }
  }
  *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + 0xfU & 0xfffffff0;
  iVar1 = FUN_1809c5600(*(undefined8 *)(param_1 + 0x1e0));
  if (iVar1 != 0) {
    return;
  }
  return;
}




/* FUN_1809822b0 @ 0x1809822b0 */

undefined8 FUN_1809822b0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong local_res8;
  
  if (*(int *)(param_1 + 0x200) == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x180) != 0) || (*(int *)(param_1 + 0x184) != 0)) {
    local_res8 = 0;
    FUN_180842e20(&local_res8);
    if (local_res8 == *(longlong *)(&DAT_180d5a8d0 + (longlong)*(int *)(param_1 + 0x17c) * 8)) {
      uVar1 = FUN_180982860(param_1,param_2);
      goto LAB_18098232c;
    }
  }
  *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + 0xfU & 0xfffffff0;
  uVar1 = FUN_1809c5600(*(undefined8 *)(param_1 + 0x1e0));
LAB_18098232c:
  if ((int)uVar1 == 0) {
    return 0;
  }
  return uVar1;
}




/* fmod_asyncmanager_process @ 0x180982340 */

void fmod_asyncmanager_process(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  *(undefined1 *)(param_1 + 0x189) = 1;
  iVar4 = FUN_180822460(*(undefined8 *)(*(longlong *)(param_1 + 0x158) + 0x78),0,0,0);
  if (iVar4 == 0) {
    uVar7 = 0;
    if (*(char *)(param_1 + 0x188) != '\0') {
      iVar4 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x170));
      if (iVar4 != 0) {
        return;
      }
      iVar4 = FUN_1808419f0(param_1);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = FUN_180842bb0(*(undefined8 *)(param_1 + 0x170));
      if (iVar4 != 0) {
        return;
      }
      *(undefined8 *)(param_1 + 0x170) = 0;
    }
    iVar4 = fmod_os_sleep(*(undefined8 *)(param_1 + 0x160),0);
    if (iVar4 == 0) {
      *(undefined8 *)(param_1 + 0x160) = 0;
      iVar4 = fmod_os_sleep(*(undefined8 *)(param_1 + 0x168),0);
      if (iVar4 == 0) {
        lVar1 = *(longlong *)(param_1 + 0x1e0);
        *(undefined8 *)(param_1 + 0x168) = 0;
        *(undefined8 *)(param_1 + 0x158) = 0;
        if (lVar1 != 0) {
          fmod_asynccommandbuffer_init(lVar1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asyncmanager.cpp",
                        0x85,1);
          *(undefined8 *)(param_1 + 0x1e0) = 0;
        }
        uVar6 = uVar7;
        uVar8 = uVar7;
        if (0 < *(int *)(param_1 + 0x200)) {
          do {
            puVar2 = *(undefined8 **)(uVar8 + *(longlong *)(param_1 + 0x1f8));
            (**(code **)*puVar2)(puVar2,0);
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asyncmanager.cpp",
                          0x8b,1);
            uVar5 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar5;
            uVar8 = uVar8 + 8;
          } while ((int)uVar5 < *(int *)(param_1 + 0x200));
        }
        iVar4 = fmod_memory_free(param_1 + 0x1f8);
        if (iVar4 == 0) {
          uVar6 = uVar7;
          if (0 < *(int *)(param_1 + 0x1f0)) {
            do {
              uVar3 = *(undefined8 *)(uVar6 + *(longlong *)(param_1 + 0x1e8));
              FUN_1809898b0(uVar3);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar3,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asyncmanager.cpp"
                            ,0x1ea,1);
              uVar5 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar5;
              uVar6 = uVar6 + 8;
            } while ((int)uVar5 < *(int *)(param_1 + 0x1f0));
          }
          fmod_memory_free(param_1 + 0x1e8);
        }
      }
    }
  }
  return;
}




/* fmod_asyncmanager_tick @ 0x180982560 */

void fmod_asyncmanager_tick(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x1f0)) {
    lVar2 = 0;
    do {
      uVar1 = *(undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x1e8));
      FUN_1809898b0(uVar1);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar1,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asyncmanager.cpp",0x1ea,1
                   );
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 8;
    } while (iVar3 < *(int *)(param_1 + 0x1f0));
  }
  fmod_memory_free(param_1 + 0x1e8);
  return;
}




/* fmod_asyncmanager_helper @ 0x180982600 */

undefined8 fmod_asyncmanager_helper(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  
  puVar1 = *(undefined8 **)(param_1 + 0x208);
  if (puVar1 == (undefined8 *)0x0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x200);
  iVar2 = 0;
  if (0 < iVar4) {
    plVar3 = *(longlong **)(param_1 + 0x1f8);
    do {
      if ((undefined8 *)*plVar3 == puVar1) {
        if ((-1 < iVar2) && (iVar2 < iVar4)) {
          iVar4 = (iVar4 - iVar2) + -1;
          if (0 < iVar4) {
            plVar3 = *(longlong **)(param_1 + 0x1f8) + iVar2;
            memmove(plVar3,plVar3 + 1,(longlong)iVar4 << 3);
          }
          *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
          if (puVar1 == *(undefined8 **)(param_1 + 0x208)) {
            *(undefined8 *)(param_1 + 0x208) = 0;
          }
          (**(code **)*puVar1)(puVar1,0);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asyncmanager.cpp",
                        0x1d5,1);
          return 0;
        }
        return 0x1c;
      }
      iVar2 = iVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (iVar2 < iVar4);
  }
  return 0x4a;
}




/* FUN_1809826f0 @ 0x1809826f0 */

ulonglong FUN_1809826f0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  
  uVar1 = *(undefined8 *)(param_1 + 0x220);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  FUN_180842320(uVar1);
  iVar10 = *(int *)(param_1 + 0x218) + 1;
  iVar12 = -*(int *)(param_1 + 0x21c);
  if (-*(int *)(param_1 + 0x21c) < 0) {
    iVar12 = *(int *)(param_1 + 0x21c);
  }
  if (iVar12 < iVar10) {
    iVar13 = (int)((float)iVar12 * DAT_180b26f2c);
    iVar12 = iVar10;
    if (iVar10 <= iVar13) {
      iVar12 = iVar13;
    }
    if (iVar12 < 1) {
      iVar13 = 1;
    }
    else if (iVar13 < iVar10) {
      iVar13 = iVar10;
    }
    uVar8 = fmod_memory_helper_13((longlong *)(param_1 + 0x210),iVar13);
    if (uVar8 != 0) {
      FUN_1808423c0(uVar1);
      return (ulonglong)uVar8;
    }
  }
  puVar11 = (undefined8 *)
            ((longlong)*(int *)(param_1 + 0x218) * 0x30 + *(longlong *)(param_1 + 0x210));
  *puVar11 = uVar2;
  puVar11[1] = uVar3;
  puVar11[2] = uVar4;
  puVar11[3] = uVar5;
  puVar11[4] = uVar6;
  puVar11[5] = uVar7;
  *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
  FUN_1808423c0(uVar1);
  if ((*(longlong *)(param_1 + 0x228) != 0) && (uVar9 = FUN_180842bd0(), (int)uVar9 != 0)) {
    return uVar9;
  }
  return 0;
}




/* FUN_1809827f0 @ 0x1809827f0 */

undefined8 FUN_1809827f0(longlong param_1)

{
  undefined8 uVar1;
  longlong local_res8 [4];
  
  if (*(longlong *)(param_1 + 0x150) != 0) {
    local_res8[0] = 0;
    uVar1 = FUN_180842e20(local_res8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (local_res8[0] == *(longlong *)(param_1 + 0x150)) {
      return 0x23;
    }
  }
  FUN_180842320(*(undefined8 *)(param_1 + 0x160));
  return 0;
}




/* FUN_180982850 @ 0x180982850 */

undefined8 FUN_180982850(longlong param_1)

{
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 1;
  return 0;
}




/* FUN_180982860 @ 0x180982860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180982860(longlong param_1,longlong *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  uint local_148 [4];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  uVar11 = 0;
  if (((*(int *)(param_1 + 0x200) != 0) &&
      (cVar1 = (**(code **)(*param_2 + 0x60))(param_2), cVar1 != '\0')) &&
     (uVar8 = uVar11, uVar10 = uVar11, 0 < *(int *)(param_1 + 0x200))) {
    do {
      uVar4 = FUN_18098c2b0(*(undefined8 *)(uVar10 + *(longlong *)(param_1 + 0x1f8)),param_2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      uVar10 = uVar10 + 8;
    } while ((int)uVar7 < *(int *)(param_1 + 0x200));
  }
  iVar2 = (**(code **)(*param_2 + 0x30))(param_2,*(undefined8 *)(param_1 + 0x158));
  if (iVar2 != 0) {
    (**(code **)(*param_2 + 8))(param_2,local_138,0x100);
    uVar4 = (**(code **)*param_2)(param_2);
    iVar3 = (**(code **)(*param_2 + 0x38))(param_2);
    iVar9 = iVar3 + 10;
    if (iVar3 < 1) {
      iVar9 = 0;
    }
    uVar8 = uVar11;
    if (iVar9 == 0xb) {
      iVar3 = FUN_180981060(*(undefined8 *)(param_1 + 0x158),local_148);
      if (iVar3 == 0) {
        uVar8 = (ulonglong)local_148[0];
      }
    }
    else {
      piVar5 = (int *)(**(code **)(*param_2 + 0x40))(param_2);
      if (((piVar5 != (int *)0x0) && (uVar8 = 0, *piVar5 != 0)) &&
         (puVar6 = (uint *)(**(code **)(*param_2 + 0x40))(param_2), uVar8 = uVar11,
         puVar6 != (uint *)0x0)) {
        uVar8 = (ulonglong)*puVar6;
      }
    }
    local_158 = local_138;
    FUN_180815260(iVar2,iVar9,uVar8,uVar4);
  }
  return 0;
}




/* FUN_1809829c0 @ 0x1809829c0 */

ulonglong FUN_1809829c0(longlong param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong local_res8;
  int local_res10 [4];
  int local_res20 [2];
  longlong local_68;
  undefined8 *local_60 [5];
  
  *param_2 = param_1 + 0x238;
  if ((*(int *)(param_1 + 0x180) != 0) || (*(int *)(param_1 + 0x184) != 0)) {
    local_res8 = 0;
    FUN_180842e20(&local_res8);
    if (local_res8 == *(ulonglong *)(&DAT_180d5a8d0 + (longlong)*(int *)(param_1 + 0x17c) * 8)) {
      return 0;
    }
  }
  fVar2 = DAT_180b267ec;
  do {
    uVar6 = FUN_1809c58c0(*(undefined8 *)(param_1 + 0x1e0),param_2,param_3 + 0xfU & 0xfffffff0,
                          local_60,local_res20);
    if ((int)uVar6 != 0x41) {
      if ((int)uVar6 == 0) {
        if (0 < local_res20[0]) {
          *local_60[0] = &PTR_FUN_180a68600;
          *(int *)(local_60[0] + 1) = local_res20[0];
        }
        return 0;
      }
      return uVar6;
    }
    local_res10[0] = 0;
    FUN_180842e60(local_res10);
    iVar3 = FUN_18098db80(*(undefined8 *)(param_1 + 0x1e0));
    FUN_1808423c0(*(undefined8 *)(param_1 + 0x160));
    uVar1 = **(undefined8 **)(param_1 + 0x1e0);
    FUN_180842320(uVar1);
    if (*(longlong *)(param_1 + 0x150) != 0) {
      local_68 = 0;
      uVar4 = FUN_180842e20(&local_68);
      uVar6 = (ulonglong)uVar4;
      if (uVar4 != 0) goto LAB_180982b7c;
      if (local_68 == *(longlong *)(param_1 + 0x150)) {
        uVar6 = 0x23;
        goto LAB_180982b7c;
      }
    }
    FUN_180842320(*(undefined8 *)(param_1 + 0x160));
    iVar5 = FUN_18098db80(*(undefined8 *)(param_1 + 0x1e0));
    if (iVar3 == iVar5) {
      uVar4 = fmod_asynccommandbuffer_update(*(undefined8 *)(param_1 + 0x1e0));
      uVar6 = (ulonglong)uVar4;
      if (uVar4 != 0) {
LAB_180982b7c:
        FUN_1808423c0(uVar1);
        return uVar6;
      }
    }
    FUN_1808423c0(uVar1);
    local_res8 = local_res8 & 0xffffffff00000000;
    FUN_180842e60(&local_res8);
    uVar4 = (int)local_res8 - local_res10[0];
    lVar7 = FUN_18096fb10(*(undefined8 *)(param_1 + 0x158));
    *(int *)(lVar7 + 0xc) = *(int *)(lVar7 + 0xc) + 1;
    *(float *)(lVar7 + 0x10) = (float)uVar4 * fVar2 + *(float *)(lVar7 + 0x10);
  } while( true );
}




/* FUN_180982bd0 @ 0x180982bd0 */

void FUN_180982bd0(longlong param_1,longlong *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180982be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x28))(param_2,*(undefined8 *)(param_1 + 0x158));
  return;
}




/* FUN_180982bf0 @ 0x180982bf0 */

ulonglong FUN_180982bf0(longlong param_1,char param_2)

{
  int iVar1;
  char cVar2;
  ulonglong uVar3;
  int local_res18 [4];
  
  uVar3 = FUN_180982d30();
  if ((int)uVar3 == 0) {
    if (*(char *)(param_1 + 0x188) != (char)uVar3) {
      iVar1 = *(int *)(param_1 + 0x19c);
      do {
        if ((*(char *)(param_1 + 0x188) != '\0') &&
           (FUN_180842e40(local_res18), 0x32 < local_res18[0] - *(int *)(param_1 + 0x178))) {
          *(int *)(param_1 + 0x178) = local_res18[0];
          uVar3 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x170));
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
        FUN_180842ec0(1);
      } while ((*(int *)(param_1 + 0x19c) == iVar1) || (*(int *)(param_1 + 0x19c) == iVar1 + 1));
    }
    cVar2 = FUN_180977c40(*(undefined8 *)(param_1 + 0x158));
    while (cVar2 != '\0') {
      FUN_180842ec0(1);
      uVar3 = FUN_180982d30(param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      cVar2 = FUN_180977c40(*(undefined8 *)(param_1 + 0x158));
    }
    if (param_2 != '\0') {
      while (*(int *)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x158) + 0x90) + 0x790) +
                     0x1c8) != 0) {
        FUN_180842ec0(1);
        uVar3 = FUN_180982d30(param_1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      }
    }
    uVar3 = 0;
    if (*(uint *)(param_1 + 0x198) != 0) {
      uVar3 = (ulonglong)*(uint *)(param_1 + 0x198);
    }
  }
  return uVar3;
}




/* FUN_180982d30 @ 0x180982d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180982d30(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  ulonglong *puVar4;
  longlong lVar5;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  longlong local_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  uVar1 = *(undefined8 *)(param_1 + 0x168);
  FUN_180842320(uVar1);
  local_58 = 0;
  iVar3 = FUN_180981230(&local_58,*(undefined8 *)(param_1 + 0x158));
  if (iVar3 == 0) {
    FUN_1809c55e0(*(undefined8 *)(param_1 + 0x1e0));
    FUN_180981280(&local_58);
    if (*(char *)(param_1 + 0x188) == '\0') {
      iVar3 = FUN_180981930();
    }
    else {
      iVar3 = FUN_180983620(param_1);
    }
    if (iVar3 != 0) goto LAB_180982f01;
    if ((*(byte *)(*(longlong *)(param_1 + 0x158) + 0x20) & 8) == 0) {
LAB_180982ef4:
      iVar3 = *(int *)(param_1 + 0x198);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      goto LAB_180982f01;
    }
    local_48 = local_48 & 0xffffffff00000000;
    while( true ) {
      if ((*(longlong *)(param_1 + 0x228) != 0) && (iVar3 = FUN_180842c00(), iVar3 != 0))
      goto LAB_180982ef4;
      uVar2 = *(undefined8 *)(param_1 + 0x220);
      FUN_180842320(uVar2);
      if (*(int *)(param_1 + 0x218) < 1) {
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0;
        uStack_20 = 0;
        FUN_1808423c0(uVar2);
        goto LAB_180982ef4;
      }
      puVar4 = *(ulonglong **)(param_1 + 0x210);
      iVar3 = *(int *)(param_1 + 0x218) + -1;
      local_48 = *puVar4;
      uStack_40 = puVar4[1];
      local_38 = puVar4[2];
      uStack_30 = puVar4[3];
      local_28 = puVar4[4];
      uStack_20 = puVar4[5];
      if (0 < iVar3) {
        lVar5 = (longlong)iVar3;
        do {
          *puVar4 = puVar4[6];
          puVar4[1] = puVar4[7];
          *(int *)(puVar4 + 2) = (int)puVar4[8];
          *(undefined4 *)((longlong)puVar4 + 0x14) = *(undefined4 *)((longlong)puVar4 + 0x44);
          *(int *)(puVar4 + 3) = (int)puVar4[9];
          *(undefined4 *)((longlong)puVar4 + 0x1c) = *(undefined4 *)((longlong)puVar4 + 0x4c);
          *(int *)(puVar4 + 4) = (int)puVar4[10];
          *(undefined4 *)((longlong)puVar4 + 0x24) = *(undefined4 *)((longlong)puVar4 + 0x54);
          *(int *)(puVar4 + 5) = (int)puVar4[0xb];
          *(undefined4 *)((longlong)puVar4 + 0x2c) = *(undefined4 *)((longlong)puVar4 + 0x5c);
          lVar5 = lVar5 + -1;
          puVar4 = puVar4 + 6;
        } while (lVar5 != 0);
      }
      *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + -1;
      FUN_1808423c0(uVar2);
      local_58 = 0;
      iVar3 = FUN_180981230(&local_58,*(undefined8 *)(param_1 + 0x158));
      if (iVar3 != 0) break;
      iVar3 = FUN_180981020(local_48 & 0xffffffff,&local_50);
      if (iVar3 == 0) {
        lVar5 = local_50 + -8;
        if (local_50 == 0) {
          lVar5 = 0;
        }
        iVar3 = FUN_18095db60(lVar5,&local_48);
        if (iVar3 != 0) break;
      }
      FUN_180981280(&local_58);
    }
  }
  FUN_180981280(&local_58);
LAB_180982f01:
  FUN_1808423c0(uVar1);
  return iVar3;
}




/* FUN_180982f30 @ 0x180982f30 */

void FUN_180982f30(longlong param_1)

{
  FUN_18084d5e0(param_1 + 0x1a0);
  return;
}




/* fmod_asyncmanager_update_thread @ 0x180982f40 */

undefined8 fmod_asyncmanager_update_thread(longlong param_1,longlong param_2,undefined1 param_3,float param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  float fVar5;
  
  *(longlong *)(param_1 + 0x158) = param_2;
  *(undefined1 *)(param_1 + 0x188) = param_3;
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_2 + 0x18);
  lVar4 = *(longlong *)(param_2 + 0x78);
  uVar3 = fmod_os_get_thread_id(param_1 + 0x160,0);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = fmod_os_get_thread_id(param_1 + 0x168,0);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(char *)(param_1 + 0x188) != (char)uVar3) {
    uVar3 = FUN_180842b70(param_1 + 0x170);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_180841b20(param_1,"FMOD Studio update thread",&LAB_180981e50,param_1,8,(char)uVar3,1
                          ,lVar4,(char)uVar3);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (*(uint *)(lVar4 + 0x6d8) == 0) {
      return 0x1c;
    }
    if (*(int *)(lVar4 + 0x6d0) < 1) {
      return 0x1c;
    }
    fVar5 = (float)*(uint *)(lVar4 + 0x6d8) / (float)*(int *)(lVar4 + 0x6d0);
    iVar2 = (int)(param_4 / fVar5 + DAT_180b26c6c);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 400) = iVar2;
    *(float *)(param_1 + 0x194) = (float)iVar2 * fVar5;
  }
  uVar3 = FUN_180822460(lVar4,0,FUN_180983510,param_1);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  lVar4 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x30,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asyncmanager.cpp",
                        0x59,0,(char)uVar3,1);
  if (lVar4 == 0) {
    return 0x26;
  }
  uVar3 = FUN_1809c5520(lVar4);
  *(undefined8 *)(param_1 + 0x1e0) = uVar3;
  lVar4 = FUN_18096fb00(param_2);
  uVar3 = fmod_asynccommandbuffer_thread(*(undefined8 *)(param_1 + 0x1e0),*(undefined4 *)(lVar4 + 4));
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if ((*(longlong *)(param_1 + 0x220) == 0) && (*(longlong *)(param_1 + 0x228) == 0)) {
    uVar3 = fmod_os_get_thread_id((longlong *)(param_1 + 0x220),0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    iVar2 = *(int *)(param_1 + 0x21c);
    iVar1 = -iVar2;
    if (-iVar2 < 0) {
      iVar1 = iVar2;
    }
    if (iVar1 < 0) {
      if (0 < *(int *)(param_1 + 0x218)) {
        return 0x1c;
      }
      if ((0 < iVar2) && (*(longlong *)(param_1 + 0x210) != 0)) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x210),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
      }
      *(undefined8 *)(param_1 + 0x210) = 0;
      *(undefined4 *)(param_1 + 0x21c) = 0;
    }
    return 0;
  }
  return 0x1c;
}




/* FUN_1809831a0 @ 0x1809831a0 */

undefined8 FUN_1809831a0(longlong param_1)

{
  FUN_1808423c0(*(undefined8 *)(param_1 + 0x160));
  return 0;
}




/* FUN_1809831c0 @ 0x1809831c0 */

undefined8 FUN_1809831c0(longlong param_1)

{
  *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + -1;
  return 0;
}




/* FUN_1809831d0 @ 0x1809831d0 */

undefined8 FUN_1809831d0(longlong param_1,longlong *param_2)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  
  if (((*(int *)(param_1 + 0x200) != 0) &&
      (cVar1 = (**(code **)(*param_2 + 0x60))(param_2), cVar1 != '\0')) &&
     (iVar3 = 0, 0 < *(int *)(param_1 + 0x200))) {
    lVar4 = 0;
    do {
      uVar2 = FUN_18098c2b0(*(undefined8 *)(lVar4 + *(longlong *)(param_1 + 0x1f8)),param_2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < *(int *)(param_1 + 0x200));
  }
  return 0;
}




/* fmod_memory_helper_13 @ 0x180983250 */

undefined8 fmod_memory_helper_13(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar8 = (undefined8 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x30 - 1U < 0x3fffffff) {
      puVar8 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x30,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar8 != (undefined8 *)0x0) {
        lVar10 = (longlong)(int)param_1[1];
        if (((int)param_1[1] != 0) && (0 < lVar10)) {
          lVar11 = *param_1 - (longlong)puVar8;
          puVar9 = puVar8;
          do {
            uVar7 = ((undefined8 *)(lVar11 + (longlong)puVar9))[1];
            puVar1 = puVar9 + 6;
            *puVar9 = *(undefined8 *)(lVar11 + (longlong)puVar9);
            puVar9[1] = uVar7;
            puVar2 = (undefined8 *)(lVar11 + -0x20 + (longlong)puVar1);
            uVar7 = puVar2[1];
            puVar9[2] = *puVar2;
            puVar9[3] = uVar7;
            puVar3 = (undefined4 *)(lVar11 + -0x10 + (longlong)puVar1);
            uVar4 = puVar3[1];
            uVar5 = puVar3[2];
            uVar6 = puVar3[3];
            *(undefined4 *)(puVar9 + 4) = *puVar3;
            *(undefined4 *)((longlong)puVar9 + 0x24) = uVar4;
            *(undefined4 *)(puVar9 + 5) = uVar5;
            *(undefined4 *)((longlong)puVar9 + 0x2c) = uVar6;
            lVar10 = lVar10 + -1;
            puVar9 = puVar1;
          } while (lVar10 != 0);
        }
        goto LAB_180983308;
      }
    }
    return 0x26;
  }
LAB_180983308:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar8;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* FUN_180983370 @ 0x180983370 */

undefined8 FUN_180983370(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x200);
  iVar1 = 0;
  if (0 < iVar3) {
    plVar2 = *(longlong **)(param_1 + 0x1f8);
    do {
      if (*plVar2 == param_2) {
        if ((-1 < iVar1) && (iVar1 < iVar3)) {
          iVar3 = (iVar3 - iVar1) + -1;
          if (0 < iVar3) {
            plVar2 = *(longlong **)(param_1 + 0x1f8) + iVar1;
            memmove(plVar2,plVar2 + 1,(longlong)iVar3 << 3);
          }
          *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
          if (param_2 == *(longlong *)(param_1 + 0x208)) {
            *(undefined8 *)(param_1 + 0x208) = 0;
          }
          return 0;
        }
        return 0x1c;
      }
      iVar1 = iVar1 + 1;
      plVar2 = plVar2 + 1;
    } while (iVar1 < iVar3);
  }
  return 0x4a;
}




/* FUN_180983420 @ 0x180983420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180983420(longlong param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined4 local_148 [4];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  (**(code **)(*param_2 + 8))(param_2,local_138,0x100);
  uVar2 = (**(code **)*param_2)(param_2);
  iVar1 = (**(code **)(*param_2 + 0x38))(param_2);
  uVar5 = 0;
  iVar7 = iVar1 + 10;
  if (iVar1 < 1) {
    iVar7 = 0;
  }
  uVar6 = uVar5;
  if (iVar7 == 0xb) {
    iVar1 = FUN_180981060(*(undefined8 *)(param_1 + 0x158),local_148);
    if (iVar1 == 0) {
      uVar6 = local_148[0];
    }
  }
  else {
    piVar3 = (int *)(**(code **)(*param_2 + 0x40))(param_2);
    if (((piVar3 != (int *)0x0) && (uVar6 = 0, *piVar3 != 0)) &&
       (puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x40))(param_2), uVar6 = uVar5,
       puVar4 != (undefined4 *)0x0)) {
      uVar6 = *puVar4;
    }
  }
  local_158 = local_138;
  FUN_180815260(param_3,iVar7,uVar6,uVar2);
  return;
}




/* FUN_180983510 @ 0x180983510 */

undefined8
FUN_180983510(undefined8 param_1,int param_2,undefined8 param_3,longlong param_4,longlong param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_5 == 0) {
    return 0x1c;
  }
  if (param_2 == 0x100001) {
    if (*(char *)(param_5 + 0x188) != '\0') {
      FUN_180842e40(param_5 + 0x178);
      iVar1 = *(int *)(param_5 + 0x18c) + 1;
      *(int *)(param_5 + 0x18c) = iVar1;
      if (*(int *)(param_5 + 400) <= iVar1) {
        if (*(char *)(param_5 + 0x18a) == '\0') {
          if ((*(code **)(param_5 + 0x230) != (code *)0x0) &&
             (uVar2 = (**(code **)(param_5 + 0x230))(), (int)uVar2 != 0)) {
            return uVar2;
          }
        }
        else {
          *(undefined1 *)(param_5 + 0x18a) = 0;
          *(undefined4 *)(param_5 + 0x18c) = 0;
          uVar2 = FUN_180842bd0(*(undefined8 *)(param_5 + 0x170));
          if ((int)uVar2 != 0) {
            return uVar2;
          }
        }
      }
    }
  }
  else if (param_2 == 0x100002) {
    if (*(int *)(param_5 + 0x184) != 0) {
      return 0x1c;
    }
    *(undefined4 *)(param_5 + 0x184) = 1;
    if (param_4 != 0) {
      *(undefined8 *)(param_5 + 0x150) = param_3;
      return 0;
    }
  }
  else if (param_2 == 0x100004) {
    if (*(int *)(param_5 + 0x184) != 1) {
      return 0x1c;
    }
    *(undefined8 *)(param_5 + 0x150) = 0;
    *(undefined4 *)(param_5 + 0x184) = 0;
  }
  return 0;
}




/* FUN_180983620 @ 0x180983620 */

undefined8 FUN_180983620(longlong param_1)

{
  undefined8 uVar1;
  int local_res8 [8];
  
  if (*(char *)(param_1 + 0x188) != '\0') {
    FUN_180842e40(local_res8);
    if (0x32 < local_res8[0] - *(int *)(param_1 + 0x178)) {
      *(int *)(param_1 + 0x178) = local_res8[0];
      uVar1 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x170));
      return uVar1;
    }
  }
  return 0;
}




/* fmod_3d_attributes_default @ 0x180983670 */

ulonglong fmod_3d_attributes_default(longlong param_1,int param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  void *_Buf2;
  ulonglong uVar3;
  
  _Buf2 = (void *)FUN_1809572a0();
  iVar1 = memcmp(param_3,_Buf2,0x30);
  if (iVar1 == 0) {
    uVar3 = FUN_180825080(param_1,param_2,"{{0,0,0},{0,0,0},{0,0,1},{0,1,0}}");
    return uVar3;
  }
  iVar1 = FUN_180824fb0(param_1,param_2,0x7b);
  iVar2 = fmod_log_format_vector3(param_1 + iVar1,param_2 - iVar1,param_3);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fb0(iVar1 + param_1,param_2 - iVar1,0x2c);
  iVar1 = iVar1 + iVar2;
  iVar2 = fmod_log_format_vector3(iVar1 + param_1,param_2 - iVar1,(longlong)param_3 + 0xc);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fb0(iVar1 + param_1,param_2 - iVar1,0x2c);
  iVar1 = iVar1 + iVar2;
  iVar2 = fmod_log_format_vector3(iVar1 + param_1,param_2 - iVar1,(longlong)param_3 + 0x18);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fb0(iVar1 + param_1,param_2 - iVar1,0x2c);
  iVar1 = iVar1 + iVar2;
  iVar2 = fmod_log_format_vector3(iVar1 + param_1,param_2 - iVar1,(longlong)param_3 + 0x24);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fb0(iVar1 + param_1,param_2 - iVar1,0x7d);
  return (ulonglong)(uint)(iVar2 + iVar1);
}




/* FUN_180983790 @ 0x180983790 */

void FUN_180983790(undefined8 param_1,undefined8 param_2)

{
  FUN_180825080(param_1,param_2,&DAT_180a6870c);
  return;
}




/* FUN_1809837a0 @ 0x1809837a0 */

int FUN_1809837a0(longlong param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_180824fb0(param_1,param_2,0x7b);
  iVar3 = (int)param_2;
  iVar2 = FUN_180825000(param_1 + iVar1,iVar3 - iVar1,*param_3);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fb0(iVar1 + param_1,iVar3 - iVar1,0x2c);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825000(iVar1 + param_1,iVar3 - iVar1,param_3[1]);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fb0(iVar1 + param_1,iVar3 - iVar1,0x7d);
  return iVar2 + iVar1;
}




/* FUN_180983830 @ 0x180983830 */

uint FUN_180983830(undefined1 *param_1,int param_2,longlong param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 1;
  if (0 < param_2) {
    *param_1 = 0x7b;
  }
  uVar2 = (uint)(0 < param_2);
  if (param_4 != 0) {
    if (param_2 <= (int)uVar2) {
      return uVar2;
    }
    iVar1 = FUN_1809837a0(param_1 + uVar2,param_2 - uVar2);
    uVar2 = uVar2 + iVar1;
    if (1 < param_4) {
      do {
        if (param_2 <= (int)uVar2) {
          return uVar2;
        }
        iVar3 = uVar2 + 1;
        param_1[(int)uVar2] = 0x2c;
        iVar1 = FUN_1809837a0(param_1 + iVar3,param_2 - iVar3,param_3 + (longlong)iVar4 * 8);
        uVar2 = iVar3 + iVar1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_4);
    }
  }
  if ((int)uVar2 < param_2) {
    param_1[(int)uVar2] = 0x7d;
    uVar2 = uVar2 + 1;
  }
  return uVar2;
}




/* fmod_debug_log_int @ 0x1809838e0 */

undefined8 fmod_debug_log_int(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *local_res18 [2];
  
  uVar2 = FUN_180984150(param_1,local_res18);
  if ((int)uVar2 == 0) {
    iVar1 = sscanf(local_res18[0],"%d",param_2);
    uVar2 = 0;
    if (iVar1 != 1) {
      uVar2 = 0x13;
    }
  }
  return uVar2;
}




/* fmod_debug_log_uint @ 0x180983920 */

undefined8 fmod_debug_log_uint(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *local_res18 [2];
  
  uVar2 = FUN_180984150(param_1,local_res18);
  if ((int)uVar2 == 0) {
    iVar1 = sscanf(local_res18[0],"%u",param_2);
    uVar2 = 0;
    if (iVar1 != 1) {
      uVar2 = 0x13;
    }
  }
  return uVar2;
}




/* FUN_180983960 @ 0x180983960 */

undefined8 FUN_180983960(undefined8 param_1,float *param_2)

{
  char cVar1;
  char *_Str;
  float fVar2;
  undefined8 uVar3;
  longlong lVar4;
  float fVar5;
  double dVar6;
  undefined4 local_res18;
  undefined4 uStackX_1c;
  char *local_res20;
  
  uVar3 = FUN_180984150(param_1,&local_res18);
  if ((int)uVar3 == 0) {
    _Str = (char *)CONCAT44(uStackX_1c,local_res18);
    dVar6 = strtod(_Str,&local_res20);
    *param_2 = (float)dVar6;
    if (*local_res20 == ' ') {
      if (local_res20 == _Str) {
        return 0x13;
      }
      return 0;
    }
    if (*local_res20 != '\0') {
      cVar1 = *_Str;
      lVar4 = FUN_180845b10(_Str,&DAT_180a68710);
      if (lVar4 == 0) {
        lVar4 = FUN_180845b10(_Str,&DAT_180a68714);
        if (lVar4 == 0) {
          lVar4 = FUN_180845b10(_Str,&DAT_180a68718);
          if (((lVar4 == 0) && (lVar4 = FUN_180845b10(_Str,&DAT_180a6871c), lVar4 == 0)) &&
             (lVar4 = FUN_180845b10(_Str,&DAT_180a68720), lVar4 == 0)) {
            return 0x13;
          }
          fVar2 = NAN;
          fVar5 = -NAN;
        }
        else {
          fVar2 = NAN;
          fVar5 = -NAN;
        }
      }
      else {
        fVar2 = INFINITY;
        fVar5 = -INFINITY;
      }
      if (cVar1 == '-') {
        fVar2 = fVar5;
      }
      *param_2 = fVar2;
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180983aa0 @ 0x180983aa0 */

undefined8 FUN_180983aa0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 local_res18 [2];
  
  uVar1 = FUN_180984150(param_1,local_res18);
  if ((int)uVar1 == 0) {
    *param_2 = local_res18[0];
    uVar1 = 0;
  }
  return uVar1;
}




/* fmod_debug_log_ptr @ 0x180983ad0 */

undefined8 fmod_debug_log_ptr(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *local_res18 [2];
  
  uVar2 = FUN_180984150(param_1,local_res18);
  if ((int)uVar2 == 0) {
    iVar1 = sscanf(local_res18[0],"%p",param_2);
    uVar2 = 0;
    if (iVar1 != 1) {
      uVar2 = 0x13;
    }
  }
  return uVar2;
}




/* fmod_debug_log_vec3 @ 0x180983b10 */

void fmod_debug_log_vec3(undefined8 param_1,longlong param_2)

{
  int iVar1;
  char *local_res18;
  undefined1 local_res20 [8];
  
  iVar1 = FUN_180984150(param_1,local_res20);
  if ((iVar1 == 0) && (iVar1 = FUN_180984150(local_res20,&local_res18), iVar1 == 0)) {
    iVar1 = sscanf(local_res18,"%f,%f,%f",param_2,param_2 + 4,param_2 + 8);
    if (((iVar1 == 3) ||
        (((iVar1 = FUN_180983960(&local_res18,param_2), iVar1 == 0 &&
          (iVar1 = FUN_180983960(&local_res18,param_2 + 4), iVar1 == 0)) &&
         (iVar1 = FUN_180983960(&local_res18,param_2 + 8), iVar1 == 0)))) &&
       ((iVar1 = fmod_debug_log_vec3_2(local_res20,param_2 + 0xc), iVar1 == 0 &&
        (iVar1 = fmod_debug_log_vec3_2(local_res20,param_2 + 0x18), iVar1 == 0)))) {
      fmod_debug_log_vec3_2(local_res20,param_2 + 0x24);
    }
  }
  return;
}




/* fmod_debug_log_guid @ 0x180983bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_debug_log_guid(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_98 [32];
  longlong local_78;
  undefined1 *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  undefined1 *local_58;
  undefined1 *local_50;
  undefined1 *local_48;
  undefined1 *local_40;
  undefined1 *local_38;
  char *local_28;
  undefined1 local_20 [2];
  undefined1 local_1e [2];
  undefined1 local_1c [2];
  undefined1 local_1a [2];
  undefined1 local_18 [2];
  undefined1 local_16 [2];
  undefined1 local_14 [2];
  undefined1 local_12 [2];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  uVar2 = FUN_180984150(param_1,&local_28);
  if ((int)uVar2 == 0) {
    local_38 = local_12;
    local_78 = param_2 + 6;
    local_40 = local_14;
    local_48 = local_16;
    local_50 = local_18;
    local_58 = local_1a;
    local_60 = local_1c;
    local_68 = local_1e;
    local_70 = local_20;
    iVar1 = sscanf(local_28,"%8x-%4hx-%4hx-%2hx%2hx-%2hx%2hx%2hx%2hx%2hx%2hx",param_2,param_2 + 4);
    *(undefined1 *)(param_2 + 8) = local_20[0];
    *(undefined1 *)(param_2 + 9) = local_1e[0];
    *(undefined1 *)(param_2 + 10) = local_1c[0];
    *(undefined1 *)(param_2 + 0xb) = local_1a[0];
    *(undefined1 *)(param_2 + 0xc) = local_18[0];
    *(undefined1 *)(param_2 + 0xd) = local_16[0];
    *(undefined1 *)(param_2 + 0xe) = local_14[0];
    *(undefined1 *)(param_2 + 0xf) = local_12[0];
    uVar2 = 0;
    if (iVar1 != 0xb) {
      uVar2 = 0x13;
    }
  }
  return uVar2;
}




/* FUN_180983d20 @ 0x180983d20 */

void FUN_180983d20(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined1 local_res18 [16];
  
  iVar1 = FUN_180984150(param_1,local_res18);
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
  }
  return;
}




/* fmod_debug_log_uint_2 @ 0x180983d60 */

undefined8 fmod_debug_log_uint_2(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 local_res18 [8];
  char *local_res20;
  
  uVar2 = FUN_180984150(param_1,local_res18);
  if ((int)uVar2 == 0) {
    *param_2 = 0;
    uVar2 = FUN_180984150(local_res18,&local_res20);
    if ((int)uVar2 == 0) {
      iVar1 = sscanf(local_res20,"%u",param_2);
      if (iVar1 != 1) {
        return 0x13;
      }
      uVar2 = FUN_180984150(local_res18,&local_res20);
      if ((int)uVar2 == 0) {
        iVar1 = sscanf(local_res20,"%u",(longlong)param_2 + 4);
        if (iVar1 != 1) {
          return 0x13;
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}




/* fmod_debug_log_vec3_2 @ 0x180983df0 */

undefined8 fmod_debug_log_vec3_2(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *local_res18 [2];
  
  uVar2 = FUN_180984150(param_1,local_res18);
  if ((int)uVar2 == 0) {
    iVar1 = sscanf(local_res18[0],"%f,%f,%f",param_2,param_2 + 4,param_2 + 8);
    if (iVar1 == 3) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_180983960(local_res18,param_2);
      if (((int)uVar2 == 0) && (uVar2 = FUN_180983960(local_res18,param_2 + 4), (int)uVar2 == 0)) {
        uVar2 = FUN_180983960(local_res18,param_2 + 8);
        return uVar2;
      }
    }
  }
  return uVar2;
}




/* fmod_debug_log_uint64 @ 0x180983e90 */

undefined8 fmod_debug_log_uint64(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *local_res18 [2];
  
  uVar2 = FUN_180984150(param_1,local_res18);
  if ((int)uVar2 == 0) {
    iVar1 = sscanf(local_res18[0],"%llu",param_2);
    uVar2 = 0;
    if (iVar1 != 1) {
      uVar2 = 0x13;
    }
  }
  return uVar2;
}




/* fmod_debug_log_bool @ 0x180983ed0 */

undefined8 fmod_debug_log_bool(undefined8 param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined8 local_res18 [2];
  
  uVar1 = FUN_180984150(param_1,local_res18);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_180845770(local_res18[0],&DAT_180ae91b8);
    if ((int)uVar1 == 0) {
      *param_2 = 1;
      return uVar1;
    }
    uVar1 = FUN_180845770(local_res18[0],"false");
    if ((int)uVar1 == 0) {
      *param_2 = (char)uVar1;
      return uVar1;
    }
    uVar1 = 0x13;
  }
  return uVar1;
}




/* FUN_180983f30 @ 0x180983f30 */

undefined8 FUN_180983f30(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_res20;
  
  uVar2 = FUN_180984150(param_1,&local_res20);
  if ((int)uVar2 == 0) {
    iVar1 = FUN_1808459e0(local_res20);
    if (param_3 <= iVar1) {
      return 0x13;
    }
    FUN_1808457a0(param_2,local_res20,param_3);
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180983f90 @ 0x180983f90 */

undefined8 FUN_180983f90(undefined8 param_1,longlong param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 local_res20 [8];
  char *local_18 [2];
  
  uVar2 = FUN_180984150(param_1,local_res20);
  if ((int)uVar2 == 0) {
    iVar3 = 0;
    if (0 < param_3) {
      do {
        uVar2 = FUN_180984150(local_res20,local_18);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        iVar1 = sscanf(local_18[0],"%d",param_2 + (longlong)iVar3 * 4);
        if (iVar1 != 1) {
          return 0x13;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3);
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180984020 @ 0x180984020 */

undefined8 FUN_180984020(undefined8 param_1,longlong param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_res20 [8];
  
  uVar1 = FUN_180984150(param_1,local_res20);
  if ((int)uVar1 == 0) {
    iVar2 = 0;
    if (0 < param_3) {
      do {
        uVar1 = FUN_180983960(local_res20,param_2 + (longlong)iVar2 * 4);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_3);
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180984080 @ 0x180984080 */

undefined8 FUN_180984080(undefined8 param_1,longlong param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 local_res20 [8];
  undefined1 local_28 [8];
  char *local_20;
  char *local_18 [2];
  
  uVar3 = FUN_180984150(param_1,local_28);
  if ((int)uVar3 == 0) {
    iVar4 = 0;
    if (0 < param_3) {
      do {
        puVar1 = (undefined8 *)(param_2 + (longlong)iVar4 * 8);
        uVar3 = FUN_180984150(local_28,local_res20);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        *puVar1 = 0;
        uVar3 = FUN_180984150(local_res20,&local_20);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        iVar2 = sscanf(local_20,"%u",puVar1);
        if (iVar2 != 1) {
          return 0x13;
        }
        uVar3 = FUN_180984150(local_res20,local_18);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        iVar2 = sscanf(local_18[0],"%u",(longlong)puVar1 + 4);
        if (iVar2 != 1) {
          return 0x13;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_3);
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180984150 @ 0x180984150 */

undefined8 FUN_180984150(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  ulonglong uVar5;
  byte *pbVar6;
  bool bVar7;
  byte *pbVar8;
  
  pbVar6 = (byte *)*param_1;
  while( true ) {
    bVar1 = *pbVar6;
    uVar5 = (ulonglong)(char)bVar1;
    if ((0x20 < bVar1) || ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0)) break;
    pbVar6 = pbVar6 + 1;
  }
  if (bVar1 == 0) {
    return 0x13;
  }
  iVar3 = 0;
  bVar7 = false;
  pbVar8 = (byte *)0x0;
  pbVar4 = pbVar6;
  bVar2 = false;
LAB_180984195:
  do {
    if ((((char)uVar5 == ',') && (iVar3 == 0)) && (!bVar2)) {
LAB_180984216:
      *pbVar4 = 0;
      pbVar4 = pbVar4 + 1;
      goto LAB_18098421c;
    }
    bVar1 = *pbVar4;
    if ((bVar1 == 10) || (bVar1 == 0xd)) {
      if (iVar3 != 0) {
        return 0x13;
      }
      if (bVar2) {
        return 0x13;
      }
      goto LAB_180984216;
    }
    if (bVar1 == 0) {
      if (iVar3 != 0) {
        return 0x13;
      }
      if (bVar2) {
        return 0x13;
      }
LAB_18098421c:
      if ((*pbVar6 == 0x7b) && (pbVar8 != (byte *)0x0)) {
        pbVar6 = pbVar6 + 1;
        *pbVar8 = 0;
      }
      *param_1 = pbVar4;
      *param_2 = pbVar6;
      return 0;
    }
    if (bVar1 != 0x22) {
      if (!bVar2) {
        if (bVar1 == 0x7b) {
          uVar5 = (ulonglong)pbVar4[1];
          iVar3 = iVar3 + 1;
          pbVar4 = pbVar4 + 1;
          goto LAB_180984195;
        }
        if (bVar1 == 0x7d) {
          pbVar8 = pbVar4;
          if (iVar3 == 0) goto LAB_18098421c;
          iVar3 = iVar3 + -1;
        }
      }
      uVar5 = (ulonglong)pbVar4[1];
      pbVar4 = pbVar4 + 1;
      goto LAB_180984195;
    }
    uVar5 = (ulonglong)pbVar4[1];
    bVar7 = bVar7 == false;
    pbVar4 = pbVar4 + 1;
    bVar2 = bVar7;
  } while( true );
}




/* FUN_180984250 @ 0x180984250 */

longlong * FUN_180984250(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  int iVar12;
  bool bVar13;
  longlong local_res18;
  
  plVar8 = (longlong *)FUN_180981020(param_1,&local_res18);
  if ((int)plVar8 == 0) {
    lVar1 = *(longlong *)(param_2 + 0x90);
    lVar2 = *(longlong *)(lVar1 + 0x130);
    lVar11 = *(longlong *)(local_res18 + 0x10);
    uVar3 = *(uint *)(lVar11 + 0x10);
    uVar4 = *(uint *)(lVar11 + 0x14);
    lVar7 = *(longlong *)(lVar11 + 0x10);
    uVar5 = *(uint *)(lVar11 + 0x18);
    uVar6 = *(uint *)(lVar11 + 0x1c);
    lVar11 = *(longlong *)(lVar11 + 0x18);
    bVar13 = lVar2 != 0;
    if (bVar13) {
      FUN_180842320(lVar2);
    }
    plVar8 = (longlong *)0x0;
    if (((*(int *)(lVar1 + 0x15c) != 0) && (*(int *)(lVar1 + 0x140) != 0)) &&
       (iVar12 = *(int *)(*(longlong *)(lVar1 + 0x138) +
                         (longlong)
                         (int)((uVar3 ^ uVar4 ^ uVar5 ^ uVar6) & *(int *)(lVar1 + 0x140) - 1U) * 4),
       iVar12 != -1)) {
      do {
        plVar9 = (longlong *)((longlong)iVar12 * 0x20 + *(longlong *)(lVar1 + 0x148));
        if ((*plVar9 == lVar7) && (plVar9[1] == lVar11)) {
          plVar9 = (longlong *)plVar9[3];
          if (plVar9 != (longlong *)0x0) goto LAB_180984391;
          break;
        }
        iVar12 = (int)plVar9[2];
      } while (iVar12 != -1);
    }
    plVar9 = plVar8;
    if (((*(int *)(lVar1 + 300) != 0) && (*(int *)(lVar1 + 0x110) != 0)) &&
       (iVar12 = *(int *)(*(longlong *)(lVar1 + 0x108) +
                         (longlong)
                         (int)((uVar3 ^ uVar4 ^ uVar5 ^ uVar6) & *(int *)(lVar1 + 0x110) - 1U) * 4),
       iVar12 != -1)) {
      do {
        plVar10 = (longlong *)((longlong)iVar12 * 0x20 + *(longlong *)(lVar1 + 0x118));
        if ((*plVar10 == lVar7) && (plVar10[1] == lVar11)) {
          plVar9 = (longlong *)plVar10[3];
          break;
        }
        iVar12 = (int)plVar10[2];
      } while (iVar12 != -1);
    }
    if (plVar9 == (longlong *)0x0) {
      if (bVar13) {
        FUN_1808423c0(lVar2);
      }
    }
    else {
LAB_180984391:
      plVar10 = plVar8;
      if (((*(int *)((longlong)plVar9 + 0x24) != 0) && ((int)plVar9[1] != 0)) &&
         (iVar12 = *(int *)(*plVar9 + (longlong)((int)plVar9[1] + -1) * 4), iVar12 != -1)) {
        lVar1 = plVar9[2];
        do {
          lVar11 = (longlong)iVar12;
          if (*(int *)(lVar1 + lVar11 * 0x10) == -1) {
            plVar10 = *(longlong **)(lVar1 + 8 + lVar11 * 0x10);
            break;
          }
          iVar12 = *(int *)(lVar1 + 4 + lVar11 * 0x10);
        } while (iVar12 != -1);
      }
      if (bVar13) {
        FUN_1808423c0(lVar2);
      }
      if (plVar10 != (longlong *)0x0) {
        if (*(longlong **)(local_res18 + 8) == (longlong *)0x0) {
          if (plVar10[9] == 0) {
            FUN_1809814a0(local_res18,plVar10);
            plVar10[9] = local_res18;
            return (longlong *)0x0;
          }
        }
        else if ((plVar10[9] == local_res18) && (*(longlong **)(local_res18 + 8) == plVar10)) {
          return (longlong *)0x0;
        }
        plVar8 = (longlong *)0x1c;
        fmod_shadow_bus_update(local_res18);
      }
    }
  }
  return plVar8;
}




/* FUN_180984440 @ 0x180984440 */

longlong FUN_180984440(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  bool bVar8;
  longlong local_res18;
  
  lVar3 = FUN_180981020(param_1,&local_res18);
  if ((int)lVar3 == 0) {
    lVar7 = *(longlong *)(param_2 + 0x90);
    lVar1 = *(longlong *)(lVar7 + 0x200);
    lVar2 = *(longlong *)(local_res18 + 0x10);
    bVar8 = lVar1 != 0;
    if (bVar8) {
      FUN_180842320(lVar1);
    }
    plVar4 = (longlong *)FUN_180949420(lVar7 + 0x208,lVar2 + 0x10);
    lVar3 = 0;
    if ((plVar4 == (longlong *)0x0) &&
       (plVar4 = (longlong *)FUN_180949420(lVar7 + 0x1d8,lVar2 + 0x10), plVar4 == (longlong *)0x0))
    {
      if (bVar8) {
        FUN_1808423c0(lVar1);
      }
    }
    else {
      lVar7 = lVar3;
      if ((*(int *)((longlong)plVar4 + 0x24) != 0) &&
         (((int)plVar4[1] != 0 &&
          (iVar6 = *(int *)(*plVar4 + (longlong)((int)plVar4[1] + -1) * 4), iVar6 != -1)))) {
        lVar2 = plVar4[2];
        do {
          lVar5 = (longlong)iVar6;
          if (*(int *)(lVar2 + lVar5 * 0x10) == -1) {
            lVar7 = *(longlong *)(lVar2 + 8 + lVar5 * 0x10);
            break;
          }
          iVar6 = *(int *)(lVar2 + 4 + lVar5 * 0x10);
        } while (iVar6 != -1);
      }
      if (bVar8) {
        FUN_1808423c0(lVar1);
      }
      if (lVar7 != 0) {
        if (*(longlong *)(local_res18 + 8) == 0) {
          if (*(longlong *)(lVar7 + 0x60) == 0) {
            *(longlong *)(local_res18 + 8) = lVar7;
            *(longlong *)(lVar7 + 0x60) = local_res18;
            return 0;
          }
        }
        else if ((*(longlong *)(lVar7 + 0x60) == local_res18) &&
                (*(longlong *)(local_res18 + 8) == lVar7)) {
          return 0;
        }
        lVar3 = 0x1c;
        fmod_shadow_vca_update(local_res18);
      }
    }
  }
  return lVar3;
}




/* FUN_1809845c0 @ 0x1809845c0 */

ulonglong FUN_1809845c0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong local_res8;
  
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  lVar1 = local_res8;
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(int *)(local_res8 + 0x34) == 0) {
    local_res8 = 0;
    uVar2 = FUN_180981230(&local_res8,param_2);
    if ((uVar2 == 0) && (uVar2 = FUN_1809bdcf0(lVar1), uVar2 == 0)) {
      FUN_180981280(&local_res8);
      return 0;
    }
    FUN_180981280(&local_res8);
    return (ulonglong)uVar2;
  }
  return 0x2e;
}




/* FUN_180984660 @ 0x180984660 */

void FUN_180984660(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong local_res8 [4];
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if (iVar1 == 0) {
    FUN_18097f620(param_2,*(undefined8 *)(local_res8[0] + 0x18));
    return;
  }
  return;
}




/* FUN_1809846a0 @ 0x1809846a0 */

ulonglong FUN_1809846a0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong local_res8;
  
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  lVar1 = local_res8;
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(int *)(local_res8 + 0x34) == 0) {
    local_res8 = 0;
    uVar2 = FUN_180981230(&local_res8,param_2);
    uVar3 = (ulonglong)uVar2;
    if (uVar2 == 0) {
      uVar2 = FUN_1809bda20(lVar1);
      uVar3 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        uVar2 = FUN_18097f5d0(param_2);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 == 0) {
          FUN_180981280(&local_res8);
          return 0;
        }
      }
    }
    FUN_180981280(&local_res8);
    return uVar3;
  }
  return 0x2e;
}




/* FUN_180984760 @ 0x180984760 */

undefined8 FUN_180984760(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong local_res8;
  longlong local_res18;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar2 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res18);
  if ((int)uVar2 == 0) {
    local_res8 = 0;
    lVar1 = *(longlong *)(local_res18 + 0x10);
    local_18 = *(undefined4 *)(lVar1 + 0x10);
    uStack_14 = *(undefined4 *)(lVar1 + 0x14);
    uStack_10 = *(undefined4 *)(lVar1 + 0x18);
    uStack_c = *(undefined4 *)(lVar1 + 0x1c);
    uVar2 = FUN_18099e1e0(*(undefined8 *)(param_2 + 0x90),&local_18,0,&local_res8);
    if ((((int)uVar2 == 0) && (uVar2 = 0x1c, *(longlong *)(local_res8 + 0x48) == local_res18)) &&
       (uVar2 = 0, *(longlong *)(local_res18 + 8) != local_res8)) {
      uVar2 = 0x1c;
    }
  }
  return uVar2;
}




/* FUN_1809847f0 @ 0x1809847f0 */

undefined8 FUN_1809847f0(longlong param_1)

{
  undefined8 uVar1;
  longlong local_res8 [4];
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if ((int)uVar1 == 0) {
    *(undefined1 *)(*(longlong *)(local_res8[0] + 0x10) + 0x75) = *(undefined1 *)(param_1 + 0x18);
    if (*(longlong *)(local_res8[0] + 8) != 0) {
      uVar1 = FUN_180946d00();
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180984840 @ 0x180984840 */

undefined8 FUN_180984840(longlong param_1)

{
  undefined8 uVar1;
  longlong local_res8 [4];
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if ((int)uVar1 == 0) {
    *(undefined1 *)(*(longlong *)(local_res8[0] + 0x10) + 0x74) = *(undefined1 *)(param_1 + 0x18);
    if (*(longlong *)(local_res8[0] + 8) != 0) {
      uVar1 = FUN_180946d50();
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180984890 @ 0x180984890 */

undefined8 FUN_180984890(longlong param_1)

{
  undefined8 uVar1;
  longlong local_res8 [4];
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if ((int)uVar1 == 0) {
    *(undefined4 *)(*(longlong *)(local_res8[0] + 0x10) + 0x70) = *(undefined4 *)(param_1 + 0x18);
    if (*(longlong *)(local_res8[0] + 8) != 0) {
      uVar1 = FUN_180946e00();
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1809848e0 @ 0x1809848e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1809848e0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  byte bVar7;
  longlong lVar8;
  undefined1 auStack_278 [32];
  longlong local_258 [2];
  undefined1 *local_248;
  int local_240;
  undefined4 local_23c;
  undefined1 local_238 [512];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  uVar5 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_258);
  if ((int)uVar5 == 0) {
    if (*(longlong *)(local_258[0] + 8) != 0) {
      local_248 = local_238;
      iVar6 = 0;
      local_240 = 0;
      local_23c = 0xffffffc0;
      uVar2 = FUN_1809a2190(*(undefined8 *)(param_2 + 0x90),*(longlong *)(local_258[0] + 8),
                            &local_248);
      uVar5 = (ulonglong)uVar2;
      if (uVar2 != 0) {
LAB_180984a59:
        fmod_memory_free(&local_248);
        return uVar5;
      }
      if (0 < local_240) {
        lVar8 = 0;
        do {
          lVar1 = *(longlong *)(local_248 + lVar8);
          iVar3 = FUN_180957e60(lVar1);
          if (iVar3 != 2) {
            bVar7 = (byte)(*(uint *)(lVar1 + 0x2d8) >> 7) & 1;
            FUN_18095a550(lVar1,1);
            uVar2 = FUN_18095af40(lVar1,-(*(int *)(param_1 + 0x18) != 0) & 2,0);
            uVar5 = (ulonglong)uVar2;
            uVar4 = *(uint *)(lVar1 + 0x2d8) >> 7;
            if (uVar2 != 0) {
              if ((uVar4 & 1) != 0) {
                FUN_18095a550(lVar1,bVar7);
              }
              goto LAB_180984a59;
            }
            if ((uVar4 & 1) != 0) {
              FUN_18095a550(lVar1,bVar7);
            }
          }
          iVar6 = iVar6 + 1;
          lVar8 = lVar8 + 8;
        } while (iVar6 < local_240);
      }
      fmod_memory_free(&local_248);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180984a70 @ 0x180984a70 */

undefined8 FUN_180984a70(longlong param_1)

{
  undefined8 uVar1;
  longlong local_res8 [4];
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if ((int)uVar1 == 0) {
    if ((*(longlong *)(local_res8[0] + 8) != 0) &&
       (*(longlong *)(*(longlong *)(local_res8[0] + 8) + 0x48) == local_res8[0])) {
      uVar1 = FUN_18094ae70();
      return uVar1;
    }
    uVar1 = 0x1c;
  }
  return uVar1;
}




/* FUN_180984ab0 @ 0x180984ab0 */

ulonglong FUN_180984ab0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong local_res8;
  longlong local_res18 [2];
  char local_88 [8];
  longlong local_80;
  char local_78;
  longlong local_70;
  char local_68;
  longlong local_60;
  char local_58;
  longlong local_50;
  longlong local_48;
  
  uVar5 = FUN_180981020(*(undefined4 *)(param_1 + 0x18),local_res18);
  if ((int)uVar5 != 0) {
    if ((int)uVar5 != 0x1e) {
      return uVar5;
    }
    return 0;
  }
  lVar9 = local_res18[0];
  if (local_res18[0] != 0) {
    lVar9 = local_res18[0] + -8;
  }
  uVar5 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res18);
  if ((int)uVar5 == 0) {
    lVar2 = *(longlong *)(param_2 + 0x90);
    local_res8 = 0;
    local_80 = lVar2 + 0x38;
    local_70 = lVar2 + 0x170;
    local_50 = lVar2 + 0x1d8;
    lVar3 = *(longlong *)(local_res18[0] + 8);
    local_60 = lVar2 + 0x108;
    *(int *)(lVar2 + 0x98) = *(int *)(lVar2 + 0x98) + 1;
    *(int *)(lVar2 + 0x1d0) = *(int *)(lVar2 + 0x1d0) + 1;
    *(int *)(lVar2 + 0x168) = *(int *)(lVar2 + 0x168) + 1;
    *(int *)(lVar2 + 0x238) = *(int *)(lVar2 + 0x238) + 1;
    *(int *)(lVar2 + 0x548) = *(int *)(lVar2 + 0x548) + 1;
    local_88[0] = '\0';
    local_78 = '\0';
    local_68 = '\0';
    local_58 = '\0';
    local_48 = lVar2;
    uVar4 = FUN_180999df0(lVar2 + 0x3c8,lVar3 + 0x10,*(undefined4 *)(lVar2 + 0x548),&local_res8);
    uVar5 = (ulonglong)uVar4;
    if (uVar4 == 0) {
      uVar4 = FUN_1809472a0(local_88);
      uVar5 = (ulonglong)uVar4;
      if (uVar4 == 0) {
        plVar10 = (longlong *)0x0;
        if (local_58 == '\0') {
          *(undefined4 *)(local_50 + 0x60) = 0;
          FUN_180946370(local_50 + 0x30);
        }
        if (local_68 == '\0') {
          *(undefined4 *)(local_60 + 0x60) = 0;
          FUN_180945c80(local_60 + 0x30);
        }
        if (local_78 == '\0') {
          *(undefined4 *)(local_70 + 0x60) = 0;
          FUN_180945ed0(local_70 + 0x30);
        }
        if (local_88[0] == '\0') {
          *(undefined4 *)(local_80 + 0x60) = 0;
          FUN_180946120(local_80 + 0x30);
        }
        if (((*(uint *)(*(longlong *)(local_res18[0] + 8) + 0xf8) >> 2 & 1) != 0) ||
           (uVar5 = FUN_1809593b0(local_res8), (int)uVar5 == 0)) {
          plVar1 = (longlong *)(local_res8 + 0x240);
          plVar7 = (longlong *)(*plVar1 + -0x18);
          if (*plVar1 == 0) {
            plVar7 = plVar10;
          }
          plVar6 = plVar7 + 3;
          if (plVar7 == (longlong *)0x0) {
            plVar6 = plVar10;
          }
          if (plVar6 != plVar1) {
            plVar7 = plVar10;
            plVar11 = plVar10;
            do {
              if (*(int *)(lVar9 + 0x28) <= (int)plVar7) {
                return 0x1c;
              }
              plVar8 = plVar6 + 4;
              if (plVar6 == (longlong *)0x0) {
                plVar8 = (longlong *)&DAT_00000038;
              }
              *(longlong *)(*(longlong *)(lVar9 + 0x20) + 8 + (longlong)plVar11) = *plVar8;
              if (plVar6 == plVar1) {
                return 0x1c;
              }
              plVar8 = (longlong *)(*plVar6 + -0x18);
              if (*plVar6 == 0) {
                plVar8 = plVar10;
              }
              plVar6 = plVar10;
              if (plVar8 != (longlong *)0x0) {
                plVar6 = plVar8 + 3;
              }
              plVar7 = (longlong *)(ulonglong)((int)plVar7 + 1);
              plVar11 = plVar11 + 3;
            } while (plVar6 != plVar1);
          }
          *(longlong *)(local_res8 + 0x80) = lVar9;
          FUN_180956410(local_res8,lVar9);
          *(longlong *)(lVar9 + 0x10) = local_res8;
          uVar5 = FUN_1809577a0(local_res8);
        }
      }
      else {
        if (local_58 == '\0') {
          *(undefined4 *)(local_50 + 0x60) = 0;
          FUN_180946370(local_50 + 0x30);
        }
        if (local_68 == '\0') {
          *(undefined4 *)(local_60 + 0x60) = 0;
          FUN_180945c80(local_60 + 0x30);
        }
        if (local_78 == '\0') {
          *(undefined4 *)(local_70 + 0x60) = 0;
          FUN_180945ed0(local_70 + 0x30);
        }
        if (local_88[0] == '\0') {
          *(undefined4 *)(local_80 + 0x60) = 0;
          FUN_180946120(local_80 + 0x30);
        }
        fmod_shadow_event_update(lVar9);
      }
    }
    else {
      *(undefined4 *)(lVar2 + 0x238) = 0;
      FUN_180946370(lVar2 + 0x208);
      *(undefined4 *)(lVar2 + 0x168) = 0;
      FUN_180945c80(lVar2 + 0x138);
      *(undefined4 *)(lVar2 + 0x1d0) = 0;
      FUN_180945ed0(lVar2 + 0x1a0);
      *(undefined4 *)(lVar2 + 0x98) = 0;
      FUN_180946120(lVar2 + 0x68);
      fmod_shadow_event_update(lVar9);
    }
  }
  else if ((int)uVar5 == 0x1e) {
    return 0;
  }
  return uVar5;
}




/* FUN_180984df0 @ 0x180984df0 */

void FUN_180984df0(longlong param_1)

{
  int iVar1;
  undefined8 local_res8 [4];
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if (iVar1 == 0) {
    FUN_180992a20(local_res8[0]);
    return;
  }
  return;
}




/* FUN_180984e20 @ 0x180984e20 */

undefined8 FUN_180984e20(longlong param_1)

{
  uint *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong local_res8 [4];
  
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if ((int)uVar3 == 0) {
    plVar4 = *(longlong **)(local_res8[0] + 0x20);
    while ((*(longlong **)(local_res8[0] + 0x20) <= plVar4 &&
           (plVar4 < *(longlong **)(local_res8[0] + 0x20) + *(int *)(local_res8[0] + 0x28)))) {
      lVar2 = *plVar4;
      plVar4 = plVar4 + 1;
      if ((*(longlong *)(lVar2 + 0x18) == *(longlong *)(local_res8[0] + 8)) &&
         (lVar2 = *(longlong *)(lVar2 + 0x10), lVar2 != 0)) {
        puVar1 = (uint *)(lVar2 + 0x2d8);
        *puVar1 = *puVar1 | 4;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180984e80 @ 0x180984e80 */

void FUN_180984e80(longlong param_1)

{
  int iVar1;
  undefined8 local_res8 [4];
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if (iVar1 == 0) {
    FUN_180992190(local_res8[0]);
    return;
  }
  return;
}




/* FUN_180984eb0 @ 0x180984eb0 */

undefined8 FUN_180984eb0(longlong param_1)

{
  undefined8 uVar1;
  longlong local_res8 [4];
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  if (local_res8[0] != 0) {
    local_res8[0] = local_res8[0] + -8;
  }
  if (*(longlong *)(local_res8[0] + 0x10) == 0) {
    return 0x1c;
  }
  uVar1 = FUN_180959160();
  return uVar1;
}




/* FUN_180984f00 @ 0x180984f00 */

ulonglong FUN_180984f00(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  byte bVar5;
  longlong local_res8;
  
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar3 == 0) {
    if (local_res8 == 0) {
      local_res8 = 0;
    }
    else {
      local_res8 = local_res8 + -8;
    }
    lVar1 = *(longlong *)(local_res8 + 0x10);
    if (lVar1 != 0) {
      bVar5 = (byte)(*(uint *)(lVar1 + 0x2d8) >> 7) & 1;
      FUN_18095a550(lVar1,1);
      uVar2 = FUN_180959e20(lVar1);
      uVar4 = *(uint *)(lVar1 + 0x2d8) >> 7;
      if (uVar2 != 0) {
        if ((uVar4 & 1) != 0) {
          FUN_18095a550(lVar1,bVar5);
        }
        return (ulonglong)uVar2;
      }
      if ((uVar4 & 1) != 0) {
        FUN_18095a550(lVar1,bVar5);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180984fc0 @ 0x180984fc0 */

ulonglong FUN_180984fc0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong local_res8;
  
  uVar4 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar4 == 0) {
    if (local_res8 == 0) {
      local_res8 = 0;
    }
    else {
      local_res8 = local_res8 + -8;
    }
    lVar2 = *(longlong *)(local_res8 + 0x10);
    if (lVar2 == 0) {
      return 0x1c;
    }
    uVar1 = *(uint *)(lVar2 + 0x2d8);
    FUN_18095a550(lVar2,1);
    uVar3 = FUN_1809b4910(lVar2 + 0x28,param_1 + 0x18);
    uVar4 = (ulonglong)uVar3;
    if ((*(uint *)(lVar2 + 0x2d8) >> 7 & 1) != 0) {
      FUN_18095a550(lVar2,(byte)(uVar1 >> 7) & 1);
    }
  }
  return uVar4;
}




/* FUN_180985070 @ 0x180985070 */

ulonglong FUN_180985070(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong local_res8;
  
  uVar4 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar4 == 0) {
    if (local_res8 == 0) {
      local_res8 = 0;
    }
    else {
      local_res8 = local_res8 + -8;
    }
    lVar2 = *(longlong *)(local_res8 + 0x10);
    if (lVar2 == 0) {
      return 0x1c;
    }
    uVar1 = *(uint *)(lVar2 + 0x2d8);
    FUN_18095a550(lVar2,1);
    uVar3 = FUN_1809b4ac0(lVar2 + 0x28,*(undefined4 *)(param_1 + 0x18));
    uVar4 = (ulonglong)uVar3;
    if ((*(uint *)(lVar2 + 0x2d8) >> 7 & 1) != 0) {
      FUN_18095a550(lVar2,(byte)(uVar1 >> 7) & 1);
    }
  }
  return uVar4;
}




/* FUN_180985120 @ 0x180985120 */

undefined8 FUN_180985120(longlong param_1)

{
  undefined8 uVar1;
  longlong local_res8 [2];
  longlong local_res18 [2];
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res18);
  if ((int)uVar1 == 0) {
    if (local_res18[0] == 0) {
      local_res18[0] = 0;
    }
    else {
      local_res18[0] = local_res18[0] + -8;
    }
    local_res8[0] = 0;
    uVar1 = FUN_18095dc70(local_res18[0],param_1 + 0x18,local_res8);
    if (((int)uVar1 == 0) && (uVar1 = 0, local_res8[0] != 0)) {
      if (*(longlong *)(local_res8[0] + 8) == 0) {
        return 0x1c;
      }
      uVar1 = FUN_1809b9640(*(longlong *)(local_res8[0] + 8),*(undefined4 *)(param_1 + 0x20),
                            *(undefined1 *)(param_1 + 0x24));
      return uVar1;
    }
  }
  return uVar1;
}




/* FUN_1809851a0 @ 0x1809851a0 */

undefined8 FUN_1809851a0(longlong param_1)

{
  undefined8 uVar1;
  longlong local_res8 [2];
  longlong local_res18 [2];
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res18);
  if ((int)uVar1 == 0) {
    if (local_res18[0] == 0) {
      local_res18[0] = 0;
    }
    else {
      local_res18[0] = local_res18[0] + -8;
    }
    local_res8[0] = 0;
    uVar1 = FUN_18095dc70(local_res18[0],param_1 + 0x20,local_res8);
    if (((int)uVar1 == 0) && (uVar1 = 0, local_res8[0] != 0)) {
      if (*(longlong *)(local_res8[0] + 8) == 0) {
        return 0x1c;
      }
      uVar1 = FUN_1809b9640(*(longlong *)(local_res8[0] + 8),*(undefined4 *)(param_1 + 0x18),
                            *(undefined1 *)(param_1 + 0x1c));
      return uVar1;
    }
  }
  return uVar1;
}




/* FUN_180985220 @ 0x180985220 */

undefined8 FUN_180985220(longlong param_1)

{
  undefined8 uVar1;
  longlong local_res8 [4];
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x1c),local_res8);
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  if (*(longlong *)(local_res8[0] + 8) == 0) {
    return 0x1c;
  }
  uVar1 = FUN_1809b9640(*(longlong *)(local_res8[0] + 8),*(undefined4 *)(param_1 + 0x20),0);
  return uVar1;
}




/* FUN_180985270 @ 0x180985270 */

undefined8 FUN_180985270(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong local_res8;
  
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar3 == 0) {
    uVar7 = 0;
    uVar5 = local_res8 - 8;
    if (local_res8 == 0) {
      uVar5 = uVar7;
    }
    puVar4 = (undefined4 *)(param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x18) * 4);
    if (0 < *(int *)(param_1 + 0x18)) {
      lVar8 = (param_1 + 0x20) - (longlong)puVar4;
      do {
        iVar2 = *(int *)(lVar8 + (longlong)puVar4);
        if (iVar2 != -1) {
          lVar1 = *(longlong *)(uVar5 + 0x20) + (longlong)iVar2 * 0x18;
          if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 8), lVar1 == 0)) {
            return 0x1c;
          }
          uVar3 = FUN_1809b9640(lVar1,*puVar4,0);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
        puVar4 = puVar4 + 1;
      } while ((int)uVar6 < *(int *)(param_1 + 0x18));
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180985340 @ 0x180985340 */

undefined8 FUN_180985340(longlong param_1)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  ulonglong uVar6;
  longlong local_res8;
  ulonglong uVar5;
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar1 == 0) {
    uVar5 = 0;
    uVar6 = local_res8 - 8;
    if (local_res8 == 0) {
      uVar6 = uVar5;
    }
    puVar3 = (undefined4 *)(param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x18) * 8);
    piVar2 = (int *)(param_1 + 0x20);
    if (0 < *(int *)(param_1 + 0x18)) {
      do {
        if ((*piVar2 != DAT_180d59f20) || (piVar2[1] != DAT_180d59f24)) {
          local_res8 = 0;
          uVar1 = FUN_18095dc70(uVar6,(int *)(param_1 + 0x20) + (longlong)(int)uVar5 * 2,&local_res8
                               );
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          if (*(longlong *)(local_res8 + 8) == 0) {
            return 0x1c;
          }
          uVar1 = FUN_1809b9640(*(longlong *)(local_res8 + 8),*puVar3,
                                *(undefined1 *)(param_1 + 0x1c));
          if ((int)uVar1 != 0) {
            return uVar1;
          }
        }
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
        puVar3 = puVar3 + 1;
        piVar2 = piVar2 + 2;
      } while ((int)uVar4 < *(int *)(param_1 + 0x18));
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180985440 @ 0x180985440 */

undefined8 FUN_180985440(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_res8;
  
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar3 == 0) {
    if (local_res8 == 0) {
      local_res8 = 0;
    }
    else {
      local_res8 = local_res8 + -8;
    }
    lVar2 = *(longlong *)(local_res8 + 0x10);
    if (lVar2 == 0) {
      return 0x1c;
    }
    uVar1 = *(uint *)(lVar2 + 0x2d8);
    FUN_18095a550(lVar2,1);
    FUN_18095a5e0(lVar2,*(undefined1 *)(param_1 + 0x18));
    if ((*(uint *)(lVar2 + 0x2d8) >> 7 & 1) != 0) {
      FUN_18095a550(lVar2,(byte)(uVar1 >> 7) & 1);
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_1809854e0 @ 0x1809854e0 */

undefined8 FUN_1809854e0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_res8;
  
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar3 == 0) {
    if (local_res8 == 0) {
      local_res8 = 0;
    }
    else {
      local_res8 = local_res8 + -8;
    }
    lVar2 = *(longlong *)(local_res8 + 0x10);
    if (lVar2 == 0) {
      return 0x1c;
    }
    uVar1 = *(uint *)(lVar2 + 0x2d8);
    FUN_18095a550(lVar2,1);
    FUN_18095a310(lVar2,*(undefined4 *)(param_1 + 0x18));
    if ((*(uint *)(lVar2 + 0x2d8) >> 7 & 1) != 0) {
      FUN_18095a550(lVar2,(byte)(uVar1 >> 7) & 1);
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180985580 @ 0x180985580 */

ulonglong FUN_180985580(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong local_res8;
  
  uVar4 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar5 = 0;
  uVar4 = local_res8 - 8;
  if (local_res8 == 0) {
    uVar4 = 0;
  }
  lVar2 = *(longlong *)(uVar4 + 0x10);
  if (lVar2 == 0) {
    return 0x1c;
  }
  uVar1 = *(uint *)(lVar2 + 0x2d8);
  FUN_18095a550(lVar2,1);
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
    uVar3 = FUN_18095a470(lVar2,(int)*(float *)(param_1 + 0x1c));
    break;
  case 1:
    *(int *)(lVar2 + 0x1f8) = (int)*(float *)(param_1 + 0x1c);
    goto LAB_18098567d;
  case 2:
    *(int *)(lVar2 + 0x1fc) = (int)*(float *)(param_1 + 0x1c);
    goto LAB_18098567d;
  case 3:
    uVar3 = FUN_18095a5d0(lVar2,*(undefined4 *)(param_1 + 0x1c));
    break;
  case 4:
    uVar3 = FUN_18095a5c0(lVar2,*(undefined4 *)(param_1 + 0x1c));
    goto joined_r0x000180985672;
  case 5:
    uVar3 = FUN_18095a4b0(lVar2,*(undefined4 *)(param_1 + 0x1c));
joined_r0x000180985672:
    uVar5 = 0;
    if (uVar3 == 0) goto LAB_18098567d;
    goto LAB_18098567b;
  default:
    uVar3 = 0x1c;
    goto LAB_18098567b;
  }
  if (uVar3 != 0) {
LAB_18098567b:
    uVar5 = (ulonglong)uVar3;
  }
LAB_18098567d:
  if ((*(uint *)(lVar2 + 0x2d8) >> 7 & 1) != 0) {
    FUN_18095a550(lVar2,(byte)(uVar1 >> 7) & 1);
  }
  return uVar5;
}




/* FUN_1809856d0 @ 0x1809856d0 */

ulonglong FUN_1809856d0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong local_res8;
  
  uVar4 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar4 == 0) {
    if (local_res8 == 0) {
      local_res8 = 0;
    }
    else {
      local_res8 = local_res8 + -8;
    }
    lVar2 = *(longlong *)(local_res8 + 0x10);
    if (lVar2 == 0) {
      return 0x1c;
    }
    uVar1 = *(uint *)(lVar2 + 0x2d8);
    FUN_18095a550(lVar2,1);
    uVar3 = FUN_18095a870(lVar2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    uVar4 = (ulonglong)uVar3;
    if ((*(uint *)(lVar2 + 0x2d8) >> 7 & 1) != 0) {
      FUN_18095a550(lVar2,(byte)(uVar1 >> 7) & 1);
    }
  }
  return uVar4;
}




/* FUN_180985780 @ 0x180985780 */

ulonglong FUN_180985780(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong local_res8;
  
  uVar4 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar4 == 0) {
    if (local_res8 == 0) {
      local_res8 = 0;
    }
    else {
      local_res8 = local_res8 + -8;
    }
    lVar2 = *(longlong *)(local_res8 + 0x10);
    if (lVar2 == 0) {
      return 0x1c;
    }
    uVar1 = *(uint *)(lVar2 + 0x2d8);
    FUN_18095a550(lVar2,1);
    if ((float)*(int *)(param_1 + 0x18) <= 0.0) {
      lVar5 = 0;
    }
    else {
      lVar5 = (longlong)((float)*(int *)(param_1 + 0x18) * DAT_180b27338);
    }
    uVar3 = FUN_180953780(lVar2 + 200,lVar5);
    uVar4 = (ulonglong)uVar3;
    if ((*(uint *)(lVar2 + 0x2d8) >> 7 & 1) != 0) {
      FUN_18095a550(lVar2,(byte)(uVar1 >> 7) & 1);
    }
  }
  return uVar4;
}




/* FUN_180985850 @ 0x180985850 */

undefined8 FUN_180985850(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_res8;
  
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar3 == 0) {
    if (local_res8 == 0) {
      local_res8 = 0;
    }
    else {
      local_res8 = local_res8 + -8;
    }
    lVar2 = *(longlong *)(local_res8 + 0x10);
    if (lVar2 == 0) {
      return 0x1c;
    }
    uVar1 = *(uint *)(lVar2 + 0x2d8);
    FUN_18095a550(lVar2,1);
    (**(code **)(**(longlong **)(lVar2 + 0x2b0) + 0x48))
              (*(longlong **)(lVar2 + 0x2b0),*(undefined4 *)(param_1 + 0x18));
    if ((*(uint *)(lVar2 + 0x2d8) >> 7 & 1) != 0) {
      FUN_18095a550(lVar2,(byte)(uVar1 >> 7) & 1);
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180985900 @ 0x180985900 */

ulonglong FUN_180985900(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong local_res8;
  
  uVar5 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar5 == 0) {
    lVar6 = local_res8;
    if (local_res8 != 0) {
      lVar6 = local_res8 + -8;
    }
    lVar2 = *(longlong *)(lVar6 + 0x10);
    if (lVar2 == 0) {
      return 0x1c;
    }
    uVar1 = *(uint *)(lVar2 + 0x2d8);
    FUN_18095a550(lVar2,1);
    uVar3 = FUN_18095ab40(lVar2);
    local_res8 = 0;
    uVar4 = FUN_180981230(&local_res8,param_2);
    uVar5 = (ulonglong)uVar4;
    if (uVar4 == 0) {
      *(int *)(lVar6 + 0x84) = *(int *)(lVar6 + 0x84) + -1;
      FUN_180981280(&local_res8);
      if (uVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (ulonglong)uVar3;
      }
    }
    else {
      FUN_180981280(&local_res8);
    }
    if ((*(uint *)(lVar2 + 0x2d8) >> 7 & 1) != 0) {
      FUN_18095a550(lVar2,(byte)(uVar1 >> 7) & 1);
    }
  }
  return uVar5;
}




/* FUN_180985a00 @ 0x180985a00 */

ulonglong FUN_180985a00(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong local_res8;
  
  uVar6 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar6 == 0) {
    lVar7 = local_res8;
    if (local_res8 != 0) {
      lVar7 = local_res8 + -8;
    }
    lVar2 = *(longlong *)(lVar7 + 0x10);
    if (lVar2 == 0) {
      return 0x1c;
    }
    uVar1 = *(uint *)(lVar2 + 0x2d8);
    FUN_18095a550(lVar2,1);
    uVar4 = 0;
    iVar3 = FUN_180957e60(lVar2);
    if (iVar3 != 2) {
      uVar4 = FUN_18095af40(lVar2,-(*(int *)(param_1 + 0x18) != 0) & 2,0);
    }
    local_res8 = 0;
    uVar5 = FUN_180981230(&local_res8,param_2);
    uVar6 = (ulonglong)uVar5;
    if (uVar5 == 0) {
      *(int *)(lVar7 + 0x84) = *(int *)(lVar7 + 0x84) + -1;
      FUN_180981280(&local_res8);
      if (uVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (ulonglong)uVar4;
      }
    }
    else {
      FUN_180981280(&local_res8);
    }
    if ((*(uint *)(lVar2 + 0x2d8) >> 7 & 1) != 0) {
      FUN_18095a550(lVar2,(byte)(uVar1 >> 7) & 1);
    }
  }
  return uVar6;
}




/* FUN_180985b20 @ 0x180985b20 */

void FUN_180985b20(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 local_res8 [4];
  undefined4 local_58 [2];
  undefined8 local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_50 = *(undefined8 *)(param_1 + 0x10);
  local_58[0] = 2;
  local_40 = 0;
  uStack_38 = 0;
  uStack_48 = (ulonglong)*(uint *)(param_1 + 0x18);
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  iVar1 = FUN_18096bc70(param_2,local_58,*(undefined4 *)(param_1 + 0x1c),local_res8);
  if (iVar1 == 0) {
    FUN_18096c4b0(param_2,local_res8[0]);
  }
  return;
}




/* FUN_180985b90 @ 0x180985b90 */

undefined8 FUN_180985b90(longlong param_1)

{
  undefined8 uVar1;
  longlong local_res8 [4];
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  if (*(longlong *)(local_res8[0] + 8) == 0) {
    return 0x1c;
  }
  uVar1 = FUN_1809b9640(*(longlong *)(local_res8[0] + 8),*(undefined4 *)(param_1 + 0x14),0);
  return uVar1;
}




/* fmod_autocleanup_op_1 @ 0x180985c00 */

int fmod_autocleanup_op_1(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 local_res8;
  undefined4 local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  lVar2 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar2 = *(longlong *)(param_1 + 0x18);
  }
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x4c),&local_res8);
  if (iVar1 == 0) {
    local_58[0] = 3;
    local_50 = 0;
    uStack_48 = 0;
    iVar1 = *(int *)(param_1 + 0x10);
    if (0x38 < *(int *)(param_1 + 0x10)) {
      iVar1 = 0x38;
    }
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    memcpy(&local_50,(void *)(param_1 + 0x10),(longlong)iVar1);
    iVar1 = FUN_180989790(param_2,local_58,*(undefined4 *)(param_1 + 0x48),local_res8);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (lVar2 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8,1);
  }
  return iVar1;
}




/* FUN_180985cf0 @ 0x180985cf0 */

void FUN_180985cf0(longlong param_1,undefined8 param_2)

{
  undefined8 local_res8;
  int local_58 [2];
  longlong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_58[0] = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (local_58[0] == 0) {
    local_50 = param_1 + 0x18;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    FUN_180989790(param_2,local_58,*(undefined4 *)(param_1 + 0x14),local_res8);
  }
  return;
}




/* fmod_memory_op_1_180985d60 @ 0x180985d60 */

ulonglong fmod_memory_op_1_180985d60(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 local_res8;
  int local_58 [2];
  undefined8 local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  uVar2 = FUN_180981020(*(undefined4 *)(param_1 + 0x24),&local_res8);
  if ((int)uVar2 == 0) {
    if ((0 < (int)*(uint *)(param_1 + 0x18)) && (uVar1 = *(uint *)(param_1 + 0x1c), uVar1 < 2)) {
      lVar3 = 0;
      if (uVar1 == 0) {
        lVar3 = *(longlong *)(param_1 + 0x10);
      }
      uStack_48 = (ulonglong)*(uint *)(param_1 + 0x18);
      local_58[0] = (uVar1 != 0) + 1;
      local_50 = *(undefined8 *)(param_1 + 0x10);
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      uVar1 = FUN_180989790(param_2,local_58,*(undefined4 *)(param_1 + 0x20),local_res8);
      uVar2 = (ulonglong)uVar1;
      if (uVar1 == 0) {
        uVar2 = 0;
      }
      else if (lVar3 != 0) {
        FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xe8);
        return uVar2;
      }
      return uVar2;
    }
    uVar2 = 0x1f;
  }
  return uVar2;
}




/* FUN_180985e90 @ 0x180985e90 */

void FUN_180985e90(longlong param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = fmod_system_set_3d_listener_attributes(*(undefined8 *)(param_2 + 0x78),*(undefined4 *)(param_1 + 0x10),
                        param_1 + 0x14,param_1 + 0x20,param_1 + 0x2c,param_1 + 0x38);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_1809b48f0((longlong)*(int *)(param_1 + 0x10) * 0x44 +
                            *(longlong *)(param_2 + 0x90) + 0x554,param_1 + 0x14), iVar1 == 0)) {
    if ((*(char *)(param_1 + 0x50) != '\0') &&
       (iVar1 = FUN_1809b4930((longlong)*(int *)(param_1 + 0x10) * 0x44 +
                              *(longlong *)(param_2 + 0x90) + 0x554,param_1 + 0x44), iVar1 != 0)) {
      return;
    }
    FUN_1809b4ad0((longlong)*(int *)(param_1 + 0x10) * 0x44 + *(longlong *)(param_2 + 0x90) + 0x554,
                  *(undefined1 *)(param_1 + 0x50));
  }
  return;
}




/* FUN_180985f80 @ 0x180985f80 */

void FUN_180985f80(longlong param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = fmod_system_set_3d_num_listeners(*(undefined8 *)(param_2 + 0x78),*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_1809a5320(*(undefined8 *)(param_2 + 0x90),*(undefined4 *)(param_1 + 0x10));
  }
  return;
}




/* FUN_180986000 @ 0x180986000 */

undefined8 FUN_180986000(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar3 = (undefined4 *)(param_1 + 0x18 + (longlong)*(int *)(param_1 + 0x10) * 8);
  piVar2 = (int *)(param_1 + 0x18);
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      if (((*piVar2 != DAT_180d59f20) || (piVar2[1] != DAT_180d59f24)) &&
         (uVar1 = FUN_18095d320(param_2 + 0x60,(int *)(param_1 + 0x18) + (longlong)iVar4 * 2,*puVar3
                                ,*(undefined1 *)(param_1 + 0x14)), (int)uVar1 != 0)) {
        return uVar1;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar4 < *(int *)(param_1 + 0x10));
  }
  return 0;
}




/* FUN_1809860a0 @ 0x1809860a0 */

int FUN_1809860a0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 local_res18;
  
  plVar5 = (longlong *)0x0;
  local_res18 = 0;
  iVar2 = FUN_180981230(&local_res18);
  if ((iVar2 == 0) && (iVar2 = FUN_1809a1100(*(undefined8 *)(param_2 + 0x90)), iVar2 == 0)) {
    plVar3 = (longlong *)(*(longlong *)(param_2 + 0x50) + -8);
    if (*(longlong *)(param_2 + 0x50) == 0) {
      plVar3 = plVar5;
    }
    plVar1 = plVar5;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 1;
    }
    do {
      if (plVar1 == (longlong *)(param_2 + 0x50)) {
        if ((*(char *)(param_1 + 0x10) == '\0') || (iVar2 = FUN_18097f860(param_2), iVar2 == 0)) {
          iVar2 = 0;
        }
        break;
      }
      plVar3 = (longlong *)(*plVar1 + -8);
      if (*plVar1 == 0) {
        plVar3 = plVar5;
      }
      plVar4 = plVar5;
      if (plVar3 != (longlong *)0x0) {
        plVar4 = plVar3 + 1;
      }
      plVar3 = plVar1 + 2;
      if (plVar1 == (longlong *)0x0) {
        plVar3 = (longlong *)&DAT_00000018;
      }
      plVar1 = plVar4;
    } while ((*plVar3 == 0) || (iVar2 = FUN_18097f620(param_2), iVar2 == 0));
  }
  FUN_180981280(&local_res18);
  return iVar2;
}




/* FUN_1809861d0 @ 0x1809861d0 */

undefined8 FUN_1809861d0(longlong param_1)

{
  undefined8 uVar1;
  longlong local_res8 [4];
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if ((int)uVar1 == 0) {
    *(undefined4 *)(*(longlong *)(local_res8[0] + 0x10) + 0x50) = *(undefined4 *)(param_1 + 0x18);
    if (*(longlong *)(local_res8[0] + 8) != 0) {
      uVar1 = FUN_1809a76b0();
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180986240 @ 0x180986240 */

void FUN_180986240(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_res8;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar1 = fmod_guid_format_1(param_2,param_1 + 0x1c,&local_res8);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = FUN_180980ff0(local_res8,param_1 + 0x2c);
    if (iVar1 != 0) {
      return;
    }
  }
  FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  return;
}




/* FUN_1809862b0 @ 0x1809862b0 */

void FUN_1809862b0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar1 = fmod_guid_format_2(param_2,param_1 + 0x1c,&local_res8);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = FUN_180980ff0(*(undefined8 *)(local_res8 + 0xd0),param_1 + 0x2c);
    if (iVar1 != 0) {
      return;
    }
  }
  FUN_1809822b0(*(undefined8 *)(param_2 + 0x98),param_1);
  return;
}




/* FUN_180986320 @ 0x180986320 */

void FUN_180986320(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(local_res8 + 0x30);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(local_res8 + 0x34);
    FUN_1809822b0(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return;
}




/* FUN_180986370 @ 0x180986370 */

void FUN_180986370(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    iVar1 = FUN_1809bdc00(local_res8,param_1 + 0x18);
    if (iVar1 == 0) {
      FUN_1809822b0(*(undefined8 *)(param_2 + 0x98),param_1);
    }
  }
  return;
}




/* FUN_1809863c0 @ 0x1809863c0 */

void FUN_1809863c0(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_res8;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar1 = fmod_guid_format_3(param_2,param_1 + 0x1c,&local_res8);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = FUN_180980ff0(local_res8,param_1 + 0x2c);
    if (iVar1 != 0) {
      return;
    }
  }
  FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  return;
}




/* FUN_180986430 @ 0x180986430 */

undefined8 FUN_180986430(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong local_res8;
  
  uVar2 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar2 == 0) {
    if (*(int *)(local_res8 + 0x34) != 0) {
      return 0x2e;
    }
    iVar1 = *(int *)(local_res8 + 0x28);
    *(int *)(local_res8 + 0x28) = iVar1 + 1;
    if ((iVar1 == 0) &&
       (uVar2 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1), (int)uVar2 != 0)) {
      return uVar2;
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_1809864a0 @ 0x1809864a0 */

void FUN_1809864a0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    *(undefined4 *)(local_res8 + 0x30) = 0;
    FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return;
}




/* FUN_1809864f0 @ 0x1809864f0 */

undefined8 FUN_1809864f0(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong local_res8;
  
  uVar2 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar2 == 0) {
    if (*(int *)(local_res8 + 0x34) != 0) {
      return 0x2e;
    }
    iVar1 = *(int *)(local_res8 + 0x28);
    if (iVar1 < 0) {
      return 0x1c;
    }
    if (iVar1 == 0) {
      return 0x4c;
    }
    *(int *)(local_res8 + 0x28) = iVar1 + -1;
    if ((iVar1 == 1) &&
       (uVar2 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1), (int)uVar2 != 0)) {
      return uVar2;
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180986580 @ 0x180986580 */

undefined8 FUN_180986580(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong local_res8;
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar1 == 0) {
    if (*(longlong *)(local_res8 + 8) == 0) {
      return 0x4c;
    }
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(longlong *)(local_res8 + 8) + 0x78);
    uVar1 = FUN_1809822b0(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return uVar1;
}




/* FUN_1809865f0 @ 0x1809865f0 */

undefined8 FUN_1809865f0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong local_res8;
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar1 == 0) {
    if (*(char *)(local_res8 + 0x2c) != '\0') {
      return 0x4e;
    }
    *(undefined1 *)(local_res8 + 0x2c) = 1;
    uVar1 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return uVar1;
}




/* FUN_180986650 @ 0x180986650 */

void FUN_180986650(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    *(undefined1 *)(local_res8 + 0x29) = *(undefined1 *)(param_1 + 0x18);
    FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return;
}




/* FUN_1809866a0 @ 0x1809866a0 */

void FUN_1809866a0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    *(undefined1 *)(local_res8 + 0x28) = *(undefined1 *)(param_1 + 0x18);
    FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return;
}




/* FUN_1809866f0 @ 0x1809866f0 */

undefined8 FUN_1809866f0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  uint local_res8;
  undefined4 uStackX_c;
  
  local_res8 = *(uint *)(param_1 + 0x18);
  if ((local_res8 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar1 == 0) {
    *(undefined4 *)(CONCAT44(uStackX_c,local_res8) + 0x24) = *(undefined4 *)(param_1 + 0x18);
    uVar1 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return uVar1;
}




/* FUN_180986790 @ 0x180986790 */

undefined8 FUN_180986790(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong local_res8;
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar1 == 0) {
    if (*(char *)(local_res8 + 0x2c) == '\0') {
      return 0x4f;
    }
    *(undefined1 *)(local_res8 + 0x2c) = 0;
    uVar1 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return uVar1;
}




/* fmod_memory_op_2_1809867f0 @ 0x1809867f0 */

void fmod_memory_op_2_1809867f0(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  void *pvVar3;
  int iVar4;
  longlong local_res8;
  longlong local_res18;
  
  iVar2 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res18);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = fmod_shadow_event_destructor(&local_res8);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = FUN_18095df50(local_res8,param_2,*(undefined8 *)(local_res18 + 8));
  if (iVar2 != 0) {
    return;
  }
  _Dst = (void *)0x0;
  pvVar3 = (void *)(local_res8 + 8);
  if (local_res8 == 0) {
    pvVar3 = _Dst;
  }
  iVar2 = FUN_180980ff0(pvVar3,param_1 + 0x18);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = -*(int *)(local_res18 + 0x2c);
  if (-*(int *)(local_res18 + 0x2c) < 0) {
    iVar2 = *(int *)(local_res18 + 0x2c);
  }
  iVar1 = *(int *)(local_res18 + 0x28) + 1;
  if (iVar2 < iVar1) {
    iVar4 = (int)((float)iVar2 * DAT_180b26f2c);
    iVar2 = iVar1;
    if (iVar1 <= iVar4) {
      iVar2 = iVar4;
    }
    if (iVar2 < 8) {
      iVar4 = 8;
    }
    else if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    if (iVar4 < *(int *)(local_res18 + 0x28)) goto LAB_18098697b;
    if (iVar4 != 0) {
      if ((0x3ffffffe < iVar4 * 8 - 1U) ||
         (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar4 * 8,
                                       "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                       ,0xf3,0,0,1), _Dst == (void *)0x0)) goto LAB_18098697b;
      if (*(int *)(local_res18 + 0x28) != 0) {
        memcpy(_Dst,*(void **)(local_res18 + 0x20),(longlong)*(int *)(local_res18 + 0x28) << 3);
      }
    }
    if ((0 < *(int *)(local_res18 + 0x2c)) && (*(longlong *)(local_res18 + 0x20) != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(local_res18 + 0x20),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(void **)(local_res18 + 0x20) = _Dst;
    *(int *)(local_res18 + 0x2c) = iVar4;
  }
  *(longlong *)(*(longlong *)(local_res18 + 0x20) + (longlong)*(int *)(local_res18 + 0x28) * 8) =
       local_res8;
  *(int *)(local_res18 + 0x28) = *(int *)(local_res18 + 0x28) + 1;
LAB_18098697b:
  FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  return;
}




/* FUN_1809869b0 @ 0x1809869b0 */

void FUN_1809869b0(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    iVar1 = FUN_180992cf0(local_res8);
    if (iVar1 < 1) {
      iVar1 = FUN_180992ce0(local_res8);
      *(uint *)(param_1 + 0x18) = (uint)(iVar1 < 1);
    }
    else {
      iVar1 = FUN_180992ce0(local_res8);
      if (iVar1 < 1) {
        *(undefined4 *)(param_1 + 0x18) = 2;
      }
      else {
        iVar1 = FUN_180992500(local_res8,param_1 + 0x18);
        if (iVar1 != 0) {
          return;
        }
      }
    }
    FUN_1809822b0(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return;
}




/* FUN_180986a50 @ 0x180986a50 */

void FUN_180986a50(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    iVar1 = FUN_180992ab0(local_res8);
    if (iVar1 == 0) {
      FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
    }
  }
  return;
}




/* FUN_180986aa0 @ 0x180986aa0 */

void FUN_180986aa0(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined1 local_res8 [8];
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res8);
  if (iVar1 == 0) {
    FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return;
}




/* FUN_180986ae0 @ 0x180986ae0 */

void FUN_180986ae0(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    iVar1 = FUN_180992230(local_res8);
    if (iVar1 == 0) {
      FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
    }
  }
  return;
}




/* FUN_180986b30 @ 0x180986b30 */

undefined8 FUN_180986b30(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong local_res8;
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar1 == 0) {
    if (local_res8 != 0) {
      local_res8 = local_res8 + -8;
    }
    if (*(longlong *)(local_res8 + 0x10) == 0) {
      return 0x4c;
    }
    *(undefined8 *)(param_1 + 0x18) =
         *(undefined8 *)(*(longlong *)(*(longlong *)(local_res8 + 0x10) + 0x2b0) + 0x78);
    uVar1 = FUN_1809822b0(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return uVar1;
}




/* FUN_180986bb0 @ 0x180986bb0 */

undefined8 FUN_180986bb0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong local_res8;
  
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar1 == 0) {
    if (local_res8 != 0) {
      local_res8 = local_res8 + -8;
    }
    if (*(longlong *)(local_res8 + 0x18) == 0) {
      return 0x1e;
    }
    uVar1 = FUN_180980ff0(*(undefined8 *)(*(longlong *)(local_res8 + 0x18) + 0xd0),param_1 + 0x18);
    if ((int)uVar1 == 0) {
      uVar1 = FUN_1809822b0(*(undefined8 *)(param_2 + 0x98),param_1);
    }
  }
  return uVar1;
}




/* FUN_180986c30 @ 0x180986c30 */

undefined8 FUN_180986c30(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong local_res8;
  
  if (param_1 + 0x1c == 0) {
    return 0x1f;
  }
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar3 == 0) {
    uVar6 = 0;
    uVar8 = uVar6;
    if (local_res8 != 0) {
      uVar8 = local_res8 - 8;
    }
    uVar9 = uVar6;
    if (0 < *(int *)(uVar8 + 0x28)) {
      do {
        lVar7 = *(longlong *)(uVar8 + 0x20) + uVar9;
        lVar1 = *(longlong *)(lVar7 + 0x10);
        if (lVar1 == 0) {
          return 0x1e;
        }
        if (*(int *)(lVar1 + 0x58) < 1) {
          puVar4 = &DAT_180a6d643;
        }
        else {
          puVar4 = *(undefined1 **)(lVar1 + 0x50);
        }
        iVar2 = FUN_180845980(puVar4,param_1 + 0x1c);
        if (iVar2 == 0) {
          uVar3 = FUN_180980ff0(lVar7,param_1 + 0x18);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_1809822b0(*(undefined8 *)(param_2 + 0x98),param_1);
          return uVar3;
        }
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
        uVar9 = uVar9 + 0x18;
      } while ((int)uVar5 < *(int *)(uVar8 + 0x28));
    }
    uVar3 = 0x4a;
  }
  return uVar3;
}




/* FUN_180986d30 @ 0x180986d30 */

undefined8 FUN_180986d30(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong local_res8;
  
  uVar2 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar2 == 0) {
    if (local_res8 != 0) {
      local_res8 = local_res8 + -8;
    }
    iVar1 = *(int *)(param_1 + 0x18);
    if ((iVar1 < 0) || (*(int *)(local_res8 + 0x28) <= iVar1)) {
      uVar2 = 0x1f;
    }
    else {
      if (*(longlong *)(*(longlong *)(local_res8 + 0x20) + 0x10 + (longlong)iVar1 * 0x18) == 0) {
        return 0x1e;
      }
      uVar2 = FUN_180980ff0(*(longlong *)(local_res8 + 0x20) + (longlong)iVar1 * 0x18,param_1 + 0x1c
                           );
      if ((int)uVar2 == 0) {
        uVar2 = FUN_1809822b0(*(undefined8 *)(param_2 + 0x98),param_1);
        return uVar2;
      }
    }
  }
  return uVar2;
}




/* FUN_180986dd0 @ 0x180986dd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180986dd0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined1 auStack_68 [32];
  longlong local_48;
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  uVar2 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_48);
  if ((int)uVar2 == 0) {
    if (local_48 != 0) {
      local_48 = local_48 + -8;
    }
    if (*(longlong *)(local_48 + 0x18) == 0) {
      uVar2 = 0x1e;
    }
    else {
      lVar1 = *(longlong *)(local_48 + 0x18) + 0x30;
      lVar3 = (**(code **)(**(longlong **)(param_2 + 800) + 0x2e8))
                        (*(longlong **)(param_2 + 800),lVar1,1);
      if (lVar3 == 0) {
        fmod_guid_to_string_180946ee0(lVar1,local_40);
        uVar2 = 0x1c;
      }
      else {
        plVar4 = (longlong *)(lVar3 + 0x58);
        if (((longlong *)*plVar4 == plVar4) && (*(longlong **)(lVar3 + 0x60) == plVar4)) {
          uVar2 = 0x4a;
        }
        else {
          uVar2 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
        }
      }
    }
  }
  return uVar2;
}




/* FUN_180986eb0 @ 0x180986eb0 */

undefined8 FUN_180986eb0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  float local_res8;
  undefined4 uStackX_c;
  uint local_res18;
  float local_res20;
  
  lVar9 = 0;
  iVar7 = 0;
  iVar8 = iVar7;
  if ((*(uint *)(param_1 + 0x20) & 0x7f800000) == 0x7f800000) {
    iVar8 = 0x1d;
  }
  iVar5 = iVar7;
  if ((*(uint *)(param_1 + 0x1c) & 0x7f800000) == 0x7f800000) {
    iVar5 = 0x1d;
  }
  iVar6 = iVar7;
  if ((*(uint *)(param_1 + 0x18) & 0x7f800000) == 0x7f800000) {
    iVar6 = 0x1d;
  }
  if ((iVar8 == 0 && iVar5 == 0) && iVar6 == 0) {
    iVar8 = 0;
    if ((*(uint *)(param_1 + 0x2c) & 0x7f800000) == 0x7f800000) {
      iVar7 = 0x1d;
    }
    iVar5 = iVar8;
    if ((*(uint *)(param_1 + 0x28) & 0x7f800000) == 0x7f800000) {
      iVar5 = 0x1d;
    }
    iVar6 = iVar8;
    if ((*(uint *)(param_1 + 0x24) & 0x7f800000) == 0x7f800000) {
      iVar6 = 0x1d;
    }
    if ((iVar7 == 0 && iVar5 == 0) && iVar6 == 0) {
      iVar7 = iVar8;
      if ((*(uint *)(param_1 + 0x38) & 0x7f800000) == 0x7f800000) {
        iVar7 = 0x1d;
      }
      iVar5 = iVar8;
      if ((*(uint *)(param_1 + 0x34) & 0x7f800000) == 0x7f800000) {
        iVar5 = 0x1d;
      }
      if (((uint)*(float *)(param_1 + 0x30) & 0x7f800000) == 0x7f800000) {
        iVar8 = 0x1d;
      }
      if ((iVar7 == 0 && iVar5 == 0) && iVar8 == 0) {
        local_res8 = *(float *)(param_1 + 0x44);
        iVar7 = 0;
        local_res18 = *(uint *)(param_1 + 0x40);
        local_res20 = *(float *)(param_1 + 0x3c);
        iVar8 = iVar7;
        if (((uint)local_res8 & 0x7f800000) == 0x7f800000) {
          iVar8 = 0x1d;
        }
        iVar5 = iVar7;
        if ((local_res18 & 0x7f800000) == 0x7f800000) {
          iVar5 = 0x1d;
        }
        if (((uint)local_res20 & 0x7f800000) == 0x7f800000) {
          iVar7 = 0x1d;
        }
        if ((((iVar8 == 0 && iVar5 == 0) && iVar7 == 0) &&
            (((*(float *)(param_1 + 0x30) != 0.0 || (*(float *)(param_1 + 0x34) != 0.0)) ||
             (*(float *)(param_1 + 0x38) != 0.0)))) &&
           (((local_res20 != 0.0 || (*(float *)(param_1 + 0x40) != 0.0)) || (local_res8 != 0.0)))) {
          uVar4 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (CONCAT44(uStackX_c,local_res8) != 0) {
            lVar9 = CONCAT44(uStackX_c,local_res8) + -8;
          }
          uVar4 = *(undefined8 *)(param_1 + 0x20);
          *(undefined8 *)(lVar9 + 0x38) = *(undefined8 *)(param_1 + 0x18);
          *(undefined8 *)(lVar9 + 0x40) = uVar4;
          uVar1 = *(undefined4 *)(param_1 + 0x2c);
          uVar2 = *(undefined4 *)(param_1 + 0x30);
          uVar3 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(lVar9 + 0x48) = *(undefined4 *)(param_1 + 0x28);
          *(undefined4 *)(lVar9 + 0x4c) = uVar1;
          *(undefined4 *)(lVar9 + 0x50) = uVar2;
          *(undefined4 *)(lVar9 + 0x54) = uVar3;
          uVar1 = *(undefined4 *)(param_1 + 0x3c);
          uVar2 = *(undefined4 *)(param_1 + 0x40);
          uVar3 = *(undefined4 *)(param_1 + 0x44);
          *(undefined4 *)(lVar9 + 0x58) = *(undefined4 *)(param_1 + 0x38);
          *(undefined4 *)(lVar9 + 0x5c) = uVar1;
          *(undefined4 *)(lVar9 + 0x60) = uVar2;
          *(undefined4 *)(lVar9 + 100) = uVar3;
          uVar4 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
          return uVar4;
        }
      }
    }
  }
  return 0x1f;
}




/* FUN_1809870e0 @ 0x1809870e0 */

void FUN_1809870e0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    if (local_res8 == 0) {
      local_res8 = 0;
    }
    else {
      local_res8 = local_res8 + -8;
    }
    *(undefined4 *)(local_res8 + 0x88) = *(undefined4 *)(param_1 + 0x18);
    FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return;
}




/* FUN_180987140 @ 0x180987140 */

undefined8 FUN_180987140(longlong param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  undefined8 uVar3;
  float fVar4;
  longlong local_res8;
  longlong local_res18 [2];
  
  local_res8 = CONCAT44(local_res8._4_4_,*(uint *)(param_1 + 0x20));
  if ((*(uint *)(param_1 + 0x20) & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res18);
  if ((int)uVar3 == 0) {
    if (local_res18[0] == 0) {
      local_res18[0] = 0;
    }
    else {
      local_res18[0] = local_res18[0] + -8;
    }
    local_res8 = 0;
    uVar3 = FUN_18095dc70(local_res18[0],param_1 + 0x18,&local_res8);
    if ((int)uVar3 == 0) {
      if (local_res8 == 0) {
        return 0x4a;
      }
      lVar2 = *(longlong *)(local_res8 + 0x10);
      if (lVar2 == 0) {
        return 0x1e;
      }
      if ((*(byte *)(lVar2 + 0x34) & 0x11) != 0) {
        return 0x1f;
      }
      fVar1 = *(float *)(param_1 + 0x20);
      fVar4 = *(float *)(lVar2 + 0x38);
      if ((*(float *)(lVar2 + 0x38) <= fVar1) &&
         (fVar4 = *(float *)(lVar2 + 0x3c), fVar1 <= *(float *)(lVar2 + 0x3c))) {
        fVar4 = fVar1;
      }
      *(float *)(param_1 + 0x20) = fVar4;
      *(float *)(local_res8 + 4) = fVar4;
      uVar3 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
    }
  }
  return uVar3;
}




/* FUN_180987250 @ 0x180987250 */

undefined8 FUN_180987250(longlong param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_res8;
  longlong local_res18 [2];
  
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),local_res18);
  if ((int)uVar3 == 0) {
    if (local_res18[0] == 0) {
      local_res18[0] = 0;
    }
    else {
      local_res18[0] = local_res18[0] + -8;
    }
    local_res8 = 0;
    uVar3 = FUN_18095dc70(local_res18[0],param_1 + 0x18,&local_res8);
    if ((int)uVar3 == 0) {
      if (local_res8 == 0) {
        return 0x4a;
      }
      lVar2 = *(longlong *)(local_res8 + 0x10);
      if (lVar2 == 0) {
        return 0x1e;
      }
      if ((*(byte *)(lVar2 + 0x34) & 0x11) != 0) {
        return 0x1f;
      }
      uVar3 = FUN_180945890(lVar2,param_1 + 0x25,param_1 + 0x20);
      if ((int)uVar3 == 0) {
        fVar1 = *(float *)(param_1 + 0x20);
        if ((*(float *)(lVar2 + 0x38) <= fVar1) &&
           (fVar1 < *(float *)(lVar2 + 0x3c) || fVar1 == *(float *)(lVar2 + 0x3c))) {
          *(float *)(local_res8 + 4) = fVar1;
          uVar3 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
          return uVar3;
        }
        uVar3 = 0x1c;
      }
    }
  }
  return uVar3;
}




/* FUN_180987360 @ 0x180987360 */

undefined8 FUN_180987360(longlong param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  float fVar6;
  uint local_res8 [2];
  longlong local_res18;
  
  local_res8[0] = *(uint *)(param_1 + 0x18);
  if ((local_res8[0] & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  if (param_1 + 0x28 != 0) {
    uVar4 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res18);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    lVar5 = local_res18;
    if (local_res18 != 0) {
      lVar5 = local_res18 + -8;
    }
    lVar2 = *(longlong *)(lVar5 + 0x18);
    if (lVar2 == 0) {
      return 0x1e;
    }
    local_res8[0] = 0;
    uVar4 = fmod_parameter_get(param_2,lVar5,param_1 + 0x28,local_res8);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    lVar5 = *(longlong *)(lVar5 + 0x20);
    lVar3 = *(longlong *)(lVar5 + 0x10 + (longlong)(int)local_res8[0] * 0x18);
    if ((*(byte *)(lVar3 + 0x34) & 0x11) == 0) {
      fVar1 = *(float *)(param_1 + 0x18);
      fVar6 = *(float *)(lVar3 + 0x38);
      if ((*(float *)(lVar3 + 0x38) <= fVar1) &&
         (fVar6 = *(float *)(lVar3 + 0x3c), fVar1 <= *(float *)(lVar3 + 0x3c))) {
        fVar6 = fVar1;
      }
      *(float *)(param_1 + 0x18) = fVar6;
      *(float *)(lVar5 + 4 + (longlong)(int)local_res8[0] * 0x18) = fVar6;
      *(undefined8 *)(param_1 + 0x20) =
           *(undefined8 *)(*(longlong *)(lVar2 + 0x90) + (longlong)(int)local_res8[0] * 8);
      uVar4 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
      return uVar4;
    }
  }
  return 0x1f;
}




/* FUN_180987490 @ 0x180987490 */

undefined8 FUN_180987490(longlong param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  int local_res8 [2];
  longlong local_res18;
  
  if (param_1 + 0x28 != 0) {
    uVar4 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res18);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    lVar6 = local_res18;
    if (local_res18 != 0) {
      lVar6 = local_res18 + -8;
    }
    lVar2 = *(longlong *)(lVar6 + 0x18);
    if (lVar2 == 0) {
      return 0x1e;
    }
    local_res8[0] = 0;
    uVar4 = fmod_parameter_get(param_2,lVar6,param_1 + 0x28,local_res8);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    lVar5 = (longlong)local_res8[0];
    lVar6 = *(longlong *)(lVar6 + 0x20);
    lVar3 = *(longlong *)(lVar6 + 0x10 + lVar5 * 0x18);
    if ((*(byte *)(lVar3 + 0x34) & 0x11) == 0) {
      uVar4 = FUN_180945890(lVar3,param_1 + 0xa8,param_1 + 0x18);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      fVar1 = *(float *)(param_1 + 0x18);
      if ((*(float *)(lVar3 + 0x38) <= fVar1) &&
         (fVar1 < *(float *)(lVar3 + 0x3c) || fVar1 == *(float *)(lVar3 + 0x3c))) {
        *(float *)(lVar6 + 4 + lVar5 * 0x18) = fVar1;
        *(undefined8 *)(param_1 + 0x20) =
             *(undefined8 *)(*(longlong *)(lVar2 + 0x90) + (longlong)local_res8[0] * 8);
        uVar4 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
        return uVar4;
      }
      return 0x1c;
    }
  }
  return 0x1f;
}




/* FUN_1809875a0 @ 0x1809875a0 */

undefined8 FUN_1809875a0(longlong param_1,longlong param_2)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  float fVar6;
  uint local_res8;
  undefined4 uStackX_c;
  
  local_res8 = *(uint *)(param_1 + 0x20);
  if ((local_res8 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  uVar4 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar4 == 0) {
    lVar5 = CONCAT44(uStackX_c,local_res8);
    if (lVar5 != 0) {
      lVar5 = lVar5 + -8;
    }
    iVar2 = *(int *)(param_1 + 0x18);
    if ((-1 < iVar2) && (iVar2 < *(int *)(lVar5 + 0x28))) {
      lVar5 = *(longlong *)(lVar5 + 0x20) + (longlong)iVar2 * 0x18;
      lVar3 = *(longlong *)(lVar5 + 0x10);
      if (lVar3 == 0) {
        return 0x1e;
      }
      if ((*(byte *)(lVar3 + 0x34) & 0x11) == 0) {
        fVar1 = *(float *)(param_1 + 0x20);
        fVar6 = *(float *)(lVar3 + 0x38);
        if ((*(float *)(lVar3 + 0x38) <= fVar1) &&
           (fVar6 = *(float *)(lVar3 + 0x3c), fVar1 <= *(float *)(lVar3 + 0x3c))) {
          fVar6 = fVar1;
        }
        *(float *)(param_1 + 0x20) = fVar6;
        *(float *)(lVar5 + 4) = fVar6;
        uVar4 = FUN_180980ff0(lVar5,param_1 + 0x1c);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
        return uVar4;
      }
    }
    uVar4 = 0x1f;
  }
  return uVar4;
}




/* FUN_180987690 @ 0x180987690 */

undefined8 FUN_180987690(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  float *pfVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  float *pfVar9;
  ulonglong uVar10;
  longlong lVar11;
  float fVar12;
  float local_res8;
  undefined4 uStackX_c;
  
  uVar4 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar4 == 0) {
    uVar10 = 0;
    uVar8 = CONCAT44(uStackX_c,local_res8) - 8;
    if (CONCAT44(uStackX_c,local_res8) == 0) {
      uVar8 = uVar10;
    }
    iVar2 = *(int *)(uVar8 + 0x28);
    pfVar9 = (float *)(param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x18) * 4);
    lVar11 = (param_1 + 0x20) - (longlong)pfVar9;
    pfVar5 = pfVar9;
    uVar7 = uVar10;
    if (0 < *(int *)(param_1 + 0x18)) {
      do {
        iVar3 = *(int *)(lVar11 + (longlong)pfVar5);
        if (iVar3 != -1) {
          local_res8 = *pfVar5;
          if (((uint)local_res8 & 0x7f800000) == 0x7f800000) {
            return 0x1d;
          }
          if ((iVar3 < 0) || (iVar2 <= iVar3)) {
            return 0x1f;
          }
          lVar1 = *(longlong *)(uVar8 + 0x20) + (longlong)iVar3 * 0x18;
          if (lVar1 == 0) {
            return 0x1c;
          }
          lVar1 = *(longlong *)(lVar1 + 0x10);
          if (lVar1 == 0) {
            return 0x1e;
          }
          if (*(int *)(lVar1 + 0x30) != 0) {
            return 0x1f;
          }
          fVar12 = *(float *)(lVar1 + 0x38);
          if ((*(float *)(lVar1 + 0x38) <= local_res8) &&
             (fVar12 = *(float *)(lVar1 + 0x3c), local_res8 <= *(float *)(lVar1 + 0x3c))) {
            fVar12 = local_res8;
          }
          *pfVar5 = fVar12;
        }
        uVar6 = (int)uVar7 + 1;
        pfVar5 = pfVar5 + 1;
        uVar7 = (ulonglong)uVar6;
      } while ((int)uVar6 < *(int *)(param_1 + 0x18));
      if (0 < *(int *)(param_1 + 0x18)) {
        do {
          iVar2 = *(int *)((longlong)pfVar9 + lVar11);
          if (iVar2 != -1) {
            *(float *)(*(longlong *)(uVar8 + 0x20) + 4 + (longlong)iVar2 * 0x18) = *pfVar9;
          }
          uVar6 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar6;
          pfVar9 = pfVar9 + 1;
        } while ((int)uVar6 < *(int *)(param_1 + 0x18));
      }
    }
    uVar4 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return uVar4;
}




/* FUN_180987810 @ 0x180987810 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180987810(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  float fVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  int *piVar6;
  undefined1 *puVar7;
  float *pfVar8;
  int *piVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  int *piVar15;
  float fVar16;
  undefined8 uStack_80;
  undefined1 auStack_78 [32];
  longlong local_58;
  float local_50;
  ulonglong local_48;
  float *local_40;
  longlong local_38;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)&local_58;
  uStack_80 = 0x180987853;
  local_38 = param_2;
  uVar4 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_58);
  puVar7 = auStack_78;
  if ((int)uVar4 == 0) {
    uVar14 = 0;
    uVar11 = local_58 - 8;
    if (local_58 == 0) {
      uVar11 = uVar14;
    }
    iVar12 = *(int *)(param_1 + 0x18);
    piVar6 = (int *)(param_1 + 0x20);
    uVar1 = (longlong)iVar12 * 4;
    uVar5 = uVar1 + 0xf;
    pfVar8 = (float *)(param_1 + 0x20 + (longlong)iVar12 * 8);
    local_40 = pfVar8;
    if (uVar5 <= uVar1) {
      uVar5 = 0xffffffffffffff0;
    }
    uStack_80 = 0x1809878a9;
    lVar3 = -(uVar5 & 0xfffffffffffffff0);
    piVar9 = (int *)((longlong)&local_58 + lVar3);
    if (0 < iVar12) {
      local_48 = uVar11;
      local_58 = (longlong)piVar9 - (longlong)pfVar8;
      uVar5 = uVar14;
      piVar15 = piVar6;
      do {
        iVar12 = (int)uVar5;
        if ((*piVar15 == DAT_180d59f20) && (piVar15[1] == DAT_180d59f24)) {
          *(undefined4 *)(local_58 + (longlong)pfVar8) = 0xffffffff;
        }
        else {
          local_50 = *pfVar8;
          if (((uint)local_50 & 0x7f800000) == 0x7f800000) {
            uVar4 = 0x1d;
            puVar7 = auStack_78 + lVar3;
            goto LAB_180987a18;
          }
          lVar10 = *(longlong *)(uVar11 + 0x18);
          *(undefined8 *)(auStack_78 + lVar3 + -8) = 0x180987944;
          uVar4 = FUN_18091d160(lVar10 + 0x90,piVar6 + (longlong)iVar12 * 2,piVar9 + iVar12);
          puVar7 = auStack_78 + lVar3;
          if ((int)uVar4 != 0) goto LAB_180987a18;
          lVar10 = *(longlong *)
                    (*(longlong *)(local_48 + 0x20) + 0x10 +
                    (longlong)*(int *)(local_58 + (longlong)pfVar8) * 0x18);
          if (lVar10 == 0) {
            uVar4 = 0x1e;
            puVar7 = auStack_78 + lVar3;
            goto LAB_180987a18;
          }
          if (((*(uint *)(lVar10 + 0x34) >> 4 & 1) != 0) || ((*(uint *)(lVar10 + 0x34) & 1) != 0)) {
            uVar4 = 0x1f;
            puVar7 = auStack_78 + lVar3;
            goto LAB_180987a18;
          }
          fVar2 = *pfVar8;
          fVar16 = *(float *)(lVar10 + 0x38);
          if ((*(float *)(lVar10 + 0x38) <= fVar2) &&
             (fVar16 = *(float *)(lVar10 + 0x3c), fVar2 <= *(float *)(lVar10 + 0x3c))) {
            fVar16 = fVar2;
          }
          *pfVar8 = fVar16;
          uVar11 = local_48;
        }
        uVar5 = (ulonglong)(iVar12 + 1U);
        piVar15 = piVar15 + 2;
        pfVar8 = pfVar8 + 1;
      } while ((int)(iVar12 + 1U) < *(int *)(param_1 + 0x18));
      param_2 = local_38;
      if (0 < *(int *)(param_1 + 0x18)) {
        lVar10 = (longlong)local_40 - (longlong)piVar9;
        do {
          if ((*piVar6 != DAT_180d59f20) || (piVar6[1] != DAT_180d59f24)) {
            *(undefined4 *)(*(longlong *)(uVar11 + 0x20) + 4 + (longlong)*piVar9 * 0x18) =
                 *(undefined4 *)((longlong)piVar9 + lVar10);
          }
          uVar13 = (int)uVar14 + 1;
          uVar14 = (ulonglong)uVar13;
          piVar6 = piVar6 + 2;
          piVar9 = piVar9 + 1;
        } while ((int)uVar13 < *(int *)(param_1 + 0x18));
      }
    }
    uVar4 = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(auStack_78 + lVar3 + -8) = 0x180987a18;
    uVar4 = FUN_180982220(uVar4,param_1);
    puVar7 = auStack_78 + lVar3;
  }
LAB_180987a18:
  *(undefined8 *)(puVar7 + -8) = 0x180987a24;
  return uVar4;
}




/* FUN_180987a50 @ 0x180987a50 */

void FUN_180987a50(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    if (local_res8 == 0) {
      local_res8 = 0;
    }
    else {
      local_res8 = local_res8 + -8;
    }
    *(undefined1 *)(local_res8 + 0xbc) = *(undefined1 *)(param_1 + 0x18);
    FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return;
}




/* FUN_180987ab0 @ 0x180987ab0 */

undefined8 FUN_180987ab0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  float local_res8;
  undefined4 uStackX_c;
  
  local_res8 = *(float *)(param_1 + 0x18);
  if (((uint)local_res8 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  if ((local_res8 < 0.0) || (DAT_180b27598 <= local_res8)) {
    uVar1 = 0x1f;
  }
  else {
    uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
    if ((int)uVar1 == 0) {
      if (CONCAT44(uStackX_c,local_res8) == 0) {
        lVar2 = 0;
      }
      else {
        lVar2 = CONCAT44(uStackX_c,local_res8) + -8;
      }
      *(undefined4 *)(lVar2 + 0x90) = *(undefined4 *)(param_1 + 0x18);
      uVar1 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
      return uVar1;
    }
  }
  return uVar1;
}




/* FUN_180987b60 @ 0x180987b60 */

undefined8 FUN_180987b60(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uStackX_c;
  
  fVar1 = *(float *)(param_1 + 0x1c);
  if (((uint)fVar1 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  switch(*(undefined4 *)(param_1 + 0x18)) {
  case 0:
    if (fVar1 < 0.0) {
LAB_180987be0:
      if (fVar1 == DAT_180b27698) goto LAB_180987be9;
    }
    else if (fVar1 <= DAT_180b27418) goto LAB_180987be9;
  default:
    uVar2 = 0x1f;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    if (fVar1 < 0.0) goto LAB_180987be0;
LAB_180987be9:
    uVar2 = FUN_180981020(*(undefined4 *)(param_1 + 0x10));
    if ((int)uVar2 == 0) {
      if (CONCAT44(uStackX_c,fVar1) == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = CONCAT44(uStackX_c,fVar1) + -8;
      }
      *(undefined4 *)(lVar3 + 0xa4 + (longlong)*(int *)(param_1 + 0x18) * 4) =
           *(undefined4 *)(param_1 + 0x1c);
      uVar2 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
      return uVar2;
    }
  }
  return uVar2;
}




/* FUN_180987c50 @ 0x180987c50 */

undefined8 FUN_180987c50(longlong param_1,longlong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uStackX_c;
  
  if (*(uint *)(param_1 + 0x18) < 4) {
    uVar1 = *(uint *)(param_1 + 0x1c);
    if ((uVar1 & 0x7f800000) == 0x7f800000) {
      return 0x1d;
    }
    uVar2 = FUN_180981020(*(undefined4 *)(param_1 + 0x10));
    if ((int)uVar2 == 0) {
      lVar3 = CONCAT44(uStackX_c,uVar1);
      if (lVar3 == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = lVar3 + -8;
      }
      *(undefined4 *)(lVar3 + 0x94 + (longlong)*(int *)(param_1 + 0x18) * 4) =
           *(undefined4 *)(param_1 + 0x1c);
      uVar2 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
      return uVar2;
    }
  }
  else {
    uVar2 = 0x1f;
  }
  return uVar2;
}




/* FUN_180987cf0 @ 0x180987cf0 */

undefined8 FUN_180987cf0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  uint local_res8;
  undefined4 uStackX_c;
  
  local_res8 = *(uint *)(param_1 + 0x18);
  if ((local_res8 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar1 == 0) {
    if (CONCAT44(uStackX_c,local_res8) == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = CONCAT44(uStackX_c,local_res8) + -8;
    }
    *(undefined4 *)(lVar2 + 0x8c) = *(undefined4 *)(param_1 + 0x18);
    uVar1 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return uVar1;
}




/* FUN_180987d80 @ 0x180987d80 */

void FUN_180987d80(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    if (local_res8 != 0) {
      local_res8 = local_res8 + -8;
    }
    *(int *)(local_res8 + 0x84) = *(int *)(local_res8 + 0x84) + 1;
    *(undefined1 *)(local_res8 + 0xbd) = 1;
    FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return;
}




/* FUN_180987de0 @ 0x180987de0 */

void FUN_180987de0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if (iVar1 == 0) {
    if (local_res8 != 0) {
      local_res8 = local_res8 + -8;
    }
    *(int *)(local_res8 + 0x84) = *(int *)(local_res8 + 0x84) + 1;
    *(undefined1 *)(local_res8 + 0xbd) = 0;
    FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return;
}




/* FUN_180987e40 @ 0x180987e40 */

undefined8 FUN_180987e40(longlong param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  undefined8 uVar3;
  float fVar4;
  uint local_res8;
  undefined4 uStackX_c;
  
  local_res8 = *(uint *)(param_1 + 0x14);
  if ((local_res8 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  uVar3 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar3 == 0) {
    lVar2 = *(longlong *)(CONCAT44(uStackX_c,local_res8) + 0x10);
    if (lVar2 == 0) {
      return 0x1e;
    }
    if ((*(byte *)(lVar2 + 0x34) & 0x11) != 0) {
      return 0x1f;
    }
    fVar1 = *(float *)(param_1 + 0x14);
    fVar4 = *(float *)(lVar2 + 0x38);
    if ((*(float *)(lVar2 + 0x38) <= fVar1) &&
       (fVar4 = *(float *)(lVar2 + 0x3c), fVar1 <= *(float *)(lVar2 + 0x3c))) {
      fVar4 = fVar1;
    }
    *(float *)(param_1 + 0x14) = fVar4;
    *(float *)(CONCAT44(uStackX_c,local_res8) + 4) = fVar4;
    uVar3 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return uVar3;
}




/* FUN_180987f00 @ 0x180987f00 */

undefined8 FUN_180987f00(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  lVar1 = (**(code **)(**(longlong **)(param_2 + 800) + 0x250))
                    (*(longlong **)(param_2 + 800),&local_18,1);
  if ((lVar1 == 0) || (*(longlong *)(lVar1 + 0x2f0) == 0)) {
    uVar2 = 0x4a;
  }
  else {
    uVar2 = FUN_180980ff0(*(longlong *)(lVar1 + 0x2f0),param_1 + 0x20);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_1809822b0(*(undefined8 *)(param_2 + 0x98),param_1);
      return uVar2;
    }
  }
  return uVar2;
}




/* FUN_180987f80 @ 0x180987f80 */

void FUN_180987f80(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_res8;
  
  iVar1 = fmod_guid_format_1(param_2,param_1 + 0x10,&local_res8);
  if (iVar1 == 0) {
    iVar1 = FUN_180980ff0(local_res8,param_1 + 0x20);
    if (iVar1 == 0) {
      FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
    }
  }
  return;
}




/* FUN_180987fe0 @ 0x180987fe0 */

void FUN_180987fe0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = fmod_guid_format_2(param_2,param_1 + 0x10,&local_res8);
  if (iVar1 == 0) {
    iVar1 = FUN_180980ff0(*(undefined8 *)(local_res8 + 0xd0),param_1 + 0x20);
    if (iVar1 == 0) {
      FUN_1809822b0(*(undefined8 *)(param_2 + 0x98),param_1);
    }
  }
  return;
}




/* FUN_180988040 @ 0x180988040 */

void FUN_180988040(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_res8;
  
  iVar1 = fmod_guid_format_3(param_2,param_1 + 0x10,&local_res8);
  if (iVar1 == 0) {
    iVar1 = FUN_180980ff0(local_res8,param_1 + 0x20);
    if (iVar1 == 0) {
      FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
    }
  }
  return;
}




/* fmod_async_command_op_1 @ 0x1809880a0 */

int fmod_async_command_op_1(longlong param_1,longlong param_2)

{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  longlong local_res8;
  
  if ((((*(longlong *)(param_1 + 0x28) == 0) || (*(longlong *)(param_1 + 0x30) == 0)) ||
      (*(longlong *)(param_1 + 0x38) == 0)) || (*(longlong *)(param_1 + 0x40) == 0)) {
    return 0x1f;
  }
  pvVar2 = (void *)0x0;
  _Dst = pvVar2;
  if (0 < *(int *)(param_1 + 0x20)) {
    if (*(longlong *)(param_1 + 0x18) == 0) {
      iVar1 = 0x1f;
      goto LAB_18098819c;
    }
    _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(int *)(param_1 + 0x20)
                                 ,
                                 "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asynccommand_impl.cpp"
                                 ,0x30e,0,0,1);
    if (_Dst == (void *)0x0) {
      iVar1 = 0x26;
      _Dst = pvVar2;
      goto LAB_18098819c;
    }
    memcpy(_Dst,*(void **)(param_1 + 0x18),(longlong)*(int *)(param_1 + 0x20));
    *(void **)(param_1 + 0x18) = _Dst;
  }
  iVar1 = fmod_shadow_bank_load(param_2,param_1 + 0x4c);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x4c),&local_res8), iVar1 == 0)) {
    if (*(int *)(local_res8 + 0x30) == 1) {
      *(undefined4 *)(local_res8 + 0x30) = 2;
    }
    iVar1 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
LAB_18098819c:
  if (_Dst == (void *)0x0) {
    return iVar1;
  }
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),_Dst,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8,1);
  return iVar1;
}




/* FUN_180988200 @ 0x180988200 */

void FUN_180988200(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = fmod_shadow_bank_load(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
    if (iVar1 == 0) {
      if (*(int *)(local_res8 + 0x30) == 1) {
        *(undefined4 *)(local_res8 + 0x30) = 2;
      }
      FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
    }
  }
  return;
}




/* fmod_memory_op_3_180988270 @ 0x180988270 */

int fmod_memory_op_3_180988270(longlong param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  void *_Dst;
  longlong local_res8;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  if ((((uVar1 == 1) && ((*(byte *)(param_1 + 0x10) & 0x1f) != 0)) || (*(int *)(param_1 + 0x18) < 1)
      ) || (1 < uVar1)) {
    return 0x1f;
  }
  _Dst = (void *)0x0;
  if (uVar1 == 0) {
    _Dst = (void *)FUN_18081b010(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(int *)(param_1 + 0x18)
                                 ,0x20,
                                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xdc
                                 ,0,0);
    if (_Dst == (void *)0x0) {
      iVar2 = 0x26;
      _Dst = (void *)0x0;
      goto LAB_18098835e;
    }
    memcpy(_Dst,*(void **)(param_1 + 0x10),(longlong)*(int *)(param_1 + 0x18));
    *(void **)(param_1 + 0x10) = _Dst;
  }
  iVar2 = fmod_shadow_bank_load(param_2,param_1 + 0x24);
  if (iVar2 == 0) {
    _Dst = (void *)0x0;
    iVar2 = FUN_180981020(*(undefined4 *)(param_1 + 0x24),&local_res8);
    if (iVar2 == 0) {
      if (*(int *)(local_res8 + 0x30) == 1) {
        *(undefined4 *)(local_res8 + 0x30) = 2;
      }
      iVar2 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
LAB_18098835e:
  if (_Dst != (void *)0x0) {
    FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),_Dst,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xe8);
  }
  return iVar2;
}




/* FUN_1809883c0 @ 0x1809883c0 */

undefined8 FUN_1809883c0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  
  iVar12 = 0;
  iVar13 = 0;
  iVar10 = iVar13;
  if ((*(uint *)(param_1 + 0x1c) & 0x7f800000) == 0x7f800000) {
    iVar10 = 0x1d;
  }
  iVar8 = iVar13;
  if ((*(uint *)(param_1 + 0x18) & 0x7f800000) == 0x7f800000) {
    iVar8 = 0x1d;
  }
  iVar9 = iVar13;
  if ((*(uint *)(param_1 + 0x14) & 0x7f800000) == 0x7f800000) {
    iVar9 = 0x1d;
  }
  if ((iVar10 == 0 && iVar8 == 0) && iVar9 == 0) {
    iVar10 = iVar13;
    if ((*(uint *)(param_1 + 0x28) & 0x7f800000) == 0x7f800000) {
      iVar10 = 0x1d;
    }
    iVar8 = iVar13;
    if ((*(uint *)(param_1 + 0x24) & 0x7f800000) == 0x7f800000) {
      iVar8 = 0x1d;
    }
    if ((*(uint *)(param_1 + 0x20) & 0x7f800000) == 0x7f800000) {
      iVar13 = 0x1d;
    }
    if ((iVar10 == 0 && iVar8 == 0) && iVar13 == 0) {
      iVar13 = 0;
      iVar10 = iVar13;
      if ((*(uint *)(param_1 + 0x34) & 0x7f800000) == 0x7f800000) {
        iVar10 = 0x1d;
      }
      iVar8 = iVar13;
      if ((*(uint *)(param_1 + 0x30) & 0x7f800000) == 0x7f800000) {
        iVar8 = 0x1d;
      }
      iVar9 = iVar13;
      if (((uint)*(float *)(param_1 + 0x2c) & 0x7f800000) == 0x7f800000) {
        iVar9 = 0x1d;
      }
      if ((iVar10 == 0 && iVar8 == 0) && iVar9 == 0) {
        iVar10 = iVar13;
        if (((uint)*(float *)(param_1 + 0x40) & 0x7f800000) == 0x7f800000) {
          iVar10 = 0x1d;
        }
        iVar8 = iVar13;
        if ((*(uint *)(param_1 + 0x3c) & 0x7f800000) == 0x7f800000) {
          iVar8 = 0x1d;
        }
        iVar9 = iVar13;
        if (((uint)*(float *)(param_1 + 0x38) & 0x7f800000) == 0x7f800000) {
          iVar9 = 0x1d;
        }
        if ((((iVar10 == 0 && iVar8 == 0) && iVar9 == 0) &&
            (((*(float *)(param_1 + 0x2c) != 0.0 || (*(float *)(param_1 + 0x30) != 0.0)) ||
             (*(float *)(param_1 + 0x34) != 0.0)))) &&
           (((*(float *)(param_1 + 0x38) != 0.0 || (*(float *)(param_1 + 0x3c) != 0.0)) ||
            (*(float *)(param_1 + 0x40) != 0.0)))) {
          if (*(char *)(param_1 + 0x50) != '\0') {
            iVar10 = 0;
            if ((*(uint *)(param_1 + 0x4c) & 0x7f800000) == 0x7f800000) {
              iVar13 = 0x1d;
            }
            if ((*(uint *)(param_1 + 0x48) & 0x7f800000) == 0x7f800000) {
              iVar10 = 0x1d;
            }
            if ((*(uint *)(param_1 + 0x44) & 0x7f800000) == 0x7f800000) {
              iVar12 = 0x1d;
            }
            if ((iVar13 != 0 || iVar10 != 0) || iVar12 != 0) {
              return 0x1f;
            }
          }
          iVar10 = *(int *)(param_1 + 0x10);
          lVar6 = (longlong)iVar10;
          if ((-1 < iVar10) && (iVar10 < *(int *)(param_2 + 0x28))) {
            uVar7 = *(undefined8 *)(param_1 + 0x1c);
            puVar1 = (undefined8 *)(param_2 + 0xe0 + lVar6 * 0x30);
            *puVar1 = *(undefined8 *)(param_1 + 0x14);
            puVar1[1] = uVar7;
            uVar3 = *(undefined4 *)(param_1 + 0x28);
            uVar4 = *(undefined4 *)(param_1 + 0x2c);
            uVar5 = *(undefined4 *)(param_1 + 0x30);
            puVar2 = (undefined4 *)(param_2 + 0xf0 + lVar6 * 0x30);
            *puVar2 = *(undefined4 *)(param_1 + 0x24);
            puVar2[1] = uVar3;
            puVar2[2] = uVar4;
            puVar2[3] = uVar5;
            uVar7 = *(undefined8 *)(param_1 + 0x3c);
            puVar1 = (undefined8 *)(param_2 + 0x100 + lVar6 * 0x30);
            *puVar1 = *(undefined8 *)(param_1 + 0x34);
            puVar1[1] = uVar7;
            iVar10 = *(int *)(param_1 + 0x10);
            puVar11 = (uint *)(param_1 + 0x14);
            if (*(char *)(param_1 + 0x50) != '\0') {
              puVar11 = (uint *)(param_1 + 0x44);
            }
            *(undefined8 *)(param_2 + 0x260 + (longlong)iVar10 * 0xc) = *(undefined8 *)puVar11;
            *(uint *)(param_2 + 0x268 + (longlong)iVar10 * 0xc) = puVar11[2];
            uVar7 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
            return uVar7;
          }
        }
      }
    }
  }
  return 0x1f;
}




/* FUN_180988710 @ 0x180988710 */

undefined8 FUN_180988710(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined8 uVar2;
  longlong lVar3;
  float fVar4;
  undefined4 local_res18 [2];
  
  if ((*(uint *)(param_1 + 0x18) & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  local_res18[0] = 0;
  uVar2 = FUN_18095d150(param_2 + 0x60,param_1 + 0x10,local_res18);
  if ((int)uVar2 == 0) {
    lVar3 = FUN_18095d1e0(param_2 + 0x60,local_res18[0]);
    if ((*(uint *)(lVar3 + 0x34) >> 4 & 1) != 0) {
      return 0x1f;
    }
    fVar1 = *(float *)(param_1 + 0x18);
    fVar4 = *(float *)(lVar3 + 0x38);
    if ((*(float *)(lVar3 + 0x38) <= fVar1) &&
       (fVar4 = *(float *)(lVar3 + 0x3c), fVar1 <= *(float *)(lVar3 + 0x3c))) {
      fVar4 = fVar1;
    }
    *(float *)(param_1 + 0x18) = fVar4;
    uVar2 = FUN_18095d390(param_2 + 0x60,local_res18[0]);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
    }
  }
  return uVar2;
}




/* FUN_1809887f0 @ 0x1809887f0 */

undefined8 FUN_1809887f0(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 local_res10 [2];
  
  local_res10[0] = 0;
  uVar2 = FUN_18095d150(param_2 + 0x60,param_1 + 0x10,local_res10);
  if ((int)uVar2 == 0) {
    lVar3 = FUN_18095d1e0(param_2 + 0x60,local_res10[0]);
    if ((*(uint *)(lVar3 + 0x34) >> 4 & 1) != 0) {
      return 0x1f;
    }
    uVar2 = FUN_180945890(lVar3,param_1 + 0x1d,param_1 + 0x18);
    if ((int)uVar2 == 0) {
      fVar1 = *(float *)(param_1 + 0x18);
      if ((fVar1 < *(float *)(lVar3 + 0x38)) ||
         (*(float *)(lVar3 + 0x3c) <= fVar1 && fVar1 != *(float *)(lVar3 + 0x3c))) {
        uVar2 = 0x1c;
      }
      else {
        uVar2 = FUN_18095d390(param_2 + 0x60,local_res10[0]);
        if ((int)uVar2 == 0) {
          uVar2 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
        }
      }
    }
  }
  return uVar2;
}




/* FUN_1809888c0 @ 0x1809888c0 */

undefined8 FUN_1809888c0(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  float fVar5;
  uint local_res8 [2];
  undefined4 local_res18 [2];
  
  local_res8[0] = *(uint *)(param_1 + 0x10);
  if ((local_res8[0] & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  local_res18[0] = 0;
  uVar2 = fmod_parameter_set(param_2,param_1 + 0x20,local_res18);
  if ((int)uVar2 == 0) {
    lVar3 = FUN_18095d1e0(param_2 + 0x60,local_res18[0]);
    if ((*(uint *)(lVar3 + 0x34) >> 4 & 1) != 0) {
      return 0x1f;
    }
    fVar1 = *(float *)(param_1 + 0x10);
    fVar5 = *(float *)(lVar3 + 0x38);
    if ((*(float *)(lVar3 + 0x38) <= fVar1) &&
       (fVar5 = *(float *)(lVar3 + 0x3c), fVar1 <= *(float *)(lVar3 + 0x3c))) {
      fVar5 = fVar1;
    }
    *(float *)(param_1 + 0x10) = fVar5;
    uVar2 = FUN_18095d390(param_2 + 0x60,local_res18[0]);
    if ((int)uVar2 == 0) {
      puVar4 = (undefined8 *)FUN_18095d1c0(param_2 + 0x60,local_res8,local_res18[0]);
      *(undefined8 *)(param_1 + 0x18) = *puVar4;
      uVar2 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
    }
  }
  return uVar2;
}




/* FUN_1809889c0 @ 0x1809889c0 */

undefined8 FUN_1809889c0(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined1 local_res8 [8];
  undefined4 local_res18 [2];
  
  local_res18[0] = 0;
  uVar2 = fmod_parameter_set(param_2,param_1 + 0x20,local_res18);
  if ((int)uVar2 == 0) {
    lVar3 = FUN_18095d1e0(param_2 + 0x60,local_res18[0]);
    if ((*(uint *)(lVar3 + 0x34) >> 4 & 1) != 0) {
      return 0x1f;
    }
    uVar2 = FUN_180945890(lVar3,param_1 + 0xa0,param_1 + 0x10);
    if ((int)uVar2 == 0) {
      fVar1 = *(float *)(param_1 + 0x10);
      if ((fVar1 < *(float *)(lVar3 + 0x38)) ||
         (*(float *)(lVar3 + 0x3c) <= fVar1 && fVar1 != *(float *)(lVar3 + 0x3c))) {
        uVar2 = 0x1c;
      }
      else {
        uVar2 = FUN_18095d390(param_2 + 0x60,local_res18[0]);
        if ((int)uVar2 == 0) {
          puVar4 = (undefined8 *)FUN_18095d1c0(param_2 + 0x60,local_res8,local_res18[0]);
          *(undefined8 *)(param_1 + 0x18) = *puVar4;
          uVar2 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
        }
      }
    }
  }
  return uVar2;
}




/* FUN_180988ab0 @ 0x180988ab0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180988ab0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  float fVar17;
  undefined8 auStack_90 [5];
  undefined4 local_68 [2];
  longlong local_60;
  float local_58;
  float *local_50;
  longlong local_48;
  longlong local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)local_68;
  local_40 = param_2;
  local_60 = param_2 + 0x60;
  iVar4 = *(int *)(param_1 + 0x10);
  piVar11 = (int *)(param_1 + 0x18);
  uVar1 = (longlong)iVar4 * 4;
  uVar13 = uVar1 + 0xf;
  pfVar10 = (float *)(param_1 + 0x18 + (longlong)iVar4 * 8);
  if (uVar13 <= uVar1) {
    uVar13 = 0xffffffffffffff0;
  }
  auStack_90[0] = 0x180988b2d;
  lVar6 = -(uVar13 & 0xfffffffffffffff0);
  iVar15 = 0;
  iVar14 = 0;
  puVar12 = (undefined4 *)((longlong)local_68 + lVar6);
  local_50 = pfVar10;
  if (0 < iVar4) {
    lVar9 = (longlong)puVar12 - (longlong)pfVar10;
    local_48 = lVar9;
    piVar16 = piVar11;
    do {
      lVar7 = local_60;
      if ((*piVar16 == DAT_180d59f20) && (piVar16[1] == DAT_180d59f24)) {
        *(undefined4 *)(lVar9 + (longlong)pfVar10) = 0xffffffff;
      }
      else {
        local_58 = *pfVar10;
        if (((uint)local_58 & 0x7f800000) == 0x7f800000) {
          uVar8 = 0x1d;
          goto LAB_180988c8e;
        }
        *(undefined8 *)((longlong)auStack_90 + lVar6) = 0x180988bb9;
        uVar8 = FUN_18095d150(lVar7,piVar11 + (longlong)iVar14 * 2,puVar12 + iVar14);
        lVar9 = local_60;
        if ((int)uVar8 != 0) goto LAB_180988c8e;
        uVar3 = *(undefined4 *)(local_48 + (longlong)pfVar10);
        *(undefined8 *)((longlong)auStack_90 + lVar6) = 0x180988bd1;
        lVar9 = FUN_18095d1e0(lVar9,uVar3);
        if ((*(uint *)(lVar9 + 0x34) >> 4 & 1) != 0) {
          uVar8 = 0x1f;
          goto LAB_180988c8e;
        }
        fVar2 = *pfVar10;
        fVar17 = *(float *)(lVar9 + 0x38);
        if ((*(float *)(lVar9 + 0x38) <= fVar2) &&
           (fVar17 = *(float *)(lVar9 + 0x3c), fVar2 <= *(float *)(lVar9 + 0x3c))) {
          fVar17 = fVar2;
        }
        *pfVar10 = fVar17;
        lVar9 = local_48;
      }
      param_2 = local_40;
      iVar14 = iVar14 + 1;
      piVar16 = piVar16 + 2;
      pfVar10 = pfVar10 + 1;
    } while (iVar14 < *(int *)(param_1 + 0x10));
    if (0 < *(int *)(param_1 + 0x10)) {
      pfVar10 = (float *)((longlong)local_50 - (longlong)puVar12);
      local_50 = pfVar10;
      do {
        lVar9 = local_60;
        if ((*piVar11 != DAT_180d59f20) || (piVar11[1] != DAT_180d59f24)) {
          uVar3 = *(undefined4 *)((longlong)pfVar10 + (longlong)puVar12);
          uVar5 = *puVar12;
          *(undefined8 *)((longlong)auStack_90 + lVar6) = 0x180988c55;
          uVar8 = FUN_18095d390(lVar9,uVar5,uVar3);
          pfVar10 = local_50;
          if ((int)uVar8 != 0) goto LAB_180988c8e;
        }
        iVar15 = iVar15 + 1;
        piVar11 = piVar11 + 2;
        puVar12 = puVar12 + 1;
      } while (iVar15 < *(int *)(param_1 + 0x10));
    }
  }
  uVar8 = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)((longlong)auStack_90 + lVar6) = 0x180988c8e;
  uVar8 = FUN_180982220(uVar8,param_1);
LAB_180988c8e:
  *(undefined8 *)((longlong)auStack_90 + lVar6) = 0x180988c9a;
  return uVar8;
}




/* FUN_180988cc0 @ 0x180988cc0 */

undefined8 FUN_180988cc0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  uint local_res8;
  undefined4 uStackX_c;
  
  local_res8 = *(uint *)(param_1 + 0x18);
  if ((local_res8 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  uVar1 = FUN_180981020(*(undefined4 *)(param_1 + 0x10),&local_res8);
  if ((int)uVar1 == 0) {
    *(undefined4 *)(CONCAT44(uStackX_c,local_res8) + 0x18) = *(undefined4 *)(param_1 + 0x18);
    uVar1 = FUN_180982220(*(undefined8 *)(param_2 + 0x98),param_1);
  }
  return uVar1;
}




/* FUN_180988d40 @ 0x180988d40 */

int FUN_180988d40(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_180825080(param_2 + iVar1,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_2,param_3 - iVar1,*(undefined4 *)(param_1 + 0x18));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_2,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825170(iVar1 + param_2,param_3 - iVar1,param_1 + 0x20,
                        *(undefined4 *)(param_1 + 0x18));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_2,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825300(iVar1 + param_2,param_3 - iVar1,
                        param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x18) * 4);
  return iVar2 + iVar1;
}




/* FUN_180988e20 @ 0x180988e20 */

int FUN_180988e20(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_180825080(param_2 + iVar1,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_2,param_3 - iVar1,*(undefined4 *)(param_1 + 0x18));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_2,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180983830(iVar1 + param_2,param_3 - iVar1,param_1 + 0x20,
                        *(undefined4 *)(param_1 + 0x18));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_2,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825300(iVar1 + param_2,param_3 - iVar1,
                        param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x18) * 8);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_2,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = fmod_log_format_bool(iVar1 + param_2,param_3 - iVar1,*(undefined1 *)(param_1 + 0x1c));
  return iVar2 + iVar1;
}




/* FUN_180988f30 @ 0x180988f30 */

int FUN_180988f30(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180824fd0(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_180825080(param_2 + iVar1,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180983830(iVar1 + param_2,param_3 - iVar1,param_1 + 0x18,
                        *(undefined4 *)(param_1 + 0x10));
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_2,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825300(iVar1 + param_2,param_3 - iVar1,
                        param_1 + 0x18 + (longlong)*(int *)(param_1 + 0x10) * 8);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_2,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = fmod_log_format_bool(iVar1 + param_2,param_3 - iVar1,*(undefined1 *)(param_1 + 0x14));
  return iVar2 + iVar1;
}




/* fmod_eventinst_set_param_values_by_indices @ 0x180989010 */

int fmod_eventinst_set_param_values_by_indices(longlong *param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080(param_2,param_3,"EventInstance::setParameterValuesByIndices");
  iVar2 = FUN_180825080(param_2 + iVar1,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_2,param_3 - iVar1,(int)param_1[3] * 8 + 0x20);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_2,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = (**(code **)(*param_1 + 8))(param_1,iVar1 + param_2,param_3 - iVar1);
  return iVar2 + iVar1;
}




/* fmod_event_instance_set_parameters_by_ids @ 0x1809890c0 */

int fmod_event_instance_set_parameters_by_ids(longlong *param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080(param_2,param_3,"EventInstance::setParametersByIDs");
  iVar2 = FUN_180825080(param_2 + iVar1,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_2,param_3 - iVar1,(int)param_1[3] * 0xc + 0x20);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_2,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = (**(code **)(*param_1 + 8))(param_1,iVar1 + param_2,param_3 - iVar1);
  return iVar2 + iVar1;
}




/* fmod_system_set_parameters_by_ids @ 0x180989170 */

int fmod_system_set_parameters_by_ids(longlong *param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080(param_2,param_3,"System::setParametersByIDs");
  iVar2 = FUN_180825080(param_2 + iVar1,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_2,param_3 - iVar1,((int)param_1[2] + 2) * 0xc);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_2,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = (**(code **)(*param_1 + 8))(param_1,iVar1 + param_2,param_3 - iVar1);
  return iVar2 + iVar1;
}




/* fmod_guid_format_1 @ 0x180989220 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_format_1(longlong param_1,undefined4 *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auStack_c8 [32];
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  undefined4 local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  longlong local_48;
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  plVar1 = *(longlong **)(param_1 + 800);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0x1c;
  }
  else {
    local_58 = *param_2;
    uStack_54 = param_2[1];
    uStack_50 = param_2[2];
    uStack_4c = param_2[3];
    lVar3 = (**(code **)(*plVar1 + 0x148))(plVar1,&local_58,1);
    if (lVar3 == 0) {
      local_80 = uStack_50 >> 0x18;
      local_60 = uStack_4c >> 0x18;
      local_a0 = uStack_54 >> 0x10;
      local_68 = uStack_4c >> 0x10 & 0xff;
      local_70 = uStack_4c >> 8 & 0xff;
      local_78 = uStack_4c & 0xff;
      local_88 = uStack_50 >> 0x10 & 0xff;
      local_90 = uStack_50 >> 8 & 0xff;
      local_98 = uStack_50 & 0xff;
      local_a8 = uStack_54 & 0xffff;
      FUN_1808456e0(local_40,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_58);
    }
    else if ((*(byte *)(lVar3 + 0xc4) & 1) != 0) {
      local_48 = *(longlong *)(lVar3 + 0x68);
      if ((local_48 == 0) && (uVar2 = fmod_shadow_bus_init(param_1,lVar3,&local_48), (int)uVar2 != 0)) {
        return uVar2;
      }
      *param_3 = local_48;
      return 0;
    }
    uVar2 = 0x4a;
  }
  return uVar2;
}




/* fmod_guid_format_2 @ 0x180989380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_format_2(longlong param_1,undefined4 *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auStack_b8 [32];
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  undefined4 local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  plVar1 = *(longlong **)(param_1 + 800);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0x1c;
  }
  else {
    local_48 = *param_2;
    uStack_44 = param_2[1];
    uStack_40 = param_2[2];
    uStack_3c = param_2[3];
    lVar3 = (**(code **)(*plVar1 + 0x280))(plVar1,&local_48,1);
    if (lVar3 == 0) {
      local_70 = uStack_40 >> 0x18;
      local_50 = uStack_3c >> 0x18;
      local_90 = uStack_44 >> 0x10;
      local_58 = uStack_3c >> 0x10 & 0xff;
      local_60 = uStack_3c >> 8 & 0xff;
      local_68 = uStack_3c & 0xff;
      local_78 = uStack_40 >> 0x10 & 0xff;
      local_80 = uStack_40 >> 8 & 0xff;
      local_88 = uStack_40 & 0xff;
      local_98 = uStack_44 & 0xffff;
      FUN_1808456e0(local_38,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_48);
      uVar2 = 0x4a;
    }
    else if ((**(int **)(lVar3 + 0xd0) != 0) ||
            (uVar2 = FUN_180980b50(*(undefined4 *)(param_1 + 0x18)), (int)uVar2 == 0)) {
      *param_3 = lVar3;
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* fmod_guid_format_3 @ 0x1809894c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_format_3(longlong param_1,undefined4 *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auStack_c8 [32];
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  undefined4 local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  longlong local_48;
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  plVar1 = *(longlong **)(param_1 + 800);
  if (plVar1 == (longlong *)0x0) {
    uVar2 = 0x1c;
  }
  else {
    local_58 = *param_2;
    uStack_54 = param_2[1];
    uStack_50 = param_2[2];
    uStack_4c = param_2[3];
    lVar3 = (**(code **)(*plVar1 + 0x2f0))(plVar1,&local_58,1);
    if (lVar3 == 0) {
      local_80 = uStack_50 >> 0x18;
      local_60 = uStack_4c >> 0x18;
      local_a0 = uStack_54 >> 0x10;
      local_68 = uStack_4c >> 0x10 & 0xff;
      local_70 = uStack_4c >> 8 & 0xff;
      local_78 = uStack_4c & 0xff;
      local_88 = uStack_50 >> 0x10 & 0xff;
      local_90 = uStack_50 >> 8 & 0xff;
      local_98 = uStack_50 & 0xff;
      local_a8 = uStack_54 & 0xffff;
      FUN_1808456e0(local_40,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_58);
      uVar2 = 0x4a;
    }
    else {
      local_48 = *(longlong *)(lVar3 + 0x48);
      if ((local_48 != 0) || (uVar2 = fmod_shadow_vca_init(param_1,lVar3,&local_48), (int)uVar2 == 0)) {
        *param_3 = local_48;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}




/* FUN_180989610 @ 0x180989610 */

uint FUN_180989610(longlong param_1,char param_2)

{
  uint uVar1;
  uint3 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  uVar2 = (uint3)(uVar1 >> 8);
  if (param_2 != '\0') {
    return CONCAT31(uVar2,(uVar1 & 0x11) != 0);
  }
  return CONCAT31(uVar2 >> 4,(char)(uVar1 >> 4)) & 0xffffff01;
}




/* FUN_180989630 @ 0x180989630 */

void FUN_180989630(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (((iVar1 == 0) && (iVar1 = fmod_debug_log_int(param_2,param_1 + 0x18), iVar1 == 0)) &&
     (iVar1 = FUN_180983f90(param_2,param_1 + 0x20,*(undefined4 *)(param_1 + 0x18)), iVar1 == 0)) {
    FUN_180984020(param_2,param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x18) * 4);
  }
  return;
}




/* FUN_1809896a0 @ 0x1809896a0 */

void FUN_1809896a0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if ((((iVar1 == 0) && (iVar1 = fmod_debug_log_int(param_2,param_1 + 0x18), iVar1 == 0)) &&
      (iVar1 = FUN_180984080(param_2,param_1 + 0x20,*(undefined4 *)(param_1 + 0x18)), iVar1 == 0))
     && (iVar1 = FUN_180984020(param_2,param_1 + 0x20 + (longlong)*(int *)(param_1 + 0x18) * 8),
        iVar1 == 0)) {
    fmod_debug_log_bool(param_2,param_1 + 0x1c);
  }
  return;
}




/* FUN_180989720 @ 0x180989720 */

void FUN_180989720(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_int(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_180984080(param_2,param_1 + 0x18,*(undefined4 *)(param_1 + 0x10));
    if (iVar1 == 0) {
      iVar1 = FUN_180984020(param_2,param_1 + 0x18 + (longlong)*(int *)(param_1 + 0x10) * 8);
      if (iVar1 == 0) {
        fmod_debug_log_bool(param_2,param_1 + 0x14);
      }
    }
  }
  return;
}




/* FUN_180989790 @ 0x180989790 */

int FUN_180989790(longlong param_1,undefined8 param_2,uint param_3,longlong param_4)

{
  longlong *plVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  uint uVar7;
  undefined8 local_res20;
  undefined8 local_28 [2];
  
  if (param_4 == 0) {
    return 0x1f;
  }
  iVar6 = 0;
  uVar2 = *(uint *)(param_1 + 0x20);
  local_28[0] = 0;
  iVar4 = FUN_180981230(local_28,param_1);
  if (iVar4 == 0) {
    local_res20 = 0;
    uVar7 = param_3 | 0x10000000;
    if ((uVar2 & 1) == 0) {
      uVar7 = param_3;
    }
    iVar4 = FUN_18096bc70(param_1,param_2,uVar7,&local_res20);
    if (iVar4 == 0) {
      plVar1 = (longlong *)(param_4 + 8);
      if (plVar1 == (longlong *)0x0) {
LAB_180989878:
        iVar4 = 0x1c;
      }
      else {
        plVar5 = (longlong *)*plVar1;
        iVar4 = iVar6;
        if (plVar5 != plVar1) {
          do {
            plVar5 = (longlong *)*plVar5;
            iVar4 = iVar4 + 1;
          } while (plVar5 != plVar1);
          if (iVar4 != 0) goto LAB_180989878;
        }
        uVar3 = *(undefined8 *)(param_1 + 0x58);
        *plVar1 = param_1 + 0x50;
        *(undefined8 *)(param_4 + 0x10) = uVar3;
        *(longlong **)(param_1 + 0x58) = plVar1;
        **(longlong **)(param_4 + 0x10) = (longlong)plVar1;
        FUN_1809bddd0(param_4,local_res20);
        iVar4 = FUN_180978740(param_1,local_res20);
        if (iVar4 == 0) goto LAB_18098987f;
      }
    }
  }
  iVar6 = iVar4;
LAB_18098987f:
  FUN_180981280(local_28);
  return iVar6;
}




/* FUN_1809898b0 @ 0x1809898b0 */

void FUN_1809898b0(longlong param_1)

{
  int iVar1;
  
  FUN_180981110();
  FUN_18091bc50(param_1 + 0xd8);
  iVar1 = fmod_memory_alloc(param_1 + 0x70);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_6_180989c90(param_1 + 0x80);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
  }
  fmod_memory_op_6_180989c90(param_1 + 0x80);
  fmod_memory_alloc(param_1 + 0x70);
  iVar1 = fmod_memory_alloc(param_1 + 0x28);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_5_180989b10(param_1 + 0x38);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  fmod_memory_op_5_180989b10(param_1 + 0x38);
  fmod_memory_alloc(param_1 + 0x28);
  fmod_memory_op_4_180989970(param_1 + 0x18);
  FUN_18091bc50(param_1 + 8);
  return;
}




/* fmod_memory_op_4_180989970 @ 0x180989970 */

/* WARNING: Removing unreachable block (ram,0x000180989a2b) */
/* WARNING: Removing unreachable block (ram,0x000180989a3f) */
/* WARNING: Removing unreachable block (ram,0x000180989af7) */
/* WARNING: Removing unreachable block (ram,0x000180989a79) */
/* WARNING: Removing unreachable block (ram,0x000180989a84) */
/* WARNING: Removing unreachable block (ram,0x000180989a8c) */
/* WARNING: Removing unreachable block (ram,0x000180989a90) */

undefined8 fmod_memory_op_4_180989970(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < 0) {
    if (0 < -iVar1) {
      memset((void *)(*param_1 + (longlong)iVar1 * 0xc),0,(ulonglong)(uint)-iVar1 * 0xc);
    }
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar1) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_memory_op_5_180989b10 @ 0x180989b10 */

/* WARNING: Removing unreachable block (ram,0x000180989bc5) */
/* WARNING: Removing unreachable block (ram,0x000180989bd9) */
/* WARNING: Removing unreachable block (ram,0x000180989c75) */
/* WARNING: Removing unreachable block (ram,0x000180989c0f) */
/* WARNING: Removing unreachable block (ram,0x000180989c17) */

undefined8 fmod_memory_op_5_180989b10(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < 0) {
    memset((void *)(*param_1 + (longlong)iVar1 * 0xc),0,(longlong)-iVar1 * 0xc);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar1) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_memory_op_6_180989c90 @ 0x180989c90 */

/* WARNING: Removing unreachable block (ram,0x000180989d68) */
/* WARNING: Removing unreachable block (ram,0x000180989d7b) */
/* WARNING: Removing unreachable block (ram,0x000180989db1) */
/* WARNING: Removing unreachable block (ram,0x000180989dbc) */
/* WARNING: Removing unreachable block (ram,0x000180989dc4) */
/* WARNING: Removing unreachable block (ram,0x000180989dd0) */
/* WARNING: Removing unreachable block (ram,0x000180989e33) */

undefined8 fmod_memory_op_6_180989c90(longlong *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  
  iVar2 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar2) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(int *)((longlong)param_1 + 0xc) = 0;
    *param_1 = 0;
  }
  iVar2 = (int)param_1[1];
  if (iVar2 < 0) {
    lVar4 = (longlong)-iVar2;
    if (0 < -iVar2) {
      puVar3 = (undefined4 *)((longlong)iVar2 * 0x10 + *param_1 + 4);
      do {
        puVar3[-1] = 0;
        *puVar3 = 0xffffffff;
        *(undefined8 *)(puVar3 + 1) = 0;
        puVar3 = puVar3 + 4;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
  }
  iVar2 = -*(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar2 < 0) {
    iVar2 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar2) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_memory_op_7_180989e40 @ 0x180989e40 */

/* WARNING: Removing unreachable block (ram,0x000180989ef4) */
/* WARNING: Removing unreachable block (ram,0x000180989f09) */
/* WARNING: Removing unreachable block (ram,0x000180989fbb) */
/* WARNING: Removing unreachable block (ram,0x000180989f43) */
/* WARNING: Removing unreachable block (ram,0x000180989f4e) */
/* WARNING: Removing unreachable block (ram,0x000180989f56) */
/* WARNING: Removing unreachable block (ram,0x000180989f60) */

undefined8 fmod_memory_op_7_180989e40(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < 0) {
    if (0 < -iVar1) {
      memset((void *)(*param_1 + (longlong)iVar1 * 4),0,(longlong)-iVar1 << 2);
    }
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar1) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}



