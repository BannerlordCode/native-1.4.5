/* Module 108: address range 0x18092a520 .. 0x1809433b0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18092a520 @ 0x18092a520 */

void FUN_18092a520(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_res8 [2];
  
  local_res8[0] = *param_2;
  iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res8,4);
  if (iVar1 == 0) {
    local_res8[0] = param_2[1];
    iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res8,4);
    if (iVar1 == 0) {
      local_res8[0] = param_2[2];
      (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res8,4);
    }
  }
  return;
}




/* FUN_18092a5a0 @ 0x18092a5a0 */

int FUN_18092a5a0(longlong *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint local_res8 [2];
  uint local_res18 [4];
  
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  param_1 = (longlong *)*param_1;
  if (*param_1 == 0) {
    return 0x1c;
  }
  if (param_1[2] != 0) {
    local_res8[0] = 0;
    iVar1 = FUN_180844ab0(*param_1,local_res8);
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((ulonglong)param_1[2] < (ulonglong)local_res8[0] + 4) {
      return 0x11;
    }
  }
  iVar1 = FUN_1808441a0(*param_1,local_res18,1,4,0);
  if (iVar1 == 0) {
    *param_2 = local_res18[0];
    if (2 < local_res18[0]) {
      return 0xd;
    }
    iVar2 = FUN_180941860(param_1,param_2 + 1,4);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}




/* FUN_18092a690 @ 0x18092a690 */

undefined8 FUN_18092a690(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 local_res8 [2];
  
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res8[0] = *param_2;
  lVar1 = *param_1;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  uVar3 = (**(code **)*puVar2)(puVar2,local_res8,4);
  if ((int)uVar3 == 0) {
    local_res8[0] = param_2[1];
    puVar2 = *(undefined8 **)(lVar1 + 8);
    uVar3 = (**(code **)*puVar2)(puVar2,local_res8,4);
  }
  return uVar3;
}




/* FUN_18092a700 @ 0x18092a700 */

ulonglong FUN_18092a700(undefined8 *param_1,longlong *param_2)

{
  ulonglong uVar1;
  uint *puVar2;
  uint *puVar3;
  int local_res8 [2];
  uint local_res10 [2];
  
  local_res8[0] = *(int *)(param_1 + 1);
  if (*param_2 == 0) {
    return 0x1c;
  }
  if (param_2[2] != 0) {
    local_res10[0] = 0;
    uVar1 = FUN_180844ab0(*param_2,local_res10);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if ((ulonglong)param_2[2] < (ulonglong)local_res10[0] + 4) {
      return 0x11;
    }
  }
  uVar1 = FUN_1808441a0(*param_2,local_res8,1,4,0);
  if ((int)uVar1 == 0) {
    fmod_instrument_model_op_1(param_1,local_res8[0]);
    puVar2 = (uint *)*param_1;
    if (0 < local_res8[0]) {
      puVar3 = puVar2 + 1;
      do {
        uVar1 = FUN_180941860(param_2,puVar2,4);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        switch(*puVar2 & 0xff) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 0x12:
        case 0x30:
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
          local_res8[0] = local_res8[0] + -4;
          break;
        default:
          return 0x1c;
        case 0x10:
          uVar1 = FUN_18092a8f0(param_2,puVar3);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          puVar2 = puVar2 + 2;
          puVar3 = puVar3 + 2;
          local_res8[0] = local_res8[0] + -8;
          break;
        case 0x11:
          uVar1 = FUN_18092aaa0(param_2,puVar3);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          puVar2 = puVar2 + 5;
          puVar3 = puVar3 + 5;
          local_res8[0] = local_res8[0] + -0x14;
          break;
        case 0x20:
          uVar1 = FUN_18092a8f0(param_2,puVar3);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          uVar1 = FUN_18092a8f0(param_2,puVar2 + 2);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          puVar2 = puVar2 + 3;
          puVar3 = puVar3 + 3;
          local_res8[0] = local_res8[0] + -0xc;
        }
      } while (0 < local_res8[0]);
    }
    uVar1 = (ulonglong)(-(uint)(local_res8[0] != 0) & 0x1c);
  }
  return uVar1;
}




/* FUN_18092a8f0 @ 0x18092a8f0 */

undefined8 FUN_18092a8f0(longlong *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  uint local_res8 [2];
  undefined4 local_res18 [4];
  
  if (*param_1 == 0) {
    return 0x1c;
  }
  if (param_1[2] != 0) {
    local_res8[0] = 0;
    uVar1 = FUN_180844ab0(*param_1,local_res8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if ((ulonglong)param_1[2] < (ulonglong)local_res8[0] + 4) {
      return 0x11;
    }
  }
  uVar1 = FUN_1808441a0(*param_1,local_res18,1,4,0);
  if ((int)uVar1 == 0) {
    *param_2 = local_res18[0];
  }
  return uVar1;
}




/* FUN_18092a990 @ 0x18092a990 */

undefined8 FUN_18092a990(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  int local_res8 [2];
  uint local_res10 [2];
  
  iVar3 = 0;
  local_res8[0] = 0;
  if (*param_1 == 0) {
    return 0x1c;
  }
  if (param_1[2] != 0) {
    local_res10[0] = 0;
    uVar2 = FUN_180844ab0(*param_1,local_res10);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if ((ulonglong)param_1[2] < (ulonglong)local_res10[0] + 4) {
      return 0x11;
    }
  }
  uVar2 = FUN_1808441a0(*param_1,local_res8,1,4,0);
  if ((int)uVar2 == 0) {
    if (local_res8[0] < 0) {
      return 0xd;
    }
    uVar2 = FUN_180929bd0(param_2);
    if ((int)uVar2 == 0) {
      if (0 < local_res8[0]) {
        do {
          lVar1 = *param_2 + (longlong)iVar3 * 0x14;
          uVar2 = FUN_18092aaa0(param_1,lVar1);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar2 = FUN_180941860(param_1,lVar1 + 0x10,4);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_res8[0]);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* FUN_18092aaa0 @ 0x18092aaa0 */

void FUN_18092aaa0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = FUN_180941860(param_1,param_2,4);
  if (iVar1 == 0) {
    iVar1 = FUN_180941860(param_1,param_2 + 4,2);
    if (iVar1 == 0) {
      iVar1 = FUN_180941860(param_1,param_2 + 6,2);
      if (iVar1 == 0) {
        FUN_180941860(param_1,param_2 + 8,8);
      }
    }
  }
  return;
}




/* FUN_18092ab10 @ 0x18092ab10 */

undefined8 FUN_18092ab10(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180941860(param_1,param_2,4);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_180941860(param_1,param_2 + 1,4);
    if ((int)uVar1 != 0) {
      if ((int)uVar1 != 0x11) {
        return uVar1;
      }
      param_2[1] = *param_2;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_18092ab70 @ 0x18092ab70 */

void FUN_18092ab70(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = FUN_180941860(param_1,param_2,4);
  if (iVar1 == 0) {
    FUN_180941860(param_1,param_2 + 4,4);
  }
  return;
}




/* FUN_18092abb0 @ 0x18092abb0 */

/* WARNING: Removing unreachable block (ram,0x00018092abf3) */
/* WARNING: Removing unreachable block (ram,0x00018092abfb) */
/* WARNING: Removing unreachable block (ram,0x00018092abff) */
/* WARNING: Removing unreachable block (ram,0x00018092ac03) */
/* WARNING: Removing unreachable block (ram,0x00018092ac11) */
/* WARNING: Removing unreachable block (ram,0x00018092ac19) */
/* WARNING: Removing unreachable block (ram,0x00018092ac2a) */
/* WARNING: Removing unreachable block (ram,0x00018092ac3f) */

undefined8 FUN_18092abb0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180943df0();
  if ((int)uVar1 == 0) {
    FUN_18091bc50(param_2);
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_18092ac60 @ 0x18092ac60 */

ulonglong FUN_18092ac60(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  uint *puVar5;
  uint local_res8 [2];
  
  uVar4 = *(uint *)(param_1 + 1);
  local_res8[0] = uVar4;
  uVar2 = (**(code **)**(undefined8 **)(param_2 + 8))(*(undefined8 **)(param_2 + 8),local_res8,4);
  if ((int)uVar2 == 0) {
    puVar5 = (uint *)*param_1;
    if ((int)uVar4 < 1) {
LAB_18092adcb:
      uVar2 = (ulonglong)(-(uint)(uVar4 != 0) & 0x1c);
    }
    else {
      local_res8[0] = *puVar5;
      uVar2 = (**(code **)**(undefined8 **)(param_2 + 8))
                        (*(undefined8 **)(param_2 + 8),local_res8,4);
      iVar1 = (int)uVar2;
      while (iVar1 == 0) {
        switch(*puVar5 & 0xff) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 0x12:
        case 0x30:
          uVar4 = uVar4 - 4;
          lVar3 = 4;
          break;
        default:
          return 0x1c;
        case 0x10:
          local_res8[0] = puVar5[1];
          uVar2 = (**(code **)**(undefined8 **)(param_2 + 8))
                            (*(undefined8 **)(param_2 + 8),local_res8,4);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar4 = uVar4 - 8;
          lVar3 = 8;
          break;
        case 0x11:
          uVar2 = FUN_18092b510(param_2,puVar5 + 1);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar4 = uVar4 - 0x14;
          lVar3 = 0x14;
          break;
        case 0x20:
          local_res8[0] = puVar5[1];
          uVar2 = (**(code **)**(undefined8 **)(param_2 + 8))
                            (*(undefined8 **)(param_2 + 8),local_res8,4);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          local_res8[0] = puVar5[2];
          uVar2 = (**(code **)**(undefined8 **)(param_2 + 8))
                            (*(undefined8 **)(param_2 + 8),local_res8,4);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar4 = uVar4 - 0xc;
          lVar3 = 0xc;
        }
        if ((int)uVar4 < 1) goto LAB_18092adcb;
        puVar5 = (uint *)((longlong)puVar5 + lVar3);
        local_res8[0] = *puVar5;
        uVar2 = (**(code **)**(undefined8 **)(param_2 + 8))
                          (*(undefined8 **)(param_2 + 8),local_res8,4);
        iVar1 = (int)uVar2;
      }
    }
  }
  return uVar2;
}




/* FUN_18092ae30 @ 0x18092ae30 */

undefined8 FUN_18092ae30(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  int local_res8 [2];
  
  iVar1 = (int)param_2[1];
  local_res8[0] = iVar1;
  uVar3 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res8,4);
  if ((int)uVar3 == 0) {
    if (0 < iVar1) {
      lVar4 = 0;
      lVar5 = lVar4;
      do {
        lVar2 = *param_2;
        uVar3 = FUN_18092b510(param_1,lVar2 + lVar5);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        local_res8[0] = *(int *)(lVar2 + lVar5 + 0x10);
        uVar3 = (**(code **)**(undefined8 **)(param_1 + 8))
                          (*(undefined8 **)(param_1 + 8),local_res8,4);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        lVar4 = lVar4 + 1;
        lVar5 = lVar5 + 0x14;
      } while (lVar4 < iVar1);
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_18092aee0 @ 0x18092aee0 */

void FUN_18092aee0(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_res8;
  
  local_res8 = CONCAT44(local_res8._4_4_,*param_2);
  iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),&local_res8,4);
  if (iVar1 == 0) {
    local_res8 = *(longlong *)(param_2 + 2);
    iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),&local_res8,8)
    ;
    if (iVar1 == 0) {
      iVar1 = param_2[6];
      local_res8 = CONCAT44(local_res8._4_4_,iVar1);
      iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                        (*(undefined8 **)(param_1 + 8),&local_res8,4);
      if (iVar2 == 0) {
        uVar3 = 0;
        uVar6 = uVar3;
        uVar7 = uVar3;
        local_res8 = (longlong)iVar1;
        if (0 < iVar1) {
          do {
            lVar5 = *(longlong *)(param_2 + 4) + uVar6;
            iVar1 = FUN_18092b510(param_1,lVar5);
            if (iVar1 != 0) {
              return;
            }
            iVar1 = FUN_180943f80(param_1,lVar5 + 0x10);
            if (iVar1 != 0) {
              return;
            }
            iVar1 = FUN_180943fe0(param_1,lVar5 + 0x14);
            if (iVar1 != 0) {
              return;
            }
            iVar1 = FUN_180943fe0(param_1,lVar5 + 0x18);
            if (iVar1 != 0) {
              return;
            }
            if (*(int *)(lVar5 + 0x18) != 0) {
              iVar1 = FUN_180943fe0(param_1,lVar5 + 0x1c);
              if (iVar1 != 0) {
                return;
              }
              iVar1 = FUN_180943fe0(param_1,lVar5 + 0x20);
              if (iVar1 != 0) {
                return;
              }
              iVar1 = FUN_180943fe0(param_1,lVar5 + 0x24);
              if (iVar1 != 0) {
                return;
              }
            }
            uVar7 = uVar7 + 1;
            uVar6 = uVar6 + 0x28;
          } while ((longlong)uVar7 < local_res8);
        }
        iVar1 = param_2[10];
        local_res8 = CONCAT44(local_res8._4_4_,iVar1);
        iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                          (*(undefined8 **)(param_1 + 8),&local_res8,4);
        if (iVar2 == 0) {
          uVar6 = uVar3;
          if (0 < iVar1) {
            do {
              iVar2 = FUN_18092b280(param_1,(longlong)(int)uVar6 * 0x6c + *(longlong *)(param_2 + 8)
                                   );
              if (iVar2 != 0) {
                return;
              }
              uVar4 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar4;
            } while ((int)uVar4 < iVar1);
          }
          iVar1 = param_2[0xe];
          local_res8 = CONCAT44(local_res8._4_4_,iVar1);
          iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                            (*(undefined8 **)(param_1 + 8),&local_res8,4);
          if (iVar2 == 0) {
            uVar6 = uVar3;
            if (0 < iVar1) {
              do {
                iVar2 = FUN_18092b510(param_1,(longlong)(int)uVar6 * 0x10 +
                                              *(longlong *)(param_2 + 0xc));
                if (iVar2 != 0) {
                  return;
                }
                uVar4 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar4;
              } while ((int)uVar4 < iVar1);
            }
            iVar1 = param_2[0x12];
            local_res8 = CONCAT44(local_res8._4_4_,iVar1);
            iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                              (*(undefined8 **)(param_1 + 8),&local_res8,4);
            if (iVar2 == 0) {
              uVar6 = uVar3;
              if (0 < iVar1) {
                do {
                  local_res8 = CONCAT44(local_res8._4_4_,
                                        *(undefined4 *)(*(longlong *)(param_2 + 0x10) + uVar6 * 4));
                  iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                    (*(undefined8 **)(param_1 + 8),&local_res8,4);
                  if (iVar2 != 0) {
                    return;
                  }
                  uVar6 = uVar6 + 1;
                } while ((longlong)uVar6 < (longlong)iVar1);
              }
              iVar1 = param_2[0x16];
              local_res8 = CONCAT44(local_res8._4_4_,iVar1);
              iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                (*(undefined8 **)(param_1 + 8),&local_res8,4);
              if (iVar2 == 0) {
                uVar6 = uVar3;
                if (0 < iVar1) {
                  do {
                    lVar5 = *(longlong *)(param_2 + 0x14) + (longlong)(int)uVar6 * 0x18;
                    iVar2 = FUN_18092b510(param_1,lVar5);
                    if (iVar2 != 0) {
                      return;
                    }
                    iVar2 = FUN_180943f80(param_1,lVar5 + 0x10);
                    if (iVar2 != 0) {
                      return;
                    }
                    iVar2 = FUN_180943f80(param_1,lVar5 + 0x14);
                    if (iVar2 != 0) {
                      return;
                    }
                    uVar4 = (int)uVar6 + 1;
                    uVar6 = (ulonglong)uVar4;
                  } while ((int)uVar4 < iVar1);
                }
                iVar1 = FUN_18093e7d0(param_1,param_2 + 0x18);
                if (iVar1 == 0) {
                  iVar1 = param_2[0x1e];
                  local_res8 = CONCAT44(local_res8._4_4_,iVar1);
                  iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                    (*(undefined8 **)(param_1 + 8),&local_res8,4);
                  if (iVar2 == 0) {
                    if (0 < (longlong)iVar1) {
                      do {
                        lVar5 = *(longlong *)(param_2 + 0x1c);
                        local_res8._0_4_ = *(undefined4 *)(lVar5 + uVar3 * 8);
                        iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                          (*(undefined8 **)(param_1 + 8),&local_res8,4);
                        if (iVar2 != 0) {
                          return;
                        }
                        local_res8 = CONCAT44(local_res8._4_4_,
                                              *(undefined4 *)(lVar5 + 4 + uVar3 * 8));
                        iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                          (*(undefined8 **)(param_1 + 8),&local_res8,4);
                        if (iVar2 != 0) {
                          return;
                        }
                        uVar3 = uVar3 + 1;
                      } while ((longlong)uVar3 < (longlong)iVar1);
                    }
                    local_res8 = CONCAT44(local_res8._4_4_,param_2[0x20]);
                    (**(code **)**(undefined8 **)(param_1 + 8))
                              (*(undefined8 **)(param_1 + 8),&local_res8,4);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}




/* FUN_18092b280 @ 0x18092b280 */

void FUN_18092b280(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_res8 [2];
  
  local_res8[0] = *param_2;
  iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res8,4);
  if (((((iVar1 == 0) && (iVar1 = FUN_180943f80(param_1,param_2 + 1), iVar1 == 0)) &&
       (((*(byte *)(param_2 + 1) & 0x20) == 0 ||
        (iVar1 = FUN_18092a4d0(param_1,param_2 + 2), iVar1 == 0)))) &&
      (((iVar1 = FUN_180943fe0(param_1,param_2 + 0xe), iVar1 == 0 &&
        (iVar1 = FUN_180943fe0(param_1,param_2 + 0xf), iVar1 == 0)) &&
       (iVar1 = FUN_180943fe0(param_1,param_2 + 0x10), iVar1 == 0)))) &&
     (iVar1 = FUN_180943fe0(param_1,param_2 + 0x11), iVar1 == 0)) {
    if ((param_2[1] & 0x100) != 0) {
      local_res8[0] = param_2[0x12];
      iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))
                        (*(undefined8 **)(param_1 + 8),local_res8,4);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_18092b510(param_1,param_2 + 0x13);
      if (iVar1 != 0) {
        return;
      }
    }
    if (((param_2[1] & 0x800) == 0) ||
       ((iVar1 = FUN_180943fe0(param_1,param_2 + 0x18), iVar1 == 0 &&
        (iVar1 = FUN_180943fe0(param_1,param_2 + 0x17), iVar1 == 0)))) {
      FUN_18092bef0(param_1,param_2 + 0x19);
    }
  }
  return;
}




/* FUN_18092b3b0 @ 0x18092b3b0 */

undefined8 FUN_18092b3b0(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  undefined2 local_res8 [4];
  
  local_res8[0] = CONCAT11(local_res8[0]._1_1_,*(undefined1 *)(param_2 + 0x104));
  uVar4 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res8,1);
  fVar3 = DAT_180b27514;
  fVar2 = DAT_180b26e1c;
  fVar1 = DAT_180b26b00;
  if ((int)uVar4 == 0) {
    iVar6 = 0;
    if (0 < *(short *)(param_2 + 0x104)) {
      pfVar5 = (float *)(param_2 + 0x84);
      do {
        fVar7 = pfVar5[-0x20] * fVar1;
        if (0.0 <= fVar7) {
          if (fVar2 <= fVar7) {
            fVar7 = fVar2;
          }
        }
        else {
          fVar7 = 0.0;
        }
        local_res8[0] = (undefined2)(int)(fVar7 * fVar3);
        uVar4 = (**(code **)**(undefined8 **)(param_1 + 8))
                          (*(undefined8 **)(param_1 + 8),local_res8,2);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        fVar7 = *pfVar5 * fVar1;
        if (0.0 <= fVar7) {
          if (fVar2 <= fVar7) {
            fVar7 = fVar2;
          }
        }
        else {
          fVar7 = 0.0;
        }
        local_res8[0] = (undefined2)(int)(fVar7 * fVar3);
        uVar4 = (**(code **)**(undefined8 **)(param_1 + 8))
                          (*(undefined8 **)(param_1 + 8),local_res8,2);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        iVar6 = iVar6 + 1;
        pfVar5 = pfVar5 + 1;
      } while (iVar6 < *(short *)(param_2 + 0x104));
    }
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_18092b510 @ 0x18092b510 */

void FUN_18092b510(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_res8 [2];
  
  local_res8[0] = *param_2;
  iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res8,4);
  if (iVar1 == 0) {
    local_res8[0]._0_2_ = *(undefined2 *)(param_2 + 1);
    iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res8,2);
    if (iVar1 == 0) {
      local_res8[0] = CONCAT22(local_res8[0]._2_2_,*(undefined2 *)((longlong)param_2 + 6));
      iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))
                        (*(undefined8 **)(param_1 + 8),local_res8,2);
      if (iVar1 == 0) {
        (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),param_2 + 2,8);
      }
    }
  }
  return;
}




/* FUN_18092b5a0 @ 0x18092b5a0 */

void FUN_18092b5a0(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_res8 [2];
  
  local_res8[0] = *param_2;
  iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res8,4);
  if (iVar1 == 0) {
    local_res8[0] = param_2[1];
    (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res8,4);
  }
  return;
}




/* FUN_18092b600 @ 0x18092b600 */

void FUN_18092b600(longlong param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_res8;
  
  local_res8 = CONCAT44(local_res8._4_4_,*param_2);
  iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),&local_res8,4);
  if (iVar2 == 0) {
    local_res8 = *(undefined8 *)(param_2 + 2);
    iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),&local_res8,8)
    ;
    if (iVar2 == 0) {
      local_res8 = CONCAT71(local_res8._1_7_,*(undefined1 *)(param_2 + 0x68));
      iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                        (*(undefined8 **)(param_1 + 8),&local_res8,1);
      if (iVar2 == 0) {
        iVar2 = 0;
        if (0 < (int)param_2[0x68]) {
          do {
            iVar3 = FUN_18092a520(param_1,param_2 + (longlong)iVar2 * 0xc + 4);
            if (iVar3 != 0) {
              return;
            }
            iVar3 = FUN_18092a520(param_1,param_2 + (longlong)iVar2 * 0xc + 7);
            if (iVar3 != 0) {
              return;
            }
            iVar3 = FUN_18092a520(param_1,param_2 + (longlong)iVar2 * 0xc + 10);
            if (iVar3 != 0) {
              return;
            }
            iVar3 = FUN_18092a520(param_1,param_2 + (longlong)iVar2 * 0xc + 0xd);
            if (iVar3 != 0) {
              return;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)param_2[0x68]);
        }
        uVar1 = param_2[100];
        if (uVar1 < 0x8000) {
          local_res8 = CONCAT62(local_res8._2_6_,(short)uVar1);
          uVar4 = 2;
        }
        else {
          uVar4 = 4;
          local_res8 = CONCAT44(local_res8._4_4_,(uVar1 & 0xffffc000 | 0x4000) * 2 | uVar1 & 0x7fff)
          ;
        }
        iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                          (*(undefined8 **)(param_1 + 8),&local_res8,uVar4);
        if (iVar2 == 0) {
          local_res8._0_4_ = param_2[0x65];
          iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                            (*(undefined8 **)(param_1 + 8),&local_res8,4);
          if (((iVar2 == 0) && (iVar2 = FUN_180943f10(param_1,param_2 + 0x66), iVar2 == 0)) &&
             (iVar2 = FUN_180943f10(param_1,param_2 + 0x67), iVar2 == 0)) {
            local_res8._0_4_ = param_2[0x69];
            iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                              (*(undefined8 **)(param_1 + 8),&local_res8,4);
            if (iVar2 == 0) {
              local_res8._0_4_ = param_2[0x6a];
              iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                (*(undefined8 **)(param_1 + 8),&local_res8,4);
              if (iVar2 == 0) {
                local_res8._0_4_ = param_2[0x6b];
                iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                  (*(undefined8 **)(param_1 + 8),&local_res8,4);
                if (iVar2 == 0) {
                  local_res8._0_4_ = param_2[0x6d];
                  iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                    (*(undefined8 **)(param_1 + 8),&local_res8,4);
                  if (iVar2 == 0) {
                    local_res8._0_4_ = param_2[0x6e];
                    iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                      (*(undefined8 **)(param_1 + 8),&local_res8,4);
                    if (iVar2 == 0) {
                      local_res8._0_4_ = param_2[0x6c];
                      iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                        (*(undefined8 **)(param_1 + 8),&local_res8,4);
                      if (iVar2 == 0) {
                        local_res8 = CONCAT44(local_res8._4_4_,param_2[0x6f]);
                        iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                          (*(undefined8 **)(param_1 + 8),&local_res8,4);
                        if (iVar2 == 0) {
                          local_res8 = *(undefined8 *)(param_2 + 0x70);
                          iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                            (*(undefined8 **)(param_1 + 8),&local_res8,8);
                          if (iVar2 == 0) {
                            local_res8 = *(undefined8 *)(param_2 + 0x72);
                            iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                              (*(undefined8 **)(param_1 + 8),&local_res8,8);
                            if (iVar2 == 0) {
                              local_res8 = *(undefined8 *)(param_2 + 0x74);
                              iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                                (*(undefined8 **)(param_1 + 8),&local_res8,8);
                              if (iVar2 == 0) {
                                local_res8._0_4_ = param_2[0x77];
                                iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                                  (*(undefined8 **)(param_1 + 8),&local_res8,4);
                                if (iVar2 == 0) {
                                  local_res8._0_4_ = param_2[0x76];
                                  iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                                                    (*(undefined8 **)(param_1 + 8),&local_res8,4);
                                  if (iVar2 == 0) {
                                    local_res8 = CONCAT44(local_res8._4_4_,param_2[0x78]);
                                    (**(code **)**(undefined8 **)(param_1 + 8))
                                              (*(undefined8 **)(param_1 + 8),&local_res8,4);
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
  return;
}




/* FUN_18092b990 @ 0x18092b990 */

undefined8 FUN_18092b990(longlong param_1,longlong param_2)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  undefined8 uVar4;
  ushort uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int local_48;
  int local_44 [3];
  
  uVar7 = 0;
  uVar5 = (ushort)(*(int *)(param_2 + 0x28) != 0);
  if ((*(int *)(param_2 + 0x2c) != 0) || (*(int *)(param_2 + 0x30) != 0)) {
    uVar5 = uVar5 | 2;
  }
  uVar3 = uVar5 | 4;
  if (*(short *)(param_2 + 0x14c) == 0) {
    uVar3 = uVar5;
  }
  uVar5 = uVar3 | 8;
  if (*(short *)(param_2 + 0x254) == 0) {
    uVar5 = uVar3;
  }
  uVar3 = uVar5 | 0x10;
  if (*(int *)(param_2 + 0x260) == 0) {
    uVar3 = uVar5;
  }
  uVar5 = uVar3 | 0x20;
  if (*(int *)(param_2 + 0x270) == 0) {
    uVar5 = uVar3;
  }
  if ((*(int *)(param_2 + 0x34) != 0) || (*(int *)(param_2 + 0x38) != 0)) {
    uVar5 = uVar5 | 0x40;
  }
  if ((*(longlong *)(param_2 + 0x10) != 0) || (*(longlong *)(param_2 + 0x18) != 0)) {
    uVar5 = uVar5 | 0x80;
  }
  if (((*(int *)(param_2 + 0x3c) != 0) || (*(int *)(param_2 + 0x40) != 0)) ||
     (*(int *)(param_2 + 0x44) != 0)) {
    uVar5 = uVar5 | 0x100;
  }
  uVar4 = FUN_18092b510(param_1);
  if ((int)uVar4 == 0) {
    local_48 = *(int *)(param_2 + 0x20);
    uVar4 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),&local_48,4);
    if ((int)uVar4 == 0) {
      local_48 = CONCAT22(local_48._2_2_,uVar5);
      uVar4 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),&local_48,2)
      ;
      if (((int)uVar4 == 0) && (uVar4 = FUN_180944070(param_1,param_2 + 0x24), (int)uVar4 == 0)) {
        if ((uVar5 & 1) != 0) {
          local_48 = *(int *)(param_2 + 0x28);
          uVar4 = (**(code **)**(undefined8 **)(param_1 + 8))
                            (*(undefined8 **)(param_1 + 8),&local_48,4);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        if (((((uVar5 & 2) == 0) ||
             ((uVar4 = FUN_180943f10(param_1,param_2 + 0x2c), (int)uVar4 == 0 &&
              (uVar4 = FUN_180943f10(param_1,param_2 + 0x30), (int)uVar4 == 0)))) &&
            (((uVar5 & 4) == 0 || (uVar4 = FUN_18092b3b0(param_1,param_2 + 0x48), (int)uVar4 == 0)))
            ) && (((uVar5 & 8) == 0 ||
                  (uVar4 = FUN_18092b3b0(param_1,param_2 + 0x150), (int)uVar4 == 0)))) {
          if ((uVar5 & 0x10) != 0) {
            iVar2 = *(int *)(param_2 + 0x260);
            local_48 = iVar2;
            local_44[0] = iVar2;
            uVar4 = (**(code **)**(undefined8 **)(param_1 + 8))
                              (*(undefined8 **)(param_1 + 8),&local_48,4);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            uVar9 = uVar7;
            uVar10 = uVar7;
            if (0 < iVar2) {
              do {
                lVar8 = *(longlong *)(param_2 + 600) + uVar10;
                sVar1 = *(short *)(lVar8 + 0x114);
                uVar4 = FUN_18092b510(param_1,lVar8);
                if ((int)uVar4 != 0) {
                  return uVar4;
                }
                local_48 = CONCAT31(local_48._1_3_,sVar1 != 0);
                uVar4 = (**(code **)**(undefined8 **)(param_1 + 8))
                                  (*(undefined8 **)(param_1 + 8),&local_48,1);
                if ((int)uVar4 != 0) {
                  return uVar4;
                }
                if ((sVar1 != 0) && (uVar4 = FUN_18092b3b0(param_1,lVar8 + 0x10), (int)uVar4 != 0))
                {
                  return uVar4;
                }
                uVar9 = uVar9 + 1;
                uVar10 = uVar10 + 0x118;
              } while ((longlong)uVar9 < (longlong)local_44[0]);
            }
          }
          if ((uVar5 & 0x20) != 0) {
            iVar2 = *(int *)(param_2 + 0x270);
            local_44[0] = iVar2;
            uVar4 = (**(code **)**(undefined8 **)(param_1 + 8))
                              (*(undefined8 **)(param_1 + 8),local_44,4);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            if (0 < iVar2) {
              do {
                uVar4 = FUN_18092bdd0(param_1,(longlong)(int)uVar7 * 0x128 +
                                              *(longlong *)(param_2 + 0x268));
                if ((int)uVar4 != 0) {
                  return uVar4;
                }
                uVar6 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar6;
              } while ((int)uVar6 < iVar2);
            }
          }
          if ((((uVar5 & 0x40) == 0) ||
              ((uVar4 = FUN_180943f80(param_1,param_2 + 0x34), (int)uVar4 == 0 &&
               (uVar4 = FUN_180943f80(param_1,param_2 + 0x38), (int)uVar4 == 0)))) &&
             ((-1 < (char)uVar5 || (uVar4 = FUN_18092b510(param_1,param_2 + 0x10), (int)uVar4 == 0))
             )) {
            if (uVar5 >> 8 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_180943f10(param_1,param_2 + 0x3c);
              if (((int)uVar4 == 0) &&
                 (uVar4 = FUN_180943f10(param_1,param_2 + 0x40), (int)uVar4 == 0)) {
                uVar4 = FUN_180943f10(param_1,param_2 + 0x44);
              }
            }
          }
        }
      }
    }
  }
  return uVar4;
}




/* FUN_18092bd10 @ 0x18092bd10 */

undefined8 FUN_18092bd10(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 local_res8;
  
  local_res8 = CONCAT44(local_res8._4_4_,*param_2);
  uVar2 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),&local_res8,4);
  if ((int)uVar2 == 0) {
    local_res8 = *(undefined8 *)(param_2 + 2);
    uVar2 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),&local_res8,8)
    ;
    if ((int)uVar2 == 0) {
      iVar1 = param_2[6];
      local_res8 = CONCAT44(local_res8._4_4_,iVar1);
      uVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                        (*(undefined8 **)(param_1 + 8),&local_res8,4);
      if ((int)uVar2 == 0) {
        iVar3 = 0;
        if (0 < iVar1) {
          do {
            uVar2 = FUN_18092b990(param_1,(longlong)iVar3 * 0x278 + *(longlong *)(param_2 + 4));
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar1);
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}




/* FUN_18092bdd0 @ 0x18092bdd0 */

void FUN_18092bdd0(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined4 local_res10 [6];
  
  iVar1 = FUN_180944070();
  if (iVar1 == 0) {
    local_res10[0] = *(undefined4 *)(param_2 + 4);
    iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res10,4)
    ;
    if (iVar1 == 0) {
      local_res10[0] = *(undefined4 *)(param_2 + 8);
      iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))
                        (*(undefined8 **)(param_1 + 8),local_res10,4);
      if (iVar1 == 0) {
        local_res10[0] = *(undefined4 *)(param_2 + 0xc);
        iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))
                          (*(undefined8 **)(param_1 + 8),local_res10,4);
        if (iVar1 == 0) {
          local_res10[0] = *(undefined4 *)(param_2 + 0x10);
          iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))
                            (*(undefined8 **)(param_1 + 8),local_res10,4);
          if (iVar1 == 0) {
            local_res10[0] = *(undefined4 *)(param_2 + 0x14);
            iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))
                              (*(undefined8 **)(param_1 + 8),local_res10,4);
            if (iVar1 == 0) {
              iVar1 = (**(code **)**(undefined8 **)(param_1 + 8))
                                (*(undefined8 **)(param_1 + 8),param_2 + 0x18,0x108);
              if (iVar1 == 0) {
                local_res10[0] = *(undefined4 *)(param_2 + 0x120);
                (**(code **)**(undefined8 **)(param_1 + 8))
                          (*(undefined8 **)(param_1 + 8),local_res10,4);
              }
            }
          }
        }
      }
    }
  }
  return;
}




/* FUN_18092bef0 @ 0x18092bef0 */

void FUN_18092bef0(longlong param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_res10;
  
  uVar1 = *param_2;
  if (uVar1 + 0x4000 < 0x8000) {
    local_res10 = CONCAT22(local_res10._2_2_,(short)uVar1) & 0xffff7fff;
    uVar3 = 2;
  }
  else {
    local_res10 = (uVar1 & 0xffffc000 | 0x4000) * 2 | uVar1 & 0x7fff;
    uVar3 = 4;
  }
  iVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                    (*(undefined8 **)(param_1 + 8),&local_res10,uVar3);
  if (iVar2 == 0) {
    FUN_180943f10(param_1,param_2 + 1);
  }
  return;
}




/* FUN_18092bf80 @ 0x18092bf80 */

undefined8 FUN_18092bf80(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint local_res10 [2];
  
  uVar1 = *(int *)(param_2 + 1) - 1;
  if (*(int *)(param_2 + 1) < 1) {
    uVar1 = 0;
  }
  if (uVar1 < 0x8000) {
    local_res10[0] = CONCAT22(local_res10[0]._2_2_,(short)uVar1);
    uVar2 = 2;
  }
  else {
    uVar2 = 4;
    local_res10[0] = (uVar1 & 0xffffc000 | 0x4000) * 2 | uVar1 & 0x7fff;
  }
  uVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                    (*(undefined8 **)(param_1 + 8),local_res10,uVar2);
  if ((int)uVar2 == 0) {
    if (uVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00018092c012. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)**(undefined8 **)(param_1 + 8))
                        (*(undefined8 **)(param_1 + 8),*param_2,(longlong)(int)uVar1);
      return uVar2;
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18092c030 @ 0x18092c030 */

undefined8 FUN_18092c030(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x50);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x54);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x58);
      if ((int)uVar1 == 0) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x60);
        if ((int)uVar1 == 0) {
          if (*(int *)(param_2[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar1 = FUN_18092a8f0(*param_2,param_1 + 100);
          if ((int)uVar1 == 0) {
            if (*(int *)(param_2[1] + 0x18) != 0) {
              return 0x1c;
            }
            uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x68);
            if ((int)uVar1 == 0) {
              if (*(int *)(param_2[1] + 0x18) != 0) {
                return 0x1c;
              }
              uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x6c);
              if ((int)uVar1 == 0) {
                if (*(int *)(param_2[1] + 0x18) != 0) {
                  return 0x1c;
                }
                uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x70);
                if ((int)uVar1 == 0) {
                  if (*(int *)(param_2[1] + 0x18) != 0) {
                    return 0x1c;
                  }
                  uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x74);
                  if ((int)uVar1 == 0) {
                    if (*(int *)(param_2[1] + 0x18) != 0) {
                      return 0x1c;
                    }
                    uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x78);
                    if ((int)uVar1 == 0) {
                      if (0x73 < *(uint *)(param_2 + 8)) {
                        if (*(int *)(param_2[1] + 0x18) == 0) {
                          uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x5c);
                        }
                        else {
                          uVar1 = 0x1c;
                        }
                        if ((int)uVar1 != 0) {
                          return uVar1;
                        }
                      }
                      FUN_180991840(param_1);
                      uVar1 = 0;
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
  return uVar1;
}




/* FUN_18092c1d0 @ 0x18092c1d0 */

undefined8 FUN_18092c1d0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar2 = FUN_180993550(param_2,local_28,1,0x46464542);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_180993550(param_2,local_48,0,0x42464542);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x10);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if ((*(uint *)(param_2 + 8) < 0x5b) &&
     (uVar2 = FUN_180943c20(param_2,param_1 + 0x44), (int)uVar2 != 0)) {
    return uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_180933dd0(*param_2,param_1 + 0x60,0x25);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (0x3c < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar2 = FUN_180934370(*param_2,param_1 + 0x40);
    }
    else {
      uVar2 = 0x1c;
    }
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  uVar2 = FUN_1809938d0(param_2,local_48);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (*(int *)(param_1 + 0x60) == 0x1b) {
    if (*(uint *)(param_2 + 8) < 0x3b) {
      uVar2 = FUN_18092e5c0(param_1,param_2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if ((*(int *)(param_1 + 0x50) != 0x14) ||
         (lVar1 = *(longlong *)(param_1 + 0x48), *(int *)(lVar1 + 8) != 0)) {
        return 0xd;
      }
      *(undefined4 *)(lVar1 + 8) = 1;
      FUN_18098db40(*(undefined8 *)(param_1 + 0x48),(int)*(float *)(lVar1 + 0x10));
      goto LAB_18092c353;
    }
  }
  else if ((*(int *)(param_1 + 0x60) == 0x12) && (*(uint *)(param_2 + 8) < 0x40)) {
    uVar2 = FUN_180939360(param_1,param_2);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    goto LAB_18092c353;
  }
  uVar2 = FUN_18092e5c0(param_1,param_2);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
LAB_18092c353:
  uVar2 = FUN_1809938d0(param_2,local_28);
  return uVar2;
}




/* FUN_18092c370 @ 0x18092c370 */

ulonglong FUN_18092c370(longlong param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
                       char param_5)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  char local_88 [4];
  uint local_84;
  undefined4 local_80 [2];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  uVar4 = FUN_180993550(param_2,local_38,1,param_3);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_180993550(param_2,local_78,0,param_4);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar4 = FUN_18092aaa0(*param_2,param_1 + 0x10);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if ((param_5 != '\0') && (uVar4 = FUN_18092ee70(param_1 + 0x48,param_2), (int)uVar4 != 0)) {
    return uVar4;
  }
  uVar4 = FUN_1809938d0(param_2,local_78);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_180993550(param_2,local_58,0,0x20535542);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar5 = 0;
  if (*(uint *)(param_2 + 8) < 0x8c) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    plVar1 = (longlong *)*param_2;
    if (*plVar1 == 0) {
      uVar6 = 1;
      uVar2 = 0x1c;
      uVar3 = 0;
    }
    else {
      uVar3 = uVar5;
      if (plVar1[2] == 0) {
LAB_18092c4c6:
        uVar2 = FUN_1808441a0(*plVar1,local_88,1,1,0);
        if (uVar2 == 0) {
          uVar3 = (uint)(local_88[0] != '\0');
          uVar6 = (uint)(local_88[0] == '\0');
          uVar2 = 0;
          goto LAB_18092c505;
        }
      }
      else {
        local_84 = 0;
        uVar2 = FUN_180844ab0(*plVar1,&local_84);
        if (uVar2 == 0) {
          if ((ulonglong)plVar1[2] < (ulonglong)local_84 + 1) {
            uVar6 = 1;
            uVar2 = 0x11;
            goto LAB_18092c505;
          }
          goto LAB_18092c4c6;
        }
      }
      uVar6 = 1;
    }
LAB_18092c505:
    if (uVar2 != 0) {
      return (ulonglong)uVar2;
    }
    *(uint *)(param_1 + 0xc4) = (uVar3 | *(uint *)(param_1 + 0xc4)) & ~uVar6;
  }
  if (0x8b < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar4 = FUN_180941860(*param_2,param_1 + 0xc4,4);
    }
    else {
      uVar4 = 0x1c;
    }
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  uVar4 = FUN_180943c20(param_2,param_1 + 0xc0);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_180936db0(param_2,param_1 + 0x80,0);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_180936db0(param_2,param_1 + 0x90,0);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_18092d490(param_1,param_2);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (0x41 < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar4 = FUN_180941860(*param_2,param_1 + 0xcc,4);
    }
    else {
      uVar4 = 0x1c;
    }
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (0x41 < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar4 = FUN_180941860(*param_2,param_1 + 0xd0,4);
      }
      else {
        uVar4 = 0x1c;
      }
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
  }
  if (0x5a < *(uint *)(param_2 + 8)) {
    uVar4 = FUN_180937e80(param_2,param_1 + 0xa0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar4 = FUN_180937e80(param_2,param_1 + 0xb0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  if (0x6e < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar4 = FUN_180941860(*param_2,param_1 + 200,4);
    }
    else {
      uVar4 = 0x1c;
    }
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  if (*(uint *)(param_2 + 8) < 0x8c) goto LAB_18092c760;
  uVar3 = 0x1c;
  if (*(int *)(param_2[1] + 0x18) == 0) {
    plVar1 = (longlong *)*param_2;
    if (*plVar1 != 0) {
      if (plVar1[2] == 0) {
LAB_18092c6dd:
        uVar3 = FUN_1808441a0(*plVar1,local_80,1,4,0);
        if (uVar3 == 0) {
          uVar3 = 1;
          switch(local_80[0]) {
          case 0:
            uVar3 = 0;
            break;
          case 1:
            break;
          case 2:
            uVar3 = 2;
            break;
          case 3:
            uVar3 = 3;
            break;
          case 4:
            uVar3 = 4;
            break;
          case 5:
            uVar3 = 5;
            break;
          case 6:
            uVar3 = 6;
            break;
          default:
            uVar3 = 0xd;
            goto LAB_18092c758;
          }
          *(uint *)(param_1 + 0xd4) = uVar3;
          uVar3 = uVar5;
        }
      }
      else {
        local_84 = 0;
        uVar3 = FUN_180844ab0(*plVar1,&local_84);
        if (uVar3 == 0) {
          if ((ulonglong)local_84 + 4 <= (ulonglong)plVar1[2]) goto LAB_18092c6dd;
          uVar3 = 0x11;
        }
      }
    }
  }
LAB_18092c758:
  if (uVar3 != 0) {
    return (ulonglong)uVar3;
  }
LAB_18092c760:
  uVar4 = FUN_1809938d0(param_2,local_58);
  if (((int)uVar4 == 0) && (uVar4 = FUN_18092ec20(param_1,param_2), (int)uVar4 == 0)) {
    uVar4 = FUN_1809938d0(param_2,local_38);
  }
  return uVar4;
}




/* FUN_18092c7d0 @ 0x18092c7d0 */

undefined8 FUN_18092c7d0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993550(param_2,local_28,1,0x49444d43);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993550(param_2,local_48,0,0x42444d43), (int)uVar1 == 0))
  {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092aaa0(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_180941860(*param_2,param_1 + 0xd8,4);
      if ((int)uVar1 == 0) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = FUN_18092aaa0(*param_2,param_1 + 0xdc);
        if ((int)uVar1 == 0) {
          if (0x7f < *(uint *)(param_2 + 8)) {
            if (*(int *)(param_2[1] + 0x18) == 0) {
              uVar1 = FUN_18092a8f0(*param_2,param_1 + 0xec);
            }
            else {
              uVar1 = 0x1c;
            }
            if ((int)uVar1 != 0) {
              return uVar1;
            }
          }
          uVar1 = FUN_1809938d0(param_2,local_48);
          if (((int)uVar1 == 0) && (uVar1 = FUN_18092ce00(param_1,param_2), (int)uVar1 == 0)) {
            uVar1 = FUN_1809938d0(param_2,local_28);
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_18092c900 @ 0x18092c900 */

ulonglong FUN_18092c900(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [32];
  
  puVar3 = (undefined4 *)FUN_18091bf60();
  local_38 = *puVar3;
  uStack_34 = puVar3[1];
  uStack_30 = puVar3[2];
  uStack_2c = puVar3[3];
  uVar4 = FUN_180993550(param_2,local_28,0,0x4c525443);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x10);
  uVar4 = (ulonglong)uVar2;
  if (uVar2 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x20);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 == 0) {
      uVar4 = 0x1c;
      if (*(uint *)(param_2 + 8) < 0x5a) {
        if (*(int *)(param_2[1] + 0x18) == 0) {
          uVar1 = *param_2;
          uVar5 = FUN_180941860(uVar1,&local_38,4);
          if ((((int)uVar5 == 0) && (uVar5 = FUN_180941860(uVar1,&uStack_34,2), (int)uVar5 == 0)) &&
             (uVar5 = FUN_180941860(uVar1,(longlong)&uStack_34 + 2,2), (int)uVar5 == 0)) {
            uVar5 = FUN_180941860(uVar1,&uStack_30,8);
          }
        }
        else {
          uVar5 = 0x1c;
        }
        if ((int)uVar5 != 0) {
          return uVar5;
        }
      }
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar5 = FUN_18092aaa0(*param_2,param_1 + 0x30);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        if (*(int *)(param_2[1] + 0x18) == 0) {
          uVar2 = FUN_180941860(*param_2,param_1 + 0x40,4);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 == 0) {
            uVar4 = FUN_1809938d0(param_2,local_28);
            return uVar4;
          }
        }
      }
    }
  }
  return uVar4;
}




/* FUN_18092ca90 @ 0x18092ca90 */

void FUN_18092ca90(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 local_28 [32];
  
  iVar1 = FUN_180993550(param_2,local_28,0,0x4f525443);
  if (iVar1 == 0) {
    iVar1 = FUN_180938480(param_2,param_1 + 8);
    if (iVar1 == 0) {
      FUN_1809938d0(param_2,local_28);
    }
  }
  return;
}




/* FUN_18092caf0 @ 0x18092caf0 */

undefined8 FUN_18092caf0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (*(uint *)(param_2 + 8) < 0x55) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x50);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x54);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  else {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x78);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x58);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x5c);
    if ((int)uVar1 == 0) {
      if (*(uint *)(param_2 + 8) < 0x53) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = FUN_18092aaa0(*param_2,param_1 + 0x60);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
      }
      else {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x70);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x74);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
      }
      if (0x7c < *(uint *)(param_2 + 8)) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = FUN_180934370(*param_2,param_1 + 0x7c);
        return uVar1;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_18092cc50 @ 0x18092cc50 */

undefined8 FUN_18092cc50(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_res18 [2];
  uint local_res20 [2];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar1 = FUN_180993550(param_2,local_48,1,0x54495645);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993550(param_2,local_68,0,0x42495645), (int)uVar1 == 0))
  {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092aaa0(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092aaa0(*param_2,param_1 + 0xd8);
      if ((int)uVar1 == 0) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = FUN_18092a8f0(*param_2,param_1 + 0xf8);
        if ((int)uVar1 == 0) {
          local_res20[0] = 0;
          uVar1 = FUN_180943df0(*param_2,local_res20);
          if ((int)uVar1 == 0) {
            iVar2 = 0;
            local_res18[0] = 0;
            uVar3 = local_res20[0] & 1;
            uVar4 = local_res20[0] >> 1;
            if (uVar4 != 0) {
              do {
                uVar1 = FUN_180993740(param_2,local_res18[0]);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
                uVar1 = FUN_180938a00(param_2,param_1 + 0xe8,iVar2,param_1);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
                uVar1 = FUN_180993a30(param_2,local_res18);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
                iVar2 = iVar2 + 1;
                local_res18[0] = local_res18[0] & -uVar3;
              } while (iVar2 < (int)uVar4);
            }
            uVar1 = FUN_1809938d0(param_2,local_68);
            if (((int)uVar1 == 0) && (uVar1 = FUN_18092ce00(param_1,param_2), (int)uVar1 == 0)) {
              uVar1 = FUN_1809938d0(param_2,local_48);
            }
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_18092ce00 @ 0x18092ce00 */

ulonglong FUN_18092ce00(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  char local_res18 [8];
  uint local_res20;
  undefined1 local_38 [32];
  
  uVar4 = FUN_180993550(param_2,local_38,0,0x54534e49);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar3 = FUN_18092aaa0(*param_2,param_1 + 0x60);
  if (uVar3 != 0) {
    return (ulonglong)uVar3;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar3 = FUN_18092a8f0(*param_2,param_1 + 0x90);
  if (uVar3 != 0) {
    return (ulonglong)uVar3;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar3 = FUN_18092a8f0(*param_2,param_1 + 0xa4);
  if (uVar3 != 0) {
    return (ulonglong)uVar3;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar3 = FUN_180941860(*param_2,param_1 + 0xb0,4);
  if (uVar3 != 0) {
    return (ulonglong)uVar3;
  }
  uVar4 = 0x1c;
  if (0x81 < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar5 = FUN_180941860(*param_2,param_1 + 0xb8,4);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    goto LAB_18092cfc9;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*param_2;
  uVar3 = 1;
  if (*plVar1 == 0) {
    uVar5 = 0x1c;
    uVar6 = 0;
  }
  else {
    if (plVar1[2] == 0) {
LAB_18092cf4a:
      uVar5 = FUN_1808441a0(*plVar1,local_res18,1,1,0);
      if ((int)uVar5 == 0) {
        uVar5 = 0;
        uVar6 = (uint)(local_res18[0] != '\0');
        uVar3 = (uint)(local_res18[0] == '\0');
        goto LAB_18092cf8a;
      }
    }
    else {
      local_res20 = 0;
      uVar5 = FUN_180844ab0();
      if ((int)uVar5 == 0) {
        if ((ulonglong)plVar1[2] < (ulonglong)local_res20 + 1) {
          uVar5 = 0x11;
          uVar6 = 0;
          goto LAB_18092cf8a;
        }
        goto LAB_18092cf4a;
      }
    }
    uVar6 = 0;
  }
LAB_18092cf8a:
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  *(uint *)(param_1 + 0xb8) = (uVar6 | *(uint *)(param_1 + 0xb8)) & ~uVar3;
LAB_18092cfc9:
  uVar5 = uVar4;
  if ((((*(int *)(param_2[1] + 0x18) == 0) &&
       (uVar5 = FUN_18092a8f0(*param_2,param_1 + 0x94), (int)uVar5 == 0)) &&
      (uVar5 = uVar4, *(int *)(param_2[1] + 0x18) == 0)) &&
     ((uVar5 = FUN_18092a8f0(*param_2,param_1 + 0x98), (int)uVar5 == 0 &&
      (uVar5 = uVar4, *(int *)(param_2[1] + 0x18) == 0)))) {
    lVar2 = *param_2;
    uVar5 = FUN_18092a8f0(lVar2,param_1 + 0x80);
    if (((((int)uVar5 == 0) &&
         ((uVar5 = FUN_18092a8f0(lVar2,param_1 + 0x84), (int)uVar5 == 0 &&
          (uVar5 = FUN_18092a5a0(param_2,param_1 + 0x88), (int)uVar5 == 0)))) &&
        (uVar5 = uVar4, *(int *)(param_2[1] + 0x18) == 0)) &&
       ((((uVar5 = FUN_18092aaa0(*param_2,param_1 + 0x70), (int)uVar5 == 0 &&
          (uVar5 = uVar4, *(int *)(param_2[1] + 0x18) == 0)) &&
         (uVar5 = FUN_18092a8f0(*param_2,param_1 + 0xa8), (int)uVar5 == 0)) &&
        (((uVar5 = uVar4, *(int *)(param_2[1] + 0x18) == 0 &&
          (uVar5 = FUN_18092a8f0(*param_2,param_1 + 0x9c), (int)uVar5 == 0)) &&
         ((uVar5 = uVar4, *(int *)(param_2[1] + 0x18) == 0 &&
          ((uVar5 = FUN_180941860(*param_2,param_1 + 0xb4,4), (int)uVar5 == 0 &&
           (uVar5 = FUN_18092ee70(param_1 + 0x30,param_2), (int)uVar5 == 0)))))))))) {
      if (0x34 < *(uint *)(param_2 + 8)) {
        if (*(int *)(param_2[1] + 0x18) == 0) {
          uVar4 = FUN_180941860(*param_2,param_1 + 0xbc,4);
        }
        else {
          uVar4 = 0x1c;
        }
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      if (0x46 < *(uint *)(param_2 + 8)) {
        if (*(int *)(param_2[1] + 0x18) == 0) {
          uVar4 = FUN_180941860(*param_2,param_1 + 0xc0,4);
        }
        else {
          uVar4 = 0x1c;
        }
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      if (0x47 < *(uint *)(param_2 + 8)) {
        if (*(int *)(param_2[1] + 0x18) == 0) {
          uVar4 = FUN_18092a8f0(*param_2,param_1 + 0xa0);
        }
        else {
          uVar4 = 0x1c;
        }
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      if (0x4f < *(uint *)(param_2 + 8)) {
        if (*(int *)(param_2[1] + 0x18) == 0) {
          uVar4 = FUN_18092a8f0(*param_2,param_1 + 0xac);
        }
        else {
          uVar4 = 0x1c;
        }
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      if (0x81 < *(uint *)(param_2 + 8)) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar3 = FUN_18092a700(param_1 + 200,*param_2);
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
      }
      uVar5 = FUN_1809938d0(param_2,local_38);
      if ((int)uVar5 == 0) {
        uVar5 = FUN_18092ec20(param_1,param_2);
      }
    }
  }
  return uVar5;
}




/* FUN_18092d230 @ 0x18092d230 */

undefined8 FUN_18092d230(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar1 = FUN_180941860(*param_2,param_1 + 0x50,4);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_180941860(*param_2,param_1 + 0x54,4);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x58);
      if ((int)uVar1 == 0) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x5c);
        if ((int)uVar1 == 0) {
          if (*(int *)(param_2[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x60);
          if ((int)uVar1 == 0) {
            if (*(int *)(param_2[1] + 0x18) != 0) {
              return 0x1c;
            }
            uVar1 = FUN_18092a8f0(*param_2,param_1 + 100);
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_18092d310 @ 0x18092d310 */

undefined8 FUN_18092d310(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_res18 [2];
  uint local_res20 [2];
  undefined1 local_48 [32];
  
  uVar3 = FUN_180993550(param_2,local_48,0,0x2050414d);
  if ((int)uVar3 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar3 = FUN_18092aaa0(*param_2,param_1 + 0x10);
    if ((int)uVar3 == 0) {
      local_res20[0] = 0;
      uVar3 = FUN_180943df0(*param_2,local_res20);
      uVar2 = local_res20[0];
      if ((int)uVar3 == 0) {
        uVar6 = local_res20[0] & 1;
        uVar7 = local_res20[0] >> 1;
        uVar3 = FUN_1809435c0((longlong *)(param_1 + 0x20),uVar7);
        if ((int)uVar3 == 0) {
          local_res18[0] = 0;
          iVar5 = 0;
          if (uVar2 >> 1 != 0) {
            do {
              uVar3 = FUN_180993740(param_2,local_res18[0]);
              if ((int)uVar3 != 0) {
                return uVar3;
              }
              if (*(int *)(param_2[1] + 0x18) != 0) {
                return 0x1c;
              }
              uVar3 = *param_2;
              lVar1 = *(longlong *)(param_1 + 0x20) + (longlong)iVar5 * 8;
              uVar4 = FUN_18092a8f0(uVar3,lVar1);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              uVar3 = FUN_18092a8f0(uVar3,lVar1 + 4);
              if ((int)uVar3 != 0) {
                return uVar3;
              }
              uVar3 = FUN_180993a30(param_2,local_res18);
              if ((int)uVar3 != 0) {
                return uVar3;
              }
              iVar5 = iVar5 + 1;
              local_res18[0] = local_res18[0] & -uVar6;
            } while (iVar5 < (int)uVar7);
          }
          uVar3 = FUN_1809938d0(param_2,local_48);
        }
      }
    }
  }
  return uVar3;
}




/* FUN_18092d490 @ 0x18092d490 */

undefined8 FUN_18092d490(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_res18 [2];
  uint local_res20;
  
  uVar2 = FUN_180993740(param_2,0);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092a8f0(*param_2,param_1 + 0x30);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092a8f0(*param_2,param_1 + 0x34);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_180993a30(param_2,0);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (0x6b < *(uint *)(param_2 + 8)) {
    local_res20 = 0;
    uVar2 = FUN_180943df0(*param_2);
    uVar1 = local_res20;
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar5 = local_res20 & 1;
    uVar3 = local_res20 >> 1;
    iVar4 = -*(int *)(param_1 + 0x44);
    if (-*(int *)(param_1 + 0x44) < 0) {
      iVar4 = *(int *)(param_1 + 0x44);
    }
    if ((iVar4 < (int)uVar3) && (uVar2 = fmod_memory_free_2(param_1 + 0x38), (int)uVar2 != 0)) {
      return uVar2;
    }
    iVar4 = *(int *)(param_1 + 0x40);
    if (iVar4 < (int)uVar3) {
      memset((void *)((longlong)iVar4 * 0x10 + *(longlong *)(param_1 + 0x38)),0,
             (longlong)(int)(uVar3 - iVar4) << 4);
    }
    *(uint *)(param_1 + 0x40) = uVar3;
    local_res18[0] = 0;
    iVar4 = 0;
    if (uVar1 >> 1 != 0) {
      do {
        uVar2 = FUN_180993740(param_2,local_res18[0]);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar2 = FUN_18092aaa0(*param_2,(longlong)iVar4 * 0x10 + *(longlong *)(param_1 + 0x38));
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_180993a30(param_2,local_res18);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        iVar4 = iVar4 + 1;
        local_res18[0] = local_res18[0] & -uVar5;
      } while (iVar4 < (int)uVar3);
    }
  }
  return 0;
}




/* FUN_18092d630 @ 0x18092d630 */

/* WARNING: Removing unreachable block (ram,0x00018092d6f0) */
/* WARNING: Removing unreachable block (ram,0x00018092d702) */
/* WARNING: Removing unreachable block (ram,0x00018092d76b) */
/* WARNING: Removing unreachable block (ram,0x00018092d70c) */
/* WARNING: Removing unreachable block (ram,0x00018092d723) */
/* WARNING: Removing unreachable block (ram,0x00018092d734) */

undefined8 FUN_18092d630(longlong param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_180936830(param_2,param_1,0);
  if (((int)uVar2 == 0) && (uVar2 = FUN_180943df0(*param_2), (int)uVar2 == 0)) {
    iVar1 = -*(int *)(param_1 + 0x1c);
    if (-*(int *)(param_1 + 0x1c) < 0) {
      iVar1 = *(int *)(param_1 + 0x1c);
    }
    if ((-1 < iVar1) || (uVar2 = fmod_memory_free_2(param_1 + 0x10), (int)uVar2 == 0)) {
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 < 0) {
        memset((void *)((longlong)iVar1 * 0x10 + *(longlong *)(param_1 + 0x10)),0,
               (longlong)-iVar1 << 4);
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      uVar2 = FUN_18093f2e0(param_2,param_1 + 0x20);
      if ((int)uVar2 == 0) {
        if (param_3 == 0) {
          uVar2 = FUN_1809390c0(param_1,param_2);
          iVar1 = (int)uVar2;
        }
        else {
          uVar2 = FUN_18093f5b0(param_2,param_1 + 0x30);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar2 = FUN_18093f5b0(param_2,param_1 + 0x40);
          iVar1 = (int)uVar2;
        }
        if (iVar1 == 0) {
          uVar2 = FUN_180071250(param_1);
        }
      }
    }
  }
  return uVar2;
}




/* FUN_18092d7c0 @ 0x18092d7c0 */

ulonglong FUN_18092d7c0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  longlong lVar15;
  uint local_res18 [2];
  uint local_res20 [2];
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90 [32];
  undefined1 local_70 [56];
  
  uVar7 = FUN_180993550(param_2,local_70,1,0x4f4c4d50);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar7 = FUN_180993550(param_2,local_90,0,0x424c4d50);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar7 = FUN_18092aaa0(*param_2,param_1 + 0x10);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar7 = FUN_18092aaa0(*param_2,param_1 + 0x38);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  puVar8 = (undefined8 *)FUN_18091bf60();
  local_a0 = *puVar8;
  uStack_98 = puVar8[1];
  if (*(uint *)(param_2 + 8) < 0x6d) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar1 = *param_2;
      uVar7 = FUN_180941860(uVar1,&local_a0,4);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      uVar7 = FUN_180941860(uVar1,(longlong)&local_a0 + 4,2);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      uVar7 = FUN_180941860(uVar1,(longlong)&local_a0 + 6,2);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      uVar7 = FUN_180941860(uVar1,&uStack_98,8);
    }
    else {
      uVar7 = 0x1c;
    }
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  if (0x81 < *(uint *)(param_2 + 8)) {
    uVar7 = FUN_180938480(param_2,param_1 + 0x58);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    goto LAB_18092dde0;
  }
  if (*(uint *)(param_2 + 8) < 0x6a) {
    iVar14 = 0;
    local_b0 = (undefined8 *)0x0;
    local_a8 = 0;
    local_res20[0] = 0;
    uVar3 = FUN_180943df0(*param_2,local_res20);
    uVar6 = local_res20[0];
    uVar7 = (ulonglong)uVar3;
    if (uVar3 != 0) {
LAB_18092db77:
      iVar14 = local_a8._4_4_;
      if ((longlong)local_a8 < 0) {
        iVar14 = -local_a8._4_4_;
      }
      iVar4 = local_a8._4_4_;
      iVar12 = (uint)local_a8;
      if (iVar14 < 0) {
        if (0 < (int)(uint)local_a8) {
          return uVar7;
        }
        if ((0 < local_a8._4_4_) && (local_b0 != (undefined8 *)0x0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_b0,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
          iVar12 = (uint)local_a8;
        }
        local_b0 = (undefined8 *)0x0;
        local_a8 = local_a8 & 0xffffffff;
        iVar4 = 0;
      }
      if (iVar12 < 0) {
        lVar15 = (longlong)-iVar12;
        if (0 < -iVar12) {
          lVar11 = (longlong)local_b0 + (longlong)iVar12 * 0x18 + 0x14;
          do {
            puVar8 = (undefined8 *)FUN_18091bf60();
            uVar1 = puVar8[1];
            *(undefined8 *)(lVar11 + -0x14) = *puVar8;
            *(undefined8 *)(lVar11 + -0xc) = uVar1;
            *(undefined8 *)(lVar11 + -4) = 0;
            lVar15 = lVar15 + -1;
            lVar11 = lVar11 + 0x18;
          } while (lVar15 != 0);
          iVar4 = local_a8._4_4_;
        }
      }
      local_a8 = local_a8 & 0xffffffff00000000;
      iVar14 = iVar4;
      if (iVar4 < 0) {
        iVar14 = -iVar4;
      }
      if (iVar14 < 1) {
        return uVar7;
      }
      if (iVar4 < 1) {
        return uVar7;
      }
      if (local_b0 == (undefined8 *)0x0) {
        return uVar7;
      }
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_b0,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
      return uVar7;
    }
    uVar13 = local_res20[0] & 1;
    uVar3 = local_res20[0] >> 1;
    iVar4 = local_a8._4_4_;
    if ((longlong)local_a8 < 0) {
      iVar4 = -local_a8._4_4_;
    }
    if (iVar4 < (int)uVar3) {
      uVar5 = fmod_memory_resize_7(&local_b0,uVar3);
      uVar7 = (ulonglong)uVar5;
      if (uVar5 != 0) goto LAB_18092db77;
    }
    iVar4 = local_a8._4_4_;
    if (((int)(uint)local_a8 < (int)uVar3) &&
       (lVar15 = (longlong)(int)(uVar3 - (uint)local_a8), 0 < (int)(uVar3 - (uint)local_a8))) {
      lVar11 = (longlong)local_b0 + (longlong)(int)(uint)local_a8 * 0x18 + 0x14;
      do {
        puVar8 = (undefined8 *)FUN_18091bf60();
        uVar1 = puVar8[1];
        *(undefined8 *)(lVar11 + -0x14) = *puVar8;
        *(undefined8 *)(lVar11 + -0xc) = uVar1;
        *(undefined8 *)(lVar11 + -4) = 0;
        lVar15 = lVar15 + -1;
        lVar11 = lVar11 + 0x18;
      } while (lVar15 != 0);
      iVar4 = local_a8._4_4_;
    }
    local_res20[0] = -uVar13;
    local_a8 = CONCAT44(local_a8._4_4_,uVar3);
    local_res18[0] = 0;
    if (uVar6 >> 1 != 0) {
      do {
        uVar6 = FUN_180993740(param_2,local_res18[0]);
        uVar7 = (ulonglong)uVar6;
        if (uVar6 != 0) goto LAB_18092db77;
        puVar8 = local_b0 + (longlong)iVar14 * 3;
        if (*(int *)(param_2[1] + 0x18) != 0) {
          uVar7 = 0x1c;
          goto LAB_18092db77;
        }
        uVar1 = *param_2;
        uVar6 = FUN_18092aaa0(uVar1,puVar8);
        uVar7 = (ulonglong)uVar6;
        if (uVar6 == 0) {
          uVar6 = FUN_18092a8f0(uVar1,puVar8 + 2);
          uVar7 = (ulonglong)uVar6;
          if (uVar6 == 0) {
            uVar6 = FUN_18092a8f0(uVar1,(longlong)puVar8 + 0x14);
            uVar7 = (ulonglong)uVar6;
          }
        }
        if ((int)uVar7 != 0) goto LAB_18092db77;
        uVar6 = FUN_180993a30(param_2,local_res18);
        uVar7 = (ulonglong)uVar6;
        if (uVar6 != 0) goto LAB_18092db77;
        iVar14 = iVar14 + 1;
        local_res18[0] = local_res18[0] & local_res20[0];
      } while (iVar14 < (int)uVar3);
      iVar4 = local_a8._4_4_;
      uVar3 = (uint)local_a8;
      if ((uint)local_a8 != 0) {
        iVar14 = -*(int *)(param_1 + 0x54);
        if (-*(int *)(param_1 + 0x54) < 0) {
          iVar14 = *(int *)(param_1 + 0x54);
        }
        puVar8 = local_b0;
        fVar2 = DAT_180b26f2c;
        if (iVar14 < (int)(uint)local_a8) {
          uVar6 = fmod_memory_resize_14(param_1 + 0x48,local_a8 & 0xffffffff);
          uVar7 = (ulonglong)uVar6;
          if (uVar6 != 0) goto LAB_18092db77;
          puVar8 = local_b0;
          uVar3 = (uint)local_a8;
          fVar2 = DAT_180b26f2c;
        }
        for (; (local_b0 <= puVar8 && (puVar8 < local_b0 + (longlong)(int)uVar3 * 3));
            puVar8 = puVar8 + 3) {
          iVar14 = *(int *)(param_1 + 0x50);
          iVar4 = -*(int *)(param_1 + 0x54);
          if (-*(int *)(param_1 + 0x54) < 0) {
            iVar4 = *(int *)(param_1 + 0x54);
          }
          iVar12 = iVar14 + 1;
          if (iVar4 < iVar12) {
            iVar10 = (int)((float)iVar4 * fVar2);
            iVar4 = iVar12;
            if (iVar12 <= iVar10) {
              iVar4 = iVar10;
            }
            if (iVar4 < 2) {
              iVar10 = 2;
            }
            else if (iVar10 < iVar12) {
              iVar10 = iVar12;
            }
            uVar6 = fmod_memory_resize_14(param_1 + 0x48,iVar10);
            uVar7 = (ulonglong)uVar6;
            if (uVar6 != 0) goto LAB_18092db77;
          }
          lVar15 = *(longlong *)(param_1 + 0x48);
          lVar11 = (longlong)iVar14 * 0x1c;
          puVar9 = (undefined8 *)FUN_18091bf60();
          uVar1 = puVar9[1];
          *(undefined8 *)(lVar11 + lVar15) = *puVar9;
          ((undefined8 *)(lVar11 + lVar15))[1] = uVar1;
          *(undefined8 *)(lVar11 + 0x10 + lVar15) = 0;
          *(undefined1 *)(lVar11 + 0x18 + lVar15) = 0;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
          uVar1 = puVar8[1];
          lVar15 = *(longlong *)(param_1 + 0x48);
          *(undefined8 *)(lVar11 + lVar15) = *puVar8;
          ((undefined8 *)(lVar11 + lVar15))[1] = uVar1;
          *(undefined4 *)(lVar11 + 0x10 + lVar15) = *(undefined4 *)(puVar8 + 2);
          *(float *)(lVar11 + 0x14 + lVar15) =
               *(float *)((longlong)puVar8 + 0x14) + *(float *)(puVar8 + 2);
          *(undefined1 *)(lVar11 + 0x18 + lVar15) = 1;
          uVar3 = (uint)local_a8;
        }
        iVar4 = local_a8._4_4_;
      }
    }
    iVar14 = iVar4;
    if (iVar4 < 0) {
      iVar14 = -iVar4;
    }
    if (iVar14 < 0) {
      if (0 < (int)uVar3) goto LAB_18092ddae;
      if ((0 < iVar4) && (local_b0 != (undefined8 *)0x0)) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_b0,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        uVar3 = (uint)local_a8;
      }
      local_b0 = (undefined8 *)0x0;
      local_a8 = local_a8 & 0xffffffff;
      iVar4 = 0;
    }
    if ((int)uVar3 < 0) {
      lVar15 = (longlong)(int)-uVar3;
      if (0 < lVar15) {
        lVar11 = (longlong)(int)uVar3 * 0x18 + 0x14 + (longlong)local_b0;
        do {
          puVar8 = (undefined8 *)FUN_18091bf60();
          uVar1 = puVar8[1];
          *(undefined8 *)(lVar11 + -0x14) = *puVar8;
          *(undefined8 *)(lVar11 + -0xc) = uVar1;
          *(undefined8 *)(lVar11 + -4) = 0;
          lVar15 = lVar15 + -1;
          lVar11 = lVar11 + 0x18;
        } while (lVar15 != 0);
        iVar4 = local_a8._4_4_;
      }
    }
    local_a8 = local_a8 & 0xffffffff00000000;
    iVar14 = iVar4;
    if (iVar4 < 0) {
      iVar14 = -iVar4;
    }
    if (((0 < iVar14) && (0 < iVar4)) && (local_b0 != (undefined8 *)0x0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_b0,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
  }
  else {
    uVar7 = FUN_1809381f0(param_2,param_1 + 0x48);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
LAB_18092ddae:
  for (uVar7 = *(ulonglong *)(param_1 + 0x48);
      (*(ulonglong *)(param_1 + 0x48) <= uVar7 &&
      (uVar7 < (longlong)*(int *)(param_1 + 0x50) * 0x1c + *(ulonglong *)(param_1 + 0x48)));
      uVar7 = uVar7 + 0x1c) {
    FUN_1808afae0(param_1 + 0x58,uVar7);
  }
LAB_18092dde0:
  uVar7 = 0x1c;
  if (0x70 < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar6 = FUN_180941860(*param_2,param_1 + 0x68,4);
      uVar7 = (ulonglong)uVar6;
    }
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  uVar7 = FUN_1809938d0(param_2,local_90);
  if (((int)uVar7 == 0) && (uVar7 = FUN_18092ca90(param_1 + 0x20,param_2), (int)uVar7 == 0)) {
    uVar7 = FUN_1809938d0(param_2,local_70);
  }
  return uVar7;
}




/* FUN_18092de80 @ 0x18092de80 */

ulonglong FUN_18092de80(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint local_res18 [2];
  uint local_res20 [2];
  longlong *local_98;
  uint local_90 [2];
  longlong *local_88;
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  
  uVar3 = FUN_180993550(param_2,local_60,1,0x4d524150);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = FUN_180993550(param_2,local_80,0,0x424d5250);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  bVar10 = false;
  local_res18[0] = local_res18[0] & 0xffffff00;
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar3 = FUN_18092aaa0(*param_2,param_1 + 0x10);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (0x6f < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar3 = FUN_180941860(*param_2,param_1 + 0x34,4);
    }
    else {
      uVar3 = 0x1c;
    }
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  uVar3 = 0;
  uVar6 = 0;
  uVar8 = 0;
  if (*(uint *)(param_2 + 8) < 0x70) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      plVar1 = (longlong *)*param_2;
      if (*plVar1 == 0) {
        uVar8 = 0x1c;
        uVar9 = 1;
      }
      else {
        if (plVar1[2] == 0) {
LAB_18092dfc6:
          uVar9 = FUN_1808441a0(*plVar1,local_res20,1,1,0);
          if (uVar9 == 0) {
            bVar10 = (char)local_res20[0] != '\0';
            local_res18[0] = CONCAT31(local_res18[0]._1_3_,bVar10);
            uVar9 = (uint)((char)local_res20[0] == '\0');
            goto LAB_18092e000;
          }
        }
        else {
          local_98 = (longlong *)((ulonglong)local_98 & 0xffffffff00000000);
          uVar9 = FUN_180844ab0(*plVar1,&local_98);
          if (uVar9 == 0) {
            if ((ulonglong)plVar1[2] < ((ulonglong)local_98 & 0xffffffff) + 1) {
              uVar8 = 0x11;
              uVar9 = 1;
              goto LAB_18092e000;
            }
            goto LAB_18092dfc6;
          }
        }
        uVar8 = uVar9;
        uVar9 = 1;
      }
    }
    else {
      uVar8 = 0x1c;
      uVar9 = 1;
    }
LAB_18092e000:
    if (uVar8 != 0) {
      return (ulonglong)uVar8;
    }
  }
  else {
    uVar9 = 1;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_98 = (longlong *)*param_2;
  uVar8 = 0;
  if (*local_98 == 0) {
    uVar4 = 0x1c;
LAB_18092e164:
    bVar10 = (byte)local_res18[0];
  }
  else {
    if (local_98[2] != 0) {
      local_res20[0] = 0;
      uVar4 = FUN_180844ab0(*local_98,local_res20);
      if ((int)uVar4 == 0) {
        if ((ulonglong)local_res20[0] + 4 <= (ulonglong)local_98[2]) goto LAB_18092e069;
        uVar4 = 0x11;
      }
      goto LAB_18092e164;
    }
LAB_18092e069:
    uVar4 = FUN_1808441a0(*local_98,local_90,1,4,0);
    if ((int)uVar4 != 0) goto LAB_18092e164;
    switch(local_90[0]) {
    case 0:
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      break;
    case 1:
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x30) = 1;
      break;
    case 2:
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x30) = 2;
      break;
    case 3:
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x30) = 3;
      break;
    case 4:
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x30) = 4;
      break;
    case 5:
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x30) = 5;
      break;
    case 6:
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x30) = 6;
      break;
    case 7:
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x30) = 7;
      break;
    case 8:
      uVar4 = 0;
      *(undefined4 *)(param_1 + 0x30) = 8;
      break;
    case 9:
      *(undefined4 *)(param_1 + 0x30) = 9;
      uVar4 = uVar3;
      break;
    default:
      uVar4 = 0xd;
      goto LAB_18092e164;
    }
  }
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar4 = FUN_180933c70(*param_2,param_1 + 0x50);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar4 = FUN_18092a8f0(*param_2,param_1 + 0x38);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar4 = FUN_18092a8f0(*param_2,param_1 + 0x3c);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar4 = FUN_18092a8f0(*param_2,param_1 + 0x4c);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar4 = FUN_18092a8f0(*param_2,param_1 + 0x40);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar4 = FUN_18092a8f0(*param_2,param_1 + 0x44);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(uint *)(param_2 + 8) < 0x70) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      plVar1 = (longlong *)*param_2;
      local_88 = plVar1;
      if (*plVar1 == 0) {
        local_res20[0] = 0;
        local_98 = (longlong *)CONCAT44(local_98._4_4_,1);
        uVar2 = 0x1c;
      }
      else if (plVar1[2] == 0) {
LAB_18092e2cc:
        uVar2 = FUN_1808441a0(*local_88,local_res18,1,1,0);
        if (uVar2 == 0) {
          local_res20[0] = (uint)((byte)local_res18[0] != '\0');
          local_98 = (longlong *)CONCAT44(local_98._4_4_,(uint)((byte)local_res18[0] == '\0'));
          uVar2 = uVar8;
        }
        else {
          local_res20[0] = 0;
          local_98 = (longlong *)CONCAT44(local_98._4_4_,1);
        }
      }
      else {
        local_res20[0] = 0;
        uVar2 = FUN_180844ab0(*plVar1,local_res20);
        if (uVar2 == 0) {
          if ((ulonglong)local_res20[0] + 1 <= (ulonglong)plVar1[2]) goto LAB_18092e2cc;
          local_res20[0] = 0;
          local_98 = (longlong *)CONCAT44(local_98._4_4_,1);
          uVar2 = 0x11;
        }
        else {
          local_res20[0] = 0;
          local_98 = (longlong *)CONCAT44(local_98._4_4_,1);
        }
      }
    }
    else {
      local_res20[0] = 0;
      local_98 = (longlong *)CONCAT44(local_98._4_4_,1);
      uVar2 = 0x1c;
    }
    if (uVar2 != 0) {
      return (ulonglong)uVar2;
    }
  }
  else {
    local_res20[0] = 0;
    local_98 = (longlong *)CONCAT44(local_98._4_4_,1);
  }
  uVar7 = 1;
  uVar2 = 1;
  if ((*(uint *)(param_2 + 8) < 0x60) && (uVar4 = FUN_180993f70(param_2), (int)uVar4 != 0)) {
    return uVar4;
  }
  if (0x51 < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar4 = FUN_18092a8f0(*param_2,param_1 + 0x48);
    }
    else {
      uVar4 = 0x1c;
    }
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  uVar5 = uVar8;
  if (0x1d < (int)param_2[8] - 0x52U) goto LAB_18092e419;
  uVar2 = uVar7;
  if (*(int *)(param_2[1] + 0x18) == 0) {
    local_88 = (longlong *)*param_2;
    if (*local_88 == 0) {
      uVar8 = 0x1c;
      uVar6 = 0;
    }
    else {
      if (local_88[2] == 0) {
LAB_18092e3d5:
        uVar6 = FUN_1808441a0(*local_88,local_res18,1,1,0);
        if (uVar6 == 0) {
          uVar6 = (uint)((byte)local_res18[0] != '\0');
          uVar2 = (uint)((byte)local_res18[0] == '\0');
          goto LAB_18092e40c;
        }
      }
      else {
        local_90[0] = 0;
        uVar6 = FUN_180844ab0(*local_88,local_90);
        if (uVar6 == 0) {
          if ((ulonglong)local_88[2] < (ulonglong)local_90[0] + 1) {
            uVar8 = 0x11;
            uVar6 = 0;
            goto LAB_18092e40c;
          }
          goto LAB_18092e3d5;
        }
      }
      uVar8 = uVar6;
      uVar6 = 0;
    }
  }
  else {
    uVar8 = 0x1c;
  }
LAB_18092e40c:
  uVar5 = uVar6;
  if (uVar8 != 0) {
    return (ulonglong)uVar8;
  }
LAB_18092e419:
  if (*(uint *)(param_2 + 8) < 0x70) {
    *(uint *)(param_1 + 0x34) =
         ((((uint)bVar10 | *(uint *)(param_1 + 0x34)) & ~uVar9 | local_res20[0] * 2) &
          ~((int)local_98 * 2) | uVar5 * 4) & ~(uVar2 * 4);
  }
  if ((*(uint *)(param_2 + 8) < 0x87) && ((*(uint *)(param_1 + 0x34) >> 3 & 1) != 0)) {
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) - DAT_180b26e1c;
  }
  if (0x8a < *(uint *)(param_2 + 8)) {
    local_res20[0] = 0;
    uVar4 = FUN_180943df0(*param_2,local_res20);
    uVar8 = local_res20[0];
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar9 = local_res20[0] & 1;
    uVar6 = local_res20[0] >> 1;
    uVar4 = fmod_memory_op_2_1809867f0((longlong *)(param_1 + 0x60),uVar6);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    local_res18[0] = 0;
    uVar4 = uVar3;
    if (uVar8 >> 1 != 0) {
      do {
        uVar3 = FUN_180993740(param_2,uVar3);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar3 = FUN_180933c70(*param_2,(longlong)(int)uVar4 * 0x10 + *(longlong *)(param_1 + 0x60));
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar3 = FUN_180993a30(param_2,local_res18);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar8 = (int)uVar4 + 1;
        local_res18[0] = local_res18[0] & -uVar9;
        uVar3 = (ulonglong)local_res18[0];
        uVar4 = (ulonglong)uVar8;
      } while ((int)uVar8 < (int)uVar6);
    }
  }
  uVar3 = FUN_1809938d0(param_2,local_80);
  if (((int)uVar3 == 0) && (uVar3 = FUN_18092ec20(param_1,param_2), (int)uVar3 == 0)) {
    uVar3 = FUN_1809938d0(param_2,local_60);
  }
  return uVar3;
}




/* FUN_18092e5c0 @ 0x18092e5c0 */

ulonglong FUN_18092e5c0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  uint local_res18 [2];
  uint local_res20 [2];
  undefined1 local_38 [32];
  
  uVar3 = FUN_180993550(param_2,local_38,0,0x46454d50);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  local_res18[0] = *(uint *)(param_1 + 0x50);
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  iVar5 = 0;
  plVar1 = (longlong *)*param_2;
  uVar3 = 0x1c;
  if (*plVar1 == 0) {
    uVar4 = 0x1c;
    goto LAB_18092e691;
  }
  if (plVar1[2] != 0) {
    local_res20[0] = 0;
    uVar4 = FUN_180844ab0(*plVar1,local_res20);
    if ((int)uVar4 != 0) goto LAB_18092e691;
    if ((ulonglong)plVar1[2] < (ulonglong)local_res20[0] + 4) {
      uVar4 = 0x11;
      goto LAB_18092e691;
    }
  }
  uVar4 = FUN_1808441a0(*plVar1,local_res18,1,4,0);
LAB_18092e691:
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (local_res18[0] < 0x400) {
    uVar4 = FUN_180943770(param_1 + 0x48);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (0 < (int)local_res18[0]) {
      do {
        uVar4 = FUN_18093e930(param_1,param_2,iVar5);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)local_res18[0]);
    }
    if (0x6d < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar2 = FUN_180934370(*param_2,param_1 + 0x5c);
        uVar3 = (ulonglong)uVar2;
      }
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar2 = FUN_1809938d0(param_2,local_38);
    if ((uVar2 == 0) && (uVar2 = FUN_18092ec20(param_1,param_2), uVar2 == 0)) {
      return 0;
    }
    return (ulonglong)uVar2;
  }
  return 0xd;
}




/* FUN_18092e770 @ 0x18092e770 */

ulonglong FUN_18092e770(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint local_res18 [2];
  uint local_res20 [2];
  undefined1 local_58 [32];
  
  uVar4 = FUN_180993550(param_2,local_58,0,0x54534c50);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  plVar2 = (longlong *)*param_2;
  uVar4 = 0;
  uVar7 = 0x1c;
  if (*plVar2 == 0) {
    uVar5 = 0x1c;
  }
  else {
    if (plVar2[2] != 0) {
      local_res18[0] = 0;
      uVar5 = FUN_180844ab0(*plVar2,local_res18);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if ((ulonglong)plVar2[2] < (ulonglong)local_res18[0] + 4) {
        uVar5 = 0x11;
        goto LAB_18092e847;
      }
    }
    uVar5 = FUN_1808441a0(*plVar2,local_res20,1,4,0);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    *(uint *)(param_1 + 2) = local_res20[0];
    uVar5 = 0xd;
    if (local_res20[0] < 5) {
      uVar5 = uVar4;
    }
  }
LAB_18092e847:
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  plVar2 = (longlong *)*param_2;
  if (*plVar2 == 0) {
    uVar5 = 0x1c;
  }
  else {
    if (plVar2[2] != 0) {
      local_res18[0] = 0;
      uVar5 = FUN_180844ab0(*plVar2,local_res18);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if ((ulonglong)plVar2[2] < (ulonglong)local_res18[0] + 4) {
        uVar5 = 0x11;
        goto LAB_18092e8d6;
      }
    }
    uVar5 = FUN_1808441a0(*plVar2,local_res20,1,4,0);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    *(uint *)((longlong)param_1 + 0x14) = local_res20[0];
    uVar5 = 0xd;
    if (local_res20[0] < 3) {
      uVar5 = uVar4;
    }
  }
LAB_18092e8d6:
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  local_res20[0] = 0;
  uVar5 = FUN_180943df0(*param_2,local_res20);
  uVar6 = local_res20[0];
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar8 = local_res20[0] & 1;
  uVar9 = local_res20[0] >> 1;
  uVar5 = FUN_180943310(param_1,uVar9);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  local_res18[0] = 0;
  uVar5 = uVar4;
  if (uVar6 >> 1 != 0) {
    do {
      uVar4 = FUN_180993740(param_2,uVar4);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      lVar1 = *param_1 + (longlong)(int)uVar5 * 0x14;
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      lVar3 = *param_2;
      uVar4 = FUN_18092aaa0(lVar3,lVar1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_18092a8f0(lVar3,lVar1 + 0x10);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_180993a30(param_2,local_res18);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar6 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar6;
      local_res18[0] = local_res18[0] & -uVar8;
      uVar4 = (ulonglong)local_res18[0];
    } while ((int)uVar6 < (int)uVar9);
  }
  if (2 < (int)param_2[8] - 0x65U) goto LAB_18092ea4e;
  bVar10 = false;
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  plVar2 = (longlong *)*param_2;
  if (*plVar2 != 0) {
    if (plVar2[2] == 0) {
LAB_18092ea0d:
      uVar6 = FUN_1808441a0(*plVar2,local_res18,1,1,0);
      uVar7 = (ulonglong)uVar6;
      if (uVar6 == 0) {
        bVar10 = (char)local_res18[0] != '\0';
      }
    }
    else {
      local_res20[0] = 0;
      uVar6 = FUN_180844ab0(*plVar2,local_res20);
      uVar7 = (ulonglong)uVar6;
      if (uVar6 == 0) {
        if ((ulonglong)local_res20[0] + 1 <= (ulonglong)plVar2[2]) goto LAB_18092ea0d;
        uVar7 = 0x11;
      }
    }
  }
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  if (bVar10) {
    *(undefined4 *)(param_1 + 2) = 3;
  }
LAB_18092ea4e:
  uVar4 = FUN_1809938d0(param_2,local_58);
  return uVar4;
}




/* FUN_18092ea80 @ 0x18092ea80 */

void FUN_18092ea80(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_18092e770(param_1 + 0xd8);
  if (iVar1 == 0) {
    FUN_18092ce00(param_1,param_2);
  }
  return;
}




/* FUN_18092eac0 @ 0x18092eac0 */

ulonglong FUN_18092eac0(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar2 = FUN_180993550(param_2,local_28,1,0x46464550);
  if (((int)uVar2 == 0) && (uVar2 = FUN_180993550(param_2,local_48,0,0x42464550), (int)uVar2 == 0))
  {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092aaa0(*param_2,param_1 + 0x10);
    if (uVar1 != 0) {
      return (ulonglong)uVar1;
    }
    if ((*(uint *)(param_2 + 8) < 0x5b) &&
       (uVar2 = FUN_180943c20(param_2,param_1 + 0x44), (int)uVar2 != 0)) {
      return uVar2;
    }
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_180933c70(*param_2,param_1 + 0x60);
    if (uVar1 != 0) {
      return (ulonglong)uVar1;
    }
    uVar2 = 0x1c;
    if (0x35 < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar3 = FUN_180933c70(*param_2,param_1 + 0x70);
      }
      else {
        uVar3 = 0x1c;
      }
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    if (0x3c < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar1 = FUN_180934370(*param_2,param_1 + 0x40);
        uVar2 = (ulonglong)uVar1;
      }
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    uVar2 = FUN_1809938d0(param_2,local_48);
    if (((int)uVar2 == 0) && (uVar2 = FUN_18092e5c0(param_1,param_2), (int)uVar2 == 0)) {
      uVar2 = FUN_1809938d0(param_2,local_28);
    }
  }
  return uVar2;
}




/* FUN_18092ec20 @ 0x18092ec20 */

undefined8 FUN_18092ec20(undefined8 param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  int local_res18 [2];
  uint local_res20 [2];
  undefined4 local_68 [2];
  longlong local_60;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  uVar3 = FUN_180993550(param_2,local_38,1,0x53505250);
  if ((int)uVar3 == 0) {
    iVar4 = 0;
    local_res18[0] = 0;
    uVar3 = FUN_180993fb0(param_2,local_res18);
    if ((int)uVar3 != 0x12) {
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (0 < local_res18[0]) {
        do {
          uVar3 = FUN_180993550(param_2,local_58,0,0x504f5250);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          local_68[0] = 0;
          if (*(int *)(param_2[1] + 0x18) != 0) {
            return 0x1c;
          }
          plVar1 = (longlong *)*param_2;
          if (*plVar1 == 0) {
            uVar3 = 0x1c;
          }
          else {
            if (plVar1[2] != 0) {
              local_res20[0] = 0;
              uVar3 = FUN_180844ab0(*plVar1,local_res20);
              if ((int)uVar3 != 0) {
                return uVar3;
              }
              if ((ulonglong)plVar1[2] < (ulonglong)local_res20[0] + 4) {
                uVar3 = 0x11;
                goto LAB_18092ed4c;
              }
            }
            uVar3 = FUN_1808441a0(*plVar1,local_68,1,4,0);
          }
LAB_18092ed4c:
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          local_60 = 0;
          uVar3 = fmod_property_op_3(param_1,local_68[0],&local_60);
          lVar2 = local_60;
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          if (*(int *)(param_2[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar3 = FUN_180941860(*param_2,local_60 + 0x48,2);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          if (*(int *)(param_2[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar3 = FUN_180941860(*param_2,lVar2 + 0x4a);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          if (*(int *)(param_2[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar3 = FUN_18092aaa0(*param_2,lVar2 + 0x30);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180938480(param_2,lVar2 + 0x20);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180936db0(param_2,lVar2 + 0x10);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          *(undefined4 *)(lVar2 + 0x44) = 0xffffffff;
          uVar3 = FUN_1809938d0(param_2,local_58);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_res18[0]);
      }
    }
    uVar3 = FUN_1809938d0(param_2,local_38);
  }
  return uVar3;
}




/* FUN_18092ee70 @ 0x18092ee70 */

undefined8 FUN_18092ee70(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180993740(param_2,0);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092aaa0(*param_2,param_1 + 0x10);
    if (((int)uVar1 == 0) && (uVar1 = FUN_180943c20(param_2,param_1 + 8), (int)uVar1 == 0)) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_180941860(*param_2,param_1 + 0xc,4);
      if ((int)uVar1 == 0) {
        uVar1 = FUN_180993a30(param_2,0);
      }
    }
  }
  return uVar1;
}




/* FUN_18092ef00 @ 0x18092ef00 */

undefined8 FUN_18092ef00(longlong param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_48 [4];
  int local_44;
  undefined1 local_28 [32];
  
  uVar2 = FUN_180993550(param_2,local_28,1,0x4a4f5250);
  if (((((int)uVar2 == 0) && (uVar2 = FUN_180939220(param_1,param_2), (int)uVar2 == 0)) &&
      (uVar2 = FUN_18093b110(param_2,param_1 + 0x30,0x53534249,0), (int)uVar2 == 0)) &&
     ((uVar2 = FUN_18093ae60(param_2,param_1 + 0x40,0x53534247,0), (int)uVar2 == 0 &&
      (uVar2 = FUN_18093ce00(param_2,param_1 + 0x50,0x53534252,0), (int)uVar2 == 0)))) {
    if ((0x8b < *(uint *)(param_2 + 8)) &&
       (uVar2 = FUN_18093bff0(param_2,param_1 + 0x70,0x53545250,0), (int)uVar2 != 0)) {
      return uVar2;
    }
    *(undefined1 *)(param_1 + 0x300) = 0;
    uVar2 = FUN_18093b9e0(param_2,param_1 + 0x60,0x5353424d);
    if (((((((int)uVar2 == 0) &&
           (uVar2 = FUN_180939980(param_2,param_1 + 0x80,0x58464542,0), (int)uVar2 == 0)) &&
          ((uVar2 = FUN_18093c7d0(param_2,param_1 + 0x90,0x58464550,0), (int)uVar2 == 0 &&
           (((uVar2 = FUN_18093d3b0(param_2,param_1 + 0xa0,0x58464553,0), (int)uVar2 == 0 &&
             (uVar2 = FUN_18093d610(param_2,param_1 + 0xb0,0x58464353,0), (int)uVar2 == 0)) &&
            (uVar2 = FUN_18093e140(param_2,param_1 + 0xc0,0x53414356,0), (int)uVar2 == 0)))))) &&
         ((uVar2 = FUN_18093ab20(param_2,param_1 + 0x1a0,0x53545645,0), (int)uVar2 == 0 &&
          (uVar2 = FUN_18093de40(param_2,param_1 + 0xd0,0x534e4c54,0), (int)uVar2 == 0)))) &&
        (uVar2 = FUN_18093c2a0(param_2,param_1 + 0x1c0,0x534c4d50,0), (int)uVar2 == 0)) &&
       ((((uVar2 = FUN_18093c570(param_2,param_1 + 0x1b0,0x534d5250,0), (int)uVar2 == 0 &&
          (uVar2 = FUN_180939ee0(param_2,param_1 + 0x180,0x53525443,0), (int)uVar2 == 0)) &&
         ((uVar2 = FUN_18093a1a0(param_2,param_1 + 0x1d0,0x53565243,0), (int)uVar2 == 0 &&
          (((((uVar2 = FUN_18093b740(param_2,param_1 + 0x1e0,0x5347504d,0), (int)uVar2 == 0 &&
              (uVar2 = FUN_18093bc90(param_2,param_1 + 0x150,0x5349554d,0), (int)uVar2 == 0)) &&
             (uVar2 = FUN_18093d0b0(param_2,param_1 + 0x160,0x53495053,0), (int)uVar2 == 0)) &&
            ((uVar2 = FUN_18093ca90(param_2,param_1 + 0x170,0x53495250,0), (int)uVar2 == 0 &&
             (uVar2 = FUN_18093a850(param_2,param_1 + 0xe0,0x53495645,0), (int)uVar2 == 0)))) &&
           (uVar2 = FUN_18093e430(param_2,param_1 + 0xf0,0x53494157,0), (int)uVar2 == 0)))))) &&
        (uVar2 = FUN_18093a4e0(param_2,param_1 + 0x100,0x53494645,0), (int)uVar2 == 0)))) {
      if ((0x76 < *(uint *)(param_2 + 8)) &&
         (uVar2 = FUN_180939c20(param_2,param_1 + 0x110,0x53444d43,0), (int)uVar2 != 0)) {
        return uVar2;
      }
      if ((0x80 < *(uint *)(param_2 + 8)) &&
         (uVar2 = FUN_18093d870(param_2,param_1 + 0x120,0x534e4c53,0), (int)uVar2 != 0)) {
        return uVar2;
      }
      if ((*(uint *)(param_2 + 8) < 0x3c) &&
         (uVar2 = FUN_180993ee0(param_2,0x53425553), (int)uVar2 != 0)) {
        return uVar2;
      }
      if ((0x50 < *(uint *)(param_2 + 8)) &&
         (uVar2 = FUN_18093b3c0(param_2,param_1 + 0x130,0x5356574c,0), (int)uVar2 != 0)) {
        return uVar2;
      }
      uVar2 = FUN_1809396d0(param_2,param_1 + 0x140,0x53564157,param_1);
      if (((((int)uVar2 == 0) &&
           (uVar2 = FUN_18093dbe0(param_2,param_1 + 0x1f0,0x53414e53,0), (int)uVar2 == 0)) &&
          (uVar2 = FUN_180935c50(param_2,param_1 + 400,0x53444f4d,0), (int)uVar2 == 0)) &&
         (uVar2 = FUN_180993550(param_2,local_48,0,0x48444e53), (int)uVar2 == 0)) {
        if ((local_44 != 0) && (uVar2 = FUN_18098fcd0(param_1 + 0x270,param_2), (int)uVar2 != 0)) {
          return uVar2;
        }
        uVar2 = FUN_1809938d0(param_2,local_48);
        if ((((int)uVar2 == 0) && (uVar2 = FUN_18093faf0(param_1,param_2), (int)uVar2 == 0)) &&
           (uVar2 = FUN_18093f8a0(param_1,param_2), (int)uVar2 == 0)) {
          if (0x58 < *(uint *)(param_2 + 8)) {
            uVar2 = FUN_180993550(param_2,local_48,0,0x48534148);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            if ((((*(byte *)(param_1 + 0x21c) & 4) != 0) &&
                ((*(uint *)(param_1 + 0x2f8) & 0x10000000) != 0)) &&
               (uVar2 = FUN_180935e90(param_2,param_1 + 0x290,0), (int)uVar2 != 0)) {
              return uVar2;
            }
            uVar2 = FUN_1809938d0(param_2,local_48);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
          }
          if (0x5c < *(uint *)(param_2 + 8)) {
            uVar2 = FUN_180993550(param_2,local_48,0,0x204c4544);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            if ((((*(byte *)(param_1 + 0x21c) & 8) != 0) &&
                (cVar1 = FUN_18098fa00(param_1), cVar1 != '\0')) &&
               (uVar2 = FUN_180935ff0(param_2,param_1 + 0x2a0,0), (int)uVar2 != 0)) {
              return uVar2;
            }
            uVar2 = FUN_1809938d0(param_2,local_48);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
          }
          if (0x5e < *(uint *)(param_2 + 8)) {
            uVar2 = FUN_180993550(param_2,local_48,0,0x4554554d);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            if (((*(byte *)(param_1 + 0x21c) & 8) != 0) &&
               (cVar1 = FUN_18098fa00(param_1), cVar1 != '\0')) {
              uVar2 = FUN_180938480(param_2,param_1 + 0x2b0);
              if ((int)uVar2 != 0) {
                return uVar2;
              }
              uVar2 = FUN_180938480(param_2,param_1 + 0x2c0);
              if ((int)uVar2 != 0) {
                return uVar2;
              }
            }
            uVar2 = FUN_1809938d0(param_2,local_48);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
          }
          if (0x61 < *(uint *)(param_2 + 8)) {
            uVar2 = FUN_180993550(param_2,local_48,0,0x49464552);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            if ((((*(byte *)(param_1 + 0x21c) & 8) != 0) &&
                (cVar1 = FUN_18098fa00(param_1), cVar1 != '\0')) &&
               (uVar2 = FUN_180935ff0(param_2,param_1 + 0x2d0,0), (int)uVar2 != 0)) {
              return uVar2;
            }
            uVar2 = FUN_1809938d0(param_2,local_48);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
          }
          if (0x77 < *(uint *)(param_2 + 8)) {
            uVar2 = FUN_180993550(param_2,local_48,0,0x54414c50);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            if (local_44 != 0) {
              lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x10,
                                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_serialization.cpp"
                                    ,0xe32,0);
              *(longlong *)(param_1 + 0x308) = lVar3;
              if (lVar3 == 0) {
                return 0x26;
              }
              if (*(int *)(param_2[1] + 0x18) == 0) {
                FUN_18092aaa0(*param_2,lVar3);
              }
            }
            uVar2 = FUN_1809938d0(param_2,local_48);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
          }
          uVar2 = FUN_1809938d0(param_2,local_28);
        }
      }
    }
  }
  return uVar2;
}




/* FUN_18092f600 @ 0x18092f600 */

ulonglong FUN_18092f600(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 local_res18 [4];
  undefined1 local_res1c [12];
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  uVar3 = FUN_180993550(param_2,local_38,1,0x54495053);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = FUN_180993550(param_2,local_58,0,0x42495053);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x10);
  if (uVar2 != 0) {
LAB_18092f6aa:
    return (ulonglong)uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_180941860(*param_2,param_1 + 0xf0,4);
  if (uVar2 != 0) goto LAB_18092f6aa;
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_180941860(*param_2,param_1 + 0xf8,4);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(uint *)(param_2 + 8) < 0x8a) {
    if (*(int *)(param_1 + 0xf8) != 0) goto LAB_18092f710;
  }
  else {
    if (0x8d < *(uint *)(param_2 + 8)) goto LAB_18092f726;
LAB_18092f710:
    if (*(int *)(param_1 + 0xf8) != 0x7fffffff) goto LAB_18092f726;
  }
  *(undefined4 *)(param_1 + 0xf8) = 0x21;
LAB_18092f726:
  uVar3 = FUN_18092a400(param_2,param_1 + 0x100);
  if ((int)uVar3 == 0) {
    uVar3 = 0x1c;
    if (*(uint *)(param_2 + 8) < 0x68) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar1 = *param_2;
        uVar4 = FUN_18092a8f0(uVar1,local_res18);
        if ((int)uVar4 == 0) {
          uVar4 = FUN_18092a8f0(uVar1,local_res1c);
        }
      }
      else {
        uVar4 = 0x1c;
      }
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    if (0x38 < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar4 = FUN_180941860(*param_2,param_1 + 0xf4,4);
      }
      else {
        uVar4 = 0x1c;
      }
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    if (0x5d < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar2 = FUN_18092a8f0(*param_2,param_1 + 0xfc);
        uVar3 = (ulonglong)uVar2;
      }
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    if ((((*(uint *)(param_2 + 8) < 0x85) ||
         (uVar3 = FUN_18092a5a0(param_2,param_1 + 0x108), (int)uVar3 == 0)) &&
        (uVar3 = FUN_1809938d0(param_2,local_58), (int)uVar3 == 0)) &&
       (uVar3 = FUN_18092ea80(param_1,param_2), (int)uVar3 == 0)) {
      uVar3 = FUN_1809938d0(param_2,local_38);
    }
  }
  return uVar3;
}




/* FUN_18092f850 @ 0x18092f850 */

undefined8 FUN_18092f850(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993550(param_2,local_28,1,0x46464553);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993550(param_2,local_48,0,0x42464553), (int)uVar1 == 0))
  {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092aaa0(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if ((*(uint *)(param_2 + 8) < 0x5b) &&
         (uVar1 = FUN_180943c20(param_2,param_1 + 0x44), (int)uVar1 != 0)) {
        return uVar1;
      }
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092aaa0(*param_2,param_1 + 0x4c);
      if ((int)uVar1 == 0) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x48);
        if ((int)uVar1 == 0) {
          if (0x3c < *(uint *)(param_2 + 8)) {
            if (*(int *)(param_2[1] + 0x18) == 0) {
              uVar1 = FUN_180934370(*param_2,param_1 + 0x40);
            }
            else {
              uVar1 = 0x1c;
            }
            if ((int)uVar1 != 0) {
              return uVar1;
            }
          }
          uVar1 = FUN_1809938d0(param_2,local_48);
          if (((int)uVar1 == 0) && (uVar1 = FUN_18092ec20(param_1,param_2), (int)uVar1 == 0)) {
            uVar1 = FUN_1809938d0(param_2,local_28);
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_18092f980 @ 0x18092f980 */

undefined8 FUN_18092f980(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  if ((0x87 < *(uint *)(param_2 + 8)) &&
     (uVar1 = FUN_180993550(param_2,local_28,1,0x46464353), (int)uVar1 != 0)) {
    return uVar1;
  }
  uVar1 = FUN_180993550(param_2,local_48,0,0x46454353);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092aaa0(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_180934370(*param_2,param_1 + 0x6c);
      if (((int)uVar1 == 0) && (uVar1 = FUN_180936db0(param_2,param_1 + 0x48,0), (int)uVar1 == 0)) {
        if ((*(int *)(param_2 + 8) - 0x4aU < 0x11) &&
           (uVar1 = FUN_180943c20(param_2,param_1 + 0x44), (int)uVar1 != 0)) {
          return uVar1;
        }
        if ((0x52 < *(uint *)(param_2 + 8)) &&
           (uVar1 = FUN_180936db0(param_2,param_1 + 0x58,0), (int)uVar1 != 0)) {
          return uVar1;
        }
        if (0x87 < *(uint *)(param_2 + 8)) {
          if (*(int *)(param_2[1] + 0x18) == 0) {
            uVar1 = FUN_18092a8f0(*param_2,param_1 + 0x68);
          }
          else {
            uVar1 = 0x1c;
          }
          if ((int)uVar1 != 0) {
            return uVar1;
          }
        }
        uVar1 = FUN_1809938d0(param_2,local_48);
        if ((int)uVar1 == 0) {
          if (*(uint *)(param_2 + 8) < 0x88) {
            uVar1 = 0;
          }
          else {
            uVar1 = FUN_18092ec20(param_1,param_2);
            if ((int)uVar1 == 0) {
              uVar1 = FUN_1809938d0(param_2,local_28);
              return uVar1;
            }
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_18092faf0 @ 0x18092faf0 */

ulonglong FUN_18092faf0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint local_res18 [2];
  uint local_res20 [2];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar3 = FUN_180993550(param_2,local_48,1,0x50414e53);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = FUN_180993550(param_2,local_68,0,0x42414e53);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x10);
  if (uVar2 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar2 = FUN_180941860(*param_2,param_1 + 0x44,4);
    if (uVar2 == 0) {
      uVar7 = 0;
      local_res20[0] = 0;
      uVar3 = FUN_180943df0(*param_2,local_res20);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = 0;
      uVar2 = local_res20[0] & 1;
      uVar6 = local_res20[0] >> 1;
      uVar3 = uVar7;
      uVar4 = uVar7;
      if (uVar6 != 0) {
        do {
          uVar3 = FUN_180993740(param_2,uVar3);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180938bd0(param_2,param_1 + 0x30,uVar4,param_1);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180993a30(param_2,local_res18);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar5 = (int)uVar4 + 1;
          local_res18[0] = local_res18[0] & -uVar2;
          uVar3 = (ulonglong)local_res18[0];
          uVar4 = (ulonglong)uVar5;
        } while ((int)uVar5 < (int)uVar6);
      }
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar2 = FUN_180934370(*param_2,param_1 + 0x48);
      if (uVar2 != 0) {
        return (ulonglong)uVar2;
      }
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      plVar1 = (longlong *)*param_2;
      uVar3 = 0x1c;
      if (*plVar1 == 0) {
        uVar4 = 0x1c;
      }
      else {
        if (plVar1[2] != 0) {
          local_res18[0] = 0;
          uVar4 = FUN_180844ab0(*plVar1,local_res18);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if ((ulonglong)plVar1[2] < (ulonglong)local_res18[0] + 4) {
            uVar4 = 0x11;
            goto LAB_18092fd35;
          }
        }
        uVar4 = FUN_1808441a0(*plVar1,local_res20,1,4,0);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        *(uint *)(param_1 + 0x4c) = local_res20[0];
        uVar4 = 0xd;
        if (local_res20[0] < 7) {
          uVar4 = uVar7;
        }
      }
LAB_18092fd35:
      if ((int)uVar4 == 0) {
        if (0x32 < *(uint *)(param_2 + 8)) {
          if (*(int *)(param_2[1] + 0x18) == 0) {
            uVar2 = FUN_18092a8f0(*param_2,param_1 + 0x40);
            uVar3 = (ulonglong)uVar2;
          }
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
        uVar4 = FUN_1809938d0(param_2,local_68);
        if (((int)uVar4 == 0) && (uVar4 = FUN_18092ec20(param_1,param_2), (int)uVar4 == 0)) {
          uVar4 = FUN_1809938d0(param_2,local_48);
        }
      }
      return uVar4;
    }
  }
  return (ulonglong)uVar2;
}




/* FUN_18092fdb0 @ 0x18092fdb0 */

ulonglong FUN_18092fdb0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_res18 [2];
  uint local_res20 [2];
  undefined4 *local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar2 = FUN_180993550(param_2,local_48,1,0x4e4c4d54);
  if (((int)uVar2 == 0) && (uVar2 = FUN_180993550(param_2,local_68,0,0x424e4c54), (int)uVar2 == 0))
  {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x10);
    if ((int)uVar2 == 0) {
      puVar3 = (undefined4 *)FUN_18091bf60();
      local_88 = *puVar3;
      uStack_84 = puVar3[1];
      uStack_80 = puVar3[2];
      uStack_7c = puVar3[3];
      if (*(uint *)(param_2 + 8) < 0x6d) {
        if (*(int *)(param_2[1] + 0x18) == 0) {
          uVar1 = *param_2;
          uVar2 = FUN_180941860(uVar1,&local_88,4);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar2 = FUN_180941860(uVar1,&uStack_84,2);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar2 = FUN_180941860(uVar1,(longlong)&uStack_84 + 2,2);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar2 = FUN_180941860(uVar1,&uStack_80,8);
        }
        else {
          uVar2 = 0x1c;
        }
        if ((int)uVar2 != 0) {
          return uVar2;
        }
      }
      uVar2 = FUN_180938330(param_2,param_1 + 0x38);
      if (((int)uVar2 == 0) && (uVar2 = FUN_180938330(param_2,param_1 + 0x48), (int)uVar2 == 0)) {
        iVar6 = 0;
        if (*(uint *)(param_2 + 8) < 0x84) {
          local_98 = (undefined4 *)0x0;
          local_90 = 0;
          uVar7 = FUN_180937e80(param_2,&local_98);
          uVar2 = (ulonglong)uVar7;
          if (uVar7 != 0) {
LAB_18093006a:
            FUN_180940b00(&local_98);
            return uVar2;
          }
          puVar3 = local_98;
          if ((int)local_90 != 0) {
            for (; (local_98 <= puVar3 && (puVar3 < local_98 + (int)local_90)); puVar3 = puVar3 + 1)
            {
              plVar4 = (longlong *)
                       FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                                     "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_serialization.cpp"
                                     ,0xc0c,0,0,1);
              if (plVar4 == (longlong *)0x0) {
                uVar2 = 0x26;
                goto LAB_18093006a;
              }
              *(undefined4 *)(plVar4 + 2) = *puVar3;
              *plVar4 = (longlong)plVar4;
              plVar4[1] = (longlong)plVar4;
              plVar4[3] = 0;
              *(undefined4 *)(plVar4 + 4) = 0;
              plVar4[1] = *(longlong *)(param_1 + 0x60);
              *plVar4 = param_1 + 0x58;
              *(longlong **)(param_1 + 0x60) = plVar4;
              *(longlong **)plVar4[1] = plVar4;
            }
          }
          FUN_180940b00(&local_98);
        }
        else {
          local_res20[0] = 0;
          uVar2 = FUN_180943df0(*param_2,local_res20);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          local_res18[0] = 0;
          uVar8 = local_res20[0] & 1;
          uVar7 = local_res20[0] >> 1;
          iVar5 = iVar6;
          if (uVar7 != 0) {
            do {
              uVar2 = FUN_180993740(param_2,local_res18[0]);
              if ((int)uVar2 != 0) {
                return uVar2;
              }
              uVar2 = FUN_180938d90(param_2,param_1 + 0x58,iVar5,0);
              if ((int)uVar2 != 0) {
                return uVar2;
              }
              uVar2 = FUN_180993a30(param_2,local_res18);
              if ((int)uVar2 != 0) {
                return uVar2;
              }
              iVar5 = iVar5 + 1;
              local_res18[0] = local_res18[0] & -uVar8;
            } while (iVar5 < (int)uVar7);
          }
        }
        uVar2 = FUN_18093fc90(param_2,param_1 + 0x78,0);
        if (((((int)uVar2 == 0) &&
             (uVar2 = FUN_180936f80(param_2,param_1 + 0x88,0), (int)uVar2 == 0)) &&
            (uVar2 = FUN_1809938d0(param_2,local_68), (int)uVar2 == 0)) &&
           (uVar2 = FUN_180993550(param_2,&local_88,1,0x534e5254), (int)uVar2 == 0)) {
          local_res18[0] = 0;
          uVar2 = FUN_180993fb0(param_2,local_res18);
          if ((int)local_res18[0] < 0) {
            uVar2 = 0xd;
          }
          else {
            if ((int)uVar2 != 0x12) {
              if ((int)uVar2 != 0) {
                return uVar2;
              }
              if (0 < (int)local_res18[0]) {
                do {
                  uVar2 = FUN_180938f00(param_2,param_1 + 0x68,iVar6,0);
                  if ((int)uVar2 != 0) {
                    return uVar2;
                  }
                  iVar6 = iVar6 + 1;
                } while (iVar6 < (int)local_res18[0]);
              }
            }
            uVar2 = FUN_1809938d0(param_2,&local_88);
            if (((int)uVar2 == 0) &&
               (uVar2 = FUN_18092ca90(param_1 + 0x20,param_2), (int)uVar2 == 0)) {
              uVar2 = FUN_1809938d0(param_2,local_48);
            }
          }
        }
      }
    }
  }
  return uVar2;
}




/* FUN_180930190 @ 0x180930190 */

ulonglong FUN_180930190(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  uint local_res18 [2];
  uint local_res20 [2];
  uint local_a8;
  undefined1 local_a4 [4];
  undefined1 local_a0 [4];
  int local_9c;
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  
  uVar3 = FUN_180993550(param_2,local_60,1,0x4e415254);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = FUN_180993550(param_2,local_80,0,0x424e5254);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x10);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x20);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_180941860(*param_2,param_1 + 0x30,4);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_180941860(*param_2,param_1 + 0x34,4);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  uVar3 = FUN_18093ed80(param_1,param_2);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = FUN_18092a5a0(param_2,param_1 + 0x50);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092a8f0(*param_2,param_1 + 0x58);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  uVar3 = 0x1c;
  if (0x7e < *(uint *)(param_2 + 8)) goto LAB_180930666;
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*param_2;
  uVar6 = 0;
  iVar7 = 0;
  if (*plVar1 == 0) {
    uVar4 = 0x1c;
  }
  else if (plVar1[2] == 0) {
LAB_180930348:
    uVar4 = FUN_1808441a0(*plVar1,local_a4,1,4,0);
  }
  else {
    local_res18[0] = 0;
    uVar4 = FUN_180844ab0(*plVar1,local_res18);
    if ((int)uVar4 == 0) {
      if ((ulonglong)local_res18[0] + 4 <= (ulonglong)plVar1[2]) goto LAB_180930348;
      uVar4 = 0x11;
    }
  }
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  bVar8 = *(uint *)(param_2 + 8) < 0x34;
  bVar9 = false;
  local_res18[0] = CONCAT31(local_res18[0]._1_3_,bVar8);
  if (0x37 < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      plVar1 = (longlong *)*param_2;
      if (*plVar1 == 0) {
        uVar4 = 0x1c;
      }
      else if (plVar1[2] == 0) {
LAB_1809303cf:
        uVar4 = FUN_1808441a0(*plVar1,local_res18,1,1,0);
        if ((int)uVar4 == 0) {
          bVar8 = (char)local_res18[0] != '\0';
          uVar4 = uVar6;
        }
      }
      else {
        local_res20[0] = 0;
        uVar4 = FUN_180844ab0(*plVar1,local_res20);
        if ((int)uVar4 == 0) {
          if ((ulonglong)local_res20[0] + 1 <= (ulonglong)plVar1[2]) goto LAB_1809303cf;
          uVar4 = 0x11;
        }
      }
    }
    else {
      uVar4 = 0x1c;
    }
    local_res18[0] = CONCAT31(local_res18[0]._1_3_,bVar8);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  if (0x66 < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      plVar1 = (longlong *)*param_2;
      uVar4 = uVar6;
      if (*plVar1 == 0) {
        uVar5 = 0x1c;
      }
      else if (plVar1[2] == 0) {
LAB_180930454:
        uVar5 = FUN_1808441a0(*plVar1,local_res20,1,1,0);
        uVar4 = 0;
        if ((int)uVar5 == 0) {
          uVar4 = (ulonglong)((char)local_res20[0] != '\0');
          uVar5 = uVar6;
        }
      }
      else {
        local_a8 = 0;
        uVar5 = FUN_180844ab0(*plVar1,&local_a8);
        if ((int)uVar5 == 0) {
          if ((ulonglong)local_a8 + 1 <= (ulonglong)plVar1[2]) goto LAB_180930454;
          uVar5 = 0x11;
        }
      }
      iVar7 = (int)uVar4;
    }
    else {
      uVar5 = 0x1c;
      iVar7 = 0;
    }
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  if (*(uint *)(param_2 + 8) < 0x79) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      plVar1 = (longlong *)*param_2;
      if (*plVar1 == 0) {
        uVar6 = 0x1c;
        uVar2 = 0;
      }
      else {
        if (plVar1[2] == 0) {
LAB_1809304e5:
          uVar6 = FUN_1808441a0(*plVar1,local_res20,1,1,0);
          if ((int)uVar6 == 0) {
            uVar6 = 0;
            uVar2 = (uint)((char)local_res20[0] != '\0');
            goto LAB_18093051c;
          }
        }
        else {
          local_a8 = 0;
          uVar6 = FUN_180844ab0(*plVar1,&local_a8);
          if ((int)uVar6 == 0) {
            if ((ulonglong)plVar1[2] < (ulonglong)local_a8 + 1) {
              uVar6 = 0x11;
              uVar2 = 0;
              goto LAB_18093051c;
            }
            goto LAB_1809304e5;
          }
        }
        uVar2 = 0;
      }
    }
    else {
      uVar6 = 0x1c;
      uVar2 = 0;
    }
LAB_18093051c:
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  if (0x79 < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      plVar1 = (longlong *)*param_2;
      if (*plVar1 == 0) {
        uVar6 = 0x1c;
      }
      else if (plVar1[2] == 0) {
LAB_18093057c:
        uVar6 = FUN_1808441a0(*plVar1,local_res20,1,1,0);
        if ((int)uVar6 == 0) {
          bVar9 = (char)local_res20[0] != '\0';
        }
      }
      else {
        local_a8 = 0;
        uVar6 = FUN_180844ab0(*plVar1,&local_a8);
        if ((int)uVar6 == 0) {
          if ((ulonglong)local_a8 + 1 <= (ulonglong)plVar1[2]) goto LAB_18093057c;
          uVar6 = 0x11;
        }
      }
    }
    else {
      uVar6 = 0x1c;
    }
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  if (0x7a < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      plVar1 = (longlong *)*param_2;
      if (*plVar1 == 0) {
        uVar6 = 0x1c;
      }
      else if (plVar1[2] == 0) {
LAB_180930606:
        uVar6 = FUN_1808441a0(*plVar1,local_res20,1,1,0);
        if ((int)uVar6 == 0) {
          bVar9 = (char)local_res20[0] != (char)uVar6;
        }
      }
      else {
        local_a8 = 0;
        uVar6 = FUN_180844ab0(*plVar1,&local_a8);
        if ((int)uVar6 == 0) {
          if ((ulonglong)local_a8 + 1 <= (ulonglong)plVar1[2]) goto LAB_180930606;
          uVar6 = 0x11;
        }
      }
    }
    else {
      uVar6 = 0x1c;
    }
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  *(uint *)(param_1 + 0x38) = -(uint)bVar9 & 8 | iVar7 * 2 | uVar2 * 4 | local_res18[0] & 0xff;
LAB_180930666:
  if (0x7e < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar2 = FUN_180941860(*param_2,param_1 + 0x38,4);
      uVar3 = (ulonglong)uVar2;
    }
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  uVar3 = FUN_1809938d0(param_2,local_80);
  if (((((int)uVar3 == 0) && (uVar3 = FUN_180993550(param_2,local_a0,0,0x4c545254), (int)uVar3 == 0)
       ) && (((local_9c == 0 && (0x43 < *(uint *)(param_2 + 8))) ||
             (uVar3 = FUN_180935010(param_1 + 0x60,param_2), (int)uVar3 == 0)))) &&
     (uVar3 = FUN_1809938d0(param_2,local_a0), (int)uVar3 == 0)) {
    uVar3 = FUN_1809938d0(param_2,local_60);
  }
  return uVar3;
}




/* FUN_180930730 @ 0x180930730 */

undefined8 FUN_180930730(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined4 local_res10 [6];
  
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res10[0] = *(undefined4 *)(param_1 + 0x50);
  uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))(*(undefined8 **)(*param_2 + 8),local_res10,4)
  ;
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res10[0] = *(undefined4 *)(param_1 + 0x54);
    uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                      (*(undefined8 **)(*param_2 + 8),local_res10,4);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res10[0] = *(undefined4 *)(param_1 + 0x58);
      uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res10,4);
      if ((int)uVar1 == 0) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        local_res10[0] = *(undefined4 *)(param_1 + 0x60);
        uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                          (*(undefined8 **)(*param_2 + 8),local_res10,4);
        if (((((int)uVar1 == 0) && (uVar1 = FUN_18092a3c0(param_2,param_1 + 100), (int)uVar1 == 0))
            && (uVar1 = FUN_18092a3c0(param_2,param_1 + 0x68), (int)uVar1 == 0)) &&
           (((uVar1 = FUN_18092a3c0(param_2,param_1 + 0x6c), (int)uVar1 == 0 &&
             (uVar1 = FUN_18092a3c0(param_2,param_1 + 0x70), (int)uVar1 == 0)) &&
            ((uVar1 = FUN_18092a3c0(param_2,param_1 + 0x74), (int)uVar1 == 0 &&
             (uVar1 = FUN_18092a3c0(param_2,param_1 + 0x78), (int)uVar1 == 0)))))) {
          uVar1 = FUN_1809386e0(param_2,param_1 + 0x5c,0x74);
        }
      }
    }
  }
  return uVar1;
}




/* FUN_1809308a0 @ 0x1809308a0 */

ulonglong FUN_1809308a0(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 local_res18 [2];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar2 = FUN_180993660(param_2,local_28,1,0x5453494c,0x46464542);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  iVar3 = 0;
  uVar2 = FUN_180993660(param_2,local_68,0,0x42464542,0);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
  if (uVar1 != 0) {
    return (ulonglong)uVar1;
  }
  if ((*(uint *)(param_2 + 8) < 0x5b) &&
     (uVar2 = FUN_180943d50(param_2,param_1 + 0x44), (int)uVar2 != 0)) {
    return uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  switch(*(undefined4 *)(param_1 + 0x60)) {
  default:
    local_res18[0] = 0;
    break;
  case 1:
    local_res18[0] = 1;
    break;
  case 2:
    local_res18[0] = 2;
    break;
  case 3:
    local_res18[0] = 3;
    break;
  case 4:
    local_res18[0] = 4;
    break;
  case 5:
    local_res18[0] = 5;
    break;
  case 6:
    local_res18[0] = 6;
    break;
  case 7:
    local_res18[0] = 7;
    break;
  case 8:
    local_res18[0] = 8;
    break;
  case 9:
    local_res18[0] = 9;
    break;
  case 10:
    local_res18[0] = 10;
    break;
  case 0xb:
    local_res18[0] = 0xb;
    break;
  case 0xc:
    local_res18[0] = 0xc;
    break;
  case 0xd:
    local_res18[0] = 0xd;
    break;
  case 0xe:
    local_res18[0] = 0xe;
    break;
  case 0xf:
    local_res18[0] = 0xf;
    break;
  case 0x10:
    local_res18[0] = 0x10;
    break;
  case 0x11:
    local_res18[0] = 0x11;
    break;
  case 0x12:
    local_res18[0] = 0x12;
    break;
  case 0x13:
    local_res18[0] = 0x13;
    break;
  case 0x14:
    local_res18[0] = 0x14;
    break;
  case 0x15:
    local_res18[0] = 0x15;
    break;
  case 0x16:
    local_res18[0] = 0x16;
    break;
  case 0x17:
    local_res18[0] = 0x17;
    break;
  case 0x18:
    local_res18[0] = 0x18;
    break;
  case 0x19:
    local_res18[0] = 0x19;
    break;
  case 0x1a:
    local_res18[0] = 0x1a;
    break;
  case 0x1b:
    local_res18[0] = 0x1b;
    break;
  case 0x1c:
    local_res18[0] = 0x1c;
    break;
  case 0x1d:
    local_res18[0] = 0x1d;
    break;
  case 0x1e:
    local_res18[0] = 0x1e;
    break;
  case 0x1f:
    local_res18[0] = 0x1f;
    break;
  case 0x20:
    local_res18[0] = 0x20;
    break;
  case 0x21:
    local_res18[0] = 0x21;
    break;
  case 0x22:
    local_res18[0] = 0x22;
    break;
  case 0x23:
    local_res18[0] = 0x23;
    break;
  case 0x24:
    local_res18[0] = 0x24;
  }
  uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))(*(undefined8 **)(*param_2 + 8),local_res18,4)
  ;
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_180938730(param_2,param_1 + 0x40,0x3d);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_180993950(param_2,local_68);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (*(int *)(param_1 + 0x60) == 0x1b) {
    if (*(uint *)(param_2 + 8) < 0x3b) {
      uVar2 = FUN_180939510(param_1,param_2);
      iVar3 = (int)uVar2;
      goto joined_r0x000180930c28;
    }
  }
  else if ((*(int *)(param_1 + 0x60) == 0x12) && (*(uint *)(param_2 + 8) < 0x40)) {
    uVar2 = FUN_180993660(param_2,local_48,0,0x46454d50,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res18[0] = 6;
    uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                      (*(undefined8 **)(*param_2 + 8),local_res18,4);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    do {
      uVar2 = FUN_18093eb80(param_1,param_2,iVar3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 6);
    if (0x6d < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        local_res18[0] = CONCAT31(local_res18[0]._1_3_,*(undefined1 *)(param_1 + 0x5c));
        uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                          (*(undefined8 **)(*param_2 + 8),local_res18,1);
      }
      else {
        uVar2 = 0x1c;
      }
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    uVar2 = FUN_180993950(param_2,local_48);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_180932b60(param_1,param_2);
    iVar3 = (int)uVar2;
    goto joined_r0x000180930c28;
  }
  uVar2 = FUN_180932740(param_1,param_2);
  iVar3 = (int)uVar2;
joined_r0x000180930c28:
  if (iVar3 == 0) {
    uVar2 = FUN_180993950(param_2,local_28);
  }
  return uVar2;
}




/* FUN_180930d00 @ 0x180930d00 */

ulonglong FUN_180930d00(longlong param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
                       char param_5)

{
  uint uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 local_78 [2];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [40];
  
  uVar2 = FUN_180993660(param_2,local_30,1,0x5453494c,param_3);
  if ((int)uVar2 == 0) {
    uVar3 = 0;
    uVar2 = FUN_180993660(param_2,local_70,0,param_4,0);
    if ((int)uVar2 == 0) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar2 = FUN_18092b510(*param_2,param_1 + 0x10);
        if (((((int)uVar2 == 0) &&
             ((((param_5 == '\0' || (uVar2 = FUN_180932da0(param_1 + 0x48,param_2), (int)uVar2 == 0)
                ) && (uVar2 = FUN_180993950(param_2,local_70), (int)uVar2 == 0)) &&
              ((uVar2 = FUN_180993660(param_2,local_50,0,0x20535542,0), (int)uVar2 == 0 &&
               (uVar2 = FUN_180938690(param_2,param_1 + 0xc4,0x8c), (int)uVar2 == 0)))))) &&
            (uVar2 = FUN_180943d50(param_2,param_1 + 0xc0), (int)uVar2 == 0)) &&
           ((((uVar2 = FUN_180938590(param_2,param_1 + 0x80), (int)uVar2 == 0 &&
              (uVar2 = FUN_180938590(param_2,param_1 + 0x90), (int)uVar2 == 0)) &&
             ((uVar2 = FUN_180931d40(param_1,param_2), (int)uVar2 == 0 &&
              ((uVar2 = FUN_180938690(param_2,param_1 + 0xcc,0x42), (int)uVar2 == 0 &&
               (uVar2 = FUN_180938690(param_2,param_1 + 0xd0,0x42), (int)uVar2 == 0)))))) &&
            ((*(uint *)(param_2 + 8) < 0x5b ||
             ((uVar2 = FUN_180937fa0(param_2,param_1 + 0xa0), (int)uVar2 == 0 &&
              (uVar2 = FUN_180937fa0(param_2,param_1 + 0xb0), (int)uVar2 == 0)))))))) {
          uVar1 = 0x1c;
          if (0x6e < *(uint *)(param_2 + 8)) {
            if (*(int *)(param_2[1] + 0x18) == 0) {
              local_78[0] = *(undefined4 *)(param_1 + 200);
              uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                                (*(undefined8 **)(*param_2 + 8),local_78,4);
            }
            else {
              uVar2 = 0x1c;
            }
            if ((int)uVar2 != 0) {
              return uVar2;
            }
          }
          if (0x8b < *(uint *)(param_2 + 8)) {
            if (*(int *)(param_2[1] + 0x18) == 0) {
              switch(*(undefined4 *)(param_1 + 0xd4)) {
              case 0:
                break;
              case 1:
                uVar3 = 1;
                break;
              case 2:
                uVar3 = 2;
                break;
              case 3:
                uVar3 = 3;
                break;
              case 4:
                uVar3 = 4;
                break;
              case 5:
                uVar3 = 5;
                break;
              case 6:
                uVar3 = 6;
                break;
              default:
                uVar3 = 7;
              }
              local_78[0] = uVar3;
              uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                                (*(undefined8 **)(*param_2 + 8),local_78,4);
            }
            if (uVar1 != 0) {
              return (ulonglong)uVar1;
            }
          }
          uVar2 = FUN_180993950(param_2,local_50);
          if (((int)uVar2 == 0) && (uVar2 = FUN_180932b60(param_1,param_2), (int)uVar2 == 0)) {
            uVar2 = FUN_180993950(param_2,local_30);
          }
        }
      }
      else {
        uVar2 = 0x1c;
      }
    }
  }
  return uVar2;
}




/* FUN_180931020 @ 0x180931020 */

undefined8 FUN_180931020(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined4 local_res18 [4];
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x49444d43);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993660(param_2,local_48,0,0x42444d43,0), (int)uVar1 == 0)
     ) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(undefined4 *)(param_1 + 0xd8);
      uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res18,4);
      if ((int)uVar1 == 0) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = FUN_18092b510(*param_2,param_1 + 0xdc);
        if (((((int)uVar1 == 0) &&
             (uVar1 = FUN_1809386e0(param_2,param_1 + 0xec,0x80), (int)uVar1 == 0)) &&
            (uVar1 = FUN_180993950(param_2,local_48), (int)uVar1 == 0)) &&
           (uVar1 = FUN_1809318a0(param_1,param_2), (int)uVar1 == 0)) {
          uVar1 = FUN_180993950(param_2,local_28);
        }
      }
    }
  }
  return uVar1;
}




/* FUN_180931160 @ 0x180931160 */

ulonglong FUN_180931160(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 local_res18 [2];
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [32];
  
  puVar5 = (undefined4 *)FUN_18091bf60();
  uVar2 = *puVar5;
  uVar3 = puVar5[1];
  uStack_30 = puVar5[2];
  uStack_2c = puVar5[3];
  uVar6 = FUN_180993660(param_2,local_28,0,0x4c525443,0);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar4 = FUN_18092b510(*param_2,param_1 + 0x10);
  uVar6 = (ulonglong)uVar4;
  if (uVar4 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar4 = FUN_18092b510(*param_2,param_1 + 0x20);
    uVar6 = (ulonglong)uVar4;
    if (uVar4 == 0) {
      uVar6 = 0x1c;
      if (*(uint *)(param_2 + 8) < 0x5a) {
        if (*(int *)(param_2[1] + 0x18) == 0) {
          lVar1 = *param_2;
          local_res18[0] = uVar2;
          uVar7 = (**(code **)**(undefined8 **)(lVar1 + 8))
                            (*(undefined8 **)(lVar1 + 8),local_res18,4);
          if ((int)uVar7 == 0) {
            uStack_34 = (undefined2)uVar3;
            local_res18[0] = CONCAT22(local_res18[0]._2_2_,uStack_34);
            uVar7 = (**(code **)**(undefined8 **)(lVar1 + 8))
                              (*(undefined8 **)(lVar1 + 8),local_res18,2);
            if ((int)uVar7 == 0) {
              uStack_32 = (undefined2)((uint)uVar3 >> 0x10);
              local_res18[0] = CONCAT22(local_res18[0]._2_2_,uStack_32);
              uVar7 = (**(code **)**(undefined8 **)(lVar1 + 8))
                                (*(undefined8 **)(lVar1 + 8),local_res18,2);
              if ((int)uVar7 == 0) {
                uVar7 = (**(code **)**(undefined8 **)(lVar1 + 8))
                                  (*(undefined8 **)(lVar1 + 8),&uStack_30,8);
              }
            }
          }
        }
        else {
          uVar7 = 0x1c;
        }
        if ((int)uVar7 != 0) {
          return uVar7;
        }
      }
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar4 = FUN_18092b510(*param_2,param_1 + 0x30);
        uVar6 = (ulonglong)uVar4;
        if (uVar4 == 0) {
          uVar6 = FUN_18092a380(param_2,param_1 + 0x40);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar6 = FUN_180993950(param_2,local_28);
          return uVar6;
        }
      }
    }
  }
  return uVar6;
}




/* FUN_180931320 @ 0x180931320 */

void FUN_180931320(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 local_28 [32];
  
  iVar1 = FUN_180993660(param_2,local_28,0,0x4f525443,0);
  if (iVar1 == 0) {
    iVar1 = FUN_180938590(param_2,param_1 + 8);
    if (iVar1 == 0) {
      FUN_180993950(param_2,local_28);
    }
  }
  return;
}




/* FUN_180931380 @ 0x180931380 */

undefined8 FUN_180931380(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,0,0x56525543,0);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092b510(*param_2,param_1 + 0x20);
      if (((int)uVar1 == 0) && (uVar1 = FUN_180936330(param_2,param_1 + 0x30,1,0), (int)uVar1 == 0))
      {
        uVar1 = FUN_180993950(param_2,local_28);
      }
    }
  }
  return uVar1;
}




/* FUN_180931430 @ 0x180931430 */

undefined8 FUN_180931430(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x54494645);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993660(param_2,local_48,0,0x42494645,0), (int)uVar1 == 0)
     ) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092b510(*param_2,param_1 + 0xd8);
      if ((((int)uVar1 == 0) && (uVar1 = FUN_180993950(param_2,local_48), (int)uVar1 == 0)) &&
         (uVar1 = FUN_1809318a0(param_1,param_2), (int)uVar1 == 0)) {
        uVar1 = FUN_180993950(param_2,local_28);
      }
    }
  }
  return uVar1;
}




/* FUN_180931510 @ 0x180931510 */

undefined8 FUN_180931510(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined4 local_res10 [6];
  
  if (*(uint *)(param_2 + 8) < 0x55) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res10[0] = *(undefined4 *)(param_1 + 0x50);
    uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                      (*(undefined8 **)(*param_2 + 8),local_res10,4);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res10[0] = *(undefined4 *)(param_1 + 0x54);
    uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                      (*(undefined8 **)(*param_2 + 8),local_res10,4);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  else {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res10[0] = *(undefined4 *)(param_1 + 0x78);
    uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                      (*(undefined8 **)(*param_2 + 8),local_res10,4);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res10[0] = *(undefined4 *)(param_1 + 0x58);
  uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))(*(undefined8 **)(*param_2 + 8),local_res10,4)
  ;
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res10[0] = *(undefined4 *)(param_1 + 0x5c);
  uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))(*(undefined8 **)(*param_2 + 8),local_res10,4)
  ;
  if ((int)uVar1 == 0) {
    if (*(uint *)(param_2 + 8) < 0x53) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092b510(*param_2,param_1 + 0x60);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    else {
      uVar1 = FUN_18092a3c0(param_2,param_1 + 0x70);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      uVar1 = FUN_18092a3c0(param_2,param_1 + 0x74);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    uVar1 = FUN_180938730(param_2,param_1 + 0x7c,0x7d);
    return uVar1;
  }
  return uVar1;
}




/* FUN_1809316b0 @ 0x1809316b0 */

undefined8 FUN_1809316b0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x54495645);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993660(param_2,local_48,0,0x42495645,0), (int)uVar1 == 0)
     ) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092b510(*param_2,param_1 + 0xd8);
      if (((((int)uVar1 == 0) && (uVar1 = FUN_18092a3c0(param_2,param_1 + 0xf8), (int)uVar1 == 0))
          && (uVar1 = FUN_180937710(param_2,param_1 + 0xe8,1,param_1), (int)uVar1 == 0)) &&
         ((uVar1 = FUN_180993950(param_2,local_48), (int)uVar1 == 0 &&
          (uVar1 = FUN_1809318a0(param_1,param_2), (int)uVar1 == 0)))) {
        uVar1 = FUN_180993950(param_2,local_28);
      }
    }
  }
  return uVar1;
}




/* FUN_1809317c0 @ 0x1809317c0 */

void FUN_1809317c0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined1 local_28 [32];
  
  if (*(uint *)(param_2 + 0x40) < 0x31) {
    FUN_180935210(param_1,param_2,0x544e5645);
  }
  else {
    iVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x544e5645);
    if (iVar1 == 0) {
      iVar1 = FUN_180935210(param_1,param_2,0x42545645);
      if (iVar1 == 0) {
        iVar1 = FUN_180932b60(param_1,param_2);
        if (iVar1 == 0) {
          iVar1 = FUN_180993950(param_2,local_28);
          if (iVar1 == 0) {
            return;
          }
        }
      }
    }
  }
  return;
}




/* FUN_180931860 @ 0x180931860 */

void FUN_180931860(undefined8 param_1,undefined8 param_2)

{
  FUN_180930d00(param_1,param_2,0x53554247,0x42534247,1);
  return;
}




/* FUN_180931880 @ 0x180931880 */

void FUN_180931880(undefined8 param_1,undefined8 param_2)

{
  FUN_180930d00(param_1,param_2,0x53554249,0x42534249,1);
  return;
}




/* FUN_1809318a0 @ 0x1809318a0 */

undefined8 FUN_1809318a0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 local_res18 [4];
  undefined1 local_28 [32];
  
  uVar3 = FUN_180993660(param_2,local_28,0,0x54534e49,0);
  if ((int)uVar3 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar3 = FUN_18092b510(*param_2,param_1 + 0x60);
    if ((int)uVar3 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(undefined4 *)(param_1 + 0x90);
      uVar3 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res18,4);
      if ((int)uVar3 == 0) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        local_res18[0] = *(undefined4 *)(param_1 + 0xa4);
        uVar3 = (**(code **)**(undefined8 **)(*param_2 + 8))
                          (*(undefined8 **)(*param_2 + 8),local_res18,4);
        if (((int)uVar3 == 0) && (uVar3 = FUN_18092a380(param_2,param_1 + 0xb0), (int)uVar3 == 0)) {
          if ((0x81 < *(uint *)(param_2 + 8)) &&
             (uVar3 = FUN_18092a380(param_2,param_1 + 0xb8), (int)uVar3 != 0)) {
            return uVar3;
          }
          uVar3 = FUN_18092a3c0(param_2,param_1 + 0x94);
          if (((int)uVar3 == 0) && (uVar3 = FUN_18092a3c0(param_2,param_1 + 0x98), (int)uVar3 == 0))
          {
            if (*(int *)(param_2[1] + 0x18) != 0) {
              return 0x1c;
            }
            local_res18[0] = *(undefined4 *)(param_1 + 0x80);
            lVar1 = *param_2;
            puVar2 = *(undefined8 **)(lVar1 + 8);
            uVar3 = (**(code **)*puVar2)(puVar2,local_res18,4);
            if ((int)uVar3 == 0) {
              puVar2 = *(undefined8 **)(lVar1 + 8);
              local_res18[0] = *(undefined4 *)(param_1 + 0x84);
              uVar3 = (**(code **)*puVar2)(puVar2,local_res18,4);
            }
            if (((int)uVar3 == 0) &&
               (uVar3 = FUN_18092a690(param_2,param_1 + 0x88), (int)uVar3 == 0)) {
              if (*(int *)(param_2[1] + 0x18) != 0) {
                return 0x1c;
              }
              uVar3 = FUN_18092b510(*param_2,param_1 + 0x70);
              if (((((((int)uVar3 == 0) &&
                     (uVar3 = FUN_18092a3c0(param_2,param_1 + 0xa8), (int)uVar3 == 0)) &&
                    (uVar3 = FUN_18092a3c0(param_2,param_1 + 0x9c), (int)uVar3 == 0)) &&
                   ((uVar3 = FUN_18092a380(param_2,param_1 + 0xb4), (int)uVar3 == 0 &&
                    (uVar3 = FUN_180932da0(param_1 + 0x30,param_2), (int)uVar3 == 0)))) &&
                  ((uVar3 = FUN_180938690(param_2,param_1 + 0xbc,0x35), (int)uVar3 == 0 &&
                   ((uVar3 = FUN_180938690(param_2,param_1 + 0xc0,0x47), (int)uVar3 == 0 &&
                    (uVar3 = FUN_1809386e0(param_2,param_1 + 0xa0,0x48), (int)uVar3 == 0)))))) &&
                 (uVar3 = FUN_1809386e0(param_2,param_1 + 0xac,0x50), (int)uVar3 == 0)) {
                if (0x81 < *(uint *)(param_2 + 8)) {
                  if (*(int *)(param_2[1] + 0x18) != 0) {
                    return 0x1c;
                  }
                  uVar3 = FUN_18092ac60(param_1 + 200,*param_2);
                  if ((int)uVar3 != 0) {
                    return uVar3;
                  }
                }
                uVar3 = FUN_180993950(param_2,local_28);
                if ((int)uVar3 == 0) {
                  uVar3 = FUN_180932b60(param_1,param_2);
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar3;
}




/* FUN_180931b90 @ 0x180931b90 */

undefined8 FUN_180931b90(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined4 local_res18 [4];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,0,0x5641574c,0);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_180933d20(*param_2,param_1 + 0x30);
      if ((int)uVar1 == 0) {
        if (0x45 < *(uint *)(param_2 + 8)) {
          if (*(int *)(param_2[1] + 0x18) == 0) {
            local_res18[0] = *(undefined4 *)(param_1 + 0x28);
            uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                              (*(undefined8 **)(*param_2 + 8),local_res18,4);
          }
          else {
            uVar1 = 0x1c;
          }
          if ((int)uVar1 != 0) {
            return uVar1;
          }
        }
        uVar1 = FUN_180938690(param_2,param_1 + 0x48,99);
        if ((int)uVar1 == 0) {
          uVar1 = FUN_180993950(param_2,local_28);
        }
      }
    }
  }
  return uVar1;
}




/* FUN_180931c80 @ 0x180931c80 */

undefined8 FUN_180931c80(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,0,0x2050414d,0);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      uVar1 = FUN_180936990(param_2,param_1 + 0x20,1,0);
      if ((int)uVar1 == 0) {
        uVar1 = FUN_180993950(param_2,local_28);
      }
    }
  }
  return uVar1;
}




/* FUN_180931d10 @ 0x180931d10 */

void FUN_180931d10(undefined8 param_1,longlong param_2)

{
  FUN_180930d00(param_1,param_2,0x5355424d,0x4253424d,0x48 < *(uint *)(param_2 + 0x40));
  return;
}




/* FUN_180931d40 @ 0x180931d40 */

undefined8 FUN_180931d40(longlong param_1,longlong *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  uint local_res18 [2];
  undefined4 local_res20 [2];
  
  uVar2 = FUN_180993840(param_2,0);
  if ((int)uVar2 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res18[0] = *(uint *)(param_1 + 0x30);
    uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                      (*(undefined8 **)(*param_2 + 8),local_res18,4);
    if ((int)uVar2 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(uint *)(param_1 + 0x34);
      uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res18,4);
      if (((int)uVar2 == 0) && (uVar2 = FUN_180993ab0(param_2,0), (int)uVar2 == 0)) {
        if (0x6b < *(uint *)(param_2 + 8)) {
          uVar1 = *(int *)(param_1 + 0x40) * 2;
          if ((uVar1 | 1) < 0x8000) {
            local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)(uVar1 | 1));
            uVar2 = 2;
          }
          else {
            uVar2 = 4;
            local_res18[0] = (uVar1 & 0xffffc000 | 0x4000) * 2 | uVar1 & 0x7fff | 1;
          }
          uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                            (*(undefined8 **)(*param_2 + 8),local_res18,uVar2);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar3 = *(ulonglong *)(param_1 + 0x38);
          local_res20[0] = 0;
          for (; (*(ulonglong *)(param_1 + 0x38) <= uVar3 &&
                 (uVar3 < (longlong)*(int *)(param_1 + 0x40) * 0x10 + *(ulonglong *)(param_1 + 0x38)
                 )); uVar3 = uVar3 + 0x10) {
            uVar2 = FUN_180993840(param_2,local_res20[0]);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            if (*(int *)(param_2[1] + 0x18) != 0) {
              return 0x1c;
            }
            uVar2 = FUN_18092b510(*param_2,uVar3);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            uVar2 = FUN_180993ab0(param_2,local_res20);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
          }
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}




/* FUN_180931ee0 @ 0x180931ee0 */

void FUN_180931ee0(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined1 local_28 [32];
  
  if (*(uint *)(param_1 + 0x40) < 0x55) {
    FUN_180935610(param_1,0x55444f4d,param_2);
  }
  else {
    iVar1 = FUN_180993660(param_1,local_28,1,0x5453494c,0x55444f4d);
    if (iVar1 == 0) {
      iVar1 = FUN_180935610(param_1,0x42444f4d,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_180932b60(*param_2,param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_180993950(param_1,local_28);
          if (iVar1 == 0) {
            return;
          }
        }
      }
    }
  }
  return;
}




/* FUN_180931f70 @ 0x180931f70 */

undefined8 FUN_180931f70(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x5449554d);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_180993660(param_2,local_48,0,0x4249554d,0);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
      if ((int)uVar1 == 0) {
        uVar1 = FUN_180993950(param_2,local_48);
        if ((int)uVar1 == 0) {
          uVar1 = FUN_180932850(param_1,param_2);
          if ((int)uVar1 == 0) {
            uVar1 = FUN_180993950(param_2,local_28);
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_180932030 @ 0x180932030 */

void FUN_180932030(undefined8 param_1,undefined8 param_2)

{
  FUN_180930d00(param_1,param_2,0x54524f50,0x42545250,1);
  return;
}




/* FUN_180932050 @ 0x180932050 */

ulonglong FUN_180932050(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  undefined4 local_res18 [2];
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar4 = FUN_180993660(param_2,local_28,1,0x5453494c,0x4f4c4d50);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_180993660(param_2,local_48,0,0x424c4d50,0);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_2[1] + 0x18) == 0) {
    uVar3 = FUN_18092b510(*param_2,param_1 + 0x10);
    if (uVar3 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) goto LAB_1809320db;
      uVar3 = FUN_18092b510(*param_2,param_1 + 0x38);
      if (uVar3 == 0) {
        puVar5 = (undefined4 *)FUN_18091bf60();
        uVar2 = puVar5[1];
        uStack_50 = puVar5[2];
        uStack_4c = puVar5[3];
        if (*(uint *)(param_2 + 8) < 0x6d) {
          if (*(int *)(param_2[1] + 0x18) == 0) {
            lVar1 = *param_2;
            local_res18[0] = *puVar5;
            uVar4 = (**(code **)**(undefined8 **)(lVar1 + 8))
                              (*(undefined8 **)(lVar1 + 8),local_res18,4);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            uStack_54 = (undefined2)uVar2;
            local_res18[0]._0_2_ = uStack_54;
            uVar4 = (**(code **)**(undefined8 **)(lVar1 + 8))
                              (*(undefined8 **)(lVar1 + 8),local_res18,2);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            uStack_52 = (undefined2)((uint)uVar2 >> 0x10);
            local_res18[0] = CONCAT22(local_res18[0]._2_2_,uStack_52);
            uVar4 = (**(code **)**(undefined8 **)(lVar1 + 8))
                              (*(undefined8 **)(lVar1 + 8),local_res18,2);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            uVar4 = (**(code **)**(undefined8 **)(lVar1 + 8))
                              (*(undefined8 **)(lVar1 + 8),&uStack_50,8);
          }
          else {
            uVar4 = 0x1c;
          }
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        if (*(uint *)(param_2 + 8) < 0x82) {
          if (*(uint *)(param_2 + 8) < 0x6a) {
            return 0x1c;
          }
          uVar4 = FUN_180936ad0(param_2,param_1 + 0x48,1,0);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          for (uVar4 = *(ulonglong *)(param_1 + 0x48);
              (*(ulonglong *)(param_1 + 0x48) <= uVar4 &&
              (uVar4 < (longlong)*(int *)(param_1 + 0x50) * 0x1c + *(ulonglong *)(param_1 + 0x48)));
              uVar4 = uVar4 + 0x1c) {
            FUN_1808afae0(param_1 + 0x58,uVar4);
          }
        }
        else {
          uVar4 = FUN_180938590(param_2,param_1 + 0x58);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        uVar4 = FUN_180938690(param_2,param_1 + 0x68,0x71);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_180993950(param_2,local_48);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_180931320(param_1 + 0x20,param_2);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_180993950(param_2,local_28);
        return uVar4;
      }
    }
    uVar4 = (ulonglong)uVar3;
  }
  else {
LAB_1809320db:
    uVar4 = 0x1c;
  }
  return uVar4;
}




/* FUN_1809322c0 @ 0x1809322c0 */

ulonglong FUN_1809322c0(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  uint local_res18 [2];
  undefined4 local_res20;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  uVar2 = FUN_180993660(param_2,local_38,1,0x5453494c,0x4d524150);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_180993660(param_2,local_58,0,0x424d5250,0);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
  if (uVar1 != 0) {
    return (ulonglong)uVar1;
  }
  if (0x6f < *(uint *)(param_2 + 8)) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      local_res18[0] = *(uint *)(param_1 + 0x34);
      uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res18,4);
    }
    else {
      uVar2 = 0x1c;
    }
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (0x6f < *(uint *)(param_2 + 8)) goto LAB_1809323db;
  }
  if (*(int *)(param_2[1] + 0x18) == 0) {
    local_res18[0] = local_res18[0] & 0xffffff00;
    uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                      (*(undefined8 **)(*param_2 + 8),local_res18,1);
  }
  else {
    uVar2 = 0x1c;
  }
  if ((int)uVar2 != 0) {
    return uVar2;
  }
LAB_1809323db:
  uVar2 = 0x1c;
  if (*(int *)(param_2[1] + 0x18) == 0) {
    switch(*(undefined4 *)(param_1 + 0x30)) {
    case 0:
      local_res18[0] = 0;
      break;
    case 1:
      local_res18[0] = 1;
      break;
    case 2:
      local_res18[0] = 2;
      break;
    case 3:
      local_res18[0] = 3;
      break;
    case 4:
      local_res18[0] = 4;
      break;
    case 5:
      local_res18[0] = 5;
      break;
    case 6:
      local_res18[0] = 6;
      break;
    case 7:
      local_res18[0] = 7;
      break;
    case 8:
      local_res18[0] = 8;
      break;
    case 9:
      local_res18[0] = 9;
      break;
    default:
      local_res18[0] = 10;
    }
    uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                      (*(undefined8 **)(*param_2 + 8),local_res18,4);
    if ((((((int)uVar2 == 0) && (uVar2 = 0x1c, *(int *)(param_2[1] + 0x18) == 0)) &&
         (uVar2 = FUN_180933d20(*param_2,param_1 + 0x50), (int)uVar2 == 0)) &&
        ((uVar2 = FUN_18092a3c0(param_2,param_1 + 0x38), (int)uVar2 == 0 &&
         (uVar2 = FUN_18092a3c0(param_2,param_1 + 0x3c), (int)uVar2 == 0)))) &&
       ((uVar2 = FUN_18092a3c0(param_2,param_1 + 0x4c), (int)uVar2 == 0 &&
        ((uVar2 = FUN_18092a3c0(param_2,param_1 + 0x40), (int)uVar2 == 0 &&
         (uVar2 = FUN_18092a3c0(param_2,param_1 + 0x44), (int)uVar2 == 0)))))) {
      if (*(uint *)(param_2 + 8) < 0x70) {
        if (*(int *)(param_2[1] + 0x18) == 0) {
          local_res18[0] = local_res18[0] & 0xffffff00;
          uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                            (*(undefined8 **)(*param_2 + 8),local_res18,1);
        }
        else {
          uVar2 = 0x1c;
        }
        if ((int)uVar2 != 0) {
          return uVar2;
        }
      }
      if ((0x5f < *(uint *)(param_2 + 8)) || (uVar2 = FUN_180993f80(param_2), (int)uVar2 == 0)) {
        if (0x51 < *(uint *)(param_2 + 8)) {
          if (*(int *)(param_2[1] + 0x18) == 0) {
            local_res18[0] = *(uint *)(param_1 + 0x48);
            uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                              (*(undefined8 **)(*param_2 + 8),local_res18,4);
          }
          else {
            uVar2 = 0x1c;
          }
          if ((int)uVar2 != 0) {
            return uVar2;
          }
        }
        if ((int)param_2[8] - 0x52U < 0x1e) {
          if (*(int *)(param_2[1] + 0x18) == 0) {
            local_res18[0] = local_res18[0] & 0xffffff00;
            uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                              (*(undefined8 **)(*param_2 + 8),local_res18,1);
          }
          else {
            uVar2 = 0x1c;
          }
          if ((int)uVar2 != 0) {
            return uVar2;
          }
        }
        if (*(uint *)(param_2 + 8) < 0x70) {
          *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffff8;
        }
        if (0x8a < *(uint *)(param_2 + 8)) {
          uVar1 = *(int *)(param_1 + 0x68) * 2;
          if (uVar1 < 0x8000) {
            local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar1);
            uVar4 = 2;
          }
          else {
            uVar4 = 4;
            local_res18[0] = (uVar1 & 0xffffc000 | 0x4000) * 2 | uVar1 & 0x7fff;
          }
          uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                            (*(undefined8 **)(*param_2 + 8),local_res18,uVar4);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar2 = *(ulonglong *)(param_1 + 0x60);
          while( true ) {
            local_res20 = 0;
            if ((uVar2 < *(ulonglong *)(param_1 + 0x60)) ||
               ((longlong)*(int *)(param_1 + 0x68) * 0x10 + *(ulonglong *)(param_1 + 0x60) <= uVar2)
               ) break;
            uVar3 = FUN_180993840(param_2,0);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            if (*(int *)(param_2[1] + 0x18) != 0) {
              return 0x1c;
            }
            uVar3 = FUN_180933d20(*param_2,uVar2);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            uVar3 = FUN_180993ab0(param_2);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            uVar2 = uVar2 + 0x10;
          }
        }
        uVar2 = FUN_180993950(param_2,local_58);
        if (((int)uVar2 == 0) && (uVar2 = FUN_180932b60(param_1,param_2), (int)uVar2 == 0)) {
          uVar2 = FUN_180993950(param_2,local_38);
        }
      }
    }
  }
  return uVar2;
}




/* FUN_180932740 @ 0x180932740 */

undefined8 FUN_180932740(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int local_res18 [2];
  undefined1 local_28 [32];
  
  iVar3 = 0;
  uVar2 = FUN_180993660(param_2,local_28,0,0x46454d50,0);
  if ((int)uVar2 == 0) {
    iVar1 = *(int *)(param_1 + 0x50);
    if (*(int *)(param_2[1] + 0x18) == 0) {
      local_res18[0] = iVar1;
      uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res18,4);
      if ((int)uVar2 == 0) {
        if (0 < iVar1) {
          do {
            uVar2 = FUN_18093eb80(param_1,param_2,iVar3);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar1);
        }
        if (0x6d < *(uint *)(param_2 + 8)) {
          if (*(int *)(param_2[1] + 0x18) == 0) {
            local_res18[0] = CONCAT31(local_res18[0]._1_3_,*(undefined1 *)(param_1 + 0x5c));
            uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                              (*(undefined8 **)(*param_2 + 8),local_res18,1);
          }
          else {
            uVar2 = 0x1c;
          }
          if ((int)uVar2 != 0) {
            return uVar2;
          }
        }
        uVar2 = FUN_180993950(param_2,local_28);
        if ((int)uVar2 == 0) {
          uVar2 = FUN_180932b60(param_1,param_2);
        }
      }
    }
    else {
      uVar2 = 0x1c;
    }
  }
  return uVar2;
}




/* FUN_180932850 @ 0x180932850 */

undefined8 FUN_180932850(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined4 local_res8 [2];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,0,0x54534c50,0);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res8[0] = *(undefined4 *)(param_1 + 0xe8);
    uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                      (*(undefined8 **)(*param_2 + 8),local_res8,4);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res8[0] = *(undefined4 *)(param_1 + 0xec);
      uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res8,4);
      if ((((int)uVar1 == 0) && (uVar1 = FUN_1809380b0(param_2,param_1 + 0xd8), (int)uVar1 == 0)) &&
         (uVar1 = FUN_180993950(param_2,local_28), (int)uVar1 == 0)) {
        uVar1 = FUN_1809318a0(param_1,param_2);
      }
    }
  }
  return uVar1;
}




/* FUN_180932940 @ 0x180932940 */

undefined8 FUN_180932940(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x46464550);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993660(param_2,local_48,0,0x42464550,0), (int)uVar1 == 0)
     ) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if ((*(uint *)(param_2 + 8) < 0x5b) &&
         (uVar1 = FUN_180943d50(param_2,param_1 + 0x44), (int)uVar1 != 0)) {
        return uVar1;
      }
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_180933d20(*param_2,param_1 + 0x60);
      if ((int)uVar1 == 0) {
        if (0x35 < *(uint *)(param_2 + 8)) {
          if (*(int *)(param_2[1] + 0x18) == 0) {
            uVar1 = FUN_180933d20(*param_2,param_1 + 0x70);
          }
          else {
            uVar1 = 0x1c;
          }
          if ((int)uVar1 != 0) {
            return uVar1;
          }
        }
        uVar1 = FUN_180938730(param_2,param_1 + 0x40,0x3d);
        if ((((int)uVar1 == 0) && (uVar1 = FUN_180993950(param_2,local_48), (int)uVar1 == 0)) &&
           (uVar1 = FUN_180932740(param_1,param_2), (int)uVar1 == 0)) {
          uVar1 = FUN_180993950(param_2,local_28);
        }
      }
    }
  }
  return uVar1;
}




/* FUN_180932a80 @ 0x180932a80 */

undefined8 FUN_180932a80(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x54495250);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993660(param_2,local_48,0,0x42495250,0), (int)uVar1 == 0)
     ) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_180933d20(*param_2,param_1 + 0xd8);
      if ((((int)uVar1 == 0) && (uVar1 = FUN_180993950(param_2,local_48), (int)uVar1 == 0)) &&
         (uVar1 = FUN_1809318a0(param_1,param_2), (int)uVar1 == 0)) {
        uVar1 = FUN_180993950(param_2,local_28);
      }
    }
  }
  return uVar1;
}




/* FUN_180932b60 @ 0x180932b60 */

undefined8 FUN_180932b60(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  undefined4 local_res18 [2];
  int local_res20 [2];
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  uVar1 = FUN_180993660(param_2,local_38,1,0x5453494c,0x53505250);
  if ((int)uVar1 == 0) {
    plVar2 = *(longlong **)(param_1 + 0x20);
    plVar4 = (longlong *)(param_1 + 0x20);
    iVar3 = 0;
    local_res20[0] = 0;
    if (plVar2 != plVar4) {
      do {
        if ((((int)plVar2[5] != 0) || ((int)plVar2[3] != 0)) ||
           (*(int *)((longlong)plVar2 + 0x44) != 0)) {
          iVar3 = iVar3 + 1;
          local_res20[0] = iVar3;
        }
      } while ((plVar2 != plVar4) && (plVar2 = (longlong *)*plVar2, plVar2 != plVar4));
      if (iVar3 != 0) {
        uVar1 = FUN_180994050(param_2,local_res20);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        for (plVar2 = (longlong *)*plVar4; plVar2 != plVar4; plVar2 = (longlong *)*plVar2) {
          if ((((int)plVar2[5] != 0) || ((int)plVar2[3] != 0)) ||
             (*(int *)((longlong)plVar2 + 0x44) != 0)) {
            uVar1 = FUN_180993660(param_2,local_58,0,0x504f5250,0);
            if ((int)uVar1 != 0) {
              return uVar1;
            }
            if (*(int *)(param_2[1] + 0x18) != 0) {
              return 0x1c;
            }
            local_res18[0] = (undefined4)plVar2[8];
            uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                              (*(undefined8 **)(*param_2 + 8),local_res18,4);
            if ((int)uVar1 != 0) {
              return uVar1;
            }
            if (*(int *)(param_2[1] + 0x18) != 0) {
              return 0x1c;
            }
            local_res18[0]._0_2_ = (short)plVar2[9];
            uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                              (*(undefined8 **)(*param_2 + 8),local_res18,2);
            if ((int)uVar1 != 0) {
              return uVar1;
            }
            if (*(int *)(param_2[1] + 0x18) != 0) {
              return 0x1c;
            }
            local_res18[0] = CONCAT22(local_res18[0]._2_2_,*(undefined2 *)((longlong)plVar2 + 0x4a))
            ;
            uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                              (*(undefined8 **)(*param_2 + 8),local_res18);
            if ((int)uVar1 != 0) {
              return uVar1;
            }
            if (*(int *)(param_2[1] + 0x18) != 0) {
              return 0x1c;
            }
            uVar1 = FUN_18092b510(*param_2,plVar2 + 6);
            if ((int)uVar1 != 0) {
              return uVar1;
            }
            uVar1 = FUN_180938590(param_2,plVar2 + 4);
            if ((int)uVar1 != 0) {
              return uVar1;
            }
            uVar1 = FUN_180938590(param_2,plVar2 + 2);
            if ((int)uVar1 != 0) {
              return uVar1;
            }
            uVar1 = FUN_180993950(param_2,local_58);
            if ((int)uVar1 != 0) {
              return uVar1;
            }
          }
          if (plVar2 == plVar4) break;
        }
      }
    }
    uVar1 = FUN_180993950(param_2,local_38);
  }
  return uVar1;
}




/* FUN_180932d80 @ 0x180932d80 */

void FUN_180932d80(undefined8 param_1,undefined8 param_2)

{
  FUN_180930d00(param_1,param_2,0x53554252,0x42534252,1);
  return;
}




/* FUN_180932da0 @ 0x180932da0 */

undefined8 FUN_180932da0(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined4 local_res18 [4];
  
  uVar1 = FUN_180993840(param_2,0);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if (((int)uVar1 == 0) && (uVar1 = FUN_180943d50(param_2,param_1 + 8), (int)uVar1 == 0)) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(undefined4 *)(param_1 + 0xc);
      uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res18,4);
      if ((int)uVar1 == 0) {
        uVar1 = FUN_180993ab0(param_2,0);
      }
    }
  }
  return uVar1;
}




/* FUN_180932e40 @ 0x180932e40 */

undefined8 FUN_180932e40(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int local_res18 [4];
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar3 = FUN_180993660(param_2,local_28,1,0x5453494c,0x54495053);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = FUN_180993660(param_2,local_48,0,0x42495053,0);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar3 = FUN_18092b510(*param_2,param_1 + 0x10);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res18[0] = *(int *)(param_1 + 0xf0);
  uVar3 = (**(code **)**(undefined8 **)(*param_2 + 8))(*(undefined8 **)(*param_2 + 8),local_res18,4)
  ;
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = FUN_18092a380(param_2,param_1 + 0xf8);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(uint *)(param_2 + 8) < 0x8a) {
    if (*(int *)(param_1 + 0xf8) != 0) goto LAB_180932f40;
  }
  else {
    if (0x8d < *(uint *)(param_2 + 8)) goto LAB_180932f56;
LAB_180932f40:
    if (*(int *)(param_1 + 0xf8) != 0x7fffffff) goto LAB_180932f56;
  }
  *(undefined4 *)(param_1 + 0xf8) = 0x21;
LAB_180932f56:
  uVar3 = FUN_18092a450(param_2,param_1 + 0x100);
  if ((int)uVar3 == 0) {
    if (*(uint *)(param_2 + 8) < 0x68) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        lVar1 = *param_2;
        local_res18[0] = 0;
        puVar2 = *(undefined8 **)(lVar1 + 8);
        uVar3 = (**(code **)*puVar2)(puVar2,local_res18,4);
        local_res18[0] = (int)uVar3;
        if (local_res18[0] != 0) {
          return uVar3;
        }
        puVar2 = *(undefined8 **)(lVar1 + 8);
        uVar3 = (**(code **)*puVar2)(puVar2,local_res18,4);
      }
      else {
        uVar3 = 0x1c;
      }
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar3 = FUN_180938690(param_2,param_1 + 0xf4,0x39);
    if (((((int)uVar3 == 0) && (uVar3 = FUN_1809386e0(param_2,param_1 + 0xfc,0x5e), (int)uVar3 == 0)
         ) && ((*(uint *)(param_2 + 8) < 0x85 ||
               (uVar3 = FUN_18092a690(param_2,param_1 + 0x108), (int)uVar3 == 0)))) &&
       ((uVar3 = FUN_180993950(param_2,local_48), (int)uVar3 == 0 &&
        (uVar3 = FUN_180932850(param_1,param_2), (int)uVar3 == 0)))) {
      uVar3 = FUN_180993950(param_2,local_28);
    }
  }
  return uVar3;
}




/* FUN_180933070 @ 0x180933070 */

undefined8 FUN_180933070(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x46464553);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993660(param_2,local_48,0,0x42464553,0), (int)uVar1 == 0)
     ) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if ((*(uint *)(param_2 + 8) < 0x5b) &&
         (uVar1 = FUN_180943d50(param_2,param_1 + 0x44), (int)uVar1 != 0)) {
        return uVar1;
      }
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092b510(*param_2,param_1 + 0x4c);
      if (((((int)uVar1 == 0) && (uVar1 = FUN_18092a3c0(param_2,param_1 + 0x48), (int)uVar1 == 0))
          && (uVar1 = FUN_180938730(param_2,param_1 + 0x40,0x3d), (int)uVar1 == 0)) &&
         ((uVar1 = FUN_180993950(param_2,local_48), (int)uVar1 == 0 &&
          (uVar1 = FUN_180932b60(param_1,param_2), (int)uVar1 == 0)))) {
        uVar1 = FUN_180993950(param_2,local_28);
      }
    }
  }
  return uVar1;
}




/* FUN_180933190 @ 0x180933190 */

undefined8 FUN_180933190(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined4 local_res10 [6];
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  if ((0x87 < *(uint *)(param_2 + 8)) &&
     (uVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x46464353), (int)uVar1 != 0)) {
    return uVar1;
  }
  uVar1 = FUN_180993660(param_2,local_48,0,0x46454353,0);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,*(undefined1 *)(param_1 + 0x6c));
      uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res10,1);
      if (((int)uVar1 == 0) && (uVar1 = FUN_180938590(param_2,param_1 + 0x48), (int)uVar1 == 0)) {
        if (((int)param_2[8] - 0x4aU < 0x11) &&
           (uVar1 = FUN_180943d50(param_2,param_1 + 0x44), (int)uVar1 != 0)) {
          return uVar1;
        }
        if ((0x52 < *(uint *)(param_2 + 8)) &&
           (uVar1 = FUN_180938590(param_2,param_1 + 0x58), (int)uVar1 != 0)) {
          return uVar1;
        }
        if (0x87 < *(uint *)(param_2 + 8)) {
          if (*(int *)(param_2[1] + 0x18) == 0) {
            local_res10[0] = *(undefined4 *)(param_1 + 0x68);
            uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                              (*(undefined8 **)(*param_2 + 8),local_res10,4);
          }
          else {
            uVar1 = 0x1c;
          }
          if ((int)uVar1 != 0) {
            return uVar1;
          }
        }
        uVar1 = FUN_180993950(param_2,local_48);
        if ((int)uVar1 == 0) {
          if (*(uint *)(param_2 + 8) < 0x88) {
            uVar1 = 0;
          }
          else {
            uVar1 = FUN_180932b60(param_1,param_2);
            if ((int)uVar1 == 0) {
              uVar1 = FUN_180993950(param_2,local_28);
              return uVar1;
            }
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_180933350 @ 0x180933350 */

undefined8 FUN_180933350(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined4 local_res18 [4];
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x494e4c53);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993660(param_2,local_48,0,0x424e4c53,0), (int)uVar1 == 0)
     ) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(undefined4 *)(param_1 + 0xd8);
      uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res18,4);
      if ((((int)uVar1 == 0) && (uVar1 = FUN_180993950(param_2,local_48), (int)uVar1 == 0)) &&
         (uVar1 = FUN_1809318a0(param_1,param_2), (int)uVar1 == 0)) {
        uVar1 = FUN_180993950(param_2,local_28);
      }
    }
  }
  return uVar1;
}




/* FUN_180933450 @ 0x180933450 */

undefined8 FUN_180933450(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined4 local_res18 [4];
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x50414e53);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993660(param_2,local_48,0,0x42414e53,0), (int)uVar1 == 0)
     ) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(undefined4 *)(param_1 + 0x44);
      uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res18,4);
      if ((((int)uVar1 == 0) &&
          (uVar1 = FUN_180937890(param_2,param_1 + 0x30,1,param_1), (int)uVar1 == 0)) &&
         (uVar1 = FUN_180934410(param_2,param_1 + 0x48), (int)uVar1 == 0)) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        local_res18[0] = *(undefined4 *)(param_1 + 0x4c);
        uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))
                          (*(undefined8 **)(*param_2 + 8),local_res18,4);
        if ((((int)uVar1 == 0) &&
            (uVar1 = FUN_1809386e0(param_2,param_1 + 0x40,0x33), (int)uVar1 == 0)) &&
           ((uVar1 = FUN_180993950(param_2,local_48), (int)uVar1 == 0 &&
            (uVar1 = FUN_180932b60(param_1,param_2), (int)uVar1 == 0)))) {
          uVar1 = FUN_180993950(param_2,local_28);
        }
      }
    }
  }
  return uVar1;
}




/* FUN_1809335d0 @ 0x1809335d0 */

ulonglong FUN_1809335d0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  int *piVar6;
  longlong *plVar7;
  int iVar8;
  int local_res18 [2];
  undefined2 uStack_84;
  undefined2 uStack_82;
  int iStack_80;
  int iStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  uVar5 = FUN_180993660(param_2,local_38,1,0x5453494c,0x4e4c4d54);
  if ((int)uVar5 == 0) {
    iVar8 = 0;
    uVar5 = FUN_180993660(param_2,local_58,0,0x424e4c54,0);
    if ((int)uVar5 == 0) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar4 = FUN_18092b510(*param_2,param_1 + 0x10);
        uVar5 = (ulonglong)uVar4;
        if (uVar4 == 0) {
          piVar6 = (int *)FUN_18091bf60();
          iVar3 = piVar6[1];
          iStack_80 = piVar6[2];
          iStack_7c = piVar6[3];
          if (*(uint *)(param_2 + 8) < 0x6d) {
            if (*(int *)(param_2[1] + 0x18) == 0) {
              lVar2 = *param_2;
              local_res18[0] = *piVar6;
              uVar5 = (**(code **)**(undefined8 **)(lVar2 + 8))
                                (*(undefined8 **)(lVar2 + 8),local_res18,4);
              if ((int)uVar5 == 0) {
                uStack_84 = (undefined2)iVar3;
                local_res18[0] = CONCAT22(local_res18[0]._2_2_,uStack_84);
                uVar5 = (**(code **)**(undefined8 **)(lVar2 + 8))
                                  (*(undefined8 **)(lVar2 + 8),local_res18,2);
                if ((int)uVar5 == 0) {
                  uStack_82 = (undefined2)((uint)iVar3 >> 0x10);
                  local_res18[0] = CONCAT22(local_res18[0]._2_2_,uStack_82);
                  uVar5 = (**(code **)**(undefined8 **)(lVar2 + 8))
                                    (*(undefined8 **)(lVar2 + 8),local_res18,2);
                  if ((int)uVar5 == 0) {
                    uVar5 = (**(code **)**(undefined8 **)(lVar2 + 8))
                                      (*(undefined8 **)(lVar2 + 8),&iStack_80,8);
                  }
                }
              }
            }
            else {
              uVar5 = 0x1c;
            }
            if ((int)uVar5 != 0) {
              return uVar5;
            }
          }
          uVar5 = FUN_180936c50(param_2,param_1 + 0x38,1,0);
          if (((int)uVar5 == 0) &&
             (uVar5 = FUN_180936c50(param_2,param_1 + 0x48,1,0), (int)uVar5 == 0)) {
            if (*(uint *)(param_2 + 8) < 0x84) {
              local_78 = 0;
              local_70 = 0;
              FUN_180940b00(&local_78);
              uVar5 = 0x1c;
            }
            else {
              uVar5 = FUN_180937a40(param_2,param_1 + 0x58,0,0);
              if (((((int)uVar5 == 0) &&
                   (uVar5 = FUN_18093fe00(param_2,param_1 + 0x78,0,0), (int)uVar5 == 0)) &&
                  (uVar5 = FUN_1809370f0(param_2,param_1 + 0x88,1,0), (int)uVar5 == 0)) &&
                 (uVar5 = FUN_180993950(param_2,local_58), (int)uVar5 == 0)) {
                plVar1 = (longlong *)(param_1 + 0x68);
                uVar5 = FUN_180993660(param_2,&local_78,1,0x5453494c,0x534e5254);
                if ((int)uVar5 == 0) {
                  plVar7 = (longlong *)*plVar1;
                  if (plVar7 == plVar1) {
                    local_res18[0] = 0;
                  }
                  else {
                    do {
                      plVar7 = (longlong *)*plVar7;
                      iVar8 = iVar8 + 1;
                    } while (plVar7 != plVar1);
                    local_res18[0] = iVar8;
                    if (iVar8 != 0) {
                      uVar5 = FUN_180994050(param_2,local_res18);
                      if ((int)uVar5 != 0) {
                        return uVar5;
                      }
                      for (plVar7 = (longlong *)*plVar1; plVar7 != plVar1;
                          plVar7 = (longlong *)*plVar7) {
                        uVar5 = FUN_1809338c0(plVar7,param_2);
                        if ((int)uVar5 != 0) {
                          return uVar5;
                        }
                        if (plVar7 == plVar1) break;
                      }
                    }
                  }
                  uVar5 = FUN_180993950(param_2,&local_78);
                  if (((int)uVar5 == 0) &&
                     (uVar5 = FUN_180931320(param_1 + 0x20,param_2), (int)uVar5 == 0)) {
                    uVar5 = FUN_180993950(param_2,local_38);
                  }
                }
              }
            }
          }
        }
      }
      else {
        uVar5 = 0x1c;
      }
    }
  }
  return uVar5;
}




/* FUN_1809338c0 @ 0x1809338c0 */

undefined8 FUN_1809338c0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int *piVar2;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x4e415254);
  if (((int)uVar1 == 0) && (uVar1 = FUN_180993660(param_2,local_68,0,0x424e5254,0), (int)uVar1 == 0)
     ) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092b510(*param_2,param_1 + 0x20);
      if ((((int)uVar1 == 0) && (uVar1 = FUN_18092a380(param_2,param_1 + 0x30), (int)uVar1 == 0)) &&
         (uVar1 = FUN_18092a380(param_2,param_1 + 0x34), (int)uVar1 == 0)) {
        if (0x81 < *(uint *)(param_2 + 8)) {
          if (*(int *)(param_2[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar1 = FUN_18092ac60(param_1 + 0x40,*param_2);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
        }
        uVar1 = FUN_18092a690(param_2,param_1 + 0x50);
        if ((((int)uVar1 == 0) && (uVar1 = FUN_18092a3c0(param_2,param_1 + 0x58), (int)uVar1 == 0))
           && ((uVar1 = FUN_180938690(param_2,param_1 + 0x38,0x7f), (int)uVar1 == 0 &&
               ((uVar1 = FUN_180993950(param_2,local_68), (int)uVar1 == 0 &&
                (uVar1 = FUN_180993660(param_2,local_48,0,0x4c545254,0), (int)uVar1 == 0)))))) {
          piVar2 = (int *)FUN_180944110();
          if (((*(int *)(param_1 + 0xa0) != *piVar2) || (*(uint *)(param_2 + 8) < 0x44)) &&
             (uVar1 = FUN_180935970(param_1 + 0x60,param_2), (int)uVar1 != 0)) {
            return uVar1;
          }
          uVar1 = FUN_180993950(param_2,local_48);
          if ((int)uVar1 == 0) {
            uVar1 = FUN_180993950(param_2,local_28);
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_180933a90 @ 0x180933a90 */

void FUN_180933a90(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined1 local_28 [32];
  
  if (*(uint *)(param_2 + 0x40) < 0x45) {
    FUN_180935ad0(param_1,param_2,0x20414356);
  }
  else {
    iVar1 = FUN_180993660(param_2,local_28,1,0x5453494c,0x20414356);
    if (iVar1 == 0) {
      iVar1 = FUN_180935ad0(param_1,param_2,0x42414356);
      if (iVar1 == 0) {
        iVar1 = FUN_180932b60(param_1,param_2);
        if (iVar1 == 0) {
          iVar1 = FUN_180993950(param_2,local_28);
          if (iVar1 == 0) {
            return;
          }
        }
      }
    }
  }
  return;
}




/* FUN_180933b30 @ 0x180933b30 */

ulonglong FUN_180933b30(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined4 local_res18 [4];
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  uVar2 = FUN_180993660(param_2,local_28,1,0x5453494c,0x54494157);
  if (((int)uVar2 == 0) && (uVar2 = FUN_180993660(param_2,local_48,0,0x42494157,0), (int)uVar2 == 0)
     ) {
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar1 = FUN_18092b510(*param_2,param_1 + 0x10);
      uVar2 = (ulonglong)uVar1;
      if (uVar1 == 0) {
        uVar2 = 0x1c;
        if (*(uint *)(param_2 + 8) < 0x46) {
          if (*(int *)(param_2[1] + 0x18) == 0) {
            local_res18[0] = *(undefined4 *)(param_1 + 0xd8);
            uVar3 = (**(code **)**(undefined8 **)(*param_2 + 8))
                              (*(undefined8 **)(*param_2 + 8),local_res18,4);
          }
          else {
            uVar3 = 0x1c;
          }
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
        if (*(int *)(param_2[1] + 0x18) == 0) {
          uVar1 = FUN_18092b510(*param_2,param_1 + 0xdc);
          uVar2 = (ulonglong)uVar1;
          if (((uVar1 == 0) && (uVar2 = FUN_180993950(param_2,local_48), (int)uVar2 == 0)) &&
             (uVar2 = FUN_1809318a0(param_1,param_2), (int)uVar2 == 0)) {
            uVar2 = FUN_180993950(param_2,local_28);
          }
        }
      }
    }
    else {
      uVar2 = 0x1c;
    }
  }
  return uVar2;
}




/* FUN_180933c70 @ 0x180933c70 */

/* WARNING: Removing unreachable block (ram,0x000180933cb3) */
/* WARNING: Removing unreachable block (ram,0x000180933cbb) */
/* WARNING: Removing unreachable block (ram,0x000180933cbf) */
/* WARNING: Removing unreachable block (ram,0x000180933cc3) */
/* WARNING: Removing unreachable block (ram,0x000180933cd1) */
/* WARNING: Removing unreachable block (ram,0x000180933cd9) */
/* WARNING: Removing unreachable block (ram,0x000180933cea) */
/* WARNING: Removing unreachable block (ram,0x000180933cff) */

undefined8 FUN_180933c70(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180943df0();
  if ((int)uVar1 == 0) {
    FUN_18091bc50(param_2);
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180933d20 @ 0x180933d20 */

undefined8 FUN_180933d20(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 uVar3;
  uint local_res10 [2];
  
  uVar2 = *(int *)(param_2 + 1) - 1;
  if (*(int *)(param_2 + 1) < 1) {
    uVar2 = 0;
  }
  if (uVar2 < 0x8000) {
    local_res10[0] = CONCAT22(local_res10[0]._2_2_,(short)uVar2);
    uVar3 = 2;
  }
  else {
    uVar3 = 4;
    local_res10[0] = (uVar2 & 0xffffc000 | 0x4000) * 2 | uVar2 & 0x7fff;
  }
  uVar3 = (**(code **)**(undefined8 **)(param_1 + 8))
                    (*(undefined8 **)(param_1 + 8),local_res10,uVar3);
  if ((((int)uVar3 == 0) && (uVar3 = 0, uVar2 != 0)) &&
     (uVar1 = (**(code **)**(undefined8 **)(param_1 + 8))
                        (*(undefined8 **)(param_1 + 8),*param_2,(longlong)(int)uVar2),
     (int)uVar1 != 0)) {
    return uVar1;
  }
  return uVar3;
}




/* FUN_180933dd0 @ 0x180933dd0 */

undefined8 FUN_180933dd0(longlong *param_1,undefined4 *param_2,int param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int local_res8 [2];
  uint local_res18 [4];
  
  if (*param_1 == 0) {
    return 0x1c;
  }
  uVar2 = 0;
  if (param_1[2] != 0) {
    local_res18[0] = 0;
    uVar1 = FUN_180844ab0(*param_1,local_res18);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if ((ulonglong)param_1[2] < (ulonglong)local_res18[0] + 4) {
      return 0x11;
    }
  }
  uVar1 = FUN_1808441a0(*param_1,local_res8,1,4,0);
  if ((int)uVar1 == 0) {
    if ((-1 < local_res8[0]) && (local_res8[0] < param_3)) {
      switch(local_res8[0]) {
      case 1:
        *param_2 = 1;
        return 0;
      case 2:
        *param_2 = 2;
        return 0;
      case 3:
        *param_2 = 3;
        return 0;
      case 4:
        *param_2 = 4;
        return 0;
      case 5:
        *param_2 = 5;
        return 0;
      case 6:
        *param_2 = 6;
        return 0;
      case 7:
        *param_2 = 7;
        return 0;
      case 8:
        *param_2 = 8;
        return 0;
      case 9:
        *param_2 = 9;
        return 0;
      case 10:
        *param_2 = 10;
        return 0;
      case 0xb:
        *param_2 = 0xb;
        return 0;
      case 0xc:
        *param_2 = 0xc;
        return 0;
      case 0xd:
        *param_2 = 0xd;
        return 0;
      case 0xe:
        *param_2 = 0xe;
        return 0;
      case 0xf:
        *param_2 = 0xf;
        return 0;
      case 0x10:
        *param_2 = 0x10;
        return 0;
      case 0x11:
        *param_2 = 0x11;
        return 0;
      case 0x12:
        *param_2 = 0x12;
        return 0;
      case 0x13:
        *param_2 = 0x13;
        return 0;
      case 0x14:
        *param_2 = 0x14;
        return 0;
      case 0x15:
        *param_2 = 0x15;
        return 0;
      case 0x16:
        *param_2 = 0x16;
        return 0;
      case 0x17:
        *param_2 = 0x17;
        return 0;
      case 0x18:
        *param_2 = 0x18;
        return 0;
      case 0x19:
        *param_2 = 0x19;
        return 0;
      case 0x1a:
        *param_2 = 0x1a;
        return 0;
      case 0x1b:
        *param_2 = 0x1b;
        return 0;
      case 0x1c:
        *param_2 = 0x1c;
        return 0;
      case 0x1d:
        *param_2 = 0x1d;
        return 0;
      case 0x1e:
        *param_2 = 0x1e;
        return 0;
      case 0x1f:
        *param_2 = 0x1f;
        return 0;
      case 0x20:
        *param_2 = 0x20;
        return 0;
      case 0x21:
        *param_2 = 0x21;
        return 0;
      case 0x22:
        *param_2 = 0x22;
        return 0;
      case 0x23:
        *param_2 = 0x23;
        return 0;
      case 0x24:
        uVar2 = 0x24;
      }
      *param_2 = uVar2;
      return 0;
    }
    uVar1 = 0xd;
  }
  return uVar1;
}




/* FUN_1809342a0 @ 0x1809342a0 */

undefined8 FUN_1809342a0(longlong *param_1,uint *param_2)

{
  undefined8 uVar1;
  uint local_res8 [2];
  uint local_res18 [2];
  
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  param_1 = (longlong *)*param_1;
  if (*param_1 == 0) {
    return 0x1c;
  }
  if (param_1[2] != 0) {
    local_res8[0] = 0;
    uVar1 = FUN_180844ab0(*param_1,local_res8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if ((ulonglong)param_1[2] < (ulonglong)local_res8[0] + 4) {
      return 0x11;
    }
  }
  uVar1 = FUN_1808441a0(*param_1,local_res18,1,4,0);
  if ((int)uVar1 == 0) {
    *param_2 = local_res18[0];
    uVar1 = 0xd;
    if (local_res18[0] < 4) {
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_180934370 @ 0x180934370 */

undefined8 FUN_180934370(longlong *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char local_res8 [8];
  uint local_res18 [4];
  
  if (*param_1 == 0) {
    return 0x1c;
  }
  if (param_1[2] != 0) {
    local_res18[0] = 0;
    uVar1 = FUN_180844ab0(*param_1,local_res18);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if ((ulonglong)param_1[2] < (ulonglong)local_res18[0] + 1) {
      return 0x11;
    }
  }
  uVar1 = FUN_1808441a0(*param_1,local_res8,1,1,0);
  if ((int)uVar1 == 0) {
    *(bool *)param_2 = local_res8[0] != (char)uVar1;
  }
  return uVar1;
}




/* FUN_180934410 @ 0x180934410 */

undefined8 FUN_180934410(longlong *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined1 local_res8 [32];
  
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res8[0] = *param_2;
  uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))(*(undefined8 **)(*param_1 + 8),local_res8,1);
  return uVar1;
}




/* FUN_180934450 @ 0x180934450 */

ulonglong FUN_180934450(longlong param_1,longlong *param_2,undefined4 param_3)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_res20 [2];
  uint local_58 [2];
  undefined1 local_50 [40];
  
  uVar3 = FUN_180993550(param_2,local_50,0,param_3);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x10);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x60);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x30);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x40);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_18092aaa0(*param_2,param_1 + 0x50);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_180941860(*param_2,param_1 + 0xd8,4);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar2 = FUN_180941860(*param_2,param_1 + 0xdc,4);
  if (uVar2 != 0) {
    return (ulonglong)uVar2;
  }
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*param_2;
  uVar3 = 0;
  uVar6 = 1;
  uVar2 = 0x1c;
  if (*plVar1 == 0) {
    uVar4 = 0x1c;
  }
  else {
    if (plVar1[2] != 0) {
      local_58[0] = 0;
      uVar4 = FUN_180844ab0(*plVar1,local_58);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if ((ulonglong)plVar1[2] < (ulonglong)local_58[0] + 1) {
        uVar4 = 0x11;
        goto LAB_18093462b;
      }
    }
    uVar4 = FUN_1808441a0(*plVar1,local_res20,1,1,0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar6 = (uint)((char)local_res20[0] == '\0');
    uVar4 = uVar3;
  }
LAB_18093462b:
  if ((int)uVar4 == 0) {
    *(uint *)(param_1 + 0xe8) = uVar6;
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar4 = FUN_180941860(*param_2,param_1 + 0xe4,4);
      if (((((int)uVar4 == 0) && (uVar4 = FUN_180936db0(param_2,param_1 + 0x80,0), (int)uVar4 == 0))
          && ((0x3b < *(uint *)(param_2 + 8) || (uVar4 = FUN_180993f70(param_2), (int)uVar4 == 0))))
         && (uVar4 = FUN_180937290(param_2,param_1 + 0xb0,0), (int)uVar4 == 0)) {
        local_58[0] = 0;
        uVar4 = FUN_180943df0(*param_2,local_58);
        if ((int)uVar4 == 0) {
          local_res20[0] = 0;
          uVar7 = local_58[0] & 1;
          uVar6 = local_58[0] >> 1;
          uVar4 = uVar3;
          if (uVar6 != 0) {
            do {
              uVar4 = FUN_180993740(param_2,uVar4);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              uVar4 = FUN_180938780(param_2,param_1 + 0xc0,uVar3,0);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              uVar4 = FUN_180993a30(param_2,local_res20);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              uVar5 = (int)uVar3 + 1;
              uVar3 = (ulonglong)uVar5;
              local_res20[0] = local_res20[0] & -uVar7;
              uVar4 = (ulonglong)local_res20[0];
            } while ((int)uVar5 < (int)uVar6);
          }
          if (0x2f < *(uint *)(param_2 + 8)) {
            if (*(int *)(param_2[1] + 0x18) == 0) {
              uVar3 = FUN_18092a8f0(*param_2,param_1 + 0xe0);
            }
            else {
              uVar3 = 0x1c;
            }
            if ((int)uVar3 != 0) {
              return uVar3;
            }
          }
          if (0x33 < *(uint *)(param_2 + 8)) {
            if (*(int *)(param_2[1] + 0x18) == 0) {
              uVar3 = FUN_180941860(*param_2,param_1 + 0xe8,4);
            }
            else {
              uVar3 = 0x1c;
            }
            if ((int)uVar3 != 0) {
              return uVar3;
            }
          }
          if (0x4d < *(uint *)(param_2 + 8)) {
            if (*(int *)(param_2[1] + 0x18) == 0) {
              uVar3 = FUN_18092a8f0(*param_2,param_1 + 0xec);
            }
            else {
              uVar3 = 0x1c;
            }
            if ((int)uVar3 != 0) {
              return uVar3;
            }
          }
          if (0x60 < *(uint *)(param_2 + 8)) {
            if (*(int *)(param_2[1] + 0x18) == 0) {
              uVar3 = FUN_180941860(*param_2,param_1 + 0xf8,4);
            }
            else {
              uVar3 = 0x1c;
            }
            if ((int)uVar3 != 0) {
              return uVar3;
            }
          }
          if (((*(uint *)(param_2 + 8) < 0x6b) ||
              (uVar4 = FUN_180938480(param_2,param_1 + 0x70), (int)uVar4 == 0)) &&
             (((*(uint *)(param_2 + 8) < 0x76 ||
               (uVar4 = FUN_1809364c0(param_2,param_1 + 0x90,0), (int)uVar4 == 0)) &&
              ((*(uint *)(param_2 + 8) < 0x83 ||
               (uVar4 = FUN_180938480(param_2,param_1 + 0xa0), (int)uVar4 == 0)))))) {
            if (0x88 < *(uint *)(param_2 + 8)) {
              if (*(int *)(param_2[1] + 0x18) == 0) {
                uVar3 = FUN_18092a8f0(*param_2,param_1 + 0xf0);
              }
              else {
                uVar3 = 0x1c;
              }
              if ((int)uVar3 != 0) {
                return uVar3;
              }
              if (0x88 < *(uint *)(param_2 + 8)) {
                if (*(int *)(param_2[1] + 0x18) == 0) {
                  uVar2 = FUN_18092a8f0(*param_2,param_1 + 0xf4);
                }
                if (uVar2 != 0) {
                  return (ulonglong)uVar2;
                }
              }
            }
            uVar4 = FUN_1809938d0(param_2,local_50);
          }
        }
      }
    }
    else {
      uVar4 = 0x1c;
    }
  }
  return uVar4;
}




/* FUN_1809348f0 @ 0x1809348f0 */

undefined8 * FUN_1809348f0(longlong *param_1,undefined4 param_2,longlong *param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined4 local_res18 [2];
  uint local_res20 [2];
  undefined8 in_stack_ffffffffffffff58;
  uint local_88;
  int local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 local_60 [40];
  
  uVar8 = (uint)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  if (*param_3 != 0) {
    return (undefined8 *)0x1c;
  }
  puVar9 = (undefined8 *)FUN_180993550(param_1,local_60,0,param_2);
  if ((int)puVar9 != 0) {
    return puVar9;
  }
  uVar1 = *(uint *)(param_1 + 8);
  puVar10 = (undefined4 *)FUN_18091bf60();
  local_80 = *puVar10;
  uStack_7c = puVar10[1];
  uStack_78 = puVar10[2];
  uStack_74 = puVar10[3];
  puVar10 = (undefined4 *)FUN_18091bf60();
  puVar9 = (undefined8 *)0x0;
  uVar12 = 0;
  local_70 = *puVar10;
  uStack_6c = puVar10[1];
  uStack_68 = puVar10[2];
  uStack_64 = puVar10[3];
  if ((0x54 < uVar1) && (puVar11 = (undefined8 *)FUN_180993740(param_1,0), (int)puVar11 != 0)) {
    return puVar11;
  }
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return (undefined8 *)0x1c;
  }
  lVar2 = *param_1;
  uVar7 = FUN_180941860(lVar2,&local_80,4);
  puVar11 = (undefined8 *)(ulonglong)uVar7;
  if (uVar7 == 0) {
    uVar7 = FUN_180941860(lVar2,&uStack_7c,2);
    puVar11 = (undefined8 *)(ulonglong)uVar7;
    if (uVar7 == 0) {
      uVar7 = FUN_180941860(lVar2,(longlong)&uStack_7c + 2,2);
      puVar11 = (undefined8 *)(ulonglong)uVar7;
      if (uVar7 == 0) {
        uVar7 = FUN_180941860(lVar2,&uStack_78,8);
        puVar11 = (undefined8 *)(ulonglong)uVar7;
      }
    }
  }
  if ((int)puVar11 != 0) {
    return puVar11;
  }
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return (undefined8 *)0x1c;
  }
  lVar2 = *param_1;
  uVar7 = FUN_180941860(lVar2,&local_70,4);
  puVar11 = (undefined8 *)(ulonglong)uVar7;
  if (uVar7 == 0) {
    uVar7 = FUN_180941860(lVar2,&uStack_6c,2);
    puVar11 = (undefined8 *)(ulonglong)uVar7;
    if (uVar7 == 0) {
      uVar7 = FUN_180941860(lVar2,(longlong)&uStack_6c + 2,2);
      puVar11 = (undefined8 *)(ulonglong)uVar7;
      if (uVar7 == 0) {
        uVar7 = FUN_180941860(lVar2,&uStack_68,8);
        puVar11 = (undefined8 *)(ulonglong)uVar7;
      }
    }
  }
  if ((int)puVar11 != 0) {
    return puVar11;
  }
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return (undefined8 *)0x1c;
  }
  plVar3 = (longlong *)*param_1;
  if (*plVar3 == 0) {
    puVar11 = (undefined8 *)0x1c;
  }
  else {
    if (plVar3[2] != 0) {
      local_res20[0] = 0;
      puVar11 = (undefined8 *)FUN_180844ab0(*plVar3,local_res20);
      if ((int)puVar11 != 0) {
        return puVar11;
      }
      if ((ulonglong)plVar3[2] < (ulonglong)local_res20[0] + 4) {
        puVar11 = (undefined8 *)0x11;
        goto LAB_180934aef;
      }
    }
    uVar8 = 0;
    puVar11 = (undefined8 *)FUN_1808441a0(*plVar3,local_res18,1,4,0);
  }
LAB_180934aef:
  if ((int)puVar11 != 0) {
    return puVar11;
  }
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return (undefined8 *)0x1c;
  }
  plVar3 = (longlong *)*param_1;
  if (*plVar3 == 0) {
    puVar11 = (undefined8 *)0x1c;
  }
  else {
    if (plVar3[2] != 0) {
      local_res20[0] = 0;
      puVar11 = (undefined8 *)FUN_180844ab0(*plVar3,local_res20);
      if ((int)puVar11 != 0) {
        return puVar11;
      }
      if ((ulonglong)plVar3[2] < (ulonglong)local_res20[0] + 4) {
        puVar11 = (undefined8 *)0x11;
        goto LAB_180934b5e;
      }
    }
    uVar8 = 0;
    puVar11 = (undefined8 *)FUN_1808441a0(*plVar3,&local_84,1,4,0);
  }
LAB_180934b5e:
  if ((int)puVar11 != 0) {
    return puVar11;
  }
  if (0x54 < *(uint *)(param_1 + 8)) {
    if (*(int *)(param_1[1] + 0x18) == 0) {
      plVar3 = (longlong *)*param_1;
      uVar12 = 0;
      if (*plVar3 == 0) {
        puVar11 = (undefined8 *)0x1c;
      }
      else {
        if (plVar3[2] != 0) {
          local_res20[0] = 0;
          puVar11 = (undefined8 *)FUN_180844ab0(*plVar3,local_res20);
          if ((int)puVar11 != 0) {
            return puVar11;
          }
          if ((ulonglong)plVar3[2] < (ulonglong)local_res20[0] + 4) {
            puVar11 = (undefined8 *)0x11;
            goto LAB_180934bf0;
          }
        }
        uVar8 = 0;
        puVar11 = (undefined8 *)FUN_1808441a0(*plVar3,&local_88,1,4,0);
        if ((int)puVar11 != 0) {
          return puVar11;
        }
        puVar11 = (undefined8 *)0xd;
        uVar12 = local_88;
        if (local_88 < 3) {
          puVar11 = puVar9;
        }
      }
    }
    else {
      puVar11 = (undefined8 *)0x1c;
      uVar12 = 0;
    }
LAB_180934bf0:
    if ((int)puVar11 != 0) {
      return puVar11;
    }
  }
  if ((0x54 < uVar1) && (puVar11 = (undefined8 *)FUN_180993a30(param_1,0), (int)puVar11 != 0)) {
    return puVar11;
  }
  puVar11 = (undefined8 *)0x0;
  if (uVar1 < 0x55) {
    uVar7 = FUN_180993740(param_1,0);
    puVar13 = (undefined8 *)(ulonglong)uVar7;
    if (uVar7 != 0) goto LAB_180934ed4;
  }
  if (local_84 == 0) {
    puVar9 = (undefined8 *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x98,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_serialization.cpp"
                           ,0x97a,(ulonglong)uVar8 << 0x20,0,1);
    if (puVar9 == (undefined8 *)0x0) {
      puVar13 = (undefined8 *)0x26;
      puVar9 = puVar11;
      goto LAB_180934ed4;
    }
    FUN_18098ffb0(puVar9,0x13,&local_80);
    *puVar9 = &PTR_FUN_180a67208;
    puVar9[6] = CONCAT44(uStack_6c,local_70);
    puVar9[7] = CONCAT44(uStack_64,uStack_68);
    *(undefined4 *)(puVar9 + 8) = local_res18[0];
    *puVar9 = &PTR_FUN_180a67280;
    *(uint *)((longlong)puVar9 + 0x44) = uVar12;
    *(undefined4 *)(puVar9 + 9) = 0;
    puVar9[10] = 0;
    puVar9[0xb] = 0;
    puVar9[0xc] = 0;
    puVar9[0xd] = 0;
    puVar9[0xe] = 0;
    *(undefined4 *)(puVar9 + 0xf) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x7c) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x84) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x8c) = 0;
    uVar8 = FUN_18092c030(puVar9,param_1);
joined_r0x000180934ea4:
    puVar13 = (undefined8 *)(ulonglong)uVar8;
    if (uVar8 != 0) goto LAB_180934ed4;
  }
  else {
    if (local_84 == 1) {
      puVar9 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x60,
                             "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_serialization.cpp"
                             ,0x982,(ulonglong)uVar8 << 0x20,0,1);
      if (puVar9 == (undefined8 *)0x0) {
        puVar13 = (undefined8 *)0x26;
        puVar9 = puVar11;
        goto LAB_180934ed4;
      }
      FUN_18098ffb0(puVar9,0x13,&local_80);
      *puVar9 = &PTR_FUN_180a67208;
      *(undefined4 *)(puVar9 + 6) = local_70;
      *(undefined4 *)((longlong)puVar9 + 0x34) = uStack_6c;
      *(undefined4 *)(puVar9 + 7) = uStack_68;
      *(undefined4 *)((longlong)puVar9 + 0x3c) = uStack_64;
      *(uint *)((longlong)puVar9 + 0x44) = uVar12;
      puVar11 = (undefined8 *)((longlong)puVar9 + 0x54);
      *puVar9 = &PTR_FUN_180a67258;
      *(undefined4 *)(puVar9 + 8) = local_res18[0];
      *(undefined4 *)(puVar9 + 10) = 0;
      *(undefined4 *)puVar11 = 0;
      *(undefined4 *)(puVar9 + 0xb) = 0;
      *(undefined4 *)(puVar9 + 9) = 1;
      if (*(uint *)(param_1 + 8) < 0x55) {
        if (*(int *)(param_1[1] + 0x18) != 0) {
          puVar13 = (undefined8 *)0x1c;
          goto LAB_180934ed4;
        }
        uVar8 = FUN_18092a8f0(*param_1,puVar9 + 10);
        puVar13 = (undefined8 *)(ulonglong)uVar8;
        if (uVar8 != 0) goto LAB_180934ed4;
        if (*(int *)(param_1[1] + 0x18) != 0) {
          puVar13 = (undefined8 *)0x1c;
          goto LAB_180934ed4;
        }
      }
      else {
        puVar11 = puVar9 + 0xb;
        if (*(int *)(param_1[1] + 0x18) != 0) {
          puVar13 = (undefined8 *)0x1c;
          goto LAB_180934ed4;
        }
      }
      uVar8 = FUN_18092a8f0(*param_1,puVar11);
      goto joined_r0x000180934ea4;
    }
    if (local_84 == 2) {
      puVar9 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x80,
                             "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_serialization.cpp"
                             ,0x98a,(ulonglong)uVar8 << 0x20,0,1);
      if (puVar9 == (undefined8 *)0x0) {
        puVar13 = (undefined8 *)0x26;
        puVar9 = puVar11;
        goto LAB_180934ed4;
      }
      FUN_18098ffb0(puVar9,0x13,&local_80);
      *puVar9 = &PTR_FUN_180a67208;
      *(undefined4 *)(puVar9 + 6) = local_70;
      *(undefined4 *)((longlong)puVar9 + 0x34) = uStack_6c;
      *(undefined4 *)(puVar9 + 7) = uStack_68;
      *(undefined4 *)((longlong)puVar9 + 0x3c) = uStack_64;
      *(undefined4 *)(puVar9 + 8) = local_res18[0];
      *(uint *)((longlong)puVar9 + 0x44) = uVar12;
      *(undefined4 *)(puVar9 + 9) = 2;
      *puVar9 = &PTR_FUN_180a67230;
      puVar9[10] = 0;
      puVar9[0xb] = 0;
      puVar10 = (undefined4 *)FUN_18091bf60();
      uVar4 = puVar10[1];
      uVar5 = puVar10[2];
      uVar6 = puVar10[3];
      *(undefined4 *)(puVar9 + 0xc) = *puVar10;
      *(undefined4 *)((longlong)puVar9 + 100) = uVar4;
      *(undefined4 *)(puVar9 + 0xd) = uVar5;
      *(undefined4 *)((longlong)puVar9 + 0x6c) = uVar6;
      puVar9[0xe] = 0;
      *(undefined4 *)(puVar9 + 0xf) = 0;
      *(undefined1 *)((longlong)puVar9 + 0x7c) = 0;
      uVar8 = FUN_18092caf0(puVar9,param_1);
      goto joined_r0x000180934ea4;
    }
    if (local_84 == 3) {
      puVar11 = (undefined8 *)
                FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x68,
                              "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_serialization.cpp"
                              ,0x992,(ulonglong)uVar8 << 0x20,0,1);
      if (puVar11 == (undefined8 *)0x0) {
        puVar13 = (undefined8 *)0x26;
        goto LAB_180934ed4;
      }
      FUN_18098ffb0(puVar11,0x13,&local_80);
      *puVar11 = &PTR_FUN_180a67208;
      *(undefined4 *)(puVar11 + 6) = local_70;
      *(undefined4 *)((longlong)puVar11 + 0x34) = uStack_6c;
      *(undefined4 *)(puVar11 + 7) = uStack_68;
      *(undefined4 *)((longlong)puVar11 + 0x3c) = uStack_64;
      *(undefined4 *)(puVar11 + 8) = local_res18[0];
      *(uint *)((longlong)puVar11 + 0x44) = uVar12;
      *(undefined4 *)(puVar11 + 9) = 3;
      *puVar11 = &PTR_FUN_180a672a8;
      puVar11[10] = 7;
      puVar11[0xb] = 0;
      puVar11[0xc] = 0;
      uVar8 = FUN_18092d230(puVar11,param_1);
      puVar9 = puVar11;
      goto joined_r0x000180934ea4;
    }
  }
  if (uVar1 < 0x55) {
    uVar8 = FUN_180993a30(param_1,0);
    puVar13 = (undefined8 *)(ulonglong)uVar8;
    if (uVar8 != 0) goto LAB_180934ed4;
  }
  uVar8 = FUN_1809938d0(param_1,local_60);
  puVar13 = (undefined8 *)(ulonglong)uVar8;
  if (uVar8 == 0) {
    *param_3 = (longlong)puVar9;
    return (undefined8 *)0x0;
  }
LAB_180934ed4:
  if (puVar9 != (undefined8 *)0x0) {
    (**(code **)*puVar9)(puVar9,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar9,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
  }
  return puVar13;
}




/* FUN_180935010 @ 0x180935010 */

undefined8 FUN_180935010(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar1 = FUN_180941860(*param_2,param_1 + 0x40,4);
  if (((((int)uVar1 == 0) && (uVar1 = FUN_180937b80(param_2,param_1,0), (int)uVar1 == 0)) &&
      (uVar1 = FUN_180938330(param_2,param_1 + 0x20), (int)uVar1 == 0)) &&
     (uVar1 = FUN_180938330(param_2,param_1 + 0x30), (int)uVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (0x3d < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_180941860(*param_2,(undefined4 *)(param_1 + 0x44),4);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_180941860(*param_2,param_1 + 0x48,4);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      uVar1 = FUN_180937b80(param_2,param_1 + 0x50,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      uVar1 = FUN_180937b80(param_2,param_1 + 0x60,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092aaa0(*param_2,param_1 + 0x70);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    if (0x7d < *(uint *)(param_2 + 8)) {
      uVar1 = FUN_180937b80(param_2,param_1 + 0x10,0);
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180935180 @ 0x180935180 */

undefined8 FUN_180935180(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993550(param_2,local_28,0,param_3);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092aaa0(*param_2,param_1 + 0x10);
    if ((int)uVar1 == 0) {
      uVar1 = FUN_180936db0(param_2,param_1 + 0x58,0);
      if ((int)uVar1 == 0) {
        uVar1 = FUN_18092d490(param_1,param_2);
        if ((int)uVar1 == 0) {
          uVar1 = FUN_1809938d0(param_2,local_28);
        }
      }
    }
  }
  return uVar1;
}




/* FUN_180935210 @ 0x180935210 */

undefined8 FUN_180935210(longlong param_1,longlong *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  uint local_res20 [2];
  undefined4 local_38 [2];
  undefined1 local_30 [40];
  
  uVar2 = FUN_180993660(param_2,local_30,0,param_3,0);
  if ((int)uVar2 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar2 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar2 == 0) {
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar2 = FUN_18092b510(*param_2,param_1 + 0x60);
      if ((int)uVar2 == 0) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar2 = FUN_18092b510(*param_2,param_1 + 0x30);
        if ((int)uVar2 == 0) {
          if (*(int *)(param_2[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar2 = FUN_18092b510(*param_2,param_1 + 0x40);
          if ((int)uVar2 == 0) {
            if (*(int *)(param_2[1] + 0x18) != 0) {
              return 0x1c;
            }
            uVar2 = FUN_18092b510(*param_2,param_1 + 0x50);
            if ((((int)uVar2 == 0) &&
                (uVar2 = FUN_18092a380(param_2,param_1 + 0xd8), (int)uVar2 == 0)) &&
               (uVar2 = FUN_18092a380(param_2,param_1 + 0xdc), (int)uVar2 == 0)) {
              if (*(int *)(param_2[1] + 0x18) != 0) {
                return 0x1c;
              }
              local_res20[0] = CONCAT31(local_res20[0]._1_3_,*(int *)(param_1 + 0xe8) == 0);
              uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                                (*(undefined8 **)(*param_2 + 8),local_res20,1);
              if (((int)uVar2 == 0) &&
                 (uVar2 = FUN_18092a380(param_2,param_1 + 0xe4), (int)uVar2 == 0)) {
                uVar1 = *(int *)(param_1 + 0x88) * 2;
                if ((uVar1 | 1) < 0x8000) {
                  local_res20[0] = CONCAT22(local_res20[0]._2_2_,(short)(uVar1 | 1));
                  uVar2 = 2;
                }
                else {
                  uVar2 = 4;
                  local_res20[0] = (uVar1 & 0xffffc000 | 0x4000) * 2 | uVar1 & 0x7fff | 1;
                }
                uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                                  (*(undefined8 **)(*param_2 + 8),local_res20,uVar2);
                if ((int)uVar2 == 0) {
                  uVar3 = *(ulonglong *)(param_1 + 0x80);
                  local_38[0] = 0;
                  for (; (*(ulonglong *)(param_1 + 0x80) <= uVar3 &&
                         (uVar3 < (longlong)*(int *)(param_1 + 0x88) * 0x10 +
                                  *(ulonglong *)(param_1 + 0x80))); uVar3 = uVar3 + 0x10) {
                    uVar2 = FUN_180993840(param_2,local_38[0]);
                    if ((int)uVar2 != 0) {
                      return uVar2;
                    }
                    if (*(int *)(param_2[1] + 0x18) != 0) {
                      return 0x1c;
                    }
                    uVar2 = FUN_18092b510(*param_2,uVar3);
                    if ((int)uVar2 != 0) {
                      return uVar2;
                    }
                    uVar2 = FUN_180993ab0(param_2,local_38);
                    if ((int)uVar2 != 0) {
                      return uVar2;
                    }
                  }
                  if (((((((0x3b < *(uint *)(param_2 + 8)) ||
                          (uVar2 = FUN_180993f80(param_2), (int)uVar2 == 0)) &&
                         (uVar2 = FUN_1809374a0(param_2,param_1 + 0xb0,0,0), (int)uVar2 == 0)) &&
                        ((uVar2 = FUN_1809375e0(param_2,param_1 + 0xc0,0,0), (int)uVar2 == 0 &&
                         (uVar2 = FUN_1809386e0(param_2,param_1 + 0xe0,0x30), (int)uVar2 == 0)))) &&
                       ((uVar2 = FUN_180938690(param_2,param_1 + 0xe8,0x34), (int)uVar2 == 0 &&
                        ((uVar2 = FUN_1809386e0(param_2,param_1 + 0xec,0x4e), (int)uVar2 == 0 &&
                         (uVar2 = FUN_180938690(param_2,param_1 + 0xf8,0x61), (int)uVar2 == 0))))))
                      && ((*(uint *)(param_2 + 8) < 0x6b ||
                          (uVar2 = FUN_180938590(param_2,param_1 + 0x70), (int)uVar2 == 0)))) &&
                     (((*(uint *)(param_2 + 8) < 0x76 ||
                       (uVar2 = FUN_180936700(param_2,param_1 + 0x90,1,0), (int)uVar2 == 0)) &&
                      ((*(uint *)(param_2 + 8) < 0x83 ||
                       (uVar2 = FUN_180938590(param_2,param_1 + 0xa0), (int)uVar2 == 0)))))) {
                    if (0x88 < *(uint *)(param_2 + 8)) {
                      if (*(int *)(param_2[1] + 0x18) == 0) {
                        local_res20[0] = *(uint *)(param_1 + 0xf0);
                        uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                                          (*(undefined8 **)(*param_2 + 8),local_res20,4);
                      }
                      else {
                        uVar2 = 0x1c;
                      }
                      if ((int)uVar2 != 0) {
                        return uVar2;
                      }
                    }
                    uVar2 = FUN_1809386e0(param_2,param_1 + 0xf4,0x89);
                    if ((int)uVar2 == 0) {
                      uVar2 = FUN_180993950(param_2,local_30);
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
  return uVar2;
}




/* FUN_180935610 @ 0x180935610 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_180935610(longlong *param_1,undefined4 param_2,longlong *param_3)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 local_res18 [2];
  undefined1 local_28 [32];
  
  if (*param_3 == 0) {
    return 0x1c;
  }
  uVar5 = FUN_180993660(param_1,local_28,0,param_2,0);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar1 = *(uint *)(param_1 + 8);
  if ((0x54 < uVar1) && (uVar5 = FUN_180993840(param_1,0), (int)uVar5 != 0)) {
    return uVar5;
  }
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar3 = FUN_18092b510(*param_1,*param_3 + 0x10);
  if (uVar3 != 0) {
    return (ulonglong)uVar3;
  }
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar3 = FUN_18092b510(*param_1,*param_3 + 0x30);
  if (uVar3 != 0) {
    return (ulonglong)uVar3;
  }
  uVar5 = FUN_18092a380(param_1,*param_3 + 0x40);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar5 = FUN_18092a380(param_1,*param_3 + 0x48);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if (0x54 < *(uint *)(param_1 + 8)) {
    if (*(int *)(param_1[1] + 0x18) == 0) {
      local_res18[0] = *(undefined4 *)(*param_3 + 0x44);
      uVar5 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res18,4);
    }
    else {
      uVar5 = 0x1c;
    }
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  if (uVar1 < 0x55) {
    uVar5 = FUN_180993840(param_1,0);
    iVar4 = (int)uVar5;
  }
  else {
    uVar5 = FUN_180993ab0(param_1,0);
    iVar4 = (int)uVar5;
  }
  if (iVar4 != 0) {
    return uVar5;
  }
  lVar2 = *param_3;
  iVar4 = *(int *)(lVar2 + 0x48);
  if (iVar4 == 0) {
    uVar5 = FUN_180930730(lVar2,param_1);
    iVar4 = (int)uVar5;
  }
  else if (iVar4 == 1) {
    if (*(uint *)(param_1 + 8) < 0x55) {
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(undefined4 *)(lVar2 + 0x50);
      uVar5 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res18,4);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(undefined4 *)(lVar2 + 0x54);
    }
    else {
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(undefined4 *)(lVar2 + 0x58);
    }
    uVar5 = (**(code **)**(undefined8 **)(*param_1 + 8))
                      (*(undefined8 **)(*param_1 + 8),local_res18,4);
    iVar4 = (int)uVar5;
  }
  else if (iVar4 == 2) {
    uVar5 = FUN_180931510(lVar2,param_1);
    iVar4 = (int)uVar5;
  }
  else {
    if (iVar4 != 3) goto LAB_18093593b;
    if (*(int *)(param_1[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res18[0] = *(undefined4 *)(lVar2 + 0x50);
    uVar5 = (**(code **)**(undefined8 **)(*param_1 + 8))
                      (*(undefined8 **)(*param_1 + 8),local_res18,4);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (*(int *)(param_1[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res18[0] = *(undefined4 *)(lVar2 + 0x54);
    uVar5 = (**(code **)**(undefined8 **)(*param_1 + 8))
                      (*(undefined8 **)(*param_1 + 8),local_res18,4);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (*(int *)(param_1[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res18[0] = *(undefined4 *)(lVar2 + 0x58);
    uVar5 = (**(code **)**(undefined8 **)(*param_1 + 8))
                      (*(undefined8 **)(*param_1 + 8),local_res18,4);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (*(int *)(param_1[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res18[0] = *(undefined4 *)(lVar2 + 0x5c);
    uVar5 = (**(code **)**(undefined8 **)(*param_1 + 8))
                      (*(undefined8 **)(*param_1 + 8),local_res18,4);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_18092a3c0(param_1,lVar2 + 0x60);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_18092a3c0(param_1,lVar2 + 100);
    iVar4 = (int)uVar5;
  }
  if (iVar4 != 0) {
    return uVar5;
  }
LAB_18093593b:
  if ((0x54 < uVar1) || (uVar5 = FUN_180993ab0(param_1,0), (int)uVar5 == 0)) {
    uVar5 = FUN_180993950(param_1,local_28);
  }
  return uVar5;
}




/* FUN_180935970 @ 0x180935970 */

undefined8 FUN_180935970(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  undefined4 local_res10 [6];
  
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res10[0] = *(undefined4 *)(param_1 + 0x40);
  uVar1 = (**(code **)**(undefined8 **)(*param_2 + 8))(*(undefined8 **)(*param_2 + 8),local_res10,4)
  ;
  if (((((int)uVar1 == 0) && (uVar1 = FUN_180937d40(param_2,param_1,1,0), (int)uVar1 == 0)) &&
      (uVar1 = FUN_180936c50(param_2,param_1 + 0x20,1,0), (int)uVar1 == 0)) &&
     (uVar1 = FUN_180936c50(param_2,param_1 + 0x30,1,0), (int)uVar1 == 0)) {
    if (0x3d < *(uint *)(param_2 + 8)) {
      uVar1 = FUN_18092a380(param_2,param_1 + 0x44);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      uVar1 = FUN_18092a380(param_2,param_1 + 0x48);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      uVar1 = FUN_180937d40(param_2,param_1 + 0x50,1,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      uVar1 = FUN_180937d40(param_2,param_1 + 0x60,1,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_18092b510(*param_2,param_1 + 0x70);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    if (0x7d < *(uint *)(param_2 + 8)) {
      uVar1 = FUN_180937d40(param_2,param_1 + 0x10,1,0);
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180935ad0 @ 0x180935ad0 */

undefined8 FUN_180935ad0(longlong param_1,longlong *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  uint local_res20 [2];
  undefined4 local_38 [2];
  undefined1 local_30 [40];
  
  uVar2 = FUN_180993660(param_2,local_30,0,param_3,0);
  if ((int)uVar2 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar2 = FUN_18092b510(*param_2,param_1 + 0x10);
    if ((int)uVar2 == 0) {
      uVar1 = *(int *)(param_1 + 0x60) * 2;
      if ((uVar1 | 1) < 0x8000) {
        local_res20[0] = CONCAT22(local_res20[0]._2_2_,(short)(uVar1 | 1));
        uVar2 = 2;
      }
      else {
        uVar2 = 4;
        local_res20[0] = (uVar1 & 0xffffc000 | 0x4000) * 2 | uVar1 & 0x7fff | 1;
      }
      uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                        (*(undefined8 **)(*param_2 + 8),local_res20,uVar2);
      if ((int)uVar2 == 0) {
        uVar3 = *(ulonglong *)(param_1 + 0x58);
        local_38[0] = 0;
        for (; (*(ulonglong *)(param_1 + 0x58) <= uVar3 &&
               (uVar3 < (longlong)*(int *)(param_1 + 0x60) * 0x10 + *(ulonglong *)(param_1 + 0x58)))
            ; uVar3 = uVar3 + 0x10) {
          uVar2 = FUN_180993840(param_2,local_38[0]);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          if (*(int *)(param_2[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar2 = FUN_18092b510(*param_2,uVar3);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar2 = FUN_180993ab0(param_2,local_38);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
        }
        uVar2 = FUN_180931d40(param_1,param_2);
        if ((int)uVar2 == 0) {
          uVar2 = FUN_180993950(param_2,local_30);
        }
      }
    }
  }
  return uVar2;
}




/* FUN_180935c50 @ 0x180935c50 */

ulonglong FUN_180935c50(longlong param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  void *pvVar5;
  int local_68 [2];
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  uVar4 = FUN_180993550(param_1,local_38,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar5 = (void *)0x0;
    local_68[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_68);
    iVar2 = local_68[0];
    if (local_68[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_68[0]) {
        if (local_68[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar5;
        if (local_68[0] != 0) {
          if ((0x3ffffffe < local_68[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_68[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
        if (0 < local_68[0]) {
          do {
            local_60 = 0;
            if (*(uint *)(param_1 + 0x40) < 0x55) {
              uVar4 = FUN_1809348f0(param_1,0x55444f4d,&local_60);
            }
            else {
              uVar4 = FUN_180993550(param_1,local_58,1,0x55444f4d);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              uVar4 = FUN_1809348f0(param_1,0x42444f4d,&local_60);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              uVar4 = FUN_18092ec20(local_60,param_1);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              uVar4 = FUN_1809938d0(param_1,local_58);
            }
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            uVar4 = FUN_180941620(param_2,&local_60);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            uVar3 = (int)pvVar5 + 1;
            pvVar5 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_68[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_38);
    }
  }
  return uVar4;
}




/* FUN_180935e90 @ 0x180935e90 */

ulonglong FUN_180935e90(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_res8 [2];
  uint local_res20 [2];
  
  local_res20[0] = 0;
  uVar4 = FUN_180943df0(*param_1,local_res20);
  uVar3 = local_res20[0];
  if ((int)uVar4 == 0) {
    uVar7 = local_res20[0] >> 1;
    uVar6 = local_res20[0] & 1;
    iVar5 = -*(int *)((longlong)param_2 + 0xc);
    if (-*(int *)((longlong)param_2 + 0xc) < 0) {
      iVar5 = *(int *)((longlong)param_2 + 0xc);
    }
    if (((int)uVar7 <= iVar5) || (uVar4 = FUN_1809295f0(param_2,uVar7), (int)uVar4 == 0)) {
      iVar5 = (int)param_2[1];
      if (iVar5 < (int)uVar7) {
        if (0 < (int)(uVar7 - iVar5)) {
          memset((void *)(*param_2 + (longlong)iVar5 * 0x14),0,(ulonglong)(uVar7 - iVar5) * 0x14);
        }
      }
      iVar5 = 0;
      *(uint *)(param_2 + 1) = uVar7;
      local_res8[0] = 0;
      if (uVar3 >> 1 != 0) {
        do {
          uVar4 = FUN_180993740(param_1,local_res8[0]);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (*(int *)(param_1[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar2 = *param_1;
          lVar1 = *param_2 + (longlong)iVar5 * 0x14;
          uVar3 = FUN_18092aaa0(uVar2,lVar1);
          uVar4 = (ulonglong)uVar3;
          if (uVar3 == 0) {
            uVar3 = FUN_180941860(uVar2,lVar1 + 0x10,4);
            uVar4 = 0;
            if (uVar3 != 0) {
              uVar4 = (ulonglong)uVar3;
            }
          }
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          uVar4 = FUN_180993a30(param_1,local_res8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          iVar5 = iVar5 + 1;
          local_res8[0] = local_res8[0] & -uVar6;
        } while (iVar5 < (int)uVar7);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}




/* FUN_180935ff0 @ 0x180935ff0 */

ulonglong FUN_180935ff0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  uint local_res8 [2];
  longlong *local_res10;
  uint local_res20 [2];
  uint local_48 [4];
  
  local_res20[0] = 0;
  local_res10 = param_2;
  uVar3 = FUN_180943df0(*param_1,local_res20);
  uVar7 = local_res20[0];
  if ((int)uVar3 == 0) {
    uVar5 = local_res20[0] >> 1;
    uVar8 = local_res20[0] & 1;
    uVar3 = fmod_memory_resize_19(param_2,uVar5);
    if ((int)uVar3 == 0) {
      if (uVar7 >> 1 != 0) {
        lVar6 = 0;
        lVar9 = 0;
        uVar7 = 0;
        local_res8[0] = 0;
        do {
          uVar3 = FUN_180993740(param_1,uVar3 & 0xffffffff);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          lVar1 = *param_2;
          if (*(int *)(param_1[1] + 0x18) != 0) {
            return 0x1c;
          }
          plVar2 = (longlong *)*param_1;
          uVar3 = FUN_18092aaa0(plVar2,lVar1 + lVar9);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          if (*plVar2 == 0) {
            uVar3 = 0x1c;
            uVar4 = uVar7 & 0xffff;
          }
          else {
            if (plVar2[2] == 0) {
LAB_180936113:
              uVar3 = FUN_1808441a0(*plVar2,local_48,1,4,0);
              if ((int)uVar3 == 0) {
                uVar7 = local_48[0];
                uVar4 = local_48[0];
                if (local_48[0] < 0x1f) {
                  uVar3 = 0;
                }
                else {
                  uVar3 = 0xd;
                }
                goto LAB_180936152;
              }
            }
            else {
              local_res20[0] = 0;
              uVar3 = FUN_180844ab0(*plVar2,local_res20);
              if ((int)uVar3 == 0) {
                if ((ulonglong)plVar2[2] < (ulonglong)local_res20[0] + 4) {
                  uVar3 = 0x11;
                  uVar4 = uVar7 & 0xffff;
                  goto LAB_180936152;
                }
                goto LAB_180936113;
              }
            }
            uVar4 = uVar7 & 0xffff;
          }
LAB_180936152:
          *(short *)(lVar1 + lVar9 + 0x10) = (short)uVar4;
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180993a30(param_1,local_res8);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          lVar6 = lVar6 + 1;
          local_res8[0] = local_res8[0] & -uVar8;
          uVar3 = (ulonglong)local_res8[0];
          lVar9 = lVar9 + 0x14;
          param_2 = local_res10;
        } while (lVar6 < (longlong)(ulonglong)uVar5);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_1809361d0 @ 0x1809361d0 */

ulonglong FUN_1809361d0(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_res8 [2];
  uint local_res20 [2];
  
  local_res20[0] = 0;
  uVar4 = FUN_180943df0(*param_1,local_res20);
  uVar3 = local_res20[0];
  if ((int)uVar4 == 0) {
    uVar7 = local_res20[0] >> 1;
    uVar5 = local_res20[0] & 1;
    uVar4 = FUN_180943290(param_2,uVar7);
    if ((int)uVar4 == 0) {
      iVar6 = 0;
      local_res8[0] = 0;
      if (uVar3 >> 1 != 0) {
        do {
          uVar4 = FUN_180993740(param_1,uVar4 & 0xffffffff);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (*(int *)(param_1[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar2 = *param_1;
          lVar1 = *param_2 + (longlong)iVar6 * 0x18;
          uVar4 = FUN_180941860(uVar2,lVar1,4);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          uVar4 = FUN_18092a8f0(uVar2,lVar1 + 4);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          uVar4 = FUN_18092a8f0(uVar2,lVar1 + 8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          uVar4 = FUN_180941860(uVar2,lVar1 + 0x14,4);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          FUN_1809415e0(lVar1);
          uVar4 = FUN_180993a30(param_1,local_res8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          iVar6 = iVar6 + 1;
          local_res8[0] = local_res8[0] & -uVar5;
          uVar4 = (ulonglong)local_res8[0];
        } while (iVar6 < (int)uVar7);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}




/* FUN_180936330 @ 0x180936330 */

undefined8 FUN_180936330(longlong *param_1,undefined8 *param_2,uint param_3)

{
  longlong lVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint uVar4;
  uint local_res8 [2];
  uint local_res18 [2];
  
  uVar4 = *(int *)(param_2 + 1) * 2 | param_3;
  if (uVar4 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar4);
    uVar3 = 2;
  }
  else {
    uVar3 = 4;
    local_res18[0] = (uVar4 & 0xffffc000 | 0x4000) * 2 | uVar4 & 0x7fff;
  }
  uVar3 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar3);
  if ((int)uVar3 == 0) {
    local_res8[0] = 0;
    for (puVar2 = (uint *)*param_2;
        ((uint *)*param_2 <= puVar2 &&
        (puVar2 < (uint *)*param_2 + (longlong)*(int *)(param_2 + 1) * 6)); puVar2 = puVar2 + 6) {
      uVar3 = FUN_180993840(param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *puVar2;
      lVar1 = *param_1;
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = puVar2[1];
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = puVar2[2];
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = puVar2[5];
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res8[0] = local_res8[0] & -param_3;
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_1809364c0 @ 0x1809364c0 */

ulonglong FUN_1809364c0(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint local_res8 [2];
  uint local_res20 [2];
  
  local_res20[0] = 0;
  uVar4 = FUN_180943df0(*param_1,local_res20);
  uVar3 = local_res20[0];
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar9 = local_res20[0] >> 1;
  uVar10 = local_res20[0] & 1;
  iVar8 = -*(int *)((longlong)param_2 + 0xc);
  if (-*(int *)((longlong)param_2 + 0xc) < 0) {
    iVar8 = *(int *)((longlong)param_2 + 0xc);
  }
  if (iVar8 < (int)uVar9) {
    if ((int)uVar9 < (int)param_2[1]) {
      uVar4 = 0x1c;
LAB_1809366de:
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      goto LAB_180936618;
    }
    puVar5 = (undefined8 *)0x0;
    if (local_res20[0] >> 1 != 0) {
      if ((0x3ffffffe < uVar9 * 8 - 1) ||
         (puVar5 = (undefined8 *)
                   FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar9 * 8,
                                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3
                                 ,0,0,1), puVar5 == (undefined8 *)0x0)) {
        uVar4 = 0x26;
        goto LAB_1809366de;
      }
      iVar8 = (int)param_2[1];
      lVar6 = (longlong)iVar8;
      if ((iVar8 != 0) && (lVar1 = *param_2, 0 < iVar8)) {
        puVar7 = puVar5;
        do {
          *puVar7 = *(undefined8 *)((longlong)puVar7 + (lVar1 - (longlong)puVar5));
          puVar7 = puVar7 + 1;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
    }
    if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_2 = (longlong)puVar5;
    *(uint *)((longlong)param_2 + 0xc) = uVar9;
  }
  iVar8 = (int)param_2[1];
  if (iVar8 < (int)uVar9) {
    if (0 < (int)(uVar9 - iVar8)) {
      memset((void *)(*param_2 + (longlong)iVar8 * 8),0,(ulonglong)(uVar9 - iVar8) << 3);
    }
  }
  *(uint *)(param_2 + 1) = uVar9;
LAB_180936618:
  iVar8 = 0;
  local_res8[0] = 0;
  if (uVar3 >> 1 != 0) {
    do {
      uVar4 = FUN_180993740(param_1,local_res8[0]);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar2 = *param_1;
      lVar6 = *param_2 + (longlong)iVar8 * 8;
      uVar3 = FUN_180941860(uVar2,lVar6,4);
      uVar4 = (ulonglong)uVar3;
      if (uVar3 == 0) {
        uVar3 = FUN_180941860(uVar2,lVar6 + 4,4);
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = (ulonglong)uVar3;
        }
      }
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_180993a30(param_1,local_res8);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      iVar8 = iVar8 + 1;
      local_res8[0] = local_res8[0] & -uVar10;
    } while (iVar8 < (int)uVar9);
  }
  return 0;
}




/* FUN_180936700 @ 0x180936700 */

undefined8 FUN_180936700(longlong *param_1,undefined8 *param_2,uint param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  uint local_res8 [2];
  uint local_res18 [2];
  
  uVar3 = *(int *)(param_2 + 1) * 2 | param_3;
  if (uVar3 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar3);
    uVar5 = 2;
  }
  else {
    uVar5 = 4;
    local_res18[0] = (uVar3 & 0xffffc000 | 0x4000) * 2 | uVar3 & 0x7fff;
  }
  uVar5 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar5);
  if ((int)uVar5 == 0) {
    local_res8[0] = 0;
    for (puVar4 = (uint *)*param_2;
        ((uint *)*param_2 <= puVar4 &&
        (puVar4 < (uint *)*param_2 + (longlong)*(int *)(param_2 + 1) * 2)); puVar4 = puVar4 + 2) {
      uVar5 = FUN_180993840(param_1);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *puVar4;
      lVar1 = *param_1;
      puVar2 = *(undefined8 **)(lVar1 + 8);
      uVar5 = (**(code **)*puVar2)(puVar2,local_res18,4);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      local_res18[0] = puVar4[1];
      puVar2 = *(undefined8 **)(lVar1 + 8);
      uVar5 = (**(code **)*puVar2)(puVar2,local_res18,4);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      uVar5 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      local_res8[0] = local_res8[0] & -param_3;
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180936830 @ 0x180936830 */

ulonglong FUN_180936830(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_res8 [2];
  uint local_res20 [2];
  
  local_res20[0] = 0;
  uVar4 = FUN_180943df0(*param_1,local_res20);
  uVar3 = local_res20[0];
  if ((int)uVar4 == 0) {
    uVar7 = local_res20[0] >> 1;
    uVar6 = local_res20[0] & 1;
    iVar5 = -*(int *)((longlong)param_2 + 0xc);
    if (-*(int *)((longlong)param_2 + 0xc) < 0) {
      iVar5 = *(int *)((longlong)param_2 + 0xc);
    }
    if (((int)uVar7 <= iVar5) || (uVar4 = fmod_memory_resize_10(param_2,uVar7), (int)uVar4 == 0)) {
      iVar5 = (int)param_2[1];
      if (iVar5 < (int)uVar7) {
        if (0 < (int)(uVar7 - iVar5)) {
          memset((void *)(*param_2 + (longlong)iVar5 * 8),0,(ulonglong)(uVar7 - iVar5) << 3);
        }
      }
      iVar5 = 0;
      *(uint *)(param_2 + 1) = uVar7;
      local_res8[0] = 0;
      if (uVar3 >> 1 != 0) {
        do {
          uVar4 = FUN_180993740(param_1,local_res8[0]);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (*(int *)(param_1[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar2 = *param_1;
          lVar1 = *param_2 + (longlong)iVar5 * 8;
          uVar3 = FUN_180941860(uVar2,lVar1,4);
          uVar4 = (ulonglong)uVar3;
          if (uVar3 == 0) {
            uVar3 = FUN_180941860(uVar2,lVar1 + 4,4);
            uVar4 = 0;
            if (uVar3 != 0) {
              uVar4 = (ulonglong)uVar3;
            }
          }
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          uVar4 = FUN_180993a30(param_1,local_res8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          iVar5 = iVar5 + 1;
          local_res8[0] = local_res8[0] & -uVar6;
        } while (iVar5 < (int)uVar7);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}




/* FUN_180936990 @ 0x180936990 */

undefined8 FUN_180936990(longlong *param_1,undefined8 *param_2,uint param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  uint local_res8 [2];
  uint local_res18 [2];
  
  uVar3 = *(int *)(param_2 + 1) * 2 | param_3;
  if (uVar3 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar3);
    uVar5 = 2;
  }
  else {
    uVar5 = 4;
    local_res18[0] = (uVar3 & 0xffffc000 | 0x4000) * 2 | uVar3 & 0x7fff;
  }
  uVar5 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar5);
  if ((int)uVar5 == 0) {
    local_res8[0] = 0;
    for (puVar4 = (uint *)*param_2;
        ((uint *)*param_2 <= puVar4 &&
        (puVar4 < (uint *)*param_2 + (longlong)*(int *)(param_2 + 1) * 2)); puVar4 = puVar4 + 2) {
      uVar5 = FUN_180993840(param_1);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      lVar1 = *param_1;
      local_res18[0] = *puVar4;
      puVar2 = *(undefined8 **)(lVar1 + 8);
      uVar5 = (**(code **)*puVar2)(puVar2,local_res18,4);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      puVar2 = *(undefined8 **)(lVar1 + 8);
      local_res18[0] = puVar4[1];
      uVar5 = (**(code **)*puVar2)(puVar2,local_res18,4);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      uVar5 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      local_res8[0] = local_res8[0] & -param_3;
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180936ad0 @ 0x180936ad0 */

undefined8 FUN_180936ad0(longlong *param_1,ulonglong *param_2,uint param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint local_res8 [2];
  uint local_res18 [2];
  
  uVar4 = (int)param_2[1] * 2 | param_3;
  if (uVar4 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar4);
    uVar3 = 2;
  }
  else {
    uVar3 = 4;
    local_res18[0] = (uVar4 & 0xffffc000 | 0x4000) * 2 | uVar4 & 0x7fff;
  }
  uVar3 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar3);
  if ((int)uVar3 == 0) {
    local_res8[0] = 0;
    for (uVar2 = *param_2;
        (*param_2 <= uVar2 && (uVar2 < (longlong)(int)param_2[1] * 0x1c + *param_2));
        uVar2 = uVar2 + 0x1c) {
      uVar3 = FUN_180993840(param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      lVar1 = *param_1;
      uVar3 = FUN_18092b510(lVar1,uVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = *(uint *)(uVar2 + 0x10);
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = *(uint *)(uVar2 + 0x14);
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = CONCAT31(local_res18[0]._1_3_,*(undefined1 *)(uVar2 + 0x18));
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res8[0] = local_res8[0] & -param_3;
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180936c50 @ 0x180936c50 */

undefined8 FUN_180936c50(longlong *param_1,ulonglong *param_2,uint param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint local_res8 [2];
  uint local_res18 [2];
  
  uVar4 = (int)param_2[1] * 2 | param_3;
  if (uVar4 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar4);
    uVar3 = 2;
  }
  else {
    uVar3 = 4;
    local_res18[0] = (uVar4 & 0xffffc000 | 0x4000) * 2 | uVar4 & 0x7fff;
  }
  uVar3 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar3);
  if ((int)uVar3 == 0) {
    local_res8[0] = 0;
    for (uVar2 = *param_2;
        (*param_2 <= uVar2 && (uVar2 < *param_2 + (longlong)(int)param_2[1] * 0x18));
        uVar2 = uVar2 + 0x18) {
      uVar3 = FUN_180993840(param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      lVar1 = *param_1;
      uVar3 = FUN_18092b510(lVar1,uVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = *(uint *)(uVar2 + 0x10);
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = *(uint *)(uVar2 + 0x14);
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res8[0] = local_res8[0] & -param_3;
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180936db0 @ 0x180936db0 */

/* WARNING: Removing unreachable block (ram,0x000180936ef6) */
/* WARNING: Removing unreachable block (ram,0x000180936f04) */
/* WARNING: Removing unreachable block (ram,0x000180936f6b) */
/* WARNING: Removing unreachable block (ram,0x000180936f0e) */
/* WARNING: Removing unreachable block (ram,0x000180936f24) */
/* WARNING: Removing unreachable block (ram,0x000180936f35) */
/* WARNING: Removing unreachable block (ram,0x000180936e24) */
/* WARNING: Removing unreachable block (ram,0x000180936e37) */
/* WARNING: Removing unreachable block (ram,0x000180936e70) */
/* WARNING: Removing unreachable block (ram,0x000180936e78) */
/* WARNING: Removing unreachable block (ram,0x000180936f60) */

undefined8 FUN_180936db0(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = FUN_180943df0(*param_1);
  if ((int)uVar1 == 0) {
    iVar2 = -*(int *)((longlong)param_2 + 0xc);
    if (-*(int *)((longlong)param_2 + 0xc) < 0) {
      iVar2 = *(int *)((longlong)param_2 + 0xc);
    }
    if (iVar2 < 0) {
      if (0 < (int)param_2[1]) {
        return 0x1c;
      }
      if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
      }
      *param_2 = 0;
      *(undefined4 *)((longlong)param_2 + 0xc) = 0;
    }
    iVar2 = (int)param_2[1];
    if (iVar2 < 0) {
      memset((void *)((longlong)iVar2 * 0x10 + *param_2),0,(longlong)-iVar2 << 4);
    }
    *(undefined4 *)(param_2 + 1) = 0;
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180936f80 @ 0x180936f80 */

undefined8 FUN_180936f80(undefined8 *param_1,longlong *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_res8 [2];
  uint local_res20 [2];
  
  local_res20[0] = 0;
  uVar2 = FUN_180943df0(*param_1,local_res20);
  uVar1 = local_res20[0];
  if ((int)uVar2 == 0) {
    uVar6 = local_res20[0] >> 1;
    uVar7 = local_res20[0] & 1;
    uVar2 = FUN_180943b40(param_2,uVar6);
    if ((int)uVar2 == 0) {
      iVar5 = 0;
      local_res8[0] = 0;
      if (uVar1 >> 1 != 0) {
        do {
          uVar2 = FUN_180993740(param_1,local_res8[0]);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          if (*(int *)(param_1[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar2 = *param_1;
          lVar4 = (longlong)iVar5 * 0x20 + *param_2;
          uVar3 = FUN_18092aaa0(uVar2,lVar4);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180941860(uVar2,lVar4 + 0x10,4);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180941860(uVar2,lVar4 + 0x14,4);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180941860(uVar2,lVar4 + 0x18,4);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar2 = FUN_18092a8f0(uVar2,lVar4 + 0x1c);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar2 = FUN_180993a30(param_1,local_res8);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          iVar5 = iVar5 + 1;
          local_res8[0] = local_res8[0] & -uVar7;
        } while (iVar5 < (int)uVar6);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* FUN_1809370f0 @ 0x1809370f0 */

undefined8 FUN_1809370f0(longlong *param_1,ulonglong *param_2,uint param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint local_res8 [2];
  uint local_res18 [2];
  
  uVar4 = (int)param_2[1] * 2 | param_3;
  if (uVar4 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar4);
    uVar3 = 2;
  }
  else {
    uVar3 = 4;
    local_res18[0] = (uVar4 & 0xffffc000 | 0x4000) * 2 | uVar4 & 0x7fff;
  }
  uVar3 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar3);
  if ((int)uVar3 == 0) {
    local_res8[0] = 0;
    for (uVar2 = *param_2;
        (*param_2 <= uVar2 && (uVar2 < (longlong)(int)param_2[1] * 0x20 + *param_2));
        uVar2 = uVar2 + 0x20) {
      uVar3 = FUN_180993840(param_1,local_res8[0]);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      lVar1 = *param_1;
      uVar3 = FUN_18092b510(lVar1,uVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = *(uint *)(uVar2 + 0x10);
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = *(uint *)(uVar2 + 0x14);
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = *(uint *)(uVar2 + 0x18);
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res18[0] = *(uint *)(uVar2 + 0x1c);
      uVar3 = (**(code **)**(undefined8 **)(lVar1 + 8))(*(undefined8 **)(lVar1 + 8),local_res18,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res8[0] = local_res8[0] & -param_3;
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180937290 @ 0x180937290 */

ulonglong FUN_180937290(undefined8 *param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_res8 [2];
  longlong local_res10;
  uint local_res20 [2];
  
  iVar6 = 0;
  local_res20[0] = 0;
  local_res10 = param_2;
  uVar2 = FUN_180943df0(*param_1,local_res20);
  if ((int)uVar2 == 0) {
    uVar7 = local_res20[0] & 1;
    uVar8 = local_res20[0] >> 1;
    local_res8[0] = 0;
    if (uVar8 != 0) {
      do {
        uVar2 = FUN_180993740(param_1,local_res8[0]);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        plVar3 = (longlong *)
                 FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                               "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h",
                               0x269,0,(char)uVar2,1);
        if (plVar3 == (longlong *)0x0) {
          return 0x26;
        }
        *plVar3 = (longlong)plVar3;
        plVar3[1] = (longlong)plVar3;
        plVar3[2] = 0;
        plVar3[3] = 0;
        *(undefined4 *)(plVar3 + 4) = 0;
        if (*(int *)(param_1[1] + 0x18) != 0) {
LAB_180937416:
          uVar2 = 0x1c;
LAB_18093741b:
          FUN_18091bc50(plVar3 + 2);
          *(longlong *)plVar3[1] = *plVar3;
          *(longlong *)(*plVar3 + 8) = plVar3[1];
          plVar3[1] = (longlong)plVar3;
          *plVar3 = (longlong)plVar3;
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
          return uVar2;
        }
        uVar1 = FUN_180933c70(*param_1,plVar3 + 2);
        uVar2 = (ulonglong)uVar1;
        if (uVar1 != 0) goto LAB_18093741b;
        if (*(int *)(param_1[1] + 0x18) != 0) goto LAB_180937416;
        uVar1 = FUN_18092a8f0(*param_1,plVar3 + 4);
        uVar2 = (ulonglong)uVar1;
        if (uVar1 != 0) goto LAB_18093741b;
        plVar4 = (longlong *)*plVar3;
        if (plVar4 != plVar3) {
          iVar5 = 0;
          do {
            plVar4 = (longlong *)*plVar4;
            iVar5 = iVar5 + 1;
          } while (plVar4 != plVar3);
          if (iVar5 != 0) goto LAB_180937416;
        }
        plVar3[1] = *(longlong *)(local_res10 + 8);
        *plVar3 = local_res10;
        *(longlong **)(local_res10 + 8) = plVar3;
        *(longlong **)plVar3[1] = plVar3;
        uVar2 = FUN_180993a30(param_1,local_res8);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        iVar6 = iVar6 + 1;
        local_res8[0] = local_res8[0] & -uVar7;
      } while (iVar6 < (int)uVar8);
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_1809374a0 @ 0x1809374a0 */

undefined8 FUN_1809374a0(longlong *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint local_res8 [2];
  uint local_res18 [2];
  
  iVar2 = 0;
  for (puVar1 = (undefined8 *)*param_2; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  uVar3 = iVar2 * 2 | param_3;
  if (uVar3 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar3);
    uVar4 = 2;
  }
  else {
    uVar4 = 4;
    local_res18[0] = (uVar3 & 0xffffc000 | 0x4000) * 2 | uVar3 & 0x7fff;
  }
  uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar4);
  if ((int)uVar4 == 0) {
    puVar1 = (undefined8 *)*param_2;
    local_res8[0] = 0;
    for (; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
      uVar4 = FUN_180993840(param_1,local_res8[0]);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar4 = FUN_180933d20(*param_1,puVar1 + 2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(uint *)(puVar1 + 4);
      uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res18,4);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      local_res8[0] = local_res8[0] & -param_3;
      if (puVar1 == param_2) break;
    }
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_1809375e0 @ 0x1809375e0 */

undefined8 FUN_1809375e0(longlong *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint local_res8 [2];
  uint local_res18 [2];
  
  iVar2 = 0;
  for (puVar1 = (undefined8 *)*param_2; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  uVar3 = iVar2 * 2 | param_3;
  if (uVar3 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar3);
    uVar4 = 2;
  }
  else {
    uVar4 = 4;
    local_res18[0] = (uVar3 & 0xffffc000 | 0x4000) * 2 | uVar3 & 0x7fff;
  }
  uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar4);
  if ((int)uVar4 == 0) {
    puVar1 = (undefined8 *)*param_2;
    local_res8[0] = 0;
    for (; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
      uVar4 = FUN_180993840(param_1,local_res8[0]);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar4 = FUN_180933d20(*param_1,puVar1 + 2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar4 = FUN_180933d20(*param_1,puVar1 + 4);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      local_res8[0] = local_res8[0] & -param_3;
      if (puVar1 == param_2) break;
    }
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_180937710 @ 0x180937710 */

undefined8 FUN_180937710(longlong *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint local_res8 [2];
  uint local_res18 [2];
  
  iVar2 = 0;
  for (puVar1 = (undefined8 *)*param_2; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  uVar3 = iVar2 * 2 | param_3;
  if (uVar3 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar3);
    uVar4 = 2;
  }
  else {
    uVar4 = 4;
    local_res18[0] = (uVar3 & 0xffffc000 | 0x4000) * 2 | uVar3 & 0x7fff;
  }
  uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar4);
  if ((int)uVar4 == 0) {
    puVar1 = (undefined8 *)*param_2;
    local_res8[0] = 0;
    for (; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
      uVar4 = FUN_180993840(param_1,local_res8[0]);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(uint *)((longlong)puVar1 + 0x24);
      uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res18,4);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar4 = FUN_18092b510(*param_1,puVar1 + 2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(uint *)(puVar1 + 4);
      uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res18,4);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      local_res8[0] = local_res8[0] & -param_3;
      if (puVar1 == param_2) break;
    }
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_180937890 @ 0x180937890 */

undefined8 FUN_180937890(longlong *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint local_res8 [2];
  uint local_res18 [2];
  
  iVar2 = 0;
  for (puVar1 = (undefined8 *)*param_2; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  uVar3 = iVar2 * 2 | param_3;
  if (uVar3 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar3);
    uVar4 = 2;
  }
  else {
    uVar4 = 4;
    local_res18[0] = (uVar3 & 0xffffc000 | 0x4000) * 2 | uVar3 & 0x7fff;
  }
  uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar4);
  if ((int)uVar4 == 0) {
    puVar1 = (undefined8 *)*param_2;
    local_res8[0] = 0;
    for (; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
      uVar4 = FUN_180993840(param_1,local_res8[0]);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(uint *)((longlong)puVar1 + 0x2c);
      uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res18,4);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar4 = FUN_18092b510(*param_1,puVar1 + 3);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(uint *)(puVar1 + 5);
      uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res18,4);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(uint *)(puVar1 + 6);
      uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res18,4);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      local_res8[0] = local_res8[0] & -param_3;
      if (puVar1 == param_2) break;
    }
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_180937a40 @ 0x180937a40 */

undefined8 FUN_180937a40(longlong *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint local_res8 [2];
  uint local_res18 [2];
  
  iVar2 = 0;
  for (puVar1 = (undefined8 *)*param_2; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  uVar3 = iVar2 * 2 | param_3;
  if (uVar3 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar3);
    uVar4 = 2;
  }
  else {
    uVar4 = 4;
    local_res18[0] = (uVar3 & 0xffffc000 | 0x4000) * 2 | uVar3 & 0x7fff;
  }
  uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar4);
  if ((int)uVar4 == 0) {
    puVar1 = (undefined8 *)*param_2;
    local_res8[0] = 0;
    for (; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
      uVar4 = FUN_180993840(param_1,local_res8[0]);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(uint *)(puVar1 + 2);
      uVar4 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res18,4);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar4 = FUN_18092ac60(puVar1 + 3,*param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      local_res8[0] = local_res8[0] & -param_3;
      if (puVar1 == param_2) break;
    }
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_180937b80 @ 0x180937b80 */

ulonglong FUN_180937b80(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_res8 [2];
  uint local_res20 [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_res20[0] = 0;
  uVar3 = FUN_180943df0(*param_1,local_res20);
  if ((int)uVar3 == 0) {
    iVar7 = 0;
    uVar6 = local_res20[0] & 1;
    local_res8[0] = 0;
    uVar8 = local_res20[0] >> 1;
    if (uVar8 != 0) {
      do {
        uVar3 = FUN_180993740(param_1,local_res8[0]);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        puVar4 = (undefined4 *)FUN_18091bf60();
        local_48 = *puVar4;
        uStack_44 = puVar4[1];
        uStack_40 = puVar4[2];
        uStack_3c = puVar4[3];
        puVar4 = (undefined4 *)FUN_18091bf60();
        local_38 = *puVar4;
        uStack_34 = puVar4[1];
        uStack_30 = puVar4[2];
        uStack_2c = puVar4[3];
        if (*(int *)(param_1[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = *param_1;
        uVar2 = FUN_18092aaa0(uVar1,&local_48);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 == 0) {
          uVar2 = FUN_18092aaa0(uVar1,&local_38);
          uVar3 = 0;
          if (uVar2 != 0) {
            uVar3 = (ulonglong)uVar2;
          }
        }
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        plVar5 = (longlong *)
                 FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x30,
                               "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xbf,0
                               ,0,1);
        if (plVar5 == (longlong *)0x0) {
          return 0x26;
        }
        *plVar5 = (longlong)plVar5;
        plVar5[1] = (longlong)plVar5;
        *(undefined4 *)(plVar5 + 2) = local_48;
        *(undefined4 *)((longlong)plVar5 + 0x14) = uStack_44;
        *(undefined4 *)(plVar5 + 3) = uStack_40;
        *(undefined4 *)((longlong)plVar5 + 0x1c) = uStack_3c;
        *(undefined4 *)(plVar5 + 4) = local_38;
        *(undefined4 *)((longlong)plVar5 + 0x24) = uStack_34;
        *(undefined4 *)(plVar5 + 5) = uStack_30;
        *(undefined4 *)((longlong)plVar5 + 0x2c) = uStack_2c;
        plVar5[1] = *(longlong *)(param_2 + 8);
        *plVar5 = param_2;
        *(longlong **)(param_2 + 8) = plVar5;
        *(longlong **)plVar5[1] = plVar5;
        uVar3 = FUN_180993a30(param_1,local_res8);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        iVar7 = iVar7 + 1;
        local_res8[0] = local_res8[0] & -uVar6;
      } while (iVar7 < (int)uVar8);
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180937d40 @ 0x180937d40 */

ulonglong FUN_180937d40(longlong *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint local_res8 [2];
  uint local_res18 [4];
  
  iVar4 = 0;
  for (puVar1 = (undefined8 *)*param_2; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
    iVar4 = iVar4 + 1;
  }
  uVar5 = iVar4 * 2 | param_3;
  if (uVar5 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar5);
    uVar6 = 2;
  }
  else {
    uVar6 = 4;
    local_res18[0] = (uVar5 & 0xffffc000 | 0x4000) * 2 | uVar5 & 0x7fff;
  }
  uVar3 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar6);
  if ((int)uVar3 == 0) {
    local_res8[0] = 0;
    for (puVar1 = (undefined8 *)*param_2; puVar1 != param_2; puVar1 = (undefined8 *)*puVar1) {
      uVar3 = FUN_180993840(param_1,uVar3 & 0xffffffff);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      lVar2 = *param_1;
      uVar5 = FUN_18092b510(lVar2,puVar1 + 2);
      uVar3 = (ulonglong)uVar5;
      if (uVar5 == 0) {
        uVar5 = FUN_18092b510(lVar2,puVar1 + 4);
        uVar3 = 0;
        if (uVar5 != 0) {
          uVar3 = (ulonglong)uVar5;
        }
      }
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_res8[0] = local_res8[0] & -param_3;
      uVar3 = (ulonglong)local_res8[0];
      if (puVar1 == param_2) break;
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180937e80 @ 0x180937e80 */

undefined8 FUN_180937e80(undefined8 *param_1,longlong *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_res8 [2];
  uint local_res18 [2];
  
  local_res18[0] = 0;
  uVar2 = FUN_180943df0(*param_1,local_res18);
  uVar1 = local_res18[0];
  if ((int)uVar2 == 0) {
    uVar5 = local_res18[0] >> 1;
    uVar4 = local_res18[0] & 1;
    iVar3 = -*(int *)((longlong)param_2 + 0xc);
    if (-*(int *)((longlong)param_2 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_2 + 0xc);
    }
    if (((int)uVar5 <= iVar3) || (uVar2 = fmod_memory_resize_1(param_2,uVar5), (int)uVar2 == 0)) {
      iVar3 = (int)param_2[1];
      if (iVar3 < (int)uVar5) {
        if (0 < (int)(uVar5 - iVar3)) {
          memset((void *)(*param_2 + (longlong)iVar3 * 4),0,(ulonglong)(uVar5 - iVar3) << 2);
        }
      }
      *(uint *)(param_2 + 1) = uVar5;
      local_res8[0] = 0;
      iVar3 = 0;
      if (uVar1 >> 1 != 0) {
        do {
          uVar2 = FUN_180993740(param_1,local_res8[0]);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          if (*(int *)(param_1[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar2 = FUN_180941860(*param_1,*param_2 + (longlong)iVar3 * 4,4);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar2 = FUN_180993a30(param_1,local_res8);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          iVar3 = iVar3 + 1;
          local_res8[0] = local_res8[0] & -uVar4;
        } while (iVar3 < (int)uVar5);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* FUN_180937fa0 @ 0x180937fa0 */

undefined8 FUN_180937fa0(longlong *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint local_res8 [2];
  undefined4 local_res10 [2];
  
  uVar1 = *(int *)(param_2 + 1) * 2;
  if ((uVar1 | 1) < 0x8000) {
    local_res8[0] = CONCAT22(local_res8[0]._2_2_,(short)(uVar1 | 1));
    uVar3 = 2;
  }
  else {
    uVar3 = 4;
    local_res8[0] = (uVar1 & 0xffffc000 | 0x4000) * 2 | uVar1 & 0x7fff | 1;
  }
  uVar3 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res8,uVar3);
  if ((int)uVar3 == 0) {
    puVar2 = (uint *)*param_2;
    local_res10[0] = 0;
    for (; ((uint *)*param_2 <= puVar2 && (puVar2 < (uint *)*param_2 + *(int *)(param_2 + 1)));
        puVar2 = puVar2 + 1) {
      uVar3 = FUN_180993840(param_1,local_res10[0]);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res8[0] = *puVar2;
      uVar3 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res8,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_180993ab0(param_1,local_res10);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_1809380b0 @ 0x1809380b0 */

undefined8 FUN_1809380b0(longlong *param_1,ulonglong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint local_res8 [2];
  undefined4 local_res10 [2];
  
  uVar3 = (int)param_2[1] * 2;
  if ((uVar3 | 1) < 0x8000) {
    local_res8[0] = CONCAT22(local_res8[0]._2_2_,(short)(uVar3 | 1));
    uVar5 = 2;
  }
  else {
    uVar5 = 4;
    local_res8[0] = (uVar3 & 0xffffc000 | 0x4000) * 2 | uVar3 & 0x7fff | 1;
  }
  uVar5 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res8,uVar5);
  if ((int)uVar5 == 0) {
    uVar4 = *param_2;
    local_res10[0] = 0;
    for (; (*param_2 <= uVar4 && (uVar4 < *param_2 + (longlong)(int)param_2[1] * 0x14));
        uVar4 = uVar4 + 0x14) {
      uVar5 = FUN_180993840(param_1,local_res10[0]);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      lVar1 = *param_1;
      uVar5 = FUN_18092b510(lVar1,uVar4);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      puVar2 = *(undefined8 **)(lVar1 + 8);
      local_res8[0] = *(uint *)(uVar4 + 0x10);
      uVar5 = (**(code **)*puVar2)(puVar2,local_res8,4);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      uVar5 = FUN_180993ab0(param_1,local_res10);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809381f0 @ 0x1809381f0 */

ulonglong FUN_1809381f0(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_res8 [2];
  uint local_res18 [2];
  
  local_res18[0] = 0;
  uVar3 = FUN_180943df0(*param_1,local_res18);
  uVar2 = local_res18[0];
  if ((int)uVar3 == 0) {
    uVar7 = local_res18[0] >> 1;
    uVar5 = local_res18[0] & 1;
    uVar3 = FUN_180943630(param_2,uVar7);
    if ((int)uVar3 == 0) {
      iVar6 = 0;
      local_res8[0] = 0;
      if (uVar2 >> 1 != 0) {
        do {
          uVar3 = FUN_180993740(param_1,uVar3 & 0xffffffff);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          if (*(int *)(param_1[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar1 = *param_1;
          lVar4 = (longlong)iVar6 * 0x1c + *param_2;
          uVar3 = FUN_18092aaa0(uVar1,lVar4);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_18092a8f0(uVar1,lVar4 + 0x10);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_18092a8f0(uVar1,lVar4 + 0x14);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180934370(uVar1,lVar4 + 0x18);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180993a30(param_1,local_res8);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          iVar6 = iVar6 + 1;
          local_res8[0] = local_res8[0] & -uVar5;
          uVar3 = (ulonglong)local_res8[0];
        } while (iVar6 < (int)uVar7);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_180938330 @ 0x180938330 */

ulonglong FUN_180938330(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_res8 [2];
  uint local_res18 [2];
  
  local_res18[0] = 0;
  uVar5 = FUN_180943df0(*param_1,local_res18);
  uVar4 = local_res18[0];
  if ((int)uVar5 == 0) {
    uVar8 = local_res18[0] >> 1;
    uVar7 = local_res18[0] & 1;
    uVar5 = FUN_1809436d0(param_2,uVar8);
    if ((int)uVar5 == 0) {
      iVar6 = 0;
      if (uVar4 >> 1 != 0) {
        local_res8[0] = 0;
        do {
          uVar5 = FUN_180993740(param_1,uVar5 & 0xffffffff);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          if (*(int *)(param_1[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar2 = *param_1;
          lVar1 = *param_2 + (longlong)iVar6 * 0x18;
          uVar5 = FUN_18092aaa0(uVar2,lVar1);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          uVar5 = FUN_180941860(uVar2,lVar1 + 0x10,4);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          uVar3 = FUN_180941860(uVar2,lVar1 + 0x14,4);
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = uVar3;
          }
          if (uVar4 != 0) {
            return (ulonglong)uVar4;
          }
          uVar5 = FUN_180993a30(param_1,local_res8);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          iVar6 = iVar6 + 1;
          local_res8[0] = local_res8[0] & -uVar7;
          uVar5 = (ulonglong)local_res8[0];
        } while (iVar6 < (int)uVar8);
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}




/* FUN_180938480 @ 0x180938480 */

/* WARNING: Removing unreachable block (ram,0x000180938520) */
/* WARNING: Removing unreachable block (ram,0x00018093852e) */
/* WARNING: Removing unreachable block (ram,0x000180938588) */
/* WARNING: Removing unreachable block (ram,0x000180938538) */
/* WARNING: Removing unreachable block (ram,0x00018093854e) */
/* WARNING: Removing unreachable block (ram,0x00018093855f) */

undefined8 FUN_180938480(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = FUN_180943df0(*param_1);
  if ((int)uVar1 == 0) {
    iVar2 = -*(int *)((longlong)param_2 + 0xc);
    if (-*(int *)((longlong)param_2 + 0xc) < 0) {
      iVar2 = *(int *)((longlong)param_2 + 0xc);
    }
    if ((-1 < iVar2) || (uVar1 = fmod_memory_free_2(param_2), (int)uVar1 == 0)) {
      iVar2 = (int)param_2[1];
      if (iVar2 < 0) {
        memset((void *)((longlong)iVar2 * 0x10 + *param_2),0,(longlong)-iVar2 << 4);
      }
      *(undefined4 *)(param_2 + 1) = 0;
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_180938590 @ 0x180938590 */

undefined8 FUN_180938590(longlong *param_1,ulonglong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint local_res8 [2];
  undefined4 local_res10 [2];
  
  uVar1 = (int)param_2[1] * 2;
  if ((uVar1 | 1) < 0x8000) {
    local_res8[0] = CONCAT22(local_res8[0]._2_2_,(short)(uVar1 | 1));
    uVar3 = 2;
  }
  else {
    uVar3 = 4;
    local_res8[0] = (uVar1 & 0xffffc000 | 0x4000) * 2 | uVar1 & 0x7fff | 1;
  }
  uVar3 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res8,uVar3);
  if ((int)uVar3 == 0) {
    uVar2 = *param_2;
    local_res10[0] = 0;
    for (; (*param_2 <= uVar2 && (uVar2 < (longlong)(int)param_2[1] * 0x10 + *param_2));
        uVar2 = uVar2 + 0x10) {
      uVar3 = FUN_180993840(param_1,local_res10[0]);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar3 = FUN_18092b510(*param_1,uVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_180993ab0(param_1,local_res10);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180938690 @ 0x180938690 */

undefined8 FUN_180938690(longlong *param_1,undefined4 *param_2,uint param_3)

{
  undefined8 uVar1;
  undefined4 local_res18 [4];
  
  if (*(uint *)(param_1 + 8) < param_3) {
    return 0;
  }
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res18[0] = *param_2;
  uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))(*(undefined8 **)(*param_1 + 8),local_res18,4)
  ;
  return uVar1;
}




/* FUN_1809386e0 @ 0x1809386e0 */

undefined8 FUN_1809386e0(longlong *param_1,undefined4 *param_2,uint param_3)

{
  undefined8 uVar1;
  undefined4 local_res18 [4];
  
  if (*(uint *)(param_1 + 8) < param_3) {
    return 0;
  }
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res18[0] = *param_2;
  uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))(*(undefined8 **)(*param_1 + 8),local_res18,4)
  ;
  return uVar1;
}




/* FUN_180938730 @ 0x180938730 */

undefined8 FUN_180938730(longlong *param_1,undefined1 *param_2,uint param_3)

{
  undefined8 uVar1;
  undefined1 local_res18 [16];
  
  if (*(uint *)(param_1 + 8) < param_3) {
    return 0;
  }
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res18[0] = *param_2;
  uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))(*(undefined8 **)(*param_1 + 8),local_res18,1)
  ;
  return uVar1;
}




/* FUN_180938780 @ 0x180938780 */

int FUN_180938780(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  
  iVar4 = 0;
  plVar2 = (longlong *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x30,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h",0x269,
                         0,0,1);
  if (plVar2 == (longlong *)0x0) {
    return 0x26;
  }
  *plVar2 = (longlong)plVar2;
  plVar2[1] = (longlong)plVar2;
  plVar2[2] = 0;
  plVar2[3] = 0;
  plVar2[4] = 0;
  plVar2[5] = 0;
  if (*(int *)(param_1[1] + 0x18) == 0) {
    iVar1 = FUN_180933c70(*param_1,plVar2 + 2);
    if (iVar1 != 0) goto LAB_180938863;
    if (*(int *)(param_1[1] + 0x18) == 0) {
      iVar1 = FUN_180933c70(*param_1,plVar2 + 4);
      if (iVar1 != 0) goto LAB_180938863;
      plVar3 = (longlong *)*plVar2;
      if (plVar3 == plVar2) {
LAB_1809388bb:
        plVar2[1] = *(longlong *)(param_2 + 8);
        *plVar2 = param_2;
        *(longlong **)(param_2 + 8) = plVar2;
        *(longlong **)plVar2[1] = plVar2;
        return 0;
      }
      do {
        plVar3 = (longlong *)*plVar3;
        iVar4 = iVar4 + 1;
      } while (plVar3 != plVar2);
      if (iVar4 == 0) goto LAB_1809388bb;
    }
  }
  iVar1 = 0x1c;
LAB_180938863:
  FUN_18091bc50(plVar2 + 4);
  FUN_18091bc50(plVar2 + 2);
  *(longlong *)plVar2[1] = *plVar2;
  *(longlong *)(*plVar2 + 8) = plVar2[1];
  plVar2[1] = (longlong)plVar2;
  *plVar2 = (longlong)plVar2;
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
  return iVar1;
}




/* FUN_180938900 @ 0x180938900 */

undefined8 FUN_180938900(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993550(param_1,local_28,0,0x20564157);
  if ((int)uVar1 == 0) {
    *(undefined8 *)(param_2 + 0x30) = param_3;
    if (*(int *)(param_1[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092aaa0(*param_1,param_2 + 0x10);
    if (((int)uVar1 == 0) && (uVar1 = FUN_180993740(param_1,0), (int)uVar1 == 0)) {
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar1 = FUN_180941860(*param_1,param_2 + 0x38,4);
      if ((int)uVar1 == 0) {
        if (*(int *)(param_1[1] + 0x18) != 0) {
          return 0x1c;
        }
        uVar1 = FUN_180941860(*param_1,param_2 + 0x3c,4);
        if ((int)uVar1 == 0) {
          if ((0x45 < *(uint *)(param_1 + 8)) &&
             (uVar1 = FUN_1809342a0(param_1,param_2 + 0x28), (int)uVar1 != 0)) {
            return uVar1;
          }
          uVar1 = FUN_180993a30(param_1,0);
          if ((int)uVar1 == 0) {
            uVar1 = FUN_1809938d0(param_1,local_28);
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_180938a00 @ 0x180938a00 */

int FUN_180938a00(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong *plVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  undefined8 local_38 [2];
  
  plVar5 = (longlong *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h",0x278,
                         0,0,1);
  if (plVar5 == (longlong *)0x0) {
    return 0x26;
  }
  *plVar5 = (longlong)plVar5;
  plVar5[1] = (longlong)plVar5;
  puVar6 = (undefined4 *)FUN_18091bf60();
  uVar1 = puVar6[1];
  uVar2 = puVar6[2];
  uVar3 = puVar6[3];
  *(undefined4 *)(plVar5 + 2) = *puVar6;
  *(undefined4 *)((longlong)plVar5 + 0x14) = uVar1;
  *(undefined4 *)(plVar5 + 3) = uVar2;
  *(undefined4 *)((longlong)plVar5 + 0x1c) = uVar3;
  *(undefined4 *)(plVar5 + 4) = DAT_180a67440;
  *(undefined4 *)((longlong)plVar5 + 0x24) = 0xffffffff;
  if (*(int *)(param_1[1] + 0x18) == 0) {
    iVar4 = FUN_180941860(*param_1,(longlong)plVar5 + 0x24,4);
    if (iVar4 != 0) goto LAB_180938b43;
    if (*(int *)(param_1[1] + 0x18) == 0) {
      iVar4 = FUN_18092aaa0(*param_1,plVar5 + 2);
      if (iVar4 != 0) goto LAB_180938b43;
      if (*(int *)(param_1[1] + 0x18) == 0) {
        iVar4 = FUN_18092a8f0(*param_1,plVar5 + 4);
        if (iVar4 != 0) goto LAB_180938b43;
        local_38[0] = 0;
        iVar4 = fmod_property_op_3(param_4,*(undefined4 *)((longlong)plVar5 + 0x24),local_38);
        if (iVar4 != 0) goto LAB_180938b43;
        plVar7 = (longlong *)*plVar5;
        if (plVar7 == plVar5) {
LAB_180938b89:
          plVar5[1] = *(longlong *)(param_2 + 8);
          *plVar5 = param_2;
          *(longlong **)(param_2 + 8) = plVar5;
          *(longlong **)plVar5[1] = plVar5;
          return 0;
        }
        iVar4 = 0;
        do {
          plVar7 = (longlong *)*plVar7;
          iVar4 = iVar4 + 1;
        } while (plVar7 != plVar5);
        if (iVar4 == 0) goto LAB_180938b89;
      }
    }
  }
  iVar4 = 0x1c;
LAB_180938b43:
  *(longlong *)plVar5[1] = *plVar5;
  *(longlong *)(*plVar5 + 8) = plVar5[1];
  plVar5[1] = (longlong)plVar5;
  *plVar5 = (longlong)plVar5;
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar5,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
  return iVar4;
}




/* FUN_180938bd0 @ 0x180938bd0 */

int FUN_180938bd0(undefined8 *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 local_18 [2];
  
  lVar2 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x38,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h",0x278,0
                        ,0,1);
  if (lVar2 == 0) {
    return 0x26;
  }
  plVar3 = (longlong *)FUN_180990520(lVar2);
  plVar3[2] = param_4;
  if (*(int *)(param_1[1] + 0x18) == 0) {
    iVar1 = FUN_180941860(*param_1,(longlong)plVar3 + 0x2c,4);
    if (iVar1 != 0) goto LAB_180938d13;
    if (*(int *)(param_1[1] + 0x18) == 0) {
      iVar1 = FUN_18092aaa0(*param_1,plVar3 + 3);
      if (iVar1 != 0) goto LAB_180938d13;
      if (*(int *)(param_1[1] + 0x18) == 0) {
        iVar1 = FUN_180941860(*param_1,plVar3 + 5,4);
        if (iVar1 != 0) goto LAB_180938d13;
        if (*(int *)(param_1[1] + 0x18) == 0) {
          iVar1 = FUN_18092a8f0(*param_1,plVar3 + 6);
          if (iVar1 != 0) goto LAB_180938d13;
          local_18[0] = 0;
          iVar1 = fmod_property_op_3(plVar3[2],*(undefined4 *)((longlong)plVar3 + 0x2c),local_18);
          if (iVar1 != 0) goto LAB_180938d13;
          plVar4 = (longlong *)*plVar3;
          if (plVar4 == plVar3) {
LAB_180938d59:
            plVar3[1] = *(longlong *)(param_2 + 8);
            *plVar3 = param_2;
            *(longlong **)(param_2 + 8) = plVar3;
            *(longlong **)plVar3[1] = plVar3;
            return 0;
          }
          iVar1 = 0;
          do {
            plVar4 = (longlong *)*plVar4;
            iVar1 = iVar1 + 1;
          } while (plVar4 != plVar3);
          if (iVar1 == 0) goto LAB_180938d59;
        }
      }
    }
  }
  iVar1 = 0x1c;
LAB_180938d13:
  *(longlong *)plVar3[1] = *plVar3;
  *(longlong *)(*plVar3 + 8) = plVar3[1];
  plVar3[1] = (longlong)plVar3;
  *plVar3 = (longlong)plVar3;
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
  return iVar1;
}




/* FUN_180938d90 @ 0x180938d90 */

int FUN_180938d90(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  
  iVar4 = 0;
  plVar2 = (longlong *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h",0x269,
                         0,0,1);
  if (plVar2 == (longlong *)0x0) {
    return 0x26;
  }
  *plVar2 = (longlong)plVar2;
  *(undefined4 *)(plVar2 + 2) = 0;
  plVar2[1] = (longlong)plVar2;
  plVar2[3] = 0;
  *(undefined4 *)(plVar2 + 4) = 0;
  if (*(int *)(param_1[1] + 0x18) == 0) {
    iVar1 = FUN_180941860(*param_1,plVar2 + 2,4);
    if (iVar1 != 0) goto LAB_180938e73;
    if (*(int *)(param_1[1] + 0x18) == 0) {
      iVar1 = FUN_18092a700(plVar2 + 3,*param_1);
      if (iVar1 != 0) goto LAB_180938e73;
      plVar3 = (longlong *)*plVar2;
      if (plVar3 == plVar2) {
LAB_180938ec4:
        plVar2[1] = *(longlong *)(param_2 + 8);
        *plVar2 = param_2;
        *(longlong **)(param_2 + 8) = plVar2;
        *(longlong **)plVar2[1] = plVar2;
        return 0;
      }
      do {
        plVar3 = (longlong *)*plVar3;
        iVar4 = iVar4 + 1;
      } while (plVar3 != plVar2);
      if (iVar4 == 0) goto LAB_180938ec4;
    }
  }
  iVar1 = 0x1c;
LAB_180938e73:
  fmod_instrument_model_op_1(plVar2 + 3,0);
  *(longlong *)plVar2[1] = *plVar2;
  *(longlong *)(*plVar2 + 8) = plVar2[1];
  plVar2[1] = (longlong)plVar2;
  *plVar2 = (longlong)plVar2;
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
  return iVar1;
}




/* FUN_180938f00 @ 0x180938f00 */

int FUN_180938f00(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  int iVar11;
  
  iVar11 = 0;
  plVar7 = (longlong *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xe0,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h",0x269,
                         0,0,1);
  if (plVar7 == (longlong *)0x0) {
    return 0x26;
  }
  *plVar7 = (longlong)plVar7;
  plVar7[1] = (longlong)plVar7;
  puVar8 = (undefined4 *)FUN_18091bf60();
  uVar2 = puVar8[1];
  uVar3 = puVar8[2];
  uVar4 = puVar8[3];
  *(undefined4 *)(plVar7 + 2) = *puVar8;
  *(undefined4 *)((longlong)plVar7 + 0x14) = uVar2;
  *(undefined4 *)(plVar7 + 3) = uVar3;
  *(undefined4 *)((longlong)plVar7 + 0x1c) = uVar4;
  plVar9 = (longlong *)FUN_18091bf60();
  plVar1 = plVar7 + 0xc;
  lVar5 = plVar9[1];
  plVar10 = plVar7 + 0xe;
  plVar7[4] = *plVar9;
  plVar7[5] = lVar5;
  plVar7[6] = 0;
  *(undefined4 *)(plVar7 + 7) = 0;
  plVar7[8] = 0;
  *(undefined4 *)(plVar7 + 9) = 0;
  plVar7[10] = 0;
  uVar2 = DAT_180a673d4;
  *plVar10 = (longlong)plVar10;
  plVar7[0xf] = (longlong)plVar10;
  plVar10 = plVar7 + 0x16;
  *plVar10 = (longlong)plVar10;
  plVar7[0x17] = (longlong)plVar10;
  plVar10 = plVar7 + 0x18;
  *plVar10 = (longlong)plVar10;
  plVar7[0x19] = (longlong)plVar10;
  *(undefined4 *)(plVar7 + 0xb) = uVar2;
  *plVar1 = (longlong)plVar1;
  plVar7[0xd] = (longlong)plVar1;
  plVar7[0x10] = 0;
  plVar7[0x11] = 0;
  plVar7[0x12] = 0;
  plVar7[0x13] = 0;
  plVar7[0x14] = 0;
  *(undefined4 *)(plVar7 + 0x15) = 0;
  puVar8 = (undefined4 *)FUN_18091bf60();
  uVar2 = puVar8[1];
  uVar3 = puVar8[2];
  uVar4 = puVar8[3];
  *(undefined4 *)(plVar7 + 0x1a) = *puVar8;
  *(undefined4 *)((longlong)plVar7 + 0xd4) = uVar2;
  *(undefined4 *)(plVar7 + 0x1b) = uVar3;
  *(undefined4 *)((longlong)plVar7 + 0xdc) = uVar4;
  iVar6 = FUN_180930190(plVar7,param_1);
  if (iVar6 == 0) {
    plVar10 = (longlong *)*plVar7;
    iVar6 = iVar11;
    if (plVar10 != plVar7) {
      do {
        plVar10 = (longlong *)*plVar10;
        iVar6 = iVar6 + 1;
      } while (plVar10 != plVar7);
      if (iVar6 != 0) {
        iVar6 = 0x1c;
        goto LAB_180939028;
      }
    }
    plVar7[1] = *(longlong *)(param_2 + 8);
    *plVar7 = param_2;
    *(longlong **)(param_2 + 8) = plVar7;
    *(longlong **)plVar7[1] = plVar7;
  }
  else {
LAB_180939028:
    FUN_180940200(plVar1);
    fmod_instrument_model_op_1(plVar7 + 8,0);
    *(longlong *)plVar7[1] = *plVar7;
    *(longlong *)(*plVar7 + 8) = plVar7[1];
    plVar7[1] = (longlong)plVar7;
    *plVar7 = (longlong)plVar7;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar7,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
    iVar11 = iVar6;
  }
  return iVar11;
}




/* FUN_1809390c0 @ 0x1809390c0 */

int FUN_1809390c0(longlong param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong local_28;
  ulonglong local_20;
  longlong local_18;
  ulonglong local_10;
  
  lVar7 = 0;
  local_18 = 0;
  local_10 = 0;
  local_28 = 0;
  local_20 = 0;
  iVar4 = FUN_18093f440(param_2,&local_18);
  if ((iVar4 == 0) && (iVar4 = FUN_18093f440(param_2,&local_28), iVar4 == 0)) {
    iVar3 = (int)local_10;
    lVar5 = (longlong)(int)local_10;
    iVar4 = -*(int *)(param_1 + 0x3c);
    if (-*(int *)(param_1 + 0x3c) < 0) {
      iVar4 = *(int *)(param_1 + 0x3c);
    }
    if (((int)local_10 <= iVar4) ||
       (iVar4 = fmod_memory_resize_6(param_1 + 0x30,local_10 & 0xffffffff), iVar4 == 0)) {
      *(int *)(param_1 + 0x38) = iVar3;
      lVar6 = lVar7;
      lVar8 = lVar7;
      if (0 < iVar3) {
        do {
          uVar1 = *(undefined4 *)(local_18 + lVar6 * 4);
          lVar8 = lVar8 + 3;
          lVar2 = *(longlong *)(param_1 + 0x30);
          lVar6 = lVar6 + 1;
          *(char *)(lVar2 + -3 + lVar8) = (char)uVar1;
          *(char *)(lVar2 + -1 + lVar8) = (char)((uint)uVar1 >> 0x10);
          *(char *)(lVar2 + -2 + lVar8) = (char)((uint)uVar1 >> 8);
        } while (lVar6 < lVar5);
      }
      iVar3 = (int)local_20;
      lVar5 = (longlong)(int)local_20;
      iVar4 = -*(int *)(param_1 + 0x4c);
      if (-*(int *)(param_1 + 0x4c) < 0) {
        iVar4 = *(int *)(param_1 + 0x4c);
      }
      if (((int)local_20 <= iVar4) ||
         (iVar4 = fmod_memory_resize_6(param_1 + 0x40,local_20 & 0xffffffff), iVar4 == 0)) {
        *(int *)(param_1 + 0x48) = iVar3;
        lVar8 = lVar7;
        if (0 < iVar3) {
          do {
            uVar1 = *(undefined4 *)(local_28 + lVar7 * 4);
            lVar8 = lVar8 + 3;
            lVar6 = *(longlong *)(param_1 + 0x40);
            lVar7 = lVar7 + 1;
            *(char *)(lVar6 + -3 + lVar8) = (char)uVar1;
            *(char *)(lVar6 + -1 + lVar8) = (char)((uint)uVar1 >> 0x10);
            *(char *)(lVar6 + -2 + lVar8) = (char)((uint)uVar1 >> 8);
          } while (lVar7 < lVar5);
        }
        iVar4 = 0;
      }
    }
  }
  memory(&local_28);
  memory(&local_18);
  return iVar4;
}




/* FUN_180939220 @ 0x180939220 */

ulonglong FUN_180939220(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 local_28 [32];
  
  uVar2 = FUN_180993550(param_2,local_28,0,0x494b4e42);
  if ((int)uVar2 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_18092aaa0(*param_2,param_1 + 0x10);
    if (uVar1 != 0) {
      return (ulonglong)uVar1;
    }
    uVar2 = 0x1c;
    if (0x36 < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar3 = FUN_180941860(*param_2,param_1 + 0x210,8);
      }
      else {
        uVar3 = 0x1c;
      }
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_2 + 8);
    if (0x40 < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar3 = FUN_180941860(*param_2,param_1 + 0x2fc,4);
      }
      else {
        uVar3 = 0x1c;
      }
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    if (0x4c < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar1 = FUN_180941860(*param_2,param_1 + 0x21c,4);
        uVar2 = (ulonglong)uVar1;
      }
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_1 + 0x1c);
    uVar2 = FUN_1809938d0(param_2,local_28);
  }
  return uVar2;
}




/* FUN_180939360 @ 0x180939360 */

ulonglong FUN_180939360(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  uint local_res18 [2];
  uint local_res20 [2];
  undefined1 local_38 [32];
  
  uVar3 = FUN_180993550(param_2,local_38,0,0x46454d50);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  local_res18[0] = 6;
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  iVar5 = 0;
  plVar1 = (longlong *)*param_2;
  uVar3 = 0x1c;
  if (*plVar1 == 0) {
    uVar4 = 0x1c;
    goto LAB_180939432;
  }
  if (plVar1[2] != 0) {
    local_res20[0] = 0;
    uVar4 = FUN_180844ab0(*plVar1,local_res20);
    if ((int)uVar4 != 0) goto LAB_180939432;
    if ((ulonglong)plVar1[2] < (ulonglong)local_res20[0] + 4) {
      uVar4 = 0x11;
      goto LAB_180939432;
    }
  }
  uVar4 = FUN_1808441a0(*plVar1,local_res18,1,4,0);
LAB_180939432:
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (local_res18[0] < 0x400) {
    uVar4 = FUN_180943770(param_1 + 0x48);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (0 < (int)local_res18[0]) {
      do {
        uVar4 = FUN_18093e930(param_1,param_2,iVar5);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)local_res18[0]);
    }
    if (0x6d < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar2 = FUN_180934370(*param_2,param_1 + 0x5c);
        uVar3 = (ulonglong)uVar2;
      }
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar2 = FUN_1809938d0(param_2,local_38);
    if ((uVar2 == 0) && (uVar2 = FUN_18092ec20(param_1,param_2), uVar2 == 0)) {
      return 0;
    }
    return (ulonglong)uVar2;
  }
  return 0xd;
}




/* FUN_180939510 @ 0x180939510 */

undefined8 FUN_180939510(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  float local_res18 [2];
  undefined1 local_38 [32];
  
  uVar3 = 0;
  uVar2 = FUN_180993660(param_2,local_38,0,0x46454d50,0);
  if ((int)uVar2 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    local_res18[0] = 2.8026e-44;
    uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                      (*(undefined8 **)(*param_2 + 8),local_res18,4);
    uVar4 = uVar3;
    if ((int)uVar2 == 0) {
      do {
        if ((int)uVar3 == 0) {
          lVar1 = *(longlong *)(param_1 + 0x48);
          if ((*(int *)(uVar4 + 8 + lVar1) != 1) || (*(int *)(param_2[1] + 0x18) != 0)) {
            return 0x1c;
          }
          local_res18[0] = 0.0;
          uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                            (*(undefined8 **)(*param_2 + 8),local_res18,4);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          if (*(int *)(param_2[1] + 0x18) != 0) {
            return 0x1c;
          }
          local_res18[0] = (float)*(int *)(uVar4 + 0x10 + lVar1);
          uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                            (*(undefined8 **)(*param_2 + 8),local_res18,4);
        }
        else {
          uVar2 = FUN_18093eb80(param_1,param_2,uVar3);
        }
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar3 = (ulonglong)((int)uVar3 + 1);
        uVar4 = uVar4 + 0x18;
      } while ((longlong)uVar4 < 0x1e0);
      if (0x6d < *(uint *)(param_2 + 8)) {
        if (*(int *)(param_2[1] + 0x18) == 0) {
          local_res18[0] = (float)CONCAT31(local_res18[0]._1_3_,*(undefined1 *)(param_1 + 0x5c));
          uVar2 = (**(code **)**(undefined8 **)(*param_2 + 8))
                            (*(undefined8 **)(*param_2 + 8),local_res18,1);
        }
        else {
          uVar2 = 0x1c;
        }
        if ((int)uVar2 != 0) {
          return uVar2;
        }
      }
      uVar2 = FUN_180993950(param_2,local_38);
      if ((int)uVar2 == 0) {
        uVar2 = FUN_180932b60(param_1,param_2);
      }
    }
  }
  return uVar2;
}




/* FUN_1809396d0 @ 0x1809396d0 */

ulonglong FUN_1809396d0(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  void *_Dst;
  undefined8 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar7 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar7 == 0) {
    pvVar10 = (void *)0x0;
    local_58[0] = 0;
    uVar6 = FUN_180993fb0(param_1,local_58);
    iVar5 = local_58[0];
    if (local_58[0] < 0) {
      uVar7 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar10;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar5;
      }
      if (uVar6 != 0x12) {
        if (uVar6 != 0) {
LAB_180939973:
          return (ulonglong)uVar6;
        }
        if (0 < local_58[0]) {
          do {
            puVar8 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x50,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar8 == (undefined8 *)0x0) {
              return 0x26;
            }
            *puVar8 = &PTR_FUN_180a66e40;
            *(undefined4 *)(puVar8 + 1) = 0xb1e55ed1;
            *(undefined4 *)((longlong)puVar8 + 0xc) = 0x11;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)(puVar8 + 2) = *puVar9;
            *(undefined4 *)((longlong)puVar8 + 0x14) = uVar2;
            *(undefined4 *)(puVar8 + 3) = uVar3;
            *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar4;
            puVar8[4] = 0;
            *(undefined4 *)(puVar8 + 5) = 3;
            *puVar8 = &PTR_FUN_180a671e8;
            puVar8[6] = 0;
            puVar8[7] = 0;
            puVar8[8] = 0;
            puVar8[9] = 0;
            local_50 = puVar8;
            uVar6 = FUN_180938900(param_1,puVar8,param_4);
            if ((uVar6 != 0) || (uVar6 = FUN_180941620(param_2,&local_50), uVar6 != 0)) {
              (**(code **)*puVar8)(puVar8,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar8,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_180939973;
            }
            uVar6 = (int)pvVar10 + 1;
            pvVar10 = (void *)(ulonglong)uVar6;
          } while ((int)uVar6 < local_58[0]);
        }
      }
      uVar7 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar7;
}




/* FUN_180939980 @ 0x180939980 */

ulonglong FUN_180939980(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  void *_Dst;
  undefined8 *puVar6;
  void *pvVar7;
  int local_48 [2];
  undefined8 *local_40;
  undefined1 local_38 [32];
  
  uVar5 = FUN_180993550(param_1,local_38,1,param_3);
  if ((int)uVar5 == 0) {
    pvVar7 = (void *)0x0;
    local_48[0] = 0;
    uVar4 = FUN_180993fb0(param_1,local_48);
    iVar3 = local_48[0];
    if (local_48[0] < 0) {
      uVar5 = 0xd;
    }
    else {
      iVar2 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar2 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar2 < local_48[0]) {
        if (local_48[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar7;
        if (local_48[0] != 0) {
          if ((0x3ffffffe < local_48[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_48[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar3;
      }
      if (uVar4 != 0x12) {
        if (uVar4 != 0) {
LAB_180939c13:
          return (ulonglong)uVar4;
        }
        if (0 < local_48[0]) {
          do {
            puVar6 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x68,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar6 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_18098ff50(puVar6,4);
            puVar1 = puVar6 + 6;
            *(undefined1 *)(puVar6 + 8) = 0;
            *puVar1 = puVar1;
            puVar6[7] = puVar1;
            *(undefined4 *)((longlong)puVar6 + 0x44) = 0;
            puVar6[9] = 0;
            puVar6[10] = 0;
            *(undefined4 *)(puVar6 + 0xb) = 0;
            *(undefined1 *)((longlong)puVar6 + 0x5c) = 0;
            *puVar6 = &PTR_FUN_180a66e50;
            *(undefined4 *)(puVar6 + 0xc) = 0;
            local_40 = puVar6;
            uVar4 = FUN_18092c1d0(puVar6,param_1);
            if ((uVar4 != 0) || (uVar4 = FUN_180941620(param_2,&local_40), uVar4 != 0)) {
              (**(code **)*puVar6)(puVar6,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar6,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_180939c13;
            }
            uVar4 = (int)pvVar7 + 1;
            pvVar7 = (void *)(ulonglong)uVar4;
          } while ((int)uVar4 < local_48[0]);
        }
      }
      uVar5 = FUN_1809938d0(param_1,local_38);
    }
  }
  return uVar5;
}




/* FUN_180939c20 @ 0x180939c20 */

ulonglong FUN_180939c20(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  undefined8 *puVar5;
  void *pvVar6;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar4 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar6 = (void *)0x0;
    local_58[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_58);
    iVar2 = local_58[0];
    if (local_58[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar6;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
LAB_180939ec8:
          return (ulonglong)uVar3;
        }
        if (0 < local_58[0]) {
          do {
            puVar5 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xf0,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar5 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_18093ffa0(puVar5,0x1c);
            *puVar5 = &PTR_FUN_180a67140;
            puVar5[6] = &PTR_LAB_180a66f80;
            *(undefined4 *)(puVar5 + 0x1b) = 0xffffffff;
            *(undefined8 *)((longlong)puVar5 + 0xdc) = 0;
            *(undefined8 *)((longlong)puVar5 + 0xe4) = 0;
            *(undefined4 *)((longlong)puVar5 + 0xec) = 0;
            local_50 = puVar5;
            uVar3 = FUN_18092c7d0(puVar5,param_1);
            if ((uVar3 != 0) || (uVar3 = FUN_180941620(param_2,&local_50), uVar3 != 0)) {
              (**(code **)*puVar5)(puVar5,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_180939ec8;
            }
            uVar3 = (int)pvVar6 + 1;
            pvVar6 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_58[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar4;
}




/* FUN_180939ee0 @ 0x180939ee0 */

ulonglong FUN_180939ee0(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  void *_Dst;
  undefined8 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar7 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar7 == 0) {
    pvVar10 = (void *)0x0;
    local_58[0] = 0;
    uVar6 = FUN_180993fb0(param_1,local_58);
    iVar5 = local_58[0];
    if (local_58[0] < 0) {
      uVar7 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar10;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar5;
      }
      if (uVar6 != 0x12) {
        if (uVar6 != 0) {
LAB_18093a18b:
          return (ulonglong)uVar6;
        }
        if (0 < local_58[0]) {
          do {
            puVar8 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x48,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar8 == (undefined8 *)0x0) {
              return 0x26;
            }
            *puVar8 = &PTR_FUN_180a66e40;
            *(undefined4 *)(puVar8 + 1) = 0xb1e55ed1;
            *(undefined4 *)((longlong)puVar8 + 0xc) = 0x12;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)(puVar8 + 2) = *puVar9;
            *(undefined4 *)((longlong)puVar8 + 0x14) = uVar2;
            *(undefined4 *)(puVar8 + 3) = uVar3;
            *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar4;
            *puVar8 = &PTR_FUN_180a66f40;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)(puVar8 + 4) = *puVar9;
            *(undefined4 *)((longlong)puVar8 + 0x24) = uVar2;
            *(undefined4 *)(puVar8 + 5) = uVar3;
            *(undefined4 *)((longlong)puVar8 + 0x2c) = uVar4;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)(puVar8 + 6) = *puVar9;
            *(undefined4 *)((longlong)puVar8 + 0x34) = uVar2;
            *(undefined4 *)(puVar8 + 7) = uVar3;
            *(undefined4 *)((longlong)puVar8 + 0x3c) = uVar4;
            *(undefined4 *)(puVar8 + 8) = 0xffffffff;
            local_50 = puVar8;
            uVar6 = FUN_18092c900(puVar8,param_1);
            if ((uVar6 != 0) || (uVar6 = FUN_180941620(param_2,&local_50), uVar6 != 0)) {
              (**(code **)*puVar8)(puVar8,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar8,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093a18b;
            }
            uVar6 = (int)pvVar10 + 1;
            pvVar10 = (void *)(ulonglong)uVar6;
          } while ((int)uVar6 < local_58[0]);
        }
      }
      uVar7 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar7;
}




/* FUN_18093a1a0 @ 0x18093a1a0 */

ulonglong FUN_18093a1a0(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  void *_Dst;
  undefined8 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int local_78 [2];
  undefined8 *local_70;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar7 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar7 == 0) {
    pvVar10 = (void *)0x0;
    local_78[0] = 0;
    uVar6 = FUN_180993fb0(param_1,local_78);
    iVar5 = local_78[0];
    if (local_78[0] < 0) {
      uVar7 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_78[0]) {
        if (local_78[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar10;
        if (local_78[0] != 0) {
          if ((0x3ffffffe < local_78[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_78[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar5;
      }
      if (uVar6 != 0x12) {
        if (uVar6 != 0) {
          return (ulonglong)uVar6;
        }
        if (0 < local_78[0]) {
          do {
            puVar8 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x40,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar8 == (undefined8 *)0x0) {
              return 0x26;
            }
            *puVar8 = &PTR_FUN_180a66e40;
            *(undefined4 *)(puVar8 + 1) = 0xb1e55ed1;
            *(undefined4 *)((longlong)puVar8 + 0xc) = 0x18;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)(puVar8 + 2) = *puVar9;
            *(undefined4 *)((longlong)puVar8 + 0x14) = uVar2;
            *(undefined4 *)(puVar8 + 3) = uVar3;
            *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar4;
            *puVar8 = &PTR_FUN_180a66e48;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)(puVar8 + 4) = *puVar9;
            *(undefined4 *)((longlong)puVar8 + 0x24) = uVar2;
            *(undefined4 *)(puVar8 + 5) = uVar3;
            *(undefined4 *)((longlong)puVar8 + 0x2c) = uVar4;
            puVar8[6] = 0;
            puVar8[7] = 0;
            local_70 = puVar8;
            uVar6 = FUN_180993550(param_1,local_68,0,0x56525543);
            uVar7 = (ulonglong)uVar6;
            if (uVar6 == 0) {
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar7 = 0x1c;
                goto LAB_18093a431;
              }
              uVar6 = FUN_18092aaa0(*param_1,puVar8 + 2);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093a431;
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar7 = 0x1c;
                goto LAB_18093a431;
              }
              uVar6 = FUN_18092aaa0(*param_1,puVar8 + 4);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093a431;
              uVar6 = FUN_1809361d0(param_1,puVar8 + 6,0);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093a431;
              uVar6 = FUN_1809938d0(param_1,local_68);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093a431;
            }
            else {
LAB_18093a431:
              if ((int)uVar7 != 0) goto LAB_18093a49e;
            }
            uVar6 = FUN_180941620(param_2,&local_70);
            uVar7 = (ulonglong)uVar6;
            if (uVar6 != 0) {
LAB_18093a49e:
              (**(code **)*puVar8)(puVar8,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar8,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              return uVar7;
            }
            uVar6 = (int)pvVar10 + 1;
            pvVar10 = (void *)(ulonglong)uVar6;
          } while ((int)uVar6 < local_78[0]);
        }
      }
      uVar7 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar7;
}




/* FUN_18093a4e0 @ 0x18093a4e0 */

ulonglong FUN_18093a4e0(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  void *_Dst;
  undefined8 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int local_98 [2];
  undefined8 *local_90;
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar7 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar7 == 0) {
    pvVar10 = (void *)0x0;
    local_98[0] = 0;
    uVar6 = FUN_180993fb0(param_1,local_98);
    iVar5 = local_98[0];
    if (local_98[0] < 0) {
      uVar7 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_98[0]) {
        if (local_98[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar10;
        if (local_98[0] != 0) {
          if ((0x3ffffffe < local_98[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_98[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar5;
      }
      if (uVar6 != 0x12) {
        if (uVar6 != 0) {
          return (ulonglong)uVar6;
        }
        if (0 < local_98[0]) {
          do {
            puVar8 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xe8,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar8 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_18093ffa0(puVar8,0xb);
            *puVar8 = &PTR_FUN_180a67108;
            puVar8[6] = &PTR_LAB_180a66f80;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)(puVar8 + 0x1b) = *puVar9;
            *(undefined4 *)((longlong)puVar8 + 0xdc) = uVar2;
            *(undefined4 *)(puVar8 + 0x1c) = uVar3;
            *(undefined4 *)((longlong)puVar8 + 0xe4) = uVar4;
            local_90 = puVar8;
            uVar6 = FUN_180993550(param_1,local_68,1,0x54494645);
            uVar7 = (ulonglong)uVar6;
            if (uVar6 == 0) {
              uVar6 = FUN_180993550(param_1,local_88,0,0x42494645);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093a798;
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar7 = 0x1c;
                goto LAB_18093a798;
              }
              uVar6 = FUN_18092aaa0(*param_1,puVar8 + 2);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093a798;
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar7 = 0x1c;
                goto LAB_18093a798;
              }
              uVar6 = FUN_18092aaa0(*param_1,puVar8 + 0x1b);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093a798;
              uVar6 = FUN_1809938d0(param_1,local_88);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093a798;
              uVar6 = FUN_18092ce00(puVar8,param_1);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093a798;
              uVar6 = FUN_1809938d0(param_1,local_68);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093a798;
            }
            else {
LAB_18093a798:
              if ((int)uVar7 != 0) goto LAB_18093a808;
            }
            uVar6 = FUN_180941620(param_2,&local_90);
            uVar7 = (ulonglong)uVar6;
            if (uVar6 != 0) {
LAB_18093a808:
              (**(code **)*puVar8)(puVar8,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar8,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              return uVar7;
            }
            uVar6 = (int)pvVar10 + 1;
            pvVar10 = (void *)(ulonglong)uVar6;
          } while ((int)uVar6 < local_98[0]);
        }
      }
      uVar7 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar7;
}




/* FUN_18093a850 @ 0x18093a850 */

ulonglong FUN_18093a850(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  void *_Dst;
  undefined8 *puVar9;
  undefined4 *puVar10;
  void *pvVar11;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar8 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar8 == 0) {
    pvVar11 = (void *)0x0;
    local_58[0] = 0;
    uVar7 = FUN_180993fb0(param_1,local_58);
    iVar6 = local_58[0];
    if (local_58[0] < 0) {
      uVar8 = 0xd;
    }
    else {
      iVar2 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar2 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar2 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar11;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar6;
      }
      if (uVar7 != 0x12) {
        if (uVar7 != 0) {
LAB_18093ab06:
          return (ulonglong)uVar7;
        }
        if (0 < local_58[0]) {
          do {
            puVar9 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x100,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar9 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_18093ffa0(puVar9,0xe);
            *puVar9 = &PTR_FUN_180a66f90;
            puVar9[6] = &PTR_LAB_180a66f80;
            puVar10 = (undefined4 *)FUN_18091bf60();
            uVar3 = puVar10[1];
            uVar4 = puVar10[2];
            uVar5 = puVar10[3];
            puVar1 = puVar9 + 0x1d;
            *(undefined4 *)(puVar9 + 0x1b) = *puVar10;
            *(undefined4 *)((longlong)puVar9 + 0xdc) = uVar3;
            *(undefined4 *)(puVar9 + 0x1c) = uVar4;
            *(undefined4 *)((longlong)puVar9 + 0xe4) = uVar5;
            puVar9[0x1e] = 0;
            *puVar1 = puVar1;
            puVar9[0x1e] = puVar1;
            *(undefined4 *)(puVar9 + 0x1f) = 0x42c80000;
            local_50 = puVar9;
            uVar7 = FUN_18092cc50(puVar9,param_1);
            if ((uVar7 != 0) || (uVar7 = FUN_180941620(param_2,&local_50), uVar7 != 0)) {
              (**(code **)*puVar9)(puVar9,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar9,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093ab06;
            }
            uVar7 = (int)pvVar11 + 1;
            pvVar11 = (void *)(ulonglong)uVar7;
          } while ((int)uVar7 < local_58[0]);
        }
      }
      uVar8 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar8;
}




/* FUN_18093ab20 @ 0x18093ab20 */

ulonglong FUN_18093ab20(longlong param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  longlong lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  int local_68 [2];
  undefined8 *local_60;
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  uVar4 = FUN_180993550(param_1,local_38,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar7 = (void *)0x0;
    local_68[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_68);
    iVar2 = local_68[0];
    if (local_68[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_68[0]) {
        if (local_68[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar7;
        if (local_68[0] != 0) {
          if ((0x3ffffffe < local_68[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_68[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
        if (0 < local_68[0]) {
          do {
            lVar5 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x100,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                  ,0x30a,0,0,1);
            if (lVar5 == 0) {
              return 0x26;
            }
            puVar6 = (undefined8 *)FUN_180991ac0(lVar5);
            local_60 = puVar6;
            if (*(uint *)(param_1 + 0x40) < 0x31) {
              uVar3 = FUN_180934450(puVar6,param_1,0x544e5645);
LAB_18093ad4a:
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093ad50;
              if (((((*(int *)(puVar6 + 6) == 0) && (*(int *)((longlong)puVar6 + 0x34) == 0)) &&
                   (*(int *)(puVar6 + 7) == 0)) && (*(int *)((longlong)puVar6 + 0x3c) == 0)) ||
                 (((((*(int *)(puVar6 + 8) == 0 && (*(int *)((longlong)puVar6 + 0x44) == 0)) &&
                    ((*(int *)(puVar6 + 9) == 0 &&
                     ((*(int *)((longlong)puVar6 + 0x4c) == 0 && (*(int *)(puVar6 + 0xc) == 0))))))
                   && ((*(int *)((longlong)puVar6 + 100) == 0 &&
                       ((*(int *)(puVar6 + 0xd) == 0 && (*(int *)((longlong)puVar6 + 0x6c) == 0)))))
                   ) || ((*(int *)(puVar6 + 10) == 0 &&
                         (((*(int *)((longlong)puVar6 + 0x54) == 0 && (*(int *)(puVar6 + 0xb) == 0))
                          && (*(int *)((longlong)puVar6 + 0x5c) == 0)))))))) {
                uVar4 = 0xd;
                goto LAB_18093ae1a;
              }
            }
            else {
              uVar3 = FUN_180993550(param_1,local_58,1,0x544e5645);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 == 0) {
                uVar3 = FUN_180934450(puVar6,param_1,0x42545645);
                uVar4 = (ulonglong)uVar3;
                if (uVar3 == 0) {
                  uVar3 = FUN_18092ec20(puVar6,param_1);
                  uVar4 = (ulonglong)uVar3;
                  if (uVar3 == 0) {
                    uVar3 = FUN_1809938d0(param_1,local_58);
                    goto LAB_18093ad4a;
                  }
                }
              }
LAB_18093ad50:
              if ((int)uVar4 != 0) goto LAB_18093ae1a;
            }
            uVar3 = FUN_180941620(param_2,&local_60);
            uVar4 = (ulonglong)uVar3;
            if (uVar3 != 0) {
LAB_18093ae1a:
              if (puVar6 != (undefined8 *)0x0) {
                (**(code **)*puVar6)(puVar6,0);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar6,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",
                              0xc6,1);
                return uVar4;
              }
              return uVar4;
            }
            uVar3 = (int)pvVar7 + 1;
            pvVar7 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_68[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_38);
    }
  }
  return uVar4;
}




/* FUN_18093ae60 @ 0x18093ae60 */

ulonglong FUN_18093ae60(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  undefined8 *puVar5;
  void *pvVar6;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar4 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar6 = (void *)0x0;
    local_58[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_58);
    iVar2 = local_58[0];
    if (local_58[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar6;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
LAB_18093b0fc:
          return (ulonglong)uVar3;
        }
        if (0 < local_58[0]) {
          do {
            puVar5 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xd8,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar5 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_180944170(puVar5,1,0);
            *puVar5 = &PTR_FUN_180a66f00;
            puVar5[9] = &PTR_LAB_180a66f30;
            local_50 = puVar5;
            uVar3 = FUN_18092c370(puVar5,param_1,0x53554247,0x42534247,1);
            if ((uVar3 != 0) || (uVar3 = FUN_180941620(param_2,&local_50), uVar3 != 0)) {
              (**(code **)*puVar5)(puVar5,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093b0fc;
            }
            uVar3 = (int)pvVar6 + 1;
            pvVar6 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_58[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar4;
}




/* FUN_18093b110 @ 0x18093b110 */

ulonglong FUN_18093b110(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  undefined8 *puVar5;
  void *pvVar6;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar4 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar6 = (void *)0x0;
    local_58[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_58);
    iVar2 = local_58[0];
    if (local_58[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar6;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
LAB_18093b3a9:
          return (ulonglong)uVar3;
        }
        if (0 < local_58[0]) {
          do {
            puVar5 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xd8,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar5 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_180944170(puVar5,0,1);
            *puVar5 = &PTR_FUN_180a66f00;
            puVar5[9] = &PTR_LAB_180a66f30;
            local_50 = puVar5;
            uVar3 = FUN_18092c370(puVar5,param_1,0x53554249,0x42534249,1);
            if ((uVar3 != 0) || (uVar3 = FUN_180941620(param_2,&local_50), uVar3 != 0)) {
              (**(code **)*puVar5)(puVar5,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093b3a9;
            }
            uVar3 = (int)pvVar6 + 1;
            pvVar6 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_58[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar4;
}




/* FUN_18093b3c0 @ 0x18093b3c0 */

ulonglong FUN_18093b3c0(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  void *_Dst;
  undefined8 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int local_78 [2];
  undefined8 *local_70;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar7 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar7 == 0) {
    pvVar10 = (void *)0x0;
    local_78[0] = 0;
    uVar6 = FUN_180993fb0(param_1,local_78);
    iVar5 = local_78[0];
    if (local_78[0] < 0) {
      uVar7 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_78[0]) {
        if (local_78[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar10;
        if (local_78[0] != 0) {
          if ((0x3ffffffe < local_78[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_78[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar5;
      }
      if (uVar6 != 0x12) {
        if (uVar6 != 0) {
          return (ulonglong)uVar6;
        }
        if (0 < local_78[0]) {
          do {
            puVar8 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x50,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar8 == (undefined8 *)0x0) {
              return 0x26;
            }
            *puVar8 = &PTR_FUN_180a66e40;
            *(undefined4 *)(puVar8 + 1) = 0xb1e55ed1;
            *(undefined4 *)((longlong)puVar8 + 0xc) = 0x10;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)(puVar8 + 2) = *puVar9;
            *(undefined4 *)((longlong)puVar8 + 0x14) = uVar2;
            *(undefined4 *)(puVar8 + 3) = uVar3;
            *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar4;
            puVar8[4] = 0;
            *(undefined4 *)(puVar8 + 5) = 3;
            *puVar8 = &PTR_FUN_180a671c8;
            puVar8[6] = 0;
            puVar8[7] = 0;
            puVar8[8] = 0;
            *(undefined4 *)(puVar8 + 9) = 0;
            local_70 = puVar8;
            uVar6 = FUN_180993550(param_1,local_68,0,0x5641574c);
            uVar7 = (ulonglong)uVar6;
            if (uVar6 == 0) {
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar7 = 0x1c;
                goto LAB_18093b692;
              }
              uVar6 = FUN_18092aaa0(*param_1,puVar8 + 2);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093b692;
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar7 = 0x1c;
                goto LAB_18093b692;
              }
              uVar6 = FUN_180933c70(*param_1,puVar8 + 6);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093b692;
              if (0x45 < *(uint *)(param_1 + 8)) {
                uVar6 = FUN_1809342a0(param_1,puVar8 + 5);
                uVar7 = (ulonglong)uVar6;
                if (uVar6 != 0) goto LAB_18093b692;
              }
              if (0x62 < *(uint *)(param_1 + 8)) {
                if (*(int *)(param_1[1] + 0x18) == 0) {
                  uVar6 = FUN_180941860(*param_1,puVar8 + 9,4);
                  uVar7 = (ulonglong)uVar6;
                }
                else {
                  uVar7 = 0x1c;
                }
                if ((int)uVar7 != 0) goto LAB_18093b6ff;
              }
              uVar6 = FUN_1809938d0(param_1,local_68);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093b692;
            }
            else {
LAB_18093b692:
              if ((int)uVar7 != 0) goto LAB_18093b6ff;
            }
            uVar6 = FUN_180941620(param_2,&local_70);
            uVar7 = (ulonglong)uVar6;
            if (uVar6 != 0) {
LAB_18093b6ff:
              (**(code **)*puVar8)(puVar8,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar8,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              return uVar7;
            }
            uVar6 = (int)pvVar10 + 1;
            pvVar10 = (void *)(ulonglong)uVar6;
          } while ((int)uVar6 < local_78[0]);
        }
      }
      uVar7 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar7;
}




/* FUN_18093b740 @ 0x18093b740 */

ulonglong FUN_18093b740(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  void *_Dst;
  undefined8 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar7 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar7 == 0) {
    pvVar10 = (void *)0x0;
    local_58[0] = 0;
    uVar6 = FUN_180993fb0(param_1,local_58);
    iVar5 = local_58[0];
    if (local_58[0] < 0) {
      uVar7 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar10;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar5;
      }
      if (uVar6 != 0x12) {
        if (uVar6 != 0) {
LAB_18093b9d5:
          return (ulonglong)uVar6;
        }
        if (0 < local_58[0]) {
          do {
            puVar8 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x30,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar8 == (undefined8 *)0x0) {
              return 0x26;
            }
            *puVar8 = &PTR_FUN_180a66e40;
            *(undefined4 *)(puVar8 + 1) = 0xb1e55ed1;
            *(undefined4 *)((longlong)puVar8 + 0xc) = 0x19;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)(puVar8 + 2) = *puVar9;
            *(undefined4 *)((longlong)puVar8 + 0x14) = uVar2;
            *(undefined4 *)(puVar8 + 3) = uVar3;
            *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar4;
            *puVar8 = &PTR_FUN_180a672d0;
            puVar8[4] = 0;
            puVar8[5] = 0;
            local_50 = puVar8;
            uVar6 = FUN_18092d310(puVar8,param_1);
            if ((uVar6 != 0) || (uVar6 = FUN_180941620(param_2,&local_50), uVar6 != 0)) {
              (**(code **)*puVar8)(puVar8,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar8,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093b9d5;
            }
            uVar6 = (int)pvVar10 + 1;
            pvVar10 = (void *)(ulonglong)uVar6;
          } while ((int)uVar6 < local_58[0]);
        }
      }
      uVar7 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar7;
}




/* FUN_18093b9e0 @ 0x18093b9e0 */

ulonglong FUN_18093b9e0(longlong param_1,longlong *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  undefined8 *puVar5;
  void *pvVar6;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar4 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar6 = (void *)0x0;
    local_58[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_58);
    iVar2 = local_58[0];
    if (local_58[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar6;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
LAB_18093bc80:
          return (ulonglong)uVar3;
        }
        if (0 < local_58[0]) {
          do {
            puVar5 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xd8,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar5 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_180944170(puVar5,3,0);
            *puVar5 = &PTR_FUN_180a66f00;
            puVar5[9] = &PTR_LAB_180a66f30;
            local_50 = puVar5;
            uVar3 = FUN_18092c370(puVar5,param_1,0x5355424d,0x4253424d,
                                  0x48 < *(uint *)(param_1 + 0x40));
            if (uVar3 != 0) {
LAB_18093bc4a:
              (**(code **)*puVar5)(puVar5,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093bc80;
            }
            if ((*(byte *)((longlong)puVar5 + 0xc4) & 1) != 0) {
              *param_4 = 1;
            }
            uVar3 = FUN_180941620(param_2,&local_50);
            if (uVar3 != 0) goto LAB_18093bc4a;
            uVar3 = (int)pvVar6 + 1;
            pvVar6 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_58[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar4;
}




/* FUN_18093bc90 @ 0x18093bc90 */

ulonglong FUN_18093bc90(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  undefined8 *puVar5;
  void *pvVar6;
  int local_98 [2];
  undefined8 *local_90;
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar4 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar6 = (void *)0x0;
    local_98[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_98);
    iVar2 = local_98[0];
    if (local_98[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_98[0]) {
        if (local_98[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar6;
        if (local_98[0] != 0) {
          if ((0x3ffffffe < local_98[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_98[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
        if (0 < local_98[0]) {
          do {
            puVar5 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xf0,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar5 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_18093ffa0(puVar5,0xc);
            puVar5[0x1b] = 0;
            puVar5[0x1c] = 0;
            *(undefined4 *)(puVar5 + 0x1d) = 4;
            *(undefined4 *)((longlong)puVar5 + 0xec) = 2;
            *puVar5 = &PTR_FUN_180a67050;
            puVar5[6] = &PTR_LAB_180a66f80;
            local_90 = puVar5;
            uVar3 = FUN_180993550(param_1,local_68,1,0x5449554d);
            uVar4 = (ulonglong)uVar3;
            if (uVar3 == 0) {
              uVar3 = FUN_180993550(param_1,local_88,0,0x4249554d);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093bf35;
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar4 = 0x1c;
                goto LAB_18093bf35;
              }
              uVar3 = FUN_18092aaa0(*param_1,puVar5 + 2);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093bf35;
              uVar3 = FUN_1809938d0(param_1,local_88);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093bf35;
              uVar3 = FUN_18092ea80(puVar5,param_1);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093bf35;
              uVar3 = FUN_1809938d0(param_1,local_68);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093bf35;
            }
            else {
LAB_18093bf35:
              if ((int)uVar4 != 0) goto LAB_18093bfa5;
            }
            uVar3 = FUN_180941620(param_2,&local_90);
            uVar4 = (ulonglong)uVar3;
            if (uVar3 != 0) {
LAB_18093bfa5:
              (**(code **)*puVar5)(puVar5,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              return uVar4;
            }
            uVar3 = (int)pvVar6 + 1;
            pvVar6 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_98[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar4;
}




/* FUN_18093bff0 @ 0x18093bff0 */

ulonglong FUN_18093bff0(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  undefined8 *puVar5;
  void *pvVar6;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar4 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar6 = (void *)0x0;
    local_58[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_58);
    iVar2 = local_58[0];
    if (local_58[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar6;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
LAB_18093c28c:
          return (ulonglong)uVar3;
        }
        if (0 < local_58[0]) {
          do {
            puVar5 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xd8,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar5 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_180944170(puVar5,0x1e,0);
            *puVar5 = &PTR_FUN_180a66f00;
            puVar5[9] = &PTR_LAB_180a66f30;
            local_50 = puVar5;
            uVar3 = FUN_18092c370(puVar5,param_1,0x54524f50,0x42545250,1);
            if ((uVar3 != 0) || (uVar3 = FUN_180941620(param_2,&local_50), uVar3 != 0)) {
              (**(code **)*puVar5)(puVar5,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093c28c;
            }
            uVar3 = (int)pvVar6 + 1;
            pvVar6 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_58[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar4;
}




/* FUN_18093c2a0 @ 0x18093c2a0 */

ulonglong FUN_18093c2a0(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  void *_Dst;
  undefined8 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar7 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar7 == 0) {
    pvVar10 = (void *)0x0;
    local_58[0] = 0;
    uVar6 = FUN_180993fb0(param_1,local_58);
    iVar5 = local_58[0];
    if (local_58[0] < 0) {
      uVar7 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar10;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar5;
      }
      if (uVar6 != 0x12) {
        if (uVar6 != 0) {
LAB_18093c55f:
          return (ulonglong)uVar6;
        }
        if (0 < local_58[0]) {
          do {
            puVar8 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x70,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar8 == (undefined8 *)0x0) {
              return 0x26;
            }
            *puVar8 = &PTR_FUN_180a66e40;
            *(undefined4 *)(puVar8 + 1) = 0xb1e55ed1;
            *(undefined4 *)((longlong)puVar8 + 0xc) = 0x17;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)(puVar8 + 2) = *puVar9;
            *(undefined4 *)((longlong)puVar8 + 0x14) = uVar2;
            *(undefined4 *)(puVar8 + 3) = uVar3;
            *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar4;
            puVar8[5] = 0;
            puVar8[6] = 0;
            *puVar8 = &PTR_FUN_180a671c0;
            puVar8[4] = &PTR_LAB_180a671b8;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)(puVar8 + 7) = *puVar9;
            *(undefined4 *)((longlong)puVar8 + 0x3c) = uVar2;
            *(undefined4 *)(puVar8 + 8) = uVar3;
            *(undefined4 *)((longlong)puVar8 + 0x44) = uVar4;
            puVar8[9] = 0;
            puVar8[10] = 0;
            puVar8[0xb] = 0;
            puVar8[0xc] = 0;
            *(undefined4 *)(puVar8 + 0xd) = 0;
            local_50 = puVar8;
            uVar6 = FUN_18092d7c0(puVar8,param_1);
            if ((uVar6 != 0) || (uVar6 = FUN_180941620(param_2,&local_50), uVar6 != 0)) {
              (**(code **)*puVar8)(puVar8,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar8,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093c55f;
            }
            uVar6 = (int)pvVar10 + 1;
            pvVar10 = (void *)(ulonglong)uVar6;
          } while ((int)uVar6 < local_58[0]);
        }
      }
      uVar7 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar7;
}




/* FUN_18093c570 @ 0x18093c570 */

ulonglong FUN_18093c570(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  longlong lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  int local_48 [2];
  undefined8 *local_40;
  undefined1 local_38 [32];
  
  uVar4 = FUN_180993550(param_1,local_38,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar7 = (void *)0x0;
    local_48[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_48);
    iVar2 = local_48[0];
    if (local_48[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_48[0]) {
        if (local_48[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar7;
        if (local_48[0] != 0) {
          if ((0x3ffffffe < local_48[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_48[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
        if (0 < local_48[0]) {
          do {
            lVar5 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x70,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                  ,0x30a,0,0,1);
            if (lVar5 == 0) {
              return 0x26;
            }
            puVar6 = (undefined8 *)FUN_180945460(lVar5);
            local_40 = puVar6;
            uVar3 = FUN_18092de80(puVar6,param_1);
            if ((uVar3 != 0) || (uVar3 = FUN_180941620(param_2,&local_40), uVar3 != 0)) {
              if (puVar6 == (undefined8 *)0x0) {
                return (ulonglong)uVar3;
              }
              (**(code **)*puVar6)(puVar6,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar6,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              return (ulonglong)uVar3;
            }
            uVar3 = (int)pvVar7 + 1;
            pvVar7 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_48[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_38);
    }
  }
  return uVar4;
}




/* FUN_18093c7d0 @ 0x18093c7d0 */

ulonglong FUN_18093c7d0(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  void *_Dst;
  undefined8 *puVar6;
  void *pvVar7;
  int local_48 [2];
  undefined8 *local_40;
  undefined1 local_38 [32];
  
  uVar5 = FUN_180993550(param_1,local_38,1,param_3);
  if ((int)uVar5 == 0) {
    pvVar7 = (void *)0x0;
    local_48[0] = 0;
    uVar4 = FUN_180993fb0(param_1,local_48);
    iVar3 = local_48[0];
    if (local_48[0] < 0) {
      uVar5 = 0xd;
    }
    else {
      iVar2 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar2 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar2 < local_48[0]) {
        if (local_48[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar7;
        if (local_48[0] != 0) {
          if ((0x3ffffffe < local_48[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_48[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar3;
      }
      if (uVar4 != 0x12) {
        if (uVar4 != 0) {
LAB_18093ca76:
          return (ulonglong)uVar4;
        }
        if (0 < local_48[0]) {
          do {
            puVar6 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x88,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar6 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_18098ff50(puVar6,5);
            puVar1 = puVar6 + 6;
            *(undefined1 *)(puVar6 + 8) = 0;
            *puVar1 = puVar1;
            puVar6[7] = puVar1;
            *(undefined4 *)((longlong)puVar6 + 0x44) = 0;
            puVar6[9] = 0;
            puVar6[10] = 0;
            *(undefined4 *)(puVar6 + 0xb) = 0;
            *(undefined1 *)((longlong)puVar6 + 0x5c) = 0;
            *puVar6 = &PTR_FUN_180a66ea0;
            puVar6[0xc] = 0;
            puVar6[0xd] = 0;
            puVar6[0xe] = 0;
            puVar6[0xf] = 0;
            *(undefined4 *)(puVar6 + 0x10) = 0;
            local_40 = puVar6;
            uVar4 = FUN_18092eac0(puVar6,param_1);
            if ((uVar4 != 0) || (uVar4 = FUN_180941620(param_2,&local_40), uVar4 != 0)) {
              (**(code **)*puVar6)(puVar6,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar6,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093ca76;
            }
            uVar4 = (int)pvVar7 + 1;
            pvVar7 = (void *)(ulonglong)uVar4;
          } while ((int)uVar4 < local_48[0]);
        }
      }
      uVar5 = FUN_1809938d0(param_1,local_38);
    }
  }
  return uVar5;
}




/* FUN_18093ca90 @ 0x18093ca90 */

ulonglong FUN_18093ca90(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  undefined8 *puVar5;
  void *pvVar6;
  int local_98 [2];
  undefined8 *local_90;
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar4 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar6 = (void *)0x0;
    local_98[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_98);
    iVar2 = local_98[0];
    if (local_98[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_98[0]) {
        if (local_98[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar6;
        if (local_98[0] != 0) {
          if ((0x3ffffffe < local_98[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_98[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
        if (0 < local_98[0]) {
          do {
            puVar5 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xe8,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar5 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_18093ffa0(puVar5,10);
            *puVar5 = &PTR_FUN_180a670d0;
            puVar5[0x1b] = 0;
            puVar5[0x1c] = 0;
            puVar5[6] = &PTR_LAB_180a66f80;
            FUN_18091bc50();
            local_90 = puVar5;
            uVar3 = FUN_180993550(param_1,local_68,1,0x54495250);
            uVar4 = (ulonglong)uVar3;
            if (uVar3 == 0) {
              uVar3 = FUN_180993550(param_1,local_88,0,0x42495250);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093cd4d;
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar4 = 0x1c;
                goto LAB_18093cd4d;
              }
              uVar3 = FUN_18092aaa0(*param_1,puVar5 + 2);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093cd4d;
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar4 = 0x1c;
                goto LAB_18093cd4d;
              }
              uVar3 = FUN_180933c70(*param_1,puVar5 + 0x1b);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093cd4d;
              uVar3 = FUN_1809938d0(param_1,local_88);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093cd4d;
              uVar3 = FUN_18092ce00(puVar5,param_1);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093cd4d;
              uVar3 = FUN_1809938d0(param_1,local_68);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093cd4d;
            }
            else {
LAB_18093cd4d:
              if ((int)uVar4 != 0) goto LAB_18093cdbd;
            }
            uVar3 = FUN_180941620(param_2,&local_90);
            uVar4 = (ulonglong)uVar3;
            if (uVar3 != 0) {
LAB_18093cdbd:
              (**(code **)*puVar5)(puVar5,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              return uVar4;
            }
            uVar3 = (int)pvVar6 + 1;
            pvVar6 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_98[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar4;
}




/* FUN_18093ce00 @ 0x18093ce00 */

ulonglong FUN_18093ce00(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  undefined8 *puVar5;
  void *pvVar6;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar4 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar6 = (void *)0x0;
    local_58[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_58);
    iVar2 = local_58[0];
    if (local_58[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar6;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
LAB_18093d09c:
          return (ulonglong)uVar3;
        }
        if (0 < local_58[0]) {
          do {
            puVar5 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xd8,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar5 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_180944170(puVar5,2,0);
            *puVar5 = &PTR_FUN_180a66f00;
            puVar5[9] = &PTR_LAB_180a66f30;
            local_50 = puVar5;
            uVar3 = FUN_18092c370(puVar5,param_1,0x53554252,0x42534252,1);
            if ((uVar3 != 0) || (uVar3 = FUN_180941620(param_2,&local_50), uVar3 != 0)) {
              (**(code **)*puVar5)(puVar5,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093d09c;
            }
            uVar3 = (int)pvVar6 + 1;
            pvVar6 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_58[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar4;
}




/* FUN_18093d0b0 @ 0x18093d0b0 */

ulonglong FUN_18093d0b0(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  undefined8 *puVar5;
  void *pvVar6;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar4 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar6 = (void *)0x0;
    local_58[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_58);
    iVar2 = local_58[0];
    if (local_58[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar6;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
LAB_18093d3a0:
          return (ulonglong)uVar3;
        }
        if (0 < local_58[0]) {
          do {
            puVar5 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x110,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar5 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_18093ffa0(puVar5,0xd);
            puVar5[0x1b] = 0;
            puVar5[0x1c] = 0;
            *(undefined4 *)(puVar5 + 0x1d) = 4;
            *(undefined4 *)((longlong)puVar5 + 0xec) = 2;
            *puVar5 = &PTR_FUN_180a67090;
            puVar5[6] = &PTR_LAB_180a66f80;
            puVar5[0x1e] = 0x7fffffff;
            *(undefined4 *)(puVar5 + 0x1f) = 0x21;
            *(undefined4 *)((longlong)puVar5 + 0xfc) = 0x42c80000;
            *(undefined4 *)(puVar5 + 0x20) = DAT_180a68fd4;
            *(undefined4 *)((longlong)puVar5 + 0x104) = DAT_180a68fd4;
            puVar5[0x21] = 0;
            local_50 = puVar5;
            uVar3 = FUN_18092f600(puVar5,param_1);
            if ((uVar3 != 0) || (uVar3 = FUN_180941620(param_2,&local_50), uVar3 != 0)) {
              (**(code **)*puVar5)(puVar5,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093d3a0;
            }
            uVar3 = (int)pvVar6 + 1;
            pvVar6 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_58[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar4;
}




/* FUN_18093d3b0 @ 0x18093d3b0 */

ulonglong FUN_18093d3b0(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  longlong lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  int local_48 [2];
  undefined8 *local_40;
  undefined1 local_38 [32];
  
  uVar4 = FUN_180993550(param_1,local_38,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar7 = (void *)0x0;
    local_48[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_48);
    iVar2 = local_48[0];
    if (local_48[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_48[0]) {
        if (local_48[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar7;
        if (local_48[0] != 0) {
          if ((0x3ffffffe < local_48[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_48[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
        if (0 < local_48[0]) {
          do {
            lVar5 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x60,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                  ,0x30a,0,0,1);
            if (lVar5 == 0) {
              return 0x26;
            }
            puVar6 = (undefined8 *)FUN_18098dbb0(lVar5);
            local_40 = puVar6;
            uVar3 = FUN_18092f850(puVar6,param_1);
            if ((uVar3 != 0) || (uVar3 = FUN_180941620(param_2,&local_40), uVar3 != 0)) {
              if (puVar6 == (undefined8 *)0x0) {
                return (ulonglong)uVar3;
              }
              (**(code **)*puVar6)(puVar6,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar6,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              return (ulonglong)uVar3;
            }
            uVar3 = (int)pvVar7 + 1;
            pvVar7 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_48[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_38);
    }
  }
  return uVar4;
}




/* FUN_18093d610 @ 0x18093d610 */

ulonglong FUN_18093d610(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  longlong lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  int local_48 [2];
  undefined8 *local_40;
  undefined1 local_38 [32];
  
  uVar4 = FUN_180993550(param_1,local_38,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar7 = (void *)0x0;
    local_48[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_48);
    iVar2 = local_48[0];
    if (local_48[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_48[0]) {
        if (local_48[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar7;
        if (local_48[0] != 0) {
          if ((0x3ffffffe < local_48[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_48[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
        if (0 < local_48[0]) {
          do {
            lVar5 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x70,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                  ,0x30a,0,0,1);
            if (lVar5 == 0) {
              return 0x26;
            }
            puVar6 = (undefined8 *)FUN_18098dc00(lVar5);
            local_40 = puVar6;
            uVar3 = FUN_18092f980(puVar6,param_1);
            if ((uVar3 != 0) || (uVar3 = FUN_180941620(param_2,&local_40), uVar3 != 0)) {
              if (puVar6 == (undefined8 *)0x0) {
                return (ulonglong)uVar3;
              }
              (**(code **)*puVar6)(puVar6,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar6,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              return (ulonglong)uVar3;
            }
            uVar3 = (int)pvVar7 + 1;
            pvVar7 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_48[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_38);
    }
  }
  return uVar4;
}




/* FUN_18093d870 @ 0x18093d870 */

ulonglong FUN_18093d870(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  undefined8 *puVar5;
  void *pvVar6;
  int local_98 [2];
  undefined8 *local_90;
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar4 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar6 = (void *)0x0;
    local_98[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_98);
    iVar2 = local_98[0];
    if (local_98[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_98[0]) {
        if (local_98[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar6;
        if (local_98[0] != 0) {
          if ((0x3ffffffe < local_98[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_98[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
        if (0 < local_98[0]) {
          do {
            puVar5 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xe0,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar5 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_18093ffa0(puVar5,0x1d);
            *puVar5 = &PTR_FUN_180a67178;
            puVar5[6] = &PTR_LAB_180a66f80;
            *(undefined4 *)(puVar5 + 0x1b) = 0;
            local_90 = puVar5;
            uVar3 = FUN_180993550(param_1,local_68,1,0x494e4c53);
            uVar4 = (ulonglong)uVar3;
            if (uVar3 == 0) {
              uVar3 = FUN_180993550(param_1,local_88,0,0x424e4c53);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093db21;
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar4 = 0x1c;
                goto LAB_18093db21;
              }
              uVar3 = FUN_18092aaa0(*param_1,puVar5 + 2);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093db21;
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar4 = 0x1c;
                goto LAB_18093db21;
              }
              uVar3 = FUN_18092a8f0(*param_1,puVar5 + 0x1b);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093db21;
              uVar3 = FUN_1809938d0(param_1,local_88);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093db21;
              uVar3 = FUN_18092ce00(puVar5,param_1);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093db21;
              uVar3 = FUN_1809938d0(param_1,local_68);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093db21;
            }
            else {
LAB_18093db21:
              if ((int)uVar4 != 0) goto LAB_18093db91;
            }
            uVar3 = FUN_180941620(param_2,&local_90);
            uVar4 = (ulonglong)uVar3;
            if (uVar3 != 0) {
LAB_18093db91:
              (**(code **)*puVar5)(puVar5,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar5,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              return uVar4;
            }
            uVar3 = (int)pvVar6 + 1;
            pvVar6 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_98[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar4;
}




/* FUN_18093dbe0 @ 0x18093dbe0 */

ulonglong FUN_18093dbe0(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  longlong lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  int local_48 [2];
  undefined8 *local_40;
  undefined1 local_38 [32];
  
  uVar4 = FUN_180993550(param_1,local_38,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar7 = (void *)0x0;
    local_48[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_48);
    iVar2 = local_48[0];
    if (local_48[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_48[0]) {
        if (local_48[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar7;
        if (local_48[0] != 0) {
          if ((0x3ffffffe < local_48[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_48[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
        if (0 < local_48[0]) {
          do {
            lVar5 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x50,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                  ,0x30a,0,0,1);
            if (lVar5 == 0) {
              return 0x26;
            }
            puVar6 = (undefined8 *)FUN_180990560(lVar5);
            local_40 = puVar6;
            uVar3 = FUN_18092faf0(puVar6,param_1);
            if ((uVar3 != 0) || (uVar3 = FUN_180941620(param_2,&local_40), uVar3 != 0)) {
              if (puVar6 == (undefined8 *)0x0) {
                return (ulonglong)uVar3;
              }
              (**(code **)*puVar6)(puVar6,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar6,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              return (ulonglong)uVar3;
            }
            uVar3 = (int)pvVar7 + 1;
            pvVar7 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_48[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_38);
    }
  }
  return uVar4;
}




/* FUN_18093de40 @ 0x18093de40 */

ulonglong FUN_18093de40(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  void *_Dst;
  undefined8 *puVar9;
  undefined4 *puVar10;
  void *pvVar11;
  int local_58 [2];
  undefined8 *local_50;
  undefined1 local_48 [32];
  
  uVar8 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar8 == 0) {
    pvVar11 = (void *)0x0;
    local_58[0] = 0;
    uVar7 = FUN_180993fb0(param_1,local_58);
    iVar6 = local_58[0];
    if (local_58[0] < 0) {
      uVar8 = 0xd;
    }
    else {
      iVar2 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar2 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar2 < local_58[0]) {
        if (local_58[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar11;
        if (local_58[0] != 0) {
          if ((0x3ffffffe < local_58[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_58[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar6;
      }
      if (uVar7 != 0x12) {
        if (uVar7 != 0) {
LAB_18093e126:
          return (ulonglong)uVar7;
        }
        if (0 < local_58[0]) {
          do {
            puVar9 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x98,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar9 == (undefined8 *)0x0) {
              return 0x26;
            }
            *puVar9 = &PTR_FUN_180a66e40;
            *(undefined4 *)(puVar9 + 1) = 0xb1e55ed1;
            *(undefined4 *)((longlong)puVar9 + 0xc) = 9;
            puVar10 = (undefined4 *)FUN_18091bf60();
            uVar3 = puVar10[1];
            uVar4 = puVar10[2];
            uVar5 = puVar10[3];
            *(undefined4 *)(puVar9 + 2) = *puVar10;
            *(undefined4 *)((longlong)puVar9 + 0x14) = uVar3;
            *(undefined4 *)(puVar9 + 3) = uVar4;
            *(undefined4 *)((longlong)puVar9 + 0x1c) = uVar5;
            puVar9[4] = &PTR_LAB_180a671b8;
            puVar1 = puVar9 + 0xb;
            puVar9[5] = 0;
            puVar9[6] = 0;
            *puVar9 = &PTR_FUN_180a671b0;
            puVar9[7] = 0;
            puVar9[8] = 0;
            puVar9[9] = 0;
            puVar9[10] = 0;
            puVar9[0xc] = 0;
            *puVar1 = puVar1;
            puVar9[0xc] = puVar1;
            puVar1 = puVar9 + 0xd;
            puVar9[0xe] = 0;
            *puVar1 = puVar1;
            puVar9[0xe] = puVar1;
            puVar9[0xf] = 0;
            puVar9[0x10] = 0;
            puVar9[0x11] = 0;
            puVar9[0x12] = 0;
            local_50 = puVar9;
            uVar7 = FUN_18092fdb0(puVar9,param_1);
            if ((uVar7 != 0) || (uVar7 = FUN_180941620(param_2,&local_50), uVar7 != 0)) {
              (**(code **)*puVar9)(puVar9,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar9,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              goto LAB_18093e126;
            }
            uVar7 = (int)pvVar11 + 1;
            pvVar11 = (void *)(ulonglong)uVar7;
          } while ((int)uVar7 < local_58[0]);
        }
      }
      uVar8 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar8;
}




/* FUN_18093e140 @ 0x18093e140 */

ulonglong FUN_18093e140(longlong param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  void *_Dst;
  longlong lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  int local_78 [2];
  undefined8 local_70;
  undefined8 *local_68;
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  
  uVar4 = FUN_180993550(param_1,local_40,1,param_3);
  if ((int)uVar4 == 0) {
    pvVar7 = (void *)0x0;
    local_78[0] = 0;
    uVar3 = FUN_180993fb0(param_1,local_78);
    iVar2 = local_78[0];
    if (local_78[0] < 0) {
      uVar4 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_78[0]) {
        if (local_78[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar7;
        if (local_78[0] != 0) {
          if ((0x3ffffffe < local_78[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_78[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar2;
      }
      if (uVar3 != 0x12) {
        if (uVar3 != 0) {
          return (ulonglong)uVar3;
        }
        if (0 < local_78[0]) {
          do {
            lVar5 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x68,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                  ,0x30a,0,0,1);
            if (lVar5 == 0) {
              return 0x26;
            }
            puVar6 = (undefined8 *)FUN_180990450(lVar5);
            local_68 = puVar6;
            if (*(uint *)(param_1 + 0x40) < 0x45) {
              uVar3 = FUN_180935180(puVar6,param_1,0x20414356);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093e38a;
              local_70 = 0;
              uVar3 = fmod_property_op_3(puVar6,0,&local_70);
LAB_18093e384:
              uVar4 = (ulonglong)uVar3;
              if (uVar3 != 0) goto LAB_18093e38a;
            }
            else {
              uVar3 = FUN_180993550(param_1,local_60,1,0x20414356);
              uVar4 = (ulonglong)uVar3;
              if (uVar3 == 0) {
                uVar3 = FUN_180935180(puVar6,param_1,0x42414356);
                uVar4 = (ulonglong)uVar3;
                if (uVar3 == 0) {
                  uVar3 = FUN_18092ec20(puVar6,param_1);
                  uVar4 = (ulonglong)uVar3;
                  if (uVar3 == 0) {
                    uVar3 = FUN_1809938d0(param_1,local_60);
                    goto LAB_18093e384;
                  }
                }
              }
LAB_18093e38a:
              if ((int)uVar4 != 0) goto LAB_18093e3e5;
            }
            uVar3 = FUN_180941620(param_2,&local_68);
            uVar4 = (ulonglong)uVar3;
            if (uVar3 != 0) {
LAB_18093e3e5:
              if (puVar6 != (undefined8 *)0x0) {
                (**(code **)*puVar6)(puVar6,0);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar6,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",
                              0xc6,1);
                return uVar4;
              }
              return uVar4;
            }
            uVar3 = (int)pvVar7 + 1;
            pvVar7 = (void *)(ulonglong)uVar3;
          } while ((int)uVar3 < local_78[0]);
        }
      }
      uVar4 = FUN_1809938d0(param_1,local_40);
    }
  }
  return uVar4;
}




/* FUN_18093e430 @ 0x18093e430 */

ulonglong FUN_18093e430(undefined8 *param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  void *_Dst;
  undefined8 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  int local_98 [2];
  undefined8 *local_90;
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  uVar7 = FUN_180993550(param_1,local_48,1,param_3);
  if ((int)uVar7 == 0) {
    pvVar10 = (void *)0x0;
    local_98[0] = 0;
    uVar6 = FUN_180993fb0(param_1,local_98);
    iVar5 = local_98[0];
    if (local_98[0] < 0) {
      uVar7 = 0xd;
    }
    else {
      iVar1 = -*(int *)((longlong)param_2 + 0xc);
      if (-*(int *)((longlong)param_2 + 0xc) < 0) {
        iVar1 = *(int *)((longlong)param_2 + 0xc);
      }
      if (iVar1 < local_98[0]) {
        if (local_98[0] < (int)param_2[1]) {
          return 0x1c;
        }
        _Dst = pvVar10;
        if (local_98[0] != 0) {
          if ((0x3ffffffe < local_98[0] * 8 - 1U) ||
             (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                           local_98[0] * 8,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                           ,0xf3,0,0,1), _Dst == (void *)0x0)) {
            return 0x26;
          }
          if ((int)param_2[1] != 0) {
            memcpy(_Dst,(void *)*param_2,(longlong)(int)param_2[1] << 3);
          }
        }
        if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *param_2 = (longlong)_Dst;
        *(int *)((longlong)param_2 + 0xc) = iVar5;
      }
      if (uVar6 != 0x12) {
        if (uVar6 != 0) {
          return (ulonglong)uVar6;
        }
        if (0 < local_98[0]) {
          do {
            puVar8 = (undefined8 *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xf0,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_riffstream.h"
                                   ,0x30a,0,0,1);
            if (puVar8 == (undefined8 *)0x0) {
              return 0x26;
            }
            FUN_18093ffa0(puVar8,0xf);
            *puVar8 = &PTR_FUN_180a67018;
            puVar8[6] = &PTR_LAB_180a66f80;
            *(undefined4 *)(puVar8 + 0x1b) = 3;
            puVar9 = (undefined4 *)FUN_18091bf60();
            uVar2 = puVar9[1];
            uVar3 = puVar9[2];
            uVar4 = puVar9[3];
            *(undefined4 *)((longlong)puVar8 + 0xdc) = *puVar9;
            *(undefined4 *)(puVar8 + 0x1c) = uVar2;
            *(undefined4 *)((longlong)puVar8 + 0xe4) = uVar3;
            *(undefined4 *)(puVar8 + 0x1d) = uVar4;
            local_90 = puVar8;
            uVar6 = FUN_180993550(param_1,local_68,1,0x54494157);
            uVar7 = (ulonglong)uVar6;
            if (uVar6 == 0) {
              uVar6 = FUN_180993550(param_1,local_88,0,0x42494157);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093e714;
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar7 = 0x1c;
                goto LAB_18093e714;
              }
              uVar6 = FUN_18092aaa0(*param_1,puVar8 + 2);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093e714;
              if (*(uint *)(param_1 + 8) < 0x46) {
                uVar6 = FUN_1809342a0(param_1,puVar8 + 0x1b);
                uVar7 = (ulonglong)uVar6;
                if (uVar6 != 0) goto LAB_18093e714;
              }
              if (*(int *)(param_1[1] + 0x18) != 0) {
                uVar7 = 0x1c;
                goto LAB_18093e714;
              }
              uVar6 = FUN_18092aaa0(*param_1,(longlong)puVar8 + 0xdc);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093e714;
              uVar6 = FUN_1809938d0(param_1,local_88);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093e714;
              uVar6 = FUN_18092ce00(puVar8,param_1);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093e714;
              uVar6 = FUN_1809938d0(param_1,local_68);
              uVar7 = (ulonglong)uVar6;
              if (uVar6 != 0) goto LAB_18093e714;
            }
            else {
LAB_18093e714:
              if ((int)uVar7 != 0) goto LAB_18093e784;
            }
            uVar6 = FUN_180941620(param_2,&local_90);
            uVar7 = (ulonglong)uVar6;
            if (uVar6 != 0) {
LAB_18093e784:
              (**(code **)*puVar8)(puVar8,0);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar8,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6
                            ,1);
              return uVar7;
            }
            uVar6 = (int)pvVar10 + 1;
            pvVar10 = (void *)(ulonglong)uVar6;
          } while ((int)uVar6 < local_98[0]);
        }
      }
      uVar7 = FUN_1809938d0(param_1,local_48);
    }
  }
  return uVar7;
}




/* FUN_18093e7d0 @ 0x18093e7d0 */

undefined8 FUN_18093e7d0(longlong param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int local_res8 [2];
  longlong *local_res10;
  
  iVar1 = (int)param_2[1];
  local_res8[0] = iVar1;
  local_res10 = param_2;
  uVar3 = (**(code **)**(undefined8 **)(param_1 + 8))(*(undefined8 **)(param_1 + 8),local_res8,4);
  if ((int)uVar3 == 0) {
    if (0 < iVar1) {
      lVar8 = 0;
      lVar7 = 0;
      do {
        lVar5 = *param_2 + lVar7;
        uVar3 = FUN_18092b510(param_1,lVar5);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar3 = FUN_180943fe0(param_1,lVar5 + 0x10);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar3 = FUN_180944070(param_1,lVar5 + 0x14);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar3 = FUN_18092bef0(param_1,lVar5 + 0x18);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        iVar2 = *(int *)(lVar5 + 0x28);
        local_res8[0] = iVar2;
        uVar3 = (**(code **)**(undefined8 **)(param_1 + 8))
                          (*(undefined8 **)(param_1 + 8),local_res8,4);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        iVar4 = 0;
        if (0 < iVar2) {
          do {
            lVar6 = (longlong)iVar4 * 0x1c + *(longlong *)(lVar5 + 0x20);
            uVar3 = FUN_18092b510(param_1,lVar6);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            uVar3 = FUN_180943fe0(param_1,lVar6 + 0x10);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            uVar3 = FUN_18092bef0(param_1,lVar6 + 0x14);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            iVar4 = iVar4 + 1;
            param_2 = local_res10;
          } while (iVar4 < iVar2);
        }
        lVar8 = lVar8 + 1;
        lVar7 = lVar7 + 0x30;
      } while (lVar8 < iVar1);
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_18093e930 @ 0x18093e930 */

ulonglong FUN_18093e930(longlong param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  uint local_res10 [4];
  uint local_res20 [2];
  
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*param_2;
  if (*plVar1 == 0) {
    uVar3 = 0x1c;
    uVar2 = local_res10[0];
    goto LAB_18093ea19;
  }
  if (plVar1[2] != 0) {
    local_res10[0] = 0;
    uVar3 = FUN_180844ab0(*plVar1,local_res10);
    uVar2 = local_res10[0];
    if ((int)uVar3 != 0) goto LAB_18093ea19;
    if ((ulonglong)plVar1[2] < (ulonglong)local_res10[0] + 4) {
      uVar3 = 0x11;
      goto LAB_18093ea19;
    }
  }
  uVar5 = 1;
  uVar3 = FUN_1808441a0(*plVar1,local_res20,1,4,0);
  uVar2 = local_res10[0];
  if ((int)uVar3 == 0) {
    if (local_res20[0] < 4) {
      if (local_res20[0] == 0) {
        uVar5 = 0;
      }
      else if (local_res20[0] != 1) {
        if (local_res20[0] == 2) {
          uVar5 = 2;
        }
        else if (local_res20[0] == 3) {
          uVar5 = 3;
        }
        else {
          uVar5 = 4;
        }
      }
      uVar3 = 0;
      uVar2 = uVar5;
    }
    else {
      uVar3 = 0xd;
    }
  }
LAB_18093ea19:
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  lVar7 = (longlong)param_3 * 0x18;
  *(uint *)(lVar7 + 8 + *(longlong *)(param_1 + 0x48)) = uVar2;
  if (uVar2 == 0) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar2 = FUN_18092a8f0(*param_2,lVar7 + *(longlong *)(param_1 + 0x48) + 0x10);
    if (uVar2 != 0) {
      return (ulonglong)uVar2;
    }
  }
  else if (uVar2 == 1) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar3 = FUN_180941860(*param_2,lVar7 + *(longlong *)(param_1 + 0x48) + 0x10,4);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  else if (uVar2 == 2) {
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar3 = FUN_180934370(*param_2,lVar7 + *(longlong *)(param_1 + 0x48) + 0x10);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  else {
    if (uVar2 != 3) {
      return 0xd;
    }
    lVar7 = *(longlong *)(param_1 + 0x48) + 0x10 + lVar7;
    local_res10[0] = 0;
    uVar3 = FUN_180943df0(*param_2,local_res10);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar6 = (longlong)(int)local_res10[0];
    if (local_res10[0] != 0) {
      uVar3 = fmod_effect_op_1(local_res10[0],lVar7);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar4 = FUN_18098de00(lVar7);
      if (*(int *)(param_2[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar3 = FUN_180941860(*param_2,uVar4,lVar6);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_18098df50(lVar7);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  return 0;
}




/* FUN_18093eb80 @ 0x18093eb80 */

undefined8 FUN_18093eb80(longlong param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint local_res18 [4];
  
  iVar3 = *(int *)(*(longlong *)(param_1 + 0x48) + 8 + (longlong)param_3 * 0x18);
  lVar5 = *(longlong *)(param_1 + 0x48) + (longlong)param_3 * 0x18;
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  if (iVar3 == 0) {
    local_res18[0] = 0;
  }
  else if (iVar3 == 1) {
    local_res18[0] = 1;
  }
  else if (iVar3 == 2) {
    local_res18[0] = 2;
  }
  else if (iVar3 == 3) {
    local_res18[0] = 3;
  }
  else {
    local_res18[0] = 4;
  }
  uVar4 = (**(code **)**(undefined8 **)(*param_2 + 8))(*(undefined8 **)(*param_2 + 8),local_res18,4)
  ;
  if ((int)uVar4 == 0) {
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          return 0x1c;
        }
        local_res18[0] = *(uint *)(lVar5 + 0x10);
        uVar4 = (**(code **)**(undefined8 **)(*param_2 + 8))
                          (*(undefined8 **)(*param_2 + 8),local_res18,4);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      else if (iVar3 == 2) {
        uVar4 = FUN_180934410(param_2,lVar5 + 0x10);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      else {
        if (iVar3 != 3) {
          return 0x1c;
        }
        lVar5 = lVar5 + 0x10;
        uVar2 = FUN_18098ddf0(lVar5);
        puVar1 = *(undefined8 **)(*param_2 + 8);
        if (uVar2 < 0x8000) {
          local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar2);
          uVar4 = (**(code **)*puVar1)(puVar1,local_res18,2);
        }
        else {
          local_res18[0] = (uVar2 & 0xffffc000 | 0x4000) * 2 | uVar2 & 0x7fff;
          uVar4 = (**(code **)*puVar1)(puVar1,local_res18,4);
        }
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        if (uVar2 != 0) {
          iVar3 = FUN_18098ddf0(lVar5);
          uVar4 = FUN_18098de00(lVar5);
          if (*(int *)(param_2[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar4 = (**(code **)**(undefined8 **)(*param_2 + 8))
                            (*(undefined8 **)(*param_2 + 8),uVar4,(longlong)iVar3);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
      }
      return 0;
    }
    uVar4 = FUN_18092a3c0(param_2,lVar5 + 0x10);
  }
  return uVar4;
}




/* FUN_18093ed80 @ 0x18093ed80 */

/* WARNING: Removing unreachable block (ram,0x00018093f165) */
/* WARNING: Removing unreachable block (ram,0x00018093f179) */
/* WARNING: Removing unreachable block (ram,0x00018093f1b3) */
/* WARNING: Removing unreachable block (ram,0x00018093f1bf) */
/* WARNING: Removing unreachable block (ram,0x00018093f1d0) */
/* WARNING: Removing unreachable block (ram,0x00018093f1f0) */
/* WARNING: Removing unreachable block (ram,0x00018093f25d) */
/* WARNING: Removing unreachable block (ram,0x00018093f262) */
/* WARNING: Removing unreachable block (ram,0x00018093f274) */

int FUN_18093ed80(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  uint local_res10 [2];
  uint local_res18 [2];
  ulonglong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  iVar6 = 0;
  local_68 = 0;
  local_60 = 0;
  if (*(uint *)(param_2 + 8) < 0x43) {
    puVar3 = (undefined8 *)FUN_18091bf60();
    local_58 = *puVar3;
    uStack_50 = puVar3[1];
    local_48 = 0;
    if (*(int *)(param_2[1] + 0x18) == 0) {
      uVar1 = *param_2;
      iVar2 = FUN_18092aaa0(uVar1,&local_58);
      if ((iVar2 == 0) && (iVar2 = FUN_18092a8f0(uVar1,&local_48), iVar2 == 0)) {
        iVar2 = FUN_18092a8f0(uVar1,(longlong)&local_48 + 4);
      }
      if (iVar2 == 0) {
        if (((((int)local_58 == 0) && (local_58._4_4_ == 0)) && ((int)uStack_50 == 0)) &&
           (uStack_50._4_4_ == 0)) {
LAB_18093f05f:
          iVar5 = (int)local_60;
          goto LAB_18093eec4;
        }
        iVar5 = (int)local_60 + 1;
        iVar6 = local_60._4_4_;
        if ((longlong)local_60 < 0) {
          iVar6 = -local_60._4_4_;
        }
        if (iVar6 < iVar5) {
          iVar6 = local_60._4_4_;
          if ((longlong)local_60 < 0) {
            iVar6 = -local_60._4_4_;
          }
          iVar2 = (int)((float)iVar6 * DAT_180b26f2c);
          iVar6 = iVar5;
          if (iVar5 <= iVar2) {
            iVar6 = iVar2;
          }
          if (iVar6 < 2) {
            iVar2 = 2;
          }
          else if (iVar2 < iVar5) {
            iVar2 = iVar5;
          }
          iVar2 = fmod_memory_resize_7(&local_68,iVar2);
          if (iVar2 != 0) goto LAB_18093f06c;
        }
        lVar4 = (longlong)(int)local_60;
        puVar3 = (undefined8 *)(local_68 + lVar4 * 0x18);
        *puVar3 = local_58;
        puVar3[1] = uStack_50;
        *(undefined4 *)(local_68 + 0x10 + lVar4 * 0x18) = (undefined4)local_48;
        *(undefined4 *)(local_68 + 0x14 + lVar4 * 0x18) = local_48._4_4_;
        iVar5 = (int)local_60 + 1;
        local_60 = CONCAT44(local_60._4_4_,iVar5);
        goto LAB_18093eec4;
      }
    }
    else {
LAB_18093f067:
      iVar2 = 0x1c;
    }
  }
  else {
    iVar5 = iVar6;
    if (0x81 < *(uint *)(param_2 + 8)) {
LAB_18093eec4:
      if (*(uint *)(param_2 + 8) < 0x82) {
        uVar7 = local_68;
        if (iVar5 != 0) {
          for (; (local_68 <= uVar7 && (uVar7 < local_68 + (longlong)iVar5 * 0x18));
              uVar7 = uVar7 + 0x18) {
            FUN_1809907a0(param_1 + 0x40,uVar7,*(undefined4 *)(uVar7 + 0x10),
                          *(undefined4 *)(uVar7 + 0x14),1);
            iVar5 = (int)local_60;
          }
        }
      }
      else {
        if (*(int *)(param_2[1] + 0x18) != 0) {
          iVar2 = 0x1c;
          goto LAB_18093f09c;
        }
        iVar2 = FUN_18092a700(param_1 + 0x40,*param_2);
        iVar5 = (int)local_60;
        if (iVar2 != 0) goto LAB_18093f09c;
      }
      iVar2 = 0;
      goto LAB_18093f09c;
    }
    local_res18[0] = 0;
    iVar2 = FUN_180943df0(*param_2,local_res18);
    if (iVar2 == 0) {
      uVar10 = local_res18[0] & 1;
      uVar9 = local_res18[0] >> 1;
      iVar5 = local_60._4_4_;
      if ((longlong)local_60 < 0) {
        iVar5 = -local_60._4_4_;
      }
      if (((int)uVar9 <= iVar5) || (iVar2 = fmod_memory_resize_7(&local_68,uVar9), iVar2 == 0)) {
        if (((int)local_60 < (int)uVar9) &&
           (lVar4 = (longlong)(int)(uVar9 - (int)local_60), 0 < (int)(uVar9 - (int)local_60))) {
          lVar8 = local_68 + 0x14 + (longlong)(int)local_60 * 0x18;
          do {
            puVar3 = (undefined8 *)FUN_18091bf60();
            uVar1 = puVar3[1];
            *(undefined8 *)(lVar8 + -0x14) = *puVar3;
            *(undefined8 *)(lVar8 + -0xc) = uVar1;
            *(undefined8 *)(lVar8 + -4) = 0;
            lVar4 = lVar4 + -1;
            lVar8 = lVar8 + 0x18;
          } while (lVar4 != 0);
        }
        local_res18[0] = -uVar10;
        local_60 = CONCAT44(local_60._4_4_,uVar9);
        local_res10[0] = 0;
        iVar5 = 0;
        if (uVar9 != 0) {
          do {
            iVar2 = FUN_180993740(param_2,local_res10[0]);
            if (iVar2 != 0) goto LAB_18093f06c;
            lVar4 = local_68 + (longlong)iVar6 * 0x18;
            if (*(int *)(param_2[1] + 0x18) != 0) goto LAB_18093f067;
            uVar1 = *param_2;
            iVar2 = FUN_18092aaa0(uVar1,lVar4);
            if ((iVar2 == 0) && (iVar2 = FUN_18092a8f0(uVar1,lVar4 + 0x10), iVar2 == 0)) {
              iVar2 = FUN_18092a8f0(uVar1,lVar4 + 0x14);
            }
            if ((iVar2 != 0) || (iVar2 = FUN_180993a30(param_2,local_res10), iVar2 != 0))
            goto LAB_18093f06c;
            iVar6 = iVar6 + 1;
            local_res10[0] = local_res10[0] & local_res18[0];
          } while (iVar6 < (int)uVar9);
          goto LAB_18093f05f;
        }
        goto LAB_18093eec4;
      }
    }
  }
LAB_18093f06c:
  iVar5 = (int)local_60;
LAB_18093f09c:
  iVar6 = local_60._4_4_;
  if ((longlong)local_60 < 0) {
    iVar6 = -local_60._4_4_;
  }
  if (iVar6 < 0) {
    if (0 < iVar5) {
      return iVar2;
    }
    if ((0 < (int)local_60._4_4_) && (local_68 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_68,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
      iVar5 = (int)local_60;
    }
    local_68 = 0;
    local_60 = local_60 & 0xffffffff;
  }
  if (iVar5 < 0) {
    lVar4 = (longlong)-iVar5;
    if (0 < -iVar5) {
      lVar8 = local_68 + 0x14 + (longlong)iVar5 * 0x18;
      do {
        puVar3 = (undefined8 *)FUN_18091bf60();
        uVar1 = puVar3[1];
        *(undefined8 *)(lVar8 + -0x14) = *puVar3;
        *(undefined8 *)(lVar8 + -0xc) = uVar1;
        *(undefined8 *)(lVar8 + -4) = 0;
        lVar4 = lVar4 + -1;
        lVar8 = lVar8 + 0x18;
      } while (lVar4 != 0);
    }
  }
  uVar7 = local_60;
  uVar9 = local_60._4_4_;
  local_60 = (ulonglong)local_60._4_4_ << 0x20;
  uVar10 = uVar9;
  if ((longlong)uVar7 < 0) {
    uVar10 = -uVar9;
  }
  if (((0 < (int)uVar10) && (0 < (int)uVar9)) && (local_68 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_68,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  return iVar2;
}




/* FUN_18093f2e0 @ 0x18093f2e0 */

/* WARNING: Removing unreachable block (ram,0x00018093f34d) */
/* WARNING: Removing unreachable block (ram,0x00018093f389) */
/* WARNING: Removing unreachable block (ram,0x00018093f391) */
/* WARNING: Removing unreachable block (ram,0x00018093f33f) */
/* WARNING: Removing unreachable block (ram,0x00018093f41a) */
/* WARNING: Removing unreachable block (ram,0x00018093f3f8) */
/* WARNING: Removing unreachable block (ram,0x00018093f402) */
/* WARNING: Removing unreachable block (ram,0x00018093f416) */

undefined8 FUN_18093f2e0(undefined8 *param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_180943df0(*param_1);
  if ((int)uVar2 == 0) {
    iVar1 = -*(int *)((longlong)param_2 + 0xc);
    if (-*(int *)((longlong)param_2 + 0xc) < 0) {
      iVar1 = *(int *)((longlong)param_2 + 0xc);
    }
    if (iVar1 < 0) {
      if (0 < (int)param_2[1]) {
        return 0x1c;
      }
      if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
      }
      *param_2 = 0;
      *(undefined4 *)((longlong)param_2 + 0xc) = 0;
    }
    iVar1 = (int)param_2[1];
    if (iVar1 < 0) {
      memset((void *)((longlong)iVar1 + *param_2),0,(longlong)-iVar1);
    }
    *(undefined4 *)(param_2 + 1) = 0;
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18093f440 @ 0x18093f440 */

/* WARNING: Removing unreachable block (ram,0x00018093f4b4) */
/* WARNING: Removing unreachable block (ram,0x00018093f4ee) */
/* WARNING: Removing unreachable block (ram,0x00018093f4f6) */
/* WARNING: Removing unreachable block (ram,0x00018093f49f) */
/* WARNING: Removing unreachable block (ram,0x00018093f58f) */
/* WARNING: Removing unreachable block (ram,0x00018093f569) */
/* WARNING: Removing unreachable block (ram,0x00018093f573) */
/* WARNING: Removing unreachable block (ram,0x00018093f58b) */

undefined8 FUN_18093f440(undefined8 *param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_180943df0(*param_1);
  if ((int)uVar2 == 0) {
    iVar1 = -*(int *)((longlong)param_2 + 0xc);
    if (-*(int *)((longlong)param_2 + 0xc) < 0) {
      iVar1 = *(int *)((longlong)param_2 + 0xc);
    }
    if (iVar1 < 0) {
      if (0 < (int)param_2[1]) {
        return 0x1c;
      }
      if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
      }
      *param_2 = 0;
      *(undefined4 *)((longlong)param_2 + 0xc) = 0;
    }
    iVar1 = (int)param_2[1];
    if (iVar1 < 0) {
      memset((void *)(*param_2 + (longlong)iVar1 * 4),0,(longlong)-iVar1 << 2);
    }
    *(undefined4 *)(param_2 + 1) = 0;
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18093f5b0 @ 0x18093f5b0 */

ulonglong FUN_18093f5b0(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  longlong lVar7;
  undefined2 *puVar8;
  longlong lVar9;
  int local_res8 [2];
  
  puVar6 = (undefined2 *)0x0;
  local_res8[0] = 0;
  uVar5 = FUN_180943df0(*param_1,local_res8);
  iVar3 = local_res8[0];
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  iVar2 = -*(int *)((longlong)param_2 + 0xc);
  if (-*(int *)((longlong)param_2 + 0xc) < 0) {
    iVar2 = *(int *)((longlong)param_2 + 0xc);
  }
  lVar9 = (longlong)local_res8[0];
  if (iVar2 < local_res8[0]) {
    if (local_res8[0] < (int)param_2[1]) {
      uVar5 = 0x1c;
LAB_18093f6f3:
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      goto LAB_18093f6c7;
    }
    if (local_res8[0] != 0) {
      if ((0x3ffffffe < local_res8[0] * 3 - 1U) ||
         (puVar6 = (undefined2 *)
                   FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_res8[0] * 3,
                                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3
                                 ,0,0,1), puVar6 == (undefined2 *)0x0)) {
        uVar5 = 0x26;
        goto LAB_18093f6f3;
      }
      iVar2 = (int)param_2[1];
      lVar7 = (longlong)iVar2;
      if ((iVar2 != 0) && (lVar1 = *param_2, 0 < iVar2)) {
        puVar8 = puVar6;
        do {
          *puVar8 = *(undefined2 *)((lVar1 - (longlong)puVar6) + (longlong)puVar8);
          *(undefined1 *)(puVar8 + 1) =
               *(undefined1 *)((lVar1 - (longlong)puVar6) + 2 + (longlong)puVar8);
          puVar8 = (undefined2 *)((longlong)puVar8 + 3);
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
    if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_2 = (longlong)puVar6;
    *(int *)((longlong)param_2 + 0xc) = iVar3;
  }
  *(int *)(param_2 + 1) = iVar3;
LAB_18093f6c7:
  if (iVar3 != 0) {
    if (*(int *)(param_1[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar4 = FUN_180941860(*param_1,*param_2,lVar9 * 3);
    if (uVar4 != 0) {
      return (ulonglong)uVar4;
    }
  }
  return 0;
}




/* FUN_18093f710 @ 0x18093f710 */

ulonglong FUN_18093f710(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  int local_res8 [2];
  
  puVar6 = (undefined8 *)0x0;
  local_res8[0] = 0;
  uVar5 = FUN_180943df0(*param_1,local_res8);
  iVar3 = local_res8[0];
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  iVar2 = -*(int *)((longlong)param_2 + 0xc);
  if (-*(int *)((longlong)param_2 + 0xc) < 0) {
    iVar2 = *(int *)((longlong)param_2 + 0xc);
  }
  lVar9 = (longlong)local_res8[0];
  if (iVar2 < local_res8[0]) {
    if (local_res8[0] < (int)param_2[1]) {
      uVar5 = 0x1c;
LAB_18093f884:
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      goto LAB_18093f855;
    }
    if (local_res8[0] != 0) {
      if ((0x3ffffffe < local_res8[0] * 8 - 1U) ||
         (puVar6 = (undefined8 *)
                   FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_res8[0] * 8,
                                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3
                                 ,0,0,1), puVar6 == (undefined8 *)0x0)) {
        uVar5 = 0x26;
        goto LAB_18093f884;
      }
      iVar2 = (int)param_2[1];
      lVar7 = (longlong)iVar2;
      if ((iVar2 != 0) && (lVar1 = *param_2, 0 < iVar2)) {
        puVar8 = puVar6;
        do {
          *puVar8 = *(undefined8 *)((longlong)puVar8 + (lVar1 - (longlong)puVar6));
          puVar8 = puVar8 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
    if ((0 < *(int *)((longlong)param_2 + 0xc)) && (*param_2 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_2,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_2 = (longlong)puVar6;
    *(int *)((longlong)param_2 + 0xc) = iVar3;
  }
  iVar2 = (int)param_2[1];
  if (iVar2 < iVar3) {
    if (0 < iVar3 - iVar2) {
      memset((void *)(*param_2 + (longlong)iVar2 * 8),0,(ulonglong)(uint)(iVar3 - iVar2) << 3);
    }
  }
  *(int *)(param_2 + 1) = iVar3;
LAB_18093f855:
  if (iVar3 != 0) {
    if (*(int *)(param_1[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar4 = FUN_180941860(*param_1,*param_2,lVar9 << 3);
    if (uVar4 != 0) {
      return (ulonglong)uVar4;
    }
  }
  return 0;
}




/* FUN_18093f8a0 @ 0x18093f8a0 */

undefined8 FUN_18093f8a0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint local_res10 [2];
  uint local_res18 [4];
  ulonglong in_stack_ffffffffffffff98;
  undefined1 local_48 [4];
  int local_44;
  
  if (*(uint *)(param_2 + 8) < 0x2d) {
    return 0;
  }
  uVar2 = FUN_180993550(param_2,local_48,0,0x4c425453);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (local_44 == 0) goto LAB_18093fac2;
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*param_2;
  if (*plVar1 == 0) {
    uVar2 = 0x1c;
    uVar4 = local_res10[0];
  }
  else if (plVar1[2] == 0) {
LAB_18093f979:
    in_stack_ffffffffffffff98 = 0;
    uVar2 = FUN_1808441a0(*plVar1,local_res18,1,4,0);
    uVar4 = local_res10[0];
    if (((int)uVar2 == 0) && (uVar2 = 0xd, uVar4 = local_res18[0], local_res18[0] < 2)) {
      uVar2 = 0;
      uVar4 = local_res18[0];
    }
  }
  else {
    local_res10[0] = 0;
    uVar2 = FUN_180844ab0(*plVar1,local_res10);
    uVar4 = local_res10[0];
    if ((int)uVar2 == 0) {
      if ((ulonglong)local_res10[0] + 4 <= (ulonglong)plVar1[2]) goto LAB_18093f979;
      uVar2 = 0x11;
    }
  }
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (uVar4 == 0) {
    return 0xd;
  }
  if (uVar4 == 1) {
    puVar3 = (undefined8 *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_serialization.cpp"
                           ,0xdac,in_stack_ffffffffffffff98 & 0xffffffff00000000,0,1);
    if (puVar3 == (undefined8 *)0x0) {
      return 0x26;
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    *(undefined8 **)(param_1 + 0x2e8) = puVar3;
    if (*(int *)(param_2[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar2 = FUN_180941860(*param_2,puVar3,4);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_18093f710(param_2,puVar3 + 1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_18093f5b0(param_2,puVar3 + 3);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (0x7b < *(uint *)(param_2 + 8)) {
      if (*(int *)(param_2[1] + 0x18) == 0) {
        uVar2 = FUN_180941860(*param_2,(longlong)puVar3 + 4,4);
      }
      else {
        uVar2 = 0x1c;
      }
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    uVar2 = FUN_180071250(puVar3);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
LAB_18093fac2:
  uVar2 = FUN_1809938d0(param_2,local_48);
  return uVar2;
}




/* FUN_18093faf0 @ 0x18093faf0 */

undefined8 FUN_18093faf0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint local_res18 [2];
  uint local_res20 [2];
  ulonglong in_stack_ffffffffffffffa8;
  undefined1 local_38 [4];
  int local_34;
  
  uVar2 = FUN_180993550(param_2,local_38,0,0x54445453);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (local_34 == 0) goto LAB_18093fc6e;
  if (*(int *)(param_2[1] + 0x18) != 0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*param_2;
  if (*plVar1 == 0) {
    uVar2 = 0x1c;
    uVar4 = local_res18[0];
  }
  else if (plVar1[2] == 0) {
LAB_18093fb9e:
    in_stack_ffffffffffffffa8 = 0;
    uVar2 = FUN_1808441a0(*plVar1,local_res20,1,4,0);
    uVar4 = local_res18[0];
    if (((int)uVar2 == 0) && (uVar2 = 0xd, uVar4 = local_res20[0], local_res20[0] < 2)) {
      uVar2 = 0;
      uVar4 = local_res20[0];
    }
  }
  else {
    local_res18[0] = 0;
    uVar2 = FUN_180844ab0(*plVar1,local_res18);
    uVar4 = local_res18[0];
    if ((int)uVar2 == 0) {
      if ((ulonglong)local_res18[0] + 4 <= (ulonglong)plVar1[2]) goto LAB_18093fb9e;
      uVar2 = 0x11;
    }
  }
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if ((uVar4 == 0) || (uVar4 == 1)) {
    puVar3 = (undefined8 *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x50,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_serialization.cpp"
                           ,0xd6d,in_stack_ffffffffffffffa8 & 0xffffffff00000000,0,1);
    if (puVar3 == (undefined8 *)0x0) {
      return 0x26;
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    *(undefined8 **)(param_1 + 0x2e0) = puVar3;
    uVar2 = FUN_18092d630(puVar3,param_2,uVar4);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
LAB_18093fc6e:
  uVar2 = FUN_1809938d0(param_2,local_38);
  return uVar2;
}




/* FUN_18093fc90 @ 0x18093fc90 */

undefined8 FUN_18093fc90(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_res8 [2];
  uint local_res20 [2];
  
  local_res20[0] = 0;
  uVar3 = FUN_180943df0(*param_1,local_res20);
  uVar2 = local_res20[0];
  if ((int)uVar3 == 0) {
    uVar6 = local_res20[0] >> 1;
    uVar4 = local_res20[0] & 1;
    uVar3 = FUN_180943a60(param_2,uVar6);
    if ((int)uVar3 == 0) {
      local_res8[0] = 0;
      iVar5 = 0;
      if (uVar2 >> 1 != 0) {
        do {
          uVar3 = FUN_180993740(param_1,local_res8[0]);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          lVar1 = *param_2 + (longlong)iVar5 * 0x28;
          if (*(int *)(param_1[1] + 0x18) == 0) {
            uVar3 = FUN_18092aaa0(*param_1,lVar1);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            if (*(int *)(param_1[1] + 0x18) != 0) {
              uVar3 = 0x1c;
              goto LAB_18093fdbc;
            }
            uVar3 = FUN_180941860(*param_1,lVar1 + 0x20,4);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            if (*(int *)(param_1[1] + 0x18) != 0) {
              uVar3 = 0x1c;
              goto LAB_18093fdbc;
            }
            uVar3 = FUN_180933c70(*param_1,lVar1 + 0x10);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            if (0x78 < *(uint *)(param_1 + 8)) {
              if (*(int *)(param_1[1] + 0x18) == 0) {
                uVar3 = FUN_180941860(*param_1,lVar1 + 0x24,4);
              }
              else {
                uVar3 = 0x1c;
              }
              if ((int)uVar3 != 0) goto LAB_18093fdbc;
            }
          }
          else {
            uVar3 = 0x1c;
LAB_18093fdbc:
            if ((int)uVar3 != 0) {
              return uVar3;
            }
          }
          uVar3 = FUN_180993a30(param_1,local_res8);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          iVar5 = iVar5 + 1;
          local_res8[0] = local_res8[0] & -uVar4;
        } while (iVar5 < (int)uVar6);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18093fe00 @ 0x18093fe00 */

undefined8 FUN_18093fe00(longlong *param_1,ulonglong *param_2,uint param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint local_res8 [2];
  uint local_res18 [4];
  
  uVar3 = (int)param_2[1] * 2 | param_3;
  if (uVar3 < 0x8000) {
    local_res18[0] = CONCAT22(local_res18[0]._2_2_,(short)uVar3);
    uVar2 = 2;
  }
  else {
    uVar2 = 4;
    local_res18[0] = (uVar3 & 0xffffc000 | 0x4000) * 2 | uVar3 & 0x7fff;
  }
  uVar2 = (**(code **)**(undefined8 **)(*param_1 + 8))
                    (*(undefined8 **)(*param_1 + 8),local_res18,uVar2);
  if ((int)uVar2 == 0) {
    local_res8[0] = 0;
    for (uVar1 = *param_2;
        (*param_2 <= uVar1 && (uVar1 < *param_2 + (longlong)(int)param_2[1] * 0x28));
        uVar1 = uVar1 + 0x28) {
      uVar2 = FUN_180993840(param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar2 = FUN_18092b510(*param_1,uVar1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      local_res18[0] = *(uint *)(uVar1 + 0x20);
      uVar2 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res18,4);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (*(int *)(param_1[1] + 0x18) != 0) {
        return 0x1c;
      }
      uVar2 = FUN_180933d20(*param_1,uVar1 + 0x10);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (0x78 < *(uint *)(param_1 + 8)) {
        if (*(int *)(param_1[1] + 0x18) == 0) {
          local_res18[0] = *(uint *)(uVar1 + 0x24);
          uVar2 = (**(code **)**(undefined8 **)(*param_1 + 8))
                            (*(undefined8 **)(*param_1 + 8),local_res18,4);
        }
        else {
          uVar2 = 0x1c;
        }
        if ((int)uVar2 != 0) {
          return uVar2;
        }
      }
      uVar2 = FUN_180993ab0(param_1,local_res8);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      local_res8[0] = local_res8[0] & -param_3;
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18093ffa0 @ 0x18093ffa0 */

undefined8 * FUN_18093ffa0(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  
  FUN_18098ff50();
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xffffffff;
  param_1[6] = &PTR__purecall_180a66ef0;
  *(undefined4 *)(param_1 + 7) = 0;
  puVar5 = (undefined4 *)FUN_18091bf60();
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)(param_1 + 8) = *puVar5;
  *(undefined4 *)((longlong)param_1 + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 9) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar3;
  *param_1 = &PTR_FUN_180a66f48;
  param_1[6] = &PTR_LAB_180a66f80;
  puVar5 = (undefined4 *)FUN_18091bf60();
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)(param_1 + 10) = *puVar5;
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0xb) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x5c) = uVar3;
  puVar5 = (undefined4 *)FUN_18091bf60();
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)(param_1 + 0xc) = *puVar5;
  *(undefined4 *)((longlong)param_1 + 100) = uVar1;
  *(undefined4 *)(param_1 + 0xd) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x6c) = uVar3;
  puVar6 = (undefined8 *)FUN_18091bf60();
  uVar4 = puVar6[1];
  param_1[0xe] = *puVar6;
  param_1[0xf] = uVar4;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x42c80000;
  param_1[0x14] = 0;
  param_1[0x15] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb4) = 0x7fffffff;
  *(undefined8 *)((longlong)param_1 + 0xbc) = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return param_1;
}




/* FUN_180940080 @ 0x180940080 */

void FUN_180940080(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)*param_1;
  while (plVar2 != param_1) {
    plVar1 = (longlong *)*plVar2;
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
    plVar2 = plVar1;
  }
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  return;
}




/* FUN_180940110 @ 0x180940110 */

void FUN_180940110(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  
  iVar2 = FUN_180943770(param_1 + 0x48,0);
  if (iVar2 == 0) {
    iVar2 = -*(int *)(param_1 + 0x54);
    if (-*(int *)(param_1 + 0x54) < 0) {
      iVar2 = *(int *)(param_1 + 0x54);
    }
    if (*(int *)(param_1 + 0x50) < iVar2) {
      fmod_memory_resize_16(param_1 + 0x48);
    }
  }
  plVar1 = (longlong *)(param_1 + 0x30);
  **(longlong **)(param_1 + 0x38) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x38);
  *(longlong **)(param_1 + 0x38) = plVar1;
  *plVar1 = (longlong)plVar1;
  **(longlong **)(param_1 + 0x38) = (longlong)plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x38);
  *(longlong **)(param_1 + 0x38) = plVar1;
  *plVar1 = (longlong)plVar1;
  fmod_property_op_1(param_1);
  return;
}




/* FUN_180940190 @ 0x180940190 */

void FUN_180940190(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_180943310(param_1 + 0xd8,0);
  if (iVar1 == 0) {
    iVar1 = -*(int *)(param_1 + 0xe4);
    if (-*(int *)(param_1 + 0xe4) < 0) {
      iVar1 = *(int *)(param_1 + 0xe4);
    }
    if (*(int *)(param_1 + 0xe0) < iVar1) {
      fmod_memory_resize_3(param_1 + 0xd8);
    }
  }
  fmod_instrument_model_op_1(param_1 + 200,0);
  fmod_property_op_1(param_1);
  return;
}




/* FUN_180940200 @ 0x180940200 */

void FUN_180940200(longlong param_1)

{
  int iVar1;
  
  FUN_180940080(param_1 + 0x60);
  FUN_180940080(param_1 + 0x50);
  iVar1 = FUN_1809436d0(param_1 + 0x30,0);
  if (iVar1 == 0) {
    iVar1 = -*(int *)(param_1 + 0x3c);
    if (-*(int *)(param_1 + 0x3c) < 0) {
      iVar1 = *(int *)(param_1 + 0x3c);
    }
    if (*(int *)(param_1 + 0x38) < iVar1) {
      fmod_memory_resize_15(param_1 + 0x30);
    }
  }
  iVar1 = FUN_1809436d0(param_1 + 0x20,0);
  if (iVar1 == 0) {
    iVar1 = -*(int *)(param_1 + 0x2c);
    if (-*(int *)(param_1 + 0x2c) < 0) {
      iVar1 = *(int *)(param_1 + 0x2c);
    }
    if (*(int *)(param_1 + 0x28) < iVar1) {
      fmod_memory_resize_15(param_1 + 0x20);
    }
  }
  FUN_180940080(param_1 + 0x10);
  FUN_180940080(param_1);
  return;
}




/* FUN_180940290 @ 0x180940290 */

void * FUN_180940290(void *param_1,ulonglong param_2)

{
  fmod_property_op_1();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809402d0 @ 0x1809402d0 */

undefined8 * FUN_1809402d0(undefined8 *param_1,ulonglong param_2)

{
  fmod_memory_alloc_5(param_1 + 8);
  *(undefined4 *)(param_1 + 1) = 0xdeadf00d;
  *param_1 = &PTR_FUN_180a66e40;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940320 @ 0x180940320 */

void * FUN_180940320(void *param_1,ulonglong param_2)

{
  FUN_180940110();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940360 @ 0x180940360 */

void * FUN_180940360(void *param_1,uint param_2)

{
  fmod_instrument_model_op_1((longlong)param_1 + 200,0);
  fmod_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809403b0 @ 0x1809403b0 */

undefined8 * FUN_1809403b0(undefined8 *param_1,ulonglong param_2)

{
  *(undefined4 *)(param_1 + 1) = 0xdeadf00d;
  *param_1 = &PTR_FUN_180a66e40;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809403f0 @ 0x1809403f0 */

undefined8 * FUN_1809403f0(undefined8 *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_180943290(param_1 + 6,0);
  if (iVar1 == 0) {
    iVar1 = -*(int *)((longlong)param_1 + 0x3c);
    if (-*(int *)((longlong)param_1 + 0x3c) < 0) {
      iVar1 = *(int *)((longlong)param_1 + 0x3c);
    }
    if (*(int *)(param_1 + 7) < iVar1) {
      fmod_memory_resize_2(param_1 + 6);
    }
  }
  *(undefined4 *)(param_1 + 1) = 0xdeadf00d;
  *param_1 = &PTR_FUN_180a66e40;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940470 @ 0x180940470 */

void * FUN_180940470(void *param_1,uint param_2)

{
  fmod_instrument_model_op_1((longlong)param_1 + 200,0);
  fmod_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809404c0 @ 0x1809404c0 */

void * FUN_1809404c0(void *param_1,ulonglong param_2)

{
  fmod_property_op_1();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940500 @ 0x180940500 */

undefined8 * FUN_180940500(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  *param_1 = &PTR_FUN_180a66f90;
  plVar1 = param_1 + 0x1d;
  param_1[6] = &PTR_LAB_180a66f80;
  do {
    plVar2 = (longlong *)*plVar1;
    if (plVar2 == plVar1) {
      if ((longlong *)param_1[0x1e] == plVar1) {
        *(longlong **)param_1[0x1e] = plVar2;
        *(undefined8 *)(*plVar1 + 8) = param_1[0x1e];
        param_1[0x1e] = plVar1;
        *plVar1 = (longlong)plVar1;
        *(longlong **)param_1[0x1e] = plVar1;
        *(undefined8 *)(*plVar1 + 8) = param_1[0x1e];
        param_1[0x1e] = plVar1;
        *plVar1 = (longlong)plVar1;
        fmod_instrument_model_op_1(param_1 + 0x19,0);
        fmod_property_op_1(param_1);
        if ((param_2 & 1) != 0) {
          free(param_1);
        }
        return param_1;
      }
      if (plVar2 != plVar1) goto LAB_180940543;
LAB_180940548:
      plVar2 = plVar1;
    }
    else {
LAB_180940543:
      if (plVar2 == (longlong *)0x0) goto LAB_180940548;
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_instrumentmodel.h",0x166,1)
    ;
  } while( true );
}




/* FUN_180940600 @ 0x180940600 */

void * FUN_180940600(void *param_1,ulonglong param_2)

{
  FUN_180944270();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940640 @ 0x180940640 */

void * FUN_180940640(void *param_1,uint param_2)

{
  fmod_instrument_model_op_1((longlong)param_1 + 200,0);
  fmod_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940690 @ 0x180940690 */

void * FUN_180940690(void *param_1,ulonglong param_2)

{
  fmod_property_op_1();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809406d0 @ 0x1809406d0 */

undefined8 * FUN_1809406d0(undefined8 *param_1,ulonglong param_2)

{
  FUN_18091bc50(param_1 + 6);
  *(undefined4 *)(param_1 + 1) = 0xdeadf00d;
  *param_1 = &PTR_FUN_180a66e40;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940720 @ 0x180940720 */

undefined8 * FUN_180940720(undefined8 *param_1,ulonglong param_2)

{
  fmod_memory_alloc_3(param_1 + 4);
  *(undefined4 *)(param_1 + 1) = 0xdeadf00d;
  *param_1 = &PTR_FUN_180a66e40;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940770 @ 0x180940770 */

undefined8 * FUN_180940770(undefined8 *param_1,ulonglong param_2)

{
  *(undefined4 *)(param_1 + 1) = 0xdeadf00d;
  *param_1 = &PTR_FUN_180a66e40;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809407b0 @ 0x1809407b0 */

void * FUN_1809407b0(void *param_1,ulonglong param_2)

{
  fmod_property_op_1();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809407f0 @ 0x1809407f0 */

void * FUN_1809407f0(void *param_1,ulonglong param_2)

{
  FUN_180940190();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940830 @ 0x180940830 */

undefined8 * FUN_180940830(undefined8 *param_1,ulonglong param_2)

{
  int iVar1;
  
  fmod_memory_realloc(param_1 + 0xb);
  iVar1 = FUN_180943630(param_1 + 9,0);
  if (iVar1 == 0) {
    iVar1 = -*(int *)((longlong)param_1 + 0x54);
    if (-*(int *)((longlong)param_1 + 0x54) < 0) {
      iVar1 = *(int *)((longlong)param_1 + 0x54);
    }
    if (*(int *)(param_1 + 10) < iVar1) {
      fmod_memory_resize_14(param_1 + 9);
    }
  }
  fmod_memory_realloc(param_1 + 5);
  *(undefined4 *)(param_1 + 1) = 0xdeadf00d;
  *param_1 = &PTR_FUN_180a66e40;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809408c0 @ 0x1809408c0 */

void * FUN_1809408c0(void *param_1,ulonglong param_2)

{
  FUN_18091bc50((longlong)param_1 + 0x70);
  FUN_18091bc50((longlong)param_1 + 0x60);
  FUN_180940110(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940910 @ 0x180940910 */

void * FUN_180940910(void *param_1,ulonglong param_2)

{
  FUN_18091bc50((longlong)param_1 + 0xd8);
  fmod_instrument_model_op_1((longlong)param_1 + 200,0);
  fmod_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940970 @ 0x180940970 */

void * FUN_180940970(void *param_1,ulonglong param_2)

{
  fmod_property_op_1();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809409b0 @ 0x1809409b0 */

void * FUN_1809409b0(void *param_1,ulonglong param_2)

{
  FUN_180940190();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809409f0 @ 0x1809409f0 */

void * FUN_1809409f0(void *param_1,uint param_2)

{
  fmod_instrument_model_op_1((longlong)param_1 + 200,0);
  fmod_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940a40 @ 0x180940a40 */

void * FUN_180940a40(void *param_1,ulonglong param_2)

{
  fmod_timeline_model_build();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180940b00 @ 0x180940b00 */

/* WARNING: Removing unreachable block (ram,0x000180940bb5) */
/* WARNING: Removing unreachable block (ram,0x000180940bca) */
/* WARNING: Removing unreachable block (ram,0x000180940c7b) */
/* WARNING: Removing unreachable block (ram,0x000180940c00) */
/* WARNING: Removing unreachable block (ram,0x000180940c0b) */
/* WARNING: Removing unreachable block (ram,0x000180940c13) */
/* WARNING: Removing unreachable block (ram,0x000180940c20) */

undefined8 FUN_180940b00(longlong *param_1)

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
      memset((void *)(*param_1 + (longlong)iVar1 * 4),0,(ulonglong)(uint)-iVar1 << 2);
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




/* fmod_memory_alloc_1 @ 0x180940c90 */

/* WARNING: Removing unreachable block (ram,0x000180940d4b) */
/* WARNING: Removing unreachable block (ram,0x000180940d5f) */
/* WARNING: Removing unreachable block (ram,0x000180940e89) */
/* WARNING: Removing unreachable block (ram,0x000180940d99) */
/* WARNING: Removing unreachable block (ram,0x000180940da8) */
/* WARNING: Removing unreachable block (ram,0x000180940db4) */
/* WARNING: Removing unreachable block (ram,0x000180940dc0) */
/* WARNING: Removing unreachable block (ram,0x000180940dd0) */
/* WARNING: Removing unreachable block (ram,0x000180940e23) */

undefined8 fmod_memory_alloc_1(longlong *param_1)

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
      memset((void *)((longlong)iVar1 * 0x118 + *param_1),0,(ulonglong)(uint)-iVar1 * 0x118);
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




/* FUN_180940ea0 @ 0x180940ea0 */

/* WARNING: Removing unreachable block (ram,0x000180940f5b) */
/* WARNING: Removing unreachable block (ram,0x000180940f6f) */
/* WARNING: Removing unreachable block (ram,0x0001809410a5) */
/* WARNING: Removing unreachable block (ram,0x000180940fa9) */
/* WARNING: Removing unreachable block (ram,0x000180940fb8) */
/* WARNING: Removing unreachable block (ram,0x000180940fc4) */
/* WARNING: Removing unreachable block (ram,0x000180940fd0) */
/* WARNING: Removing unreachable block (ram,0x000180940fe0) */
/* WARNING: Removing unreachable block (ram,0x000180941033) */

undefined8 FUN_180940ea0(longlong *param_1)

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
      memset((void *)((longlong)iVar1 * 0x128 + *param_1),0,(ulonglong)(uint)-iVar1 * 0x128);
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




/* fmod_memory_alloc_3 @ 0x1809410c0 */

/* WARNING: Removing unreachable block (ram,0x00018094118d) */
/* WARNING: Removing unreachable block (ram,0x0001809411a2) */
/* WARNING: Removing unreachable block (ram,0x0001809411d8) */
/* WARNING: Removing unreachable block (ram,0x0001809411e3) */
/* WARNING: Removing unreachable block (ram,0x0001809411eb) */
/* WARNING: Removing unreachable block (ram,0x0001809411f0) */
/* WARNING: Removing unreachable block (ram,0x000180941254) */

undefined8 fmod_memory_alloc_3(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = *(int *)((longlong)param_1 + 0xc);
  iVar2 = -iVar3;
  if (-iVar3 < 0) {
    iVar2 = iVar3;
  }
  lVar4 = 0;
  if (iVar2 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar3) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(int *)((longlong)param_1 + 0xc) = 0;
    *param_1 = 0;
  }
  iVar3 = (int)param_1[1];
  if (iVar3 < 0) {
    lVar1 = *param_1;
    if (0 < -iVar3) {
      do {
        *(undefined8 *)(lVar1 + (longlong)iVar3 * 8 + lVar4 * 8) = 0;
        lVar4 = lVar4 + 1;
      } while (lVar4 < -iVar3);
    }
  }
  iVar3 = -*(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar3 < 0) {
    iVar3 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar3) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_memory_alloc_4 @ 0x180941260 */

/* WARNING: Removing unreachable block (ram,0x000180941315) */
/* WARNING: Removing unreachable block (ram,0x000180941326) */
/* WARNING: Removing unreachable block (ram,0x0001809413f2) */
/* WARNING: Removing unreachable block (ram,0x000180941360) */
/* WARNING: Removing unreachable block (ram,0x00018094136b) */
/* WARNING: Removing unreachable block (ram,0x000180941373) */
/* WARNING: Removing unreachable block (ram,0x000180941380) */

undefined8 fmod_memory_alloc_4(longlong *param_1)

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
      memset((void *)((longlong)iVar1 * 0x1c + *param_1),0,(ulonglong)(uint)-iVar1 * 0x1c);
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




/* fmod_memory_alloc_5 @ 0x180941410 */

/* WARNING: Removing unreachable block (ram,0x0001809414e3) */
/* WARNING: Removing unreachable block (ram,0x0001809414f6) */
/* WARNING: Removing unreachable block (ram,0x00018094152c) */
/* WARNING: Removing unreachable block (ram,0x000180941537) */
/* WARNING: Removing unreachable block (ram,0x00018094153f) */
/* WARNING: Removing unreachable block (ram,0x000180941550) */
/* WARNING: Removing unreachable block (ram,0x0001809415b3) */

undefined8 fmod_memory_alloc_5(longlong *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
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
    if (0 < lVar4) {
      lVar3 = (longlong)iVar2 * 0x10 + 0xc + *param_1;
      do {
        *(undefined8 *)(lVar3 + -0xc) = 0;
        *(undefined8 *)(lVar3 + -4) = 0;
        lVar3 = lVar3 + 0x10;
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




/* FUN_1809415e0 @ 0x1809415e0 */

void FUN_1809415e0(longlong param_1)

{
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_18098e7e0(param_1 + 0xc,*(undefined4 *)(param_1 + 8));
    return;
  }
  if (*(int *)(param_1 + 0x14) == 1) {
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 8) + *(float *)(param_1 + 8) + DAT_180b26e1c;
  }
  return;
}




/* FUN_180941620 @ 0x180941620 */

undefined8 FUN_180941620(longlong *param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  void *pvVar8;
  int iVar9;
  
  iVar1 = (int)param_1[1];
  iVar6 = 0;
  iVar9 = iVar1 + -1;
  if (-1 < iVar9) {
    lVar2 = *param_1;
    pvVar8 = (void *)(*param_2 + 0x10);
    do {
      iVar4 = memcmp((void *)(*(longlong *)(lVar2 + (longlong)iVar9 * 8) + 0x10),pvVar8,0x10);
      if (iVar4 < 0) {
        iVar6 = iVar9 + 1;
        break;
      }
      iVar4 = (iVar9 + iVar6) / 2;
      lVar3 = *(longlong *)(lVar2 + (longlong)iVar4 * 8);
      iVar5 = memcmp(pvVar8,(void *)(lVar3 + 0x10),0x10);
      if (iVar5 < 0) {
        iVar9 = iVar4 + -1;
      }
      else {
        iVar6 = memcmp((void *)(lVar3 + 0x10),pvVar8,0x10);
        if (-1 < iVar6) goto LAB_180941776;
        iVar6 = iVar4 + 1;
      }
    } while (iVar6 <= iVar9);
  }
  if ((iVar6 < 0) || (iVar1 < iVar6)) {
LAB_180941776:
    uVar7 = 0x1c;
  }
  else {
    iVar9 = *(int *)((longlong)param_1 + 0xc);
    iVar1 = iVar1 + 1;
    iVar4 = -iVar9;
    if (-1 < iVar9) {
      iVar4 = iVar9;
    }
    if (iVar4 < iVar1) {
      iVar4 = -iVar9;
      if (-1 < iVar9) {
        iVar4 = iVar9;
      }
      iVar4 = (int)((float)iVar4 * DAT_180b26f2c);
      iVar9 = iVar4;
      if (iVar4 < iVar1) {
        iVar9 = iVar1;
      }
      if (iVar9 < 8) {
        iVar4 = 8;
      }
      else if (iVar4 < iVar1) {
        iVar4 = iVar1;
      }
      uVar7 = fmod_memory_strdup(param_1,iVar4);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    iVar9 = (int)param_1[1] - iVar6;
    if (0 < iVar9) {
      pvVar8 = (void *)(*param_1 + (longlong)iVar6 * 8);
      memmove((void *)((longlong)pvVar8 + 8),pvVar8,(longlong)iVar9 << 3);
    }
    *(longlong *)(*param_1 + (longlong)iVar6 * 8) = *param_2;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    uVar7 = 0;
  }
  return uVar7;
}




/* FUN_1809417a0 @ 0x1809417a0 */

undefined8 * FUN_1809417a0(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_18 [16];
  
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x38))(param_1,local_18);
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  return param_2;
}




/* FUN_180941800 @ 0x180941800 */

undefined8 * FUN_180941800(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_18 [16];
  
  puVar2 = (undefined8 *)(**(code **)(*param_1 + 0x40))(param_1,local_18);
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  return param_2;
}




/* FUN_180941830 @ 0x180941830 */

undefined8 * FUN_180941830(longlong *param_1,undefined8 *param_2)

{
  undefined8 local_18;
  undefined8 uStack_10;
  
  (**(code **)(*param_1 + 0x30))(param_1,&local_18);
  *param_2 = local_18;
  param_2[1] = uStack_10;
  return param_2;
}




/* FUN_180941860 @ 0x180941860 */

undefined8 FUN_180941860(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  undefined8 uVar1;
  uint local_res8 [2];
  
  if (*param_1 == 0) {
    return 0x1c;
  }
  if (param_1[2] != 0) {
    local_res8[0] = 0;
    uVar1 = FUN_180844ab0(*param_1,local_res8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if ((ulonglong)param_1[2] < local_res8[0] + param_3) {
      return 0x11;
    }
  }
  uVar1 = FUN_1808441a0(*param_1,param_2,1,param_3 & 0xffffffff,0);
  return uVar1;
}




/* fmod_memory_resize_1 @ 0x180941910 */

undefined8 fmod_memory_resize_1(longlong *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 *puVar5;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar3 = (undefined4 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 4 - 1U < 0x3fffffff) {
      puVar3 = (undefined4 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 4,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar3 != (undefined4 *)0x0) {
        iVar1 = (int)param_1[1];
        lVar4 = (longlong)iVar1;
        if ((iVar1 != 0) && (lVar2 = *param_1, 0 < iVar1)) {
          puVar5 = puVar3;
          do {
            *puVar5 = *(undefined4 *)((longlong)puVar5 + (lVar2 - (longlong)puVar3));
            puVar5 = puVar5 + 1;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
        goto LAB_1809419b0;
      }
    }
    return 0x26;
  }
LAB_1809419b0:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar3;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_2 @ 0x180941a10 */

undefined8 fmod_memory_resize_2(longlong *param_1,int param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar6 = (undefined4 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x18 - 1U < 0x3fffffff) {
      puVar6 = (undefined4 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x18,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar6 != (undefined4 *)0x0) {
        lVar8 = (longlong)(int)param_1[1];
        if (((int)param_1[1] != 0) && (lVar2 = *param_1, 0 < lVar8)) {
          puVar7 = puVar6;
          do {
            puVar1 = (undefined4 *)((lVar2 - (longlong)puVar6) + (longlong)puVar7);
            uVar3 = puVar1[1];
            uVar4 = puVar1[2];
            uVar5 = puVar1[3];
            *puVar7 = *puVar1;
            puVar7[1] = uVar3;
            puVar7[2] = uVar4;
            puVar7[3] = uVar5;
            *(undefined8 *)(puVar7 + 4) =
                 *(undefined8 *)((lVar2 - (longlong)puVar6) + -8 + (longlong)(puVar7 + 6));
            lVar8 = lVar8 + -1;
            puVar7 = puVar7 + 6;
          } while (lVar8 != 0);
        }
        goto LAB_180941abd;
      }
    }
    return 0x26;
  }
LAB_180941abd:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar6;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_3 @ 0x180941b20 */

undefined8 fmod_memory_resize_3(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 *puVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  lVar10 = 0;
  lVar6 = lVar10;
  if (param_2 == 0) {
LAB_180941c66:
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = lVar6;
    uVar7 = 0;
    *(int *)((longlong)param_1 + 0xc) = param_2;
  }
  else {
    if (param_2 * 0x14 - 1U < 0x3fffffff) {
      lVar6 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x14,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0,
                            1);
      if (lVar6 != 0) {
        lVar8 = (longlong)(int)param_1[1];
        if ((int)param_1[1] != 0) {
          lVar11 = *param_1;
          if (3 < lVar8) {
            lVar12 = lVar11 - lVar6;
            lVar13 = (lVar8 - 4U >> 2) + 1;
            lVar10 = lVar13 * 4;
            puVar9 = (undefined4 *)(lVar6 + 0x24);
            do {
              puVar1 = (undefined8 *)((longlong)puVar9 + lVar12 + -0x24);
              uVar7 = puVar1[1];
              *(undefined8 *)(puVar9 + -9) = *puVar1;
              *(undefined8 *)(puVar9 + -7) = uVar7;
              puVar9[-5] = *(undefined4 *)((longlong)puVar9 + lVar12 + -0x14);
              puVar1 = (undefined8 *)((longlong)puVar9 + lVar12 + -0x10);
              uVar7 = puVar1[1];
              *(undefined8 *)(puVar9 + -4) = *puVar1;
              *(undefined8 *)(puVar9 + -2) = uVar7;
              *puVar9 = *(undefined4 *)((longlong)puVar9 + lVar12);
              puVar1 = (undefined8 *)((longlong)puVar9 + lVar12 + 4);
              uVar7 = puVar1[1];
              *(undefined8 *)(puVar9 + 1) = *puVar1;
              *(undefined8 *)(puVar9 + 3) = uVar7;
              puVar9[5] = *(undefined4 *)((longlong)puVar9 + lVar12 + 0x14);
              puVar2 = (undefined4 *)((longlong)puVar9 + lVar12 + 0x18);
              uVar3 = puVar2[1];
              uVar4 = puVar2[2];
              uVar5 = puVar2[3];
              puVar9[6] = *puVar2;
              puVar9[7] = uVar3;
              puVar9[8] = uVar4;
              puVar9[9] = uVar5;
              puVar9[10] = *(undefined4 *)((longlong)puVar9 + lVar12 + 0x28);
              lVar13 = lVar13 + -1;
              puVar9 = puVar9 + 0x14;
            } while (lVar13 != 0);
          }
          if (lVar10 < lVar8) {
            lVar11 = lVar11 - lVar6;
            lVar8 = lVar8 - lVar10;
            puVar9 = (undefined4 *)(lVar6 + lVar10 * 0x14 + 0x10);
            do {
              puVar2 = (undefined4 *)((longlong)puVar9 + lVar11 + -0x10);
              uVar3 = puVar2[1];
              uVar4 = puVar2[2];
              uVar5 = puVar2[3];
              puVar9[-4] = *puVar2;
              puVar9[-3] = uVar3;
              puVar9[-2] = uVar4;
              puVar9[-1] = uVar5;
              *puVar9 = *(undefined4 *)((longlong)puVar9 + lVar11);
              lVar8 = lVar8 + -1;
              puVar9 = puVar9 + 5;
            } while (lVar8 != 0);
          }
        }
        goto LAB_180941c66;
      }
    }
    uVar7 = 0x26;
  }
  return uVar7;
}




/* fmod_memory_resize_4 @ 0x180941cc0 */

undefined8 fmod_memory_resize_4(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar5 = (undefined8 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x6c - 1U < 0x3fffffff) {
      puVar5 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x6c,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar5 != (undefined8 *)0x0) {
        iVar3 = (int)param_1[1];
        lVar7 = (longlong)iVar3;
        if ((iVar3 != 0) && (0 < iVar3)) {
          lVar8 = *param_1 - (longlong)puVar5;
          puVar6 = puVar5;
          do {
            uVar4 = ((undefined8 *)(lVar8 + (longlong)puVar6))[1];
            puVar1 = (undefined8 *)((longlong)puVar6 + 0x6c);
            *puVar6 = *(undefined8 *)(lVar8 + (longlong)puVar6);
            puVar6[1] = uVar4;
            puVar2 = (undefined8 *)(lVar8 + -0x5c + (longlong)puVar1);
            uVar4 = puVar2[1];
            puVar6[2] = *puVar2;
            puVar6[3] = uVar4;
            puVar2 = (undefined8 *)(lVar8 + -0x4c + (longlong)puVar1);
            uVar4 = puVar2[1];
            puVar6[4] = *puVar2;
            puVar6[5] = uVar4;
            puVar2 = (undefined8 *)(lVar8 + -0x3c + (longlong)puVar1);
            uVar4 = puVar2[1];
            puVar6[6] = *puVar2;
            puVar6[7] = uVar4;
            puVar2 = (undefined8 *)(lVar8 + -0x2c + (longlong)puVar1);
            uVar4 = puVar2[1];
            puVar6[8] = *puVar2;
            puVar6[9] = uVar4;
            puVar2 = (undefined8 *)(lVar8 + -0x1c + (longlong)puVar1);
            uVar4 = puVar2[1];
            puVar6[10] = *puVar2;
            puVar6[0xb] = uVar4;
            puVar6[0xc] = *(undefined8 *)(lVar8 + -0xc + (longlong)puVar1);
            *(undefined4 *)(puVar6 + 0xd) = *(undefined4 *)(lVar8 + -4 + (longlong)puVar1);
            lVar7 = lVar7 + -1;
            puVar6 = puVar1;
          } while (lVar7 != 0);
        }
        goto LAB_180941daa;
      }
    }
    return 0x26;
  }
LAB_180941daa:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar5;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_5 @ 0x180941e10 */

undefined8 fmod_memory_resize_5(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar4 = (undefined8 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x28 - 1U < 0x3fffffff) {
      puVar4 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x28,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar4 != (undefined8 *)0x0) {
        lVar6 = (longlong)(int)param_1[1];
        if (((int)param_1[1] != 0) && (0 < lVar6)) {
          lVar7 = *param_1 - (longlong)puVar4;
          puVar5 = puVar4;
          do {
            uVar3 = ((undefined8 *)(lVar7 + (longlong)puVar5))[1];
            puVar1 = puVar5 + 5;
            *puVar5 = *(undefined8 *)(lVar7 + (longlong)puVar5);
            puVar5[1] = uVar3;
            puVar2 = (undefined8 *)(lVar7 + -0x18 + (longlong)puVar1);
            uVar3 = puVar2[1];
            puVar5[2] = *puVar2;
            puVar5[3] = uVar3;
            puVar5[4] = *(undefined8 *)(lVar7 + -8 + (longlong)puVar1);
            lVar6 = lVar6 + -1;
            puVar5 = puVar1;
          } while (lVar6 != 0);
        }
        goto LAB_180941eca;
      }
    }
    return 0x26;
  }
LAB_180941eca:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar4;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_6 @ 0x180941f30 */

undefined8 fmod_memory_resize_6(longlong *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  undefined2 *puVar3;
  longlong lVar4;
  undefined2 *puVar5;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar3 = (undefined2 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 3 - 1U < 0x3fffffff) {
      puVar3 = (undefined2 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 3,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar3 != (undefined2 *)0x0) {
        iVar1 = (int)param_1[1];
        lVar4 = (longlong)iVar1;
        if ((iVar1 != 0) && (lVar2 = *param_1, 0 < iVar1)) {
          puVar5 = puVar3;
          do {
            *puVar5 = *(undefined2 *)((lVar2 - (longlong)puVar3) + (longlong)puVar5);
            *(undefined1 *)(puVar5 + 1) =
                 *(undefined1 *)((lVar2 - (longlong)puVar3) + 2 + (longlong)puVar5);
            puVar5 = (undefined2 *)((longlong)puVar5 + 3);
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
        goto LAB_180941fdb;
      }
    }
    return 0x26;
  }
LAB_180941fdb:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar3;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_7 @ 0x180942040 */

undefined8 fmod_memory_resize_7(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  lVar12 = 0;
  lVar7 = lVar12;
  if (param_2 == 0) {
LAB_1809421b2:
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = lVar7;
    uVar8 = 0;
    *(int *)((longlong)param_1 + 0xc) = param_2;
  }
  else {
    if (param_2 * 0x18 - 1U < 0x3fffffff) {
      lVar7 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x18,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0,
                            1);
      if (lVar7 != 0) {
        lVar9 = (longlong)(int)param_1[1];
        if ((int)param_1[1] != 0) {
          lVar11 = *param_1;
          if (3 < lVar9) {
            lVar13 = lVar11 - lVar7;
            lVar14 = (lVar9 - 4U >> 2) + 1;
            lVar12 = lVar14 * 4;
            puVar10 = (undefined4 *)(lVar7 + 0x28);
            do {
              puVar1 = (undefined8 *)(lVar13 + -0x28 + (longlong)puVar10);
              uVar8 = puVar1[1];
              puVar3 = puVar10 + 0x18;
              *(undefined8 *)(puVar10 + -10) = *puVar1;
              *(undefined8 *)(puVar10 + -8) = uVar8;
              puVar10[-6] = *(undefined4 *)(lVar13 + -0x78 + (longlong)puVar3);
              puVar10[-5] = *(undefined4 *)(lVar13 + -0x74 + (longlong)puVar3);
              puVar1 = (undefined8 *)(lVar13 + -0x70 + (longlong)puVar3);
              uVar8 = puVar1[1];
              *(undefined8 *)(puVar10 + -4) = *puVar1;
              *(undefined8 *)(puVar10 + -2) = uVar8;
              *puVar10 = *(undefined4 *)(lVar13 + -0x60 + (longlong)puVar3);
              puVar10[1] = *(undefined4 *)(lVar13 + -0x5c + (longlong)puVar3);
              puVar1 = (undefined8 *)(lVar13 + -0x58 + (longlong)puVar3);
              uVar8 = puVar1[1];
              *(undefined8 *)(puVar10 + 2) = *puVar1;
              *(undefined8 *)(puVar10 + 4) = uVar8;
              puVar10[6] = *(undefined4 *)(lVar13 + -0x48 + (longlong)puVar3);
              puVar10[7] = *(undefined4 *)(lVar13 + -0x44 + (longlong)puVar3);
              puVar2 = (undefined4 *)(lVar13 + -0x40 + (longlong)puVar3);
              uVar4 = puVar2[1];
              uVar5 = puVar2[2];
              uVar6 = puVar2[3];
              puVar10[8] = *puVar2;
              puVar10[9] = uVar4;
              puVar10[10] = uVar5;
              puVar10[0xb] = uVar6;
              puVar10[0xc] = *(undefined4 *)(lVar13 + -0x30 + (longlong)puVar3);
              puVar10[0xd] = *(undefined4 *)(lVar13 + -0x2c + (longlong)puVar3);
              lVar14 = lVar14 + -1;
              puVar10 = puVar3;
            } while (lVar14 != 0);
          }
          if (lVar12 < lVar9) {
            lVar11 = lVar11 - lVar7;
            lVar9 = lVar9 - lVar12;
            puVar10 = (undefined4 *)(lVar7 + lVar12 * 0x18 + 0x10);
            do {
              puVar3 = (undefined4 *)((longlong)puVar10 + lVar11 + -0x10);
              uVar4 = puVar3[1];
              uVar5 = puVar3[2];
              uVar6 = puVar3[3];
              puVar10[-4] = *puVar3;
              puVar10[-3] = uVar4;
              puVar10[-2] = uVar5;
              puVar10[-1] = uVar6;
              *puVar10 = *(undefined4 *)((longlong)puVar10 + lVar11);
              puVar10[1] = *(undefined4 *)((longlong)puVar10 + lVar11 + 4);
              lVar9 = lVar9 + -1;
              puVar10 = puVar10 + 6;
            } while (lVar9 != 0);
          }
        }
        goto LAB_1809421b2;
      }
    }
    uVar8 = 0x26;
  }
  return uVar8;
}




/* fmod_memory_resize_8 @ 0x180942210 */

undefined8 fmod_memory_resize_8(longlong *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar9 = (undefined8 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x118 - 1U < 0x3fffffff) {
      puVar9 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x118,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar9 != (undefined8 *)0x0) {
        iVar1 = (int)param_1[1];
        lVar10 = (longlong)iVar1;
        if ((iVar1 != 0) && (lVar2 = *param_1, 0 < iVar1)) {
          puVar14 = puVar9;
          do {
            lVar12 = 2;
            puVar7 = (undefined8 *)((lVar2 - (longlong)puVar9) + (longlong)puVar14);
            puVar8 = puVar14;
            do {
              puVar13 = puVar8;
              puVar11 = puVar7;
              uVar6 = puVar11[1];
              *puVar13 = *puVar11;
              puVar13[1] = uVar6;
              uVar6 = puVar11[3];
              puVar13[2] = puVar11[2];
              puVar13[3] = uVar6;
              uVar6 = puVar11[5];
              puVar13[4] = puVar11[4];
              puVar13[5] = uVar6;
              uVar6 = puVar11[7];
              puVar13[6] = puVar11[6];
              puVar13[7] = uVar6;
              uVar6 = puVar11[9];
              puVar13[8] = puVar11[8];
              puVar13[9] = uVar6;
              uVar6 = puVar11[0xb];
              puVar13[10] = puVar11[10];
              puVar13[0xb] = uVar6;
              uVar6 = puVar11[0xd];
              puVar13[0xc] = puVar11[0xc];
              puVar13[0xd] = uVar6;
              uVar6 = puVar11[0xf];
              puVar13[0xe] = puVar11[0xe];
              puVar13[0xf] = uVar6;
              lVar12 = lVar12 + -1;
              puVar7 = puVar11 + 0x10;
              puVar8 = puVar13 + 0x10;
            } while (lVar12 != 0);
            uVar3 = *(undefined4 *)((longlong)puVar11 + 0x84);
            uVar4 = *(undefined4 *)(puVar11 + 0x11);
            uVar5 = *(undefined4 *)((longlong)puVar11 + 0x8c);
            puVar14 = puVar14 + 0x23;
            *(undefined4 *)(puVar13 + 0x10) = *(undefined4 *)(puVar11 + 0x10);
            *(undefined4 *)((longlong)puVar13 + 0x84) = uVar3;
            *(undefined4 *)(puVar13 + 0x11) = uVar4;
            *(undefined4 *)((longlong)puVar13 + 0x8c) = uVar5;
            puVar13[0x12] = puVar11[0x12];
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
        }
        goto LAB_18094232e;
      }
    }
    return 0x26;
  }
LAB_18094232e:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar9;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_9 @ 0x180942390 */

undefined8 fmod_memory_resize_9(longlong *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar9 = (undefined8 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x128 - 1U < 0x3fffffff) {
      puVar9 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x128,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar9 != (undefined8 *)0x0) {
        iVar1 = (int)param_1[1];
        lVar10 = (longlong)iVar1;
        if ((iVar1 != 0) && (lVar2 = *param_1, 0 < iVar1)) {
          puVar14 = puVar9;
          do {
            lVar12 = 2;
            puVar7 = (undefined8 *)((lVar2 - (longlong)puVar9) + (longlong)puVar14);
            puVar8 = puVar14;
            do {
              puVar13 = puVar8;
              puVar11 = puVar7;
              uVar6 = puVar11[1];
              *puVar13 = *puVar11;
              puVar13[1] = uVar6;
              uVar6 = puVar11[3];
              puVar13[2] = puVar11[2];
              puVar13[3] = uVar6;
              uVar6 = puVar11[5];
              puVar13[4] = puVar11[4];
              puVar13[5] = uVar6;
              uVar6 = puVar11[7];
              puVar13[6] = puVar11[6];
              puVar13[7] = uVar6;
              uVar6 = puVar11[9];
              puVar13[8] = puVar11[8];
              puVar13[9] = uVar6;
              uVar6 = puVar11[0xb];
              puVar13[10] = puVar11[10];
              puVar13[0xb] = uVar6;
              uVar6 = puVar11[0xd];
              puVar13[0xc] = puVar11[0xc];
              puVar13[0xd] = uVar6;
              uVar6 = puVar11[0xf];
              puVar13[0xe] = puVar11[0xe];
              puVar13[0xf] = uVar6;
              lVar12 = lVar12 + -1;
              puVar7 = puVar11 + 0x10;
              puVar8 = puVar13 + 0x10;
            } while (lVar12 != 0);
            uVar3 = *(undefined4 *)((longlong)puVar11 + 0x84);
            uVar4 = *(undefined4 *)(puVar11 + 0x11);
            uVar5 = *(undefined4 *)((longlong)puVar11 + 0x8c);
            puVar14 = puVar14 + 0x25;
            *(undefined4 *)(puVar13 + 0x10) = *(undefined4 *)(puVar11 + 0x10);
            *(undefined4 *)((longlong)puVar13 + 0x84) = uVar3;
            *(undefined4 *)(puVar13 + 0x11) = uVar4;
            *(undefined4 *)((longlong)puVar13 + 0x8c) = uVar5;
            uVar6 = puVar11[0x13];
            puVar13[0x12] = puVar11[0x12];
            puVar13[0x13] = uVar6;
            puVar13[0x14] = puVar11[0x14];
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
        }
        goto LAB_1809424ba;
      }
    }
    return 0x26;
  }
LAB_1809424ba:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar9;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_10 @ 0x180942520 */

undefined8 fmod_memory_resize_10(longlong *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar3 = (undefined8 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 8 - 1U < 0x3fffffff) {
      puVar3 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 8,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar3 != (undefined8 *)0x0) {
        iVar1 = (int)param_1[1];
        lVar4 = (longlong)iVar1;
        if ((iVar1 != 0) && (lVar2 = *param_1, 0 < iVar1)) {
          puVar5 = puVar3;
          do {
            *puVar5 = *(undefined8 *)((longlong)puVar5 + (lVar2 - (longlong)puVar3));
            puVar5 = puVar5 + 1;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
        goto LAB_1809425c1;
      }
    }
    return 0x26;
  }
LAB_1809425c1:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar3;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_11 @ 0x180942630 */

undefined8 fmod_memory_resize_11(longlong *param_1,int param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar2 = (undefined8 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 8 - 1U < 0x3fffffff) {
      puVar2 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 8,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar2 != (undefined8 *)0x0) {
        lVar4 = (longlong)(int)param_1[1];
        if (((int)param_1[1] != 0) && (lVar1 = *param_1, 0 < lVar4)) {
          puVar3 = puVar2;
          do {
            *puVar3 = *(undefined8 *)((longlong)puVar3 + (lVar1 - (longlong)puVar2));
            puVar3 = puVar3 + 1;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
        goto LAB_1809426d3;
      }
    }
    return 0x26;
  }
LAB_1809426d3:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar2;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_12 @ 0x180942740 */

undefined8 fmod_memory_resize_12(longlong *param_1,int param_2)

{
  void *_Dst;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  _Dst = (void *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x30 - 1U < 0x3fffffff) {
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x30,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                   0xf3,0,0,1);
      if (_Dst != (void *)0x0) {
        if ((int)param_1[1] != 0) {
          memcpy(_Dst,(void *)*param_1,(longlong)(int)param_1[1] * 0x30);
        }
        goto LAB_1809427d4;
      }
    }
    return 0x26;
  }
LAB_1809427d4:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)_Dst;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_13 @ 0x180942840 */

undefined8 fmod_memory_resize_13(longlong *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  longlong lVar10;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar7 = (undefined4 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x1c - 1U < 0x3fffffff) {
      puVar7 = (undefined4 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x1c,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar7 != (undefined4 *)0x0) {
        iVar3 = (int)param_1[1];
        lVar8 = (longlong)iVar3;
        if ((iVar3 != 0) && (0 < iVar3)) {
          lVar10 = *param_1 - (longlong)puVar7;
          puVar9 = puVar7;
          do {
            puVar2 = (undefined4 *)(lVar10 + (longlong)puVar9);
            uVar4 = puVar2[1];
            uVar5 = puVar2[2];
            uVar6 = puVar2[3];
            puVar1 = puVar9 + 7;
            *puVar9 = *puVar2;
            puVar9[1] = uVar4;
            puVar9[2] = uVar5;
            puVar9[3] = uVar6;
            *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(lVar10 + -0xc + (longlong)puVar1);
            puVar9[6] = *(undefined4 *)(lVar10 + -4 + (longlong)puVar1);
            lVar8 = lVar8 + -1;
            puVar9 = puVar1;
          } while (lVar8 != 0);
        }
        goto LAB_180942907;
      }
    }
    return 0x26;
  }
LAB_180942907:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar7;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_14 @ 0x180942970 */

undefined8 fmod_memory_resize_14(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  lVar12 = 0;
  lVar7 = lVar12;
  if (param_2 == 0) {
LAB_180942b1e:
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = lVar7;
    uVar8 = 0;
    *(int *)((longlong)param_1 + 0xc) = param_2;
  }
  else {
    if (param_2 * 0x1c - 1U < 0x3fffffff) {
      lVar7 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x1c,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0,
                            1);
      if (lVar7 != 0) {
        lVar9 = (longlong)(int)param_1[1];
        if ((int)param_1[1] != 0) {
          lVar11 = *param_1;
          if (3 < lVar9) {
            lVar13 = lVar11 - lVar7;
            lVar14 = (lVar9 - 4U >> 2) + 1;
            lVar12 = lVar14 * 4;
            puVar10 = (undefined4 *)(lVar7 + 0x2c);
            do {
              puVar1 = (undefined8 *)(lVar13 + -0x2c + (longlong)puVar10);
              uVar8 = puVar1[1];
              puVar3 = puVar10 + 0x1c;
              *(undefined8 *)(puVar10 + -0xb) = *puVar1;
              *(undefined8 *)(puVar10 + -9) = uVar8;
              puVar10[-7] = *(undefined4 *)(lVar13 + -0x8c + (longlong)puVar3);
              puVar10[-6] = *(undefined4 *)(lVar13 + -0x88 + (longlong)puVar3);
              *(undefined1 *)(puVar10 + -5) = *(undefined1 *)(lVar13 + -0x84 + (longlong)puVar3);
              puVar1 = (undefined8 *)(lVar13 + -0x80 + (longlong)puVar3);
              uVar8 = puVar1[1];
              *(undefined8 *)(puVar10 + -4) = *puVar1;
              *(undefined8 *)(puVar10 + -2) = uVar8;
              *puVar10 = *(undefined4 *)(lVar13 + -0x70 + (longlong)puVar3);
              puVar10[1] = *(undefined4 *)(lVar13 + -0x6c + (longlong)puVar3);
              *(undefined1 *)(puVar10 + 2) = *(undefined1 *)(lVar13 + -0x68 + (longlong)puVar3);
              puVar1 = (undefined8 *)(lVar13 + -100 + (longlong)puVar3);
              uVar8 = puVar1[1];
              *(undefined8 *)(puVar10 + 3) = *puVar1;
              *(undefined8 *)(puVar10 + 5) = uVar8;
              puVar10[7] = *(undefined4 *)(lVar13 + -0x54 + (longlong)puVar3);
              puVar10[8] = *(undefined4 *)(lVar13 + -0x50 + (longlong)puVar3);
              *(undefined1 *)(puVar10 + 9) = *(undefined1 *)(lVar13 + -0x4c + (longlong)puVar3);
              puVar2 = (undefined4 *)(lVar13 + -0x48 + (longlong)puVar3);
              uVar4 = puVar2[1];
              uVar5 = puVar2[2];
              uVar6 = puVar2[3];
              puVar10[10] = *puVar2;
              puVar10[0xb] = uVar4;
              puVar10[0xc] = uVar5;
              puVar10[0xd] = uVar6;
              puVar10[0xe] = *(undefined4 *)(lVar13 + -0x38 + (longlong)puVar3);
              puVar10[0xf] = *(undefined4 *)(lVar13 + -0x34 + (longlong)puVar3);
              *(undefined1 *)(puVar10 + 0x10) = *(undefined1 *)(lVar13 + -0x30 + (longlong)puVar3);
              lVar14 = lVar14 + -1;
              puVar10 = puVar3;
            } while (lVar14 != 0);
          }
          if (lVar12 < lVar9) {
            lVar11 = lVar11 - lVar7;
            lVar9 = lVar9 - lVar12;
            puVar10 = (undefined4 *)(lVar12 * 0x1c + 0x10 + lVar7);
            do {
              puVar3 = (undefined4 *)((longlong)puVar10 + lVar11 + -0x10);
              uVar4 = puVar3[1];
              uVar5 = puVar3[2];
              uVar6 = puVar3[3];
              puVar10[-4] = *puVar3;
              puVar10[-3] = uVar4;
              puVar10[-2] = uVar5;
              puVar10[-1] = uVar6;
              *puVar10 = *(undefined4 *)((longlong)puVar10 + lVar11);
              puVar10[1] = *(undefined4 *)((longlong)puVar10 + lVar11 + 4);
              *(undefined1 *)(puVar10 + 2) = *(undefined1 *)((longlong)puVar10 + lVar11 + 8);
              lVar9 = lVar9 + -1;
              puVar10 = puVar10 + 7;
            } while (lVar9 != 0);
          }
        }
        goto LAB_180942b1e;
      }
    }
    uVar8 = 0x26;
  }
  return uVar8;
}




/* fmod_memory_resize_15 @ 0x180942b80 */

undefined8 fmod_memory_resize_15(longlong *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 *puVar9;
  longlong lVar10;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  lVar7 = 0;
  if (param_2 != 0) {
    if (param_2 * 0x18 - 1U < 0x3fffffff) {
      lVar7 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x18,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0,
                            1);
      if (lVar7 != 0) {
        iVar3 = (int)param_1[1];
        lVar8 = (longlong)iVar3;
        if ((iVar3 != 0) && (0 < iVar3)) {
          lVar10 = *param_1 - lVar7;
          puVar9 = (undefined4 *)(lVar7 + 0x10);
          do {
            puVar2 = (undefined4 *)(lVar10 + -0x10 + (longlong)puVar9);
            uVar4 = puVar2[1];
            uVar5 = puVar2[2];
            uVar6 = puVar2[3];
            puVar1 = puVar9 + 6;
            puVar9[-4] = *puVar2;
            puVar9[-3] = uVar4;
            puVar9[-2] = uVar5;
            puVar9[-1] = uVar6;
            *puVar9 = *(undefined4 *)(lVar10 + -0x18 + (longlong)puVar1);
            puVar9[1] = *(undefined4 *)(lVar10 + -0x14 + (longlong)puVar1);
            lVar8 = lVar8 + -1;
            puVar9 = puVar1;
          } while (lVar8 != 0);
        }
        goto LAB_180942c44;
      }
    }
    return 0x26;
  }
LAB_180942c44:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = lVar7;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_16 @ 0x180942cb0 */

undefined8 fmod_memory_resize_16(longlong *param_1,int param_2)

{
  void *_Dst;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  _Dst = (void *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x18 - 1U < 0x3fffffff) {
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x18,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                   0xf3,0,0,1);
      if (_Dst != (void *)0x0) {
        if ((int)param_1[1] != 0) {
          memcpy(_Dst,(void *)*param_1,(longlong)(int)param_1[1] * 0x18);
        }
        goto LAB_180942d44;
      }
    }
    return 0x26;
  }
LAB_180942d44:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)_Dst;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_17 @ 0x180942db0 */

undefined8 fmod_memory_resize_17(longlong *param_1,int param_2)

{
  void *_Dst;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  _Dst = (void *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x28 - 1U < 0x3fffffff) {
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x28,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                   0xf3,0,0,1);
      if (_Dst != (void *)0x0) {
        if ((int)param_1[1] != 0) {
          memcpy(_Dst,(void *)*param_1,(longlong)(int)param_1[1] * 0x28);
        }
        goto LAB_180942e44;
      }
    }
    return 0x26;
  }
LAB_180942e44:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)_Dst;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_resize_18 @ 0x180942eb0 */

undefined8 fmod_memory_resize_18(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  lVar12 = 0;
  lVar7 = lVar12;
  if (param_2 == 0) {
LAB_18094306b:
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = lVar7;
    uVar8 = 0;
    *(int *)((longlong)param_1 + 0xc) = param_2;
  }
  else {
    if (param_2 * 0x20 - 1U < 0x3fffffff) {
      lVar7 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x20,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0,
                            1);
      if (lVar7 != 0) {
        lVar9 = (longlong)(int)param_1[1];
        if ((int)param_1[1] != 0) {
          lVar11 = *param_1;
          if (3 < lVar9) {
            lVar13 = lVar11 - lVar7;
            lVar14 = (lVar9 - 4U >> 2) + 1;
            lVar12 = lVar14 * 4;
            puVar10 = (undefined8 *)(lVar7 + 0x30);
            do {
              puVar2 = (undefined8 *)(lVar13 + -0x30 + (longlong)puVar10);
              uVar8 = puVar2[1];
              puVar1 = puVar10 + 0x10;
              puVar10[-6] = *puVar2;
              puVar10[-5] = uVar8;
              puVar10[-4] = *(undefined8 *)(lVar13 + -0xa0 + (longlong)puVar1);
              *(undefined4 *)(puVar10 + -3) = *(undefined4 *)(lVar13 + -0x98 + (longlong)puVar1);
              *(undefined4 *)((longlong)puVar10 + -0x14) =
                   *(undefined4 *)(lVar13 + -0x94 + (longlong)puVar1);
              puVar2 = (undefined8 *)(lVar13 + -0x90 + (longlong)puVar1);
              uVar8 = puVar2[1];
              puVar10[-2] = *puVar2;
              puVar10[-1] = uVar8;
              *puVar10 = *(undefined8 *)(lVar13 + -0x80 + (longlong)puVar1);
              *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(lVar13 + -0x78 + (longlong)puVar1);
              *(undefined4 *)((longlong)puVar10 + 0xc) =
                   *(undefined4 *)(lVar13 + -0x74 + (longlong)puVar1);
              puVar2 = (undefined8 *)(lVar13 + -0x70 + (longlong)puVar1);
              uVar8 = puVar2[1];
              puVar10[2] = *puVar2;
              puVar10[3] = uVar8;
              puVar10[4] = *(undefined8 *)(lVar13 + -0x60 + (longlong)puVar1);
              *(undefined4 *)(puVar10 + 5) = *(undefined4 *)(lVar13 + -0x58 + (longlong)puVar1);
              *(undefined4 *)((longlong)puVar10 + 0x2c) =
                   *(undefined4 *)(lVar13 + -0x54 + (longlong)puVar1);
              puVar3 = (undefined4 *)(lVar13 + -0x50 + (longlong)puVar1);
              uVar4 = puVar3[1];
              uVar5 = puVar3[2];
              uVar6 = puVar3[3];
              *(undefined4 *)(puVar10 + 6) = *puVar3;
              *(undefined4 *)((longlong)puVar10 + 0x34) = uVar4;
              *(undefined4 *)(puVar10 + 7) = uVar5;
              *(undefined4 *)((longlong)puVar10 + 0x3c) = uVar6;
              puVar10[8] = *(undefined8 *)(lVar13 + -0x40 + (longlong)puVar1);
              *(undefined4 *)(puVar10 + 9) = *(undefined4 *)(lVar13 + -0x38 + (longlong)puVar1);
              *(undefined4 *)((longlong)puVar10 + 0x4c) =
                   *(undefined4 *)(lVar13 + -0x34 + (longlong)puVar1);
              lVar14 = lVar14 + -1;
              puVar10 = puVar1;
            } while (lVar14 != 0);
          }
          if (lVar12 < lVar9) {
            lVar11 = lVar11 - lVar7;
            lVar9 = lVar9 - lVar12;
            puVar10 = (undefined8 *)(lVar12 * 0x20 + 0x10 + lVar7);
            do {
              puVar3 = (undefined4 *)((longlong)puVar10 + lVar11 + -0x10);
              uVar4 = puVar3[1];
              uVar5 = puVar3[2];
              uVar6 = puVar3[3];
              *(undefined4 *)(puVar10 + -2) = *puVar3;
              *(undefined4 *)((longlong)puVar10 + -0xc) = uVar4;
              *(undefined4 *)(puVar10 + -1) = uVar5;
              *(undefined4 *)((longlong)puVar10 + -4) = uVar6;
              *puVar10 = *(undefined8 *)((longlong)puVar10 + lVar11);
              *(undefined4 *)(puVar10 + 1) = *(undefined4 *)((longlong)puVar10 + lVar11 + 8);
              *(undefined4 *)((longlong)puVar10 + 0xc) =
                   *(undefined4 *)((longlong)puVar10 + lVar11 + 0xc);
              lVar9 = lVar9 + -1;
              puVar10 = puVar10 + 4;
            } while (lVar9 != 0);
          }
        }
        goto LAB_18094306b;
      }
    }
    uVar8 = 0x26;
  }
  return uVar8;
}




/* FUN_1809430d0 @ 0x1809430d0 */

undefined8 FUN_1809430d0(longlong *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((iVar1 < param_2) && (uVar2 = fmod_memory_alloc_2(), (int)uVar2 != 0)) {
    return uVar2;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < param_2) {
    memset((void *)(*param_1 + (longlong)iVar1 * 4),0,(longlong)(param_2 - iVar1) << 2);
  }
  *(int *)(param_1 + 1) = param_2;
  return 0;
}




/* fmod_memory_resize_19 @ 0x180943130 */

undefined8 fmod_memory_resize_19(longlong *param_1,int param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  int iVar9;
  
  iVar9 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar9 = *(int *)((longlong)param_1 + 0xc);
  }
  if (iVar9 < param_2) {
    if (param_2 < (int)param_1[1]) {
      return 0x1c;
    }
    puVar6 = (undefined4 *)0x0;
    if (param_2 != 0) {
      if (0x3ffffffe < param_2 * 0x14 - 1U) {
        return 0x26;
      }
      puVar6 = (undefined4 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x14,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar6 == (undefined4 *)0x0) {
        return 0x26;
      }
      iVar9 = (int)param_1[1];
      lVar7 = (longlong)iVar9;
      if ((iVar9 != 0) && (lVar2 = *param_1, 0 < iVar9)) {
        puVar8 = puVar6;
        do {
          puVar1 = (undefined4 *)((lVar2 - (longlong)puVar6) + (longlong)puVar8);
          uVar3 = puVar1[1];
          uVar4 = puVar1[2];
          uVar5 = puVar1[3];
          *puVar8 = *puVar1;
          puVar8[1] = uVar3;
          puVar8[2] = uVar4;
          puVar8[3] = uVar5;
          puVar8[4] = *(undefined4 *)((lVar2 - (longlong)puVar6) + -4 + (longlong)(puVar8 + 5));
          lVar7 = lVar7 + -1;
          puVar8 = puVar8 + 5;
        } while (lVar7 != 0);
      }
    }
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = (longlong)puVar6;
    *(int *)((longlong)param_1 + 0xc) = param_2;
  }
  iVar9 = (int)param_1[1];
  if (iVar9 < param_2) {
    if (0 < param_2 - iVar9) {
      memset((void *)(*param_1 + (longlong)iVar9 * 0x14),0,(ulonglong)(uint)(param_2 - iVar9) * 0x14
            );
    }
  }
  *(int *)(param_1 + 1) = param_2;
  return 0;
}




/* FUN_180943290 @ 0x180943290 */

undefined8 FUN_180943290(longlong *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((iVar1 < param_2) && (uVar2 = fmod_memory_resize_2(), (int)uVar2 != 0)) {
    return uVar2;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < param_2) {
    lVar4 = (longlong)(param_2 - iVar1);
    if (0 < param_2 - iVar1) {
      lVar3 = *param_1 + 8 + (longlong)iVar1 * 0x18;
      do {
        *(undefined8 *)(lVar3 + -4) = 0;
        *(undefined4 *)(lVar3 + 0xc) = 4;
        *(undefined4 *)(lVar3 + -8) = 0;
        *(undefined8 *)(lVar3 + 4) = 0;
        lVar3 = lVar3 + 0x18;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
  }
  *(int *)(param_1 + 1) = param_2;
  return 0;
}




/* FUN_180943310 @ 0x180943310 */

undefined8 FUN_180943310(longlong *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((param_2 <= iVar1) || (uVar5 = fmod_memory_resize_3(), (int)uVar5 == 0)) {
    iVar1 = (int)param_1[1];
    if (iVar1 < param_2) {
      puVar7 = (undefined4 *)(*param_1 + (longlong)iVar1 * 0x14);
      lVar8 = (longlong)(param_2 - iVar1);
      if (0 < param_2 - iVar1) {
        do {
          puVar6 = (undefined4 *)FUN_18091bf60();
          uVar2 = puVar6[1];
          uVar3 = puVar6[2];
          uVar4 = puVar6[3];
          *puVar7 = *puVar6;
          puVar7[1] = uVar2;
          puVar7[2] = uVar3;
          puVar7[3] = uVar4;
          puVar7[4] = 0;
          lVar8 = lVar8 + -1;
          puVar7 = puVar7 + 5;
        } while (lVar8 != 0);
      }
    }
    *(int *)(param_1 + 1) = param_2;
    uVar5 = 0;
  }
  return uVar5;
}




/* fmod_memory_op_1_180985d60 @ 0x1809433b0 */

undefined8 fmod_memory_op_1_180985d60(longlong *param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  _Dst = (void *)0x0;
  if (iVar1 < param_2) {
    if (param_2 < (int)param_1[1]) {
      return 0x1c;
    }
    if (param_2 != 0) {
      if ((0x3ffffffe < param_2 * 0x278 - 1U) ||
         (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x278,
                                       "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                       ,0xf3,0,0,1), _Dst == (void *)0x0)) {
        return 0x26;
      }
      if ((int)param_1[1] != 0) {
        memcpy(_Dst,(void *)*param_1,(longlong)(int)param_1[1] * 0x278);
      }
    }
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = (longlong)_Dst;
    *(int *)((longlong)param_1 + 0xc) = param_2;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < param_2) {
    lVar3 = (longlong)(param_2 - iVar1);
    if (0 < param_2 - iVar1) {
      lVar2 = (longlong)iVar1 * 0x278 + 0x264 + *param_1;
      do {
        *(undefined8 *)(lVar2 + -0x264) = 0;
        *(undefined8 *)(lVar2 + -0x25c) = 0;
        *(undefined8 *)(lVar2 + -0x254) = 0;
        *(undefined8 *)(lVar2 + -0x24c) = 0;
        *(undefined8 *)(lVar2 + -0x244) = 0;
        *(undefined8 *)(lVar2 + -0x23c) = 0;
        *(undefined8 *)(lVar2 + -0x234) = 0;
        *(undefined8 *)(lVar2 + -0x22c) = 0;
        *(undefined8 *)(lVar2 + -0x224) = 0;
        memset((void *)(lVar2 + -0x21c),0,0x108);
        memset((void *)(lVar2 + -0x114),0,0x108);
        *(undefined8 *)(lVar2 + -0xc) = 0;
        *(undefined8 *)(lVar2 + -4) = 0;
        *(undefined8 *)(lVar2 + 4) = 0;
        *(undefined8 *)(lVar2 + 0xc) = 0;
        lVar2 = lVar2 + 0x278;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
  }
  else if (param_2 < iVar1) {
    if (0 < iVar1 - param_2) {
      lVar3 = (longlong)param_2 * 0x278 + 600 + *param_1;
      uVar4 = (ulonglong)(uint)(iVar1 - param_2);
      do {
        FUN_180940ea0(lVar3 + 0x10);
        fmod_memory_alloc_1(lVar3);
        lVar3 = lVar3 + 0x278;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  *(int *)(param_1 + 1) = param_2;
  return 0;
}



