/* Module 115: address range 0x1809aed10 .. 0x1809bfc20 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1809aed10 @ 0x1809aed10 */

undefined8 FUN_1809aed10(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x118) = 0;
  return 0;
}




/* FUN_1809aed40 @ 0x1809aed40 */

undefined8 FUN_1809aed40(longlong *param_1,int param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_XMM2_Dc;
  undefined4 in_XMM2_Dd;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined1 auVar9 [16];
  
  uVar6 = (undefined4)((ulonglong)param_3 >> 0x20);
  auVar7._8_4_ = in_XMM2_Dc;
  auVar7._0_8_ = param_3;
  auVar7._12_4_ = in_XMM2_Dd;
  if (param_2 == 2) {
    lVar4 = (**(code **)*param_1)();
    if (*(int *)(lVar4 + 0xd8) - 2U < 2) {
      local_28 = *(undefined8 *)(lVar4 + 0xdc);
      uStack_20 = *(undefined8 *)(lVar4 + 0xe4);
      lVar4 = (**(code **)(*param_1 + 0x38))(param_1);
      lVar4 = FUN_180957670(*(undefined8 *)(lVar4 + 0x18),&local_28);
      if (lVar4 != 0) {
        lVar4 = *(longlong *)(lVar4 + 0x18);
        uVar3 = *(uint *)(lVar4 + 0x34) >> 3;
        if ((uVar3 & 1) != 0) {
          fVar1 = *(float *)(lVar4 + 0x38);
          fVar2 = *(float *)(lVar4 + 0x3c);
          auVar7._0_4_ = (((float)param_3 - fVar1) / (fVar2 - fVar1)) *
                         ((fVar2 - fVar1) + DAT_180b26e1c) + fVar1;
          iVar5 = (int)auVar7._0_4_;
          if ((iVar5 != -0x80000000) && ((float)iVar5 != auVar7._0_4_)) {
            auVar9._0_8_ = auVar7._0_8_;
            auVar9._8_4_ = uVar6;
            auVar9._12_4_ = uVar6;
            auVar8._8_8_ = auVar9._8_8_;
            auVar8._4_4_ = auVar7._0_4_;
            auVar8._0_4_ = auVar7._0_4_;
            uVar3 = movmskps(uVar3,auVar8);
            auVar7 = ZEXT416((uint)(float)(int)(iVar5 - (uVar3 & 1)));
          }
          if (fVar2 <= auVar7._0_4_) {
            auVar7._0_4_ = fVar2;
          }
        }
      }
    }
    *(int *)(param_1 + 0x17) = auVar7._0_4_;
  }
  return 0;
}




/* FUN_1809aee20 @ 0x1809aee20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1809aee20(longlong *param_1,undefined4 param_2,float param_3,longlong param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  switch(param_2) {
  case 0:
    uVar2 = FUN_180996150(param_3);
    *(undefined4 *)((longlong)param_1 + 0xe4) = uVar2;
    goto LAB_1809aee60;
  case 1:
    fVar3 = DAT_180a69128;
    if ((DAT_180a69128 <= param_3) && (fVar3 = param_3, DAT_180b27338 <= param_3)) {
      fVar3 = DAT_180b27338;
    }
    fVar3 = powf(DAT_180b2704c,fVar3 * _DAT_180a30b68);
    *(float *)(param_1 + 0x1e) = fVar3;
    if (fVar3 < 0.0) {
      return 0x1c;
    }
    uVar1 = (**(code **)(*param_1 + 0x118))(param_1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    break;
  default:
                    /* WARNING: Could not recover jumptable at 0x0001809aef45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x148))(param_1);
    return uVar1;
  case 4:
    if (param_3 != DAT_180b26e1c) {
      *(undefined1 *)((longlong)param_1 + 0xe1) = 1;
    }
    *(float *)(param_1 + 0x1d) = param_3;
LAB_1809aee60:
    param_1[0x1b] = param_4;
    uVar1 = (**(code **)(*param_1 + 0x120))(param_1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    break;
  case 8:
    break;
  case 9:
    *(float *)(param_1 + 0x1f) = param_3;
    return 0;
  case 0xb:
    *(float *)((longlong)param_1 + 0xfc) = param_3;
  }
  return 0;
}




/* FUN_1809aef80 @ 0x1809aef80 */

undefined8 FUN_1809aef80(longlong param_1,uint param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 0x118);
  if (lVar4 != 0) {
    if (param_2 != 3) {
      if (999 < param_2) {
        puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x108) + 0xe8);
        for (puVar1 = (undefined8 *)*puVar3; puVar1 != puVar3; puVar1 = (undefined8 *)*puVar1) {
          if (param_2 == *(uint *)((longlong)puVar1 + 0x24)) {
            lVar4 = FUN_1809575f0(lVar4,puVar1 + 2);
            if (lVar4 == 0) {
              return 0;
            }
            if (*(longlong *)(lVar4 + 0x40) != 0) {
              return 0;
            }
            uVar2 = FUN_1809b9640(lVar4,param_3,0);
            if ((int)uVar2 == 0) {
              return 0;
            }
            return uVar2;
          }
          if (puVar1 == puVar3) {
            return 0x1c;
          }
        }
      }
      return 0x1c;
    }
    if ((*(longlong *)(lVar4 + 0x478) != 0) &&
       (uVar2 = FUN_1809bba50(*(longlong *)(lVar4 + 0x478),param_3), (int)uVar2 != 0)) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_1809af040 @ 0x1809af040 */

undefined8 FUN_1809af040(longlong param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  if (param_2 == 5) {
    *(undefined4 *)(param_1 + 0x240) = param_3;
    uVar1 = FUN_1809af4c0();
    return uVar1;
  }
  if (param_2 == 6) {
    *(undefined4 *)(param_1 + 0x244) = param_3;
    uVar1 = FUN_1809af4c0();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  else {
    if (param_2 != 7) {
      return 0x1c;
    }
    *(undefined4 *)(param_1 + 0x248) = param_3;
    uVar1 = FUN_1809af4c0();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809af0f0 @ 0x1809af0f0 */

undefined8 FUN_1809af0f0(longlong *param_1,longlong param_2,ulonglong *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  float fVar9;
  int local_res8 [2];
  
  uVar7 = 0;
  if (0.0 < *(float *)(param_1 + 0x2f)) {
    local_res8[0] = 0;
    uVar6 = fmod_system_get_software_format(param_1[0x18],local_res8,0,0);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    fVar9 = (float)(**(code **)(*param_1 + 200))(param_1);
    if (fVar9 < 0.0) {
      return 0x1c;
    }
    if (fVar9 != 0.0) {
      iVar1 = *(int *)((longlong)param_1 + 0x17c);
      if (iVar1 != 0) {
        uVar7 = (ulonglong)*(uint *)(param_1 + 0x29);
        uVar3 = (uint)*(float *)(param_1 + 0x2f);
        if (uVar3 != 48000) {
          uVar7 = (uVar7 * uVar3) / 48000;
        }
        iVar2 = (int)param_1[0x2a];
        uVar3 = (uint)uVar7;
        if (iVar2 == 0) {
          uVar5 = iVar1 - 1U;
          if (uVar3 < iVar1 - 1U) {
            uVar5 = uVar3;
          }
          uVar7 = (ulonglong)uVar5;
        }
        else {
          uVar5 = *(uint *)(param_1 + 0x30);
          if (uVar5 < uVar3) {
            uVar8 = (*(int *)((longlong)param_1 + 0x184) - uVar5) + 1;
            if ((iVar2 == -1) || (uVar4 = (iVar2 + 1) * uVar8 + uVar5, uVar3 <= uVar4)) {
              uVar7 = (ulonglong)(uVar5 + (uVar3 - uVar5) % uVar8);
            }
            else {
              uVar3 = uVar3 + (*(int *)((longlong)param_1 + 0x184) - uVar4);
              if (iVar1 - 1U <= uVar3) {
                uVar3 = iVar1 - 1U;
              }
              uVar7 = (ulonglong)uVar3;
            }
          }
        }
      }
      uVar7 = ((longlong)
               ((*(float *)(param_1 + 0x2f) / (float)local_res8[0]) * fVar9 * DAT_180b27554) &
              0xffffffffU) * param_2 + (uVar7 & 0xffffffff) * 0x100000 >> 0x14;
    }
  }
  *param_3 = uVar7;
  return 0;
}




/* fmod_memory_init @ 0x1809af270 */

undefined8 fmod_memory_init(longlong *param_1,int param_2)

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
    if (param_2 * 0x1c - 1U < 0x3fffffff) {
      lVar7 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x1c,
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
            puVar1 = puVar9 + 7;
            puVar9[-4] = *puVar2;
            puVar9[-3] = uVar4;
            puVar9[-2] = uVar5;
            puVar9[-1] = uVar6;
            *puVar9 = *(undefined4 *)(lVar10 + -0x1c + (longlong)puVar1);
            *(undefined8 *)(puVar9 + 1) = *(undefined8 *)(lVar10 + -0x18 + (longlong)puVar1);
            lVar8 = lVar8 + -1;
            puVar9 = puVar1;
          } while (lVar8 != 0);
        }
        goto LAB_1809af335;
      }
    }
    return 0x26;
  }
LAB_1809af335:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = lVar7;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_shutdown @ 0x1809af3a0 */

undefined8 fmod_memory_shutdown(longlong *param_1,int param_2)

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
    if (param_2 * 0xc - 1U < 0x3fffffff) {
      puVar3 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0xc,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar3 != (undefined8 *)0x0) {
        iVar1 = (int)param_1[1];
        lVar4 = (longlong)iVar1;
        if ((iVar1 != 0) && (lVar2 = *param_1, 0 < iVar1)) {
          puVar5 = puVar3;
          do {
            *puVar5 = *(undefined8 *)((lVar2 - (longlong)puVar3) + (longlong)puVar5);
            *(undefined4 *)(puVar5 + 1) =
                 *(undefined4 *)((lVar2 - (longlong)puVar3) + 8 + (longlong)puVar5);
            puVar5 = (undefined8 *)((longlong)puVar5 + 0xc);
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
        goto LAB_1809af45c;
      }
    }
    return 0x26;
  }
LAB_1809af45c:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar3;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* FUN_1809af4c0 @ 0x1809af4c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1809af4c0(longlong *param_1)

{
  float fVar1;
  undefined8 uVar2;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dd;
  float fVar3;
  
  if ((char)param_1[0x1c] != '\0') {
    uVar2 = FUN_1809dd526(*(float *)((longlong)param_1 + 0x244) * _DAT_180a5fc58,
                          *(float *)(param_1 + 0x48) * _DAT_180a5fc58);
    fVar3 = (float)((ulonglong)uVar2 >> 0x20);
    fVar1 = *(float *)(param_1 + 0x49);
    *(float *)((longlong)param_1 + 0x24c) = extraout_XMM0_Dc * fVar3 * fVar1;
    *(float *)(param_1 + 0x4a) = (float)uVar2 * fVar1;
    *(float *)((longlong)param_1 + 0x254) = extraout_XMM0_Dd * fVar3 * fVar1;
                    /* WARNING: Could not recover jumptable at 0x0001809af56e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0xc0))
                      (param_1,param_1 + 0x41,*(undefined1 *)(param_1[0x21] + 0x781),1);
    return uVar2;
  }
  return 0;
}




/* FUN_1809af580 @ 0x1809af580 */

undefined8 FUN_1809af580(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  *(undefined4 *)((longlong)param_1 + 0xf4) = 0x3f800000;
  lVar1 = (**(code **)*param_1)();
  if ((((*(int *)(lVar1 + 0x70) != 0) || (*(int *)(lVar1 + 0x74) != 0)) ||
      (*(int *)(lVar1 + 0x78) != 0)) || (*(int *)(lVar1 + 0x7c) != 0)) {
    lVar1 = (**(code **)*param_1)(param_1);
    fVar4 = *(float *)(lVar1 + 0xac);
    lVar1 = (**(code **)*param_1)(param_1);
    fVar3 = *(float *)(lVar1 + 0xa8) - *(float *)((longlong)param_1 + 0x104);
    if (fVar3 == 0.0) {
      *(float *)((longlong)param_1 + 0xf4) = DAT_180b26e1c;
    }
    else {
      fVar4 = ((*(float *)(param_1 + 0x20) - *(float *)((longlong)param_1 + 0x104)) / fVar3) *
              (DAT_180b26e1c - fVar4) + fVar4;
      *(float *)((longlong)param_1 + 0xf4) = fVar4;
      if (fVar4 < 0.0) {
        return 0x1c;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001809af64e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*param_1 + 0x118))(param_1);
  return uVar2;
}




/* FUN_1809af6b0 @ 0x1809af6b0 */

undefined8 FUN_1809af6b0(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0x118) != 0) {
    uVar1 = fmod_channelcontrol_set_pitch(*(longlong *)(param_1 + 0x118),
                          *(float *)(param_1 + 0xf4) * *(float *)(param_1 + 0xf0));
    if (0x1e < (uint)uVar1) {
      return uVar1;
    }
    if ((0x40000009U >> ((uint)uVar1 & 0x1f) & 1) == 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809af720 @ 0x1809af720 */

void FUN_1809af720(longlong param_1)

{
  FUN_1809ab980(param_1,*(undefined8 *)(param_1 + 0x110),
                *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0xec)
                ,*(undefined8 *)(param_1 + 0xd8),*(undefined8 *)(param_1 + 0x1e8));
  return;
}




/* FUN_1809af760 @ 0x1809af760 */

undefined8 FUN_1809af760(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  undefined8 uVar3;
  ulonglong *_Dst;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  float fVar10;
  
  lVar1 = *(longlong *)(param_1 + 0xd8);
  iVar7 = *(int *)(param_1 + 0x198);
  fVar10 = *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0xec);
  if (*(longlong *)(param_1 + 0x118) == 0) {
    bVar2 = false;
    iVar7 = iVar7 + -1;
    if (-1 < iVar7) {
      lVar9 = (longlong)iVar7 << 4;
      do {
        _Dst = (ulonglong *)(*(longlong *)(param_1 + 400) + lVar9);
        if (*_Dst < *(ulonglong *)(param_1 + 0x38)) {
          if (bVar2) {
            if (iVar7 < *(int *)(param_1 + 0x198)) {
              iVar6 = (*(int *)(param_1 + 0x198) - iVar7) + -1;
              if (0 < iVar6) {
                memmove(_Dst,_Dst + 2,(longlong)iVar6 << 4);
              }
              *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + -1;
            }
          }
          else {
            bVar2 = true;
          }
        }
        lVar9 = lVar9 + -0x10;
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
    }
    if ((*(int *)(param_1 + 0x198) == 0) ||
       (plVar5 = (longlong *)
                 (*(longlong *)(param_1 + 400) + -0x10 + (longlong)*(int *)(param_1 + 0x198) * 0x10)
       , lVar1 != *plVar5)) {
      iVar7 = *(int *)(param_1 + 0x19c);
      iVar6 = *(int *)(param_1 + 0x198);
      iVar4 = -iVar7;
      if (-1 < iVar7) {
        iVar4 = iVar7;
      }
      iVar8 = iVar6 + 1;
      if (iVar4 < iVar8) {
        iVar4 = -iVar7;
        if (-1 < iVar7) {
          iVar4 = iVar7;
        }
        iVar4 = (int)((float)iVar4 * DAT_180b26f2c);
        iVar7 = iVar4;
        if (iVar4 < iVar8) {
          iVar7 = iVar8;
        }
        if (iVar7 < 4) {
          iVar4 = 4;
        }
        else if (iVar4 < iVar8) {
          iVar4 = iVar8;
        }
        uVar3 = fmod_memory_free_2((longlong *)(param_1 + 400),iVar4);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      }
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
      plVar5 = (longlong *)((longlong)iVar6 * 0x10 + *(longlong *)(param_1 + 400));
    }
    *plVar5 = lVar1;
    *(float *)(plVar5 + 1) = fVar10;
  }
  else {
    if (iVar7 != 0) {
      iVar6 = 0;
      if (0 < iVar7) {
        lVar9 = 0;
        do {
          uVar3 = FUN_1809ab980(param_1,*(undefined8 *)(param_1 + 0x118),
                                *(undefined4 *)(lVar9 + 8 + *(longlong *)(param_1 + 400)),
                                *(undefined8 *)(lVar9 + *(longlong *)(param_1 + 400)),
                                *(undefined8 *)(param_1 + 0x140));
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          iVar6 = iVar6 + 1;
          lVar9 = lVar9 + 0x10;
        } while (iVar6 < *(int *)(param_1 + 0x198));
      }
      uVar3 = FUN_1808aeed0(param_1 + 400);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar3 = FUN_1809ab980(param_1,*(undefined8 *)(param_1 + 0x118),fVar10,lVar1,
                          *(undefined8 *)(param_1 + 0x140));
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if ((*(longlong *)(param_1 + 0x118) != 0) && ((*(uint *)(param_1 + 0x154) >> 2 & 1) != 0)) {
      uVar3 = fmod_channelcontrol_set_fade_point_ramp(*(longlong *)(param_1 + 0x118),*(undefined8 *)(param_1 + 0x130),0);
      if (0x1e < (uint)uVar3) {
        return uVar3;
      }
      if ((0x40000009U >> ((uint)uVar3 & 0x1f) & 1) == 0) {
        return uVar3;
      }
    }
  }
  return 0;
}




/* FUN_1809af9c0 @ 0x1809af9c0 */

undefined8 FUN_1809af9c0(longlong *param_1,uint param_2)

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
    if ((((int)param_2 <= iVar1) || (uVar2 = fmod_memory_init(param_1 + 2,param_2), (int)uVar2 == 0))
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
              piVar5 = (int *)((longlong)iVar1 * 0x1c + 0x10 + param_1[2]);
              iVar1 = *piVar5;
            } while (iVar1 != -1);
          }
          *piVar5 = (int)uVar6;
          uVar9 = uVar9 + 1;
          uVar6 = (ulonglong)((int)uVar6 + 1);
          *(undefined4 *)(uVar8 + 0x10 + param_1[2]) = 0xffffffff;
          uVar8 = uVar8 + 0x1c;
        } while ((longlong)uVar9 < (longlong)(int)lVar3);
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0x1c;
}




/* FUN_1809afbf0 @ 0x1809afbf0 */

void FUN_1809afbf0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x24) = 0xffffffffffffffff;
  return;
}




/* fmod_guid_from_string @ 0x1809afc00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_from_string(longlong *param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  undefined1 auStack_128 [32];
  uint local_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  uint local_e8;
  uint local_e0;
  uint local_d8;
  uint local_d0;
  uint local_c8;
  uint local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  longlong local_a8;
  longlong local_a0;
  undefined4 local_90;
  undefined1 local_88 [40];
  ulonglong local_60;
  
  local_60 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  lVar11 = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  FUN_180956a40(param_1 + 1);
  if (*(int *)(*param_1 + 0xe8) == 2) {
    *(undefined4 *)(param_1 + 4) = 0x7f7fffff;
    iVar4 = *(int *)(*param_1 + 0xe0);
    lVar9 = (longlong)iVar4;
    iVar8 = -*(int *)((longlong)param_1 + 0x14);
    if (-*(int *)((longlong)param_1 + 0x14) < 0) {
      iVar8 = *(int *)((longlong)param_1 + 0x14);
    }
    if ((iVar8 < iVar4) && (uVar5 = fmod_memory_shutdown(param_1 + 1,iVar4), (int)uVar5 != 0)) {
      return uVar5;
    }
    fVar3 = DAT_180b26f2c;
    if (0 < iVar4) {
      local_a8 = 0;
      local_a0 = lVar9;
      do {
        lVar10 = local_a8;
        puVar1 = (ulonglong *)(*(longlong *)(*param_1 + 0xd8) + local_a8);
        local_b8 = *puVar1;
        uStack_b0 = puVar1[1];
        fVar12 = *(float *)(*(longlong *)(*param_1 + 0xd8) + 0x10 + local_a8);
        lVar6 = (**(code **)(**(longlong **)(param_1[6] + 0x4b8) + 0x120))
                          (*(longlong **)(param_1[6] + 0x4b8),&local_b8,1);
        if (lVar6 == 0) {
          local_c0 = (uint)uStack_b0._7_1_;
          local_c8 = (uint)uStack_b0._6_1_;
          local_d0 = (uint)uStack_b0._5_1_;
          local_d8 = (uint)uStack_b0._4_1_;
          local_e0 = (uint)uStack_b0._3_1_;
          local_e8 = (uint)uStack_b0._2_1_;
          local_f0 = (uint)uStack_b0._1_1_;
          local_f8 = (uint)(byte)uStack_b0;
          local_100 = (uint)local_b8._6_2_;
          local_108 = (uint)local_b8._4_2_;
          FUN_1808456e0(local_88,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                        local_b8 & 0xffffffff);
          lVar10 = local_a8;
          lVar9 = local_a0;
        }
        local_90 = CONCAT22(local_90._2_2_,*(short *)(lVar6 + 0xc));
        if (*(short *)(lVar6 + 0xc) != 0x1d) {
          *(int *)(param_1 + 3) = (int)param_1[3] + 1;
        }
        iVar4 = *(int *)((longlong)param_1 + 0x14);
        iVar7 = (int)param_1[2] + 1;
        iVar8 = -iVar4;
        if (-1 < iVar4) {
          iVar8 = iVar4;
        }
        if (iVar8 < iVar7) {
          iVar8 = -iVar4;
          if (-1 < iVar4) {
            iVar8 = iVar4;
          }
          iVar8 = (int)((float)iVar8 * fVar3);
          iVar4 = iVar8;
          if (iVar8 < iVar7) {
            iVar4 = iVar7;
          }
          if (iVar4 < 5) {
            iVar8 = 5;
          }
          else if (iVar8 < iVar7) {
            iVar8 = iVar7;
          }
          uVar5 = fmod_memory_shutdown(param_1 + 1,iVar8);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
        }
        lVar2 = param_1[2];
        lVar6 = param_1[1];
        local_a8 = lVar10 + 0x14;
        lVar11 = lVar11 + 1;
        *(ulonglong *)(lVar6 + (longlong)(int)lVar2 * 0xc) = (ulonglong)(uint)fVar12;
        *(undefined4 *)(lVar6 + 8 + (longlong)(int)lVar2 * 0xc) = local_90;
        *(int *)(param_1 + 2) = (int)param_1[2] + 1;
        if (*(float *)(param_1 + 4) <= fVar12) {
          fVar12 = *(float *)(param_1 + 4);
        }
        *(float *)(param_1 + 4) = fVar12;
      } while (lVar11 < lVar9);
    }
  }
  return 0;
}




/* FUN_1809afeb0 @ 0x1809afeb0 */

undefined8 FUN_1809afeb0(longlong param_1,ulonglong param_2,char param_3)

{
  undefined8 uVar1;
  ulonglong local_res8;
  undefined8 local_res20;
  
  if (*(longlong *)(param_1 + 0x118) != 0) {
    local_res20 = 0;
    local_res8 = 0;
    uVar1 = FUN_180957a30(*(longlong *)(param_1 + 0x118),&local_res20,&local_res8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if ((local_res8 == 0) || (param_2 < local_res8)) {
      if (((*(byte *)(*(longlong *)(param_1 + 0x108) + 0xb8) & 1) == 0) && (param_3 == '\0')) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
      uVar1 = FUN_18095a4c0(*(undefined8 *)(param_1 + 0x118),local_res20,param_2,uVar1);
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809aff60 @ 0x1809aff60 */

undefined8 FUN_1809aff60(longlong *param_1,ulonglong param_2,char param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if (param_2 == param_1[0x3a]) {
    if (*(char *)((longlong)param_1 + 0x1fc) != '\0') {
      return 0;
    }
    if (param_3 == '\0') {
      return 0;
    }
    param_1[0x39] = param_2;
    bVar3 = 1;
  }
  else {
    if (((*(char *)((longlong)param_1 + 0x1fc) != '\0') && (param_1[6] != 0)) &&
       (param_2 < (ulonglong)param_1[6])) {
      *(undefined4 *)(param_1 + 0xd) = 5;
      uVar6 = (**(code **)(*param_1 + 0x98))();
      if ((int)uVar6 == 0) {
        return 0;
      }
      return uVar6;
    }
    param_1[0x39] = param_2;
    if (param_3 == '\0') {
      lVar5 = (**(code **)*param_1)();
      bVar3 = *(byte *)(lVar5 + 0xb8) & 1;
    }
    else {
      bVar3 = 1;
    }
  }
  uVar1 = param_1[6];
  *(byte *)((longlong)param_1 + 0x1fc) = bVar3;
  if ((uVar1 == 0) || (uVar1 <= param_2)) {
    uVar2 = param_1[7];
    uVar8 = uVar2;
    if ((uVar1 != 0) && (uVar8 = uVar1, uVar1 <= uVar2)) {
      uVar8 = uVar2;
    }
    uVar6 = fmod_channelcontrol_get_pitch(param_1[0x22]);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    lVar7 = (longlong)((float)(longlong)(param_2 - uVar8) * 1.0) + param_1[0x3c];
    lVar5 = 0;
    if (0 < lVar7) {
      lVar5 = lVar7;
    }
    if (lVar5 != 0) {
      uVar6 = (**(code **)(*param_1 + 0x150))
                        (param_1,lVar5,*(undefined1 *)((longlong)param_1 + 0x1fc));
      if (((int)uVar6 != 0x4a) && ((int)uVar6 != 0)) {
        return uVar6;
      }
    }
  }
  uVar6 = FUN_1809b0e10(param_1);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  iVar4 = (**(code **)(*param_1 + 0x168))(param_1);
  if ((iVar4 != 2) &&
     ((*(char *)((longlong)param_1 + 0x1fc) != '\0' ||
      (iVar4 = (**(code **)(*param_1 + 0x168))(param_1), iVar4 == 1)))) {
    uVar6 = fmod_channelcontrol_set_fade_point_ramp(param_1[0x22],param_1[0x3a],0);
    if ((int)uVar6 == 0) {
      uVar6 = fmod_channelcontrol_set_delay(param_1[0x22],param_1[6],param_1[0x3a],1);
      return uVar6;
    }
    return uVar6;
  }
  return 0;
}




/* FUN_1809b0190 @ 0x1809b0190 */

undefined8 FUN_1809b0190(longlong param_1,ulonglong param_2,char param_3)

{
  undefined8 uVar1;
  byte bVar2;
  
  if ((param_3 == '\0') && ((*(byte *)(*(longlong *)(param_1 + 0x110) + 0xb8) & 1) == 0)) {
    bVar2 = 0;
  }
  else {
    bVar2 = 1;
  }
  if (((*(ulonglong *)(param_1 + 0x130) == 0) || (param_2 < *(ulonglong *)(param_1 + 0x130))) ||
     (bVar2 != (*(byte *)(param_1 + 0x154) & 1))) {
    *(ulonglong *)(param_1 + 0x130) = param_2;
    *(ulonglong *)(param_1 + 0x138) = param_2;
    *(uint *)(param_1 + 0x154) = ~(bVar2 ^ 1) & ((uint)bVar2 | *(uint *)(param_1 + 0x154));
    uVar1 = FUN_1809b0a50(param_1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (((*(byte *)(param_1 + 0x154) & 1) == 0) && (param_2 != 0)) {
      *(undefined4 *)(param_1 + 0x68) = 3;
    }
  }
  return 0;
}




/* fmod_guid_register @ 0x1809b0230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_guid_register(longlong param_1,longlong *param_2,ulonglong param_3,ulonglong param_4,
                       undefined4 param_5,undefined4 param_6,char param_7,undefined8 *param_8)

{
  undefined4 uVar1;
  double dVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined1 auStack_158 [32];
  undefined8 *local_138;
  longlong **local_130;
  uint local_128;
  uint local_120;
  uint local_118;
  uint local_110;
  uint local_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  longlong *local_e8;
  undefined8 local_e0;
  uint uStack_d8;
  uint uStack_d4;
  float local_d0 [2];
  longlong local_c8;
  longlong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 local_80 [40];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  plVar7 = (longlong *)0x0;
  if (param_8 != (undefined8 *)0x0) {
    *param_8 = 0;
  }
  if ((param_4 != 0) && (param_4 <= param_3)) {
    return 0x1c;
  }
  local_c0 = 0;
  if (*(longlong *)(param_1 + 0x50) == 0) {
    if (((((int)param_2[8] == 0) && (*(int *)((longlong)param_2 + 0x44) == 0)) &&
        ((int)param_2[9] == 0)) && (*(int *)((longlong)param_2 + 0x4c) == 0)) {
      return 0x1c;
    }
    local_e0 = param_2[8];
    uStack_d8 = *(uint *)(param_2 + 9);
    uStack_d4 = *(uint *)((longlong)param_2 + 0x4c);
    uVar4 = FUN_180957f00(*(undefined8 *)(param_1 + 0x58),&local_e0,&local_c0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (local_c0 == 0) {
      return 0x1c;
    }
  }
  else {
    if ((int)param_2[8] != 0) {
      return 0x1c;
    }
    if (*(int *)((longlong)param_2 + 0x44) != 0) {
      return 0x1c;
    }
    if ((int)param_2[9] != 0) {
      return 0x1c;
    }
    if (*(int *)((longlong)param_2 + 0x4c) != 0) {
      return 0x1c;
    }
  }
  local_130 = &local_e8;
  local_e8 = (longlong *)0x0;
  local_138 = (undefined8 *)local_c0;
  uVar3 = FUN_180999770(*(undefined8 *)(param_1 + 0x48),param_2,*(undefined8 *)(param_1 + 0x68),
                        *(undefined8 *)(param_1 + 0x50));
  if (uVar3 != 0) {
    (**(code **)(*param_2 + 0x30))(param_2,&local_e0);
    local_f0 = uStack_d4 >> 0x18;
    local_110 = uStack_d8 >> 0x18;
    local_f8 = uStack_d4 >> 0x10 & 0xff;
    local_100 = uStack_d4 >> 8 & 0xff;
    local_108 = uStack_d4 & 0xff;
    local_118 = uStack_d8 >> 0x10 & 0xff;
    local_120 = uStack_d8 >> 8 & 0xff;
    local_128 = uStack_d8 & 0xff;
    local_130 = (longlong **)CONCAT44(local_130._4_4_,(uint)local_e0._6_2_);
    local_138 = (undefined8 *)CONCAT44(local_138._4_4_,(uint)local_e0._4_2_);
    FUN_1808456e0(local_80,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                  local_e0 & 0xffffffff);
    return (ulonglong)uVar3;
  }
  uVar4 = (**(code **)(*local_e8 + 0x48))(local_e8,param_1);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  (**(code **)(*local_e8 + 0x60))(local_e8,*(undefined1 *)(param_1 + 0x78));
  (**(code **)(*local_e8 + 0xc0))
            (local_e8,param_1 + 0x18,*(undefined1 *)(param_1 + 0x79),*(undefined1 *)(param_1 + 0x78)
            );
  plVar9 = local_e8 + 4;
  if (local_e8 == (longlong *)0x0) {
    plVar9 = plVar7;
  }
  if (plVar9 == (longlong *)0x0) {
    return 0x1c;
  }
  plVar5 = (longlong *)*plVar9;
  if (plVar5 != plVar9) {
    do {
      plVar5 = (longlong *)*plVar5;
      uVar3 = (int)plVar7 + 1;
      plVar7 = (longlong *)(ulonglong)uVar3;
    } while (plVar5 != plVar9);
    if (uVar3 != 0) {
      return 0x1c;
    }
  }
  plVar9[1] = *(longlong *)(param_1 + 0x10);
  *plVar9 = param_1 + 8;
  *(longlong **)(param_1 + 0x10) = plVar9;
  *(longlong **)plVar9[1] = plVar9;
  lVar6 = (**(code **)*local_e8)();
  uVar1 = *(undefined4 *)(lVar6 + 0xb0);
  if ((param_7 != '\0') && (lVar6 = (**(code **)(*local_e8 + 0xa0))(), lVar6 != 0)) {
    *(undefined1 *)(lVar6 + 0x1fe) = 1;
  }
  local_c8 = *(longlong *)(param_1 + 0x50);
  local_a0 = *(undefined8 *)(param_1 + 0x60);
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  if (local_c8 == 0) {
    local_c8 = *(longlong *)(local_c0 + 0x78);
  }
  lVar6 = *(longlong *)(param_1 + 0x58);
  lVar8 = *(longlong *)(*(longlong *)(lVar6 + 0x2b0) + 0x78);
  local_e0 = param_3;
  if (local_c8 != lVar8) {
    if ((longlong)param_3 < 0) {
      dVar2 = (double)param_3;
    }
    else {
      dVar2 = (double)(longlong)param_3;
    }
    do {
      local_b0 = 0;
      local_b8 = 0;
      uVar4 = fmod_channelcontrol_get_dsp_clock(local_c8,&local_b0,&local_b8);
      local_d0[0] = (float)uVar4;
      if (local_d0[0] != 0.0) {
        return uVar4;
      }
      uVar4 = fmod_channelcontrol_get_pitch(local_c8,local_d0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      local_a8 = 0;
      dVar2 = (dVar2 - (double)local_b0) / (double)local_d0[0] + (double)local_b8;
      uVar4 = fmod_channelcontrol_get_delay(local_c8,&local_a8,0,0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if ((local_a8 != 0) && (local_b8 < local_a8)) {
        dVar2 = dVar2 + (double)(longlong)(local_a8 - local_b8);
      }
      uVar4 = fmod_channelgroup_get_parent_group(local_c8,&local_c8);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    } while (local_c8 != lVar8);
    dVar2 = dVar2 + DAT_180b26fb8;
    lVar8 = 0;
    if ((DAT_180b27438 <= dVar2) && (dVar2 = dVar2 - DAT_180b27438, dVar2 < DAT_180b27438)) {
      lVar8 = -0x8000000000000000;
    }
    local_e0 = (longlong)dVar2 + lVar8;
  }
  uVar4 = FUN_18094daf0(lVar6 + 200,&local_e0,&local_a0);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  local_128 = param_6;
  local_130 = (longlong **)CONCAT44(local_130._4_4_,param_5);
  local_138 = &local_a0;
  local_120 = uVar1;
  uVar4 = FUN_1809b1370(local_e8,*(undefined8 *)(param_1 + 0x70),param_3,param_4);
  if ((int)uVar4 == 0) {
    if (param_8 != (undefined8 *)0x0) {
      *param_8 = local_e8;
    }
    return 0;
  }
  return uVar4;
}




/* FUN_1809b06f0 @ 0x1809b06f0 */

undefined8
FUN_1809b06f0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
             undefined4 param_5,undefined4 param_6)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_res10 [3];
  char cVar3;
  longlong **pplVar4;
  
  if (param_2 == 0) {
    return 0x1c;
  }
  cVar3 = *(char *)(param_1 + 0x1fe);
  if ((cVar3 == '\0') || (*(int *)(param_2 + 0xb0) != -1)) {
    *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_1 + 0x1e0);
    pplVar4 = local_res10;
    local_res10[0] = (longlong *)0x0;
    uVar2 = fmod_guid_register(param_1 + 0x138);
    plVar1 = local_res10[0];
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (local_res10[0] == (longlong *)0x0) {
      *(undefined4 *)(param_1 + 0x1f0) = 1;
      *(undefined8 *)(param_1 + 0x1d8) = 0;
    }
    else {
      *(uint *)((longlong)local_res10[0] + 0x6c) = *(uint *)((longlong)local_res10[0] + 0x6c) | 4;
      uVar2 = (**(code **)(*local_res10[0] + 0x80))
                        (local_res10[0],param_1 + 0x1f0,param_1 + 0x1d8,param_4,param_5,param_6,
                         cVar3,pplVar4);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (*(char *)(param_1 + 0x1fe) != (char)uVar2) {
        *(undefined4 *)(plVar1 + 0xd) = 3;
        return uVar2;
      }
    }
  }
  return 0;
}




/* fmod_guid_unregister @ 0x1809b07e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void fmod_guid_unregister(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_e8 [32];
  uint local_c8;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  undefined4 local_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  longlong local_68;
  undefined1 local_60 [40];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  puVar2 = (undefined4 *)FUN_18091bf60();
  local_78 = *puVar2;
  uStack_74 = puVar2[1];
  uStack_70 = puVar2[2];
  uStack_6c = puVar2[3];
  iVar1 = FUN_1809aca20(*(undefined8 *)(param_1 + 0x1c0),&local_78);
  if (iVar1 == 0) {
    local_68 = (**(code **)(**(longlong **)(param_1 + 0x198) + 0x120))
                         (*(longlong **)(param_1 + 0x198),&local_78,1);
    if (local_68 == 0) {
      local_80 = uStack_6c >> 0x18;
      local_a0 = uStack_70 >> 0x18;
      local_88 = uStack_6c >> 0x10 & 0xff;
      local_90 = uStack_6c >> 8 & 0xff;
      local_98 = uStack_6c & 0xff;
      local_a8 = uStack_70 >> 0x10 & 0xff;
      local_b0 = uStack_70 >> 8 & 0xff;
      local_b8 = uStack_70 & 0xff;
      local_c0 = uStack_74 >> 0x10;
      local_c8 = uStack_74 & 0xffff;
      FUN_1808456e0(local_60,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_78);
    }
    local_c0 = param_5;
    local_c8 = param_4;
    FUN_1809b06f0(param_1,local_68,param_2,param_3);
  }
  return;
}




/* FUN_1809b0970 @ 0x1809b0970 */

undefined8
FUN_1809b0970(longlong param_1,ulonglong param_2,ulonglong param_3,undefined4 param_4,
             undefined4 param_5)

{
  ulonglong uVar1;
  bool bVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  if ((param_3 == 0) || (param_2 <= param_3)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  while( true ) {
    if (*(int *)(param_1 + 0x1f0) != 0) {
      return 0;
    }
    if (param_2 == 0) {
      return 0;
    }
    uVar1 = *(ulonglong *)(param_1 + 0x1d8);
    if (param_2 <= uVar1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x1f8) == 0) break;
    if (bVar2) {
      param_3 = uVar1 + 1;
    }
    uVar3 = fmod_guid_unregister(param_1,uVar1,param_3,param_4,param_5);
    if ((int)uVar3 == 0x4a) {
      return 0;
    }
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (*(int *)(param_1 + 0x1f8) < 1) {
      if (*(int *)(param_1 + 0x1f0) == 2) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(ulonglong *)(param_1 + 0x1d8);
      }
      if (uVar1 == uVar4) {
        return 0;
      }
    }
    else {
      *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x1f8) + -1;
    }
  }
  return 0;
}




/* FUN_1809b0a50 @ 0x1809b0a50 */

undefined8 FUN_1809b0a50(longlong param_1)

{
  ulonglong *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint local_res8 [2];
  
  if (*(int *)(param_1 + 0x158) != 1) {
    return 0;
  }
  uVar9 = *(ulonglong *)(param_1 + 0x30);
  uVar14 = 0;
  uVar16 = 0;
  uVar13 = uVar14;
  if (uVar9 != 0) {
    uVar5 = *(ulonglong *)(param_1 + 0x130);
    if ((uVar5 != 0) && (uVar5 < uVar9)) {
      *(ulonglong *)(param_1 + 0x130) = uVar9;
      goto LAB_1809b0c93;
    }
  }
  puVar7 = (uint *)FUN_180944110();
  uVar11 = *(uint *)(param_1 + 0x148);
  if ((uVar11 != *puVar7) && (uVar13 = 0, (*(uint *)(param_1 + 0x154) >> 1 & 1) == 0)) {
    uVar13 = *(longlong *)(param_1 + 0x30) + 0x40;
  }
  puVar1 = (ulonglong *)(param_1 + 0x130);
  if (*puVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x17c);
    local_res8[0] = 0;
    if (iVar2 != 0) {
      if ((int)*(float *)(param_1 + 0x178) != 48000) {
        uVar11 = (uint)(((ulonglong)uVar11 * (ulonglong)(uint)(int)*(float *)(param_1 + 0x178)) /
                       48000);
      }
      iVar3 = *(int *)(param_1 + 0x150);
      uVar16 = uVar11;
      if (iVar3 == 0) {
        if (iVar2 - 1U <= uVar11) {
          uVar16 = iVar2 - 1U;
        }
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x180);
        if (uVar4 < uVar11) {
          uVar16 = (*(int *)(param_1 + 0x184) - uVar4) + 1;
          if ((iVar3 == -1) || (uVar6 = (iVar3 + 1) * uVar16 + uVar4, uVar11 <= uVar6)) {
            uVar16 = uVar4 + (uVar11 - uVar4) % uVar16;
          }
          else {
            uVar16 = uVar11 + (*(int *)(param_1 + 0x184) - uVar6);
            if (iVar2 - 1U <= uVar16) {
              uVar16 = iVar2 - 1U;
            }
          }
        }
      }
    }
    uVar10 = FUN_1809ad120(param_1,uVar16,*(undefined4 *)(param_1 + 0x150),local_res8);
    uVar16 = local_res8[0];
    if ((int)uVar10 != 0) {
      return uVar10;
    }
    if ((*(byte *)(param_1 + 0x154) & 1) == 0) {
      uVar9 = (ulonglong)local_res8[0];
      if (local_res8[0] != 0) {
        local_res8[0] = 0;
        uVar10 = FUN_1809acf80(param_1,local_res8,CONCAT71((int7)((ulonglong)puVar1 >> 8),1));
        uVar11 = local_res8[0];
        if ((int)uVar10 != 0) {
          return uVar10;
        }
        uVar5 = *puVar1;
        lVar8 = uVar5 - *(longlong *)(param_1 + 0x30);
        if ((*(int *)(param_1 + 0x150) == -1) &&
           (uVar15 = (ulonglong)local_res8[0], (longlong)uVar15 < lVar8)) {
          local_res8[0] = 0;
          uVar10 = FUN_1809acf80(param_1,local_res8,0);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
          if ((*(uint *)(param_1 + 0x154) >> 4 & 1) != 0) {
            uVar14 = (ulonglong)((uVar16 - uVar11) + 1);
          }
          uVar9 = ((longlong)((lVar8 - uVar14) - uVar15) / (longlong)(ulonglong)local_res8[0] + 1) *
                  (ulonglong)local_res8[0] + uVar9 + *(longlong *)(param_1 + 0x30);
        }
        else {
          uVar9 = *(longlong *)(param_1 + 0x30) + uVar9;
          if (uVar9 <= uVar5) {
            uVar9 = uVar5;
          }
        }
        *puVar1 = uVar9;
        *(uint *)(param_1 + 0x154) = *(uint *)(param_1 + 0x154) | 0x10;
      }
    }
    else {
      lVar12 = (*puVar1 - (ulonglong)local_res8[0]) - *(longlong *)(param_1 + 0x30);
      lVar8 = -lVar12;
      if (lVar8 < 0) {
        lVar8 = lVar12;
      }
      if (1 < lVar8) {
        *(uint *)(param_1 + 0x154) = *(uint *)(param_1 + 0x154) | 4;
      }
    }
  }
LAB_1809b0c93:
  if (*(longlong *)(param_1 + 0x118) == 0) {
    return 0;
  }
  uVar10 = fmod_channelcontrol_set_delay(*(longlong *)(param_1 + 0x118),*(undefined8 *)(param_1 + 0x30),
                         *(undefined8 *)(param_1 + 0x130),1);
  if (0x1e < (uint)uVar10) {
    return uVar10;
  }
  if ((0x40000009U >> ((uint)uVar10 & 0x1f) & 1) == 0) {
    return uVar10;
  }
  if (uVar13 != 0) {
    uVar10 = fmod_channelcontrol_add_fade_point(*(undefined8 *)(param_1 + 0x118),0,0);
    if (0x1e < (uint)uVar10) {
      return uVar10;
    }
    if ((0x40000009U >> ((uint)uVar10 & 0x1f) & 1) == 0) {
      return uVar10;
    }
    uVar10 = fmod_channelcontrol_set_fade_point_ramp(*(undefined8 *)(param_1 + 0x118),uVar13,DAT_180b26e1c);
    if (0x1e < (uint)uVar10) {
      return uVar10;
    }
    if ((0x40000009U >> ((uint)uVar10 & 0x1f) & 1) == 0) {
      return uVar10;
    }
    *(uint *)(param_1 + 0x154) = *(uint *)(param_1 + 0x154) | 2;
    *(ulonglong *)(param_1 + 0x140) = uVar13;
  }
  uVar10 = FUN_1809ab930(param_1);
  return uVar10;
}




/* FUN_1809b0d40 @ 0x1809b0d40 */

undefined8 FUN_1809b0d40(longlong param_1,ulonglong param_2,undefined1 param_3)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + -0x20);
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 != (longlong *)0x0) {
    plVar1 = plVar3 + 4;
  }
  while( true ) {
    if (plVar1 == (longlong *)(param_1 + 8)) {
      return 0;
    }
    puVar2 = (ulonglong *)(plVar1 + 2);
    if (plVar1 == (longlong *)0x0) {
      puVar2 = (ulonglong *)&DAT_00000030;
    }
    if (param_2 <= *puVar2) {
      param_2 = *puVar2 + 1;
    }
    plVar3 = plVar1 + -4;
    if (plVar1 == (longlong *)0x0) {
      plVar3 = plVar4;
    }
    (**(code **)(*plVar3 + 0x78))(plVar3,param_2,param_3);
    if (plVar1 == (longlong *)(param_1 + 8)) break;
    plVar3 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 4;
    }
  }
  return 0;
}




/* FUN_1809b0e10 @ 0x1809b0e10 */

undefined8 FUN_1809b0e10(longlong *param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  float local_res8 [2];
  longlong local_res10;
  
  if (param_1[0x39] != 0) {
    local_res10 = 0;
    uVar2 = FUN_1809ac420(param_1 + 0x27,local_res8);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (local_res10 != 0) {
      *(float *)(param_1 + 0x3e) = local_res8[0];
      param_1[0x3b] = local_res10;
    }
    iVar1 = (**(code **)(*param_1 + 0x168))(param_1);
    if (iVar1 != 2) {
      if (*(char *)((longlong)param_1 + 0x1fc) == '\0') {
        local_res8[0] = 1.0;
        uVar2 = fmod_channelcontrol_get_pitch(param_1[0x22],local_res8);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        if ((*(char *)((longlong)param_1 + 0x1fd) == (char)uVar2) || ((int)param_1[0x3e] == 2)) {
          lVar5 = 0;
        }
        else {
          lVar5 = param_1[0x3b];
        }
        lVar3 = 0;
        if (0 < lVar5 - param_1[0x3c]) {
          lVar3 = lVar5 - param_1[0x3c];
        }
        uVar4 = param_1[6];
        if ((ulonglong)param_1[6] <= (ulonglong)param_1[7]) {
          uVar4 = param_1[7];
        }
        uVar4 = (longlong)((float)lVar3 / local_res8[0] + DAT_180b26c6c) + uVar4;
        if (uVar4 <= (ulonglong)param_1[0x39]) {
          uVar4 = param_1[0x39];
        }
      }
      else {
        uVar4 = param_1[0x39];
      }
      param_1[0x3a] = uVar4;
      param_1[0x39] = 0;
    }
  }
  return 0;
}




/* FUN_1809b0f40 @ 0x1809b0f40 */

undefined8 FUN_1809b0f40(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong local_28;
  longlong local_20;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + -0x20);
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 != (longlong *)0x0) {
    plVar1 = plVar3 + 4;
  }
  do {
    if (plVar1 == (longlong *)(param_1 + 8)) {
      return 0;
    }
    plVar3 = plVar1 + -4;
    if (plVar1 == (longlong *)0x0) {
      plVar3 = plVar4;
    }
    plVar2 = (longlong *)(**(code **)*plVar3)(plVar3);
    (**(code **)(*plVar2 + 0x30))(plVar2,&local_28);
    if ((local_28 == *param_2) && (local_20 == param_2[1])) {
      if ((*(byte *)((longlong)plVar3 + 0x6c) & 1) == 0) {
        *(uint *)((longlong)plVar3 + 0x6c) = *(uint *)((longlong)plVar3 + 0x6c) | 1;
        plVar3[0xc] = param_3;
      }
      if (plVar1 == (longlong *)(param_1 + 8)) {
        return 0;
      }
    }
    plVar3 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 4;
    }
  } while( true );
}




/* FUN_1809b1020 @ 0x1809b1020 */

undefined8 FUN_1809b1020(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  uint *puVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + -0x20);
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar3 + 4;
  if (plVar3 == (longlong *)0x0) {
    plVar1 = plVar4;
  }
  do {
    if (plVar1 == (longlong *)(param_1 + 8)) {
      return 0;
    }
    puVar2 = (uint *)((longlong)plVar1 + 0x4c);
    if (plVar1 == (longlong *)0x0) {
      puVar2 = (uint *)&DAT_0000006c;
    }
    if ((*puVar2 & 1) == 0) {
      *puVar2 = *puVar2 | 1;
      plVar3 = plVar1 + 8;
      if (plVar1 == (longlong *)0x0) {
        plVar3 = (longlong *)&DAT_00000060;
      }
      *plVar3 = param_2;
      if (plVar1 == (longlong *)(param_1 + 8)) {
        return 0;
      }
    }
    plVar3 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 4;
    }
  } while( true );
}




/* FUN_1809b10d0 @ 0x1809b10d0 */

void FUN_1809b10d0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar1 = (longlong *)(param_1 + 0x140);
  plVar4 = (longlong *)0x0;
  *(undefined1 *)(param_1 + 0x1b0) = *(undefined1 *)(param_1 + 0xe0);
  plVar2 = (longlong *)(*plVar1 + -0x20);
  if (*plVar1 == 0) {
    plVar2 = plVar4;
  }
  while( true ) {
    plVar3 = plVar4;
    if ((plVar2 != (longlong *)0x0) && (plVar3 = plVar2 + 4, plVar2 + 4 == plVar1)) {
      return;
    }
    plVar2 = plVar3 + -4;
    if (plVar3 == (longlong *)0x0) {
      plVar2 = plVar4;
    }
    (**(code **)(*plVar2 + 0x60))(plVar2,*(undefined1 *)(param_1 + 0x1b0));
    if (plVar3 == plVar1) break;
    plVar2 = (longlong *)(*plVar3 + -0x20);
    if (*plVar3 == 0) {
      plVar2 = plVar4;
    }
  }
  return;
}




/* FUN_1809b1180 @ 0x1809b1180 */

void FUN_1809b1180(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 local_res8;
  
  uVar1 = *(undefined8 *)(param_1 + 0x110);
  iVar2 = fmod_channelcontrol_get_dsp(uVar1,0xfffffffd,&local_res8);
  if (iVar2 == 0) {
    iVar2 = fmod_dsp_set_channel_format(local_res8,0,param_4,0);
    if (iVar2 == 0) {
      fmod_channelcontrol_set_mix_matrix(uVar1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}




/* FUN_1809b1200 @ 0x1809b1200 */

int FUN_1809b1200(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = fmod_channelcontrol_set_mix_matrix(*(undefined8 *)(param_1 + 0x118));
  if ((iVar1 != 0x1e) && (iVar1 != 3)) {
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = iVar1;
    }
    return iVar2;
  }
  return 0;
}




/* FUN_1809b1240 @ 0x1809b1240 */

void FUN_1809b1240(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x70) = param_2;
  return;
}




/* FUN_1809b1250 @ 0x1809b1250 */

undefined8 FUN_1809b1250(longlong param_1,undefined8 param_2,char param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(param_1 + 0x200) = param_2;
  *(undefined1 *)(param_1 + 0x1fe) = 1;
  puVar1 = (undefined4 *)FUN_180944110();
  uVar2 = FUN_1809b0970(param_1,param_2,0,*puVar1,0);
  if ((int)uVar2 == 0) {
    uVar2 = FUN_1809b0d40(param_1 + 0x138,param_2,param_3);
    if ((int)uVar2 == 0) {
      if ((param_3 != '\0') || (*(int *)(param_1 + 0x1f8) == -1)) {
        *(undefined1 *)(param_1 + 0x1fd) = 1;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* FUN_1809b12e0 @ 0x1809b12e0 */

void FUN_1809b12e0(longlong *param_1,longlong param_2,undefined1 param_3)

{
  int iVar1;
  
  param_1[0x40] = param_2;
  iVar1 = (**(code **)(*param_1 + 0xe8))();
  if (iVar1 == 0) {
    iVar1 = FUN_1809b0d40(param_1 + 0x27,param_2,param_3);
    if (iVar1 == 0) {
      *(undefined1 *)((longlong)param_1 + 0x1fd) = 1;
    }
  }
  return;
}




/* FUN_1809b1340 @ 0x1809b1340 */

void FUN_1809b1340(longlong param_1,undefined8 param_2)

{
  if ((*(byte *)(param_1 + 0x6c) & 1) == 0) {
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 1;
    *(undefined8 *)(param_1 + 0x60) = param_2;
  }
  return;
}




/* FUN_1809b1370 @ 0x1809b1370 */

void FUN_1809b1370(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined4 *param_5,uint param_6,float param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  float fVar10;
  
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[6] = param_3;
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(undefined4 *)(param_1 + 8) = *param_5;
  *(undefined4 *)((longlong)param_1 + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 9) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar3;
  uVar1 = param_5[4];
  uVar2 = param_5[5];
  uVar3 = param_5[6];
  uVar4 = param_5[7];
  param_1[7] = param_2;
  *(undefined4 *)(param_1 + 10) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0xb) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x5c) = uVar4;
  lVar6 = (**(code **)*param_1)();
  if (*(float *)(lVar6 + 0x94) != 0.0) {
    (**(code **)(*param_1 + 0x60))(param_1,1);
  }
  iVar5 = FUN_1809b75f0(param_1 + 0xf,param_3);
  if (iVar5 == 0) {
    iVar5 = FUN_180996190(param_1,0);
    if (iVar5 == 0) {
      iVar5 = FUN_180996190(param_1,4);
      if (iVar5 == 0) {
        iVar5 = FUN_180996190(param_1,1);
        if (iVar5 == 0) {
          iVar5 = FUN_180996190(param_1,9);
          if (iVar5 == 0) {
            iVar5 = FUN_180996190(param_1,0xb);
            if (iVar5 == 0) {
              iVar5 = FUN_180996190(param_1,8);
              if (iVar5 == 0) {
                lVar6 = (**(code **)*param_1)(param_1);
                fVar10 = (float)(**(code **)(*param_1 + 0xd0))(param_1);
                if (fVar10 <= 0.0) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = (ulonglong)(fVar10 * DAT_180b27338);
                }
                fVar10 = (float)(**(code **)(*param_1 + 200))(param_1);
                uVar8 = (ulonglong)param_6;
                iVar5 = -1;
                if (fVar10 != DAT_180b26e1c) {
                  uVar7 = ((longlong)(fVar10 * DAT_180b27554) & 0xffffffffU) * uVar8 >> 0x14;
                  uVar8 = 0xffffffff;
                  if (uVar7 < 0x100000000) {
                    uVar8 = uVar7 & 0xffffffff;
                  }
                }
                if ((uVar9 & 0xffffffff) + uVar8 < 0x100000000) {
                  uVar9 = (ulonglong)(uint)((int)uVar8 + (int)uVar9);
                }
                else {
                  uVar9 = 0xffffffff;
                }
                if (uVar9 + *(uint *)(lVar6 + 0xc0) < 0x100000000) {
                  iVar5 = *(uint *)(lVar6 + 0xc0) + (int)uVar9;
                }
                fVar10 = (float)(**(code **)(*param_1 + 0xd8))(param_1);
                (**(code **)(*param_1 + 0xe0))
                          (param_1,param_3,param_4,iVar5,param_7 + fVar10,param_8);
              }
            }
          }
        }
      }
    }
  }
  return;
}




/* fmod_guid_serialize @ 0x1809b1560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_guid_serialize(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  uint *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined1 auStack_f8 [32];
  uint local_d8;
  uint local_d0;
  longlong *local_c8;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  char local_88 [4];
  undefined4 local_84;
  ushort local_80;
  ushort local_7e;
  byte local_7c;
  byte local_7b;
  byte local_7a;
  byte local_79;
  byte local_78;
  byte local_77;
  byte local_76;
  byte local_75;
  undefined1 local_70 [40];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  if ((int)param_1[0x2b] == 0) {
    local_88[0] = '\0';
    iVar6 = (**(code **)(*(longlong *)param_1[0x24] + 0x10))
                      ((longlong *)param_1[0x24],param_1[0x25],local_88);
    if (iVar6 == 0) {
      if (local_88[0] != '\0') {
        plVar10 = param_1 + 0x23;
        if (*plVar10 == 0) {
          uVar9 = (**(code **)(*(longlong *)param_1[0x24] + 0x20))
                            ((longlong *)param_1[0x24],param_1[0x25],param_1 + 0x2e);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          if (param_1[0x2e] != 0) {
            lVar11 = (**(code **)(*param_1 + 0x38))(param_1);
            uVar9 = FUN_180957840(*(undefined8 *)(lVar11 + 0x18),0x2000,param_1[0x2e]);
            if ((int)uVar9 != 0) {
              return uVar9;
            }
            *(uint *)((longlong)param_1 + 0x154) = *(uint *)((longlong)param_1 + 0x154) | 8;
          }
          lVar12 = (**(code **)(*param_1 + 0x38))(param_1);
          lVar11 = param_1[0x21];
          lVar2 = param_1[0x18];
          lVar3 = param_1[0x25];
          plVar4 = (longlong *)param_1[0x24];
          lVar5 = *plVar4;
          local_d0 = FUN_1809568d0(*(undefined8 *)(lVar12 + 0x18));
          local_d8 = CONCAT31(local_d8._1_3_,1);
          local_c8 = plVar10;
          uVar9 = (**(code **)(lVar5 + 0x28))(plVar4,lVar3,lVar2,lVar11);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
        }
        uVar9 = (**(code **)(*(longlong *)param_1[0x24] + 0x10))
                          ((longlong *)param_1[0x24],param_1[0x25],local_88);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        if (local_88[0] != (char)uVar9) {
          if ((char)param_1[0x1c] == (char)uVar9) {
            uVar9 = fmod_playback_instrument_play(param_1);
            if ((int)uVar9 != 0) {
              return uVar9;
            }
          }
          else {
            uVar9 = fmod_channelcontrol_set_mode(*plVar10,0x40000010);
            if (0x1e < (uint)uVar9) {
              return uVar9;
            }
            if ((0x40000009U >> ((uint)uVar9 & 0x1f) & 1) == 0) {
              return uVar9;
            }
            uVar9 = fmod_channelcontrol_set_3d_attributes(param_1[0x23],param_1 + 0x2c,0);
            if (0x1e < (uint)uVar9) {
              return uVar9;
            }
            if ((0x40000009U >> ((uint)uVar9 & 0x1f) & 1) == 0) {
              return uVar9;
            }
            uVar9 = fmod_channelcontrol_set_3d_doppler_level(param_1[0x23],0);
            if (0x1e < (uint)uVar9) {
              return uVar9;
            }
            if ((0x40000009U >> ((uint)uVar9 & 0x1f) & 1) == 0) {
              return uVar9;
            }
          }
          iVar6 = 0;
          do {
            uVar9 = fmod_channelcontrol_set_reverb_properties(param_1[0x23],iVar6,0);
            if (0x1e < (uint)uVar9) {
              return uVar9;
            }
            if ((0x40000009U >> ((uint)uVar9 & 0x1f) & 1) == 0) {
              return uVar9;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < 4);
          puVar13 = (uint *)FUN_180944110();
          uVar8 = *(uint *)(param_1 + 0x29);
          if ((uVar8 == *puVar13) && (*(float *)((longlong)param_1 + 0x14c) == 0.0)) {
            uVar9 = fmod_channel_set_loop_count(param_1[0x23],(int)param_1[0x2a]);
            if (0x1e < (uint)uVar9) {
              return uVar9;
            }
            if ((0x40000009U >> ((uint)uVar9 & 0x1f) & 1) == 0) {
              return uVar9;
            }
          }
          else {
            if (*(float *)(param_1 + 0x2f) <= 0.0) {
              uVar9 = (ulonglong)uVar8;
            }
            else {
              uVar9 = 0xffffffff;
              uVar16 = (uint)*(float *)(param_1 + 0x2f);
              uVar14 = (ulonglong)
                       ((float)*(uint *)((longlong)param_1 + 0x17c) *
                        *(float *)((longlong)param_1 + 0x14c) * DAT_180b26924);
              uVar15 = uVar14 & 0xffffffff;
              if ((int)uVar14 == 0) {
                uVar15 = 0;
              }
              else {
                if (uVar16 != 48000) {
                  uVar15 = (uVar15 * 48000) / (ulonglong)uVar16;
                }
                if (0xffffffff < uVar15) {
                  uVar15 = 0xffffffff;
                }
              }
              if ((uVar15 & 0xffffffff) + (ulonglong)uVar8 < 0x100000000) {
                uVar9 = (ulonglong)((int)uVar15 + uVar8);
              }
              *(int *)(param_1 + 0x29) = (int)uVar9;
              *(undefined4 *)((longlong)param_1 + 0x14c) = 0;
            }
            uVar8 = (uint)uVar9;
            iVar6 = *(int *)((longlong)param_1 + 0x17c);
            iVar17 = 0;
            if (iVar6 == 0) {
              uVar16 = 0;
            }
            else {
              if ((int)*(float *)(param_1 + 0x2f) != 48000) {
                uVar8 = (uint)((uVar9 * (uint)(int)*(float *)(param_1 + 0x2f)) / 48000);
              }
              iVar17 = (int)param_1[0x2a];
              if (iVar17 == 0) {
                uVar16 = iVar6 - 1U;
                if (uVar8 < iVar6 - 1U) {
                  uVar16 = uVar8;
                }
              }
              else {
                uVar1 = *(uint *)(param_1 + 0x30);
                uVar16 = uVar8;
                if (uVar1 < uVar8) {
                  uVar16 = uVar8 - uVar1;
                  uVar18 = (*(int *)((longlong)param_1 + 0x184) - uVar1) + 1;
                  if (iVar17 == -1) {
                    uVar16 = uVar1 + uVar16 % uVar18;
                  }
                  else {
                    uVar7 = (iVar17 + 1) * uVar18 + uVar1;
                    if (uVar7 < uVar8) {
                      iVar17 = 0;
                      uVar16 = (*(int *)((longlong)param_1 + 0x184) - uVar7) + uVar8;
                      if (iVar6 - 1U <= uVar16) {
                        uVar16 = iVar6 - 1U;
                      }
                    }
                    else {
                      iVar17 = iVar17 - uVar16 / uVar18;
                      uVar16 = uVar1 + uVar16 % uVar18;
                    }
                  }
                }
              }
            }
            uVar9 = fmod_channel_set_loop_count(param_1[0x23],iVar17);
            if (0x1e < (uint)uVar9) {
              return uVar9;
            }
            if ((0x40000009U >> ((uint)uVar9 & 0x1f) & 1) == 0) {
              return uVar9;
            }
            if (uVar16 != 0) {
              uVar9 = fmod_channel_set_position(param_1[0x23],uVar16,2);
              if (0x1e < (uint)uVar9) {
                return uVar9;
              }
              if ((0x40000009U >> ((uint)uVar9 & 0x1f) & 1) == 0) {
                return uVar9;
              }
              *(uint *)((longlong)param_1 + 0x15c) = uVar16;
            }
          }
          *(undefined4 *)(param_1 + 0x2b) = 1;
          uVar9 = FUN_1809b0a50(param_1);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          if ((param_1[6] != 0) && ((ulonglong)param_1[6] < (ulonglong)param_1[7])) {
            param_1[6] = param_1[7];
          }
          uVar9 = (**(code **)(*param_1 + 0x120))(param_1);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          uVar9 = (**(code **)(*param_1 + 0x118))(param_1);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          uVar8 = fmod_channelcontrol_set_paused(param_1[0x23],0);
          if ((uVar8 != 0x1e) && (uVar8 != 3)) {
            if (uVar8 == 0) {
              return 0;
            }
            return (ulonglong)uVar8;
          }
        }
      }
      uVar9 = 0;
    }
    else {
      plVar10 = (longlong *)(**(code **)*param_1)(param_1);
      (**(code **)(*plVar10 + 0x30))(plVar10,&local_84);
      local_90 = (uint)local_75;
      local_98 = (uint)local_76;
      local_a0 = (uint)local_77;
      local_a8 = (uint)local_78;
      local_b0 = (uint)local_79;
      local_b8 = (uint)local_7a;
      local_c0 = (uint)local_7b;
      local_c8 = (longlong *)CONCAT44(local_c8._4_4_,(uint)local_7c);
      local_d0 = (uint)local_7e;
      local_d8 = (uint)local_80;
      FUN_1808456e0(local_70,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_84);
      uVar9 = 0;
      *(undefined4 *)(param_1 + 0x2b) = 2;
    }
  }
  else {
    uVar9 = 0x1c;
  }
  return uVar9;
}




/* FUN_1809b1b00 @ 0x1809b1b00 */

undefined8 FUN_1809b1b00(undefined8 param_1)

{
  FUN_180996190(param_1,2);
  return 0;
}




/* FUN_1809b1b20 @ 0x1809b1b20 */

undefined8
FUN_1809b1b20(longlong *param_1,undefined8 param_2,ulonglong param_3,uint param_4,float param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong local_res8;
  
  uVar5 = (ulonglong)param_4;
  if (param_1[0x23] == 0) {
    uVar2 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x88))();
    local_res8 = 0;
    uVar2 = FUN_180957a30(param_1[0x23],0,&local_res8);
    if ((((int)uVar2 == 0) &&
        (((local_res8 != 0 && (local_res8 <= param_3)) ||
         (uVar2 = FUN_18095a4c0(param_1[0x23],param_2,param_3,0), (int)uVar2 == 0)))) &&
       (uVar2 = FUN_180996190(param_1,3), (int)uVar2 == 0)) {
      puVar6 = (undefined8 *)(param_1[0x21] + 0xe8);
      for (puVar1 = (undefined8 *)*puVar6; puVar1 != puVar6; puVar1 = (undefined8 *)*puVar1) {
        uVar2 = FUN_180996190(param_1,*(undefined4 *)((longlong)puVar1 + 0x24));
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        if (puVar1 == puVar6) break;
      }
      uVar2 = fmod_channelcontrol_set_paused(*(undefined8 *)(*(longlong *)(param_1[0x23] + 0x2b0) + 0x78),0);
      if ((int)uVar2 == 0) {
        if (param_5 != 0.0) {
          uVar4 = (ulonglong)*(uint *)(param_1[0x23] + 0x1d4);
          if (param_5 * DAT_180b26924 != DAT_180b26e1c) {
            uVar3 = ((longlong)(param_5 * DAT_180b26924 * DAT_180b27554) & 0xffffffffU) * uVar4 >>
                    0x14;
            uVar4 = 0xffffffff;
            if (uVar3 < 0x100000000) {
              uVar4 = uVar3 & 0xffffffff;
            }
          }
          if (uVar4 + uVar5 < 0x100000000) {
            uVar5 = (ulonglong)(param_4 + (int)uVar4);
          }
          else {
            uVar5 = 0xffffffff;
          }
        }
        uVar2 = FUN_180953780(param_1[0x23] + 200,uVar5);
        if ((int)uVar2 == 0) {
          uVar2 = FUN_18095ab40(param_1[0x23]);
        }
      }
    }
  }
  return uVar2;
}




/* FUN_1809b1cc0 @ 0x1809b1cc0 */

undefined8
FUN_1809b1cc0(longlong *param_1,longlong param_2,longlong param_3,int param_4,float param_5,
             undefined4 param_6)

{
  longlong lVar1;
  int *piVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 local_res8 [2];
  
  lVar4 = 0;
  if (*(char *)((longlong)param_1 + 0x1fd) != '\0') {
    lVar1 = lVar4;
    if ((int)param_1[0x3e] != 2) {
      lVar1 = param_1[0x3b];
    }
    if (lVar1 != 0) {
      return 0x1c;
    }
  }
  piVar2 = (int *)FUN_180944110();
  if ((param_4 != *piVar2) || (param_5 != 0.0)) {
    lVar1 = param_1[0x22];
    param_1[0x3d] = param_2 + 0x40;
    uVar3 = fmod_channelcontrol_add_fade_point(lVar1,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = fmod_channelcontrol_set_fade_point_ramp(lVar1,param_1[0x3d],DAT_180b26e1c);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  uVar3 = (**(code **)(*param_1 + 0x118))(param_1);
  if ((((int)uVar3 == 0) && (uVar3 = (**(code **)(*param_1 + 0x120))(param_1), (int)uVar3 == 0)) &&
     (uVar3 = fmod_channelcontrol_set_delay(param_1[0x22],param_2,0,1), (int)uVar3 == 0)) {
    fmod_channelcontrol_get_dsp_clock(param_1[0x22],param_1 + 0x3c,0);
    param_1[7] = param_1[0x3c];
    uVar3 = fmod_channelcontrol_set_paused(param_1[0x22],0);
    if ((int)uVar3 == 0) {
      local_res8[0] = 0x3f800000;
      uVar3 = fmod_channelcontrol_get_pitch(param_1[0x22],local_res8);
      if ((int)uVar3 == 0) {
        if (param_3 != 0) {
          lVar4 = (param_1[0x3c] - param_2) + param_3;
        }
        uVar3 = (**(code **)(*param_1 + 0x158))
                          (param_1,param_1[0x3c],lVar4,param_4,param_5,
                           *(undefined4 *)((longlong)param_1 + 500),param_6);
      }
    }
  }
  return uVar3;
}




/* FUN_1809b1e70 @ 0x1809b1e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1809b1e70(longlong *param_1,undefined8 param_2,longlong param_3,uint param_4,float param_5)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  float fVar9;
  
  uVar6 = 1;
  param_1[0x24] = param_3;
  FUN_180996190(param_1,1);
  FUN_180996190(param_1,0x1d);
  fVar9 = (float)(**(code **)(*param_1 + 200))(param_1);
  fVar2 = DAT_180b26e1c;
  if (0.0 <= fVar9) {
    fVar1 = *(float *)(param_1 + 0x23);
    if ((fVar1 < 0.0) || (fVar9 == 0.0)) {
      lVar7 = 0;
    }
    else {
      uVar6 = 0;
      uVar5 = uVar6;
      if (0.0 < fVar1) {
        uVar5 = (uint)(longlong)(fVar1 * DAT_180b27338);
      }
      if (param_5 != 0.0) {
        uVar8 = (ulonglong)uVar5;
        if (param_5 * DAT_180b26924 != DAT_180b26e1c) {
          uVar4 = ((longlong)(param_5 * _DAT_180a6a1ec) & 0xffffffffU) * (ulonglong)uVar5 >> 0x14;
          uVar8 = 0xffffffff;
          if (uVar4 < 0x100000000) {
            uVar8 = uVar4 & 0xffffffff;
          }
        }
        if (uVar8 + param_4 < 0x100000000) {
          param_4 = param_4 + (int)uVar8;
        }
        else {
          param_4 = 0xffffffff;
        }
      }
      *(uint *)(param_1 + 0x26) = param_4;
      if (param_4 < uVar5) {
        uVar8 = (ulonglong)(uVar5 - param_4);
        fVar9 = fVar2 / fVar9;
        if (fVar9 != fVar2) {
          uVar4 = ((longlong)(fVar9 * DAT_180b27554) & 0xffffffffU) * uVar8 >> 0x14;
          uVar8 = 0xffffffff;
          if (uVar4 < 0x100000000) {
            uVar8 = uVar4 & 0xffffffff;
          }
        }
      }
      else {
        uVar8 = 0;
      }
      uVar5 = (uint)uVar8;
      if (*(uint *)(param_1[0x22] + 0x774) != 48000) {
        uVar5 = (uint)((*(uint *)(param_1[0x22] + 0x774) * uVar8) / 48000);
      }
      lVar7 = (ulonglong)uVar5 + param_1[6];
    }
    param_1[0x25] = lVar7;
    *(uint *)((longlong)param_1 + 0x134) = uVar6;
    *(uint *)(param_1 + 0x27) = *(uint *)(param_1 + 0x27) | 1;
    bVar3 = *(byte *)(param_1[0x21] + 0xb8) & 1;
    *(uint *)(param_1 + 0x27) =
         ~((bVar3 ^ 1) * 2) & ((uint)bVar3 + (uint)bVar3 | *(uint *)(param_1 + 0x27));
    return 0;
  }
  return 0x1c;
}




/* FUN_1809b2040 @ 0x1809b2040 */

undefined8
FUN_1809b2040(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x158) != 2) {
    return 0x1c;
  }
  *(undefined8 *)(param_1 + 0x130) = param_3;
  *(undefined8 *)(param_1 + 0x138) = param_3;
  *(undefined4 *)(param_1 + 0x14c) = param_5;
  *(undefined4 *)(param_1 + 0x150) = param_6;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x148) = param_4;
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x120) + 8))
                    (*(longlong **)(param_1 + 0x120),param_4,param_1 + 0x128);
  if ((int)uVar1 == 0) {
    uVar1 = fmod_guid_serialize(param_1);
    return uVar1;
  }
  return uVar1;
}




/* fmod_guid_deserialize @ 0x1809b20d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
fmod_guid_deserialize(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,int param_5,
             undefined8 param_6,undefined4 param_7)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined1 auStack_f8 [32];
  uint local_d8;
  uint local_d0;
  uint local_c8;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  undefined4 local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  int local_78;
  int local_74;
  undefined4 local_70 [2];
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  uVar2 = FUN_180996190(param_1,5);
  if ((((int)uVar2 == 0) && (uVar2 = FUN_180996190(param_1,6), (int)uVar2 == 0)) &&
     (uVar2 = FUN_180996190(param_1,7), (int)uVar2 == 0)) {
    *(undefined4 *)(param_1 + 0x1f8) = param_7;
    local_70[0] = 0x3f800000;
    uVar2 = fmod_channelcontrol_get_pitch(*(undefined8 *)(param_1 + 0x110),local_70);
    local_78 = (int)uVar2;
    if (local_78 == 0) {
      local_74 = -1;
      FUN_18094e710(*(longlong *)(param_1 + 400) + 200,*(longlong *)(param_1 + 0x238) + 0x10,
                    &local_78);
      if (local_74 == -1) {
        local_d8 = param_5;
        uVar2 = fmod_guid_unregister(param_1,param_2,param_3,param_4);
        iVar1 = (int)uVar2;
      }
      else {
        puVar4 = (undefined4 *)
                 (*(longlong *)(*(longlong *)(param_1 + 0x238) + 0xd8) + (longlong)local_74 * 0x14);
        local_88 = *puVar4;
        uStack_84 = puVar4[1];
        uStack_80 = puVar4[2];
        uStack_7c = puVar4[3];
        lVar3 = *(longlong *)(param_1 + 0x1c0);
        *(int *)(lVar3 + 0x24) = local_74;
        if (((*(int *)(lVar3 + 0x10) != 0) && (local_74 < *(int *)(lVar3 + 0x10))) &&
           (*(short *)(*(longlong *)(lVar3 + 8) + 8 + (longlong)local_74 * 0xc) != 0x1d)) {
          *(int *)(lVar3 + 0x28) = local_74;
        }
        lVar3 = (**(code **)(**(longlong **)(param_1 + 0x198) + 0x120))
                          (*(longlong **)(param_1 + 0x198),&local_88,
                           CONCAT71((int7)(int3)((uint)local_74 >> 8),1));
        if (lVar3 == 0) {
          local_90 = uStack_7c >> 0x18;
          local_b0 = uStack_80 >> 0x18;
          local_98 = uStack_7c >> 0x10 & 0xff;
          local_a0 = uStack_7c >> 8 & 0xff;
          local_a8 = uStack_7c & 0xff;
          local_b8 = uStack_80 >> 0x10 & 0xff;
          local_c0 = uStack_80 >> 8 & 0xff;
          local_d0 = uStack_84 >> 0x10;
          local_c8 = uStack_80 & 0xff;
          local_d8 = uStack_84 & 0xffff;
          FUN_1808456e0(local_68,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_88)
          ;
        }
        local_d0 = 0;
        local_d8 = local_78;
        uVar2 = FUN_1809b06f0(param_1,lVar3,param_2,param_3);
        iVar1 = (int)uVar2;
      }
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x1f8) == 0) {
          *(undefined1 *)(param_1 + 0x1fd) = 1;
        }
        else {
          puVar4 = (undefined4 *)FUN_180944110();
          local_d8 = 0;
          uVar2 = FUN_1809b0970(param_1,param_3,param_3,*puVar4);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}




/* FUN_1809b23a0 @ 0x1809b23a0 */

void FUN_1809b23a0(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5,uint param_6)

{
  int iVar1;
  undefined8 local_res8;
  
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x40] = param_3;
  param_1[0x48] = param_2;
  iVar1 = FUN_1809ac090();
  if (iVar1 == 0) {
    iVar1 = FUN_180996190(param_1,0x16);
    if (iVar1 == 0) {
      iVar1 = FUN_180996190(param_1,0x20);
      if (iVar1 == 0) {
        if (param_3 == 0) {
          param_3 = (ulonglong)param_6 + param_2;
        }
        local_res8 = 0;
        iVar1 = FUN_1809ac090(param_1,param_3,&local_res8);
        if (iVar1 == 0) {
          (**(code **)(*param_1 + 0x160))(param_1,param_3,local_res8);
        }
      }
    }
  }
  return;
}




/* FUN_1809b2450 @ 0x1809b2450 */

undefined8
FUN_1809b2450(longlong *param_1,ulonglong param_2,byte param_3,char param_4,char param_5,
             undefined1 *param_6)

{
  int iVar1;
  ulonglong uVar2;
  bool bVar3;
  char cVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong local_res8;
  
  cVar4 = FUN_1809b5dd0(param_1 + 0xf);
  if ((cVar4 == '\0') && (cVar4 = (**(code **)(*param_1 + 0xf8))(param_1), cVar4 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  cVar4 = (**(code **)(*param_1 + 0x100))(param_1);
  if ((param_4 != '\0') && ((bVar3 || (cVar4 != '\0')))) {
    param_3 = 0;
  }
  iVar1 = (int)param_1[0xd];
  if (iVar1 == 5) {
LAB_1809b25f1:
    *param_6 = 0;
    return 0;
  }
  if (iVar1 == 4) {
    if (param_3 == 0) goto LAB_1809b25f1;
  }
  else if ((param_3 == 0) && (bVar3)) {
    uVar5 = FUN_1809b77d0(param_1 + 0xf,param_2);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = (**(code **)(*param_1 + 0x108))(param_1,param_2);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    *(undefined4 *)(param_1 + 0xd) = 2;
    goto LAB_1809b25ca;
  }
  if ((cVar4 != '\0') && (uVar5 = (**(code **)(*param_1 + 0x108))(param_1,param_2), (int)uVar5 != 0)
     ) {
    return uVar5;
  }
  if (param_2 == 0) {
    param_2 = param_1[7];
  }
  if (((param_1[6] == 0) || ((ulonglong)param_1[6] < param_2)) ||
     ((param_3 == 0 && (param_5 == '\0')))) {
    (**(code **)(*param_1 + 0x70))(param_1,&local_res8);
    uVar6 = param_2;
    if ((local_res8 != 0) && (uVar6 = local_res8, param_2 < local_res8)) {
      uVar6 = param_2;
    }
    uVar2 = param_1[6];
    local_res8 = uVar6;
    if ((uVar2 != 0) && (uVar6 <= uVar2)) {
      local_res8 = uVar2;
    }
    uVar5 = (**(code **)(*param_1 + 0x78))(param_1,local_res8,param_3);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    *(uint *)(param_1 + 0xd) = param_3 + 3;
  }
  else {
    *(undefined4 *)(param_1 + 0xd) = 5;
    uVar5 = (**(code **)(*param_1 + 0x98))();
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
LAB_1809b25ca:
  if ((iVar1 == 4) || (1 < (int)param_1[0xd] - 4U)) {
    *param_6 = 0;
  }
  else {
    *param_6 = 1;
  }
  return 0;
}




/* FUN_1809b2620 @ 0x1809b2620 */

undefined8 FUN_1809b2620(longlong param_1,ulonglong param_2,undefined1 param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong *plVar9;
  char local_res8;
  undefined7 uStackX_9;
  
  plVar9 = (longlong *)0x0;
  plVar5 = (longlong *)(*(longlong *)(param_1 + 8) + -0x20);
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar5 = plVar9;
  }
  plVar7 = plVar9;
  if (plVar5 != (longlong *)0x0) {
    plVar7 = plVar5 + 4;
  }
  while (plVar7 != (longlong *)(param_1 + 8)) {
    uVar8 = param_2;
    if (param_2 == 0) {
      plVar5 = plVar7 + 3;
      if (plVar7 == (longlong *)0x0) {
        plVar5 = (longlong *)&DAT_00000038;
      }
      lVar1 = *plVar5;
      iVar2 = FUN_180952650(*(longlong *)(param_1 + 0x58) + 200,0);
      uVar8 = iVar2 + lVar1;
    }
    puVar3 = (ulonglong *)(plVar7 + 2);
    if (plVar7 == (longlong *)0x0) {
      puVar3 = (ulonglong *)&DAT_00000030;
    }
    if (*puVar3 < uVar8) {
      plVar5 = plVar7 + -4;
      if (plVar7 == (longlong *)0x0) {
        plVar5 = plVar9;
      }
      (**(code **)(*plVar5 + 0x70))(plVar5);
      if ((CONCAT71(uStackX_9,local_res8) == 0) || (uVar8 < CONCAT71(uStackX_9,local_res8))) {
        (**(code **)(*plVar5 + 0x78))(plVar5,uVar8,param_3);
      }
    }
    else {
      plVar5 = plVar7 + -4;
      if (plVar7 == (longlong *)0x0) {
        plVar5 = plVar9;
      }
      *(undefined4 *)(plVar5 + 0xd) = 5;
      uVar4 = (**(code **)(*plVar5 + 0x98))(plVar5);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    if (plVar7 == (longlong *)(param_1 + 8)) break;
    plVar5 = (longlong *)(*plVar7 + -0x20);
    if (*plVar7 == 0) {
      plVar5 = plVar9;
    }
    plVar7 = plVar9;
    if (plVar5 != (longlong *)0x0) {
      plVar7 = plVar5 + 4;
    }
  }
  plVar5 = (longlong *)(*(longlong *)(param_1 + 8) + -0x20);
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar5 = plVar9;
  }
  plVar7 = plVar9;
  if (plVar5 != (longlong *)0x0) {
    plVar7 = plVar5 + 4;
  }
  while( true ) {
    if (plVar7 == (longlong *)(param_1 + 8)) {
      return 0;
    }
    plVar5 = plVar7 + -4;
    if (plVar7 == (longlong *)0x0) {
      plVar5 = plVar9;
    }
    plVar6 = (longlong *)(*plVar7 + -0x20);
    if (*plVar7 == 0) {
      plVar6 = plVar9;
    }
    plVar7 = plVar9;
    if (plVar6 != (longlong *)0x0) {
      plVar7 = plVar6 + 4;
    }
    local_res8 = '\0';
    uVar4 = FUN_1809b2450(plVar5,param_2,param_3,0,0,&local_res8);
    if ((int)uVar4 != 0) break;
    if (((local_res8 != '\0') && (*(longlong *)(param_1 + 0x68) == 0)) &&
       (uVar4 = FUN_180959190(*(undefined8 *)(param_1 + 0x58),plVar5), (int)uVar4 != 0)) {
      return uVar4;
    }
  }
  return uVar4;
}




/* FUN_1809b2810 @ 0x1809b2810 */

void FUN_1809b2810(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  float local_res8 [2];
  ulonglong local_res18 [2];
  
  if (*(longlong *)(param_1 + 0x118) != 0) {
    uVar1 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x118) + 0x2b0) + 0x78);
    local_res18[0] = 0;
    iVar3 = fmod_channelcontrol_get_delay(uVar1,local_res18,0,0);
    if (iVar3 == 0) {
      local_res8[0] = 0.0;
      iVar3 = fmod_channelcontrol_get_pitch(uVar1,local_res8);
      if (iVar3 == 0) {
        uVar2 = *(ulonglong *)(param_1 + 0x38);
        if (*(ulonglong *)(param_1 + 0x38) < local_res18[0]) {
          uVar2 = local_res18[0];
        }
        lVar4 = 0;
        if (0 < (longlong)(param_2 - uVar2)) {
          lVar4 = param_2 - uVar2;
        }
        FUN_180959090(*(longlong *)(param_1 + 0x118),
                      (longlong)((float)lVar4 * local_res8[0] + DAT_180b26c6c) +
                      *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x118) + 0x2b0) + 0x30));
      }
    }
    return;
  }
  return;
}




/* FUN_1809b28f0 @ 0x1809b28f0 */

void FUN_1809b28f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                  undefined8 param_5,undefined1 param_6)

{
  longlong lVar1;
  
  lVar1 = FUN_1809ac570(param_1,param_2,param_6);
  if (lVar1 != 0) {
    FUN_1809b2960(param_1,lVar1,param_3,param_4);
    return;
  }
  return;
}




/* FUN_1809b2960 @ 0x1809b2960 */

undefined8
FUN_1809b2960(longlong param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
             undefined1 param_5,undefined1 param_6)

{
  undefined8 uVar1;
  char local_18 [16];
  
  local_18[0] = '\0';
  uVar1 = FUN_1809b2450(param_2,param_3,param_4,param_5,param_6,local_18);
  if ((int)uVar1 == 0) {
    if ((local_18[0] != (char)uVar1) && (*(longlong *)(param_1 + 0x68) == 0)) {
      uVar1 = FUN_180959190(*(undefined8 *)(param_1 + 0x58),param_2);
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1809b29e0 @ 0x1809b29e0 */

undefined8 FUN_1809b29e0(longlong param_1,longlong *param_2,ulonglong param_3,uint param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  uint *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  uint local_res20 [2];
  ulonglong local_58 [2];
  longlong local_48;
  longlong lStack_40;
  
  if ((int)param_4 < 1) {
    return 0x1c;
  }
  plVar5 = (longlong *)0x0;
  plVar1 = (longlong *)(param_1 + 8);
  plVar7 = (longlong *)(*(longlong *)(param_1 + 8) + -0x20);
  if (*(longlong *)(param_1 + 8) == 0) {
    plVar7 = plVar5;
  }
  plVar9 = plVar5;
  if (plVar7 != (longlong *)0x0) {
    plVar9 = plVar7 + 4;
  }
  if (plVar9 != plVar1) {
    plVar10 = (longlong *)0x0;
    plVar7 = plVar5;
    local_res20[0] = param_4;
    do {
      plVar8 = plVar9 + -4;
      if (plVar9 == (longlong *)0x0) {
        plVar8 = plVar10;
      }
      plVar2 = (longlong *)(**(code **)*plVar8)(plVar8);
      (**(code **)(*plVar2 + 0x30))(plVar2,&local_48);
      if ((local_48 == *param_2) && (lStack_40 == param_2[1])) {
        puVar3 = (uint *)(plVar9 + 9);
        if (plVar9 == (longlong *)0x0) {
          puVar3 = (uint *)&DAT_00000068;
        }
        if ((((*puVar3 & 0xfffffffc) == 0) && (*puVar3 != 2)) &&
           (plVar5 = (longlong *)(ulonglong)((int)plVar5 + 1), plVar7 == (longlong *)0x0)) {
          plVar7 = plVar8;
        }
        iVar6 = (int)plVar5;
        if (plVar9 == plVar1) break;
      }
      iVar6 = (int)plVar5;
      plVar8 = (longlong *)(*plVar9 + -0x20);
      if (*plVar9 == 0) {
        plVar8 = plVar10;
      }
      plVar9 = plVar10;
      if (plVar8 != (longlong *)0x0) {
        plVar9 = plVar8 + 4;
      }
    } while (plVar9 != plVar1);
    if ((int)local_res20[0] <= iVar6) {
      (**(code **)(*plVar7 + 0x70))(plVar7,local_58);
      if ((local_58[0] == 0) || (param_3 < local_58[0])) {
        local_58[0] = param_3;
      }
      local_res20[0] = local_res20[0] & 0xffffff00;
      uVar4 = FUN_1809b2450(plVar7,local_58[0],1,0,0,local_res20);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (((char)local_res20[0] != (char)uVar4) && (*(longlong *)(param_1 + 0x68) == 0)) {
        uVar4 = FUN_180959190(*(undefined8 *)(param_1 + 0x58),plVar7);
        return uVar4;
      }
    }
  }
  return 0;
}




/* FUN_1809b2bc0 @ 0x1809b2bc0 */

undefined8 FUN_1809b2bc0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  
  plVar1 = *(longlong **)(param_1 + 0x120);
  if (param_2 != plVar1) {
    uVar5 = *(undefined8 *)(param_1 + 0x128);
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(longlong **)(param_1 + 0x120) = param_2;
    if (*(longlong *)(param_1 + 0x118) != 0) {
      uVar4 = fmod_channelcontrol_stop();
      if (0x1e < (uint)uVar4) {
        return uVar4;
      }
      if ((0x40000009U >> ((uint)uVar4 & 0x1f) & 1) == 0) {
        return uVar4;
      }
    }
    uVar5 = (**(code **)(*plVar1 + 0x30))(plVar1,uVar5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = (**(code **)(**(longlong **)(param_1 + 0x120) + 8))
                      (*(longlong **)(param_1 + 0x120),0,param_1 + 0x128);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (*(int *)(param_1 + 0x158) != 2) {
      iVar2 = (**(code **)(**(longlong **)(param_1 + 0x120) + 0x40))();
      if ((iVar2 == 2) &&
         (uVar5 = (**(code **)(**(longlong **)(param_1 + 0x120) + 0x48))
                            (*(longlong **)(param_1 + 0x120),1), (int)uVar5 != 0)) {
        return uVar5;
      }
      if ((*(uint *)(param_1 + 0x15c) != 0) && (*(float *)(param_1 + 0x178) != 0.0)) {
        fVar6 = ((float)*(uint *)(param_1 + 0x15c) / *(float *)(param_1 + 0x178)) * DAT_180b27474;
        if (fVar6 <= 0.0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (undefined4)(longlong)(fVar6 * DAT_180b27338);
        }
        *(undefined4 *)(param_1 + 0x148) = uVar3;
      }
      *(undefined4 *)(param_1 + 0x158) = 0;
      *(undefined8 *)(param_1 + 0x118) = 0;
      uVar5 = fmod_guid_serialize(param_1);
      return uVar5;
    }
  }
  return 0;
}




/* FUN_1809b2d30 @ 0x1809b2d30 */

undefined8 FUN_1809b2d30(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  int iVar2;
  bool bVar3;
  longlong *plVar4;
  uint *puVar5;
  longlong *plVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  int iVar12;
  char cVar13;
  char local_res8 [8];
  uint in_stack_ffffffffffffffc8;
  
  plVar11 = (longlong *)0x0;
  iVar2 = *(int *)(*(longlong *)(param_1 + 0x238) + 0xf0);
  if (iVar2 != 0x7fffffff) {
    plVar1 = (longlong *)(param_1 + 0x140);
    iVar12 = 0;
    plVar6 = (longlong *)(*plVar1 + -0x20);
    if (*plVar1 == 0) {
      plVar6 = plVar11;
    }
    plVar10 = plVar11;
    plVar4 = plVar11;
    if (plVar6 != (longlong *)0x0) {
      plVar10 = plVar6 + 4;
    }
    while (plVar10 != plVar1) {
      puVar5 = (uint *)(plVar10 + 9);
      if (plVar10 == (longlong *)0x0) {
        puVar5 = (uint *)&DAT_00000068;
      }
      if (((*puVar5 & 0xfffffffc) == 0) && (*puVar5 != 2)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      plVar6 = (longlong *)(ulonglong)((int)plVar4 + 1);
      if (!bVar3) {
        plVar6 = plVar4;
      }
      iVar12 = (int)plVar6;
      if (plVar10 == plVar1) break;
      plVar9 = (longlong *)(*plVar10 + -0x20);
      if (*plVar10 == 0) {
        plVar9 = plVar11;
      }
      plVar10 = plVar11;
      plVar4 = plVar6;
      if (plVar9 != (longlong *)0x0) {
        plVar10 = plVar9 + 4;
      }
    }
    iVar12 = iVar12 - iVar2;
    if (*(int *)(*(longlong *)(param_1 + 0x238) + 0xf4) == 2) {
      for (; -1 < iVar12; iVar12 = iVar12 + -1) {
        cVar13 = '\0';
        plVar6 = (longlong *)(*plVar1 + -0x20);
        if (*plVar1 == 0) {
          plVar6 = plVar11;
        }
        while( true ) {
          plVar10 = plVar11;
          if ((plVar6 != (longlong *)0x0) && (plVar10 = plVar6 + 4, plVar6 + 4 == plVar1))
          goto LAB_1809b2ed6;
          puVar5 = (uint *)(plVar10 + 9);
          if (plVar10 == (longlong *)0x0) {
            puVar5 = (uint *)&DAT_00000068;
          }
          if (((*puVar5 & 0xfffffffc) == 0) && (*puVar5 != 2)) break;
          if (plVar10 == plVar1) goto LAB_1809b2ed6;
          plVar6 = (longlong *)(*plVar10 + -0x20);
          if (*plVar10 == 0) {
            plVar6 = plVar11;
          }
        }
        local_res8[0] = '\0';
        plVar6 = plVar10 + -4;
        if (plVar10 == (longlong *)0x0) {
          plVar6 = plVar11;
        }
        in_stack_ffffffffffffffc8 = in_stack_ffffffffffffffc8 & 0xffffff00;
        uVar8 = FUN_1809b2450(plVar6,param_2,1,0,in_stack_ffffffffffffffc8,local_res8);
        cVar13 = local_res8[0];
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        if (local_res8[0] == '\0') break;
        if ((*(longlong *)(param_1 + 0x1a0) == 0) &&
           (uVar8 = FUN_180959190(*(undefined8 *)(param_1 + 400),plVar6), (int)uVar8 != 0)) {
          return uVar8;
        }
LAB_1809b2ed6:
        if (cVar13 == '\0') break;
      }
    }
    if (-1 < iVar12) {
      return 0;
    }
  }
  puVar7 = (undefined4 *)FUN_180944110();
  uVar8 = fmod_guid_unregister(param_1,param_2,0,*puVar7,0);
  if ((int)uVar8 == 0) {
    *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x250) + 1;
    return 0;
  }
  return uVar8;
}




/* fmod_playback_instrument_seek @ 0x1809b2f40 */

undefined8 fmod_playback_instrument_seek(longlong param_1,ulonglong param_2)

{
  bool bVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  char local_res8 [8];
  
  plVar7 = (longlong *)(param_1 + 8);
  plVar8 = (longlong *)0x0;
  plVar6 = (longlong *)(*(longlong *)(param_1 + 0x10) + -0x20);
  if (*(longlong *)(param_1 + 0x10) == 0) {
    plVar6 = plVar8;
  }
  plVar3 = plVar6 + 4;
  if (plVar6 == (longlong *)0x0) {
    plVar3 = plVar8;
  }
  plVar9 = plVar8;
  if (plVar3 != plVar7) {
    plVar9 = plVar6;
  }
  plVar6 = (longlong *)(*plVar7 + -0x20);
  if (*plVar7 == 0) {
    plVar6 = plVar8;
  }
  if (plVar6 != (longlong *)0x0) {
    plVar8 = plVar6 + 4;
  }
  if (plVar9 != (longlong *)0x0) {
    do {
      plVar6 = plVar8 + -4;
      if (plVar8 == (longlong *)0x0) {
        plVar6 = (longlong *)0x0;
      }
      lVar5 = plVar6[0xd];
      FUN_1809b7b40(plVar6 + 0xf,param_2);
      if ((ulonglong)plVar6[6] <= param_2) {
        *(uint *)((longlong)plVar6 + 0x6c) = *(uint *)((longlong)plVar6 + 0x6c) | 8;
      }
      if ((int)plVar6[0xd] == 0) {
        if ((*(uint *)((longlong)plVar6 + 0x6c) >> 3 & 1) != 0) {
          *(undefined4 *)(plVar6 + 0xd) = 1;
        }
      }
      else if ((((int)plVar6[0xd] == 2) && (cVar2 = FUN_1809b5d10(plVar6 + 0xf), cVar2 != '\0')) &&
              (cVar2 = (**(code **)(*plVar6 + 0x110))(plVar6), cVar2 != '\0')) {
        *(undefined4 *)(plVar6 + 0xd) = 5;
        uVar4 = (**(code **)(*plVar6 + 0x98))(plVar6);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        *(undefined4 *)(plVar6 + 0xd) = 5;
      }
      uVar4 = (**(code **)(*plVar6 + 0xe8))(plVar6,param_2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      local_res8[0] = (char)uVar4;
      uVar4 = (**(code **)(*plVar6 + 0xf0))(plVar6,local_res8);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (local_res8[0] == (char)uVar4) {
        *(undefined4 *)(plVar6 + 0xd) = 5;
      }
      if (((int)lVar5 - 4U < 2) || ((int)plVar6[0xd] != 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (((bVar1) && (*(longlong *)(param_1 + 0x68) == 0)) &&
         (uVar4 = FUN_180959190(*(undefined8 *)(param_1 + 0x58),plVar6), (int)uVar4 != 0)) {
        return uVar4;
      }
      if (plVar8 != plVar7) {
        lVar5 = *plVar8 + -0x20;
        if (*plVar8 == 0) {
          lVar5 = 0;
        }
        if (lVar5 == 0) {
          plVar8 = (longlong *)0x0;
        }
        else {
          plVar8 = (longlong *)(lVar5 + 0x20);
        }
      }
    } while (plVar6 != plVar9);
  }
  lVar5 = *(longlong *)(param_1 + 8);
  plVar7 = (longlong *)(lVar5 + -0x20);
  if (lVar5 == 0) {
    plVar7 = (longlong *)0x0;
  }
  plVar8 = (longlong *)0x0;
  if (plVar7 != (longlong *)0x0) {
    plVar8 = plVar7 + 4;
  }
  while (plVar8 != (longlong *)(param_1 + 8)) {
    plVar6 = (longlong *)0x0;
    plVar7 = plVar8 + -4;
    if (plVar8 == (longlong *)0x0) {
      plVar7 = plVar6;
    }
    plVar3 = (longlong *)(*plVar8 + -0x20);
    if (*plVar8 == 0) {
      plVar3 = plVar6;
    }
    if (plVar3 != (longlong *)0x0) {
      plVar6 = plVar3 + 4;
    }
    plVar8 = plVar6;
    if ((int)plVar7[0xd] == 5) {
      (**(code **)(*plVar7 + 0x30))(plVar7,0);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar7,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_instrument.cpp",
                    0xf81,1);
    }
  }
  return 0;
}




/* FUN_1809b31a0 @ 0x1809b31a0 */

ulonglong FUN_1809b31a0(longlong *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  float fVar10;
  longlong *local_res8;
  undefined8 local_res18;
  longlong local_res20;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (((int)param_1[0xd] - 1U & 0xfffffffd) != 0) {
    return 0;
  }
  lVar4 = (**(code **)*param_1)();
  iVar1 = *(int *)(lVar4 + 0xd8);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    local_48 = *(undefined4 *)(lVar4 + 0xdc);
    uStack_44 = *(undefined4 *)(lVar4 + 0xe0);
    uStack_40 = *(undefined4 *)(lVar4 + 0xe4);
    uStack_3c = *(undefined4 *)(lVar4 + 0xe8);
    uVar9 = 0;
    uVar5 = FUN_1809a2570(param_1[0x16],&local_48,&local_res8);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (local_res8 == (longlong *)0x0) {
      return 0;
    }
    if ((int)local_res8[1] == 0) {
      return 0;
    }
    iVar7 = 0;
    lVar4 = 0;
    while (*(int *)(*local_res8 + lVar4 * 4) == -1) {
      iVar7 = iVar7 + 1;
      lVar4 = lVar4 + 1;
      if (lVar4 == (int)local_res8[1]) {
        return 0;
      }
    }
    iVar8 = *(int *)(*local_res8 + (longlong)iVar7 * 4);
    if (iVar8 == -1) {
      return 0;
    }
    do {
      do {
        lVar4 = *(longlong *)(local_res8[2] + 8 + (longlong)iVar8 * 0x10);
        iVar2 = FUN_180957e60(lVar4);
        if (((iVar2 != 2) && (*(longlong *)(lVar4 + 0x350) == 0)) &&
           (uVar3 = FUN_18095af40(lVar4,-(iVar1 != 0) & 3,0), uVar3 != 0)) {
          uVar9 = (ulonglong)uVar3;
        }
      } while ((iVar8 != -1) &&
              (iVar8 = *(int *)(local_res8[2] + 4 + (longlong)iVar8 * 0x10), iVar8 != -1));
      if (iVar7 == -1) {
        iVar7 = 0;
      }
      else {
        iVar7 = iVar7 + 1;
      }
      if (iVar7 == (int)local_res8[1]) {
        return uVar9;
      }
      lVar4 = (longlong)iVar7;
      piVar6 = (int *)(*local_res8 + lVar4 * 4);
      while (*piVar6 == -1) {
        iVar7 = iVar7 + 1;
        lVar4 = lVar4 + 1;
        piVar6 = piVar6 + 1;
        if (lVar4 == (int)local_res8[1]) {
          return uVar9;
        }
      }
      iVar8 = *(int *)(*local_res8 + (longlong)iVar7 * 4);
    } while (iVar8 != -1);
    return uVar9;
  }
  if (iVar1 == 2) {
    local_48 = *(undefined4 *)(lVar4 + 0xdc);
    uStack_44 = *(undefined4 *)(lVar4 + 0xe0);
    uStack_40 = *(undefined4 *)(lVar4 + 0xe4);
    uStack_3c = *(undefined4 *)(lVar4 + 0xe8);
    lVar4 = (**(code **)(*param_1 + 0x38))(param_1);
    lVar4 = FUN_180957670(*(undefined8 *)(lVar4 + 0x18),&local_48);
    if (lVar4 == 0) {
      return 0;
    }
    fVar10 = *(float *)(param_1 + 0x17);
  }
  else {
    if (iVar1 != 3) {
      if (iVar1 != 4) {
        return 0;
      }
      local_48 = *(undefined4 *)(lVar4 + 0xdc);
      uStack_44 = *(undefined4 *)(lVar4 + 0xe0);
      uStack_40 = *(undefined4 *)(lVar4 + 0xe4);
      uStack_3c = *(undefined4 *)(lVar4 + 0xe8);
      uVar5 = FUN_1809a2570(param_1[0x16],&local_48,&local_res20);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if ((local_res20 != 0) && (99 < *(int *)(local_res20 + 0x30))) {
        return 0;
      }
      local_48 = *(undefined4 *)(lVar4 + 0xdc);
      uStack_44 = *(undefined4 *)(lVar4 + 0xe0);
      uStack_40 = *(undefined4 *)(lVar4 + 0xe4);
      uStack_3c = *(undefined4 *)(lVar4 + 0xe8);
      local_res8 = (longlong *)0x0;
      local_res18 = 0;
      uVar5 = FUN_1809a0d70(param_1[0x16],&local_48,&local_res8,&local_res18);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (local_res8 != (longlong *)0x0) {
        lVar4 = (**(code **)local_res8[1])(local_res8 + 1);
        if (((*(uint *)(lVar4 + 0xf8) >> 2 & 1) == 0) &&
           (uVar5 = FUN_1809593b0(local_res8), (int)uVar5 != 0)) {
          return uVar5;
        }
        lVar4 = (**(code **)(*param_1 + 0x38))(param_1);
        lVar4 = *(longlong *)(lVar4 + 0x18);
        uVar5 = FUN_1809b4910(local_res8 + 5,lVar4 + 0x28);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        uVar5 = FUN_1809577a0(local_res8);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        uVar5 = FUN_1809579f0(lVar4,local_res18);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        uVar5 = FUN_18095ab40(local_res8);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        uVar5 = FUN_180959e20(local_res8);
        return uVar5;
      }
      return 0;
    }
    local_48 = *(undefined4 *)(lVar4 + 0xdc);
    uStack_44 = *(undefined4 *)(lVar4 + 0xe0);
    uStack_40 = *(undefined4 *)(lVar4 + 0xe4);
    uStack_3c = *(undefined4 *)(lVar4 + 0xe8);
    lVar4 = (**(code **)(*param_1 + 0x38))(param_1);
    lVar4 = FUN_180957670(*(undefined8 *)(lVar4 + 0x18),&local_48);
    if (lVar4 == 0) {
      return 0;
    }
    fVar10 = *(float *)(lVar4 + 0x20) + *(float *)(param_1 + 0x17);
  }
  uVar5 = FUN_1809b9640(lVar4,fVar10,0);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  return 0;
}




/* FUN_1809b3500 @ 0x1809b3500 */

undefined8 FUN_1809b3500(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 local_res8;
  
  uVar1 = param_1[0x3a];
  uVar8 = *(uint *)((longlong)param_1 + 500) + param_2;
  if ((uVar1 != 0) && (uVar1 <= uVar8)) {
    uVar8 = uVar1;
  }
  uVar1 = param_1[6];
  if ((uVar1 == 0) || (uVar1 <= uVar8)) {
    uVar2 = param_1[7];
    uVar9 = uVar2;
    if ((uVar1 != 0) && (uVar9 = uVar1, uVar1 <= uVar2)) {
      uVar9 = uVar2;
    }
    local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
    uVar6 = fmod_channelcontrol_get_pitch(param_1[0x22],&local_res8);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    lVar5 = (longlong)((float)(longlong)(uVar8 - uVar9) * (float)local_res8) + param_1[0x3c];
    lVar7 = 0;
    if (0 < lVar5) {
      lVar7 = lVar5;
    }
  }
  else {
    lVar7 = 0;
  }
  if ((*(char *)((longlong)param_1 + 0x1fd) == '\0') &&
     (uVar6 = (**(code **)(*param_1 + 0x160))(param_1,lVar7,uVar8), (int)uVar6 != 0)) {
    return uVar6;
  }
  if ((param_1[0x3a] == 0) || (param_2 < (ulonglong)param_1[0x3a])) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  local_res8 = 0;
  uVar6 = FUN_1809abff0(param_1,param_2,&local_res8);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  if (bVar3) {
    uVar6 = FUN_1809b37f0(param_1,local_res8);
    iVar4 = (int)uVar6;
  }
  else {
    if (uVar8 < param_2) {
      return 0x1c;
    }
    uVar6 = FUN_1809b37f0(param_1,local_res8);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    if (param_1[0x39] == 0) goto LAB_1809b364a;
    uVar6 = FUN_1809b0e10(param_1);
    iVar4 = (int)uVar6;
  }
  if (iVar4 != 0) {
    return uVar6;
  }
LAB_1809b364a:
  if ((param_1[0x3a] != 0) && ((ulonglong)param_1[0x3a] < param_2)) {
    *(undefined1 *)((longlong)param_1 + 0x1fd) = 1;
  }
  return 0;
}




/* FUN_1809b36c0 @ 0x1809b36c0 */

undefined8 FUN_1809b36c0(longlong *param_1,ulonglong param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  char local_res8 [8];
  undefined1 local_res18 [16];
  
  if (((int)param_1[0x2b] == 0) && (uVar2 = fmod_guid_serialize(), (int)uVar2 != 0)) {
    return uVar2;
  }
  if ((int)param_1[0x2b] == 1) {
    uVar2 = (**(code **)(*(longlong *)param_1[0x24] + 0x18))
                      ((longlong *)param_1[0x24],param_1[0x25],local_res8);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (local_res8[0] == (char)uVar2) {
      param_1[0x2e] = 0;
      *(undefined4 *)(param_1 + 0xd) = 5;
      uVar2 = (**(code **)(*param_1 + 0x98))(param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    else if ((int)param_1[0xd] == 3) {
      if (((int)param_1[0x2a] == -1) && ((ulonglong)param_1[0x27] <= param_2)) {
        *(undefined4 *)(param_1 + 0x2a) = 0;
        fmod_channel_set_loop_count(param_1[0x23],0);
      }
      FUN_1809b0a50(param_1);
    }
  }
  local_res18[0] = 0;
  if (((*(uint *)((longlong)param_1 + 0x154) >> 3 & 1) != 0) &&
     (iVar1 = fmod_channelcontrol_is_playing(param_1[0x23],local_res18), iVar1 != 0)) {
    *(uint *)((longlong)param_1 + 0x154) = *(uint *)((longlong)param_1 + 0x154) & 0xfffffff7;
    lVar3 = (**(code **)(*param_1 + 0x38))(param_1);
    uVar2 = FUN_180957840(*(undefined8 *)(lVar3 + 0x18),0x4000,param_1[0x2e]);
    return uVar2;
  }
  return 0;
}




/* FUN_1809b37f0 @ 0x1809b37f0 */

undefined8 FUN_1809b37f0(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = fmod_playback_instrument_seek(param_1 + 0x138);
  if ((int)uVar1 == 0) {
    if (*(int *)(param_1 + 0x1f0) == 2) {
      uVar1 = FUN_1809ac420(param_1 + 0x138,(int *)(param_1 + 0x1f0),param_1 + 0x1d8);
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1809b3850 @ 0x1809b3850 */

undefined8 FUN_1809b3850(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  uVar6 = param_2[1];
  plVar8 = (longlong *)0x0;
  plVar1 = (longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x18) = *param_2;
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  uVar6 = param_2[3];
  *(undefined8 *)(param_1 + 0x28) = param_2[2];
  *(undefined8 *)(param_1 + 0x30) = uVar6;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar3 = *(undefined4 *)(param_2 + 5);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  *(undefined4 *)(param_1 + 0x44) = uVar4;
  plVar7 = (longlong *)(*plVar1 + -0x20);
  if (*plVar1 == 0) {
    plVar7 = plVar8;
  }
  plVar5 = plVar8;
  if (plVar7 != (longlong *)0x0) {
    plVar5 = plVar7 + 4;
  }
  while( true ) {
    if (plVar5 == plVar1) {
      return 0;
    }
    plVar7 = plVar5 + -4;
    if (plVar5 == (longlong *)0x0) {
      plVar7 = plVar8;
    }
    uVar6 = (**(code **)(*plVar7 + 0xc0))
                      (plVar7,param_2,*(undefined1 *)(param_1 + 0x79),
                       *(undefined1 *)(param_1 + 0x78));
    if ((int)uVar6 != 0) break;
    if (plVar5 == plVar1) {
      return 0;
    }
    plVar7 = (longlong *)(*plVar5 + -0x20);
    if (*plVar5 == 0) {
      plVar7 = plVar8;
    }
    plVar5 = plVar8;
    if (plVar7 != (longlong *)0x0) {
      plVar5 = plVar7 + 4;
    }
  }
  return uVar6;
}




/* FUN_1809b3920 @ 0x1809b3920 */

undefined8 FUN_1809b3920(longlong param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0x1f8) == 0) {
    *(undefined1 *)(param_1 + 0x1fd) = 1;
  }
  else {
    puVar1 = (undefined4 *)FUN_180944110();
    uVar2 = FUN_1809b0970(param_1,param_2,*(undefined8 *)(param_1 + 0x200),*puVar1,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_1809b3980 @ 0x1809b3980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809b3980(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int *piVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_1c8 [32];
  float local_1a8;
  uint local_1a4;
  uint local_1a0;
  ulonglong local_198;
  longlong local_190;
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
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  ulonglong local_90;
  ulonglong local_88;
  
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  if (*(ulonglong *)(param_1 + 0x240) < param_3) {
    fVar19 = 0.0;
    uVar16 = param_3;
    if (0.0 < *(float *)(param_1 + 0x254)) {
      fVar21 = *(float *)(param_1 + 0x254) * DAT_180b26924;
      uVar14 = 0;
      uVar3 = 0;
      if (*(longlong *)(param_1 + 0x200) != 0) {
        local_198 = 0;
        uVar4 = FUN_1809ac090(param_1,*(undefined8 *)(param_1 + 0x200),&local_198);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar16 = local_198;
        if (param_3 < local_198) {
          uVar16 = param_3;
        }
      }
      if (*(int *)(param_1 + 0x24c) < 0x21) {
        iVar2 = *(int *)(param_1 + 0x24c) - *(int *)(param_1 + 0x250);
      }
      else {
        iVar2 = 0x20;
      }
      local_1a0 = 0;
      uVar4 = (*(code *)**(undefined8 **)(*(longlong *)(param_1 + 400) + 8))();
      uVar1 = FUN_1809922c0(uVar4);
      fVar17 = DAT_180b26e1c;
      piVar13 = (int *)(*(longlong *)(param_1 + 0x238) + 0x108);
      local_190 = (longlong)iVar2;
      if (*piVar13 == 0) {
        fVar18 = *(float *)(param_1 + 0x248);
        local_1a4 = *(uint *)(*(longlong *)(param_1 + 0x108) + 0x774);
        uVar15 = (ulonglong)local_1a4;
        fVar20 = ((float)(longlong)(uVar16 - *(longlong *)(param_1 + 0x240)) / (float)uVar15) *
                 fVar21;
        uVar5 = uVar14;
        uVar6 = uVar14;
        if (fVar18 < fVar20) {
          do {
            fVar20 = fVar20 - fVar18;
            fVar19 = fVar19 + fVar18;
            if (uVar1 == 2) {
              if ((longlong)uVar5 < local_190) {
                local_1a0 = (int)uVar6 + 1;
                uVar6 = (ulonglong)local_1a0;
                *(float *)((longlong)&local_188 + uVar5 * 4) = fVar19;
                uVar5 = uVar5 + 1;
              }
              else if (0x20 < *(int *)(param_1 + 0x24c)) {
                memmove(&local_188,(void *)((longlong)&local_188 + 4),0x7c);
                local_110 = CONCAT44(fVar19,(undefined4)local_110);
              }
            }
            else if ((0x20 < *(int *)(param_1 + 0x24c)) ||
                    (*(int *)(param_1 + 0x250) < *(int *)(param_1 + 0x24c))) {
              uVar6 = *(ulonglong *)(param_1 + 0x30);
              uVar11 = (longlong)((fVar19 / fVar21) * (float)uVar15) +
                       *(longlong *)(param_1 + 0x240);
              uVar12 = uVar14;
              if ((uVar6 == 0) || (uVar6 <= uVar11)) {
                uVar9 = *(ulonglong *)(param_1 + 0x38);
                uVar8 = uVar9;
                if ((uVar6 != 0) && (uVar8 = uVar6, uVar6 <= uVar9)) {
                  uVar8 = uVar9;
                }
                local_1a8 = 1.0;
                uVar4 = fmod_channelcontrol_get_pitch(*(undefined8 *)(param_1 + 0x110),&local_1a8);
                if ((int)uVar4 != 0) {
                  return uVar4;
                }
                uVar6 = (longlong)((float)(longlong)(uVar11 - uVar8) * local_1a8) +
                        *(longlong *)(param_1 + 0x1e0);
                if (0 < (longlong)uVar6) {
                  uVar12 = uVar6;
                }
              }
              uVar4 = FUN_1809b2d30(param_1,uVar12);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              uVar6 = (ulonglong)local_1a0;
            }
            uVar3 = (uint)uVar6;
            fVar18 = (float)FUN_1809a4660(*(undefined8 *)(param_1 + 0x108),
                                          *(undefined4 *)(*(longlong *)(param_1 + 0x238) + 0x100),
                                          *(undefined4 *)(*(longlong *)(param_1 + 0x238) + 0x104));
            *(float *)(param_1 + 0x248) = fVar18;
          } while (fVar18 < fVar20);
        }
        *(float *)(param_1 + 0x248) = fVar18 - fVar20;
        if (uVar1 == 2) {
          iVar7 = uVar3 - *(int *)(*(longlong *)(param_1 + 0x238) + 0xf0);
          iVar2 = 0;
          if (-1 < iVar7) {
            iVar2 = iVar7;
          }
          lVar10 = (longlong)iVar2;
          if (lVar10 < (int)uVar3) {
            uVar15 = (ulonglong)local_1a4;
            do {
              uVar5 = *(ulonglong *)(param_1 + 0x30);
              uVar12 = (longlong)
                       ((fVar17 / fVar21) * *(float *)((longlong)&local_188 + lVar10 * 4) *
                       (float)uVar15) + *(longlong *)(param_1 + 0x240);
              uVar6 = uVar14;
              if ((uVar5 == 0) || (uVar5 <= uVar12)) {
                uVar11 = *(ulonglong *)(param_1 + 0x38);
                uVar9 = uVar11;
                if ((uVar5 != 0) && (uVar9 = uVar5, uVar5 <= uVar11)) {
                  uVar9 = uVar11;
                }
                local_1a8 = 1.0;
                uVar4 = fmod_channelcontrol_get_pitch(*(undefined8 *)(param_1 + 0x110),&local_1a8);
                if ((int)uVar4 != 0) {
                  return uVar4;
                }
                uVar5 = (longlong)((float)(longlong)(uVar12 - uVar9) * local_1a8) +
                        *(longlong *)(param_1 + 0x1e0);
                if (0 < (longlong)uVar5) {
                  uVar6 = uVar5;
                }
              }
              uVar4 = FUN_1809b2d30(param_1,uVar6);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              lVar10 = lVar10 + 1;
            } while (lVar10 < (int)uVar3);
          }
        }
      }
      else {
        local_188 = 0;
        local_180 = 0;
        local_178 = 0;
        local_170 = 0;
        local_168 = 0;
        local_160 = 0;
        local_158 = 0;
        local_150 = 0;
        local_148 = 0;
        local_140 = 0;
        local_138 = 0;
        local_130 = 0;
        local_128 = 0;
        local_120 = 0;
        local_118 = 0;
        local_110 = 0;
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0;
        local_f0 = 0;
        local_e8 = 0;
        local_e0 = 0;
        local_d8 = 0;
        local_d0 = 0;
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0;
        local_b0 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_98 = 0;
        local_90 = 0;
        local_198 = 0;
        local_1a4 = uVar1;
        fmod_playback_sched_op_11(*(longlong *)(param_1 + 400) + 200,*(undefined8 *)(param_1 + 0x240),piVar13,
                      &local_198);
        fVar19 = DAT_180b26e1c;
        uVar15 = uVar14;
        uVar5 = local_198;
        while (local_198 = uVar5, uVar5 < uVar16) {
          uVar6 = *(ulonglong *)(param_1 + 0x30);
          uVar12 = uVar14;
          if ((uVar6 == 0) || (uVar6 <= uVar5)) {
            uVar11 = *(ulonglong *)(param_1 + 0x38);
            uVar9 = uVar11;
            if ((uVar6 != 0) && (uVar9 = uVar6, uVar6 <= uVar11)) {
              uVar9 = uVar11;
            }
            local_1a8 = 1.0;
            iVar2 = fmod_channelcontrol_get_pitch(*(undefined8 *)(param_1 + 0x110),&local_1a8);
            if ((iVar2 == 0) &&
               (uVar5 = (longlong)((float)(longlong)(uVar5 - uVar9) * local_1a8) +
                        *(longlong *)(param_1 + 0x1e0), uVar12 = 0, 0 < (longlong)uVar5)) {
              uVar12 = uVar5;
            }
          }
          fVar17 = fVar21 + *(float *)(param_1 + 0x248);
          *(float *)(param_1 + 0x248) = fVar17;
          uVar3 = local_1a4;
          while (fVar19 <= fVar17) {
            *(float *)(param_1 + 0x248) = fVar17 - fVar19;
            if (uVar3 == 2) {
              uVar3 = 2;
              if ((longlong)uVar15 < local_190) {
                local_1a0 = local_1a0 + 1;
                (&local_188)[uVar15] = uVar12;
                uVar15 = uVar15 + 1;
              }
              else if (0x20 < *(int *)(param_1 + 0x24c)) {
                memmove(&local_188,&local_180,0xf8);
                uVar3 = local_1a4;
                local_90 = uVar12;
              }
            }
            else if (((0x20 < *(int *)(param_1 + 0x24c)) ||
                     (uVar3 = local_1a4, *(int *)(param_1 + 0x250) < *(int *)(param_1 + 0x24c))) &&
                    (uVar4 = FUN_1809b2d30(param_1,uVar12), uVar3 = local_1a4, (int)uVar4 != 0)) {
              return uVar4;
            }
            fVar17 = *(float *)(param_1 + 0x248);
          }
          fmod_playback_sched_op_11(*(longlong *)(param_1 + 400) + 200,local_198 + 1,
                        *(longlong *)(param_1 + 0x238) + 0x108,&local_198);
          uVar1 = local_1a4;
          uVar3 = local_1a0;
          uVar5 = local_198;
        }
        if (uVar1 == 2) {
          uVar1 = uVar3 - *(int *)(*(longlong *)(param_1 + 0x238) + 0xf0);
          if (-1 < (int)uVar1) {
            uVar14 = (ulonglong)uVar1;
          }
          uVar1 = (uint)uVar14;
          while ((int)uVar1 < (int)uVar3) {
            uVar4 = FUN_1809b2d30(param_1,(&local_188)[(int)uVar14]);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            uVar1 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar1;
          }
        }
      }
    }
    *(ulonglong *)(param_1 + 0x240) = uVar16;
    if ((*(int *)(param_1 + 0x24c) < 0x21) &&
       (*(int *)(param_1 + 0x24c) <= *(int *)(param_1 + 0x250))) {
      *(undefined1 *)(param_1 + 0x1fd) = 1;
    }
  }
  return 0;
}




/* FUN_1809b4050 @ 0x1809b4050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809b4050(longlong param_1,undefined8 *param_2,undefined1 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_b8 [32];
  undefined1 local_98 [16];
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
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x208) = *param_2;
  *(undefined8 *)(param_1 + 0x210) = uVar1;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x218) = param_2[2];
  *(undefined8 *)(param_1 + 0x220) = uVar1;
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0x228) = param_2[4];
  *(undefined8 *)(param_1 + 0x230) = uVar1;
  local_88 = *param_2;
  uStack_80 = param_2[1];
  local_78 = *(undefined4 *)(param_2 + 2);
  uStack_74 = *(undefined4 *)((longlong)param_2 + 0x14);
  uStack_70 = *(undefined4 *)(param_2 + 3);
  uStack_6c = *(undefined4 *)((longlong)param_2 + 0x1c);
  local_68 = *(undefined4 *)(param_2 + 4);
  uStack_64 = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_60 = *(undefined4 *)(param_2 + 5);
  uStack_5c = *(undefined4 *)((longlong)param_2 + 0x2c);
  FUN_1809b42f0(local_58);
  puVar2 = (undefined8 *)FUN_1809b4650(local_98,local_58,param_1 + 0x24c);
  local_88 = *puVar2;
  uStack_80 = CONCAT44(uStack_80._4_4_,*(undefined4 *)(puVar2 + 1));
  FUN_1809b3850(param_1 + 0x138,&local_88,param_3);
  return 0;
}




/* FUN_1809b4120 @ 0x1809b4120 */

undefined8 FUN_1809b4120(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  *(undefined8 *)(param_1 + 0x208) = *param_2;
  *(undefined8 *)(param_1 + 0x210) = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 3);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(param_1 + 0x21c) = uVar1;
  *(undefined4 *)(param_1 + 0x220) = uVar2;
  *(undefined4 *)(param_1 + 0x224) = uVar3;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 5);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x22c) = uVar1;
  *(undefined4 *)(param_1 + 0x230) = uVar2;
  *(undefined4 *)(param_1 + 0x234) = uVar3;
  FUN_1809b3850(param_1 + 0x138,(undefined8 *)(param_1 + 0x208));
  return 0;
}




/* FUN_1809b4160 @ 0x1809b4160 */

undefined8 FUN_1809b4160(longlong param_1,undefined8 *param_2,undefined8 param_3,char param_4)

{
  undefined8 uVar1;
  
  if (param_4 != '\0') {
    *(undefined8 *)(param_1 + 0x160) = *param_2;
    *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_2 + 1);
    if (*(longlong *)(param_1 + 0x118) != 0) {
      uVar1 = fmod_channelcontrol_set_mode(*(longlong *)(param_1 + 0x118),0x40000010);
      if (0x1e < (uint)uVar1) {
        return uVar1;
      }
      if ((0x40000009U >> ((uint)uVar1 & 0x1f) & 1) == 0) {
        return uVar1;
      }
      uVar1 = fmod_channelcontrol_set_3d_attributes(*(undefined8 *)(param_1 + 0x118),param_2,0);
      if (0x1e < (uint)uVar1) {
        return uVar1;
      }
      if ((0x40000009U >> ((uint)uVar1 & 0x1f) & 1) == 0) {
        return uVar1;
      }
    }
  }
  return 0;
}




/* FUN_1809b41f0 @ 0x1809b41f0 */

undefined8 FUN_1809b41f0(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = (**(code **)*param_1)();
  *(bool *)param_2 = *(int *)(lVar1 + 0xb0) != -1;
  return 0;
}




/* FUN_1809b4220 @ 0x1809b4220 */

undefined8 FUN_1809b4220(undefined8 *param_1,char *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  char local_res8 [8];
  
  lVar2 = (**(code **)*param_1)();
  local_res8[0] = *(int *)(lVar2 + 0xb0) != -1;
  if ((bool)local_res8[0]) {
    plVar6 = param_1 + 0x28;
    plVar5 = (longlong *)0x0;
    plVar4 = (longlong *)(*plVar6 + -0x20);
    if (*plVar6 == 0) {
      plVar4 = plVar5;
    }
    plVar1 = plVar5;
    if (plVar4 != (longlong *)0x0) {
      plVar1 = plVar4 + 4;
    }
    while (plVar1 != plVar6) {
      plVar4 = plVar1 + -4;
      if (plVar1 == (longlong *)0x0) {
        plVar4 = plVar5;
      }
      uVar3 = (**(code **)(*plVar4 + 0x58))(plVar4,local_res8);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if ((local_res8[0] == '\0') || (plVar1 == plVar6)) break;
      plVar4 = (longlong *)(*plVar1 + -0x20);
      if (*plVar1 == 0) {
        plVar4 = plVar5;
      }
      plVar1 = plVar5;
      if (plVar4 != (longlong *)0x0) {
        plVar1 = plVar4 + 4;
      }
    }
  }
  *param_2 = local_res8[0];
  return 0;
}




/* FUN_1809b42f0 @ 0x1809b42f0 */

float * FUN_1809b42f0(float *param_1,undefined8 *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  *(undefined8 *)(param_1 + 3) = *(undefined8 *)((longlong)param_2 + 0x24);
  param_1[5] = *(float *)((longlong)param_2 + 0x2c);
  uVar2 = DAT_180b28980;
  if (param_3 == '\0') {
    *(undefined8 *)(param_1 + 6) = param_2[3];
    param_1[8] = *(float *)(param_2 + 4);
  }
  else {
    uVar1 = *(uint *)(param_2 + 4);
    fVar3 = (float)(*(uint *)((longlong)param_2 + 0x1c) ^ DAT_180b28980);
    param_1[6] = (float)(*(uint *)(param_2 + 3) ^ DAT_180b28980);
    param_1[7] = fVar3;
    param_1[8] = (float)(uVar1 ^ uVar2);
  }
  *param_1 = param_1[4] * param_1[8] - param_1[5] * param_1[7];
  param_1[2] = param_1[3] * param_1[7] - param_1[6] * param_1[4];
  param_1[1] = param_1[6] * param_1[5] - param_1[3] * param_1[8];
  *(undefined8 *)(param_1 + 9) = *param_2;
  param_1[0xb] = *(float *)(param_2 + 1);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)((longlong)param_2 + 0xc);
  param_1[0xe] = *(float *)((longlong)param_2 + 0x14);
  return param_1;
}




/* FUN_1809b43c0 @ 0x1809b43c0 */

float * FUN_1809b43c0(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_3[7];
  fVar2 = param_3[8];
  fVar3 = param_3[6];
  fVar4 = param_2[8];
  fVar5 = param_2[7];
  fVar6 = param_2[5];
  fVar7 = param_2[4];
  fVar8 = param_2[6];
  fVar9 = param_2[3];
  fVar10 = *param_2;
  fVar11 = param_2[2];
  fVar12 = param_3[10];
  *(ulonglong *)(param_1 + 6) =
       CONCAT44(fVar3 * param_2[1] + fVar7 * fVar1 + fVar5 * fVar2,
                fVar10 * fVar3 + fVar9 * fVar1 + fVar8 * fVar2);
  fVar13 = param_3[0xb];
  param_1[8] = fVar3 * fVar11 + fVar6 * fVar1 + fVar4 * fVar2;
  fVar1 = param_3[9];
  fVar2 = param_2[2];
  fVar3 = param_3[1];
  fVar11 = param_3[2];
  fVar14 = *param_3;
  fVar15 = param_2[1];
  *(ulonglong *)(param_1 + 9) =
       CONCAT44(fVar1 * param_2[1] + fVar7 * fVar12 + fVar5 * fVar13,
                fVar9 * fVar12 + fVar10 * fVar1 + fVar8 * fVar13);
  param_1[0xb] = fVar1 * fVar2 + fVar6 * fVar12 + fVar4 * fVar13;
  fVar1 = param_2[10];
  fVar2 = param_2[2];
  fVar12 = param_2[0xb];
  *param_1 = fVar10 * fVar14 + fVar8 * fVar11 + fVar9 * fVar3 + param_2[9];
  param_1[1] = fVar14 * fVar15 + fVar5 * fVar11 + fVar7 * fVar3 + fVar1;
  param_1[2] = fVar14 * fVar2 + fVar4 * fVar11 + fVar6 * fVar3 + fVar12;
  fVar1 = param_3[3];
  fVar2 = param_3[5];
  fVar3 = param_3[4];
  fVar4 = param_2[7];
  fVar5 = param_2[4];
  fVar6 = param_2[1];
  fVar7 = param_2[0xd];
  fVar8 = param_2[8];
  fVar9 = param_2[2];
  fVar10 = param_2[5];
  fVar11 = param_2[0xe];
  param_1[3] = fVar1 * *param_2 + fVar2 * param_2[6] + fVar3 * param_2[3] + param_2[0xc];
  param_1[4] = fVar1 * fVar6 + fVar2 * fVar4 + fVar3 * fVar5 + fVar7;
  param_1[5] = fVar2 * fVar8 + fVar1 * fVar9 + fVar3 * fVar10 + fVar11;
  return param_1;
}




/* FUN_1809b4650 @ 0x1809b4650 */

float * FUN_1809b4650(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_2[1];
  fVar4 = param_2[4];
  fVar5 = param_3[2];
  fVar6 = param_2[10];
  fVar7 = param_2[7];
  fVar8 = param_2[8];
  fVar9 = param_2[2];
  fVar10 = param_2[5];
  fVar11 = param_2[0xb];
  *param_1 = fVar5 * param_2[6] + fVar1 * *param_2 + fVar2 * param_2[3] + param_2[9];
  param_1[1] = fVar5 * fVar7 + fVar1 * fVar3 + fVar2 * fVar4 + fVar6;
  param_1[2] = fVar5 * fVar8 + fVar1 * fVar9 + fVar2 * fVar10 + fVar11;
  return param_1;
}




/* FUN_1809b46f0 @ 0x1809b46f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float FUN_1809b46f0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  undefined1 auStack_78 [32];
  float local_58 [8];
  float local_38 [8];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  FUN_1809a1de0(param_2,param_1,local_58,local_38);
  lVar2 = (longlong)*(int *)(param_2 + 0x550);
  lVar1 = 0;
  fVar3 = 0.0;
  if (3 < lVar2) {
    do {
      if (0.0 < local_58[lVar1]) {
        fVar3 = fVar3 + SQRT(local_38[lVar1]) * local_58[lVar1];
      }
      if (0.0 < local_58[lVar1 + 1]) {
        fVar3 = fVar3 + SQRT(local_38[lVar1 + 1]) * local_58[lVar1 + 1];
      }
      if (0.0 < local_58[lVar1 + 2]) {
        fVar3 = fVar3 + SQRT(local_38[lVar1 + 2]) * local_58[lVar1 + 2];
      }
      if (0.0 < local_58[lVar1 + 3]) {
        fVar3 = fVar3 + SQRT(local_38[lVar1 + 3]) * local_58[lVar1 + 3];
      }
      lVar1 = lVar1 + 4;
    } while (lVar1 < lVar2 + -3);
  }
  for (; lVar1 < lVar2; lVar1 = lVar1 + 1) {
    if (0.0 < local_58[lVar1]) {
      fVar3 = fVar3 + SQRT(local_38[lVar1]) * local_58[lVar1];
    }
  }
  return fVar3;
}




/* FUN_1809b47f0 @ 0x1809b47f0 */

float FUN_1809b47f0(int param_1,longlong param_2,longlong param_3)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  float *pfVar4;
  ulonglong uVar5;
  int iVar6;
  float fVar7;
  
  lVar3 = 0;
  iVar6 = 0;
  fVar7 = 0.0;
  if (param_1 < 4) {
    if (param_1 < 1) {
      return 0.0;
    }
    param_2 = param_2 - param_3;
  }
  else {
    param_2 = param_2 - param_3;
    pfVar4 = (float *)(param_3 + 4);
    uVar2 = (param_1 - 4U >> 2) + 1;
    uVar5 = (ulonglong)uVar2;
    iVar6 = uVar2 * 4;
    lVar3 = (ulonglong)uVar2 * 4;
    do {
      fVar1 = *(float *)((longlong)pfVar4 + param_2 + -4);
      if (0.0 < fVar1) {
        fVar7 = fVar7 + SQRT(pfVar4[-1]) * fVar1;
      }
      if (0.0 < *(float *)((longlong)pfVar4 + param_2)) {
        fVar7 = fVar7 + SQRT(*pfVar4) * *(float *)((longlong)pfVar4 + param_2);
      }
      fVar1 = *(float *)((longlong)pfVar4 + param_2 + 4);
      if (0.0 < fVar1) {
        fVar7 = fVar7 + SQRT(pfVar4[1]) * fVar1;
      }
      fVar1 = *(float *)((longlong)pfVar4 + param_2 + 8);
      if (0.0 < fVar1) {
        fVar7 = fVar7 + SQRT(pfVar4[2]) * fVar1;
      }
      pfVar4 = pfVar4 + 4;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    if (param_1 <= iVar6) {
      return fVar7;
    }
  }
  pfVar4 = (float *)(param_3 + lVar3 * 4);
  uVar5 = (ulonglong)(uint)(param_1 - iVar6);
  do {
    if (0.0 < *(float *)((longlong)pfVar4 + param_2)) {
      fVar7 = fVar7 + SQRT(*pfVar4) * *(float *)((longlong)pfVar4 + param_2);
    }
    pfVar4 = pfVar4 + 1;
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  return fVar7;
}




/* FUN_1809b48f0 @ 0x1809b48f0 */

undefined8 FUN_1809b48f0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  uVar1 = param_2[4];
  uVar2 = param_2[5];
  *(undefined1 *)((longlong)param_1 + 0x41) = 1;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  return 0;
}




/* FUN_1809b4910 @ 0x1809b4910 */

undefined8 FUN_1809b4910(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  uVar1 = param_2[4];
  uVar2 = param_2[5];
  *(undefined1 *)((longlong)param_1 + 0x34) = 1;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  return 0;
}




/* FUN_1809b4930 @ 0x1809b4930 */

undefined8 FUN_1809b4930(longlong param_1,undefined8 *param_2)

{
  *(undefined8 *)(param_1 + 0x30) = *param_2;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 0x41) = 1;
  return 0;
}




/* FUN_1809b4950 @ 0x1809b4950 */

void FUN_1809b4950(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  fVar1 = param_2[3];
  fVar2 = param_2[6];
  *param_1 = *param_2;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  fVar1 = param_2[4];
  fVar2 = param_2[7];
  param_1[3] = param_2[1];
  param_1[4] = fVar1;
  param_1[5] = fVar2;
  fVar1 = param_2[5];
  fVar2 = param_2[8];
  param_1[6] = param_2[2];
  param_1[7] = fVar1;
  param_1[8] = fVar2;
  uVar4 = DAT_180b28980;
  fVar1 = param_2[9];
  fVar2 = param_2[10];
  fVar3 = param_2[0xb];
  param_1[9] = (float)((uint)(fVar2 * param_1[3] + fVar1 * *param_1 + fVar3 * param_1[6]) ^
                      DAT_180b28980);
  param_1[10] = (float)((uint)(fVar1 * param_1[1] + fVar2 * param_1[4] + fVar3 * param_1[7]) ^ uVar4
                       );
  param_1[0xb] = (float)((uint)(fVar2 * param_1[5] + fVar1 * param_1[2] + fVar3 * param_1[8]) ^
                        uVar4);
  fVar1 = param_2[0xc];
  fVar2 = param_2[0xd];
  fVar3 = param_2[0xe];
  param_1[0xc] = (float)((uint)(fVar2 * param_1[3] + fVar1 * *param_1 + fVar3 * param_1[6]) ^ uVar4)
  ;
  param_1[0xd] = (float)((uint)(fVar1 * param_1[1] + fVar2 * param_1[4] + fVar3 * param_1[7]) ^
                        uVar4);
  param_1[0xe] = (float)((uint)(fVar2 * param_1[5] + fVar1 * param_1[2] + fVar3 * param_1[8]) ^
                        uVar4);
  return;
}




/* FUN_1809b4ac0 @ 0x1809b4ac0 */

undefined8 FUN_1809b4ac0(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined1 *)(param_1 + 0x34) = 1;
  return 0;
}




/* FUN_1809b4ad0 @ 0x1809b4ad0 */

undefined8 FUN_1809b4ad0(longlong param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x40) = param_2;
  *(undefined1 *)(param_1 + 0x41) = 1;
  return 0;
}




/* FUN_1809b4af0 @ 0x1809b4af0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1809b4af0(float *param_1,undefined8 *param_2,float *param_3,undefined1 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_138 [32];
  undefined8 local_118;
  undefined8 local_108;
  undefined4 local_100;
  undefined8 local_fc;
  undefined4 local_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e4;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined1 local_b8 [64];
  float local_78;
  float local_74;
  float local_70;
  undefined8 local_6c;
  float local_64;
  undefined8 local_60;
  float local_58;
  undefined8 local_54;
  float local_4c;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_118 = 0;
  local_108 = 0;
  local_fc = 0;
  local_f0 = 0;
  local_e4 = 0;
  local_d8 = 0;
  local_100 = 0;
  local_f4 = 0;
  local_e8 = 0;
  local_dc = 0;
  local_d0 = 0;
  uVar5 = FUN_1809b42f0(local_b8,param_1,param_4);
  FUN_1809b4950(&local_108,uVar5);
  if (*(char *)(param_1 + 0x10) == '\0') {
    puVar6 = (undefined8 *)FUN_1809b43c0(local_b8,&local_108,param_3);
  }
  else {
    fVar8 = *param_3 - param_1[0xc];
    fVar9 = param_3[1] - param_1[0xd];
    uVar5 = *(undefined8 *)param_1;
    fVar11 = *param_3 - *param_1;
    fVar12 = param_3[1] - param_1[1];
    fVar7 = param_3[2] - param_1[0xe];
    fVar10 = param_3[2] - param_1[2];
    fVar8 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7);
    fVar7 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10);
    if (0.0 < fVar7) {
      fVar7 = DAT_180b26e1c / fVar7;
      fVar12 = fVar12 * fVar7;
      fVar11 = fVar11 * fVar7;
      fVar10 = fVar10 * fVar7;
    }
    else {
      local_c8 = *(undefined8 *)(param_1 + 6);
      fVar12 = (float)((ulonglong)local_c8 >> 0x20);
      fVar10 = param_1[8];
      fVar11 = (float)local_c8;
    }
    local_6c = *(undefined8 *)(param_3 + 3);
    local_64 = param_3[5];
    local_60 = *(undefined8 *)(param_3 + 6);
    local_58 = param_3[8];
    local_4c = param_3[0xb];
    local_118._0_4_ = (float)uVar5;
    local_78 = fVar11 * fVar8 + (float)local_118;
    local_118._4_4_ = (float)((ulonglong)uVar5 >> 0x20);
    local_74 = fVar12 * fVar8 + local_118._4_4_;
    local_70 = fVar10 * fVar8 + param_1[2];
    local_54 = *(undefined8 *)(param_3 + 9);
    local_118 = uVar5;
    puVar6 = (undefined8 *)FUN_1809b43c0(local_b8,&local_108,&local_78);
  }
  uVar5 = puVar6[1];
  uVar1 = puVar6[2];
  uVar2 = puVar6[3];
  uVar3 = puVar6[4];
  uVar4 = puVar6[5];
  *param_2 = *puVar6;
  param_2[1] = uVar5;
  param_2[2] = uVar1;
  param_2[3] = uVar2;
  param_2[4] = uVar3;
  param_2[5] = uVar4;
  return param_2;
}




/* FUN_1809b4d00 @ 0x1809b4d00 */

undefined8 *
FUN_1809b4d00(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined1 local_48 [64];
  
  local_58 = 0;
  local_98 = 0;
  local_8c = 0;
  local_80 = 0;
  local_74 = 0;
  local_68 = 0;
  local_90 = 0;
  local_84 = 0;
  local_78 = 0;
  local_6c = 0;
  local_60 = 0;
  uVar4 = FUN_1809b42f0(local_48,param_1,param_4);
  FUN_1809b4950(&local_98,uVar4);
  puVar5 = (undefined8 *)FUN_1809b43c0(local_48,&local_98,param_3);
  uVar4 = puVar5[1];
  uVar1 = puVar5[2];
  uVar2 = puVar5[3];
  *param_2 = *puVar5;
  param_2[1] = uVar4;
  uVar4 = puVar5[4];
  uVar3 = puVar5[5];
  param_2[2] = uVar1;
  param_2[3] = uVar2;
  param_2[4] = uVar4;
  param_2[5] = uVar3;
  return param_2;
}




/* FUN_1809b4db0 @ 0x1809b4db0 */

float * FUN_1809b4db0(undefined8 param_1,float *param_2,float *param_3,undefined1 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_ac;
  float local_a4;
  undefined8 local_a0;
  float local_98;
  undefined8 local_94;
  float local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined1 local_68 [80];
  
  local_78 = 0;
  local_b8 = 0;
  local_ac = 0;
  local_a0 = 0;
  local_94 = 0;
  local_88 = 0;
  local_b0 = 0.0;
  local_a4 = 0.0;
  local_98 = 0.0;
  local_8c = 0.0;
  local_80 = 0;
  uVar4 = FUN_1809b42f0(local_68,param_1,param_4);
  FUN_1809b4950(&local_b8,uVar4);
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  *param_2 = fVar1 * (float)local_b8 + fVar2 * (float)local_ac + fVar3 * (float)local_a0 +
             (float)local_94;
  param_2[1] = fVar1 * local_b8._4_4_ + fVar2 * local_ac._4_4_ + fVar3 * local_a0._4_4_ +
               local_94._4_4_;
  param_2[2] = fVar1 * local_b0 + fVar2 * local_a4 + fVar3 * local_98 + local_8c;
  return param_2;
}




/* FUN_1809b4ec0 @ 0x1809b4ec0 */

ulonglong FUN_1809b4ec0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong in_RAX;
  uint uVar2;
  longlong *plVar4;
  longlong lVar3;
  
  if (param_2 != 0) {
    in_RAX = param_1 + 0xf8;
    plVar4 = (longlong *)(param_1 + 0x440);
    if (in_RAX == 0) {
      plVar4 = (longlong *)0x0;
    }
    if (plVar4 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar4 + 0x24) != 0) && ((int)plVar4[1] != 0)) &&
         (uVar2 = *(uint *)(*plVar4 +
                           (longlong)
                           (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                  *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                (int)plVar4[1] - 1U) * 4), uVar2 != 0xffffffff)) {
        lVar1 = plVar4[2];
        do {
          in_RAX = (ulonglong)uVar2;
          lVar3 = (longlong)(int)uVar2;
          if ((*(longlong *)(lVar1 + lVar3 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
             (*(longlong *)(lVar1 + 8 + lVar3 * 0x18) == *(longlong *)(param_2 + 0x18)))
          goto LAB_1809b4f4d;
          uVar2 = *(uint *)(lVar1 + 0x10 + lVar3 * 0x18);
        } while (uVar2 != 0xffffffff);
      }
      in_RAX = 0xffffffff;
LAB_1809b4f4d:
      if ((int)in_RAX != -1) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809b4f60 @ 0x1809b4f60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809b4f60(ulonglong *param_1,undefined8 *param_2)

{
  float fVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float _X;
  uint uVar8;
  undefined8 uVar9;
  float *pfVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong *plVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_188 [48];
  int local_158 [33];
  float local_d4 [32];
  short local_54;
  ulonglong local_48;
  
  _X = DAT_180b27244;
  fVar7 = DAT_180b269d0;
  fVar6 = DAT_180a3b368;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  for (plVar13 = (longlong *)*param_1;
      ((longlong *)*param_1 <= plVar13 && (plVar13 < (longlong *)*param_1 + (int)param_1[1]));
      plVar13 = plVar13 + 1) {
    lVar11 = *plVar13;
    memset(local_158,0,0x108);
    uVar9 = fmod_dsp_get_metering_info(*(undefined8 *)(lVar11 + 0x30),0,local_158);
    if ((int)uVar9 != 0) {
      return uVar9;
    }
    if (0 < local_158[0]) {
      fVar16 = (float)FUN_180997340(lVar11);
      if (fVar6 < fVar16) {
        fVar16 = (float)FUN_180997340(lVar11);
        fVar16 = powf(_X,fVar16 * fVar7);
      }
      else {
        fVar16 = 0.0;
      }
      fVar17 = 0.0;
      piVar2 = (int *)param_2[1];
      iVar14 = local_158[0];
      if (local_158[0] < *piVar2) {
        iVar14 = *piVar2;
      }
      iVar15 = 0;
      *piVar2 = iVar14;
      lVar11 = 0;
      iVar14 = (int)local_54;
      if (3 < iVar14) {
        uVar8 = (iVar14 - 4U >> 2) + 1;
        uVar12 = (ulonglong)uVar8;
        iVar15 = uVar8 * 4;
        do {
          pfVar10 = local_d4 + lVar11;
          lVar3 = lVar11 + 1;
          lVar4 = lVar11 + 2;
          lVar5 = lVar11 + 3;
          lVar11 = lVar11 + 4;
          fVar17 = fVar17 + *pfVar10 * *pfVar10 + local_d4[lVar3] * local_d4[lVar3] +
                   local_d4[lVar4] * local_d4[lVar4] + local_d4[lVar5] * local_d4[lVar5];
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      if (iVar15 < iVar14) {
        pfVar10 = local_d4 + lVar11;
        uVar12 = (ulonglong)(uint)(iVar14 - iVar15);
        do {
          fVar1 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          fVar17 = fVar17 + fVar1 * fVar1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      *(float *)*param_2 = fVar16 * fVar17 * fVar16 + *(float *)*param_2;
    }
  }
  return 0;
}




/* FUN_1809b5160 @ 0x1809b5160 */

undefined8 * FUN_1809b5160(undefined8 *param_1,undefined8 param_2)

{
  FUN_1809b5360();
  *param_1 = &PTR_FUN_180a6a328;
  param_1[3] = &PTR_LAB_180a6a360;
  param_1[6] = &PTR_LAB_180a6a368;
  param_1[9] = &PTR_LAB_180a6a398;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x13] = param_2;
  return param_1;
}




/* FUN_1809b5210 @ 0x1809b5210 */

undefined8 * FUN_1809b5210(undefined8 *param_1,undefined8 param_2)

{
  FUN_1809b5360();
  *param_1 = &PTR_FUN_180a6a498;
  param_1[3] = &PTR_LAB_180a6a4d0;
  param_1[6] = &PTR_LAB_180a6a4d8;
  param_1[9] = &PTR_LAB_180a6a508;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x15] = param_2;
  return param_1;
}




/* FUN_1809b52a0 @ 0x1809b52a0 */

undefined8 *
FUN_1809b52a0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FUN_1809b5360();
  *param_1 = &PTR_FUN_180a6a550;
  param_1[3] = &PTR_FUN_180a6a588;
  param_1[6] = &PTR_LAB_180a6a590;
  param_1[9] = &PTR_LAB_180a6a5c0;
  param_1[0x13] = param_7;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x18] = param_4 + 0x4f0;
  param_1[0x14] = param_2;
  return param_1;
}




/* FUN_1809b5360 @ 0x1809b5360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
FUN_1809b5360(undefined8 *param_1,undefined8 param_2,longlong param_3,longlong param_4,
             undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  int *piVar2;
  longlong lVar3;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  puVar1 = param_1 + 1;
  *puVar1 = puVar1;
  piVar2 = (int *)(param_3 + 0x30);
  param_1[2] = puVar1;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  puVar1 = param_1 + 7;
  *puVar1 = puVar1;
  param_1[8] = puVar1;
  *param_1 = &PTR__purecall_180a6a220;
  param_1[3] = &PTR__purecall_180a6a258;
  param_1[6] = &PTR__purecall_180a6a260;
  param_1[9] = &PTR__purecall_180a6a290;
  param_1[0x10] = param_5;
  param_1[0x11] = param_6;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 4;
  param_1[0xe] = 0;
  param_1[0xf] = param_4;
  param_1[0x12] = 0;
  if ((((*piVar2 == 0) && (*(int *)(param_3 + 0x34) == 0)) && (*(int *)(param_3 + 0x38) == 0)) &&
     (*(int *)(param_3 + 0x3c) == 0)) {
    param_1[0x12] = 0;
  }
  else {
    lVar3 = (**(code **)(**(longlong **)(param_4 + 0x4b8) + 600))
                      (*(longlong **)(param_4 + 0x4b8),piVar2,1);
    if (lVar3 == 0) {
      fmod_guid_to_string_180946ee0(piVar2,local_48);
    }
    param_1[0x12] = lVar3;
  }
  return param_1;
}




/* FUN_1809b5480 @ 0x1809b5480 */

undefined8 * FUN_1809b5480(undefined8 *param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  FUN_1809b5360();
  *param_1 = &PTR_FUN_180a6a3e0;
  param_1[3] = &PTR_FUN_180a6a418;
  param_1[6] = &PTR_LAB_180a6a420;
  param_1[9] = &PTR_LAB_180a6a450;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  param_1[0x13] = param_2;
  *(uint *)((longlong)param_1 + 0xb4) = (uint)(*(int *)(param_3 + 0x40) == 6);
  param_1[0x14] = param_4 + 0x4f0;
  return param_1;
}




/* FUN_1809b5530 @ 0x1809b5530 */

void FUN_1809b5530(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = &PTR__purecall_180a6a220;
  param_1[3] = &PTR__purecall_180a6a258;
  param_1[6] = &PTR__purecall_180a6a260;
  param_1[9] = &PTR__purecall_180a6a290;
  fmod_playback_property_op_1();
  plVar1 = param_1 + 7;
  param_1[6] = &PTR__purecall_180a6a1f0;
  *(longlong *)param_1[8] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[8];
  param_1[8] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[8] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[8];
  param_1[8] = plVar1;
  *plVar1 = (longlong)plVar1;
  plVar1 = param_1 + 4;
  *(longlong *)param_1[5] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[5] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  plVar1 = param_1 + 1;
  *(longlong *)param_1[2] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[2];
  param_1[2] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[2] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[2];
  param_1[2] = plVar1;
  *plVar1 = (longlong)plVar1;
  return;
}




/* FUN_1809b56a0 @ 0x1809b56a0 */

void * FUN_1809b56a0(void *param_1,ulonglong param_2)

{
  FUN_1809b5530();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809b56e0 @ 0x1809b56e0 */

void * FUN_1809b56e0(void *param_1,ulonglong param_2)

{
  fmod_memory_free((longlong)param_1 + 0x98);
  FUN_1809b5530(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809b5730 @ 0x1809b5730 */

void * FUN_1809b5730(void *param_1,ulonglong param_2)

{
  FUN_1809b5530();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809b5770 @ 0x1809b5770 */

void * FUN_1809b5770(void *param_1,ulonglong param_2)

{
  FUN_1809b5530();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809b57b0 @ 0x1809b57b0 */

undefined8 * FUN_1809b57b0(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  plVar1 = param_1 + 1;
  *param_1 = &PTR__purecall_180a6a1f0;
  *(longlong *)param_1[2] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[2];
  param_1[2] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[2] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[2];
  param_1[2] = plVar1;
  *plVar1 = (longlong)plVar1;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809b5820 @ 0x1809b5820 */

void * FUN_1809b5820(void *param_1,ulonglong param_2)

{
  FUN_1809b5530();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809b5860 @ 0x1809b5860 */

undefined8 FUN_1809b5860(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  ulonglong uVar7;
  longlong *plVar8;
  ulonglong *puVar9;
  
  lVar3 = (**(code **)(*(longlong *)(param_1 + 0x48) + 0x38))(param_1 + 0x48);
  if (*(longlong *)(lVar3 + 0x18) == 0) {
    puVar9 = (ulonglong *)(*(longlong *)(param_1 + 0x78) + 0x7a8);
  }
  else {
    lVar3 = (**(code **)(*(longlong *)(param_1 + 0x48) + 0x38))(param_1 + 0x48);
    puVar9 = (ulonglong *)(*(longlong *)(lVar3 + 0x18) + 0x4b0);
  }
  plVar8 = (longlong *)*puVar9;
LAB_1809b58c2:
  while( true ) {
    if ((plVar8 < (longlong *)*puVar9) || ((longlong *)*puVar9 + (int)puVar9[1] <= plVar8)) {
      return 0;
    }
    puVar2 = (undefined8 *)*plVar8;
    lVar3 = (**(code **)*puVar2)(puVar2);
    if (*(short *)(lVar3 + 0xc) != 7) break;
    lVar3 = (**(code **)*puVar2)(puVar2);
    uVar7 = 0;
    if (*(int *)(lVar3 + 0x60) < 1) break;
    do {
      iVar6 = (int)uVar7;
      if ((*(longlong *)(*(longlong *)(lVar3 + 0x58) + (longlong)iVar6 * 0x10) ==
           *(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x10)) &&
         (*(longlong *)(*(longlong *)(lVar3 + 0x58) + 8 + (longlong)iVar6 * 0x10) ==
          *(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x18))) {
        plVar1 = (longlong *)(param_1 + 0x98);
        lVar3 = 0;
        iVar6 = *(int *)(param_1 + 0xa0);
        if (iVar6 < 1) goto LAB_1809b5973;
        puVar4 = (undefined8 *)*plVar1;
        goto LAB_1809b5962;
      }
      uVar7 = (ulonglong)(iVar6 + 1U);
    } while ((int)(iVar6 + 1U) < *(int *)(lVar3 + 0x60));
    plVar8 = plVar8 + 1;
  }
LAB_1809b59d0:
  plVar8 = plVar8 + 1;
  goto LAB_1809b58c2;
  while( true ) {
    lVar3 = lVar3 + 1;
    puVar4 = puVar4 + 1;
    uVar7 = (longlong)iVar6;
    if (iVar6 <= lVar3) break;
LAB_1809b5962:
    if ((undefined8 *)*puVar4 == puVar2) goto LAB_1809b59d0;
  }
LAB_1809b5973:
  FUN_180998f50(puVar2,CONCAT71((int7)(uVar7 >> 8),1));
  iVar6 = -*(int *)(param_1 + 0xa4);
  if (-*(int *)(param_1 + 0xa4) < 0) {
    iVar6 = *(int *)(param_1 + 0xa4);
  }
  if ((iVar6 < *(int *)(param_1 + 0xa0) + 1) && (uVar5 = fmod_memory_strdup(plVar1), (int)uVar5 != 0)) {
    return uVar5;
  }
  *(undefined8 **)(*plVar1 + (longlong)*(int *)(param_1 + 0xa0) * 8) = puVar2;
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
  goto LAB_1809b59d0;
}




/* FUN_1809b5a00 @ 0x1809b5a00 */

float FUN_1809b5a00(longlong param_1,float param_2,int *param_3,float *param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  *param_3 = *(int *)(param_1 + 0xd8);
  *param_4 = *(float *)(param_1 + 0xd0);
  fVar3 = *(float *)(param_1 + 0xd4);
  *param_5 = fVar3;
  iVar1 = *param_3;
  param_2 = param_2 - *param_4;
  if (iVar1 == 0) {
    if (param_2 < fVar3) {
      fVar3 = (float)FUN_180991a40(*(undefined8 *)(param_1 + 0x98),0,param_2 / fVar3);
      return (*(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0xa0)) * fVar3 +
             *(float *)(param_1 + 0xa0);
    }
    fVar2 = *(float *)(param_1 + 0xb4);
    param_2 = param_2 - fVar3;
    *param_3 = 1;
    *param_4 = *param_4 + *param_5;
    *param_5 = fVar2;
LAB_1809b5ad1:
    if (param_2 < fVar2) {
      return *(float *)(param_1 + 0xa4);
    }
    fVar3 = *(float *)(param_1 + 0xb8);
    param_2 = param_2 - fVar2;
    *param_3 = 2;
    *param_4 = *param_4 + *param_5;
    *param_5 = fVar3;
  }
  else {
    fVar2 = fVar3;
    if (iVar1 == 1) goto LAB_1809b5ad1;
    if (iVar1 != 2) {
      if ((iVar1 != 3) && (iVar1 == 5)) {
        return *(float *)(param_1 + 0xac);
      }
      goto LAB_1809b5b66;
    }
  }
  if (param_2 < fVar3) {
    fVar3 = (float)FUN_180991a40(*(undefined8 *)(param_1 + 0x98),1,param_2 / fVar3);
    return (*(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0xa4)) * fVar3 +
           *(float *)(param_1 + 0xa4);
  }
  *param_3 = 3;
  *param_4 = *param_4 + *param_5;
  *param_5 = 0.0;
LAB_1809b5b66:
  return *(float *)(param_1 + 0xa8);
}




/* FUN_1809b5b80 @ 0x1809b5b80 */

undefined8 FUN_1809b5b80(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  
  plVar1 = (longlong *)(param_1 + 0x98);
  if (0 < *(int *)(param_1 + 0xa0)) {
    lVar5 = 0;
    plVar2 = (longlong *)*plVar1;
    do {
      if (*plVar2 == param_2) {
        return 0;
      }
      lVar5 = lVar5 + 1;
      plVar2 = plVar2 + 1;
    } while (lVar5 < *(int *)(param_1 + 0xa0));
  }
  FUN_180998f50(param_2,1);
  iVar4 = *(int *)(param_1 + 0xa0) + 1;
  iVar6 = -*(int *)(param_1 + 0xa4);
  if (-*(int *)(param_1 + 0xa4) < 0) {
    iVar6 = *(int *)(param_1 + 0xa4);
  }
  if (iVar6 < iVar4) {
    iVar7 = (int)((float)iVar6 * DAT_180b26f2c);
    iVar6 = iVar4;
    if (iVar4 <= iVar7) {
      iVar6 = iVar7;
    }
    if (iVar6 < 8) {
      iVar7 = 8;
    }
    else if (iVar7 < iVar4) {
      iVar7 = iVar4;
    }
    uVar3 = fmod_memory_strdup(plVar1,iVar7);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  *(longlong *)(*plVar1 + (longlong)*(int *)(param_1 + 0xa0) * 8) = param_2;
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
  return 0;
}




/* FUN_1809b5c40 @ 0x1809b5c40 */

undefined8 FUN_1809b5c40(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xa0);
  iVar1 = 0;
  if (0 < iVar3) {
    plVar2 = *(longlong **)(param_1 + 0x98);
    do {
      if (*plVar2 == param_2) {
        if ((-1 < iVar1) && (iVar1 < iVar3)) {
          iVar3 = (iVar3 - iVar1) + -1;
          if (0 < iVar3) {
            plVar2 = *(longlong **)(param_1 + 0x98) + iVar1;
            memmove(plVar2,plVar2 + 1,(longlong)iVar3 << 3);
          }
          *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + -1;
          return 0;
        }
        return 0x1c;
      }
      iVar1 = iVar1 + 1;
      plVar2 = plVar2 + 1;
    } while (iVar1 < iVar3);
  }
  return 0;
}




/* FUN_1809b5cc0 @ 0x1809b5cc0 */

float FUN_1809b5cc0(longlong param_1)

{
  ulonglong *puVar1;
  float fVar2;
  
  puVar1 = *(ulonglong **)(param_1 + 0x88);
  fVar2 = 0.0;
  if (*puVar1 < puVar1[1]) {
    fVar2 = (float)(longlong)(puVar1[1] - *puVar1) / (float)(uint)puVar1[3];
  }
  return fVar2;
}




/* FUN_1809b5d10 @ 0x1809b5d10 */

undefined8 FUN_1809b5d10(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 0x20) + -8);
  if (*(longlong *)(param_1 + 0x20) == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 != (longlong *)0x0) {
    plVar1 = plVar3 + 1;
  }
  while( true ) {
    if (plVar1 == (longlong *)(param_1 + 0x20)) {
      return 1;
    }
    plVar3 = plVar1 + -1;
    if (plVar1 == (longlong *)0x0) {
      plVar3 = plVar4;
    }
    cVar2 = (**(code **)(*plVar3 + 0x20))();
    if (cVar2 == '\0') break;
    if (plVar1 == (longlong *)(param_1 + 0x20)) {
      return 1;
    }
    plVar3 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 1;
    }
  }
  return 0;
}




/* FUN_1809b5dd0 @ 0x1809b5dd0 */

undefined8 FUN_1809b5dd0(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 0x20) + -8);
  if (*(longlong *)(param_1 + 0x20) == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 != (longlong *)0x0) {
    plVar1 = plVar3 + 1;
  }
  while( true ) {
    if (plVar1 == (longlong *)(param_1 + 0x20)) {
      return 0;
    }
    plVar3 = plVar1 + -1;
    if (plVar1 == (longlong *)0x0) {
      plVar3 = plVar4;
    }
    cVar2 = (**(code **)(*plVar3 + 0x18))();
    if (cVar2 != '\0') break;
    if (plVar1 == (longlong *)(param_1 + 0x20)) {
      return 0;
    }
    plVar3 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 1;
    }
  }
  return 1;
}




/* FUN_1809b5e70 @ 0x1809b5e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809b5e70(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  lVar4 = 0;
  if (param_1[0x13] != 0) {
    lVar1 = param_1[0x13] + 0x10;
    lVar4 = (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,lVar1,1);
    if (lVar4 == 0) {
      fmod_guid_to_string_180946ee0(lVar1,local_48);
    }
  }
  param_1[0x13] = lVar4;
  uVar5 = FUN_180995bc0(param_1 + 9,param_2);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar5 = (**(code **)param_1[6])(param_1 + 6);
  cVar2 = FUN_1809b4ec0(param_2,uVar5);
  if (cVar2 != '\0') {
    param_1[0x12] = *(longlong *)(param_1[0xe] + 0x30);
  }
  cVar2 = FUN_1809b4ec0(param_2,lVar4);
  if (cVar2 == '\0') {
    return 0;
  }
  if (*(int *)(param_1[0x13] + 0x44) == 0) {
    uVar5 = FUN_180996190(param_1 + 9,0xe);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_180996190(param_1 + 9,0xf);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_180996190(param_1 + 9,0x10);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_180996190(param_1 + 9,0x11);
    iVar3 = (int)uVar5;
  }
  else {
    if (*(int *)(param_1[0x13] + 0x44) != 1) goto LAB_1809b5fd7;
    uVar5 = FUN_180996190(param_1 + 9,0x12);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_180996190(param_1 + 9,0x13);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_180996190(param_1 + 9,0x14);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_180996190(param_1 + 9,0x15);
    iVar3 = (int)uVar5;
  }
  if (iVar3 != 0) {
    return uVar5;
  }
LAB_1809b5fd7:
  uVar5 = FUN_180996190(param_1 + 9,0x17);
  if (((((int)uVar5 == 0) && (uVar5 = FUN_180996190(param_1 + 9,0x18), (int)uVar5 == 0)) &&
      (uVar5 = FUN_180996190(param_1 + 9,0x19), (int)uVar5 == 0)) &&
     (uVar5 = FUN_180996190(param_1 + 9,0x1a), (int)uVar5 == 0)) {
    uVar5 = (**(code **)(*param_1 + 0x30))(param_1);
  }
  return uVar5;
}




/* FUN_1809b6060 @ 0x1809b6060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809b6060(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  lVar3 = 0;
  if (param_1[0x15] != 0) {
    lVar1 = param_1[0x15] + 0x10;
    lVar3 = (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,lVar1,1);
    if (lVar3 == 0) {
      fmod_guid_to_string_180946ee0(lVar1,local_48);
    }
  }
  param_1[0x15] = lVar3;
  uVar4 = FUN_180995bc0(param_1 + 9,param_2);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = (**(code **)param_1[6])(param_1 + 6);
  cVar2 = FUN_1809b4ec0(param_2,uVar4);
  if (cVar2 != '\0') {
    param_1[0x12] = *(longlong *)(param_1[0xe] + 0x30);
  }
  cVar2 = FUN_1809b4ec0(param_2,lVar3);
  if (cVar2 == '\0') {
    return 0;
  }
  fmod_memory_free(param_1 + 0x13);
  FUN_1809b5860(param_1);
  if (*(int *)(param_1[0x15] + 0x44) == 0) {
    uVar4 = 0xc;
  }
  else {
    if (*(int *)(param_1[0x15] + 0x44) != 1) goto LAB_1809b614b;
    uVar4 = 0xd;
  }
  uVar4 = FUN_180996190(param_1 + 9,uVar4);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
LAB_1809b614b:
  uVar4 = (**(code **)(*param_1 + 0x30))(param_1);
  return uVar4;
}




/* FUN_1809b6190 @ 0x1809b6190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809b6190(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  lVar4 = 0;
  if (param_1[0x14] != 0) {
    lVar1 = param_1[0x14] + 0x10;
    lVar4 = (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,lVar1,1);
    if (lVar4 == 0) {
      fmod_guid_to_string_180946ee0(lVar1,local_48);
    }
  }
  param_1[0x14] = lVar4;
  uVar5 = FUN_180995bc0(param_1 + 9,param_2);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar5 = (**(code **)param_1[6])(param_1 + 6);
  cVar2 = FUN_1809b4ec0(param_2,uVar5);
  if (cVar2 != '\0') {
    param_1[0x12] = *(longlong *)(param_1[0xe] + 0x30);
  }
  cVar2 = FUN_1809b4ec0(param_2,lVar4);
  if (cVar2 == '\0') {
    return 0;
  }
  if (*(int *)(param_1[0x14] + 0x44) == 0) {
    uVar5 = FUN_180996190(param_1 + 9,0xc);
    iVar3 = (int)uVar5;
  }
  else {
    if (*(int *)(param_1[0x14] + 0x44) != 1) goto LAB_1809b6274;
    uVar5 = FUN_180996190(param_1 + 9,0xd);
    iVar3 = (int)uVar5;
  }
  if (iVar3 != 0) {
    return uVar5;
  }
LAB_1809b6274:
  uVar5 = FUN_180996190(param_1 + 9,0x1b);
  if ((((int)uVar5 == 0) && (uVar5 = FUN_180996190(param_1 + 9,0xb), (int)uVar5 == 0)) &&
     (uVar5 = FUN_180996190(param_1 + 9,0x1c), (int)uVar5 == 0)) {
    uVar5 = (**(code **)(*param_1 + 0x30))(param_1);
  }
  return uVar5;
}




/* FUN_1809b62f0 @ 0x1809b62f0 */

undefined8 FUN_1809b62f0(longlong param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_180995bc0(param_1 + 0x48);
  if ((int)uVar2 == 0) {
    uVar2 = (*(code *)**(undefined8 **)(param_1 + 0x30))(param_1 + 0x30);
    cVar1 = FUN_1809b4ec0(param_2,uVar2);
    if (cVar1 != '\0') {
      *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x30);
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_1809b6350 @ 0x1809b6350 */

undefined8 FUN_1809b6350(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 0x20) + -8);
  if (*(longlong *)(param_1 + 0x20) == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 != (longlong *)0x0) {
    plVar1 = plVar3 + 1;
  }
  while( true ) {
    if (plVar1 == (longlong *)(param_1 + 0x20)) {
      return 0;
    }
    plVar3 = plVar1 + -1;
    if (plVar1 == (longlong *)0x0) {
      plVar3 = plVar4;
    }
    uVar2 = (**(code **)(*plVar3 + 0x10))(plVar3,param_2);
    if ((int)uVar2 != 0) break;
    if (plVar1 == (longlong *)(param_1 + 0x20)) {
      return 0;
    }
    plVar3 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 1;
    }
  }
  return uVar2;
}




/* FUN_1809b63f0 @ 0x1809b63f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809b63f0(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  lVar3 = 0;
  if (param_1[0x13] != 0) {
    lVar1 = param_1[0x13] + 0x10;
    lVar3 = (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,lVar1,1);
    if (lVar3 == 0) {
      fmod_guid_to_string_180946ee0(lVar1,local_48);
    }
  }
  param_1[0x13] = lVar3;
  uVar4 = FUN_180995bc0(param_1 + 9,param_2);
  if ((int)uVar4 == 0) {
    uVar4 = (**(code **)param_1[6])(param_1 + 6);
    cVar2 = FUN_1809b4ec0(param_2,uVar4);
    if (cVar2 != '\0') {
      param_1[0x12] = *(longlong *)(param_1[0xe] + 0x30);
    }
    cVar2 = FUN_1809b4ec0(param_2,lVar3);
    if (cVar2 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*param_1 + 0x30))(param_1);
    }
  }
  return uVar4;
}




/* FUN_1809b64d0 @ 0x1809b64d0 */

undefined8 FUN_1809b64d0(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  lVar1 = param_1[0x11];
  if ((*(int *)(lVar1 + 0x1c) == 0) && (uVar2 = (**(code **)*param_1)(), (int)uVar2 != 0)) {
    return uVar2;
  }
  plVar5 = (longlong *)0x0;
  plVar6 = param_1 + 1;
  if (param_1 == (undefined8 *)0x0) {
    plVar6 = plVar5;
  }
  if (plVar6 != (longlong *)0x0) {
    plVar3 = (longlong *)*plVar6;
    if (plVar3 != plVar6) {
      do {
        plVar3 = (longlong *)*plVar3;
        uVar4 = (int)plVar5 + 1;
        plVar5 = (longlong *)(ulonglong)uVar4;
      } while (plVar3 != plVar6);
      if (uVar4 != 0) {
        return 0x1c;
      }
    }
    plVar6[1] = *(longlong *)(lVar1 + 0x28);
    *plVar6 = lVar1 + 0x20;
    *(longlong **)(lVar1 + 0x28) = plVar6;
    *(longlong **)plVar6[1] = plVar6;
    return 0;
  }
  return 0x1c;
}




/* FUN_1809b65b0 @ 0x1809b65b0 */

undefined8 FUN_1809b65b0(longlong param_1,undefined4 param_2,float param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0x12:
    if (*(longlong *)(param_1 + 0x48) != 0) {
      uVar2 = FUN_1809a93a0(*(longlong *)(param_1 + 0x48),param_3);
      *(undefined4 *)(param_1 + 0x58) = uVar2;
      break;
    }
  case 0xe:
    *(float *)(param_1 + 0x58) = param_3;
    break;
  case 0x13:
    if (*(longlong *)(param_1 + 0x48) != 0) {
      param_3 = (float)FUN_1809a93a0(*(longlong *)(param_1 + 0x48),param_3);
    }
  case 0xf:
    *(float *)(param_1 + 0x5c) = param_3;
    break;
  case 0x14:
    if (*(longlong *)(param_1 + 0x48) != 0) {
      param_3 = (float)FUN_1809a93a0(*(longlong *)(param_1 + 0x48),param_3);
    }
  case 0x10:
    *(float *)(param_1 + 0x60) = param_3;
    break;
  case 0x15:
    if (*(longlong *)(param_1 + 0x48) != 0) {
      param_3 = (float)FUN_1809a93a0(*(longlong *)(param_1 + 0x48),param_3);
    }
  case 0x11:
    *(float *)(param_1 + 100) = param_3;
    break;
  default:
    return 0x1c;
  case 0x17:
    *(float *)(param_1 + 0x68) = param_3 * DAT_180b268a0;
    break;
  case 0x18:
    *(float *)(param_1 + 0x6c) = param_3 * DAT_180b268a0;
    break;
  case 0x19:
    *(float *)(param_1 + 0x70) = param_3 * DAT_180b268a0;
    break;
  case 0x1a:
    *(float *)(param_1 + 0x74) = param_3 * DAT_180b268a0;
  }
  if (*(int *)(param_1 + 0x20) != 4) {
    uVar1 = FUN_1809b6950(param_1 + -0x48);
    return uVar1;
  }
  return 0;
}




/* FUN_1809b66e0 @ 0x1809b66e0 */

undefined8 FUN_1809b66e0(longlong param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0xc) {
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  else {
    if (param_2 != 0xd) {
      return 0x1c;
    }
    if (*(longlong *)(param_1 + 0x48) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_1809a93a0(*(longlong *)(param_1 + 0x48),0);
    }
    param_3 = param_3 ^ DAT_180b28980;
    *(undefined4 *)(param_1 + 0x68) = uVar2;
    if (*(longlong *)(param_1 + 0x48) != 0) {
      param_3 = FUN_1809a93a0(*(longlong *)(param_1 + 0x48),param_3);
    }
  }
  *(uint *)(param_1 + 0x6c) = param_3;
  if (*(int *)(param_1 + 0x20) != 4) {
    uVar1 = FUN_1809b6a80(param_1 + -0x48);
    return uVar1;
  }
  return 0;
}




/* FUN_1809b6780 @ 0x1809b6780 */

undefined8 FUN_1809b6780(longlong param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  
  if (param_2 == 0xb) {
    *(uint *)(param_1 + 0x68) = param_3;
  }
  else if (param_2 == 0xc) {
    *(uint *)(param_1 + 100) = param_3;
  }
  else if (param_2 == 0xd) {
    if (*(longlong *)(param_1 + 0x48) != 0) {
      param_3 = FUN_1809a93a0(*(longlong *)(param_1 + 0x48),param_3 ^ DAT_180b28980);
      param_3 = param_3 ^ DAT_180b28980;
    }
    *(uint *)(param_1 + 100) = param_3;
  }
  else if (param_2 == 0x1b) {
    *(uint *)(param_1 + 0x60) = param_3;
  }
  else {
    if (param_2 != 0x1c) {
      return 0x1c;
    }
    *(uint *)(param_1 + 0x6c) = param_3;
  }
  if (*(int *)(param_1 + 0x20) != 4) {
    uVar1 = FUN_1809b6ec0(param_1 + -0x48);
    return uVar1;
  }
  return 0;
}




/* FUN_1809b6810 @ 0x1809b6810 */

undefined8 FUN_1809b6810(longlong param_1,int param_2,float param_3)

{
  undefined8 uVar1;
  uint uVar2;
  
  if (param_2 == 0xc) {
    param_3 = param_3 * DAT_180b26c6c;
    *(uint *)(param_1 + 0x60) = (uint)param_3 ^ DAT_180b28980;
  }
  else {
    if (param_2 != 0xd) {
      return 0x1c;
    }
    uVar2 = (uint)param_3 ^ DAT_180b28980;
    if (*(longlong *)(param_1 + 0x48) != 0) {
      uVar2 = FUN_1809a93a0(*(longlong *)(param_1 + 0x48),uVar2);
    }
    *(uint *)(param_1 + 0x60) = uVar2;
    if (*(longlong *)(param_1 + 0x48) == 0) {
      param_3 = 0.0;
    }
    else {
      param_3 = (float)FUN_1809a93a0(*(longlong *)(param_1 + 0x48),0);
    }
  }
  *(float *)(param_1 + 100) = param_3;
  if (*(int *)(param_1 + 0x20) != 4) {
    uVar1 = FUN_1809b7060(param_1 + -0x48);
    return uVar1;
  }
  return 0;
}




/* FUN_1809b68f0 @ 0x1809b68f0 */

undefined8 FUN_1809b68f0(longlong param_1)

{
  float fVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  
  fVar1 = *(float *)(param_1 + 0xa8);
  uVar3 = 0;
  if ((*(byte *)(*(longlong *)(param_1 + 0xa0) + 0x54) & 1) != 0) {
    if (*(longlong *)(param_1 + 0x98) == 0) {
      uVar3 = 0;
      fVar1 = DAT_180a673d0;
    }
    else {
      uVar2 = FUN_1809541c0(*(longlong *)(param_1 + 0x98) + 200);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
      fVar1 = (float)uVar2;
    }
    fVar1 = (fVar1 / *(float *)(param_1 + 0xa8)) * DAT_180b26958;
  }
  return CONCAT44(uVar3,fVar1 * DAT_180b271fc);
}




/* FUN_1809b6950 @ 0x1809b6950 */

undefined8 FUN_1809b6950(float param_1)

{
  undefined8 uVar1;
  longlong in_RCX;
  float fVar2;
  
  if (*(int *)(in_RCX + 0x68) == 3) {
    param_1 = *(float *)(in_RCX + 200);
    if (param_1 <= *(float *)(in_RCX + 0xc4)) {
      if (*(int *)(in_RCX + 0xd8) != 4) {
        *(undefined4 *)(in_RCX + 0xd4) = *(undefined4 *)(in_RCX + 0xbc);
        *(float *)(in_RCX + 0xd0) = param_1;
        *(undefined4 *)(in_RCX + 0xd8) = 4;
      }
      fVar2 = *(float *)(in_RCX + 0xc4) - *(float *)(in_RCX + 0xd0);
      if (*(float *)(in_RCX + 0xd4) <= fVar2) {
        fVar2 = *(float *)(in_RCX + 0xac);
        *(undefined4 *)(in_RCX + 0x68) = 4;
        *(undefined4 *)(in_RCX + 0xd8) = 5;
      }
      else {
        fVar2 = (float)FUN_180991a40(*(undefined8 *)(in_RCX + 0x98),2,
                                     fVar2 / *(float *)(in_RCX + 0xd4));
        fVar2 = (*(float *)(in_RCX + 0xac) - *(float *)(in_RCX + 0xcc)) * fVar2 +
                *(float *)(in_RCX + 0xcc);
      }
      if (fVar2 == *(float *)(in_RCX + 0x6c)) {
        return 0;
      }
      *(float *)(in_RCX + 0x6c) = fVar2;
      if (*(longlong *)(in_RCX + 0x70) == 0) {
        return 0;
      }
      uVar1 = FUN_1809962b0(*(longlong *)(in_RCX + 0x70),0);
      if ((int)uVar1 == 0) {
        return 0;
      }
      return uVar1;
    }
  }
  else if (*(int *)(in_RCX + 0x68) == 4) {
    return 0;
  }
  fVar2 = (float)FUN_1809b5a00(param_1,*(undefined4 *)(in_RCX + 0xc4),in_RCX + 0xd8,in_RCX + 0xd0,
                               in_RCX + 0xd4);
  if (fVar2 != *(float *)(in_RCX + 0x6c)) {
    *(float *)(in_RCX + 0x6c) = fVar2;
    if ((*(longlong *)(in_RCX + 0x70) != 0) &&
       (uVar1 = FUN_1809962b0(*(longlong *)(in_RCX + 0x70),0), (int)uVar1 != 0)) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809b6a80 @ 0x1809b6a80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809b6a80(longlong param_1)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_1c8 [32];
  int local_1a8;
  float local_1a4 [3];
  float *local_198;
  int *local_190;
  int local_188;
  float afStack_184 [64];
  short local_84;
  ulonglong local_78;
  
  fVar12 = DAT_180b27244;
  fVar2 = DAT_180b269d0;
  fVar8 = DAT_180a3b368;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_1a8 = 0;
  fVar13 = 0.0;
  if (*(int *)(param_1 + 0xa0) == 0) {
    local_1a8 = *(int *)(*(longlong *)(param_1 + 0x78) + 0x778);
  }
  else if (*(char *)(*(longlong *)(param_1 + 0xa8) + 0x7c) == '\0') {
    for (plVar7 = *(longlong **)(param_1 + 0x98);
        (*(longlong **)(param_1 + 0x98) <= plVar7 &&
        (plVar7 < *(longlong **)(param_1 + 0x98) + *(int *)(param_1 + 0xa0))); plVar7 = plVar7 + 1)
    {
      lVar3 = *plVar7;
      memset(&local_188,0,0x108);
      uVar4 = fmod_dsp_get_metering_info(*(undefined8 *)(lVar3 + 0x30),0,&local_188);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      fVar9 = fVar13;
      if (0 < local_188) {
        fVar9 = (float)FUN_180997340(lVar3);
        if (fVar8 < fVar9) {
          fVar9 = (float)FUN_180997340(lVar3);
          fVar11 = powf(fVar12,fVar9 * fVar2);
        }
        else {
          fVar11 = 0.0;
        }
        fVar9 = 0.0;
        iVar5 = local_188;
        if (local_188 < local_1a8) {
          iVar5 = local_1a8;
        }
        lVar3 = 0;
        lVar6 = (longlong)local_84;
        if (3 < lVar6) {
          do {
            fVar10 = afStack_184[lVar3];
            if (afStack_184[lVar3] <= fVar9) {
              fVar10 = fVar9;
            }
            if (fVar10 <= afStack_184[lVar3 + 1]) {
              fVar10 = afStack_184[lVar3 + 1];
            }
            if (fVar10 <= afStack_184[lVar3 + 2]) {
              fVar10 = afStack_184[lVar3 + 2];
            }
            fVar9 = fVar10;
            if (fVar10 <= afStack_184[lVar3 + 3]) {
              fVar9 = afStack_184[lVar3 + 3];
            }
            lVar3 = lVar3 + 4;
          } while (lVar3 < lVar6 + -3);
        }
        while (fVar10 = fVar9, lVar3 < lVar6) {
          pfVar1 = afStack_184 + lVar3;
          lVar3 = lVar3 + 1;
          fVar9 = *pfVar1;
          if (*pfVar1 <= fVar10) {
            fVar9 = fVar10;
          }
        }
        fVar9 = fVar10 * fVar11;
        local_1a8 = iVar5;
        if (fVar10 * fVar11 <= fVar13) {
          fVar9 = fVar13;
        }
      }
      fVar13 = fVar9;
    }
  }
  else {
    local_198 = local_1a4;
    local_1a4[0] = 0.0;
    local_190 = &local_1a8;
    uVar4 = FUN_1809b4f60(param_1 + 0x98,&local_198);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    fVar13 = SQRT(local_1a4[0]);
  }
  fVar2 = DAT_180b26e1c;
  if (local_1a8 != 0) {
    if (0.0 < fVar13) {
      fVar8 = log10f(fVar13);
      fVar8 = fVar8 * DAT_180b272bc;
    }
    lVar3 = *(longlong *)(param_1 + 0xa8);
    fVar12 = *(float *)(lVar3 + 0x58);
    fVar13 = *(float *)(lVar3 + 0x5c);
    fVar9 = fVar12;
    if ((fVar12 <= fVar8) && (fVar9 = fVar13, fVar8 <= fVar13)) {
      fVar9 = fVar8;
    }
    fVar8 = *(float *)(param_1 + 0xc0);
    fVar11 = fVar8 * (fVar13 - fVar12);
    fVar10 = fVar12 + fVar11;
    fVar14 = (float)local_1a8 / (float)*(int *)(*(longlong *)(param_1 + 0x78) + 0x774);
    if (fVar9 <= fVar10) {
      if (fVar10 <= fVar9) goto LAB_1809b6e25;
      if (fVar8 <= *(float *)(param_1 + 0xb8)) {
        fVar8 = *(float *)(param_1 + 0xb8);
      }
      *(float *)(param_1 + 0xb8) = fVar8;
      fVar12 = *(float *)(lVar3 + 0x58);
      fVar13 = *(float *)(lVar3 + 0x5c) - fVar12;
      fVar11 = fVar12;
      if (fVar12 <= fVar9) {
        fVar11 = fVar9;
      }
      fVar9 = (fVar13 * fVar8 + fVar12) - fVar11;
      if (fVar9 == 0.0) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = (fVar10 - fVar11) / fVar9;
      }
      fVar13 = (fVar11 - fVar12) / fVar13;
      fVar9 = fVar2 - fVar9;
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
      fVar9 = (DAT_180b27474 / *(float *)(lVar3 + 0x74)) * fVar14 + fVar9;
      if (fVar2 <= fVar9) {
        fVar9 = fVar2;
      }
      if (0.0 <= fVar13) {
        if (fVar2 <= fVar13) {
          fVar13 = fVar2;
        }
      }
      else {
        fVar13 = 0.0;
      }
      fVar11 = (fVar13 - fVar8) * fVar9 + fVar8;
      *(float *)(param_1 + 0xbc) = fVar11;
    }
    else {
      fVar8 = fVar13;
      if (fVar9 <= fVar13) {
        fVar8 = fVar9;
      }
      fVar8 = fVar8 - fVar12;
      if (fVar8 == 0.0) {
        fVar11 = 0.0;
      }
      else {
        fVar11 = fVar11 / fVar8;
        if (fVar11 < 0.0) {
          return 0x1c;
        }
      }
      fVar11 = (DAT_180b27474 / *(float *)(lVar3 + 0x70)) * fVar14 + fVar11;
      if (fVar2 <= fVar11) {
        fVar11 = fVar2;
      }
      fVar8 = fVar8 / (fVar13 - fVar12);
      if (0.0 <= fVar8) {
        if (fVar2 <= fVar8) {
          fVar8 = fVar2;
        }
        fVar11 = fVar8 * fVar11;
        *(float *)(param_1 + 0xb8) = fVar11;
      }
      else {
        fVar11 = fVar11 * 0.0;
        *(float *)(param_1 + 0xb8) = fVar11;
      }
    }
    *(float *)(param_1 + 0xc0) = fVar11;
  }
LAB_1809b6e25:
  fVar8 = *(float *)(param_1 + 0xc0);
  fVar12 = 0.0;
  if ((0.0 <= fVar8) && (fVar12 = fVar8, fVar2 <= fVar8)) {
    fVar12 = fVar2;
  }
  *(float *)(param_1 + 0xc0) = fVar12;
  fVar8 = (*(float *)(param_1 + 0xb4) - *(float *)(param_1 + 0xb0)) * fVar12 +
          *(float *)(param_1 + 0xb0);
  if (fVar8 != *(float *)(param_1 + 0x6c)) {
    *(float *)(param_1 + 0x6c) = fVar8;
    if ((*(longlong *)(param_1 + 0x70) != 0) &&
       (uVar4 = FUN_1809962b0(*(longlong *)(param_1 + 0x70),0), (int)uVar4 != 0)) {
      return uVar4;
    }
  }
  return 0;
}




/* FUN_1809b6ec0 @ 0x1809b6ec0 */

undefined8 FUN_1809b6ec0(longlong param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_res8 [2];
  float local_res10 [2];
  
  iVar2 = *(int *)(*(longlong *)(param_1 + 0xa0) + 0x50);
  fVar9 = *(float *)(param_1 + 0xb4) * DAT_180b26924;
  fVar8 = *(float *)(param_1 + 0xac);
  if (iVar2 - 5U < 2) {
    FUN_1809cdd10(1,*(undefined4 *)(param_1 + 0xbc),local_res10);
    if (local_res10[0] != *(float *)(param_1 + 200)) {
      puVar4 = *(uint **)(param_1 + 0xc0);
      *(float *)(param_1 + 200) = local_res10[0];
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0xd0);
      uVar6 = *puVar4 << 0xb ^ *puVar4;
      *puVar4 = puVar4[1];
      puVar4[1] = puVar4[2];
      uVar3 = puVar4[3];
      puVar4[2] = uVar3;
      uVar6 = (uVar3 >> 0xb ^ uVar6) >> 8 ^ uVar3 ^ uVar6;
      puVar4[3] = uVar6;
      *(float *)(param_1 + 0xd0) = (float)(uVar6 & 0x7fffffff) * DAT_180a3e940 - DAT_180b26e1c;
    }
    fVar1 = *(float *)(param_1 + 0xcc);
    local_res8[0] = fVar1;
    if (iVar2 != 5) {
      fVar7 = fmodf(*(float *)(param_1 + 0xbc),DAT_180b27104);
      local_res8[0] = fVar7 * DAT_180a3ced8 * (*(float *)(param_1 + 0xd0) - fVar1) + fVar1;
    }
  }
  else {
    FUN_1809cdd10(iVar2,*(undefined4 *)(param_1 + 0xbc),local_res8);
  }
  fVar8 = (local_res8[0] + fVar9) * fVar8 * DAT_180b26c6c;
  if (fVar8 != *(float *)(param_1 + 0x6c)) {
    *(float *)(param_1 + 0x6c) = fVar8;
    if ((*(longlong *)(param_1 + 0x70) != 0) &&
       (uVar5 = FUN_1809962b0(*(longlong *)(param_1 + 0x70),0), (int)uVar5 != 0)) {
      return uVar5;
    }
  }
  return 0;
}




/* FUN_1809b7060 @ 0x1809b7060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1809b7060(longlong param_1)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = 0.0;
  if (*(int *)(param_1 + 0xb4) == 0) {
    fVar3 = (*(float *)(param_1 + 0xac) - *(float *)(param_1 + 0xa8)) * *(float *)(param_1 + 0xb0) +
            *(float *)(param_1 + 0xa8);
  }
  else if (*(int *)(param_1 + 0xb4) == 1) {
    fVar3 = sinf(*(float *)(param_1 + 0xa8) * _DAT_180a6a608);
    fVar2 = sinf(*(float *)(param_1 + 0xac) * _DAT_180a6a608);
    fVar3 = asinf((fVar2 - fVar3) * *(float *)(param_1 + 0xb0) + fVar3);
    fVar3 = fVar3 * _DAT_180a6a60c;
  }
  if (fVar3 != *(float *)(param_1 + 0x6c)) {
    *(float *)(param_1 + 0x6c) = fVar3;
    if ((*(longlong *)(param_1 + 0x70) != 0) &&
       (uVar1 = FUN_1809962b0(*(longlong *)(param_1 + 0x70),0), (int)uVar1 != 0)) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809b7120 @ 0x1809b7120 */

undefined8 FUN_1809b7120(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  uVar2 = param_2 + 0x18;
  if (param_2 == 0) {
    uVar2 = uVar5;
  }
  if ((uVar2 == 0) || (plVar1 = (longlong *)(uVar2 + 8), plVar1 == (longlong *)0x0)) {
    return 0x1c;
  }
  plVar3 = (longlong *)*plVar1;
  if (plVar3 != plVar1) {
    do {
      plVar3 = (longlong *)*plVar3;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (plVar3 != plVar1);
    if (uVar4 != 0) {
      return 0x1c;
    }
  }
  *(undefined8 *)(uVar2 + 0x10) = *(undefined8 *)(param_1 + 8);
  *plVar1 = param_1;
  *(longlong **)(param_1 + 8) = plVar1;
  **(longlong **)(uVar2 + 0x10) = (longlong)plVar1;
  return 0;
}




/* fmod_playback_modulator_init @ 0x1809b7180 */

void fmod_playback_modulator_init(longlong *param_1)

{
  (**(code **)(*param_1 + 0x28))(param_1,0);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1 + -6,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_modulator.h",0x9a,1)
  ;
  return;
}




/* FUN_1809b71d0 @ 0x1809b71d0 */

undefined8 FUN_1809b71d0(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  float fVar4;
  
  *(undefined4 *)(param_1 + 0x68) = 4;
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x98) + 0x44);
  if (iVar1 == 0) {
    uVar2 = FUN_180996190(param_1 + 0x48,0xe);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_180996190(param_1 + 0x48,0xf);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_180996190(param_1 + 0x48,0x10);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_180996190(param_1 + 0x48,0x11);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  else if (iVar1 == 1) {
    uVar2 = FUN_180996190(param_1 + 0x48,0x12);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_180996190(param_1 + 0x48,0x13);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_180996190(param_1 + 0x48,0x14);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_180996190(param_1 + 0x48,0x15);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  uVar2 = FUN_180996190(param_1 + 0x48,0x17);
  if (((((int)uVar2 == 0) && (uVar2 = FUN_180996190(param_1 + 0x48,0x18), (int)uVar2 == 0)) &&
      (uVar2 = FUN_180996190(param_1 + 0x48,0x19), (int)uVar2 == 0)) &&
     (uVar2 = FUN_180996190(param_1 + 0x48,0x1a), (int)uVar2 == 0)) {
    uVar3 = FUN_1809b5cc0(param_1);
    *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_1 + 0xc0) = uVar3;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    fVar4 = (float)FUN_1809b5a00(param_1,0,(undefined4 *)(param_1 + 0xd8),
                                 (undefined4 *)(param_1 + 0xd0),(undefined4 *)(param_1 + 0xd4));
    if (fVar4 != *(float *)(param_1 + 0x6c)) {
      *(float *)(param_1 + 0x6c) = fVar4;
      if ((*(longlong *)(param_1 + 0x70) != 0) &&
         (uVar2 = FUN_1809962b0(*(longlong *)(param_1 + 0x70),0), (int)uVar2 != 0)) {
        return uVar2;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_1809b7380 @ 0x1809b7380 */

void FUN_1809b7380(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(param_1 + 0x68) = 4;
  iVar1 = FUN_1809b5860();
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x44);
    if (iVar1 == 0) {
      uVar2 = 0xc;
    }
    else {
      if (iVar1 != 1) goto LAB_1809b73c5;
      uVar2 = 0xd;
    }
    iVar1 = FUN_180996190(param_1 + 0x48,uVar2);
    if (iVar1 == 0) {
LAB_1809b73c5:
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0x68) = 1;
      FUN_1809b6a80(param_1);
      return;
    }
  }
  return;
}




/* FUN_1809b7410 @ 0x1809b7410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1809b7410(longlong param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  
  *(undefined4 *)(param_1 + 0x68) = 4;
  iVar1 = *(int *)(*(longlong *)(param_1 + 0xa0) + 0x44);
  if (iVar1 == 0) {
    uVar4 = FUN_180996190(param_1 + 0x48,0xc);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  else if ((iVar1 == 1) && (uVar4 = FUN_180996190(param_1 + 0x48,0xd), (int)uVar4 != 0)) {
    return uVar4;
  }
  uVar4 = FUN_180996190(param_1 + 0x48,0x1b);
  if ((((int)uVar4 == 0) && (uVar4 = FUN_180996190(param_1 + 0x48,0xb), (int)uVar4 == 0)) &&
     (uVar4 = FUN_180996190(param_1 + 0x48,0x1c), (int)uVar4 == 0)) {
    fVar7 = *(float *)(param_1 + 0xb0) * _DAT_180a5fc58;
    *(float *)(param_1 + 0xbc) = fVar7;
    if (((*(byte *)(*(longlong *)(param_1 + 0xa0) + 0x54) & 1) != 0) &&
       (*(longlong *)(param_1 + 0x98) != 0)) {
      if (*(longlong *)(param_1 + 0x98) == -200) {
        return 0x1c;
      }
      uVar3 = FUN_18094d510();
      fVar7 = (float)FUN_1809b68f0(param_1);
      fVar7 = fmodf(fVar7 * (float)uVar3 * _DAT_180a687e8 + *(float *)(param_1 + 0xbc),DAT_180b271fc
                   );
      *(float *)(param_1 + 0xbc) = fVar7;
    }
    uVar6 = FUN_1809b5cc0(param_1);
    *(undefined4 *)(param_1 + 0xb8) = uVar6;
    if (*(int *)(*(longlong *)(param_1 + 0xa0) + 0x50) - 5U < 2) {
      FUN_1809cdd10(1,fVar7,param_1 + 200);
      puVar2 = *(uint **)(param_1 + 0xc0);
      uVar5 = *puVar2 << 0xb ^ *puVar2;
      *puVar2 = puVar2[1];
      puVar2[1] = puVar2[2];
      uVar3 = puVar2[3];
      puVar2[2] = uVar3;
      uVar5 = (uVar3 >> 0xb ^ uVar5) >> 8 ^ uVar3 ^ uVar5;
      puVar2[3] = uVar5;
      *(float *)(param_1 + 0xcc) = (float)(uVar5 & 0x7fffffff) * DAT_180a3e940 - DAT_180b26e1c;
    }
    *(undefined4 *)(param_1 + 0x68) = 1;
    uVar4 = FUN_1809b6ec0(param_1);
  }
  return uVar4;
}




/* FUN_1809b75f0 @ 0x1809b75f0 */

undefined8 FUN_1809b75f0(undefined8 *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)0x0;
  *param_1 = param_2;
  plVar1 = param_1 + 4;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
  plVar4 = (longlong *)(*plVar1 + -8);
  if (*plVar1 == 0) {
    plVar4 = plVar5;
  }
  plVar2 = plVar5;
  if (plVar4 != (longlong *)0x0) {
    plVar2 = plVar4 + 1;
  }
  while( true ) {
    if (plVar2 == plVar1) {
      return 0;
    }
    plVar4 = plVar2 + -1;
    if (plVar2 == (longlong *)0x0) {
      plVar4 = plVar5;
    }
    uVar3 = (**(code **)*plVar4)();
    if ((int)uVar3 != 0) break;
    if (plVar2 == plVar1) {
      return 0;
    }
    plVar4 = (longlong *)(*plVar2 + -8);
    if (*plVar2 == 0) {
      plVar4 = plVar5;
    }
    plVar2 = plVar5;
    if (plVar4 != (longlong *)0x0) {
      plVar2 = plVar4 + 1;
    }
  }
  return uVar3;
}




/* FUN_1809b7680 @ 0x1809b7680 */

void FUN_1809b7680(longlong param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0x68) = 4;
  iVar3 = *(int *)(*(longlong *)(param_1 + 0x98) + 0x44);
  if (iVar3 == 0) {
    iVar3 = FUN_180996190(param_1 + 0x48,0xc);
    if (iVar3 != 0) {
      return;
    }
  }
  else if (iVar3 == 1) {
    iVar3 = FUN_180996190(param_1 + 0x48,0xd);
    if (iVar3 != 0) {
      return;
    }
  }
  puVar2 = *(uint **)(param_1 + 0xa0);
  uVar4 = *puVar2 << 0xb ^ *puVar2;
  *puVar2 = puVar2[1];
  puVar2[1] = puVar2[2];
  uVar1 = puVar2[3];
  puVar2[2] = uVar1;
  uVar4 = (uVar1 >> 0xb ^ uVar4) >> 8 ^ uVar1 ^ uVar4;
  puVar2[3] = uVar4;
  *(undefined4 *)(param_1 + 0x68) = 2;
  *(float *)(param_1 + 0xb0) = (float)(uVar4 & 0x7fffffff) * DAT_180b267a8;
  FUN_1809b7060(param_1);
  return;
}




/* FUN_1809b7740 @ 0x1809b7740 */

undefined8 FUN_1809b7740(longlong param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined1 local_res8 [8];
  undefined1 local_res10 [8];
  undefined1 local_res18 [16];
  
  *(undefined4 *)(param_1 + 0x68) = 3;
  puVar1 = *(ulonglong **)(param_1 + 0x88);
  fVar4 = 0.0;
  uVar2 = *puVar1;
  if (uVar2 < puVar1[2]) {
    fVar4 = (float)(longlong)(puVar1[2] - uVar2) / (float)(uint)puVar1[3];
  }
  *(float *)(param_1 + 200) = fVar4 - *(float *)(param_1 + 0xc0);
  uVar3 = FUN_1809b5a00(param_1,uVar2,local_res18,local_res10,local_res8);
  *(undefined4 *)(param_1 + 0xcc) = uVar3;
  return 0;
}




/* FUN_1809b77d0 @ 0x1809b77d0 */

undefined8 FUN_1809b77d0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if (*(int *)(param_1 + 0x1c) != 2) {
    if (*(int *)(param_1 + 0x1c) < 1) {
      *(undefined8 *)(param_1 + 0x10) = param_2;
    }
    plVar4 = (longlong *)0x0;
    *(undefined4 *)(param_1 + 0x1c) = 2;
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0x20) + -8);
    if (*(longlong *)(param_1 + 0x20) == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 1;
    }
    while (plVar1 != (longlong *)(param_1 + 0x20)) {
      plVar3 = plVar1 + -1;
      if (plVar1 == (longlong *)0x0) {
        plVar3 = plVar4;
      }
      uVar2 = (**(code **)(*plVar3 + 8))();
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (plVar1 == (longlong *)(param_1 + 0x20)) {
        return 0;
      }
      plVar3 = (longlong *)(*plVar1 + -8);
      if (*plVar1 == 0) {
        plVar3 = plVar4;
      }
      plVar1 = plVar4;
      if (plVar3 != (longlong *)0x0) {
        plVar1 = plVar3 + 1;
      }
    }
  }
  return 0;
}




/* FUN_1809b7870 @ 0x1809b7870 */

undefined8 FUN_1809b7870(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  if (*(int *)(param_1 + 0x1c) < 1) {
    plVar6 = (longlong *)0x0;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    plVar1 = (longlong *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x10) = param_2;
    plVar5 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar5 = plVar6;
    }
    plVar2 = plVar6;
    if (plVar5 != (longlong *)0x0) {
      plVar2 = plVar5 + 1;
    }
    while (plVar2 != plVar1) {
      plVar5 = plVar2 + -1;
      if (plVar2 == (longlong *)0x0) {
        plVar5 = plVar6;
      }
      cVar3 = (**(code **)(*plVar5 + 0x18))(plVar5);
      if (cVar3 != '\0') {
        uVar4 = (**(code **)(*plVar5 + 8))(plVar5);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        if (plVar2 == plVar1) {
          return 0;
        }
      }
      plVar5 = (longlong *)(*plVar2 + -8);
      if (*plVar2 == 0) {
        plVar5 = plVar6;
      }
      plVar2 = plVar6;
      if (plVar5 != (longlong *)0x0) {
        plVar2 = plVar5 + 1;
      }
    }
  }
  return 0;
}




/* FUN_1809b7990 @ 0x1809b7990 */

undefined8 FUN_1809b7990(longlong param_1)

{
  float fVar1;
  ulonglong *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  puVar2 = *(ulonglong **)(param_1 + 0x70);
  fVar6 = 0.0;
  if (*puVar2 < puVar2[1]) {
    fVar6 = (float)(longlong)(puVar2[1] - *puVar2) / (float)(uint)puVar2[3];
  }
  fVar5 = *(float *)(param_1 + 0xa0);
  fVar4 = *(float *)(param_1 + 0x90);
  if ((*(byte *)(*(longlong *)(param_1 + 0x88) + 0x54) & 1) != 0) {
    fVar4 = DAT_180a673d0;
    if (*(longlong *)(param_1 + 0x80) != 0) {
      fVar4 = (float)FUN_1809541c0(*(longlong *)(param_1 + 0x80) + 200);
    }
    fVar4 = (fVar4 / *(float *)(param_1 + 0x90)) * DAT_180b26958;
  }
  fVar1 = *(float *)(param_1 + 0xa4);
  fVar5 = fmodf(fVar4 * DAT_180b271fc * (fVar6 - fVar5) + fVar1,DAT_180b271fc);
  if (fVar1 == fVar5) {
    uVar3 = 0;
  }
  else {
    *(float *)(param_1 + 0xa4) = fVar5;
    *(float *)(param_1 + 0xa0) = fVar6;
    uVar3 = FUN_1809b6ec0(param_1 + -0x18);
  }
  return uVar3;
}




/* FUN_1809b7a90 @ 0x1809b7a90 */

undefined8 FUN_1809b7a90(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)0x0;
  plVar3 = (longlong *)(*param_1 + -8);
  if (*param_1 == 0) {
    plVar3 = plVar5;
  }
  while( true ) {
    plVar4 = plVar5;
    if ((plVar3 != (longlong *)0x0) && (plVar4 = plVar3 + 1, plVar3 + 1 == param_1)) {
      return 0;
    }
    plVar3 = plVar4 + -1;
    if (plVar4 == (longlong *)0x0) {
      plVar3 = plVar5;
    }
    if (plVar3 == (longlong *)0x0) {
      plVar3 = (longlong *)&DAT_00000018;
      plVar1 = (longlong *)&DAT_00000068;
    }
    else {
      plVar1 = plVar3 + 10;
    }
    if ((((int)*plVar1 - 2U & 0xfffffffd) != 0) && (uVar2 = (**(code **)*plVar3)(), (int)uVar2 != 0)
       ) break;
    if (plVar4 == param_1) {
      return 0;
    }
    plVar3 = (longlong *)(*plVar4 + -8);
    if (*plVar4 == 0) {
      plVar3 = plVar5;
    }
  }
  return uVar2;
}




/* FUN_1809b7b40 @ 0x1809b7b40 */

undefined8 FUN_1809b7b40(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 8) = param_2;
  return 0;
}




/* FUN_1809b7b50 @ 0x1809b7b50 */

ulonglong FUN_1809b7b50(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong in_RAX;
  uint uVar2;
  longlong *plVar4;
  longlong lVar3;
  
  if (param_2 != 0) {
    in_RAX = param_1 + 0xf8;
    plVar4 = (longlong *)(param_1 + 0x4b8);
    if (in_RAX == 0) {
      plVar4 = (longlong *)0x0;
    }
    if (plVar4 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar4 + 0x24) != 0) && ((int)plVar4[1] != 0)) &&
         (uVar2 = *(uint *)(*plVar4 +
                           (longlong)
                           (int)((*(uint *)(param_2 + 0x1c) ^ *(uint *)(param_2 + 0x18) ^
                                  *(uint *)(param_2 + 0x14) ^ *(uint *)(param_2 + 0x10)) &
                                (int)plVar4[1] - 1U) * 4), uVar2 != 0xffffffff)) {
        lVar1 = plVar4[2];
        do {
          in_RAX = (ulonglong)uVar2;
          lVar3 = (longlong)(int)uVar2;
          if ((*(longlong *)(lVar1 + lVar3 * 0x18) == *(longlong *)(param_2 + 0x10)) &&
             (*(longlong *)(lVar1 + 8 + lVar3 * 0x18) == *(longlong *)(param_2 + 0x18)))
          goto LAB_1809b7bdd;
          uVar2 = *(uint *)(lVar1 + 0x10 + lVar3 * 0x18);
        } while (uVar2 != 0xffffffff);
      }
      in_RAX = 0xffffffff;
LAB_1809b7bdd:
      if ((int)in_RAX != -1) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809b7bf0 @ 0x1809b7bf0 */

undefined8 * FUN_1809b7bf0(undefined8 *param_1,longlong param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  float fVar2;
  
  param_1[3] = param_2;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0;
  puVar1 = param_1 + 1;
  *puVar1 = puVar1;
  param_1[2] = puVar1;
  *param_1 = &PTR_FUN_180a6a610;
  puVar1 = param_1 + 0xb;
  *(undefined4 *)(param_1 + 6) = param_3;
  *(undefined2 *)((longlong)param_1 + 0x34) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  *puVar1 = puVar1;
  param_1[0xc] = puVar1;
  fVar2 = *(float *)(param_2 + 0x4c);
  if (fVar2 == DAT_180a67440) {
    fVar2 = *(float *)(param_2 + 0x38);
  }
  *(float *)(param_1 + 4) = fVar2;
  *(float *)((longlong)param_1 + 0x24) = fVar2;
  *(float *)(param_1 + 5) = fVar2;
  return param_1;
}




/* fmod_playback_parameter_set @ 0x1809b7c60 */

void fmod_playback_parameter_set(undefined8 *param_1)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)0x0;
  *param_1 = &PTR_FUN_180a6a610;
  param_1[3] = 0;
  lVar1 = param_1[8];
  if ((lVar1 != 0) && (iVar5 = *(int *)(lVar1 + 0x50), 0 < iVar5)) {
    plVar3 = plVar7;
    plVar4 = *(longlong **)(lVar1 + 0x48);
    do {
      iVar2 = (int)plVar3;
      if ((undefined8 *)*plVar4 == param_1) {
        if ((-1 < iVar2) && (iVar2 < iVar5)) {
          iVar5 = (iVar5 - iVar2) + -1;
          if (0 < iVar5) {
            plVar3 = *(longlong **)(lVar1 + 0x48) + iVar2;
            memmove(plVar3,plVar3 + 1,(longlong)iVar5 << 3);
          }
          *(int *)(lVar1 + 0x50) = *(int *)(lVar1 + 0x50) + -1;
        }
        break;
      }
      plVar3 = (longlong *)(ulonglong)(iVar2 + 1U);
      plVar4 = plVar4 + 1;
    } while ((int)(iVar2 + 1U) < iVar5);
  }
  for (plVar3 = (longlong *)param_1[9];
      ((longlong *)param_1[9] <= plVar3 &&
      (plVar3 < (longlong *)param_1[9] + *(int *)(param_1 + 10))); plVar3 = plVar3 + 1) {
    *(undefined8 *)(*plVar3 + 0x40) = 0;
  }
  plVar3 = (longlong *)(param_1[0xb] + -8);
  if (param_1[0xb] == 0) {
    plVar3 = plVar7;
  }
  plVar4 = plVar7;
  if (plVar3 != (longlong *)0x0) {
    plVar4 = plVar3 + 1;
  }
  while (plVar4 != param_1 + 0xb) {
    plVar3 = plVar4 + -1;
    if (plVar4 == (longlong *)0x0) {
      plVar3 = plVar7;
    }
    plVar6 = (longlong *)(*plVar4 + -8);
    if (*plVar4 == 0) {
      plVar6 = plVar7;
    }
    plVar4 = plVar7;
    if (plVar6 != (longlong *)0x0) {
      plVar4 = plVar6 + 1;
    }
    (**(code **)(*plVar3 + 8))(plVar3,param_1);
  }
  lVar1 = param_1[7];
  if (lVar1 != 0) {
    FUN_180994960(lVar1);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_parameter.cpp",
                  0x34,1);
    param_1[7] = 0;
  }
  FUN_180928650(param_1 + 0xb);
  fmod_memory_free(param_1 + 9);
  plVar7 = param_1 + 1;
  *(longlong *)param_1[2] = *plVar7;
  *(undefined8 *)(*plVar7 + 8) = param_1[2];
  param_1[2] = plVar7;
  *plVar7 = (longlong)plVar7;
  *(longlong **)param_1[2] = plVar7;
  *(undefined8 *)(*plVar7 + 8) = param_1[2];
  param_1[2] = plVar7;
  *plVar7 = (longlong)plVar7;
  return;
}




/* FUN_1809b7e10 @ 0x1809b7e10 */

void FUN_1809b7e10(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  *param_1 = &PTR_FUN_180a695c0;
  FUN_1809b8240();
  plVar1 = param_1 + 8;
  plVar5 = (longlong *)0x0;
  plVar3 = (longlong *)(param_1[8] + -0x18);
  if (param_1[8] == 0) {
    plVar3 = plVar5;
  }
  plVar2 = plVar5;
  if (plVar3 != (longlong *)0x0) {
    plVar2 = plVar3 + 3;
  }
  while (plVar2 != plVar1) {
    plVar3 = (longlong *)(*plVar2 + -0x18);
    if (*plVar2 == 0) {
      plVar3 = plVar5;
    }
    plVar4 = plVar5;
    if (plVar3 != (longlong *)0x0) {
      plVar4 = plVar3 + 3;
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    plVar2 = plVar4;
  }
  plVar3 = param_1 + 3;
  *(longlong *)param_1[9] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[9];
  param_1[9] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[9] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[9];
  param_1[9] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)param_1[4] = *plVar3;
  *(undefined8 *)(*plVar3 + 8) = param_1[4];
  param_1[4] = plVar3;
  *plVar3 = (longlong)plVar3;
  *(longlong **)param_1[4] = plVar3;
  *(undefined8 *)(*plVar3 + 8) = param_1[4];
  param_1[4] = plVar3;
  *plVar3 = (longlong)plVar3;
  plVar1 = param_1 + 1;
  *(longlong *)param_1[2] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[2];
  param_1[2] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[2] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[2];
  param_1[2] = plVar1;
  *plVar1 = (longlong)plVar1;
  return;
}




/* FUN_1809b7f40 @ 0x1809b7f40 */

undefined8 FUN_1809b7f40(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  longlong *plVar7;
  
  plVar5 = (longlong *)(param_1 + 0x40);
  plVar7 = (longlong *)0x0;
  plVar4 = (longlong *)(*(longlong *)(param_1 + 0x40) + -0x18);
  if (*(longlong *)(param_1 + 0x40) == 0) {
    plVar4 = plVar7;
  }
  plVar2 = plVar7;
  if (plVar4 != (longlong *)0x0) {
    plVar2 = plVar4 + 3;
  }
  while (plVar2 != plVar5) {
    plVar4 = plVar2 + -3;
    if (plVar2 == (longlong *)0x0) {
      plVar4 = plVar7;
    }
    uVar3 = FUN_1809a9c80(plVar4,*(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x28),0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (plVar2 == plVar5) break;
    plVar4 = (longlong *)(*plVar2 + -0x18);
    if (*plVar2 == 0) {
      plVar4 = plVar7;
    }
    plVar2 = plVar7;
    if (plVar4 != (longlong *)0x0) {
      plVar2 = plVar4 + 3;
    }
  }
  plVar4 = (longlong *)(*plVar5 + -0x18);
  if (*plVar5 == 0) {
    plVar4 = plVar7;
  }
  plVar2 = plVar7;
  if (plVar4 != (longlong *)0x0) {
    plVar2 = plVar4 + 3;
  }
  while (plVar2 != plVar5) {
    plVar4 = plVar2 + -3;
    if (plVar2 == (longlong *)0x0) {
      plVar4 = plVar7;
    }
    uVar3 = FUN_1809a9bb0(plVar4,1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (plVar2 == plVar5) break;
    plVar4 = (longlong *)(*plVar2 + -0x18);
    if (*plVar2 == 0) {
      plVar4 = plVar7;
    }
    plVar2 = plVar7;
    if (plVar4 != (longlong *)0x0) {
      plVar2 = plVar4 + 3;
    }
  }
  if ((*(uint *)(param_1 + 0x2c) >> 1 & 1) == 0) {
    lVar1 = *(longlong *)(param_1 + 0x38);
    plVar5 = (longlong *)(param_1 + 8);
    if (param_1 == 0) {
      plVar5 = plVar7;
    }
    if (plVar5 == (longlong *)0x0) {
      return 0x1c;
    }
    plVar4 = (longlong *)*plVar5;
    if (plVar4 != plVar5) {
      do {
        plVar4 = (longlong *)*plVar4;
        uVar6 = (int)plVar7 + 1;
        plVar7 = (longlong *)(ulonglong)uVar6;
      } while (plVar4 != plVar5);
      if (uVar6 != 0) {
        return 0x1c;
      }
    }
    plVar5[1] = *(longlong *)(lVar1 + 0x60);
    *plVar5 = lVar1 + 0x58;
    *(longlong **)(lVar1 + 0x60) = plVar5;
    *(longlong **)plVar5[1] = plVar5;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 2;
  }
  return 0;
}




/* FUN_1809b80a0 @ 0x1809b80a0 */

undefined8 FUN_1809b80a0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar2 = (longlong *)(param_2 + 8);
  if (param_2 == 0) {
    plVar2 = plVar4;
  }
  if (plVar2 == (longlong *)0x0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*plVar2;
  if (plVar1 != plVar2) {
    do {
      plVar1 = (longlong *)*plVar1;
      uVar3 = (int)plVar4 + 1;
      plVar4 = (longlong *)(ulonglong)uVar3;
    } while (plVar1 != plVar2);
    if (uVar3 != 0) {
      return 0x1c;
    }
  }
  plVar2[1] = *(longlong *)(param_1 + 0x60);
  *plVar2 = param_1 + 0x58;
  *(longlong **)(param_1 + 0x60) = plVar2;
  *(longlong **)plVar2[1] = plVar2;
  return 0;
}




/* FUN_1809b8100 @ 0x1809b8100 */

undefined8 FUN_1809b8100(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 0x40) + -0x18);
  if (*(longlong *)(param_1 + 0x40) == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 != (longlong *)0x0) {
    plVar1 = plVar3 + 3;
  }
  while( true ) {
    if (plVar1 == (longlong *)(param_1 + 0x40)) {
      return 0;
    }
    plVar3 = plVar1 + -3;
    if (plVar1 == (longlong *)0x0) {
      plVar3 = plVar4;
    }
    uVar2 = FUN_1809a9c80(plVar3,*(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x28),0);
    if ((int)uVar2 != 0) break;
    if (plVar1 == (longlong *)(param_1 + 0x40)) {
      return 0;
    }
    plVar3 = (longlong *)(*plVar1 + -0x18);
    if (*plVar1 == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 3;
    }
  }
  return uVar2;
}




/* FUN_1809b81a0 @ 0x1809b81a0 */

undefined8 FUN_1809b81a0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x40);
  if (lVar1 == 0) {
    return 0x1c;
  }
  iVar4 = *(int *)(lVar1 + 0x50);
  iVar2 = 0;
  if (0 < iVar4) {
    plVar3 = *(longlong **)(lVar1 + 0x48);
    do {
      if (*plVar3 == param_1) {
        if (iVar2 < 0) {
          return 0x1c;
        }
        if (iVar4 <= iVar2) {
          return 0x1c;
        }
        iVar4 = (iVar4 - iVar2) + -1;
        if (0 < iVar4) {
          plVar3 = *(longlong **)(lVar1 + 0x48) + iVar2;
          memmove(plVar3,plVar3 + 1,(longlong)iVar4 << 3);
        }
        *(int *)(lVar1 + 0x50) = *(int *)(lVar1 + 0x50) + -1;
        *(undefined8 *)(param_1 + 0x40) = 0;
        return 0;
      }
      iVar2 = iVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (iVar2 < iVar4);
  }
  return 0x4a;
}




/* FUN_1809b8240 @ 0x1809b8240 */

undefined8 FUN_1809b8240(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if ((*(uint *)(param_1 + 0x2c) >> 1 & 1) != 0) {
    plVar3 = (longlong *)(param_1 + 8);
    **(undefined8 **)(param_1 + 0x10) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(*plVar3 + 8) = *(undefined8 *)(param_1 + 0x10);
    *(longlong **)(param_1 + 0x10) = plVar3;
    *plVar3 = (longlong)plVar3;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffd;
  }
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 0x40) + -0x18);
  if (*(longlong *)(param_1 + 0x40) == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 != (longlong *)0x0) {
    plVar1 = plVar3 + 3;
  }
  while (plVar1 != (longlong *)(param_1 + 0x40)) {
    plVar3 = plVar1 + -3;
    if (plVar1 == (longlong *)0x0) {
      plVar3 = plVar4;
    }
    uVar2 = FUN_1809a9b80(plVar3);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (plVar1 == (longlong *)(param_1 + 0x40)) break;
    plVar3 = (longlong *)(*plVar1 + -0x18);
    if (*plVar1 == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 3;
    }
  }
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffe;
  *(undefined4 *)(param_1 + 0x28) = 0x7f7fffff;
  return 0;
}




/* FUN_1809b8310 @ 0x1809b8310 */

undefined1 FUN_1809b8310(longlong param_1)

{
  if (*(float *)(param_1 + 0x24) == *(float *)(param_1 + 0x28)) {
    return 1;
  }
  return 0;
}




/* FUN_1809b8330 @ 0x1809b8330 */

undefined4 FUN_1809b8330(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x28) < 0.0) &&
     ((*(uint *)(lVar1 + 0x34) >> 2 & 1) != 0)) {
    return *(undefined4 *)(lVar1 + 0x48);
  }
  return *(undefined4 *)(lVar1 + 0x44);
}




/* FUN_1809b8370 @ 0x1809b8370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1809b8370(int param_1,int param_2,undefined8 *param_3,longlong param_4,float param_5,
             float param_6,char param_7,float *param_8)

{
  uint uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_198 [32];
  undefined1 *local_178;
  float *local_168;
  undefined8 local_160;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  float local_12c;
  float local_128;
  undefined8 local_120;
  undefined4 local_118;
  float local_110 [2];
  float local_108;
  undefined1 local_100 [48];
  float local_d0 [8];
  undefined1 local_b0 [32];
  ulonglong local_90;
  
  local_90 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_168 = param_8;
  bVar5 = (param_1 - 1U & 0xfffffff7) != 0;
  puVar4 = (undefined1 *)0x0;
  fVar11 = 0.0;
  local_178 = local_b0;
  if (bVar5) {
    local_178 = puVar4;
  }
  puVar3 = (undefined1 *)(param_4 + 0x28);
  if (param_4 == 0) {
    puVar3 = puVar4;
  }
  FUN_1809a1e10(puVar3,param_2,param_3,local_d0);
  uVar1 = DAT_180b28980;
  fVar9 = DAT_180a3b3e0;
  if (bVar5) {
    if (0 < param_2) {
      do {
        fVar7 = local_d0[(longlong)puVar4];
        if (fVar7 <= 0.0) goto LAB_1809b86c8;
        if (param_1 == 2) {
          local_120 = *param_3;
          local_118 = *(undefined4 *)(param_3 + 1);
          FUN_1809b4db0(param_4 + 0x28,&local_140,&local_120,param_7);
          if (((local_140 == 0.0) && (local_13c == 0.0)) && (local_138 == 0.0)) goto LAB_1809b86c8;
          fVar6 = SQRT(local_13c * local_13c + local_140 * local_140);
          fVar7 = local_138;
LAB_1809b8505:
          if (param_7 != '\0') {
            fVar7 = (float)((uint)fVar7 ^ uVar1);
          }
          fVar7 = atan2f(fVar6,fVar7);
          fVar7 = fVar7 * fVar9 * local_d0[(longlong)puVar4];
LAB_1809b86c4:
          fVar11 = fVar11 + fVar7;
        }
        else {
          if (param_1 == 3) {
            lVar2 = FUN_1809b4d00(param_3,local_100,param_4 + 0x28,param_7);
            fVar7 = *(float *)(lVar2 + 0x20);
            fVar6 = (float)*(undefined8 *)(lVar2 + 0x18);
LAB_1809b854a:
            if ((fVar6 != 0.0) || (fVar7 != 0.0)) goto LAB_1809b8505;
            fVar7 = local_d0[(longlong)puVar4] * 0.0;
            goto LAB_1809b86c4;
          }
          if (param_1 == 4) {
            FUN_1809b4db0(param_3,local_110,param_4 + 0x28,param_7);
            fVar7 = local_108;
            fVar6 = local_110[0];
            goto LAB_1809b854a;
          }
          if (param_1 != 5) {
            if (param_1 == 6) {
              fVar6 = *(float *)(param_3 + 4);
              if (((float)param_3[3] == 0.0) && (fVar6 == 0.0)) {
                fVar11 = fVar11 + fVar7 * 0.0;
              }
              else {
                if (param_7 != '\0') {
                  fVar6 = (float)((uint)fVar6 ^ uVar1);
                }
                fVar6 = atan2f((float)param_3[3],fVar6);
                fVar11 = fVar11 + fVar7 * fVar6 * fVar9;
              }
              goto LAB_1809b86c8;
            }
            if (param_1 == 7) {
              fVar6 = *(float *)(param_4 + 0x3c) - *(float *)((longlong)param_3 + 0x14);
              fVar10 = *(float *)(param_4 + 0x38) - *(float *)(param_3 + 2);
              fVar8 = *(float *)(param_4 + 0x34) - *(float *)((longlong)param_3 + 0xc);
              fVar6 = fVar10 * fVar10 + fVar8 * fVar8 + fVar6 * fVar6;
            }
            else {
              if (param_1 != 8) goto LAB_1809b86c8;
              local_160 = *(undefined8 *)(param_4 + 0x34);
              fVar6 = (float)((ulonglong)local_160 >> 0x20);
              fVar6 = fVar6 * fVar6 + (float)local_160 * (float)local_160 +
                      *(float *)(param_4 + 0x3c) * *(float *)(param_4 + 0x3c);
            }
            fVar7 = SQRT(fVar6) * fVar7;
            goto LAB_1809b86c4;
          }
          FUN_1809b4db0(param_3,&local_130,param_4 + 0x28,param_7);
          if (((local_130 != 0.0) || (local_12c != 0.0)) || (local_128 != 0.0)) {
            fVar7 = atan2f(local_12c,SQRT(local_128 * local_128 + local_130 * local_130));
            fVar7 = fVar7 * fVar9 * local_d0[(longlong)puVar4];
            goto LAB_1809b86c4;
          }
        }
LAB_1809b86c8:
        puVar4 = puVar4 + 1;
        param_3 = (undefined8 *)((longlong)param_3 + 0x44);
      } while ((longlong)puVar4 < (longlong)param_2);
    }
  }
  else {
    fVar11 = (float)FUN_1809b47f0(param_2,local_d0,local_b0);
    if (param_1 == 9) {
      fVar9 = param_6 - param_5;
      if (param_6 - param_5 <= DAT_180b267dc) {
        fVar9 = DAT_180b267dc;
      }
      fVar11 = (fVar11 - param_5) / fVar9;
      if (0.0 <= fVar11) {
        if (DAT_180b26e1c <= fVar11) {
          fVar11 = DAT_180b26e1c;
        }
      }
      else {
        fVar11 = 0.0;
      }
    }
  }
  *local_168 = fVar11;
  return 0;
}




/* FUN_1809b8730 @ 0x1809b8730 */

undefined1 FUN_1809b8730(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + 0x58);
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x60) == plVar1)) {
    return 0;
  }
  return 1;
}




/* fmod_playback_parameter_update @ 0x1809b8750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_playback_parameter_update(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined1 auStack_b8 [32];
  longlong local_98;
  undefined1 local_88 [40];
  ulonglong local_60;
  
  local_60 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  lVar5 = 0;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x18) + 0x10;
    lVar5 = (**(code **)(*(longlong *)*param_2 + 0x270))((longlong *)*param_2,lVar1,1);
    if (lVar5 == 0) {
      fmod_guid_to_string_180946ee0(lVar1,local_88);
    }
    *(longlong *)(param_1 + 0x18) = lVar5;
  }
  lVar2 = *(longlong *)(lVar5 + 0x20);
  lVar1 = lVar5 + 0x20;
  if ((lVar2 == lVar1) && (*(longlong *)(lVar5 + 0x28) == lVar1)) {
    lVar5 = *(longlong *)(param_1 + 0x38);
    if (lVar5 != 0) {
      FUN_180994960(lVar5);
      local_98 = CONCAT71(local_98._1_7_,1);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar5,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_parameter.cpp",
                    0x1c2);
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
  }
  else {
    local_98 = param_1 + 0x38;
    if (*(longlong *)(param_1 + 0x38) == 0) {
      lVar5 = 0;
      if (lVar2 != lVar1) {
        lVar5 = lVar2;
      }
      uVar6 = fmod_playback_factory_op_4(param_3,lVar5,param_1,param_4);
      iVar4 = (int)uVar6;
    }
    else {
      local_98 = param_4;
      uVar6 = fmod_playback_property_op_4(*(longlong *)(param_1 + 0x38),param_1,param_2,param_3);
      iVar4 = (int)uVar6;
    }
    if (iVar4 != 0) {
      return uVar6;
    }
  }
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  cVar3 = FUN_1809b7b50(param_2,uVar6);
  if (cVar3 != '\0') {
    cVar3 = FUN_180945940(uVar6);
    lVar5 = *(longlong *)(param_1 + 0x18);
    if (cVar3 == '\0') {
      fVar7 = *(float *)(lVar5 + 0x38);
      fVar8 = *(float *)(lVar5 + 0x3c);
    }
    else {
      fVar7 = *(float *)(lVar5 + 0x4c);
      fVar8 = fVar7;
    }
    if ((*(float *)(param_1 + 0x20) <= fVar7 && fVar7 != *(float *)(param_1 + 0x20)) &&
       ((*(char *)(param_1 + 0x34) == '\0' || ((*(uint *)(lVar5 + 0x34) >> 1 & 1) == 0)))) {
      *(float *)(param_1 + 0x20) = fVar7;
      FUN_1809b92c0(param_1);
      *(undefined1 *)(param_1 + 0x35) = 0;
    }
    if ((fVar8 < *(float *)(param_1 + 0x20)) &&
       ((*(char *)(param_1 + 0x34) == '\0' ||
        ((*(uint *)(*(longlong *)(param_1 + 0x18) + 0x34) >> 1 & 1) == 0)))) {
      *(float *)(param_1 + 0x20) = fVar8;
      FUN_1809b92c0(param_1);
      *(undefined1 *)(param_1 + 0x35) = 0;
    }
    if ((*(float *)(param_1 + 0x28) <= fVar7 && fVar7 != *(float *)(param_1 + 0x28)) &&
       (uVar6 = FUN_1809b9530(param_1), (int)uVar6 != 0)) {
      return uVar6;
    }
    if ((fVar8 < *(float *)(param_1 + 0x28)) && (uVar6 = FUN_1809b9530(param_1), (int)uVar6 != 0)) {
      return uVar6;
    }
    uVar6 = FUN_1809b92c0(param_1);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    fVar7 = (float)FUN_1809b8330(param_1);
    if (fVar7 == 0.0) {
      uVar6 = FUN_1809b9530(param_1,*(undefined4 *)(param_1 + 0x24));
      return uVar6;
    }
  }
  return 0;
}




/* FUN_1809b8980 @ 0x1809b8980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809b8980(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  longlong *plVar11;
  int iVar12;
  uint uVar13;
  longlong *plVar14;
  longlong *plVar15;
  undefined1 auStack_a8 [32];
  longlong local_88;
  undefined1 local_80 [40];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar3 = 0;
  if (param_1[6] != 0) {
    lVar9 = param_1[6] + 0x10;
    lVar3 = (**(code **)(*(longlong *)*param_2 + 0x268))((longlong *)*param_2,lVar9,1);
    if (lVar3 == 0) {
      fmod_guid_to_string_180946ee0(lVar9,local_80);
    }
    param_1[6] = lVar3;
  }
  plVar15 = (longlong *)0x0;
  if (lVar3 != 0) {
    plVar11 = param_2 + 0x9c;
    if (param_2 == (undefined8 *)0xffffffffffffff08) {
      plVar11 = plVar15;
    }
    if (plVar11 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar11 + 0x24) != 0) && ((int)plVar11[1] != 0)) &&
         (iVar10 = *(int *)(*plVar11 +
                           (longlong)
                           (int)((*(uint *)(lVar3 + 0x1c) ^ *(uint *)(lVar3 + 0x18) ^
                                  *(uint *)(lVar3 + 0x14) ^ *(uint *)(lVar3 + 0x10)) &
                                (int)plVar11[1] - 1U) * 4), iVar10 != -1)) {
        lVar9 = plVar11[2];
        do {
          lVar4 = (longlong)iVar10;
          if ((*(longlong *)(lVar9 + lVar4 * 0x18) == *(longlong *)(lVar3 + 0x10)) &&
             (*(longlong *)(lVar9 + (lVar4 * 3 + 1) * 8) == *(longlong *)(lVar3 + 0x18)))
          goto LAB_1809b8a7c;
          iVar10 = *(int *)(lVar9 + (lVar4 * 3 + 2) * 8);
        } while (iVar10 != -1);
      }
      iVar10 = -1;
LAB_1809b8a7c:
      if (iVar10 != -1) {
        plVar11 = param_1 + 8;
        plVar5 = (longlong *)(param_1[8] + -0x18);
        if (param_1[8] == 0) {
          plVar5 = plVar15;
        }
        plVar6 = plVar5 + 3;
        if (plVar5 == (longlong *)0x0) {
          plVar6 = plVar15;
        }
joined_r0x0001809b8aad:
        do {
          if (plVar6 == plVar11) {
            lVar3 = param_1[6];
            for (plVar5 = *(longlong **)(lVar3 + 0x28);
                (*(longlong **)(lVar3 + 0x28) <= plVar5 &&
                (plVar5 < *(longlong **)(lVar3 + 0x28) + (longlong)*(int *)(lVar3 + 0x30) * 2));
                plVar5 = plVar5 + 2) {
              plVar6 = (longlong *)(*plVar11 + -0x18);
              if (*plVar11 == 0) {
                plVar6 = plVar15;
              }
              plVar8 = plVar15;
              if (plVar6 != (longlong *)0x0) {
                plVar8 = plVar6 + 3;
              }
              while (plVar8 != plVar11) {
                plVar6 = plVar8 + 2;
                if (plVar8 == (longlong *)0x0) {
                  plVar6 = (longlong *)&DAT_00000028;
                }
                if ((*(longlong *)(*plVar6 + 0x10) == *plVar5) &&
                   (*(longlong *)(*plVar6 + 0x18) == plVar5[1])) {
                  plVar6 = plVar8 + -3;
                  if (plVar8 == (longlong *)0x0) {
                    plVar6 = plVar15;
                  }
                  if (plVar6 != (longlong *)0x0) goto LAB_1809b8d4e;
                  break;
                }
                if (plVar8 == plVar11) break;
                plVar6 = (longlong *)(*plVar8 + -0x18);
                if (*plVar8 == 0) {
                  plVar6 = plVar15;
                }
                plVar8 = plVar15;
                if (plVar6 != (longlong *)0x0) {
                  plVar8 = plVar6 + 3;
                }
              }
              local_88 = 0;
              uVar7 = FUN_180999ba0(param_3,plVar5,0);
              if ((int)uVar7 != 0) {
                return uVar7;
              }
              if ((param_1[10] == 0) || (2 < *(int *)(param_1[10] + 0x2e4))) {
                uVar7 = 1;
              }
              else {
                uVar7 = 0;
              }
              uVar7 = FUN_1809a9bb0(local_88,uVar7);
              if ((int)uVar7 != 0) {
                return uVar7;
              }
              uVar7 = FUN_1809a9c80(local_88,*(undefined4 *)(param_1[7] + 0x28));
              if ((int)uVar7 != 0) {
                return uVar7;
              }
              plVar6 = (longlong *)(local_88 + 0x18);
              if (local_88 == 0) {
                plVar6 = plVar15;
              }
              if (plVar6 == (longlong *)0x0) {
                return 0x1c;
              }
              plVar8 = (longlong *)*plVar6;
              plVar14 = plVar15;
              if (plVar8 != plVar6) {
                do {
                  plVar8 = (longlong *)*plVar8;
                  uVar13 = (int)plVar14 + 1;
                  plVar14 = (longlong *)(ulonglong)uVar13;
                } while (plVar8 != plVar6);
                if (uVar13 != 0) {
                  return 0x1c;
                }
              }
              plVar6[1] = param_1[9];
              *plVar6 = (longlong)plVar11;
              param_1[9] = plVar6;
              *(longlong **)plVar6[1] = plVar6;
LAB_1809b8d4e:
            }
            break;
          }
          plVar5 = (longlong *)(*plVar6 + -0x18);
          if (*plVar6 == 0) {
            plVar5 = plVar15;
          }
          plVar8 = plVar5 + 3;
          if (plVar5 == (longlong *)0x0) {
            plVar8 = plVar15;
          }
          plVar5 = plVar6 + 2;
          if (plVar6 == (longlong *)0x0) {
            plVar5 = (longlong *)&DAT_00000028;
          }
          lVar3 = *plVar5;
          iVar10 = *(int *)(param_1[6] + 0x30);
          plVar6 = plVar8;
          if (0 < iVar10) {
            lVar9 = *(longlong *)(param_1[6] + 0x28);
            plVar5 = plVar15;
            do {
              iVar12 = (int)plVar5;
              if ((*(longlong *)(lVar9 + (longlong)iVar12 * 0x10) == *(longlong *)(lVar3 + 0x10)) &&
                 (*(longlong *)(lVar9 + 8 + (longlong)iVar12 * 0x10) == *(longlong *)(lVar3 + 0x18))
                 ) goto joined_r0x0001809b8aad;
              plVar5 = (longlong *)(ulonglong)(iVar12 + 1U);
            } while ((int)(iVar12 + 1U) < iVar10);
          }
          plVar5 = (longlong *)(*plVar11 + -0x18);
          if (*plVar11 == 0) {
            plVar5 = plVar15;
          }
          plVar8 = plVar15;
          if (plVar5 != (longlong *)0x0) {
            plVar8 = plVar5 + 3;
          }
          while (plVar8 != plVar11) {
            plVar5 = plVar8 + 2;
            if (plVar8 == (longlong *)0x0) {
              plVar5 = (longlong *)&DAT_00000028;
            }
            if ((*(longlong *)(*plVar5 + 0x10) == *(longlong *)(lVar3 + 0x10)) &&
               (*(longlong *)(*plVar5 + 0x18) == *(longlong *)(lVar3 + 0x18))) {
              plVar5 = plVar8 + -3;
              if (plVar8 == (longlong *)0x0) {
                plVar5 = plVar15;
              }
              if (plVar8 != plVar11) {
                *(longlong *)plVar8[1] = *plVar8;
                *(longlong *)(*plVar8 + 8) = plVar8[1];
                plVar8[1] = (longlong)plVar8;
                *plVar8 = (longlong)plVar8;
              }
              uVar7 = FUN_1809a1d80(*(undefined8 *)(param_3 + 8),plVar5);
              if ((int)uVar7 != 0) {
                return uVar7;
              }
              break;
            }
            if (plVar8 == plVar11) break;
            plVar5 = (longlong *)(*plVar8 + -0x18);
            if (*plVar8 == 0) {
              plVar5 = plVar15;
            }
            plVar8 = plVar15;
            if (plVar5 != (longlong *)0x0) {
              plVar8 = plVar5 + 3;
            }
          }
        } while( true );
      }
    }
  }
  lVar3 = *(longlong *)(param_1[7] + 0x18);
  cVar2 = FUN_1809b7b50(param_2,lVar3);
  if (cVar2 != '\0') {
    lVar9 = 0;
    if ((lVar3 != 0) &&
       (lVar9 = (**(code **)(*(longlong *)*param_2 + 0x270))((longlong *)*param_2,lVar3 + 0x10,1),
       lVar9 == 0)) {
      fmod_guid_to_string_180946ee0(lVar3 + 0x10,local_80);
    }
    if (((*(byte *)(lVar9 + 0x34) ^ *(byte *)(lVar3 + 0x34)) & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1[7] + 0x28);
      if ((*(uint *)((longlong)param_1 + 0x2c) >> 1 & 1) != 0) {
        plVar11 = param_1 + 1;
        *(longlong *)param_1[2] = *plVar11;
        *(undefined8 *)(*plVar11 + 8) = param_1[2];
        param_1[2] = plVar11;
        *plVar11 = (longlong)plVar11;
      }
      if ((*(int *)(param_1[7] + 0x30) != -1) && (uVar7 = FUN_18099b430(param_3), (int)uVar7 != 0))
      {
        return uVar7;
      }
      uVar7 = FUN_18099b900(param_3,lVar9,param_1 + 7);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      if ((*(uint *)((longlong)param_1 + 0x2c) >> 1 & 1) != 0) {
        lVar3 = param_1[7];
        plVar11 = param_1 + 1;
        if (plVar11 == (longlong *)0x0) {
          return 0x1c;
        }
        plVar5 = (longlong *)*plVar11;
        plVar6 = plVar15;
        if (plVar5 != plVar11) {
          do {
            plVar5 = (longlong *)*plVar5;
            uVar13 = (int)plVar6 + 1;
            plVar6 = (longlong *)(ulonglong)uVar13;
          } while (plVar5 != plVar11);
          if (uVar13 != 0) {
            return 0x1c;
          }
        }
        param_1[2] = *(undefined8 *)(lVar3 + 0x60);
        *plVar11 = lVar3 + 0x58;
        *(longlong **)(lVar3 + 0x60) = plVar11;
        *(longlong **)param_1[2] = plVar11;
      }
      uVar7 = (**(code **)*param_1)(param_1,param_1[7],uVar1,*(undefined4 *)(param_1[7] + 0x28));
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
  }
  plVar11 = (longlong *)(param_1[8] + -0x18);
  if (param_1[8] == 0) {
    plVar11 = plVar15;
  }
  plVar5 = plVar15;
  if (plVar11 != (longlong *)0x0) {
    plVar5 = plVar11 + 3;
  }
  while( true ) {
    if (plVar5 == param_1 + 8) {
      return 0;
    }
    plVar11 = plVar5 + -3;
    if (plVar5 == (longlong *)0x0) {
      plVar11 = plVar15;
    }
    uVar7 = FUN_1809a9800(plVar11,param_2,param_3,0);
    if ((int)uVar7 != 0) break;
    if (plVar5 == param_1 + 8) {
      return 0;
    }
    plVar11 = (longlong *)(*plVar5 + -0x18);
    if (*plVar5 == 0) {
      plVar11 = plVar15;
    }
    plVar5 = plVar15;
    if (plVar11 != (longlong *)0x0) {
      plVar5 = plVar11 + 3;
    }
  }
  return uVar7;
}




/* FUN_1809b8f40 @ 0x1809b8f40 */

undefined8 FUN_1809b8f40(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x38) = param_2;
  return 0;
}




/* FUN_1809b8f50 @ 0x1809b8f50 */

undefined8 FUN_1809b8f50(void)

{
  FUN_1809b8240();
  return 0;
}




/* FUN_1809b8f60 @ 0x1809b8f60 */

undefined8 FUN_1809b8f60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong *plVar9;
  
  if ((*(byte *)(param_1 + 0x2c) & 1) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x50);
    plVar9 = (longlong *)0x0;
    plVar7 = plVar9;
    if (lVar1 != 0) {
      lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x2b0) + 0x30);
      iVar4 = FUN_180952650(lVar1 + 200,0);
      plVar7 = (longlong *)(iVar4 + lVar2);
    }
    plVar6 = (longlong *)(*(longlong *)(param_1 + 0x40) + -0x18);
    if (*(longlong *)(param_1 + 0x40) == 0) {
      plVar6 = plVar9;
    }
    plVar3 = plVar9;
    if (plVar6 != (longlong *)0x0) {
      plVar3 = plVar6 + 3;
    }
    while (plVar3 != (longlong *)(param_1 + 0x40)) {
      plVar6 = plVar3 + -3;
      if (plVar3 == (longlong *)0x0) {
        plVar6 = plVar9;
      }
      uVar5 = FUN_1809a9c80(plVar6,param_4,plVar7);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (plVar3 == (longlong *)(param_1 + 0x40)) break;
      plVar6 = (longlong *)(*plVar3 + -0x18);
      if (*plVar3 == 0) {
        plVar6 = plVar9;
      }
      plVar3 = plVar9;
      if (plVar6 != (longlong *)0x0) {
        plVar3 = plVar6 + 3;
      }
    }
    lVar1 = *(longlong *)(param_1 + 0x50);
    if ((lVar1 != 0) && (2 < *(int *)(lVar1 + 0x2e4))) {
      lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x2b0) + 0x30);
      iVar4 = FUN_180952650(lVar1 + 200,0);
      lVar1 = *(longlong *)(param_1 + 0x30);
      for (uVar8 = *(ulonglong *)(lVar1 + 0x58);
          (*(ulonglong *)(lVar1 + 0x58) <= uVar8 &&
          (uVar8 < (longlong)*(int *)(lVar1 + 0x60) * 0x10 + *(ulonglong *)(lVar1 + 0x58)));
          uVar8 = uVar8 + 0x10) {
        FUN_1809598a0(*(undefined8 *)(param_1 + 0x50),uVar8,lVar2 + iVar4 + 0x40);
      }
      *(undefined4 *)(param_1 + 0x28) = param_4;
    }
  }
  return 0;
}




/* FUN_1809b90d0 @ 0x1809b90d0 */

undefined8 FUN_1809b90d0(longlong param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 local_res8 [2];
  
  if (*(int *)(*(longlong *)(param_1 + 0x18) + 0x30) != 0) {
    local_res8[0] = 0;
    lVar4 = (**(code **)(*(longlong *)(param_2 + 8) + 0x38))(param_2 + 8);
    lVar4 = *(longlong *)(lVar4 + 8);
    uVar2 = *(undefined4 *)(lVar4 + 0x550);
    uVar3 = *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x30);
    uVar1 = *(undefined1 *)(lVar4 + 0x781);
    uVar6 = FUN_180957bb0(param_2);
    uVar7 = FUN_180957bd0(param_2);
    uVar5 = FUN_1809b8370(uVar3,uVar2,lVar4 + 0x554,param_2,uVar7,uVar6,uVar1,local_res8);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    fVar8 = (float)FUN_180945600(*(undefined8 *)(param_1 + 0x18),local_res8[0]);
    if (((*(char *)(param_1 + 0x34) == '\0') ||
        ((*(uint *)(*(longlong *)(param_1 + 0x18) + 0x34) >> 1 & 1) == 0)) &&
       (fVar8 != *(float *)(param_1 + 0x20))) {
      *(float *)(param_1 + 0x20) = fVar8;
      FUN_1809b92c0(param_1);
      *(undefined1 *)(param_1 + 0x35) = 0;
    }
  }
  return 0;
}




/* FUN_1809b91e0 @ 0x1809b91e0 */

undefined8 FUN_1809b91e0(longlong param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined1 in_XMM2 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (param_2 != 2) {
    return 0x1c;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  uVar2 = *(uint *)(lVar1 + 0x34) >> 3;
  if ((uVar2 & 1) != 0) {
    fVar6 = *(float *)(lVar1 + 0x38);
    fVar5 = *(float *)(lVar1 + 0x3c);
    auVar7._4_12_ = in_XMM2._4_12_;
    auVar7._0_4_ = ((in_XMM2._0_4_ - fVar6) / (fVar5 - fVar6)) * ((fVar5 - fVar6) + DAT_180b26e1c) +
                   fVar6;
    iVar4 = (int)auVar7._0_4_;
    if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar7._0_4_)) {
      auVar9._0_8_ = auVar7._0_8_;
      auVar9._8_4_ = in_XMM2._4_4_;
      auVar9._12_4_ = in_XMM2._4_4_;
      auVar8._8_8_ = auVar9._8_8_;
      auVar8._4_4_ = auVar7._0_4_;
      auVar8._0_4_ = auVar7._0_4_;
      uVar2 = movmskps(uVar2,auVar8);
      auVar7 = ZEXT416((uint)(float)(int)(iVar4 - (uVar2 & 1)));
    }
    in_XMM2 = auVar7;
    if (fVar5 <= in_XMM2._0_4_) {
      in_XMM2._0_4_ = fVar5;
    }
  }
  fVar6 = in_XMM2._0_4_;
  *(float *)(param_1 + 0x24) = fVar6;
  if ((0.0 <= fVar6 - *(float *)(param_1 + 0x28)) || ((*(uint *)(lVar1 + 0x34) >> 2 & 1) == 0)) {
    fVar5 = *(float *)(lVar1 + 0x44);
  }
  else {
    fVar5 = *(float *)(lVar1 + 0x48);
  }
  if (((fVar5 == 0.0) || (*(char *)(param_1 + 0x34) == '\0')) || (*(char *)(param_1 + 0x35) != '\0')
     ) {
    uVar3 = FUN_1809b9530(param_1,fVar6);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return 0;
}




/* FUN_1809b92c0 @ 0x1809b92c0 */

undefined8 FUN_1809b92c0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  float fVar5;
  undefined1 auVar6 [16];
  
  if (*(longlong *)(param_1 + 0x38) == 0) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    uVar2 = *(uint *)(lVar1 + 0x34) >> 3;
    auVar6._0_4_ = *(float *)(param_1 + 0x20);
    if ((uVar2 & 1) != 0) {
      auVar6._0_4_ = *(float *)(lVar1 + 0x38);
      fVar5 = *(float *)(lVar1 + 0x3c);
      auVar6._0_4_ = ((*(float *)(param_1 + 0x20) - auVar6._0_4_) / (fVar5 - auVar6._0_4_)) *
                     ((fVar5 - auVar6._0_4_) + DAT_180b26e1c) + auVar6._0_4_;
      iVar4 = (int)auVar6._0_4_;
      if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar6._0_4_)) {
        auVar6._4_4_ = auVar6._0_4_;
        auVar6._8_8_ = 0;
        uVar2 = movmskps(uVar2,auVar6);
        auVar6._0_4_ = (float)(int)(iVar4 - (uVar2 & 1));
      }
      if (fVar5 <= auVar6._0_4_) {
        auVar6._0_4_ = fVar5;
      }
    }
    *(float *)(param_1 + 0x24) = auVar6._0_4_;
    if ((0.0 <= auVar6._0_4_ - *(float *)(param_1 + 0x28)) ||
       ((*(uint *)(lVar1 + 0x34) >> 2 & 1) == 0)) {
      fVar5 = *(float *)(lVar1 + 0x44);
    }
    else {
      fVar5 = *(float *)(lVar1 + 0x48);
    }
    if (((fVar5 == 0.0) || (*(char *)(param_1 + 0x34) == '\0')) ||
       (*(char *)(param_1 + 0x35) != '\0')) {
      uVar3 = FUN_1809b9530(param_1,auVar6._0_4_);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  else {
    uVar3 = FUN_1809962b0(*(longlong *)(param_1 + 0x38),0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  return 0;
}




/* FUN_1809b93b0 @ 0x1809b93b0 */

undefined8 FUN_1809b93b0(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)0x0;
  plVar2 = (longlong *)(*(longlong *)(param_1 + 0x40) + -0x18);
  if (*(longlong *)(param_1 + 0x40) == 0) {
    plVar2 = plVar5;
  }
  plVar4 = plVar5;
  if (plVar2 != (longlong *)0x0) {
    plVar4 = plVar2 + 3;
  }
  do {
    if (plVar4 == (longlong *)(param_1 + 0x40)) {
      return 0;
    }
    plVar2 = plVar4 + -3;
    if (plVar4 == (longlong *)0x0) {
      plVar2 = plVar5;
    }
    plVar3 = (longlong *)(*plVar4 + -0x18);
    if (*plVar4 == 0) {
      plVar3 = plVar5;
    }
    plVar4 = plVar5;
    if (plVar3 != (longlong *)0x0) {
      plVar4 = plVar3 + 3;
    }
    uVar1 = FUN_1809a1d80(param_2,plVar2);
  } while ((int)uVar1 == 0);
  return uVar1;
}




/* FUN_1809b9440 @ 0x1809b9440 */

void FUN_1809b9440(longlong param_1,char param_2)

{
  int iVar1;
  
  *(char *)(param_1 + 0x34) = param_2;
  if (param_2 == '\0') {
    FUN_1809b9530(param_1,*(undefined4 *)(param_1 + 0x24));
    return;
  }
  iVar1 = FUN_1809b92c0();
  if (iVar1 == 0) {
    return;
  }
  return;
}




/* FUN_1809b9470 @ 0x1809b9470 */

undefined8 FUN_1809b9470(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(longlong *)(param_1 + 0x40) != 0) {
    return 0x1c;
  }
  *(longlong *)(param_1 + 0x40) = param_2;
  iVar2 = *(int *)(param_2 + 0x50) + 1;
  iVar3 = -*(int *)(param_2 + 0x54);
  if (-*(int *)(param_2 + 0x54) < 0) {
    iVar3 = *(int *)(param_2 + 0x54);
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
    uVar1 = fmod_memory_strdup(param_2 + 0x48,iVar4);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  *(longlong *)(*(longlong *)(param_2 + 0x48) + (longlong)*(int *)(param_2 + 0x50) * 8) = param_1;
  *(int *)(param_2 + 0x50) = *(int *)(param_2 + 0x50) + 1;
  uVar1 = FUN_1809b9640(param_1,*(undefined4 *)(param_2 + 0x20),0);
  return uVar1;
}




/* FUN_1809b9520 @ 0x1809b9520 */

undefined8 FUN_1809b9520(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x50) = param_2;
  return 0;
}




/* FUN_1809b9530 @ 0x1809b9530 */

undefined8 FUN_1809b9530(longlong param_1,float param_2)

{
  longlong *plVar1;
  float fVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (((*(char *)(param_1 + 0x34) == '\0') ||
      ((*(uint *)(*(longlong *)(param_1 + 0x18) + 0x34) >> 1 & 1) == 0)) &&
     (fVar2 = *(float *)(param_1 + 0x28), fVar2 != param_2)) {
    plVar8 = (longlong *)0x0;
    *(float *)(param_1 + 0x28) = param_2;
    plVar1 = (longlong *)(param_1 + 0x58);
    plVar5 = (longlong *)(*(longlong *)(param_1 + 0x60) + -8);
    if (*(longlong *)(param_1 + 0x60) == 0) {
      plVar5 = plVar8;
    }
    plVar3 = plVar5 + 1;
    if (plVar5 == (longlong *)0x0) {
      plVar3 = plVar8;
    }
    plVar7 = plVar8;
    if (plVar3 != plVar1) {
      plVar7 = plVar5;
    }
    plVar5 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar5 = plVar8;
    }
    plVar3 = plVar8;
    if (plVar5 != (longlong *)0x0) {
      plVar3 = plVar5 + 1;
    }
    if (plVar7 != (longlong *)0x0) {
      do {
        plVar5 = plVar3 + -1;
        if (plVar3 == (longlong *)0x0) {
          plVar5 = plVar8;
        }
        uVar4 = (**(code **)*plVar5)(plVar5,param_1,fVar2,param_2);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        if (plVar3 != plVar1) {
          plVar6 = (longlong *)(*plVar3 + -8);
          if (*plVar3 == 0) {
            plVar6 = plVar8;
          }
          plVar3 = plVar8;
          if (plVar6 != (longlong *)0x0) {
            plVar3 = plVar6 + 1;
          }
        }
      } while (plVar5 != plVar7);
    }
  }
  return 0;
}




/* FUN_1809b9640 @ 0x1809b9640 */

undefined8 FUN_1809b9640(longlong param_1,undefined8 param_2,char param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  uVar7 = (undefined4)((ulonglong)param_2 >> 0x20);
  fVar8 = (float)param_2;
  for (puVar6 = *(undefined8 **)(param_1 + 0x48);
      (*(undefined8 **)(param_1 + 0x48) <= puVar6 &&
      (puVar6 < *(undefined8 **)(param_1 + 0x48) + *(int *)(param_1 + 0x50))); puVar6 = puVar6 + 1)
  {
    uVar4 = FUN_1809b9640(*puVar6,fVar8,param_3);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  if ((*(char *)(param_1 + 0x34) == '\0') ||
     ((*(uint *)(*(longlong *)(param_1 + 0x18) + 0x34) >> 1 & 1) == 0)) {
    uVar3 = *(uint *)(*(longlong *)(param_1 + 0x18) + 0x34);
    uVar2 = uVar3 >> 4;
    if ((uVar2 & 1) == 0) {
      if ((((uVar3 >> 3 & 1) != 0) && (iVar5 = (int)fVar8, iVar5 != -0x80000000)) &&
         ((float)iVar5 != fVar8)) {
        auVar10._8_4_ = uVar7;
        auVar10._0_8_ = param_2;
        auVar10._12_4_ = uVar7;
        auVar9._8_8_ = auVar10._8_8_;
        auVar9._4_4_ = fVar8;
        auVar9._0_4_ = fVar8;
        uVar3 = movmskps(uVar2,auVar9);
        fVar8 = (float)(int)(iVar5 - (uVar3 & 1));
      }
      fVar8 = (float)FUN_180945600(*(longlong *)(param_1 + 0x18),fVar8);
      if (((*(char *)(param_1 + 0x34) == '\0') ||
          ((*(uint *)(*(longlong *)(param_1 + 0x18) + 0x34) >> 1 & 1) == 0)) &&
         ((fVar8 != *(float *)(param_1 + 0x20) ||
          ((param_3 != '\0' && (*(float *)(param_1 + 0x24) != *(float *)(param_1 + 0x28))))))) {
        if (param_3 != '\0') {
          *(char *)(param_1 + 0x35) = param_3;
          if (*(longlong *)(param_1 + 0x38) != 0) {
            puVar1 = (uint *)(*(longlong *)(param_1 + 0x38) + 0x5c);
            *puVar1 = *puVar1 & 0xfffffffd;
          }
        }
        *(float *)(param_1 + 0x20) = fVar8;
        FUN_1809b92c0(param_1);
        *(undefined1 *)(param_1 + 0x35) = 0;
      }
    }
  }
  return 0;
}




/* FUN_1809b9770 @ 0x1809b9770 */

undefined8 FUN_1809b9770(longlong param_1,char param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  if (param_2 != '\0') {
    lVar2 = *(longlong *)(param_1 + 0x30);
    for (uVar4 = *(ulonglong *)(lVar2 + 0x58);
        (*(ulonglong *)(lVar2 + 0x58) <= uVar4 &&
        (uVar4 < (longlong)*(int *)(lVar2 + 0x60) * 0x10 + *(ulonglong *)(lVar2 + 0x58)));
        uVar4 = uVar4 + 0x10) {
      uVar3 = FUN_1809598a0(*(undefined8 *)(param_1 + 0x50),uVar4,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x28);
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 1;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  return 0;
}




/* FUN_1809b97f0 @ 0x1809b97f0 */

undefined8 FUN_1809b97f0(longlong param_1,float param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_res8 [8];
  
  if (*(char *)(param_1 + 0x34) == '\0') {
    return 0x1c;
  }
  fVar7 = *(float *)(param_1 + 0x28);
  fVar6 = *(float *)(param_1 + 0x24);
  lVar3 = *(longlong *)(param_1 + 0x18);
  if (fVar7 == fVar6) {
    cVar1 = FUN_180945880();
    if (cVar1 == '\0') {
      local_res8[0] = *(float *)(*(longlong *)(param_1 + 0x18) + 0x40);
      if (local_res8[0] != 0.0) {
        local_res8[0] = local_res8[0] * param_2;
        if ((*(uint *)(*(longlong *)(param_1 + 0x18) + 0x34) >> 3 & 1) != 0) {
          fVar7 = modff(local_res8[0] + *(float *)(param_1 + 0x2c),local_res8);
          *(float *)(param_1 + 0x2c) = fVar7;
        }
        fVar7 = (float)FUN_180945600(*(undefined8 *)(param_1 + 0x18),
                                     local_res8[0] + *(float *)(param_1 + 0x20));
        if (((*(char *)(param_1 + 0x34) == '\0') ||
            ((*(uint *)(*(longlong *)(param_1 + 0x18) + 0x34) >> 1 & 1) == 0)) &&
           (fVar7 != *(float *)(param_1 + 0x20))) {
          *(float *)(param_1 + 0x20) = fVar7;
          FUN_1809b92c0(param_1);
          *(undefined1 *)(param_1 + 0x35) = 0;
        }
        uVar2 = FUN_1809b9530(param_1,*(undefined4 *)(param_1 + 0x24));
        return uVar2;
      }
    }
  }
  else {
    if ((0.0 <= fVar6 - fVar7) || ((*(uint *)(lVar3 + 0x34) >> 2 & 1) == 0)) {
      fVar5 = *(float *)(lVar3 + 0x44);
    }
    else {
      fVar5 = *(float *)(lVar3 + 0x48);
    }
    if (fVar5 != 0.0) {
      local_res8[0] = fVar5 * param_2;
      fVar7 = fVar6 - (*(float *)(param_1 + 0x2c) + fVar7);
      if (local_res8[0] <= (float)((uint)fVar7 & DAT_180b28950)) {
        if (fVar7 <= 0.0) {
          local_res8[0] = (float)((uint)local_res8[0] ^ DAT_180b28980);
        }
        if ((*(uint *)(lVar3 + 0x34) >> 3 & 1) != 0) {
          fVar7 = modff(*(float *)(param_1 + 0x2c) + local_res8[0],local_res8);
          lVar3 = *(longlong *)(param_1 + 0x18);
          *(float *)(param_1 + 0x2c) = fVar7;
        }
        fVar6 = local_res8[0] + *(float *)(param_1 + 0x28);
      }
      else {
        *(undefined4 *)(param_1 + 0x2c) = 0;
      }
    }
    uVar4 = FUN_180945600(lVar3,fVar6);
    uVar2 = FUN_1809b9530(param_1,uVar4);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_1809b99a0 @ 0x1809b99a0 */

ulonglong FUN_1809b99a0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong in_RAX;
  uint uVar3;
  longlong *plVar5;
  longlong lVar4;
  
  lVar1 = *param_2;
  if (lVar1 != 0) {
    in_RAX = param_1 + 0xf8;
    plVar5 = (longlong *)(param_1 + 0x490);
    if (in_RAX == 0) {
      plVar5 = (longlong *)0x0;
    }
    if (plVar5 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar5 + 0x24) != 0) && ((int)plVar5[1] != 0)) &&
         (uVar3 = *(uint *)(*plVar5 +
                           (longlong)
                           (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                                  *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                                (int)plVar5[1] - 1U) * 4), uVar3 != 0xffffffff)) {
        lVar2 = plVar5[2];
        do {
          in_RAX = (ulonglong)uVar3;
          lVar4 = (longlong)(int)uVar3;
          if ((*(longlong *)(lVar2 + lVar4 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
             (*(longlong *)(lVar2 + 8 + lVar4 * 0x18) == *(longlong *)(lVar1 + 0x18)))
          goto LAB_1809b9a2d;
          uVar3 = *(uint *)(lVar2 + 0x10 + lVar4 * 0x18);
        } while (uVar3 != 0xffffffff);
      }
      in_RAX = 0xffffffff;
LAB_1809b9a2d:
      if ((int)in_RAX != -1) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809b9a40 @ 0x1809b9a40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809b9a40(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  if (*param_2 != 0) {
    lVar1 = *param_2 + 0x10;
    lVar2 = (**(code **)(*(longlong *)*param_1 + 0x278))((longlong *)*param_1,lVar1,1);
    if (lVar2 == 0) {
      fmod_guid_to_string_180946ee0(lVar1,local_38);
    }
    *param_2 = lVar2;
  }
  return;
}




/* fmod_playback_snapshot_ctor @ 0x1809b9ac0 */

void fmod_playback_snapshot_ctor(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = param_1 + 4;
  do {
    plVar2 = (longlong *)*plVar1;
    if (plVar2 == plVar1) {
      if ((longlong *)param_1[5] == plVar1) {
        *(longlong **)param_1[5] = plVar2;
        *(longlong *)(*plVar1 + 8) = param_1[5];
        param_1[5] = (longlong)plVar1;
        *plVar1 = (longlong)plVar1;
        *(longlong **)param_1[5] = plVar1;
        *(longlong *)(*plVar1 + 8) = param_1[5];
        param_1[5] = (longlong)plVar1;
        *plVar1 = (longlong)plVar1;
        *(longlong *)param_1[1] = *param_1;
        *(longlong *)(*param_1 + 8) = param_1[1];
        param_1[1] = (longlong)param_1;
        *param_1 = (longlong)param_1;
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,param_2,param_3,1);
        return;
      }
      if (plVar2 != plVar1) goto LAB_1809b9af4;
LAB_1809b9af9:
      plVar2 = plVar1;
    }
    else {
LAB_1809b9af4:
      if (plVar2 == (longlong *)0x0) goto LAB_1809b9af9;
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_snapshot.cpp",0xc0
                  ,1);
  } while( true );
}




/* FUN_1809b9bd0 @ 0x1809b9bd0 */

void FUN_1809b9bd0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*param_1 + -0x10);
  if (*param_1 == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 == (longlong *)0x0) goto LAB_1809b9bf7;
  plVar3 = plVar3 + 2;
  while (plVar1 = plVar3, plVar3 != param_1) {
LAB_1809b9bf7:
    if (plVar1 == param_1) break;
    plVar2 = (longlong *)(*plVar1 + -0x10);
    if (*plVar1 == 0) {
      plVar2 = plVar4;
    }
    plVar3 = plVar4;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = plVar2 + 2;
    }
    *(longlong *)plVar1[1] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar1[1];
    plVar1[1] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
  }
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  return;
}




/* fmod_playback_snapshot_start @ 0x1809b9c60 */

void fmod_playback_snapshot_start(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
LAB_1809b9c72:
  plVar2 = (longlong *)*param_1;
  if (plVar2 == param_1) {
    if ((longlong *)param_1[1] == param_1) {
      fmod_snapshot_memory_alloc(param_1 + 0xc);
      FUN_1809b9bd0(param_1 + 10);
      FUN_1809b9bd0(param_1 + 8);
      FUN_1809b9bd0(param_1 + 6);
      FUN_180945af0(param_1 + 4);
      FUN_180945af0(param_1 + 2);
      plVar2 = (longlong *)*param_1;
      plVar1 = plVar2;
      while (plVar2 != param_1) {
        if (plVar1 != param_1) {
          plVar2 = (longlong *)*plVar1;
          *(longlong **)plVar1[1] = plVar2;
          *(longlong *)(*plVar1 + 8) = plVar1[1];
          plVar1[1] = (longlong)plVar1;
          *plVar1 = (longlong)plVar1;
          plVar1 = plVar2;
        }
      }
      *(longlong *)param_1[1] = *param_1;
      *(longlong *)(*param_1 + 8) = param_1[1];
      param_1[1] = (longlong)param_1;
      *param_1 = (longlong)param_1;
      return;
    }
    if (plVar2 == param_1) goto LAB_1809b9ca5;
  }
  *(longlong *)plVar2[1] = *plVar2;
  *(longlong *)(*plVar2 + 8) = plVar2[1];
  plVar2[1] = (longlong)plVar2;
  *plVar2 = (longlong)plVar2;
LAB_1809b9ca5:
  plVar1 = plVar2 + 4;
  do {
    plVar3 = (longlong *)*plVar1;
    if (plVar3 == plVar1) {
      if ((longlong *)plVar2[5] == plVar1) break;
      if (plVar3 != plVar1) goto LAB_1809b9cc3;
LAB_1809b9cc8:
      plVar3 = plVar1;
    }
    else {
LAB_1809b9cc3:
      if (plVar3 == (longlong *)0x0) goto LAB_1809b9cc8;
    }
    *(longlong *)plVar3[1] = *plVar3;
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    plVar3[1] = (longlong)plVar3;
    *plVar3 = (longlong)plVar3;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_snapshot.cpp",0xc0
                  ,1);
  } while( true );
  *(longlong **)plVar2[5] = plVar3;
  *(longlong *)(*plVar1 + 8) = plVar2[5];
  plVar2[5] = (longlong)plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)plVar2[5] = plVar1;
  *(longlong *)(*plVar1 + 8) = plVar2[5];
  plVar2[5] = (longlong)plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)plVar2[1] = *plVar2;
  *(longlong *)(*plVar2 + 8) = plVar2[1];
  plVar2[1] = (longlong)plVar2;
  *plVar2 = (longlong)plVar2;
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_snapshot.cpp",0x18d,
                1);
  goto LAB_1809b9c72;
}




/* FUN_1809b9e30 @ 0x1809b9e30 */

undefined8 * FUN_1809b9e30(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = &PTR_LAB_180a6a688;
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_1809baf70(param_1[10]);
  }
  FUN_180940080(param_1 + 6);
  fmod_playback_property_op_1(param_1);
  plVar1 = param_1 + 4;
  *(longlong *)param_1[5] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[5] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809b9ed0 @ 0x1809b9ed0 */

undefined8 FUN_1809b9ed0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint uVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  uVar1 = FUN_1809baf70(*(undefined8 *)(param_2 + 0x50));
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  plVar4 = (longlong *)(param_1 + 0x20);
  plVar6 = (longlong *)0x0;
  plVar3 = (longlong *)(*plVar4 + -0x20);
  if (*plVar4 == 0) {
    plVar3 = plVar6;
  }
  while ((plVar2 = plVar6, plVar3 == (longlong *)0x0 || (plVar2 = plVar3 + 4, plVar3 + 4 != plVar4))
        ) {
    plVar3 = plVar2 + 6;
    if (plVar2 == (longlong *)0x0) {
      plVar3 = (longlong *)&DAT_00000050;
    }
    if (*(int *)(*(longlong *)(*(longlong *)(param_2 + 0x50) + 0x10) + 0x44) <
        *(int *)(*(longlong *)(*plVar3 + 0x10) + 0x44)) {
      if (plVar2 == plVar4) {
        return 0x1f;
      }
      plVar4 = (longlong *)(param_2 + 0x20);
      if (param_2 == 0) {
        plVar4 = plVar6;
      }
      if (plVar4 == (longlong *)0x0) {
        return 0x1c;
      }
      plVar3 = (longlong *)*plVar4;
      plVar7 = plVar6;
      if (plVar3 != plVar4) goto LAB_1809b9ff3;
      goto LAB_1809ba003;
    }
    if (plVar2 == plVar4) break;
    plVar3 = (longlong *)(*plVar2 + -0x20);
    if (*plVar2 == 0) {
      plVar3 = plVar6;
    }
  }
  plVar3 = (longlong *)(param_2 + 0x20);
  if (param_2 == 0) {
    plVar3 = plVar6;
  }
  if (plVar3 == (longlong *)0x0) {
    return 0x1c;
  }
  plVar2 = (longlong *)*plVar3;
  if (plVar2 != plVar3) {
    do {
      plVar2 = (longlong *)*plVar2;
      uVar5 = (int)plVar6 + 1;
      plVar6 = (longlong *)(ulonglong)uVar5;
    } while (plVar2 != plVar3);
    if (uVar5 != 0) {
      return 0x1c;
    }
  }
  plVar3[1] = *(longlong *)(param_1 + 0x28);
  *plVar3 = (longlong)plVar4;
  *(longlong **)(param_1 + 0x28) = plVar3;
  *(longlong **)plVar3[1] = plVar3;
  return 0;
LAB_1809b9ff3:
  do {
    plVar3 = (longlong *)*plVar3;
    uVar5 = (int)plVar7 + 1;
    plVar7 = (longlong *)(ulonglong)uVar5;
  } while (plVar3 != plVar4);
  if (uVar5 == 0) {
LAB_1809ba003:
    plVar3 = plVar2 + -4;
    if (plVar2 == (longlong *)0x0) {
      plVar3 = plVar6;
    }
    if ((plVar3 != (longlong *)0x0) && (plVar3 + 4 != (longlong *)0x0)) {
      plVar4[1] = plVar3[5];
      *plVar4 = (longlong)(plVar3 + 4);
      plVar3[5] = (longlong)plVar4;
      *(longlong **)plVar4[1] = plVar4;
      return 0;
    }
  }
  return 0x1c;
}




/* FUN_1809ba050 @ 0x1809ba050 */

undefined8 FUN_1809ba050(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  
  *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) | 0xc;
  plVar4 = (longlong *)0x0;
  plVar2 = (longlong *)(param_2 + 0x10);
  if (param_2 == 0) {
    plVar2 = plVar4;
  }
  if (plVar2 == (longlong *)0x0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*plVar2;
  if (plVar1 != plVar2) {
    do {
      plVar1 = (longlong *)*plVar1;
      uVar3 = (int)plVar4 + 1;
      plVar4 = (longlong *)(ulonglong)uVar3;
    } while (plVar1 != plVar2);
    if (uVar3 != 0) {
      return 0x1c;
    }
  }
  plVar2[1] = *(longlong *)(param_1 + 0x38);
  *plVar2 = param_1 + 0x30;
  *(longlong **)(param_1 + 0x38) = plVar2;
  *(longlong **)plVar2[1] = plVar2;
  return 0;
}




/* fmod_snapshot_memory_alloc @ 0x1809ba0b0 */

/* WARNING: Removing unreachable block (ram,0x0001809ba13d) */
/* WARNING: Removing unreachable block (ram,0x0001809ba150) */
/* WARNING: Removing unreachable block (ram,0x0001809ba1eb) */
/* WARNING: Removing unreachable block (ram,0x0001809ba186) */
/* WARNING: Removing unreachable block (ram,0x0001809ba18e) */

undefined8 fmod_snapshot_memory_alloc(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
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
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
    iVar2 = 0;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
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




/* fmod_playback_snapshot_stop @ 0x1809ba200 */

undefined8 fmod_playback_snapshot_stop(longlong param_1,longlong param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint uVar5;
  longlong *plVar6;
  
  plVar4 = (longlong *)0x0;
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = 0;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  lVar2 = FUN_1809ba770(param_2,lVar1 + 0x30);
  if (((lVar2 != 0) || (lVar2 = FUN_1809ba770(param_2,lVar1 + 0x40), lVar2 != 0)) ||
     (lVar2 = FUN_1809ba770(param_2,lVar1 + 0x50), lVar2 != 0)) {
    if ((*(uint *)(lVar2 + 0x5c) >> 3 & 1) == 0) {
      lVar1 = *(longlong *)(param_1 + 0x18);
      *(uint *)(lVar2 + 0x5c) = *(uint *)(lVar2 + 0x5c) | 0xc;
      plVar6 = (longlong *)(lVar2 + 0x10);
      if (lVar2 == 0) {
        plVar6 = plVar4;
      }
      if (plVar6 == (longlong *)0x0) {
        return 0x1c;
      }
      plVar3 = (longlong *)*plVar6;
      if (plVar3 != plVar6) {
        do {
          plVar3 = (longlong *)*plVar3;
          uVar5 = (int)plVar4 + 1;
          plVar4 = (longlong *)(ulonglong)uVar5;
        } while (plVar3 != plVar6);
        if (uVar5 != 0) {
          return 0x1c;
        }
      }
      plVar6[1] = *(longlong *)(lVar1 + 0x38);
      *plVar6 = lVar1 + 0x30;
      *(longlong **)(lVar1 + 0x38) = plVar6;
      *(longlong **)plVar6[1] = plVar6;
    }
    plVar4 = (longlong *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_snapshot.cpp"
                           ,300,0,0,1);
    if (plVar4 == (longlong *)0x0) {
      return 0x26;
    }
    *plVar4 = (longlong)plVar4;
    plVar4[1] = (longlong)plVar4;
    plVar4[2] = param_2;
    plVar4[3] = lVar2;
    plVar4[1] = *(longlong *)(param_1 + 0x28);
    *plVar4 = param_1 + 0x20;
    *(longlong **)(param_1 + 0x28) = plVar4;
    *(longlong **)plVar4[1] = plVar4;
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = plVar4;
    }
  }
  return 0;
}




/* fmod_playback_snapshot_release @ 0x1809ba360 */

int fmod_playback_snapshot_release(undefined8 *param_1,longlong param_2,undefined8 param_3,longlong param_4,
                 undefined8 *param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  
  for (puVar3 = (undefined8 *)*param_1; puVar3 != param_1; puVar3 = (undefined8 *)*puVar3) {
    if (puVar3[2] == param_2) {
      puVar2 = (undefined8 *)0x0;
      if (puVar3 != (undefined8 *)0x0) goto LAB_1809ba498;
      break;
    }
    if (puVar3 == param_1) break;
  }
  puVar7 = (undefined8 *)0x0;
  iVar6 = 0;
  puVar2 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x30,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_snapshot.cpp"
                         ,0xfd,0,0,1);
  if (puVar2 == (undefined8 *)0x0) {
    iVar1 = 0x26;
  }
  else {
    *puVar2 = puVar2;
    puVar3 = (undefined8 *)(param_2 + 0x30);
    puVar2[1] = puVar2;
    puVar2[2] = param_2;
    puVar2[3] = param_1;
    puVar4 = puVar2 + 4;
    puVar2[5] = 0;
    *puVar4 = puVar4;
    puVar2[5] = puVar4;
    for (puVar4 = (undefined8 *)*puVar3; puVar4 != puVar3; puVar4 = (undefined8 *)*puVar4) {
      iVar1 = fmod_playback_snapshot_stop(puVar2,puVar4,0);
      if (iVar1 != 0) {
        fmod_playback_snapshot_ctor(puVar2,"C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",
                      0xc6);
        goto LAB_1809ba58f;
      }
      if (puVar4 == puVar3) break;
    }
    puVar3 = (undefined8 *)*puVar2;
    if (puVar3 != puVar2) {
      do {
        puVar3 = (undefined8 *)*puVar3;
        iVar6 = iVar6 + 1;
      } while (puVar3 != puVar2);
      if (iVar6 != 0) {
        iVar1 = 0x1c;
        puVar7 = puVar2;
        goto LAB_1809ba58f;
      }
    }
    puVar2[1] = param_1[1];
    *puVar2 = param_1;
    param_1[1] = puVar2;
    *(undefined8 **)puVar2[1] = puVar2;
    puVar3 = puVar2;
LAB_1809ba498:
    puVar4 = (undefined8 *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x88,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_snapshot.cpp"
                           ,0x1a4,0,0,1);
    puVar7 = puVar2;
    if (puVar4 == (undefined8 *)0x0) {
      iVar1 = 0x26;
    }
    else {
      puVar2 = puVar4 + 4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[8] = param_2;
      *puVar2 = puVar2;
      puVar4[5] = puVar2;
      *puVar4 = &PTR_LAB_180a6a688;
      puVar2 = puVar4 + 6;
      *puVar2 = puVar2;
      puVar4[7] = puVar2;
      puVar4[9] = param_1;
      puVar4[10] = puVar3;
      puVar4[0xb] = param_4;
      *(undefined4 *)(puVar4 + 0xc) = 0x42c80000;
      *(undefined4 *)((longlong)puVar4 + 100) = 0x42c80000;
      *(undefined4 *)(puVar4 + 0xd) = 0x42c80000;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      *(undefined4 *)(puVar4 + 0x10) = 2;
      uVar5 = (**(code **)(*(longlong *)(param_4 + 8) + 0x38))();
      iVar1 = FUN_18099ba70(uVar5,puVar4);
      if (iVar1 == 0) {
        *param_5 = puVar4;
        return 0;
      }
    }
  }
LAB_1809ba58f:
  if (puVar7 != (undefined8 *)0x0) {
    fmod_playback_snapshot_ctor(puVar7,"C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6);
  }
  return iVar1;
}




/* FUN_1809ba5d0 @ 0x1809ba5d0 */

undefined8 FUN_1809ba5d0(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  
  do {
    plVar4 = (longlong *)*param_2;
    if (plVar4 == param_2) {
      if ((longlong *)param_2[1] == param_2) {
        return 0;
      }
      if (plVar4 != param_2) goto LAB_1809ba60a;
LAB_1809ba620:
      plVar4 = param_2;
    }
    else {
LAB_1809ba60a:
      if (plVar4 == (longlong *)0x0) goto LAB_1809ba620;
      if (plVar4 == (longlong *)&DAT_00000010) {
        plVar4 = (longlong *)0x0;
      }
      if (plVar4 == (longlong *)0x0) goto LAB_1809ba620;
    }
    uVar1 = FUN_180994d30(plVar4 + -2);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (plVar4 == param_2) {
      return 0x1c;
    }
    *(longlong *)plVar4[1] = *plVar4;
    *(longlong *)(*plVar4 + 8) = plVar4[1];
    plVar4[1] = (longlong)plVar4;
    *plVar4 = (longlong)plVar4;
    if (plVar4 + -2 == (longlong *)0x0) {
      return 0x1c;
    }
    plVar2 = (longlong *)*plVar4;
    iVar3 = 0;
    if (plVar2 != plVar4) {
      do {
        plVar2 = (longlong *)*plVar2;
        iVar3 = iVar3 + 1;
      } while (plVar2 != plVar4);
      if (iVar3 != 0) {
        return 0x1c;
      }
    }
    plVar4[1] = *(longlong *)(param_1 + 0x58);
    *plVar4 = param_1 + 0x50;
    *(longlong **)(param_1 + 0x58) = plVar4;
    *(longlong **)plVar4[1] = plVar4;
  } while( true );
}




/* FUN_1809ba6d0 @ 0x1809ba6d0 */

undefined8 * FUN_1809ba6d0(longlong *param_1,undefined8 *param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plStack_10;
  
  plVar4 = (longlong *)0x0;
  plVar1 = (longlong *)(*param_1 + -0x10);
  if (*param_1 == 0) {
    plVar1 = plVar4;
  }
  if (plVar1 == (longlong *)0x0) {
    plStack_10 = (longlong *)0x0;
    plVar1 = plVar4;
    plVar3 = plVar4;
  }
  else {
    plVar1 = plVar1 + 2;
    plVar3 = plVar1;
    plStack_10 = plVar1;
    if (plVar1 == param_1) goto LAB_1809ba75e;
  }
  do {
    plVar2 = plVar1 + -2;
    if (plVar1 == (longlong *)0x0) {
      plVar2 = plVar4;
    }
    if (plVar2 == param_3) break;
    if (plVar1 != param_1) {
      plVar2 = (longlong *)(*plVar1 + -0x10);
      if (*plVar1 == 0) {
        plVar2 = plVar4;
      }
      plVar1 = plVar4;
      plVar3 = plVar4;
      plStack_10 = plVar4;
      if (plVar2 != (longlong *)0x0) {
        plVar1 = plVar2 + 2;
        plVar3 = plVar1;
        plStack_10 = plVar1;
      }
    }
  } while (plVar3 != param_1);
LAB_1809ba75e:
  *param_2 = param_1;
  param_2[1] = plStack_10;
  return param_2;
}




/* FUN_1809ba770 @ 0x1809ba770 */

/* WARNING: Type propagation algorithm not settling */

longlong * FUN_1809ba770(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  longlong lStack_20;
  
  plVar5 = (longlong *)0x0;
  plVar3 = (longlong *)(*param_2 + -0x10);
  if (*param_2 == 0) {
    plVar3 = plVar5;
  }
  while( true ) {
    plVar4 = plVar5;
    if ((plVar3 != (longlong *)0x0) && (plVar4 = plVar3 + 2, plVar3 + 2 == param_2)) {
      return (longlong *)0x0;
    }
    plVar3 = plVar4 + 3;
    plVar2 = plVar4 + 2;
    if (plVar4 == (longlong *)0x0) {
      plVar2 = (longlong *)&DAT_00000020;
      plVar3 = (longlong *)&DAT_00000028;
    }
    lVar1 = *plVar2;
    plVar3 = (longlong *)(*(code *)**(undefined8 **)*plVar3)();
    local_28 = *(longlong *)(param_1 + 0x18);
    lStack_20 = *(longlong *)(param_1 + 0x20);
    (**(code **)(*plVar3 + 0x20))(plVar3,&local_38);
    if (((local_38 == local_28) && (local_30 == lStack_20)) &&
       (*(int *)(lVar1 + 0x40) == *(int *)(param_1 + 0x28))) break;
    if (plVar4 == param_2) {
      return (longlong *)0x0;
    }
    plVar3 = (longlong *)(*plVar4 + -0x10);
    if (*plVar4 == 0) {
      plVar3 = plVar5;
    }
  }
  if (plVar4 == (longlong *)0x0) {
    return (longlong *)0x0;
  }
  return plVar4 + -2;
}




/* fmod_list_iterate @ 0x1809ba8a0 */

undefined8 fmod_list_iterate(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  FUN_1809b9a40(param_2,param_1 + 0x40);
  uVar4 = FUN_180995bc0(param_1,param_2);
  if ((int)uVar4 == 0) {
    cVar3 = FUN_1809b99a0(param_2,param_1 + 0x40);
    if (cVar3 == '\0') {
      return 0;
    }
    plVar1 = (longlong *)(param_1 + 0x30);
    plVar2 = *(longlong **)(param_1 + 0x30);
joined_r0x0001809ba8f9:
    do {
      if (plVar2 == plVar1) {
LAB_1809ba992:
        uVar4 = FUN_180996190(param_1,3);
        return uVar4;
      }
      plVar6 = (longlong *)(*(longlong *)(param_1 + 0x40) + 0x20);
      plVar5 = (longlong *)*plVar6;
      if (plVar5 != plVar6) {
        while ((int)plVar5[8] != (int)plVar2[2]) {
          if ((plVar5 == plVar6) || (plVar5 = (longlong *)*plVar5, plVar5 == plVar6))
          goto LAB_1809ba929;
        }
        if ((plVar5 != (longlong *)0x0) && (((int)plVar5[5] != 0 || ((int)plVar5[3] != 0)))) {
          if (plVar2 == plVar1) goto LAB_1809ba992;
          plVar2 = (longlong *)*plVar2;
          goto joined_r0x0001809ba8f9;
        }
      }
LAB_1809ba929:
      plVar5 = plVar2;
      if (plVar2 != plVar1) {
        plVar5 = (longlong *)*plVar2;
        *(longlong *)plVar2[1] = *plVar2;
        *(longlong *)(*plVar2 + 8) = plVar2[1];
        plVar2[1] = (longlong)plVar2;
        plVar2[1] = (longlong)plVar2;
        *plVar2 = (longlong)plVar2;
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xe1,1);
      }
      uVar4 = FUN_1809baf70(*(undefined8 *)(param_1 + 0x50));
      plVar2 = plVar5;
    } while ((int)uVar4 == 0);
  }
  return uVar4;
}




/* fmod_playback_snapshot_update @ 0x1809ba9f0 */

undefined8 fmod_playback_snapshot_update(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong local_res8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar1 = (undefined8 *)(param_1 + 0x10);
  FUN_1809b9a40(param_2,puVar1);
  cVar2 = FUN_1809b99a0(param_2,puVar1);
  if (cVar2 == '\0') {
LAB_1809babae:
    uVar5 = 0;
  }
  else {
    plVar7 = (longlong *)(param_1 + 0x20);
    plVar6 = *(longlong **)(param_1 + 0x20);
    do {
      if (plVar6 == plVar7) {
        plVar7 = (longlong *)(param_1 + 0x20);
        puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x30);
        puVar1 = (undefined8 *)*puVar9;
        goto joined_r0x0001809bab4a;
      }
      lVar4 = plVar6[2];
      local_38 = *(undefined4 *)(lVar4 + 0x18);
      uStack_34 = *(undefined4 *)(lVar4 + 0x1c);
      uStack_30 = *(undefined4 *)(lVar4 + 0x20);
      uStack_2c = *(undefined4 *)(lVar4 + 0x24);
      lVar4 = FUN_1809906b0(*puVar1,&local_38,*(undefined4 *)(lVar4 + 0x28));
      plVar8 = plVar6;
      if (lVar4 == 0) {
        lVar4 = plVar6[3];
        if (plVar6 != plVar7) {
          plVar8 = (longlong *)*plVar6;
          *(longlong *)plVar6[1] = *plVar6;
          *(longlong *)(*plVar6 + 8) = plVar6[1];
          plVar6[1] = (longlong)plVar6;
          *plVar6 = (longlong)plVar6;
        }
        *(longlong *)plVar6[1] = *plVar6;
        *(longlong *)(*plVar6 + 8) = plVar6[1];
        plVar6[1] = (longlong)plVar6;
        plVar6[1] = (longlong)plVar6;
        *plVar6 = (longlong)plVar6;
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar6,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_snapshot.cpp",
                      0x16d,1);
        uVar5 = FUN_1809bb390(*(undefined8 *)(param_1 + 0x18),lVar4);
        iVar3 = (int)uVar5;
      }
      else {
        if (plVar6 != plVar7) {
          plVar8 = (longlong *)*plVar6;
        }
        plVar6[2] = lVar4;
        uVar5 = FUN_1809bb390(*(undefined8 *)(param_1 + 0x18),plVar6[3]);
        iVar3 = (int)uVar5;
      }
      plVar6 = plVar8;
    } while (iVar3 == 0);
  }
  return uVar5;
joined_r0x0001809bab4a:
  if (puVar1 == puVar9) goto LAB_1809babae;
  plVar6 = (longlong *)*plVar7;
  if (plVar6 != plVar7) {
    while ((undefined8 *)plVar6[2] != puVar1) {
      if ((plVar6 == plVar7) || (plVar6 = (longlong *)*plVar6, plVar6 == plVar7))
      goto LAB_1809bab72;
    }
    if (plVar6 != plVar7) goto LAB_1809baba1;
  }
LAB_1809bab72:
  uVar5 = fmod_playback_snapshot_stop(param_1,puVar1,&local_res8);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if ((local_res8 != 0) &&
     (uVar5 = FUN_1809bb390(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(local_res8 + 0x18)),
     (int)uVar5 != 0)) {
    return uVar5;
  }
LAB_1809baba1:
  if (puVar1 == puVar9) goto LAB_1809babae;
  puVar1 = (undefined8 *)*puVar1;
  goto joined_r0x0001809bab4a;
}




/* FUN_1809babd0 @ 0x1809babd0 */

/* WARNING: Type propagation algorithm not settling */

longlong ******* FUN_1809babd0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong *******ppppppplVar2;
  longlong *******ppppppplVar3;
  longlong *******ppppppplVar4;
  longlong *******ppppppplVar5;
  uint uVar6;
  longlong *******ppppppplVar7;
  longlong *******ppppppplVar8;
  longlong *******local_28;
  longlong *******local_20;
  
  for (puVar1 = (undefined8 *)*param_1; puVar1 != param_1; puVar1 = (undefined8 *)*puVar1) {
    ppppppplVar2 = (longlong *******)fmod_playback_snapshot_update(puVar1,param_2);
    if ((int)ppppppplVar2 != 0) {
      return ppppppplVar2;
    }
    if (puVar1 == param_1) break;
  }
  ppppppplVar8 = (longlong *******)0x0;
  ppppppplVar2 = (longlong *******)(param_1[2] + -0x20);
  if (param_1[2] == 0) {
    ppppppplVar2 = ppppppplVar8;
  }
  ppppppplVar3 = ppppppplVar8;
  if (ppppppplVar2 != (longlong *******)0x0) {
    ppppppplVar3 = ppppppplVar2 + 4;
  }
  while (ppppppplVar3 != (longlong *******)(param_1 + 2)) {
    ppppppplVar2 = ppppppplVar3 + -4;
    if (ppppppplVar3 == (longlong *******)0x0) {
      ppppppplVar2 = ppppppplVar8;
    }
    ppppppplVar2 = (longlong *******)fmod_list_iterate(ppppppplVar2,param_2);
    if ((int)ppppppplVar2 != 0) {
      return ppppppplVar2;
    }
    if (ppppppplVar3 == (longlong *******)(param_1 + 2)) break;
    ppppppplVar2 = (longlong *******)(*ppppppplVar3 + -4);
    if (*ppppppplVar3 == (longlong ******)0x0) {
      ppppppplVar2 = ppppppplVar8;
    }
    ppppppplVar3 = ppppppplVar8;
    if (ppppppplVar2 != (longlong *******)0x0) {
      ppppppplVar3 = ppppppplVar2 + 4;
    }
  }
  ppppppplVar2 = (longlong *******)(param_1 + 4);
  ppppppplVar3 = (longlong *******)(param_1[4] + -0x20);
  if (param_1[4] == 0) {
    ppppppplVar3 = ppppppplVar8;
  }
  ppppppplVar5 = ppppppplVar8;
  if (ppppppplVar3 != (longlong *******)0x0) {
    ppppppplVar5 = ppppppplVar3 + 4;
  }
  while (ppppppplVar5 != ppppppplVar2) {
    ppppppplVar3 = ppppppplVar5 + -4;
    if (ppppppplVar5 == (longlong *******)0x0) {
      ppppppplVar3 = ppppppplVar8;
    }
    ppppppplVar3 = (longlong *******)fmod_list_iterate(ppppppplVar3,param_2);
    if ((int)ppppppplVar3 != 0) {
      return ppppppplVar3;
    }
    if (ppppppplVar5 == ppppppplVar2) break;
    ppppppplVar3 = (longlong *******)(*ppppppplVar5 + -4);
    if (*ppppppplVar5 == (longlong ******)0x0) {
      ppppppplVar3 = ppppppplVar8;
    }
    ppppppplVar5 = ppppppplVar8;
    if (ppppppplVar3 != (longlong *******)0x0) {
      ppppppplVar5 = ppppppplVar3 + 4;
    }
  }
  local_28 = (longlong *******)&local_28;
  local_20 = (longlong *******)&local_28;
  do {
    ppppppplVar3 = (longlong *******)*ppppppplVar2;
    if (ppppppplVar3 == ppppppplVar2) {
      if ((longlong *******)param_1[5] == ppppppplVar2) goto LAB_1809badf1;
      if (ppppppplVar3 == ppppppplVar2) break;
    }
    if (ppppppplVar3 == (longlong *******)0x0) break;
    ppppppplVar5 = ppppppplVar3;
    if (ppppppplVar3 == (longlong *******)&DAT_00000020) {
      ppppppplVar5 = ppppppplVar8;
    }
    ppppppplVar4 = ppppppplVar2;
    if (ppppppplVar5 != (longlong *******)0x0) {
      ppppppplVar4 = ppppppplVar5;
    }
    ppppppplVar5 = ppppppplVar4 + -4;
    if (ppppppplVar4 == (longlong *******)0x0) {
      ppppppplVar5 = ppppppplVar8;
    }
    if (ppppppplVar3 == (longlong *******)&DAT_00000020) {
      ppppppplVar3 = ppppppplVar8;
    }
    ppppppplVar4 = ppppppplVar2;
    if (ppppppplVar3 != (longlong *******)0x0) {
      ppppppplVar4 = ppppppplVar3;
    }
    if (ppppppplVar4 == ppppppplVar2) break;
    *ppppppplVar4[1] = (longlong *****)*ppppppplVar4;
    (*ppppppplVar4)[1] = (longlong *****)ppppppplVar4[1];
    ppppppplVar4[1] = (longlong ******)ppppppplVar4;
    *ppppppplVar4 = (longlong ******)ppppppplVar4;
    if ((ppppppplVar5 == (longlong *******)0x0) ||
       (ppppppplVar3 = ppppppplVar5 + 4, ppppppplVar3 == (longlong *******)0x0)) break;
    ppppppplVar4 = (longlong *******)*ppppppplVar3;
    ppppppplVar7 = ppppppplVar8;
    if (ppppppplVar4 != ppppppplVar3) {
      do {
        ppppppplVar4 = (longlong *******)*ppppppplVar4;
        uVar6 = (int)ppppppplVar7 + 1;
        ppppppplVar7 = (longlong *******)(ulonglong)uVar6;
      } while (ppppppplVar4 != ppppppplVar3);
      if (uVar6 != 0) break;
    }
    ppppppplVar5[5] = (longlong ******)local_20;
    *ppppppplVar3 = (longlong ******)&local_28;
    *ppppppplVar5[5] = (longlong *****)ppppppplVar3;
    local_20 = ppppppplVar3;
  } while( true );
  ppppppplVar2 = (longlong *******)0x1c;
  goto LAB_1809baeb0;
  while( true ) {
    ppppppplVar2 = local_28;
    if (local_28 == (longlong *******)&DAT_00000020) {
      ppppppplVar2 = ppppppplVar8;
    }
    if ((ppppppplVar2 == (longlong *******)0x0) || ((longlong ********)ppppppplVar2 == &local_28))
    goto LAB_1809bae9e;
    *ppppppplVar2[1] = (longlong *****)*ppppppplVar2;
    (*ppppppplVar2)[1] = (longlong *****)ppppppplVar2[1];
    ppppppplVar2[1] = (longlong ******)ppppppplVar2;
    *ppppppplVar2 = (longlong ******)ppppppplVar2;
    uVar6 = FUN_1809b9ed0(param_1,ppppppplVar3);
    ppppppplVar2 = (longlong *******)(ulonglong)uVar6;
    if (uVar6 != 0) break;
LAB_1809badf1:
    if (((longlong ********)local_28 == &local_28) &&
       (ppppppplVar2 = ppppppplVar8, (longlong ********)local_20 == &local_28)) break;
    if (((longlong ********)local_28 == &local_28) || (local_28 == (longlong *******)0x0)) {
LAB_1809bae2e:
      ppppppplVar2 = (longlong *******)&local_28;
    }
    else {
      ppppppplVar2 = local_28;
      if (local_28 == (longlong *******)&DAT_00000020) {
        ppppppplVar2 = ppppppplVar8;
      }
      if (ppppppplVar2 == (longlong *******)0x0) goto LAB_1809bae2e;
    }
    ppppppplVar3 = ppppppplVar2 + -4;
    if (ppppppplVar2 == (longlong *******)0x0) {
      ppppppplVar3 = ppppppplVar8;
    }
    if (((longlong ********)local_28 == &local_28) || (local_28 == (longlong *******)0x0)) {
LAB_1809bae9e:
      ppppppplVar2 = (longlong *******)0x1c;
      break;
    }
  }
LAB_1809baeb0:
  ppppppplVar3 = local_28 + -4;
  if (local_28 == (longlong *******)0x0) {
    ppppppplVar3 = ppppppplVar8;
  }
  ppppppplVar5 = ppppppplVar8;
  if ((ppppppplVar3 == (longlong *******)0x0) ||
     (ppppppplVar5 = ppppppplVar3 + 4, (longlong ********)ppppppplVar5 != &local_28)) {
    do {
      ppppppplVar3 = ppppppplVar5;
      if ((longlong ********)ppppppplVar5 != &local_28) {
        ppppppplVar4 = (longlong *******)(*ppppppplVar5 + -4);
        if (*ppppppplVar5 == (longlong ******)0x0) {
          ppppppplVar4 = ppppppplVar8;
        }
        ppppppplVar3 = ppppppplVar8;
        if (ppppppplVar4 != (longlong *******)0x0) {
          ppppppplVar3 = ppppppplVar4 + 4;
        }
        *ppppppplVar5[1] = (longlong *****)*ppppppplVar5;
        (*ppppppplVar5)[1] = (longlong *****)ppppppplVar5[1];
        ppppppplVar5[1] = (longlong ******)ppppppplVar5;
        *ppppppplVar5 = (longlong ******)ppppppplVar5;
      }
      ppppppplVar5 = ppppppplVar3;
    } while ((longlong ********)ppppppplVar3 != &local_28);
  }
  *local_20 = (longlong ******)local_28;
  local_28[1] = (longlong ******)local_20;
  return ppppppplVar2;
}




/* FUN_1809baf70 @ 0x1809baf70 */

undefined8 FUN_1809baf70(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  plVar8 = *(longlong **)(param_1 + 0x20);
  plVar1 = (longlong *)(param_1 + 0x20);
  if (plVar8 != plVar1) {
    do {
      lVar2 = plVar8[3];
      lVar3 = *(longlong *)(param_1 + 0x18);
      if ((*(uint *)(lVar2 + 0x5c) >> 2 & 1) == 0) {
        plVar7 = (longlong *)(lVar2 + 0x10);
        **(longlong **)(lVar2 + 0x18) = *plVar7;
        *(undefined8 *)(*plVar7 + 8) = *(undefined8 *)(lVar2 + 0x18);
        *(longlong **)(lVar2 + 0x18) = plVar7;
        *plVar7 = (longlong)plVar7;
        if (lVar2 == 0) {
          plVar7 = (longlong *)0x0;
        }
        if (plVar7 == (longlong *)0x0) {
          return 0x1c;
        }
        plVar4 = (longlong *)*plVar7;
        plVar6 = (longlong *)0x0;
        if (plVar4 != plVar7) {
          do {
            plVar4 = (longlong *)*plVar4;
            uVar5 = (int)plVar6 + 1;
            plVar6 = (longlong *)(ulonglong)uVar5;
          } while (plVar4 != plVar7);
          if (uVar5 != 0) {
            return 0x1c;
          }
        }
        plVar7[1] = *(longlong *)(lVar3 + 0x48);
        *plVar7 = lVar3 + 0x40;
        *(longlong **)(lVar3 + 0x48) = plVar7;
        *(longlong **)plVar7[1] = plVar7;
        *(uint *)(lVar2 + 0x5c) = *(uint *)(lVar2 + 0x5c) & 0xffffffef | 4;
        if (plVar8 == plVar1) {
          return 0;
        }
      }
      plVar8 = (longlong *)*plVar8;
    } while (plVar8 != plVar1);
  }
  return 0;
}




/* fmod_playback_snapshot_apply @ 0x1809bb0f0 */

undefined8 fmod_playback_snapshot_apply(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 != param_1) {
    while (plVar1[2] != param_2) {
      if (plVar1 == param_1) {
        return 0;
      }
      plVar1 = (longlong *)*plVar1;
      if (plVar1 == param_1) {
        return 0;
      }
    }
    if (plVar1 != (longlong *)0x0) {
      fmod_playback_snapshot_ctor(plVar1,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_snapshot.cpp",
                    0x32b);
    }
  }
  return 0;
}




/* fmod_list_push_back @ 0x1809bb140 */

ulonglong fmod_list_push_back(longlong param_1,int param_2,float param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  float fVar9;
  
  if (param_2 == 3) {
    *(float *)(param_1 + 100) = param_3;
    fVar9 = param_3 * *(float *)(param_1 + 0x60) * DAT_180b26924;
    if ((fVar9 != *(float *)(param_1 + 0x68)) &&
       (*(float *)(param_1 + 0x68) = fVar9, *(int *)(param_1 + 0x80) == 1)) {
      uVar4 = FUN_1809baf70(*(undefined8 *)(param_1 + 0x50));
      if (uVar4 != 0) {
        return (ulonglong)uVar4;
      }
    }
    return 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x40);
  plVar5 = *(longlong **)(lVar2 + 0x30);
  plVar7 = (longlong *)(lVar2 + 0x30);
  if (plVar5 != plVar7) {
    while (param_2 != *(int *)((longlong)plVar5 + 0x2c)) {
      if (plVar5 == plVar7) {
        return 0;
      }
      plVar5 = (longlong *)*plVar5;
      if (plVar5 == plVar7) {
        return 0;
      }
    }
    puVar1 = (undefined8 *)(param_1 + 0x30);
    for (puVar3 = *(undefined8 **)(param_1 + 0x30); puVar3 != puVar1; puVar3 = (undefined8 *)*puVar3
        ) {
      if (*(int *)(puVar3 + 2) == param_2) {
        *(float *)((longlong)puVar3 + 0x14) = param_3;
        goto LAB_1809bb2c8;
      }
      if (puVar3 == puVar1) {
        return 0x1c;
      }
    }
    for (puVar3 = *(undefined8 **)(lVar2 + 0x20);
        ((puVar6 = (undefined8 *)0x0, puVar3 != (undefined8 *)(lVar2 + 0x20) &&
         (puVar6 = puVar3, *(int *)(puVar3 + 8) != param_2)) &&
        (puVar6 = (undefined8 *)0x0, puVar3 != (undefined8 *)(lVar2 + 0x20)));
        puVar3 = (undefined8 *)*puVar3) {
    }
    if ((*(int *)(puVar6 + 5) != 0) || (*(int *)(puVar6 + 3) != 0)) {
      plVar7 = (longlong *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                             "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_list.h",0xbf,0,0
                             ,1);
      if (plVar7 == (longlong *)0x0) {
        return 0x26;
      }
      *plVar7 = (longlong)plVar7;
      plVar7[1] = (longlong)plVar7;
      plVar7[2] = CONCAT44(param_3,param_2);
      plVar7[1] = *(longlong *)(param_1 + 0x38);
      *plVar7 = (longlong)puVar1;
      *(longlong **)(param_1 + 0x38) = plVar7;
      *(longlong **)plVar7[1] = plVar7;
    }
LAB_1809bb2c8:
    uVar8 = FUN_1809baf70(*(undefined8 *)(param_1 + 0x50));
    if ((int)uVar8 != 0) {
      return uVar8;
    }
  }
  return 0;
}




/* FUN_1809bb2f0 @ 0x1809bb2f0 */

void FUN_1809bb2f0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)0x0;
  plVar1 = (longlong *)(*param_1 + -0x10);
  if (*param_1 == 0) {
    plVar1 = plVar3;
  }
  plVar2 = plVar3;
  if (plVar1 == (longlong *)0x0) goto LAB_1809bb330;
  while( true ) {
    plVar2 = plVar1 + 2;
    if (plVar1 + 2 == param_1) {
      return;
    }
LAB_1809bb330:
    plVar1 = plVar2 + -2;
    if (plVar2 == (longlong *)0x0) {
      plVar1 = plVar3;
    }
    FUN_180995f80(plVar1);
    if (plVar2 == param_1) break;
    while( true ) {
      plVar1 = (longlong *)(*plVar2 + -0x10);
      if (*plVar2 == 0) {
        plVar1 = plVar3;
      }
      if (plVar1 != (longlong *)0x0) break;
      FUN_180995f80(0);
      plVar2 = plVar3;
    }
  }
  return;
}




/* FUN_1809bb390 @ 0x1809bb390 */

undefined8 FUN_1809bb390(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  uint uVar12;
  longlong *plVar13;
  longlong *plVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined1 local_78 [16];
  longlong local_68;
  int local_60;
  undefined1 local_5c;
  undefined8 local_58;
  undefined4 local_50 [10];
  
  if ((*(uint *)(param_2 + 0x5c) >> 3 & 1) == 0) {
    return 0;
  }
  *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) | 4;
  FUN_180995f80(param_2);
  plVar6 = (longlong *)FUN_1809ba6d0(param_1 + 0x30,local_78,param_2);
  if ((plVar6[1] != *plVar6) && (uVar7 = fmod_playback_snapshot_revert(param_1,param_2), (int)uVar7 != 0)) {
    return uVar7;
  }
  plVar6 = (longlong *)(param_1 + 0x20);
  plVar13 = (longlong *)0x0;
  local_60 = 0x7fffffff;
  local_5c = 0;
  local_58 = 0;
  plVar10 = (longlong *)(*(longlong *)(param_1 + 0x20) + -0x20);
  if (*(longlong *)(param_1 + 0x20) == 0) {
    plVar10 = plVar13;
  }
  local_50[0] = 0;
  plVar14 = plVar10 + 4;
  if (plVar10 == (longlong *)0x0) {
    plVar14 = plVar13;
  }
  lVar11 = param_2;
  local_68 = param_2;
  if (plVar14 != plVar6) {
LAB_1809bb469:
    plVar10 = plVar14 + 6;
    if (plVar14 == (longlong *)0x0) {
      plVar10 = (longlong *)&DAT_00000050;
    }
    plVar9 = (longlong *)(*plVar10 + 0x20);
    plVar8 = (longlong *)*plVar9;
    if (plVar8 != plVar9) {
      while (plVar8[3] != param_2) {
        if ((plVar8 == plVar9) || (plVar8 = (longlong *)*plVar8, plVar8 == plVar9))
        goto LAB_1809bb5f4;
      }
      if (plVar8 != (longlong *)0x0) {
        plVar9 = plVar14 + 2;
        if (plVar14 == (longlong *)0x0) {
          plVar9 = (longlong *)&DAT_00000030;
        }
        plVar3 = (longlong *)*plVar9;
        goto joined_r0x0001809bb4ce;
      }
      goto LAB_1809bb5f4;
    }
    goto LAB_1809bb5f9;
  }
LAB_1809bb64b:
  uVar7 = FUN_180994d30(param_2);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  plVar6 = (longlong *)(param_2 + 0x10);
  **(longlong **)(param_2 + 0x18) = *plVar6;
  *(undefined8 *)(*plVar6 + 8) = *(undefined8 *)(param_2 + 0x18);
  *(longlong **)(param_2 + 0x18) = plVar6;
  *plVar6 = (longlong)plVar6;
  if (param_2 == 0) {
    plVar6 = plVar13;
  }
  if (plVar6 == (longlong *)0x0) {
    return 0x1c;
  }
  plVar10 = (longlong *)*plVar6;
  if (plVar10 != plVar6) {
    do {
      plVar10 = (longlong *)*plVar10;
      uVar12 = (int)plVar13 + 1;
      plVar13 = (longlong *)(ulonglong)uVar12;
    } while (plVar10 != plVar6);
    if (uVar12 != 0) {
      return 0x1c;
    }
  }
  plVar6[1] = *(longlong *)(param_1 + 0x58);
  *plVar6 = param_1 + 0x50;
  *(longlong **)(param_1 + 0x58) = plVar6;
  *(longlong **)plVar6[1] = plVar6;
  return 0;
joined_r0x0001809bb4ce:
  if (plVar3 == plVar9) goto LAB_1809bb4eb;
  if ((int)plVar3[2] == *(int *)(plVar8[2] + 0x2c)) {
    if (plVar3 != (longlong *)0xfffffffffffffff0) {
      uVar16 = *(undefined4 *)((longlong)plVar3 + 0x14);
      goto LAB_1809bb4f1;
    }
    goto LAB_1809bb4eb;
  }
  if (plVar3 == plVar9) goto LAB_1809bb4eb;
  plVar3 = (longlong *)*plVar3;
  goto joined_r0x0001809bb4ce;
LAB_1809bb4eb:
  uVar16 = *(undefined4 *)(plVar8[2] + 0x30);
LAB_1809bb4f1:
  if (*(longlong *)(lVar11 + 0x30) != 0) {
    uVar16 = FUN_1809a93a0(*(longlong *)(lVar11 + 0x30),uVar16);
    lVar11 = local_68;
  }
  lVar4 = *(longlong *)(*plVar10 + 0x10);
  plVar10 = plVar14 + 9;
  if (plVar14 == (longlong *)0x0) {
    plVar10 = (longlong *)&DAT_00000068;
  }
  iVar1 = *(int *)(lVar4 + 0x44);
  lVar5 = *plVar10;
  iVar2 = *(int *)(lVar4 + 0x4c);
  if (local_60 < iVar1) {
    uVar7 = FUN_180996b90(lVar11,(undefined4)local_58,local_50[0],local_5c);
    lVar11 = local_68;
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  bVar15 = local_60 != iVar1;
  if (bVar15) {
    local_5c = *(undefined1 *)(lVar4 + 0x48);
    local_58 = 0;
    local_50[0] = 0;
    local_60 = iVar1;
  }
  if (iVar2 == 3) {
    uVar7 = FUN_180994e00(lVar11,&local_58,uVar16,(int)lVar5,3,bVar15,(longlong)&local_58 + 4,
                          local_50);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  else {
    if (iVar2 != 5) {
      return 0x1c;
    }
    uVar7 = FUN_180996b90(lVar11,uVar16,(int)lVar5,local_5c);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    local_60 = 0x7fffffff;
  }
  *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) | 0x10;
  lVar11 = local_68;
LAB_1809bb5f4:
  if (plVar14 == plVar6) goto LAB_1809bb61c;
LAB_1809bb5f9:
  plVar10 = (longlong *)(*plVar14 + -0x20);
  if (*plVar14 == 0) {
    plVar10 = plVar13;
  }
  plVar14 = plVar10 + 4;
  if (plVar10 == (longlong *)0x0) {
    plVar14 = plVar13;
  }
  if (plVar14 == plVar6) goto LAB_1809bb61c;
  goto LAB_1809bb469;
LAB_1809bb61c:
  if (local_60 != 0x7fffffff) {
    uVar7 = FUN_180996b90(lVar11,(undefined4)local_58,local_50[0],local_5c);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    local_60 = 0x7fffffff;
  }
  goto LAB_1809bb64b;
}




/* fmod_playback_snapshot_revert @ 0x1809bb6f0 */

undefined8 fmod_playback_snapshot_revert(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined1 local_28 [16];
  
  puVar2 = (undefined8 *)*param_1;
  do {
    if (puVar2 == param_1) {
      return 0;
    }
    lVar5 = *(longlong *)(param_2 + 0x20);
    plVar4 = (longlong *)(**(code **)**(undefined8 **)(param_2 + 0x28))();
    (**(code **)(*plVar4 + 0x20))(plVar4,local_28);
    lVar5 = FUN_1809906b0(puVar2[2],local_28,*(undefined4 *)(lVar5 + 0x40));
    if (lVar5 != 0) {
      puVar1 = puVar2 + 4;
      for (puVar3 = (undefined8 *)puVar2[4]; puVar3 != puVar1; puVar3 = (undefined8 *)*puVar3) {
        if (puVar3[2] == lVar5) goto LAB_1809bb7e4;
        if (puVar3 == puVar1) break;
      }
      plVar4 = (longlong *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                             "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_snapshot.cpp"
                             ,0xd2,0,0,1);
      if (plVar4 == (longlong *)0x0) {
        return 0x26;
      }
      *plVar4 = (longlong)plVar4;
      plVar4[1] = (longlong)plVar4;
      plVar4[2] = lVar5;
      plVar4[3] = param_2;
      plVar4[1] = puVar2[5];
      *plVar4 = (longlong)puVar1;
      puVar2[5] = plVar4;
      *(longlong **)plVar4[1] = plVar4;
LAB_1809bb7e4:
      if (puVar2 == param_1) {
        return 0;
      }
    }
    puVar2 = (undefined8 *)*puVar2;
  } while( true );
}




/* fmod_playback_snapshot_clear @ 0x1809bb820 */

undefined8 fmod_playback_snapshot_clear(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if ((*(uint *)(param_2 + 0x5c) >> 3 & 1) != 0) {
    plVar1 = (longlong *)(param_2 + 0x10);
    **(undefined8 **)(param_2 + 0x18) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_2 + 0x18);
    *(longlong **)(param_2 + 0x18) = plVar1;
    *plVar1 = (longlong)plVar1;
    for (puVar2 = (undefined8 *)*param_1; puVar2 != param_1; puVar2 = (undefined8 *)*puVar2) {
      plVar1 = puVar2 + 4;
      plVar3 = (longlong *)puVar2[4];
      if ((longlong *)puVar2[4] != plVar1) {
        do {
          if (plVar3[3] == param_2) {
            if (plVar3 == plVar1) {
              return 0x1c;
            }
            plVar4 = (longlong *)*plVar3;
            *(longlong *)plVar3[1] = *plVar3;
            *(longlong *)(*plVar3 + 8) = plVar3[1];
            plVar3[1] = (longlong)plVar3;
            *plVar3 = (longlong)plVar3;
            *plVar3 = *plVar3;
            *(longlong *)(*plVar3 + 8) = plVar3[1];
            plVar3[1] = (longlong)plVar3;
            *plVar3 = (longlong)plVar3;
            *(longlong **)plVar3[1] = plVar3;
            *(longlong *)(*plVar3 + 8) = plVar3[1];
            plVar3[1] = (longlong)plVar3;
            *plVar3 = (longlong)plVar3;
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_snapshot.cpp"
                          ,0xe2,1);
          }
          else {
            plVar4 = (longlong *)*plVar3;
          }
          plVar3 = plVar4;
        } while (plVar4 != plVar1);
        if (puVar2 == param_1) break;
      }
    }
    *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) & 0xffffffef;
  }
  return 0;
}




/* FUN_1809bb970 @ 0x1809bb970 */

undefined8 FUN_1809bb970(longlong param_1,char param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  if ((bool)param_2 != (*(int *)(param_1 + 0x80) == 1)) {
    if (param_2 != '\0') {
      uVar2 = FUN_180996190(param_1,3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      lVar1 = *(longlong *)(param_1 + 0x48);
      plVar5 = (longlong *)0x0;
      *(undefined4 *)(param_1 + 0x80) = 1;
      plVar6 = (longlong *)(param_1 + 0x20);
      if (param_1 == 0) {
        plVar6 = plVar5;
      }
      if (plVar6 == (longlong *)0x0) {
        return 0x1c;
      }
      plVar3 = (longlong *)*plVar6;
      if (plVar3 != plVar6) {
        do {
          plVar3 = (longlong *)*plVar3;
          uVar4 = (int)plVar5 + 1;
          plVar5 = (longlong *)(ulonglong)uVar4;
        } while (plVar3 != plVar6);
        if (uVar4 != 0) {
          return 0x1c;
        }
      }
      plVar6[1] = *(longlong *)(lVar1 + 0x18);
      *plVar6 = lVar1 + 0x10;
      *(longlong **)(lVar1 + 0x18) = plVar6;
      *(longlong **)plVar6[1] = plVar6;
      return 0;
    }
    uVar2 = FUN_1809baf70(*(undefined8 *)(param_1 + 0x50));
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    plVar6 = (longlong *)(param_1 + 0x20);
    **(longlong **)(param_1 + 0x28) = *plVar6;
    *(undefined8 *)(*plVar6 + 8) = *(undefined8 *)(param_1 + 0x28);
    *(longlong **)(param_1 + 0x28) = plVar6;
    *plVar6 = (longlong)plVar6;
    *(undefined4 *)(param_1 + 0x80) = 2;
  }
  return 0;
}




/* FUN_1809bba50 @ 0x1809bba50 */

undefined8 FUN_1809bba50(longlong param_1,float param_2)

{
  undefined8 uVar1;
  float fVar2;
  
  *(float *)(param_1 + 0x60) = param_2;
  fVar2 = param_2 * *(float *)(param_1 + 100) * DAT_180b26924;
  if (((fVar2 != *(float *)(param_1 + 0x68)) &&
      (*(float *)(param_1 + 0x68) = fVar2, *(int *)(param_1 + 0x80) == 1)) &&
     (uVar1 = FUN_1809baf70(*(undefined8 *)(param_1 + 0x50)), (int)uVar1 != 0)) {
    return uVar1;
  }
  return 0;
}




/* fmod_memory_pool_alloc @ 0x1809bba90 */

void fmod_memory_pool_alloc(longlong param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  float fVar5;
  int iVar6;
  longlong *plVar7;
  longlong *plVar8;
  int iVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  int iVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  uint uVar18;
  longlong *plVar19;
  uint uStack_4c;
  uint uStack_3c;
  
  plVar13 = (longlong *)(param_1 + 0x30);
  plVar17 = (longlong *)0x0;
  plVar7 = (longlong *)(*(longlong *)(param_1 + 0x30) + -0x10);
  if (*(longlong *)(param_1 + 0x30) == 0) {
    plVar7 = plVar17;
  }
  plVar4 = plVar17;
  if (plVar7 != (longlong *)0x0) {
    plVar4 = plVar7 + 2;
  }
  while (plVar4 != plVar13) {
    plVar7 = plVar4 + -2;
    if (plVar4 == (longlong *)0x0) {
      plVar7 = plVar17;
    }
    iVar6 = fmod_playback_snapshot_revert(param_1,plVar7);
    if (iVar6 != 0) {
      return;
    }
    if (plVar4 == plVar13) break;
    plVar7 = (longlong *)(*plVar4 + -0x10);
    if (*plVar4 == 0) {
      plVar7 = plVar17;
    }
    plVar4 = plVar17;
    if (plVar7 != (longlong *)0x0) {
      plVar4 = plVar7 + 2;
    }
  }
  plVar7 = (longlong *)(*(longlong *)(param_1 + 0x10) + -0x20);
  if (*(longlong *)(param_1 + 0x10) == 0) {
    plVar7 = plVar17;
  }
  plVar4 = plVar17;
  if (plVar7 != (longlong *)0x0) {
    plVar4 = plVar7 + 4;
  }
  while (plVar4 != (longlong *)(param_1 + 0x10)) {
    plVar7 = plVar4 + 0xc;
    if (plVar4 == (longlong *)0x0) {
      plVar7 = (longlong *)&DAT_00000080;
    }
    if ((int)*plVar7 == 1) {
      plVar7 = plVar4 + -4;
      if (plVar4 == (longlong *)0x0) {
        plVar7 = plVar17;
      }
      plVar16 = plVar4;
      if (plVar4 != (longlong *)(param_1 + 0x10)) {
        plVar19 = (longlong *)(*plVar4 + -0x20);
        if (*plVar4 == 0) {
          plVar19 = plVar17;
        }
        plVar16 = plVar17;
        if (plVar19 != (longlong *)0x0) {
          plVar16 = plVar19 + 4;
        }
        *(longlong *)plVar4[1] = *plVar4;
        *(longlong *)(*plVar4 + 8) = plVar4[1];
        plVar4[1] = (longlong)plVar4;
        *plVar4 = (longlong)plVar4;
      }
      iVar6 = FUN_1809b9ed0(param_1,plVar7);
      plVar4 = plVar16;
      if (iVar6 != 0) {
        return;
      }
    }
    else {
      plVar7 = (longlong *)(*plVar4 + -0x20);
      if (*plVar4 == 0) {
        plVar7 = plVar17;
      }
      plVar4 = plVar17;
      if (plVar7 != (longlong *)0x0) {
        plVar4 = plVar7 + 4;
      }
    }
  }
  FUN_1809bb2f0(plVar13);
  FUN_1809bb2f0(param_1 + 0x40);
  iVar6 = *(int *)(param_1 + 0x6c);
  iVar14 = -iVar6;
  if (-iVar6 < 0) {
    iVar14 = iVar6;
  }
  if (iVar14 < 0) {
    if (0 < *(int *)(param_1 + 0x68)) goto LAB_1809bbc5b;
    if ((0 < iVar6) && (lVar3 = *(longlong *)(param_1 + 0x60), lVar3 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(longlong *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  *(int *)(param_1 + 0x68) = 0;
LAB_1809bbc5b:
  fVar5 = DAT_180b26f2c;
  plVar7 = (longlong *)(param_1 + 0x60);
  plVar13 = (longlong *)(*(longlong *)(param_1 + 0x20) + -0x20);
  if (*(longlong *)(param_1 + 0x20) == 0) {
    plVar13 = plVar17;
  }
  plVar4 = plVar13 + 4;
  if (plVar13 == (longlong *)0x0) {
    plVar4 = plVar17;
  }
  while (plVar4 != (longlong *)(param_1 + 0x20)) {
    plVar13 = plVar4 + -4;
    if (plVar4 == (longlong *)0x0) {
      plVar13 = plVar17;
    }
    plVar19 = (longlong *)(plVar13[10] + 0x20);
    plVar16 = (longlong *)*plVar19;
    if (plVar16 != plVar19) {
      do {
        lVar3 = plVar16[3];
        if ((*(uint *)(lVar3 + 0x5c) >> 2 & 1) != 0) {
          if (0 < *(int *)(param_1 + 0x68)) {
            plVar8 = (longlong *)*plVar7;
            plVar10 = plVar17;
            plVar15 = plVar17;
            do {
              if (*plVar8 == lVar3) {
                lVar12 = (longlong)(int)plVar15 * 0x20 + *plVar7;
                if (lVar12 != 0) goto LAB_1809bbdaf;
                break;
              }
              plVar15 = (longlong *)(ulonglong)((int)plVar15 + 1);
              plVar10 = (longlong *)((longlong)plVar10 + 1);
              plVar8 = plVar8 + 4;
            } while ((longlong)plVar10 < (longlong)*(int *)(param_1 + 0x68));
          }
          iVar9 = *(int *)(param_1 + 0x68) + 1;
          iVar6 = *(int *)(param_1 + 0x6c);
          uStack_4c = uStack_4c & 0xffffff00;
          iVar14 = -iVar6;
          if (-1 < iVar6) {
            iVar14 = iVar6;
          }
          if (iVar14 < iVar9) {
            iVar14 = -iVar6;
            if (-1 < iVar6) {
              iVar14 = iVar6;
            }
            iVar14 = (int)((float)iVar14 * fVar5);
            iVar6 = iVar14;
            if (iVar14 < iVar9) {
              iVar6 = iVar9;
            }
            if (iVar6 < 2) {
              iVar14 = 2;
            }
            else if (iVar14 < iVar9) {
              iVar14 = iVar9;
            }
            iVar6 = fmod_memory_resize_20(plVar7,iVar14);
            if (iVar6 != 0) {
              return;
            }
          }
          lVar12 = *plVar7;
          lVar11 = (longlong)*(int *)(param_1 + 0x68) * 0x20;
          plVar8 = (longlong *)(lVar11 + lVar12);
          *plVar8 = lVar3;
          plVar8[1] = CONCAT44(uStack_4c,0x7fffffff);
          puVar2 = (undefined8 *)(lVar11 + 0x10 + lVar12);
          *puVar2 = 0;
          puVar2[1] = (ulonglong)uStack_3c << 0x20;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          lVar12 = (longlong)(*(int *)(param_1 + 0x68) + -1) * 0x20 + *plVar7;
LAB_1809bbdaf:
          iVar6 = FUN_1809bbea0(lVar12,plVar13,plVar16);
          if (iVar6 != 0) {
            return;
          }
          if (plVar16 == plVar19) break;
        }
        plVar16 = (longlong *)*plVar16;
      } while (plVar16 != plVar19);
      if (plVar4 == (longlong *)(param_1 + 0x20)) break;
    }
    plVar13 = (longlong *)(*plVar4 + -0x20);
    if (*plVar4 == 0) {
      plVar13 = plVar17;
    }
    plVar4 = plVar13 + 4;
    if (plVar13 == (longlong *)0x0) {
      plVar4 = plVar17;
    }
  }
  plVar13 = plVar17;
  if (0 < *(int *)(param_1 + 0x68)) {
    do {
      lVar3 = *(longlong *)(param_1 + 0x60);
      if (*(int *)((longlong)plVar17 + lVar3 + 8) != 0x7fffffff) {
        iVar6 = FUN_180996b90(*(undefined8 *)((longlong)plVar17 + lVar3),
                              *(undefined4 *)((longlong)plVar17 + lVar3 + 0x10),
                              *(undefined4 *)((longlong)plVar17 + lVar3 + 0x18),
                              *(undefined1 *)((longlong)plVar17 + lVar3 + 0xc));
        if (iVar6 != 0) {
          return;
        }
        *(undefined4 *)((longlong)plVar17 + lVar3 + 8) = 0x7fffffff;
      }
      plVar7 = (longlong *)((longlong)plVar17 + lVar3);
      uVar18 = (int)plVar13 + 1;
      plVar17 = plVar17 + 4;
      puVar1 = (uint *)(*plVar7 + 0x5c);
      *puVar1 = *puVar1 | 0x10;
      plVar13 = (longlong *)(ulonglong)uVar18;
    } while ((int)uVar18 < *(int *)(param_1 + 0x68));
  }
  iVar6 = FUN_1809ba5d0(param_1,param_1 + 0x30);
  if (iVar6 == 0) {
    FUN_1809ba5d0(param_1,param_1 + 0x40);
  }
  return;
}




/* FUN_1809bbea0 @ 0x1809bbea0 */

undefined8 FUN_1809bbea0(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    if ((int)param_1[1] == 0x7fffffff) {
      return 0;
    }
    uVar2 = *(undefined1 *)((longlong)param_1 + 0xc);
    uVar10 = (undefined4)param_1[3];
    uVar9 = (undefined4)param_1[2];
    lVar7 = *param_1;
  }
  else {
    plVar1 = (longlong *)(param_2 + 0x30);
    plVar5 = (longlong *)*plVar1;
    if (plVar5 != plVar1) {
      while ((int)plVar5[2] != *(int *)(*(longlong *)(param_3 + 0x10) + 0x2c)) {
        if ((plVar5 == plVar1) || (plVar5 = (longlong *)*plVar5, plVar5 == plVar1))
        goto LAB_1809bbf0b;
      }
      if (plVar5 != (longlong *)0xfffffffffffffff0) {
        uVar9 = *(undefined4 *)((longlong)plVar5 + 0x14);
        goto LAB_1809bbf11;
      }
    }
LAB_1809bbf0b:
    uVar9 = *(undefined4 *)(*(longlong *)(param_3 + 0x10) + 0x30);
LAB_1809bbf11:
    if (*(longlong *)(*param_1 + 0x30) != 0) {
      uVar9 = FUN_1809a93a0(*(longlong *)(*param_1 + 0x30),uVar9);
    }
    plVar1 = param_1 + 3;
    uVar10 = *(undefined4 *)(param_2 + 0x68);
    lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x50) + 0x10);
    iVar3 = *(int *)(lVar7 + 0x44);
    iVar4 = *(int *)(lVar7 + 0x4c);
    if (((int)param_1[1] < iVar3) &&
       (uVar6 = FUN_180996b90(*param_1,(int)param_1[2],(int)*plVar1,
                              *(undefined1 *)((longlong)param_1 + 0xc)), (int)uVar6 != 0)) {
      return uVar6;
    }
    bVar8 = (int)param_1[1] != iVar3;
    if (bVar8) {
      *(undefined1 *)((longlong)param_1 + 0xc) = *(undefined1 *)(lVar7 + 0x48);
      *(undefined4 *)(param_1 + 2) = 0;
      *(undefined4 *)((longlong)param_1 + 0x14) = 0;
      *(undefined4 *)plVar1 = 0;
      *(int *)(param_1 + 1) = iVar3;
    }
    if (iVar4 == 3) {
      uVar6 = FUN_180994e00(*param_1,param_1 + 2,uVar9,uVar10,3,bVar8,
                            (undefined4 *)((longlong)param_1 + 0x14),plVar1);
      if ((int)uVar6 == 0) {
        return 0;
      }
      return uVar6;
    }
    if (iVar4 != 5) {
      return 0x1c;
    }
    uVar2 = *(undefined1 *)((longlong)param_1 + 0xc);
    lVar7 = *param_1;
  }
  uVar6 = FUN_180996b90(lVar7,uVar9,uVar10,uVar2);
  if ((int)uVar6 == 0) {
    *(undefined4 *)(param_1 + 1) = 0x7fffffff;
    return 0;
  }
  return uVar6;
}




/* fmod_factory_create @ 0x1809bc040 */

undefined8 fmod_factory_create(longlong param_1,undefined8 *param_2,uint param_3,longlong *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (param_4 == (longlong *)0x0) {
    uVar1 = 0x1f;
  }
  else {
    lVar2 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x310,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_factory.cpp",0x214,
                          0,0,1);
    if (lVar2 == 0) {
      uVar1 = 0x26;
    }
    else {
      lVar2 = FUN_18098eba0(lVar2);
      local_68 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      uStack_60 = 0;
      local_28 = 0;
      if (param_2 != (undefined8 *)0x0) {
        local_68 = *param_2;
        uStack_60 = param_2[1];
        local_58 = param_2[2];
        uStack_50 = param_2[3];
        local_48 = param_2[4];
        uStack_40 = param_2[5];
        local_38 = param_2[6];
        uStack_30 = param_2[7];
        local_28 = param_2[8];
        uStack_20 = param_2[9];
      }
      if ((param_3 & 0x1004) == 0) {
        lVar3 = FUN_18096fb00(*(undefined8 *)(param_1 + 0x10));
        uStack_20 = *(undefined8 *)(lVar3 + 0x18);
      }
      else {
        uStack_20 = 0;
      }
      uVar1 = FUN_18098fd60(lVar2,&local_68);
      if ((int)uVar1 == 0) {
        *(uint *)(lVar2 + 0x2f8) = param_3;
        *param_4 = lVar2;
      }
    }
  }
  return uVar1;
}




/* fmod_singleton_get @ 0x1809bc190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 fmod_singleton_get(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 auStack_48 [32];
  undefined4 local_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  uVar2 = (**(code **)*param_1)(param_1,0,0,param_2);
  if ((int)uVar2 == 0) {
    uStack_1a = (undefined2)uVar2;
    uStack_22 = 0xffff;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 0xffff;
    local_28 = 0xffffffff;
    FUN_1808457a0(&uStack_20,"SNGLTON",8);
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x48) < DAT_180d5ac98) {
      _Init_thread_header(&DAT_180d5ac98);
      if (DAT_180d5ac98 == -1) {
        uRam0000000180d5ac8c = CONCAT22(uStack_22,uStack_24);
        uRam0000000180d5ac94 = CONCAT22(uStack_1a,uStack_1c);
        _DAT_180d5ac88 = local_28;
        uRam0000000180d5ac90 = uStack_20;
        _Init_thread_footer(&DAT_180d5ac98);
      }
    }
    lVar1 = *param_2;
    uVar2 = CONCAT44(uRam0000000180d5ac94,uRam0000000180d5ac90);
    *(ulonglong *)(lVar1 + 0x10) = CONCAT44(uRam0000000180d5ac8c,_DAT_180d5ac88);
    *(undefined8 *)(lVar1 + 0x18) = uVar2;
    *(undefined4 *)(*param_2 + 0x218) = 0x8e;
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_1809bc280 @ 0x1809bc280 */

undefined8 FUN_1809bc280(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  if ((((*(ushort *)(param_2 + 0xe) & 0x3fff) == 1) &&
      (*(longlong **)(param_2 + 0x20) != (longlong *)0x0)) &&
     (uVar1 = (**(code **)(**(longlong **)(param_2 + 0x20) + 0x58))(), (int)uVar1 != 0)) {
    return uVar1;
  }
  uVar1 = fmod_factory_unregister(param_1,param_2);
  return uVar1;
}




/* FUN_1809bc2f0 @ 0x1809bc2f0 */

undefined8 FUN_1809bc2f0(longlong param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  uint uStack_14;
  
  if ((((*(int *)*param_2 == 0) && (*(int *)(*param_2 + 4) == 0)) && (*(int *)(*param_2 + 8) == 0))
     && (*(int *)(*param_2 + 0xc) == 0)) {
    return 0x1c;
  }
  auVar1 = *param_2;
  plVar2 = *(longlong **)(param_1 + 8);
  lVar3 = plVar2[5];
  if (lVar3 != 0) {
    FUN_180842320(lVar3);
  }
  if ((*(int *)((longlong)plVar2 + 0x24) != 0) && ((int)plVar2[1] != 0)) {
    uStack_14 = auVar1._4_4_;
    iVar6 = *(int *)(*plVar2 +
                    (longlong)
                    (int)((auVar1._0_4_ ^ auVar1._12_4_ ^ auVar1._8_4_ ^ uStack_14) &
                         (int)plVar2[1] - 1U) * 4);
    if (iVar6 != -1) {
      do {
        plVar4 = (longlong *)((longlong)iVar6 * 0x20 + plVar2[2]);
        if ((*plVar4 == auVar1._0_8_) && (plVar4[1] == auVar1._8_8_)) {
          lVar7 = plVar4[3];
          goto LAB_1809bc3cf;
        }
        iVar6 = (int)plVar4[2];
      } while (iVar6 != -1);
    }
  }
  lVar7 = 0;
LAB_1809bc3cf:
  if (lVar3 != 0) {
    FUN_1808423c0(lVar3);
  }
  if ((lVar7 == 0) || (uVar5 = fmod_factory_unregister(param_1,lVar7), (int)uVar5 == 0)) {
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809bc410 @ 0x1809bc410 */

int FUN_1809bc410(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  undefined8 local_res10;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  local_res10 = 0;
  if ((((*(ushort *)(param_2 + 0xe) & 0x3fff) < 2) && (*(longlong *)(param_2 + 0xd0) != 0)) &&
     ((*(uint *)(param_2 + 0xf8) >> 7 & 1) == 0)) {
    iVar2 = FUN_180981230(&local_res10,*(undefined8 *)(param_1 + 0x38));
    if ((iVar2 != 0) || (iVar2 = FUN_180981110(*(undefined8 *)(param_2 + 0xd0)), iVar2 != 0))
    goto LAB_1809bc4e5;
    lVar1 = *(longlong *)(param_2 + 0xd0);
    iVar4 = 0;
    if (0 < *(int *)(lVar1 + 0x28)) {
      lVar3 = 0;
      do {
        if (*(longlong *)(*(longlong *)(lVar3 + *(longlong *)(lVar1 + 0x20)) + 0x10) == 0) {
          iVar2 = fmod_shadow_event_update();
          if (iVar2 != 0) goto LAB_1809bc4e5;
        }
        else {
          iVar4 = iVar4 + 1;
          lVar3 = lVar3 + 8;
        }
      } while (iVar4 < *(int *)(lVar1 + 0x28));
    }
  }
  iVar2 = fmod_factory_unregister(param_1,param_2);
LAB_1809bc4e5:
  FUN_180981280(&local_res10);
  return iVar2;
}




/* FUN_1809bc510 @ 0x1809bc510 */

int FUN_1809bc510(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_res10;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  local_res10 = 0;
  if (((*(ushort *)(param_2 + 0xe) & 0x3fff) == 1) && ((*(byte *)(param_2 + 0xc4) & 1) != 0)) {
    iVar1 = FUN_180981230(&local_res10,*(undefined8 *)(param_1 + 0x20));
    if (iVar1 != 0) goto LAB_1809bc57e;
  }
  iVar1 = fmod_factory_unregister(param_1,param_2);
LAB_1809bc57e:
  FUN_180981280(&local_res10);
  return iVar1;
}




/* FUN_1809bc5a0 @ 0x1809bc5a0 */

undefined8 FUN_1809bc5a0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  if ((((*(ushort *)(param_2 + 0xe) & 0x3fff) < 2) &&
      (*(longlong **)(param_2 + 0x20) != (longlong *)0x0)) &&
     (uVar1 = (**(code **)(**(longlong **)(param_2 + 0x20) + 0x58))(), (int)uVar1 != 0)) {
    return uVar1;
  }
  uVar1 = fmod_factory_unregister(param_1,param_2);
  return uVar1;
}




/* FUN_1809bc600 @ 0x1809bc600 */

int FUN_1809bc600(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_res10;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  local_res10 = 0;
  if (((((*(ushort *)(param_2 + 0xe) & 0x3fff) < 2) && ((*(byte *)(param_2 + 0xc4) & 1) != 0)) &&
      (*(longlong *)(param_1 + 0x20) != 0)) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x20) + 0xad0) == param_2)) {
    iVar1 = FUN_180981230(&local_res10);
    if (iVar1 != 0) goto LAB_1809bc688;
    FUN_18097e980(*(undefined8 *)(param_1 + 0x20),0);
  }
  iVar1 = fmod_factory_unregister(param_1,param_2);
LAB_1809bc688:
  FUN_180981280(&local_res10);
  return iVar1;
}




/* fmod_factory_register @ 0x1809bc6b0 */

int fmod_factory_register(longlong param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int *piVar8;
  uint uStack_14;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  if ((*(ushort *)((longlong)param_2 + 0xe) & 0x7fff) != 0) {
    auVar1 = *(undefined1 (*) [16])(param_2 + 2);
    plVar2 = *(longlong **)(param_1 + 8);
    lVar3 = plVar2[5];
    if (lVar3 != 0) {
      FUN_180842320(lVar3);
    }
    if (*(int *)((longlong)plVar2 + 0x24) == 0) {
      iVar7 = 0;
    }
    else if ((int)plVar2[1] == 0) {
      iVar7 = 0x1c;
    }
    else {
      uStack_14 = auVar1._4_4_;
      iVar7 = 0;
      lVar6 = (longlong)
              (int)((auVar1._0_4_ ^ uStack_14 ^ auVar1._8_4_ ^ auVar1._12_4_) & (int)plVar2[1] - 1U)
      ;
      piVar8 = (int *)(*plVar2 + lVar6 * 4);
      iVar4 = *(int *)(*plVar2 + lVar6 * 4);
      if (iVar4 != -1) {
        lVar6 = plVar2[2];
        do {
          lVar5 = (longlong)iVar4 * 0x20;
          if ((*(longlong *)(lVar5 + lVar6) == auVar1._0_8_) &&
             (*(longlong *)(lVar5 + 8 + lVar6) == auVar1._8_8_)) {
            iVar4 = *piVar8;
            lVar5 = (longlong)iVar4 * 0x20;
            *(undefined8 *)(lVar5 + 0x18 + lVar6) = 0;
            *piVar8 = *(int *)(lVar5 + 0x10 + lVar6);
            *(int *)(lVar5 + 0x10 + lVar6) = (int)plVar2[4];
            *(int *)((longlong)plVar2 + 0x24) = *(int *)((longlong)plVar2 + 0x24) + -1;
            *(int *)(plVar2 + 4) = iVar4;
            iVar7 = 0;
            break;
          }
          piVar8 = (int *)(lVar6 + 0x10 + lVar5);
          iVar4 = *piVar8;
        } while (iVar4 != -1);
      }
    }
    if (lVar3 != 0) {
      FUN_1808423c0(lVar3);
    }
    if (iVar7 != 0) {
      return iVar7;
    }
  }
  (**(code **)*param_2)(param_2,0);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_factory.cpp",0x252,1);
  return 0;
}




/* FUN_1809bc830 @ 0x1809bc830 */

int FUN_1809bc830(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 local_res10;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  local_res10 = 0;
  if ((*(ushort *)(param_2 + 0xe) & 0x3fff) == 1) {
    iVar1 = FUN_180981230(&local_res10,*(undefined8 *)(param_1 + 0x20));
    if (iVar1 != 0) goto LAB_1809bc896;
  }
  iVar1 = fmod_factory_unregister(param_1,param_2);
LAB_1809bc896:
  FUN_180981280(&local_res10);
  return iVar1;
}




/* FUN_1809bc8c0 @ 0x1809bc8c0 */

undefined8 FUN_1809bc8c0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int local_res8 [2];
  undefined4 local_res20 [2];
  longlong local_28 [2];
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == (undefined4 *)0x0)) {
    return 0x1c;
  }
  iVar3 = 0;
  local_res8[0] = 0;
  uVar2 = fmod_system_get_num_plugins(param_1,2,local_res8);
  if ((int)uVar2 == 0) {
    if (0 < local_res8[0]) {
      do {
        local_res20[0] = 0;
        uVar2 = fmod_system_get_plugin_handle(param_1,2,iVar3,local_res20);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        local_28[0] = 0;
        uVar2 = fmod_system_get_dsp_info_by_plugin(param_1,local_res20[0],local_28);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        iVar1 = FUN_180845a00(local_28[0] + 4,param_2,0x20);
        if (iVar1 == 0) {
          *param_3 = local_res20[0];
          return 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_res8[0]);
    }
    uVar2 = 0x36;
  }
  return uVar2;
}




/* FUN_1809bca40 @ 0x1809bca40 */

undefined8 FUN_1809bca40(longlong param_1,longlong param_2)

{
  if (param_2 == 0) {
    return 0x1c;
  }
  if (((*(byte *)(param_2 + 0xc4) & 1) != 0) && (*(longlong *)(param_1 + 0x20) != 0)) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x20) + 0xad0) != 0) {
      return 0x1c;
    }
    FUN_18097e980();
  }
  return 0;
}




/* FUN_1809bca80 @ 0x1809bca80 */

undefined8 FUN_1809bca80(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_2 == 0) {
    return 0x1c;
  }
  local_18 = *(undefined4 *)(param_2 + 0x10);
  uStack_14 = *(undefined4 *)(param_2 + 0x14);
  uStack_10 = *(undefined4 *)(param_2 + 0x18);
  uStack_c = *(undefined4 *)(param_2 + 0x1c);
  uVar1 = FUN_180975f10(*(undefined8 *)(param_1 + 8),&local_18,param_2,0);
  if ((int)uVar1 == 0) {
    *(short *)(param_2 + 0xe) = *(short *)(param_2 + 0xe) + 1;
  }
  return uVar1;
}




/* FUN_1809bcae0 @ 0x1809bcae0 */

undefined8 FUN_1809bcae0(longlong param_1,undefined8 param_2,longlong param_3)

{
  if (((*(byte *)(param_3 + 0xc4) & 1) != 0) && (*(longlong *)(param_1 + 0x20) != 0)) {
    FUN_18097e980(*(longlong *)(param_1 + 0x20),param_3);
  }
  return 0;
}




/* FUN_1809bcb50 @ 0x1809bcb50 */

undefined8 FUN_1809bcb50(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (((*(byte *)(param_2 + 0xc4) & 1) != 0) && (*(longlong *)(param_1 + 0x20) != 0)) {
    FUN_18097e980();
  }
  uVar1 = *(undefined4 *)(param_3 + 0x74);
  uVar2 = *(undefined4 *)(param_3 + 0x78);
  uVar3 = *(undefined4 *)(param_3 + 0x7c);
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_3 + 0x70);
  *(undefined4 *)(param_2 + 0x74) = uVar1;
  *(undefined4 *)(param_2 + 0x78) = uVar2;
  *(undefined4 *)(param_2 + 0x7c) = uVar3;
  if (*(longlong *)(param_3 + 0x68) != 0) {
    *(longlong *)(param_2 + 0x68) = *(longlong *)(param_3 + 0x68);
    *(undefined8 *)(param_3 + 0x68) = 0;
    uVar4 = FUN_18095d240(*(undefined8 *)(param_2 + 0x68),param_2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  return 0;
}




/* fmod_factory_unregister @ 0x1809bcbc0 */

undefined8 fmod_factory_unregister(longlong *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  longlong *plVar3;
  longlong lVar4;
  bool bVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  ushort uVar10;
  ushort uVar11;
  int *piVar12;
  uint uStack_14;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0x1c;
  }
  uVar2 = *(ushort *)((longlong)param_2 + 0xe);
  uVar11 = (uVar2 >> 0xe & 1) + (uVar2 & 0x3fff);
  if (((uVar11 < 2) && ((uVar2 & 0x7fff) != 0)) || ((uVar2 & 0x3fff) == 1)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  uVar10 = uVar2 & 0x8000;
  if ((uVar2 & 0x3fff) != 0) {
    uVar10 = uVar2 - 1;
  }
  *(ushort *)((longlong)param_2 + 0xe) = uVar10;
  if (((bVar5) && (param_1[2] != 0)) && ((code *)param_1[3] != (code *)0x0)) {
    (*(code *)param_1[3])(param_1[2],param_2);
  }
  if (uVar11 < 2) {
    if ((uVar2 & 0x7fff) != 0) {
      auVar1 = *(undefined1 (*) [16])(param_2 + 2);
      plVar3 = (longlong *)param_1[1];
      lVar4 = plVar3[5];
      if (lVar4 != 0) {
        FUN_180842320(lVar4);
      }
      if (*(int *)((longlong)plVar3 + 0x24) == 0) {
        uVar8 = 0;
      }
      else if ((int)plVar3[1] == 0) {
        uVar8 = 0x1c;
      }
      else {
        uStack_14 = auVar1._4_4_;
        uVar8 = 0;
        lVar9 = (longlong)
                (int)((auVar1._0_4_ ^ uStack_14 ^ auVar1._8_4_ ^ auVar1._12_4_) &
                     (int)plVar3[1] - 1U);
        piVar12 = (int *)(*plVar3 + lVar9 * 4);
        iVar6 = *(int *)(*plVar3 + lVar9 * 4);
        if (iVar6 != -1) {
          lVar9 = plVar3[2];
          do {
            lVar7 = (longlong)iVar6 * 0x20;
            if ((*(longlong *)(lVar7 + lVar9) == auVar1._0_8_) &&
               (*(longlong *)(lVar7 + 8 + lVar9) == auVar1._8_8_)) {
              iVar6 = *piVar12;
              lVar7 = (longlong)iVar6 * 0x20;
              *(undefined8 *)(lVar7 + 0x18 + lVar9) = 0;
              *piVar12 = *(int *)(lVar7 + 0x10 + lVar9);
              *(int *)(lVar7 + 0x10 + lVar9) = (int)plVar3[4];
              *(int *)((longlong)plVar3 + 0x24) = *(int *)((longlong)plVar3 + 0x24) + -1;
              *(int *)(plVar3 + 4) = iVar6;
              uVar8 = 0;
              break;
            }
            piVar12 = (int *)(lVar9 + 0x10 + lVar7);
            iVar6 = *piVar12;
          } while (iVar6 != -1);
        }
      }
      if (lVar4 != 0) {
        FUN_1808423c0(lVar4);
      }
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    uVar8 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    (**(code **)*param_2)(param_2,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_factory.h",0xcc,1);
  }
  return 0;
}




/* FUN_1809bcdf0 @ 0x1809bcdf0 */

void FUN_1809bcdf0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1809914b0(param_2,param_3);
  return;
}




/* FUN_1809bce00 @ 0x1809bce00 */

longlong FUN_1809bce00(longlong *param_1,undefined4 *param_2,char param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar2 = (**(code **)(*param_1 + 0x10))();
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar1 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar1 = true;
  }
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  lVar3 = (**(code **)(*param_1 + 0x338))(param_1,&local_18,0);
  if (lVar3 == 0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    lVar3 = (**(code **)(*param_1 + 0x330))(param_1,&local_18,0);
    if (lVar3 == 0) {
      local_18 = *param_2;
      uStack_14 = param_2[1];
      uStack_10 = param_2[2];
      uStack_c = param_2[3];
      lVar3 = (**(code **)(*param_1 + 800))(param_1,&local_18,0);
      if (lVar3 == 0) {
        local_18 = *param_2;
        uStack_14 = param_2[1];
        uStack_10 = param_2[2];
        uStack_c = param_2[3];
        lVar3 = (**(code **)(*param_1 + 0x328))(param_1,&local_18,0);
        if (lVar3 == 0) {
          local_18 = *param_2;
          uStack_14 = param_2[1];
          uStack_10 = param_2[2];
          uStack_c = param_2[3];
          lVar3 = (**(code **)(*param_1 + 0x318))(param_1,&local_18,0);
        }
      }
    }
  }
  if (bVar1) {
    FUN_1808423c0(lVar2);
  }
  return lVar3;
}




/* FUN_1809bcf30 @ 0x1809bcf30 */

longlong FUN_1809bcf30(longlong *param_1,undefined4 *param_2,char param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  lVar2 = (**(code **)(*param_1 + 0x10))();
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar1 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar1 = true;
  }
  local_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  lVar3 = (**(code **)(*param_1 + 0x2e8))(param_1,&local_28,0);
  lVar5 = 0;
  lVar4 = lVar3 + 0x20;
  if (lVar3 == 0) {
    lVar4 = lVar5;
  }
  if (lVar4 == 0) {
    local_28 = *param_2;
    uStack_24 = param_2[1];
    uStack_20 = param_2[2];
    uStack_1c = param_2[3];
    lVar3 = (**(code **)(*param_1 + 0x268))(param_1,&local_28,0);
    lVar4 = lVar3 + 0x20;
    if (lVar3 == 0) {
      lVar4 = lVar5;
    }
    if (lVar4 == 0) {
      lVar4 = lVar5;
    }
  }
  if (bVar1) {
    FUN_1808423c0(lVar2);
  }
  return lVar4;
}




/* FUN_1809bd000 @ 0x1809bd000 */

longlong FUN_1809bd000(longlong *param_1,undefined4 *param_2,char param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar2 = (**(code **)(*param_1 + 0x10))();
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar1 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar1 = true;
  }
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  lVar3 = (**(code **)(*param_1 + 0x310))(param_1,&local_18,0);
  if (lVar3 == 0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    lVar3 = (**(code **)(*param_1 + 0x308))(param_1,&local_18,0);
    if (lVar3 == 0) {
      local_18 = *param_2;
      uStack_14 = param_2[1];
      uStack_10 = param_2[2];
      uStack_c = param_2[3];
      lVar3 = (**(code **)(*param_1 + 0x300))(param_1,&local_18,0);
      if (lVar3 == 0) {
        local_18 = *param_2;
        uStack_14 = param_2[1];
        uStack_10 = param_2[2];
        uStack_c = param_2[3];
        lVar3 = (**(code **)(*param_1 + 0x2f8))(param_1,&local_18,0);
      }
    }
  }
  if (bVar1) {
    FUN_1808423c0(lVar2);
  }
  return lVar3;
}




/* FUN_1809bd100 @ 0x1809bd100 */

longlong FUN_1809bd100(longlong *param_1,undefined4 *param_2,char param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar2 = (**(code **)(*param_1 + 0x10))();
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar1 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar1 = true;
  }
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  lVar3 = (**(code **)(*param_1 + 0x2e0))(param_1,&local_18,0);
  if (lVar3 == 0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    lVar3 = (**(code **)(*param_1 + 0x2d8))(param_1,&local_18,0);
    if (lVar3 == 0) {
      local_18 = *param_2;
      uStack_14 = param_2[1];
      uStack_10 = param_2[2];
      uStack_c = param_2[3];
      lVar3 = (**(code **)(*param_1 + 0x2c0))(param_1,&local_18,0);
      if (lVar3 == 0) {
        local_18 = *param_2;
        uStack_14 = param_2[1];
        uStack_10 = param_2[2];
        uStack_c = param_2[3];
        lVar3 = (**(code **)(*param_1 + 0x2b8))(param_1,&local_18,0);
        if (lVar3 == 0) {
          local_18 = *param_2;
          uStack_14 = param_2[1];
          uStack_10 = param_2[2];
          uStack_c = param_2[3];
          lVar3 = (**(code **)(*param_1 + 0x2b0))(param_1,&local_18,0);
          if (lVar3 == 0) {
            local_18 = *param_2;
            uStack_14 = param_2[1];
            uStack_10 = param_2[2];
            uStack_c = param_2[3];
            lVar3 = (**(code **)(*param_1 + 0x2a8))(param_1,&local_18,0);
            if (lVar3 == 0) {
              local_18 = *param_2;
              uStack_14 = param_2[1];
              uStack_10 = param_2[2];
              uStack_c = param_2[3];
              lVar3 = (**(code **)(*param_1 + 0x2d0))(param_1,&local_18,0);
              if (lVar3 == 0) {
                local_18 = *param_2;
                uStack_14 = param_2[1];
                uStack_10 = param_2[2];
                uStack_c = param_2[3];
                lVar3 = (**(code **)(*param_1 + 0x2c8))(param_1,&local_18,0);
              }
            }
          }
        }
      }
    }
  }
  if (bVar1) {
    FUN_1808423c0(lVar2);
  }
  return lVar3;
}




/* FUN_1809bd2a0 @ 0x1809bd2a0 */

longlong FUN_1809bd2a0(longlong *param_1,undefined4 *param_2,char param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar2 = (**(code **)(*param_1 + 0x10))();
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar1 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar1 = true;
  }
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  lVar3 = (**(code **)(*param_1 + 0x338))(param_1,&local_18,0);
  if (lVar3 == 0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    lVar3 = (**(code **)(*param_1 + 0x330))(param_1,&local_18,0);
    if (lVar3 == 0) {
      local_18 = *param_2;
      uStack_14 = param_2[1];
      uStack_10 = param_2[2];
      uStack_c = param_2[3];
      lVar3 = (**(code **)(*param_1 + 800))(param_1,&local_18,0);
      if (lVar3 == 0) {
        local_18 = *param_2;
        uStack_14 = param_2[1];
        uStack_10 = param_2[2];
        uStack_c = param_2[3];
        lVar3 = (**(code **)(*param_1 + 0x328))(param_1,&local_18,0);
        if (lVar3 == 0) {
          local_18 = *param_2;
          uStack_14 = param_2[1];
          uStack_10 = param_2[2];
          uStack_c = param_2[3];
          lVar3 = (**(code **)(*param_1 + 0x2f0))(param_1,&local_18,0);
          if (lVar3 == 0) {
            local_18 = *param_2;
            uStack_14 = param_2[1];
            uStack_10 = param_2[2];
            uStack_c = param_2[3];
            lVar3 = (**(code **)(*param_1 + 0x318))(param_1,&local_18,0);
          }
        }
      }
    }
  }
  if (bVar1) {
    FUN_1808423c0(lVar2);
  }
  return lVar3;
}




/* FUN_1809bd3f0 @ 0x1809bd3f0 */

longlong FUN_1809bd3f0(longlong *param_1,undefined4 *param_2,char param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar2 = (**(code **)(*param_1 + 0x10))();
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar1 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar1 = true;
  }
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  lVar3 = (**(code **)(*param_1 + 0x310))(param_1,&local_18,0);
  if (lVar3 == 0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    lVar3 = (**(code **)(*param_1 + 0x308))(param_1,&local_18,0);
  }
  if (bVar1) {
    FUN_1808423c0(lVar2);
  }
  return lVar3;
}




/* FUN_1809bd4b0 @ 0x1809bd4b0 */

longlong FUN_1809bd4b0(longlong *param_1,undefined4 *param_2,char param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar2 = (**(code **)(*param_1 + 0x10))();
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar1 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar1 = true;
  }
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  lVar3 = (**(code **)(*param_1 + 0x2b8))(param_1,&local_18,0);
  if (lVar3 == 0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    lVar3 = (**(code **)(*param_1 + 0x2b0))(param_1,&local_18,0);
  }
  if (bVar1) {
    FUN_1808423c0(lVar2);
  }
  return lVar3;
}




/* FUN_1809bd570 @ 0x1809bd570 */

longlong FUN_1809bd570(longlong *param_1,undefined4 *param_2,char param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar2 = (**(code **)(*param_1 + 0x10))();
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar1 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar1 = true;
  }
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  lVar3 = (**(code **)(*param_1 + 0x120))(param_1,&local_18,0);
  if (lVar3 == 0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    lVar3 = (**(code **)(*param_1 + 0x148))(param_1,&local_18,0);
    if (lVar3 == 0) {
      local_18 = *param_2;
      uStack_14 = param_2[1];
      uStack_10 = param_2[2];
      uStack_c = param_2[3];
      lVar3 = (**(code **)(*param_1 + 0x138))(param_1,&local_18,0);
      if (lVar3 == 0) {
        local_18 = *param_2;
        uStack_14 = param_2[1];
        uStack_10 = param_2[2];
        uStack_c = param_2[3];
        lVar3 = (**(code **)(*param_1 + 0x270))(param_1,&local_18,0);
        if (lVar3 == 0) {
          local_18 = *param_2;
          uStack_14 = param_2[1];
          uStack_10 = param_2[2];
          uStack_c = param_2[3];
          lVar3 = (**(code **)(*param_1 + 0x2f0))(param_1,&local_18,0);
          if (lVar3 == 0) {
            local_18 = *param_2;
            uStack_14 = param_2[1];
            uStack_10 = param_2[2];
            uStack_c = param_2[3];
            lVar3 = (**(code **)(*param_1 + 0x278))(param_1,&local_18,0);
            if (lVar3 == 0) {
              local_18 = *param_2;
              uStack_14 = param_2[1];
              uStack_10 = param_2[2];
              uStack_c = param_2[3];
              lVar3 = (**(code **)(*param_1 + 0x280))(param_1,&local_18,0);
              if (lVar3 == 0) {
                local_18 = *param_2;
                uStack_14 = param_2[1];
                uStack_10 = param_2[2];
                uStack_c = param_2[3];
                lVar3 = (**(code **)(*param_1 + 0x288))(param_1,&local_18,0);
              }
            }
          }
        }
      }
    }
  }
  if (bVar1) {
    FUN_1808423c0(lVar2);
  }
  return lVar3;
}




/* FUN_1809bd710 @ 0x1809bd710 */

longlong FUN_1809bd710(longlong *param_1,undefined4 *param_2,char param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  lVar2 = (**(code **)(*param_1 + 0x10))();
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar1 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar1 = true;
  }
  local_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  lVar3 = (**(code **)(*param_1 + 0x338))(param_1,&local_28,0);
  lVar5 = 0;
  lVar4 = lVar3 + 0x48;
  if (lVar3 == 0) {
    lVar4 = lVar5;
  }
  if (lVar4 == 0) {
    local_28 = *param_2;
    uStack_24 = param_2[1];
    uStack_20 = param_2[2];
    uStack_1c = param_2[3];
    lVar3 = (**(code **)(*param_1 + 0x330))(param_1,&local_28,0);
    lVar4 = lVar3 + 0x48;
    if (lVar3 == 0) {
      lVar4 = lVar5;
    }
    if (lVar4 == 0) {
      local_28 = *param_2;
      uStack_24 = param_2[1];
      uStack_20 = param_2[2];
      uStack_1c = param_2[3];
      lVar3 = (**(code **)(*param_1 + 800))(param_1,&local_28,0);
      lVar4 = lVar3 + 0x48;
      if (lVar3 == 0) {
        lVar4 = lVar5;
      }
      if (lVar4 == 0) {
        local_28 = *param_2;
        uStack_24 = param_2[1];
        uStack_20 = param_2[2];
        uStack_1c = param_2[3];
        lVar3 = (**(code **)(*param_1 + 0x328))(param_1,&local_28,0);
        lVar4 = lVar3 + 0x48;
        if (lVar3 == 0) {
          lVar4 = lVar5;
        }
        if (lVar4 == 0) {
          local_28 = *param_2;
          uStack_24 = param_2[1];
          uStack_20 = param_2[2];
          uStack_1c = param_2[3];
          lVar3 = (**(code **)(*param_1 + 0x318))(param_1,&local_28,0);
          lVar4 = lVar3 + 0x48;
          if (lVar3 == 0) {
            lVar4 = lVar5;
          }
          if (lVar4 == 0) {
            local_28 = *param_2;
            uStack_24 = param_2[1];
            uStack_20 = param_2[2];
            uStack_1c = param_2[3];
            lVar3 = (**(code **)(*param_1 + 0x120))(param_1,&local_28,0);
            lVar4 = lVar3 + 0x30;
            if (lVar3 == 0) {
              lVar4 = lVar5;
            }
            if (lVar4 == 0) {
              lVar4 = lVar5;
            }
          }
        }
      }
    }
  }
  if (bVar1) {
    FUN_1808423c0(lVar2);
  }
  return lVar4;
}




/* FUN_1809bd8a0 @ 0x1809bd8a0 */

longlong FUN_1809bd8a0(longlong *param_1,undefined4 *param_2,char param_3)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar2 = (**(code **)(*param_1 + 0x10))();
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar1 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar1 = true;
  }
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  lVar3 = (**(code **)(*param_1 + 0x2a0))(param_1,&local_18,0);
  if (lVar3 == 0) {
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    lVar3 = (**(code **)(*param_1 + 0x298))(param_1,&local_18,0);
  }
  if (bVar1) {
    FUN_1808423c0(lVar2);
  }
  return lVar3;
}




/* fmod_shadow_bank_load @ 0x1809bd960 */

undefined8 fmod_shadow_bank_load(longlong param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x40,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_shadow_bank.cpp",
                         0x30,0,0,1);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x26;
  }
  else {
    *puVar1 = 0;
    puVar3 = puVar1 + 2;
    *(undefined8 *)(puVar1 + 6) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 10) = 0;
    puVar1[0xc] = 1;
    *(undefined4 **)puVar3 = puVar3;
    *(undefined4 **)(puVar1 + 4) = puVar3;
    *(undefined8 *)(puVar1 + 0xd) = 0x2e;
    uVar2 = FUN_180980b50(*(undefined4 *)(param_1 + 0x18),puVar1);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_180980ff0(puVar1,param_2);
    }
  }
  return uVar2;
}




/* FUN_1809bda20 @ 0x1809bda20 */

undefined8 FUN_1809bda20(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x2c) != 1) {
    return 0x1c;
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  for (iVar3 = 0; (-1 < iVar3 && (iVar3 < *(int *)(lVar1 + 0x1a8))); iVar3 = iVar3 + 1) {
    uVar2 = FUN_180992120(*(undefined8 *)
                           (*(longlong *)(*(longlong *)(lVar1 + 0x1a0) + (longlong)iVar3 * 8) + 0xd0
                           ));
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_1809bda90 @ 0x1809bda90 */

undefined8 FUN_1809bda90(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  iVar4 = 0;
  while( true ) {
    if ((iVar4 < 0) || (*(int *)(lVar1 + 0x1a8) <= iVar4)) {
      return 0;
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x1a0) + (longlong)iVar4 * 8);
    if (((*(uint *)(lVar2 + 0xf8) >> 3 & 1) != 0) &&
       (uVar3 = FUN_180992120(*(undefined8 *)(lVar2 + 0xd0)), (int)uVar3 != 0)) break;
    iVar4 = iVar4 + 1;
  }
  return uVar3;
}




/* fmod_shadow_bank_unload @ 0x1809bdaf0 */

int fmod_shadow_bank_unload(int *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 local_res8;
  undefined8 local_res10;
  
  local_res8 = 0;
  if (*param_1 != 0) {
    iVar3 = FUN_180981080(*param_1,&local_res10);
    if (iVar3 != 0) goto LAB_1809bdbda;
    iVar3 = FUN_180981230(&local_res8,local_res10);
    if (iVar3 != 0) goto LAB_1809bdbda;
  }
  iVar3 = FUN_180981110(param_1);
  if (iVar3 == 0) {
    lVar2 = *(longlong *)(param_1 + 6);
    if ((lVar2 != 0) && (*(int **)(lVar2 + 0x2f0) != (int *)0x0)) {
      if (*(int **)(lVar2 + 0x2f0) != param_1) {
        iVar3 = 0x1c;
        goto LAB_1809bdbda;
      }
      *(undefined8 *)(lVar2 + 0x2f0) = 0;
    }
    plVar1 = (longlong *)(param_1 + 2);
    **(longlong **)(param_1 + 4) = *plVar1;
    *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 4);
    *(longlong **)(param_1 + 4) = plVar1;
    *plVar1 = (longlong)plVar1;
    **(longlong **)(param_1 + 4) = (longlong)plVar1;
    *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 4);
    *(longlong **)(param_1 + 4) = plVar1;
    *plVar1 = (longlong)plVar1;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_shadow_bank.cpp",0x50,1);
    iVar3 = 0;
  }
LAB_1809bdbda:
  FUN_180981280(&local_res8);
  return iVar3;
}




/* FUN_1809bdc00 @ 0x1809bdc00 */

undefined8 FUN_1809bdc00(longlong param_1,int *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int local_res10 [2];
  
  if (param_2 == (int *)0x0) {
    return 0x1c;
  }
  iVar3 = 0;
  iVar4 = 0;
  if (*(int *)(param_1 + 0x2c) < 1) {
    iVar4 = (0 < *(int *)(param_1 + 0x28)) + 1;
  }
  else if (0 < *(int *)(param_1 + 0x28)) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    while( true ) {
      if ((iVar3 < 0) || (*(int *)(lVar1 + 0x1a8) <= iVar3)) {
        *param_2 = 3;
        return 0;
      }
      uVar2 = FUN_180992500(*(undefined8 *)
                             (*(longlong *)(*(longlong *)(lVar1 + 0x1a0) + (longlong)iVar3 * 8) +
                             0xd0),local_res10);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (local_res10[0] == 4) break;
      if (local_res10[0] == 2) {
        *param_2 = 2;
        return 0;
      }
      iVar3 = iVar3 + 1;
    }
    *param_2 = 4;
    return 0;
  }
  *param_2 = iVar4;
  return 0;
}




/* FUN_1809bdcf0 @ 0x1809bdcf0 */

undefined8 FUN_1809bdcf0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((lVar1 != 0) && (*(int *)(param_1 + 0x2c) == 0)) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
    for (iVar3 = 0; (-1 < iVar3 && (iVar3 < *(int *)(lVar1 + 0x1a8))); iVar3 = iVar3 + 1) {
      uVar2 = FUN_1809929a0(*(undefined8 *)
                             (*(longlong *)(*(longlong *)(lVar1 + 0x1a0) + (longlong)iVar3 * 8) +
                             0xd0));
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    return 0;
  }
  return 0x1c;
}




/* FUN_1809bdd60 @ 0x1809bdd60 */

undefined8 FUN_1809bdd60(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 == 0) {
    return 0x1c;
  }
  iVar4 = 0;
  while( true ) {
    if ((iVar4 < 0) || (*(int *)(lVar1 + 0x1a8) <= iVar4)) {
      return 0;
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x1a0) + (longlong)iVar4 * 8);
    if (((*(uint *)(lVar2 + 0xf8) >> 3 & 1) != 0) &&
       (uVar3 = FUN_1809929a0(*(undefined8 *)(lVar2 + 0xd0)), (int)uVar3 != 0)) break;
    iVar4 = iVar4 + 1;
  }
  return uVar3;
}




/* FUN_1809bddd0 @ 0x1809bddd0 */

void FUN_1809bddd0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if ((lVar1 != 0) && (param_2 != lVar1)) {
    *(undefined8 *)(lVar1 + 0x2f0) = 0;
  }
  *(longlong *)(param_1 + 0x18) = param_2;
  if (param_2 != 0) {
    *(longlong *)(param_2 + 0x2f0) = param_1;
  }
  return;
}




/* FUN_1809bde00 @ 0x1809bde00 */

undefined8 FUN_1809bde00(longlong param_1,undefined8 param_2,longlong *param_3,ulonglong *param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  void *_Buf1;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  longlong local_res8;
  ulonglong local_res18;
  ulonglong *local_res20;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_res20 = param_4;
  if (((*(int *)((longlong)param_3 + 0x24) != 0) && ((int)param_3[1] != 0)) &&
     (iVar6 = *(int *)(*param_3 +
                      (longlong)
                      (int)(((uint)((ulonglong)param_1 >> 0x20) ^ (uint)param_1) &
                           (int)param_3[1] - 1U) * 4), iVar6 != -1)) {
    do {
      lVar3 = param_3[2] + (longlong)iVar6 * 0x18;
      if (*(longlong *)(param_3[2] + (longlong)iVar6 * 0x18) == param_1) {
        local_res18 = *(ulonglong *)(lVar3 + 0x10);
        uVar7 = local_res18;
        if (local_res18 != 0) goto LAB_1809be01a;
        goto LAB_1809bde79;
      }
      iVar6 = *(int *)(lVar3 + 8);
    } while (iVar6 != -1);
  }
  local_res18 = 0;
LAB_1809bde79:
  if ((*(short *)(param_1 + 0xc) == 3) ||
     ((((*(int *)(param_1 + 0x58) == 0 && (*(int *)(param_1 + 0x5c) == 0)) &&
       ((*(int *)(param_1 + 0x60) == 0 && (*(int *)(param_1 + 100) == 0)))) ||
      (local_res8 = param_1, lVar3 = FUN_18098f4b0(param_2), lVar3 == 0)))) {
    uVar4 = 0x1c;
  }
  else {
    uVar4 = FUN_1809bde00(lVar3,param_2,param_3,&local_res18);
    if (((int)uVar4 == 0) &&
       (uVar4 = FUN_1809be540(param_3,&local_res8,&local_res18), uVar7 = local_res18,
       (int)uVar4 == 0)) {
      local_48 = *(undefined8 *)(param_1 + 0x10);
      uStack_40 = *(undefined8 *)(param_1 + 0x18);
      iVar6 = *(int *)(local_res18 + 0x78);
      iVar9 = 0;
      iVar8 = iVar6 + -1;
      if (-1 < iVar8) {
        lVar3 = *(longlong *)(local_res18 + 0x70);
        do {
          iVar1 = (iVar8 + iVar9) / 2;
          _Buf1 = (void *)((longlong)iVar1 * 0x10 + lVar3);
          iVar2 = memcmp(_Buf1,&local_48,0x10);
          if (iVar2 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            iVar2 = memcmp(&local_48,_Buf1,0x10);
            uVar5 = (uint)(iVar2 < 0);
            if (uVar5 == 0) goto LAB_1809bdfc7;
          }
          lVar3 = *(longlong *)(uVar7 + 0x70);
          iVar2 = iVar1 + 1;
          if (-1 < (int)uVar5) {
            iVar2 = iVar9;
            iVar8 = iVar1 + -1;
          }
          iVar9 = iVar2;
        } while (iVar9 <= iVar8);
      }
      _Buf1 = (void *)((longlong)iVar6 * 0x10 + *(longlong *)(uVar7 + 0x70));
LAB_1809bdfc7:
      if ((_Buf1 < *(void **)(uVar7 + 0x70)) ||
         ((void *)((longlong)iVar6 * 0x10 + (longlong)*(void **)(uVar7 + 0x70)) <= _Buf1)) {
        local_48 = *(undefined8 *)(param_1 + 0x10);
        uStack_40 = *(undefined8 *)(param_1 + 0x18);
        uVar4 = FUN_180965910(uVar7 + 0x70,&local_48,local_res18 & 0xff);
        uVar7 = local_res18;
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
LAB_1809be01a:
      if (local_res20 != (ulonglong *)0x0) {
        *local_res20 = uVar7;
      }
      return 0;
    }
  }
  return uVar4;
}




/* FUN_1809be050 @ 0x1809be050 */

undefined8 FUN_1809be050(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    if ((iVar3 < 0) || (*(int *)(param_1 + 0x68) <= iVar3)) {
      return 0;
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x60) + (longlong)iVar3 * 8);
    if ((-1 < *(short *)(lVar1 + 0xe)) && (uVar2 = FUN_1809be880(lVar1,param_1), (int)uVar2 != 0))
    break;
    iVar3 = iVar3 + 1;
  }
  return uVar2;
}




/* FUN_1809be0a0 @ 0x1809be0a0 */

undefined8 FUN_1809be0a0(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    iVar2 = 0;
    if ((iVar3 < 0) || (iVar2 = 0, *(int *)(param_1 + 0x88) <= iVar3)) {
      while( true ) {
        if ((iVar2 < 0) || (*(int *)(param_1 + 0x98) <= iVar2)) {
          return 0;
        }
        if ((-1 < *(short *)(*(longlong *)(*(longlong *)(param_1 + 0x90) + (longlong)iVar2 * 8) +
                            0xe)) && (uVar1 = FUN_1809bea40(), (int)uVar1 != 0)) break;
        iVar2 = iVar2 + 1;
      }
      return uVar1;
    }
    if ((-1 < *(short *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + (longlong)iVar3 * 8) + 0xe))
       && (uVar1 = FUN_1809bea40(), (int)uVar1 != 0)) break;
    iVar3 = iVar3 + 1;
  }
  return uVar1;
}




/* FUN_1809be140 @ 0x1809be140 */

int FUN_1809be140(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong local_res8;
  longlong local_res10;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  
  iVar7 = 0;
  local_48 = 0xffffffff;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_44 = 0;
LAB_1809be180:
  iVar6 = 0;
  iVar8 = iVar6;
  if ((-1 < iVar7) && (iVar7 < *(int *)(param_1 + 0x1a8))) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x1a0) + (longlong)iVar7 * 8);
    if (*(short *)(lVar1 + 0xe) < 0) goto LAB_1809be257;
    iVar8 = *(int *)(param_1 + 0x68) + -1;
    local_res8 = lVar1;
    if (-1 < iVar8) {
      lVar2 = *(longlong *)(param_1 + 0x60);
      do {
        iVar4 = (iVar8 + iVar6) / 2;
        lVar3 = *(longlong *)(lVar2 + (longlong)iVar4 * 8);
        iVar5 = memcmp((void *)(lVar1 + 0x50),(void *)(lVar3 + 0x10),0x10);
        if (iVar5 < 0) {
          iVar8 = iVar4 + -1;
        }
        else {
          iVar6 = memcmp((void *)(lVar3 + 0x10),(void *)(lVar1 + 0x50),0x10);
          if (-1 < iVar6) goto LAB_1809be224;
          iVar6 = iVar4 + 1;
        }
        if (iVar8 < iVar6) break;
      } while( true );
    }
    goto LAB_1809be218;
  }
  goto LAB_1809be261;
LAB_1809be224:
  if ((iVar4 < 0) || (lVar3 == 0)) {
LAB_1809be218:
    iVar4 = 0x1c;
    goto LAB_1809be2eb;
  }
  local_res10 = lVar3;
  iVar4 = FUN_1809be540(&local_68,&local_res10,&local_res8);
  if (iVar4 != 0) goto LAB_1809be2eb;
LAB_1809be257:
  iVar7 = iVar7 + 1;
  goto LAB_1809be180;
LAB_1809be261:
  if ((iVar8 < 0) || (*(int *)(param_1 + 0x48) <= iVar8)) goto LAB_1809be2a6;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x40) + (longlong)iVar8 * 8);
  if ((-1 < *(short *)(lVar1 + 0xe)) &&
     (((*(byte *)(lVar1 + 0xc4) & 1) == 0 &&
      (iVar4 = FUN_1809bde00(lVar1,param_1,&local_68,0), iVar4 != 0)))) goto LAB_1809be2eb;
  iVar8 = iVar8 + 1;
  goto LAB_1809be261;
LAB_1809be2a6:
  if ((iVar6 < 0) || (*(int *)(param_1 + 0x58) <= iVar6)) {
    iVar4 = 0;
LAB_1809be2eb:
    iVar7 = fmod_memory_alloc(&local_68);
    if ((iVar7 == 0) && (iVar7 = fmod_memory_block_free(&local_58), iVar7 == 0)) {
      local_48 = 0xffffffff;
      local_44 = 0;
    }
    fmod_memory_block_free(&local_58);
    fmod_memory_alloc(&local_68);
    return iVar4;
  }
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x50) + (longlong)iVar6 * 8);
  if ((-1 < *(short *)(lVar1 + 0xe)) &&
     (((*(byte *)(lVar1 + 0xc4) & 1) == 0 &&
      (iVar4 = FUN_1809bde00(lVar1,param_1,&local_68,0), iVar4 != 0)))) goto LAB_1809be2eb;
  iVar6 = iVar6 + 1;
  goto LAB_1809be2a6;
}




/* FUN_1809be350 @ 0x1809be350 */

undefined8 FUN_1809be350(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if ((iVar3 < 0) || (*(int *)(param_1 + 0x1b8) <= iVar3)) {
      return 0;
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x1b0) + (longlong)iVar3 * 8);
    if (-1 < *(short *)(lVar1 + 0xe)) {
      if (*(int *)(lVar1 + 0x30) == 0) {
        cVar2 = FUN_180945830(lVar1);
        if (cVar2 == '\0') goto LAB_1809be3a0;
      }
      *(uint *)(lVar1 + 0x34) = *(uint *)(lVar1 + 0x34) | 0x10;
    }
LAB_1809be3a0:
    iVar3 = iVar3 + 1;
  } while( true );
}




/* fmod_memory_block_free @ 0x1809be3c0 */

/* WARNING: Removing unreachable block (ram,0x0001809be475) */
/* WARNING: Removing unreachable block (ram,0x0001809be489) */
/* WARNING: Removing unreachable block (ram,0x0001809be525) */
/* WARNING: Removing unreachable block (ram,0x0001809be4bf) */
/* WARNING: Removing unreachable block (ram,0x0001809be4c7) */

undefined8 fmod_memory_block_free(longlong *param_1)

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
    memset((void *)(*param_1 + (longlong)iVar1 * 0x18),0,(longlong)-iVar1 * 0x18);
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




/* FUN_1809be540 @ 0x1809be540 */

undefined8 FUN_1809be540(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int *piVar11;
  undefined4 uStack_2c;
  
  iVar4 = *(int *)((longlong)param_1 + 0x24);
  if (iVar4 == -1) {
    return 0x1c;
  }
  if (iVar4 == (int)param_1[1]) {
    iVar5 = iVar4 * 2;
    if (iVar4 * 2 < 4) {
      iVar5 = 4;
    }
    uVar6 = FUN_1809be6e0(param_1,iVar5);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  if ((int)param_1[1] == 0) {
    return 0x1c;
  }
  plVar2 = param_1 + 2;
  lVar9 = (longlong)
          (int)(((uint)((ulonglong)*param_2 >> 0x20) ^ (uint)*param_2) & (int)param_1[1] - 1U);
  piVar11 = (int *)(*param_1 + lVar9 * 4);
  iVar4 = *(int *)(*param_1 + lVar9 * 4);
  if (iVar4 != -1) {
    do {
      lVar9 = (longlong)iVar4;
      if (*(longlong *)(*plVar2 + lVar9 * 0x18) == *param_2) {
        return 0x1c;
      }
      lVar1 = *plVar2 + 8;
      iVar4 = *(int *)(lVar1 + lVar9 * 0x18);
      piVar11 = (int *)(lVar1 + lVar9 * 0x18);
    } while (iVar4 != -1);
  }
  iVar4 = (int)param_1[4];
  lVar9 = (longlong)iVar4;
  if (iVar4 == -1) {
    lVar9 = *param_2;
    iVar8 = (int)param_1[3] + 1;
    iVar4 = (int)param_1[3];
    iVar5 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar5 = *(int *)((longlong)param_1 + 0x1c);
    }
    uVar6 = *param_3;
    if (iVar5 < iVar8) {
      iVar10 = (int)((float)iVar5 * DAT_180b26f2c);
      iVar5 = iVar8;
      if (iVar8 <= iVar10) {
        iVar5 = iVar10;
      }
      if (iVar5 < 2) {
        iVar10 = 2;
      }
      else if (iVar10 < iVar8) {
        iVar10 = iVar8;
      }
      uVar7 = fmod_memory_resize_16(plVar2,iVar10);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    lVar3 = param_1[3];
    lVar1 = *plVar2;
    plVar2 = (longlong *)(lVar1 + (longlong)(int)lVar3 * 0x18);
    *plVar2 = lVar9;
    plVar2[1] = CONCAT44(uStack_2c,0xffffffff);
    *(undefined8 *)(lVar1 + 0x10 + (longlong)(int)lVar3 * 0x18) = uVar6;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    lVar1 = *plVar2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(lVar1 + 8 + lVar9 * 0x18);
    *(undefined4 *)(lVar1 + 8 + lVar9 * 0x18) = 0xffffffff;
    *(longlong *)(lVar1 + lVar9 * 0x18) = *param_2;
    *(undefined8 *)(lVar1 + 0x10 + lVar9 * 0x18) = *param_3;
  }
  *piVar11 = iVar4;
  *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  return 0;
}




/* FUN_1809be6e0 @ 0x1809be6e0 */

undefined8 FUN_1809be6e0(longlong *param_1,uint param_2)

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
    if ((((int)param_2 <= iVar1) || (uVar2 = fmod_memory_resize_16(param_1 + 2,param_2), (int)uVar2 == 0))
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
          lVar4 = (longlong)
                  (int)(((uint)((ulonglong)*(undefined8 *)(uVar8 + param_1[2]) >> 0x20) ^
                        (uint)*(undefined8 *)(uVar8 + param_1[2])) & (int)param_1[1] - 1U);
          piVar5 = (int *)(*param_1 + lVar4 * 4);
          iVar1 = *(int *)(*param_1 + lVar4 * 4);
          if (iVar1 != -1) {
            do {
              lVar4 = (longlong)iVar1 * 3 + 1;
              iVar1 = *(int *)(param_1[2] + lVar4 * 8);
              piVar5 = (int *)(param_1[2] + lVar4 * 8);
            } while (iVar1 != -1);
          }
          *piVar5 = (int)uVar6;
          uVar9 = uVar9 + 1;
          uVar6 = (ulonglong)((int)uVar6 + 1);
          *(undefined4 *)(uVar8 + 8 + param_1[2]) = 0xffffffff;
          uVar8 = uVar8 + 0x18;
        } while ((longlong)uVar9 < (longlong)(int)lVar3);
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0x1c;
}




/* FUN_1809be880 @ 0x1809be880 */

undefined8 FUN_1809be880(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  int local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  if ((*(byte *)(param_1 + 0xc4) & 1) == 0) {
    iVar9 = 0;
    iVar1 = *(int *)(param_1 + 0x88);
    local_58 = -1;
    iVar2 = local_58;
    if (0 < iVar1) {
      puVar12 = *(undefined8 **)(param_1 + 0x80);
      do {
        local_50 = *puVar12;
        uStack_48 = puVar12[1];
        lVar6 = FUN_180960e80(param_2,&local_50);
        if ((lVar6 != 0) && (iVar2 = iVar9, *(int *)(lVar6 + 0x60) == 0x23)) break;
        iVar9 = iVar9 + 1;
        puVar12 = puVar12 + 2;
        iVar2 = local_58;
      } while (iVar9 < iVar1);
    }
    local_58 = iVar2;
    iVar2 = *(int *)(param_1 + 0x98);
    iVar9 = 0;
    if (0 < iVar2) {
      puVar12 = *(undefined8 **)(param_1 + 0x90);
      iVar7 = *(int *)(param_2 + 0x88) + -1;
      do {
        local_50 = *puVar12;
        uStack_48 = puVar12[1];
        iVar10 = 0;
        if (-1 < iVar7) {
          lVar6 = *(longlong *)(param_2 + 0x80);
          iVar11 = iVar7;
          do {
            iVar4 = (iVar11 + iVar10) / 2;
            lVar3 = *(longlong *)(lVar6 + (longlong)iVar4 * 8);
            iVar5 = memcmp(&local_50,(void *)(lVar3 + 0x10),0x10);
            if (iVar5 < 0) {
              uVar8 = 0xffffffff;
            }
            else {
              iVar5 = memcmp((void *)(lVar3 + 0x10),&local_50,0x10);
              uVar8 = (uint)(iVar5 < 0);
              if (uVar8 == 0) {
                if (((-1 < iVar4) && (lVar3 != 0)) && (*(int *)(lVar3 + 0x60) == 0x23)) {
                  local_58 = iVar1 + iVar9;
                  goto LAB_1809be9fc;
                }
                break;
              }
            }
            iVar5 = iVar4 + -1;
            if (-1 < (int)uVar8) {
              iVar10 = iVar4 + 1;
              iVar5 = iVar11;
            }
            iVar11 = iVar5;
          } while (iVar10 <= iVar11);
        }
        iVar9 = iVar9 + 1;
        puVar12 = puVar12 + 2;
      } while (iVar9 < iVar2);
    }
LAB_1809be9fc:
    *(int *)(param_1 + 200) = local_58;
  }
  return 0;
}




/* FUN_1809bea40 @ 0x1809bea40 */

undefined8 FUN_1809bea40(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    lVar6 = 0;
    do {
      plVar4 = (longlong *)(*(longlong *)(param_1 + 0x48) + lVar6);
      if (plVar4 == (longlong *)0x0) {
        return 0x1c;
      }
      if ((((int)plVar4[1] == 3) && (*plVar4 != 0)) && (*(int *)(*plVar4 + 0x30) == -3)) {
        uVar2 = FUN_180922590(plVar4);
        iVar1 = FUN_18098ddf0(uVar2);
        if (iVar1 != 0) {
          uVar2 = FUN_180922590(plVar4);
          piVar3 = (int *)FUN_18098de00(uVar2);
          if (*piVar3 != 0) {
            *(undefined1 *)(param_1 + 0x5c) = 1;
          }
        }
      }
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 0x18;
    } while (iVar5 < *(int *)(param_1 + 0x58));
  }
  return 0;
}




/* FUN_1809beae0 @ 0x1809beae0 */

undefined8 * FUN_1809beae0(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_180841890(param_1 + 10);
  *(undefined4 *)(param_1 + 0x34) = 0;
  return param_1;
}




/* fmod_autocleanup_register @ 0x1809beb40 */

void fmod_autocleanup_register(undefined8 *param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong local_res8;
  undefined8 local_b8;
  longlong lStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  longlong *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  do {
    local_b8 = 0;
    lStack_b0 = 0;
    if ((param_1[5] == 0) || (iVar3 = FUN_180842c00(), iVar3 == 0)) {
      uVar1 = param_1[4];
      FUN_180842320(uVar1);
      if (*(int *)(param_1 + 3) < 1) {
        FUN_1808423c0(uVar1);
      }
      else {
        plVar6 = (longlong *)param_1[2];
        iVar3 = *(int *)(param_1 + 3) + -1;
        local_b8 = *plVar6;
        lStack_b0 = plVar6[1];
        if (0 < iVar3) {
          lVar7 = (longlong)iVar3;
          do {
            *(int *)plVar6 = (int)plVar6[2];
            *(undefined4 *)((longlong)plVar6 + 4) = *(undefined4 *)((longlong)plVar6 + 0x14);
            *(int *)(plVar6 + 1) = (int)plVar6[3];
            *(undefined4 *)((longlong)plVar6 + 0xc) = *(undefined4 *)((longlong)plVar6 + 0x1c);
            lVar7 = lVar7 + -1;
            plVar6 = plVar6 + 2;
          } while (lVar7 != 0);
        }
        *(int *)(param_1 + 3) = *(int *)(param_1 + 3) + -1;
        FUN_1808423c0(uVar1);
        if ((int)local_b8 == 2) {
          return;
        }
        if ((int)local_b8 == 1) {
          uVar4 = fmod_bank_model_op_3(lStack_b0,*param_1,&local_res8);
          if ((uVar4 == 0) && (uVar4 = FUN_180844990(local_res8,2), lVar7 = local_res8, uVar4 == 0))
          {
            local_88 = &local_a8;
            local_a8 = local_res8;
            local_48 = 0;
            lStack_a0 = 0;
            local_98 = 0;
            local_80 = 0;
            local_78 = 0;
            uVar4 = 0;
            local_70 = 0;
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            uStack_50 = 0;
            uVar5 = FUN_180993bb0(&local_88,0x20564546);
            if (uVar5 == 0) {
              if (((uint)local_48 < 0x2c) || (0x8e < local_48._4_4_)) {
                if (lVar7 != 0) {
                  fmod_file_read(lVar7);
                  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar7,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",
                                0xb8,1);
                }
                local_b8 = 0x4500000001;
                goto LAB_1809bedb0;
              }
              uVar5 = FUN_18092ef00(lStack_b0,&local_88,0);
              if (uVar5 != 0) {
                if (uVar5 - 0x1c < 0x2b) {
                  uVar2 = 0x40004000401 >> ((ulonglong)(uVar5 - 0x1c) & 0x3f);
                  goto LAB_1809bec8f;
                }
                goto LAB_1809bec91;
              }
              uVar5 = FUN_180993530(&local_88);
              if (uVar5 != 0) goto LAB_1809bec96;
              if (lVar7 != 0) {
                fmod_file_read(lVar7);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar7,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",
                              0xb8,1);
              }
            }
            else {
              if (uVar5 < 0x27) {
                uVar2 = 0x4010080000 >> ((longlong)(int)uVar5 & 0x3fU);
LAB_1809bec8f:
                if ((uVar2 & 1) == 0) goto LAB_1809bec91;
              }
              else {
LAB_1809bec91:
                uVar5 = 0xd;
              }
LAB_1809bec96:
              uVar4 = uVar5;
              if (lVar7 != 0) {
                fmod_file_read(lVar7);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar7,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",
                              0xb8,1);
                local_b8 = CONCAT44(uVar4,1);
                goto LAB_1809bedb0;
              }
            }
          }
          local_b8 = CONCAT44(uVar4,1);
        }
      }
    }
LAB_1809bedb0:
    local_a8 = local_b8;
    lStack_a0 = lStack_b0;
    FUN_1809bf3a0(param_1 + 6,&local_a8);
  } while( true );
}




/* FUN_1809bee00 @ 0x1809bee00 */

undefined8 FUN_1809bee00(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_18;
  undefined8 local_10;
  
  local_18 = 2;
  local_10 = 0;
  FUN_1809bf3a0(param_1 + 0x10,&local_18);
  if (*(char *)(param_1 + 8) == '\0') {
    while( true ) {
      uVar2 = *(undefined8 *)(param_1 + 0x20);
      FUN_180842320(uVar2);
      iVar1 = *(int *)(param_1 + 0x18);
      FUN_1808423c0(uVar2);
      if (iVar1 == 0) break;
      fmod_autocleanup_unregister(param_1);
    }
  }
  else {
    uVar2 = FUN_1808419f0(param_1 + 0x50);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_1809bee90 @ 0x1809bee90 */

undefined8 FUN_1809bee90(longlong param_1,int param_2,char param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  if ((*(longlong *)(param_1 + 0x10) == 0) && (*(longlong *)(param_1 + 0x18) == 0)) {
    uVar1 = fmod_os_get_thread_id((longlong *)(param_1 + 0x10),0);
    if ((int)uVar1 == 0) {
      iVar2 = -*(int *)(param_1 + 0xc);
      if (-*(int *)(param_1 + 0xc) < 0) {
        iVar2 = *(int *)(param_1 + 0xc);
      }
      if ((iVar2 < param_2) && (uVar1 = FUN_1808afc30(param_1,param_2), (int)uVar1 != 0)) {
        return uVar1;
      }
      if (param_3 == '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_180842b70(param_1 + 0x18);
      }
    }
  }
  else {
    uVar1 = 0x1c;
  }
  return uVar1;
}




/* fmod_bank_load_thread @ 0x1809bef20 */

undefined8 fmod_bank_load_thread(undefined8 *param_1,undefined8 param_2,char param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  *param_1 = param_2;
  *(char *)(param_1 + 1) = param_3;
  uVar2 = FUN_1809bee90(param_1 + 2,8);
  if ((int)uVar2 == 0) {
    if ((param_1[8] == 0) && (param_1[9] == 0)) {
      uVar2 = fmod_os_get_thread_id(param_1 + 8,0);
      if ((int)uVar2 == 0) {
        iVar1 = -*(int *)((longlong)param_1 + 0x3c);
        if (-*(int *)((longlong)param_1 + 0x3c) < 0) {
          iVar1 = *(int *)((longlong)param_1 + 0x3c);
        }
        if ((7 < iVar1) || (uVar2 = FUN_1808afc30(param_1 + 6,8), (int)uVar2 == 0)) {
          if (param_3 == '\0') {
            return 0;
          }
          uVar2 = FUN_180841b20(param_1 + 10,"FMOD Studio bank load thread",fmod_autocleanup_register,param_1,9,
                                0,1,*param_1,0);
          return uVar2;
        }
      }
    }
    else {
      uVar2 = 0x1c;
    }
  }
  return uVar2;
}




/* FUN_1809bf020 @ 0x1809bf020 */

undefined8 FUN_1809bf020(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  
  if ((param_1[3] != 0) && (uVar6 = FUN_180842c00(), (int)uVar6 != 0)) {
    return uVar6;
  }
  lVar1 = param_1[2];
  FUN_180842320(lVar1);
  if ((int)param_1[1] < 1) {
    *param_2 = 0;
    param_2[1] = 0;
    uVar6 = 0x4a;
  }
  else {
    puVar7 = (undefined4 *)*param_1;
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    *(undefined4 *)param_2 = *puVar7;
    *(undefined4 *)((longlong)param_2 + 4) = uVar2;
    *(undefined4 *)(param_2 + 1) = uVar3;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar4;
    if ((int)param_1[1] < 1) {
      uVar6 = 0x1c;
    }
    else {
      iVar5 = (int)param_1[1] + -1;
      if (0 < iVar5) {
        lVar8 = (longlong)iVar5;
        puVar7 = (undefined4 *)*param_1;
        do {
          *puVar7 = puVar7[4];
          puVar7[1] = puVar7[5];
          puVar7[2] = puVar7[6];
          puVar7[3] = puVar7[7];
          lVar8 = lVar8 + -1;
          puVar7 = puVar7 + 4;
        } while (lVar8 != 0);
      }
      *(int *)(param_1 + 1) = (int)param_1[1] + -1;
      uVar6 = 0;
    }
  }
  FUN_1808423c0(lVar1);
  return uVar6;
}




/* FUN_1809bf0d0 @ 0x1809bf0d0 */

void FUN_1809bf0d0(longlong param_1)

{
  FUN_1809bf020(param_1 + 0x30);
  return;
}




/* FUN_1809bf0e0 @ 0x1809bf0e0 */

undefined8 FUN_1809bf0e0(longlong param_1)

{
  LOCK();
  *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + -1;
  UNLOCK();
  return 0;
}




/* fmod_autocleanup_unregister @ 0x1809bf0f0 */

undefined8 fmod_autocleanup_unregister(undefined8 *param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong local_res8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  longlong local_98 [4];
  longlong *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_a8 = 0;
  uStack_a0 = 0;
  if ((param_1[5] != 0) &&
     (iVar3 = FUN_180842c00(), uVar8 = local_a8, uVar9 = uStack_a0, iVar3 != 0)) goto LAB_1809bf370;
  uVar1 = param_1[4];
  FUN_180842320(uVar1);
  if (*(int *)(param_1 + 3) < 1) {
    FUN_1808423c0(uVar1);
    uVar8 = local_a8;
    uVar9 = uStack_a0;
    goto LAB_1809bf370;
  }
  puVar6 = (undefined8 *)param_1[2];
  iVar3 = *(int *)(param_1 + 3) + -1;
  uVar8 = *puVar6;
  uVar9 = puVar6[1];
  if (0 < iVar3) {
    lVar7 = (longlong)iVar3;
    do {
      *(undefined4 *)puVar6 = *(undefined4 *)(puVar6 + 2);
      *(undefined4 *)((longlong)puVar6 + 4) = *(undefined4 *)((longlong)puVar6 + 0x14);
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar6 + 3);
      *(undefined4 *)((longlong)puVar6 + 0xc) = *(undefined4 *)((longlong)puVar6 + 0x1c);
      lVar7 = lVar7 + -1;
      puVar6 = puVar6 + 2;
    } while (lVar7 != 0);
  }
  *(int *)(param_1 + 3) = *(int *)(param_1 + 3) + -1;
  local_a8 = uVar8;
  uStack_a0 = uVar9;
  FUN_1808423c0(uVar1);
  if ((int)uVar8 == 2) {
    return 0;
  }
  if ((int)uVar8 != 1) goto LAB_1809bf370;
  uVar4 = fmod_bank_model_op_3(uVar9,*param_1,&local_res8);
  if ((uVar4 == 0) && (uVar4 = FUN_180844990(local_res8,2), uVar4 == 0)) {
    local_78 = local_98;
    local_98[0] = local_res8;
    local_38 = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    local_70 = 0;
    local_68 = 0;
    uVar4 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    uVar5 = FUN_180993bb0(&local_78,0x20564546);
    if (uVar5 == 0) {
      if (((uint)local_38 < 0x2c) || (0x8e < local_38._4_4_)) {
        if (local_res8 != 0) {
          fmod_file_read(local_res8);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_res8,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8,1);
        }
        uVar4 = 0x45;
      }
      else {
        uVar5 = FUN_18092ef00(uVar9,&local_78,0);
        if (uVar5 != 0) {
          if (uVar5 - 0x1c < 0x2b) {
            uVar2 = 0x40004000401 >> ((ulonglong)(uVar5 - 0x1c) & 0x3f);
            goto LAB_1809bf23b;
          }
          goto LAB_1809bf23d;
        }
        uVar5 = FUN_180993530(&local_78);
        if (uVar5 != 0) goto LAB_1809bf242;
        if (local_res8 != 0) {
          fmod_file_read(local_res8);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_res8,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8,1);
        }
      }
    }
    else {
      if (uVar5 < 0x27) {
        uVar2 = 0x4010080000 >> ((longlong)(int)uVar5 & 0x3fU);
LAB_1809bf23b:
        if ((uVar2 & 1) == 0) goto LAB_1809bf23d;
      }
      else {
LAB_1809bf23d:
        uVar5 = 0xd;
      }
LAB_1809bf242:
      uVar4 = uVar5;
      if (local_res8 != 0) {
        fmod_file_read(local_res8);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_res8,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8,1);
      }
    }
  }
  local_a8 = CONCAT44(uVar4,(undefined4)local_a8);
  uVar8 = local_a8;
  uVar9 = uStack_a0;
LAB_1809bf370:
  local_a8 = uVar8;
  uStack_a0 = uVar9;
  FUN_1809bf3a0(param_1 + 6,&local_a8);
  return 1;
}




/* FUN_1809bf3a0 @ 0x1809bf3a0 */

ulonglong FUN_1809bf3a0(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  
  lVar2 = param_1[2];
  FUN_180842320(lVar2);
  iVar8 = (int)param_1[1] + 1;
  iVar4 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar4 = *(int *)((longlong)param_1 + 0xc);
  }
  if (iVar4 < iVar8) {
    iVar9 = (int)((float)iVar4 * DAT_180b26f2c);
    iVar4 = iVar8;
    if (iVar8 <= iVar9) {
      iVar4 = iVar9;
    }
    if (iVar4 < 4) {
      iVar9 = 4;
    }
    else if (iVar9 < iVar8) {
      iVar9 = iVar8;
    }
    uVar5 = FUN_1808afc30(param_1,iVar9);
    if (uVar5 != 0) {
      FUN_1808423c0(lVar2);
      return (ulonglong)uVar5;
    }
  }
  plVar1 = param_1 + 1;
  uVar3 = param_2[1];
  puVar6 = (undefined8 *)((longlong)(int)*plVar1 * 0x10 + *param_1);
  *puVar6 = *param_2;
  puVar6[1] = uVar3;
  *(int *)plVar1 = (int)*plVar1 + 1;
  FUN_1808423c0(lVar2);
  if (param_1[3] == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_180842bd0();
  }
  return uVar7;
}




/* FUN_1809bf480 @ 0x1809bf480 */

ulonglong FUN_1809bf480(longlong param_1,undefined8 *param_2,char param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  
  LOCK();
  *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + 1;
  UNLOCK();
  plVar1 = (longlong *)(param_1 + 0x10);
  if (param_3 == '\0') {
    local_28 = *param_2;
    uStack_20 = param_2[1];
    uVar11 = FUN_1809bf3a0(plVar1,&local_28);
    return uVar11;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *param_2;
  uVar4 = param_2[1];
  FUN_180842320(uVar2);
  if (*(int *)(param_1 + 0x18) < 0) {
    uVar11 = 0x1c;
    FUN_1808423c0(uVar2);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x18) + 1;
    iVar6 = -*(int *)(param_1 + 0x1c);
    if (-*(int *)(param_1 + 0x1c) < 0) {
      iVar6 = *(int *)(param_1 + 0x1c);
    }
    if (iVar6 < iVar7) {
      iVar9 = (int)((float)iVar6 * DAT_180b26f2c);
      iVar6 = iVar7;
      if (iVar7 <= iVar9) {
        iVar6 = iVar9;
      }
      if (iVar6 < 4) {
        iVar9 = 4;
      }
      else if (iVar9 < iVar7) {
        iVar9 = iVar7;
      }
      uVar5 = FUN_1808afc30(plVar1,iVar9);
      if (uVar5 != 0) {
        FUN_1808423c0(uVar2);
        return (ulonglong)uVar5;
      }
    }
    if ((0 < *(int *)(param_1 + 0x18)) &&
       (iVar6 = *(int *)(param_1 + 0x18) + -1, lVar10 = (longlong)iVar6, -1 < iVar6)) {
      puVar8 = (undefined8 *)((lVar10 + 1) * 0x10 + *plVar1);
      do {
        lVar10 = lVar10 + -1;
        *puVar8 = puVar8[-2];
        puVar8[1] = puVar8[-1];
        puVar8 = puVar8 + -2;
      } while (-1 < lVar10);
    }
    puVar8 = (undefined8 *)*plVar1;
    *puVar8 = uVar3;
    puVar8[1] = uVar4;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    FUN_1808423c0(uVar2);
    if (*(longlong *)(param_1 + 0x28) != 0) {
      uVar5 = FUN_180842bd0();
      if (uVar5 != 0) {
        return (ulonglong)uVar5;
      }
    }
    uVar11 = 0;
  }
  return uVar11;
}




/* fmod_autocleanup_init @ 0x1809bf5b0 */

ulonglong fmod_autocleanup_init(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong local_res18;
  longlong local_78 [4];
  longlong *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  uVar2 = fmod_bank_model_op_3(param_1,param_2,&local_res18);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_180844990(local_res18,2);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  local_58 = local_78;
  local_18 = 0;
  local_78[0] = local_res18;
  local_78[1] = 0;
  local_78[2] = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  uVar1 = FUN_180993bb0(&local_58,0x20564546);
  uVar2 = (ulonglong)(int)uVar1;
  if (uVar1 == 0) {
    if ((uint)local_18 < 0x2c) {
      uVar2 = 0x45;
      goto LAB_1809bf6ec;
    }
    if (0x8e < local_18._4_4_) {
      uVar2 = 0x45;
      goto LAB_1809bf6ec;
    }
    uVar1 = FUN_18092ef00(param_1,&local_58,0);
    uVar2 = (ulonglong)uVar1;
    if (uVar1 == 0) {
      uVar1 = FUN_180993530(&local_58);
      uVar2 = (ulonglong)uVar1;
      if (uVar1 == 0) {
        uVar2 = 0;
      }
      goto LAB_1809bf6ec;
    }
    if ((uVar1 - 0x1c < 0x2b) && ((0x40004000401U >> ((ulonglong)(uVar1 - 0x1c) & 0x3f) & 1) != 0))
    goto LAB_1809bf6ec;
  }
  else if (uVar1 < 0x27) {
    if ((0x4010080000U >> (uVar2 & 0x3f) & 1) == 0) {
      uVar2 = 0xd;
    }
    goto LAB_1809bf6ec;
  }
  uVar2 = 0xd;
LAB_1809bf6ec:
  if (local_res18 != 0) {
    fmod_file_read(local_res18);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_res18,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8,1);
  }
  return uVar2 & 0xffffffff;
}




/* FUN_1809bf750 @ 0x1809bf750 */

undefined8 FUN_1809bf750(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(char *)(param_1 + 8) == '\0') {
    uVar2 = *(undefined8 *)(param_1 + 0x20);
    FUN_180842320(uVar2);
    iVar1 = *(int *)(param_1 + 0x18);
    FUN_1808423c0(uVar2);
    if (iVar1 != 0) {
      fmod_autocleanup_unregister(param_1);
    }
  }
  return 0;
}




/* FUN_1809bf7a0 @ 0x1809bf7a0 */

undefined8 FUN_1809bf7a0(longlong param_1)

{
  void *_Dst;
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = *(int *)(param_1 + 0x10) + -1;
  if (-1 < iVar3) {
    lVar4 = (longlong)iVar3 * 8;
    do {
      uVar1 = *(undefined8 *)(lVar4 + *(longlong *)(param_1 + 8));
      if ((iVar3 < 0) || (*(int *)(param_1 + 0x10) <= iVar3)) {
        return 0x1c;
      }
      iVar2 = (*(int *)(param_1 + 0x10) - iVar3) + -1;
      if (0 < iVar2) {
        _Dst = (void *)(*(longlong *)(param_1 + 8) + (longlong)iVar3 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar2 << 3);
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      uVar1 = fmod_sound_release(uVar1);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      lVar4 = lVar4 + -8;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return 0;
}




/* FUN_1809bf840 @ 0x1809bf840 */

undefined8 FUN_1809bf840(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_res10 [6];
  
  if (param_2 != 0) {
    local_res10[0] = 2;
    fmod_sound_get_open_state(param_2,local_res10,0,0,0);
    if ((local_res10[0] & 0xfffffffd) == 0) {
      uVar1 = fmod_sound_release(param_2);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x10) + 1;
      iVar3 = -*(int *)(param_1 + 0x14);
      if (-*(int *)(param_1 + 0x14) < 0) {
        iVar3 = *(int *)(param_1 + 0x14);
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
        uVar1 = fmod_memory_strdup(param_1 + 8,iVar4);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
      }
      *(longlong *)(*(longlong *)(param_1 + 8) + (longlong)*(int *)(param_1 + 0x10) * 8) = param_2;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  return 0;
}




/* FUN_1809bf910 @ 0x1809bf910 */

undefined8 FUN_1809bf910(longlong param_1,char param_2)

{
  void *_Dst;
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  uint local_res8 [2];
  
  iVar2 = *(int *)(param_1 + 0x10) + -1;
  if (-1 < iVar2) {
    lVar3 = (longlong)iVar2 * 8;
    do {
      uVar1 = *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 8));
      if (param_2 == '\0') {
        local_res8[0] = 2;
        fmod_sound_get_open_state(uVar1,local_res8,0,0,0);
        if ((local_res8[0] & 0xfffffffd) == 0) goto LAB_1809bf987;
      }
      else {
LAB_1809bf987:
        if ((iVar2 < 0) || (*(int *)(param_1 + 0x10) <= iVar2)) {
          return 0x1c;
        }
        iVar4 = (*(int *)(param_1 + 0x10) - iVar2) + -1;
        if (0 < iVar4) {
          _Dst = (void *)(*(longlong *)(param_1 + 8) + (longlong)iVar2 * 8);
          memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
        }
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
        uVar1 = fmod_sound_release(uVar1);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
      }
      lVar3 = lVar3 + -8;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return 0;
}




/* FUN_1809bfa00 @ 0x1809bfa00 */

ulonglong FUN_1809bfa00(undefined8 *param_1,longlong *param_2,undefined8 param_3,ulonglong param_4,
                       char param_5,undefined8 param_6)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar8;
  undefined1 *local_f8;
  undefined8 local_f0;
  undefined4 local_e8 [48];
  undefined4 local_28;
  undefined4 local_24;
  
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  plVar3 = (longlong *)(**(code **)(*param_2 + 8))();
  iVar1 = (int)param_2[5];
  if (iVar1 == 0) {
    uVar7 = 0x200;
    uVar6 = 0x10200;
  }
  else if (iVar1 == 1) {
    uVar7 = 0x100;
    uVar6 = 0x10100;
  }
  else if (iVar1 == 2) {
    uVar7 = 0x80;
    uVar6 = 0x10080;
  }
  else {
    uVar7 = 0;
    uVar6 = 0x10000;
  }
  if (param_5 == '\0') {
    uVar6 = uVar7;
  }
  if (plVar3 == (longlong *)0x0) {
    local_f8 = (undefined1 *)0x0;
    local_f0 = 0;
    uVar7 = (**(code **)(*param_2 + 0x10))(param_2);
    if (uVar7 == 0) {
      memset(local_e8,0,0xe0);
      local_e8[0] = 0xe0;
      local_28 = (undefined4)((param_4 & 0xffffffff) / 0x30);
      puVar5 = &DAT_180a6d643;
      if (0 < (int)local_f0) {
        puVar5 = local_f8;
      }
      local_24 = 1;
      uVar7 = fmod_system_create_sound(*param_1,puVar5,uVar6 | 0x200c002,local_e8,param_6);
      if (uVar7 == 0) {
        FUN_18091bc50(&local_f8);
        goto LAB_1809bfbe6;
      }
    }
    uVar4 = (ulonglong)uVar7;
    FUN_18091bc50(&local_f8);
  }
  else {
    lVar2 = *plVar3;
    uVar7 = uVar6 | 0x2000002;
    if (((lVar2 == 0) || ((int)plVar3[1] < 0)) || (*(int *)((longlong)plVar3 + 0xc) < 0)) {
      return 0x1c;
    }
    if (((uVar6 & 0x200) != 0) && ((*(byte *)(lVar2 + 0x2f8) & 2) != 0)) {
      uVar7 = uVar6 & 0xfffffdff | 0x2000102;
    }
    uVar6 = uVar7 | 0x8000000;
    if ((*(uint *)(lVar2 + 0x21c) & 2) != 0) {
      uVar6 = uVar7;
    }
    uVar4 = FUN_18098f3b0(lVar2 + 0x270,lVar2 + 0x220,*param_1,param_3,CONCAT44(uVar8,uVar6),
                          (int)plVar3[1],*(int *)((longlong)plVar3 + 0xc),
                          (int)((param_4 & 0xffffffff) / 0x30),param_6);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
LAB_1809bfbe6:
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_1809bfc10 @ 0x1809bfc10 */

void FUN_1809bfc10(undefined8 param_1)

{
  FUN_1809bf910(param_1,0);
  return;
}




/* FUN_1809bfc20 @ 0x1809bfc20 */

undefined8 * FUN_1809bfc20(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 4;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  puVar1 = param_1 + 9;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_180841890(param_1 + 0xe);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined2 *)((longlong)param_1 + 0x1c4) = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  return param_1;
}



