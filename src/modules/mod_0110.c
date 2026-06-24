/* Module 110: address range 0x180959090 .. 0x18096fbc0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180959090 @ 0x180959090 */

void FUN_180959090(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1 + 8);
  if ((*(uint *)(lVar1 + 0xf8) >> 4 & 1) != 0) {
    FUN_18095b1a0(param_1);
    return;
  }
  FUN_1809b77d0(param_1 + 0x280,param_2);
  return;
}




/* FUN_1809590f0 @ 0x1809590f0 */

void FUN_1809590f0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  iVar1 = fmod_channelcontrol_get_dsp(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),0xffffffff,local_res8
                       );
  if (iVar1 == 0) {
    fmod_dsp_get_idle(local_res8[0],param_2);
  }
  return;
}




/* FUN_180959140 @ 0x180959140 */

uint FUN_180959140(void)

{
  longlong lVar1;
  
  lVar1 = FUN_180957720();
  return *(uint *)(lVar1 + 0x1c) >> 2 & 0xffffff01;
}




/* FUN_180959160 @ 0x180959160 */

void FUN_180959160(longlong param_1)

{
  fmod_playback_sched_op_10(param_1 + 200);
  return;
}




/* FUN_180959190 @ 0x180959190 */

undefined8 FUN_180959190(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  longlong local_10;
  
  plVar1 = (longlong *)(**(code **)*param_2)(param_2);
  (**(code **)(*plVar1 + 0x30))(plVar1,&local_18);
  plVar2 = (longlong *)(param_1 + 0x490);
  plVar1 = (longlong *)*plVar2;
  if (plVar1 != plVar2) {
    while (((**(code **)(*(longlong *)plVar1[2] + 0x30))((longlong *)plVar1[2],&local_28),
           local_28 != local_18 || (local_20 != local_10))) {
      if (plVar1 == plVar2) {
        return 0x1c;
      }
      plVar1 = (longlong *)*plVar1;
      if (plVar1 == plVar2) {
        return 0x1c;
      }
    }
    if ((plVar1 != (longlong *)0x0) && (0 < (int)plVar1[3])) {
      *(int *)(plVar1 + 3) = (int)plVar1[3] + -1;
      return 0;
    }
  }
  return 0x1c;
}




/* FUN_180959240 @ 0x180959240 */

undefined8 FUN_180959240(longlong param_1,undefined8 param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x480);
  if (((puVar1 != (undefined8 *)0x0) && ((param_3 & 0x66800) != 0)) &&
     (uVar2 = (**(code **)*puVar1)(puVar1,param_1), (int)uVar2 != 0)) {
    return uVar2;
  }
  return 0;
}




/* FUN_180959270 @ 0x180959270 */

undefined8 FUN_180959270(longlong param_1,int param_2,float param_3)

{
  undefined8 uVar1;
  
  if (param_2 == 10) {
    *(float *)(param_1 + 0x2f8) = param_3 * DAT_180b26924;
    uVar1 = FUN_18095bf20(param_1 + -8);
    return uVar1;
  }
  if (param_2 == 0x1e) {
    *(float *)(param_1 + 0x2fc) = param_3;
    uVar1 = FUN_18095bdd0(param_1 + -8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  else {
    if (param_2 != 0x1f) {
      return 0x1c;
    }
    *(float *)(param_1 + 0x300) = param_3;
    uVar1 = FUN_18095bdd0(param_1 + -8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809592f0 @ 0x1809592f0 */

undefined8 FUN_1809592f0(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x480);
  if ((plVar1 != (longlong *)0x0) &&
     (uVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,param_1), (int)uVar2 != 0)) {
    return uVar2;
  }
  return 0;
}




/* FUN_180959350 @ 0x180959350 */

undefined8 FUN_180959350(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x480);
  if ((plVar1 != (longlong *)0x0) &&
     (uVar2 = (**(code **)(*plVar1 + 0x20))(plVar1,param_1), (int)uVar2 != 0)) {
    return uVar2;
  }
  return 0;
}




/* FUN_1809593b0 @ 0x1809593b0 */

undefined8 FUN_1809593b0(longlong param_1)

{
  undefined8 uVar1;
  
  if ((*(byte *)(param_1 + 0x2d8) & 1) != 0) {
    return 0x1c;
  }
  *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) | 1;
  uVar1 = FUN_180992ac0(*(undefined8 *)(*(longlong *)(param_1 + 0x88) + 0xd0));
  return uVar1;
}




/* FUN_1809593e0 @ 0x1809593e0 */

undefined8 FUN_1809593e0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  *(undefined4 *)(param_1 + 0x2e4) = 1;
  uVar4 = fmod_channelcontrol_remove_fade_points(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),0,0xffffffffffffffff)
  ;
  if ((((((int)uVar4 == 0) && (uVar4 = FUN_180996190(param_1 + 8,0x1e), (int)uVar4 == 0)) &&
       (uVar4 = FUN_180996190(param_1 + 8,0x1f), (int)uVar4 == 0)) &&
      ((uVar4 = FUN_18095b2f0(param_1), (int)uVar4 == 0 &&
       (uVar4 = FUN_18095be90(param_1), (int)uVar4 == 0)))) &&
     (uVar4 = FUN_180956430(param_1), (int)uVar4 == 0)) {
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x30);
    *(undefined8 *)(param_1 + 0x330) = uVar2;
    uVar4 = FUN_18094ab20(*(longlong *)(param_1 + 0x2b0),param_2);
    if ((int)uVar4 == 0) {
      plVar1 = (longlong *)(param_1 + 0x240);
      plVar7 = (longlong *)0x0;
      plVar6 = (longlong *)(*plVar1 + -0x18);
      if (*plVar1 == 0) {
        plVar6 = plVar7;
      }
      plVar5 = plVar7;
      if (plVar6 != (longlong *)0x0) {
        plVar5 = plVar6 + 3;
      }
      while (plVar5 != plVar1) {
        plVar6 = plVar5 + -3;
        if (plVar5 == (longlong *)0x0) {
          plVar6 = plVar7;
        }
        uVar4 = FUN_1809b7f40(plVar6);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        if (plVar5 == plVar1) break;
        plVar6 = (longlong *)(*plVar5 + -0x18);
        if (*plVar5 == 0) {
          plVar6 = plVar7;
        }
        plVar5 = plVar7;
        if (plVar6 != (longlong *)0x0) {
          plVar5 = plVar6 + 3;
        }
      }
      uVar4 = fmod_playback_sched_op_19(param_1 + 200,uVar2);
      if ((((int)uVar4 == 0) && (uVar4 = FUN_1809b75f0(param_1 + 0x280,uVar2), (int)uVar4 == 0)) &&
         (uVar4 = FUN_180996190(param_1 + 8,10), (int)uVar4 == 0)) {
        plVar6 = (longlong *)(param_1 + 0x250);
        plVar5 = (longlong *)(*plVar6 + -8);
        if (*plVar6 == 0) {
          plVar5 = plVar7;
        }
        plVar3 = plVar7;
        if (plVar5 != (longlong *)0x0) {
          plVar3 = plVar5 + 1;
        }
        while (plVar3 != plVar6) {
          plVar5 = plVar3 + -1;
          if (plVar3 == (longlong *)0x0) {
            plVar5 = plVar7;
          }
          uVar4 = FUN_1809b9440(plVar5,1);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (plVar3 == plVar6) break;
          plVar5 = (longlong *)(*plVar3 + -8);
          if (*plVar3 == 0) {
            plVar5 = plVar7;
          }
          plVar3 = plVar7;
          if (plVar5 != (longlong *)0x0) {
            plVar3 = plVar5 + 1;
          }
        }
        plVar6 = (longlong *)(*plVar1 + -0x18);
        if (*plVar1 == 0) {
          plVar6 = plVar7;
        }
        plVar5 = plVar7;
        if (plVar6 != (longlong *)0x0) {
          plVar5 = plVar6 + 3;
        }
        while (plVar5 != plVar1) {
          plVar6 = plVar5 + -3;
          if (plVar5 == (longlong *)0x0) {
            plVar6 = plVar7;
          }
          uVar4 = FUN_1809b8100(plVar6);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (plVar5 == plVar1) break;
          plVar6 = (longlong *)(*plVar5 + -0x18);
          if (*plVar5 == 0) {
            plVar6 = plVar7;
          }
          plVar5 = plVar7;
          if (plVar6 != (longlong *)0x0) {
            plVar5 = plVar6 + 3;
          }
        }
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}




/* FUN_180959660 @ 0x180959660 */

undefined8 FUN_180959660(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = (int)param_1[1] + 1;
  iVar2 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar2 = *(int *)((longlong)param_1 + 0xc);
  }
  if (iVar2 < iVar5) {
    iVar4 = (int)((float)iVar2 * DAT_180b26f2c);
    iVar2 = iVar5;
    if (iVar5 <= iVar4) {
      iVar2 = iVar4;
    }
    if (iVar2 < 8) {
      iVar4 = 8;
    }
    else if (iVar4 < iVar5) {
      iVar4 = iVar5;
    }
    uVar3 = fmod_memory_strdup(param_1,iVar4);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  plVar1 = param_1 + 1;
  *(undefined8 *)(*param_1 + (longlong)(int)*plVar1 * 8) = *param_2;
  *(int *)plVar1 = (int)*plVar1 + 1;
  return 0;
}




/* FUN_1809596f0 @ 0x1809596f0 */

undefined8 FUN_1809596f0(longlong *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 *puVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  lVar7 = 0;
  if (param_2 != 0) {
    if ((0x3ffffffe < param_2 * 0x38 - 1U) ||
       (lVar7 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x38,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,
                              0,1), lVar7 == 0)) {
      return 0x26;
    }
    iVar2 = (int)param_1[1];
    lVar8 = (longlong)iVar2;
    if (iVar2 != 0) {
      iVar11 = 0;
      lVar3 = *param_1;
      if (0 < iVar2) {
        lVar10 = lVar7 + 0x1c;
        lVar12 = lVar3 - lVar7;
        do {
          *(undefined8 *)(lVar10 + -0xc) = 0;
          *(undefined8 *)(lVar10 + -4) = 0;
          *(undefined8 *)(lVar10 + 0x14) = *(undefined8 *)(lVar12 + 0x14 + lVar10);
          puVar1 = (undefined4 *)(lVar12 + -0x1c + lVar10);
          uVar4 = puVar1[1];
          uVar5 = puVar1[2];
          uVar6 = puVar1[3];
          *(undefined4 *)(lVar10 + -0x1c) = *puVar1;
          *(undefined4 *)(lVar10 + -0x18) = uVar4;
          *(undefined4 *)(lVar10 + -0x14) = uVar5;
          *(undefined4 *)(lVar10 + -0x10) = uVar6;
          if (*(int *)(lVar12 + -4 + lVar10) < 1) {
            puVar9 = &DAT_180a6d643;
          }
          else {
            puVar9 = *(undefined1 **)(lVar12 + -0xc + lVar10);
          }
          FUN_180929f50(lVar10 + -0xc,puVar9);
          *(undefined8 *)(lVar10 + 4) = *(undefined8 *)(lVar12 + 4 + lVar10);
          *(undefined4 *)(lVar10 + 0xc) = *(undefined4 *)(lVar12 + 0xc + lVar10);
          FUN_18091bc50((longlong)iVar11 * 0x38 + 0x10 + lVar3);
          iVar11 = iVar11 + 1;
          lVar10 = lVar10 + 0x38;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
    }
  }
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = lVar7;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* FUN_1809598a0 @ 0x1809598a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809598a0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  lVar1 = (**(code **)(**(longlong **)(param_1 + 0x458) + 0x120))
                    (*(longlong **)(param_1 + 0x458),param_2,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_48);
  }
  fmod_playback_event_tick(param_1,lVar1,param_3);
  return;
}




/* fmod_playback_event_tick @ 0x180959920 */

undefined8 fmod_playback_event_tick(longlong param_1,longlong *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  longlong *plVar4;
  char cVar5;
  undefined8 uVar6;
  byte bVar7;
  uint uVar8;
  bool bVar9;
  byte bVar10;
  longlong *local_res10;
  undefined1 local_98 [16];
  undefined1 local_88 [80];
  
  local_res10 = (longlong *)0x0;
  (**(code **)(*param_2 + 0x30))(param_2,local_98);
  uVar6 = fmod_playback_event_process(param_1,local_98,&local_res10,0);
  plVar4 = local_res10;
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  if (local_res10 == (longlong *)0x0) {
    return 0x1c;
  }
  uVar1 = *(uint *)((longlong)local_res10 + 0x1c);
  if ((int)param_2[0x1a] == 0) {
    if ((uVar1 & 0x81) == 0) {
      (**(code **)(*(longlong *)local_res10[2] + 0x30))((longlong *)local_res10[2],local_98);
      uVar6 = fmod_playback_instrument_pause(param_1 + 0x378 + (ulonglong)(~(uVar1 >> 1) & 1) * 0x80,local_98);
      if ((int)uVar6 == 0) {
        *(longlong *)plVar4[1] = *plVar4;
        *(longlong *)(*plVar4 + 8) = plVar4[1];
        plVar4[1] = (longlong)plVar4;
        *plVar4 = (longlong)plVar4;
        *(longlong **)plVar4[1] = plVar4;
        *(longlong *)(*plVar4 + 8) = plVar4[1];
        plVar4[1] = (longlong)plVar4;
        *plVar4 = (longlong)plVar4;
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar4,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_event.cpp",
                      0x7a5,1);
        return 0;
      }
      return uVar6;
    }
    *(uint *)((longlong)local_res10 + 0x1c) = uVar1 & 0xffffff9f;
    bVar3 = false;
    bVar9 = false;
  }
  else {
    *(uint *)((longlong)local_res10 + 0x1c) = uVar1 | 0x20;
    cVar5 = FUN_180990920(param_2 + 0x19,param_1);
    bVar3 = true;
    bVar9 = false;
    if (cVar5 != '\0') {
      bVar3 = true;
      bVar9 = true;
    }
  }
  uVar2 = *(uint *)((longlong)plVar4 + 0x1c);
  bVar7 = *(byte *)((longlong)plVar4 + 0x1c) & 1;
  bVar10 = (byte)(uVar2 >> 2) & 1;
  if (((uVar2 >> 2 & 1) == 0) && (bVar7 != 0)) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  uVar8 = uVar2 >> 3;
  if (*(int *)(param_1 + 0x2e4) < 3) {
    if ((uVar1 >> 6 & 1) == 0) {
      return 0;
    }
  }
  else if ((uVar1 >> 6 & 1) == 0) {
    if (!bVar9) {
      if ((uVar1 >> 5 & 1) == 0) {
        return 0;
      }
      if (bVar3) {
        return 0;
      }
    }
    *(uint *)((longlong)plVar4 + 0x1c) = uVar2 | 0x40;
    if (((uVar1 >> 5 & 1) == 0) && (bVar7 != 0)) {
      return 0;
    }
    if ((cVar5 == '\0') && ((uVar8 & 1) == 0)) {
      return 0;
    }
    local_res10 = *(longlong **)(plVar4[2] + 0x88);
    FUN_1809536c0(param_1 + 200,local_88,&local_res10);
    uVar6 = FUN_1809aa470(local_88,plVar4,cVar5,(byte)uVar8 & 1);
    if ((int)uVar6 == 0) {
      return 0;
    }
    return uVar6;
  }
  if ((!bVar9) && (bVar3)) {
    *(uint *)((longlong)plVar4 + 0x1c) = uVar2 & 0xffffffbf;
    if (cVar5 != '\0') {
      uVar6 = FUN_18095b050(param_1,plVar4,param_3,1,0,0);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      *(uint *)((longlong)plVar4 + 0x1c) =
           ((uint)bVar10 << 8 | *(uint *)((longlong)plVar4 + 0x1c)) & ~((bVar10 ^ 1) << 8);
    }
    if ((uVar8 & 1) != 0) {
      uVar6 = FUN_18095b050(param_1,plVar4,param_3,1,1,0);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      *(uint *)((longlong)plVar4 + 0x1c) = *(uint *)((longlong)plVar4 + 0x1c) | 0x200;
    }
  }
  return 0;
}




/* FUN_180959c50 @ 0x180959c50 */

void FUN_180959c50(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint local_res8 [2];
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  iVar5 = 0;
  iVar1 = *(int *)(param_1 + 0x2e4);
  uVar3 = *(uint *)(param_1 + 0x2d8) >> 5;
  if (iVar1 < 3) {
    if ((uVar3 & 1) != 0) {
      uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78);
      local_res10 = 0;
      iVar4 = fmod_channelgroup_get_parent_group(uVar2,&local_res10);
      if (iVar4 == 0) {
        local_res18 = 0;
        iVar4 = fmod_channelcontrol_get_dsp(uVar2,0xffffffff,&local_res18);
        if (iVar4 == 0) {
          local_res20 = 0;
          iVar4 = fmod_channelcontrol_get_dsp(local_res10,0xfffffffd,&local_res20);
          if ((iVar4 == 0) && (iVar4 = fmod_dsp_disconnect_from(local_res20,local_res18,0), iVar4 == 0)) {
            local_res8[0] = 0;
            iVar4 = fmod_channelcontrol_get_mode(uVar2,local_res8);
            if (iVar4 == 0) {
              local_res8[0] = local_res8[0] | 0x1000000;
              iVar4 = fmod_channelcontrol_set_mode(uVar2);
              if (iVar4 == 0) {
                *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) & 0xffffffdf;
              }
            }
          }
        }
      }
    }
  }
  else if ((uVar3 & 1) == 0) {
    uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78);
    local_res10 = 0;
    iVar4 = fmod_channelgroup_get_parent_group(uVar2,&local_res10);
    if (iVar4 == 0) {
      local_res18 = 0;
      iVar4 = fmod_channelcontrol_get_dsp(uVar2,0xffffffff,&local_res18);
      if (iVar4 == 0) {
        local_res20 = 0;
        iVar4 = fmod_channelcontrol_get_dsp(local_res10,0xfffffffd,&local_res20);
        if ((iVar4 == 0) && (iVar4 = fmod_dsp_add_input(local_res20,local_res18,0,0), iVar4 == 0)) {
          local_res8[0] = 0;
          iVar4 = fmod_channelcontrol_get_mode(uVar2,local_res8);
          if (iVar4 == 0) {
            local_res8[0] = local_res8[0] & 0xfeffffff;
            iVar4 = fmod_channelcontrol_set_mode(uVar2);
            if (iVar4 == 0) {
              *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) | 0x20;
            }
          }
        }
      }
    }
  }
  puVar6 = (undefined4 *)(param_1 + 0x318);
  while( true ) {
    if (iVar1 < 3) {
      uVar7 = 0;
    }
    else {
      uVar7 = *puVar6;
    }
    iVar4 = fmod_channelcontrol_set_reverb_properties(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),iVar5,uVar7);
    if (iVar4 != 0) break;
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 1;
    if (3 < iVar5) {
      return;
    }
  }
  return;
}




/* FUN_180959e20 @ 0x180959e20 */

undefined8 FUN_180959e20(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_180957e60();
  if (iVar1 == 2) {
    *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) | 4;
    if (((*(uint *)(param_1 + 0x2d8) >> 7 & 1) == 0) &&
       (*(char *)(*(longlong *)(param_1 + 0x2c8) + 0x780) == '\0')) {
      uVar2 = fmod_playback_factory_op_5(*(longlong *)(param_1 + 0x2c8) + 0x3c8,param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
  }
  else {
    *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) | 8;
  }
  return 0;
}




/* FUN_180959e80 @ 0x180959e80 */

undefined8 FUN_180959e80(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  int iVar8;
  longlong *plVar9;
  
  plVar9 = (longlong *)0x0;
  plVar6 = (longlong *)(param_1 + 0x240);
  plVar4 = (longlong *)(*plVar6 + -0x18);
  if (*plVar6 == 0) {
    plVar4 = plVar9;
  }
  plVar1 = plVar9;
  if (plVar4 != (longlong *)0x0) {
    plVar1 = plVar4 + 3;
  }
  while( true ) {
    if (plVar1 == plVar6) {
      return 0x4a;
    }
    plVar4 = plVar1 + -3;
    if (plVar1 == (longlong *)0x0) {
      plVar4 = plVar9;
    }
    if ((*(longlong *)(plVar4[6] + 0x10) == *param_2) &&
       (*(longlong *)(plVar4[6] + 0x18) == param_2[1])) break;
    if (plVar1 == plVar6) {
      return 0x4a;
    }
    plVar4 = (longlong *)(*plVar1 + -0x18);
    if (*plVar1 == 0) {
      plVar4 = plVar9;
    }
    plVar1 = plVar9;
    if (plVar4 != (longlong *)0x0) {
      plVar1 = plVar4 + 3;
    }
  }
  plVar1 = (longlong *)plVar4[7];
  FUN_1809a1da0(*(undefined8 *)(param_1 + 0x2c8),plVar4);
  plVar6 = (longlong *)(param_1 + 0x250);
  plVar4 = (longlong *)(*plVar6 + -8);
  if (*plVar6 == 0) {
    plVar4 = plVar9;
  }
  plVar2 = plVar9;
  if (plVar4 != (longlong *)0x0) {
    plVar2 = plVar4 + 1;
  }
  while (plVar2 != plVar6) {
    plVar4 = plVar2 + -1;
    if (plVar2 == (longlong *)0x0) {
      plVar4 = plVar9;
    }
    if (plVar4 == plVar1) goto LAB_180959fa4;
    if (plVar2 == plVar6) break;
    plVar4 = (longlong *)(*plVar2 + -8);
    if (*plVar2 == 0) {
      plVar4 = plVar9;
    }
    plVar2 = plVar9;
    if (plVar4 != (longlong *)0x0) {
      plVar2 = plVar4 + 1;
    }
  }
  if ((*(byte *)(plVar1[3] + 0x34) & 1) != 0) {
LAB_180959fa4:
    if ((*(longlong *)(param_1 + 0x80) != 0) &&
       (uVar5 = FUN_18095e200(*(longlong *)(param_1 + 0x80),plVar1), (int)uVar5 != 0)) {
      return uVar5;
    }
    iVar8 = *(int *)(param_1 + 0x268);
    if (0 < iVar8) {
      plVar6 = plVar9;
      puVar7 = *(undefined8 **)(param_1 + 0x260);
      do {
        iVar3 = (int)plVar6;
        if ((longlong *)*puVar7 == plVar1) {
          if ((-1 < iVar3) && (iVar3 < iVar8)) {
            iVar8 = (iVar8 - iVar3) + -1;
            if (0 < iVar8) {
              puVar7 = *(undefined8 **)(param_1 + 0x260) + iVar3;
              memmove(puVar7,puVar7 + 1,(longlong)iVar8 << 3);
            }
            *(int *)(param_1 + 0x268) = *(int *)(param_1 + 0x268) + -1;
          }
          break;
        }
        plVar6 = (longlong *)(ulonglong)(iVar3 + 1U);
        puVar7 = puVar7 + 1;
      } while ((int)(iVar3 + 1U) < iVar8);
    }
    iVar8 = *(int *)(param_1 + 0x278);
    if (0 < iVar8) {
      puVar7 = *(undefined8 **)(param_1 + 0x270);
      do {
        iVar3 = (int)plVar9;
        if ((longlong *)*puVar7 == plVar1) {
          if ((-1 < iVar3) && (iVar3 < iVar8)) {
            iVar8 = (iVar8 - iVar3) + -1;
            if (0 < iVar8) {
              puVar7 = *(undefined8 **)(param_1 + 0x270) + iVar3;
              memmove(puVar7,puVar7 + 1,(longlong)iVar8 << 3);
            }
            *(int *)(param_1 + 0x278) = *(int *)(param_1 + 0x278) + -1;
          }
          break;
        }
        plVar9 = (longlong *)(ulonglong)(iVar3 + 1U);
        puVar7 = puVar7 + 1;
      } while ((int)(iVar3 + 1U) < iVar8);
    }
    if ((*(byte *)(plVar1[3] + 0x34) & 1) == 0) {
      FUN_18099b430(param_1 + 0x90,plVar1);
    }
  }
  return 0;
}




/* FUN_18095a090 @ 0x18095a090 */

undefined8 FUN_18095a090(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x4c8);
  iVar1 = 0;
  if (0 < iVar3) {
    plVar2 = *(longlong **)(param_1 + 0x4c0);
    do {
      if (*plVar2 == param_2) {
        if ((-1 < iVar1) && (iVar1 < iVar3)) {
          iVar3 = (iVar3 - iVar1) + -1;
          if (0 < iVar3) {
            plVar2 = *(longlong **)(param_1 + 0x4c0) + iVar1;
            memmove(plVar2,plVar2 + 1,(longlong)iVar3 << 3);
          }
          *(int *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) + -1;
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




/* fmod_playback_event_set_guid @ 0x18095a110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_playback_event_set_guid(longlong param_1,undefined8 param_2,char param_3)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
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
  ushort local_74;
  ushort local_72;
  byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  byte local_6c;
  byte local_6b;
  byte local_6a;
  byte local_69;
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  plVar2 = (longlong *)FUN_180957720();
  if (plVar2 == (longlong *)0x0) {
    uVar3 = 0x1c;
  }
  else {
    *(uint *)((longlong)plVar2 + 0x1c) = *(uint *)((longlong)plVar2 + 0x1c) & 0xfffffffa;
    (**(code **)(*(longlong *)plVar2[2] + 0x30))((longlong *)plVar2[2],&local_78);
    lVar4 = (**(code **)(**(longlong **)(param_1 + 0x458) + 0x120))
                      (*(longlong **)(param_1 + 0x458),&local_78,1);
    if (lVar4 == 0) {
      local_80 = (uint)local_69;
      local_88 = (uint)local_6a;
      local_90 = (uint)local_6b;
      local_98 = (uint)local_6c;
      local_a0 = (uint)local_6d;
      local_a8 = (uint)local_6e;
      local_b0 = (uint)local_6f;
      local_b8 = (uint)local_70;
      local_c0 = (uint)local_72;
      local_c8 = (uint)local_74;
      FUN_1808456e0(local_68,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_78);
    }
    if (*(int *)(lVar4 + 0xd0) == 0) {
      uVar1 = *(uint *)((longlong)plVar2 + 0x1c);
      (**(code **)(*(longlong *)plVar2[2] + 0x30))((longlong *)plVar2[2],&local_78);
      uVar3 = fmod_playback_instrument_pause(param_1 + 0x378 + (ulonglong)(~(uVar1 >> 1) & 1) * 0x80,&local_78);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      local_c8 = CONCAT31(local_c8._1_3_,1);
      *(longlong *)plVar2[1] = *plVar2;
      *(longlong *)(*plVar2 + 8) = plVar2[1];
      plVar2[1] = (longlong)plVar2;
      *plVar2 = (longlong)plVar2;
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_event.cpp",0x8a4
                   );
    }
    else if (param_3 != '\0') {
      plVar2[4] = 0;
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_18095a310 @ 0x18095a310 */

undefined8 FUN_18095a310(longlong param_1,float param_2)

{
  undefined8 uVar1;
  float fVar2;
  
  if (param_2 != *(float *)(param_1 + 0x2f8)) {
    *(float *)(param_1 + 0x2f8) = param_2;
    if (*(longlong *)(param_1 + 0x2b0) != 0) {
      param_2 = param_2 * *(float *)(param_1 + 0x2fc);
      fVar2 = 0.0;
      if ((0.0 <= param_2) && (fVar2 = param_2, DAT_180b273b0 <= param_2)) {
        fVar2 = DAT_180b273b0;
      }
      uVar1 = FUN_18094b630(*(longlong *)(param_1 + 0x2b0),fVar2);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
  }
  return 0;
}




/* FUN_18095a370 @ 0x18095a370 */

void FUN_18095a370(longlong param_1)

{
  *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) | 0x2000;
  return;
}




/* FUN_18095a380 @ 0x18095a380 */

void FUN_18095a380(longlong param_1)

{
  FUN_18094b4b0(*(undefined8 *)(param_1 + 0x2b0));
  return;
}




/* FUN_18095a3a0 @ 0x18095a3a0 */

undefined8 FUN_18095a3a0(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int local_res18 [2];
  undefined8 local_res20;
  
  iVar3 = 0;
  local_res18[0] = 0;
  uVar1 = fmod_channelgroup_get_num_groups(param_1,local_res18);
  if ((int)uVar1 == 0) {
    iVar2 = iVar3;
    if (0 < local_res18[0]) {
      do {
        local_res20 = 0;
        uVar1 = fmod_channelgroup_get_group(param_1,iVar2,&local_res20);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        uVar1 = FUN_18095a3a0(local_res20,param_2);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_res18[0]);
    }
    local_res18[0] = 0;
    uVar1 = fmod_channelgroup_get_num_channels(param_1,local_res18);
    if ((int)uVar1 == 0) {
      if (0 < local_res18[0]) {
        do {
          local_res20 = 0;
          uVar1 = fmod_channelgroup_get_channel(param_1,iVar3,&local_res20);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          uVar1 = fmod_channel_set_priority(local_res20,param_2);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_res18[0]);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_18095a470 @ 0x18095a470 */

undefined8 FUN_18095a470(longlong param_1,ulonglong param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = (int)param_2;
  if (iVar2 != *(int *)(param_1 + 0x2e0)) {
    *(int *)(param_1 + 0x2e0) = iVar2;
    if (iVar2 == -1) {
      param_2 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x88) + 0xdc);
    }
    uVar1 = FUN_18095a3a0(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),param_2);
    return uVar1;
  }
  return 0;
}




/* FUN_18095a4b0 @ 0x18095a4b0 */

undefined8 FUN_18095a4b0(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x314) = param_2;
  return 0;
}




/* FUN_18095a4c0 @ 0x18095a4c0 */

void FUN_18095a4c0(longlong param_1,undefined8 param_2,longlong param_3,char param_4)

{
  int iVar1;
  char local_res18 [16];
  
  if (param_3 != 0) {
    if (param_4 == '\0') {
      local_res18[0] = param_4;
      iVar1 = FUN_18095ce00(param_1,local_res18);
      if (iVar1 != 0) {
        return;
      }
      if (local_res18[0] != '\0') {
        *(longlong *)(param_1 + 0x348) = param_3;
        param_3 = 0;
        goto LAB_18095a527;
      }
    }
    *(longlong *)(param_1 + 0x340) = param_3;
    iVar1 = fmod_channelcontrol_set_fade_point_ramp(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),param_3,0);
    if (iVar1 != 0) {
      return;
    }
  }
LAB_18095a527:
  fmod_channelcontrol_set_delay(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),param_2,param_3,1);
  return;
}




/* FUN_18095a550 @ 0x18095a550 */

void FUN_18095a550(longlong param_1,byte param_2)

{
  uint uVar1;
  
  if (param_2 != ((byte)(*(uint *)(param_1 + 0x2d8) >> 7) & 1)) {
    uVar1 = ((uint)param_2 << 7 | *(uint *)(param_1 + 0x2d8)) & ~((param_2 ^ 1) << 7);
    *(uint *)(param_1 + 0x2d8) = uVar1;
    if (((param_2 == 0) && ((uVar1 >> 2 & 1) != 0)) &&
       (*(char *)(*(longlong *)(param_1 + 0x2c8) + 0x780) == '\0')) {
      fmod_playback_factory_op_5(*(longlong *)(param_1 + 0x2c8) + 0x3c8);
      return;
    }
  }
  return;
}




/* FUN_18095a5c0 @ 0x18095a5c0 */

void FUN_18095a5c0(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x310) = param_2;
  FUN_18095bdd0();
  return;
}




/* FUN_18095a5d0 @ 0x18095a5d0 */

void FUN_18095a5d0(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30c) = param_2;
  FUN_18095bdd0();
  return;
}




/* FUN_18095a5e0 @ 0x18095a5e0 */

undefined8 FUN_18095a5e0(longlong param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_res8;
  
  if (((byte)(*(uint *)(param_1 + 0x2d8) >> 1) & 1) != param_2) {
    if (param_2 == 0) {
      uVar4 = FUN_18095b2a0();
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_180956c70(param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    if ((*(int *)(param_1 + 0x2e4) < 3) || (cVar1 = FUN_18094f680(param_1 + 200), cVar1 != '\0')) {
      if (*(int *)(param_1 + 0x2e4) - 1U < 2) {
        uVar6 = (uint)(param_2 ^ 1);
        *(uint *)(param_1 + 0x2d8) =
             ~(uVar6 << 0xc) & ((uint)param_2 << 0xc | *(uint *)(param_1 + 0x2d8));
      }
      else {
        uVar4 = fmod_channelcontrol_set_paused(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),param_2);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar6 = (uint)(param_2 ^ 1);
      }
      local_res8 = 0;
      uVar4 = fmod_channelcontrol_get_delay(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),&local_res8,0,0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = fmod_channelcontrol_set_delay(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),local_res8,0,0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = fmod_channelcontrol_remove_fade_points(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),0,
                            0xffffffffffffffff);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    else {
      iVar2 = 0;
      if (param_2 == 0) {
        uVar4 = fmod_channelcontrol_set_paused(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),0);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        iVar3 = FUN_180952650(param_1 + 200,0);
        if (0 < iVar3 + -0x40) {
          iVar2 = FUN_180952650(param_1 + 200,0);
          iVar2 = iVar2 + -0x40;
        }
        lVar5 = (longlong)iVar2 + *(longlong *)(param_1 + 0x338);
        uVar4 = fmod_channelcontrol_remove_fade_points(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),0,
                              0xffffffffffffffff);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = fmod_channelcontrol_add_fade_point(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),0,0);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = fmod_channelcontrol_set_fade_point_ramp(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),lVar5 + 0x40,
                              DAT_180b26e1c);
        iVar2 = (int)uVar4;
        lVar7 = 0;
      }
      else {
        iVar2 = FUN_180952650(param_1 + 200);
        if (iVar2 < 0x41) {
          iVar2 = 0x40;
        }
        else {
          iVar2 = FUN_180952650(param_1 + 200,0);
        }
        lVar7 = (longlong)iVar2 + *(longlong *)(param_1 + 0x338);
        uVar4 = fmod_channelcontrol_set_fade_point_ramp(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),lVar7,0);
        iVar2 = (int)uVar4;
        lVar5 = 0;
      }
      if (iVar2 != 0) {
        return uVar4;
      }
      uVar4 = fmod_channelcontrol_set_delay(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),lVar5,lVar7,0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar6 = (uint)(param_2 ^ 1);
    }
    *(uint *)(param_1 + 0x2d8) = ((uint)param_2 * 2 | *(uint *)(param_1 + 0x2d8)) & ~(uVar6 * 2);
  }
  return 0;
}




/* FUN_18095a870 @ 0x18095a870 */

undefined8 FUN_18095a870(longlong param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x318 + (longlong)param_2 * 4) = param_3;
  if (2 < *(int *)(param_1 + 0x2e4)) {
    uVar1 = fmod_channelcontrol_set_reverb_properties(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78));
    return uVar1;
  }
  return 0;
}




/* FUN_18095a8a0 @ 0x18095a8a0 */

undefined8 FUN_18095a8a0(longlong param_1,byte param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (((byte)(*(uint *)(param_1 + 0x2d8) >> 4) & 1) != param_2) {
    *(uint *)(param_1 + 0x2d8) =
         ~((param_2 ^ 1) << 4) & ((uint)param_2 << 4 | *(uint *)(param_1 + 0x2d8));
    uVar2 = FUN_18094b5c0(*(undefined8 *)(param_1 + 0x2b0));
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    puVar1 = *(undefined8 **)(param_1 + 0x480);
    if (puVar1 != (undefined8 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018095a918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)*puVar1)(puVar1,param_1,((param_2 ^ 1) + 1) * 0x8000,0);
      return uVar2;
    }
  }
  return 0;
}




/* FUN_18095a930 @ 0x18095a930 */

bool FUN_18095a930(undefined8 param_1,ulonglong param_2,ulonglong param_3)

{
  int iVar1;
  uint local_res20 [2];
  byte local_18 [16];
  
  iVar1 = fmod_sound_get_mode(param_1,local_18);
  if (iVar1 == 0) {
    if ((local_18[0] & 0x80) != 0) goto LAB_18095a990;
    if ((param_2 == 0) || (param_3 < param_2)) {
      return false;
    }
  }
  else if (iVar1 == 0x2e) {
LAB_18095a990:
    local_res20[0] = 2;
    fmod_sound_get_open_state(param_1,local_res20,0,0,0);
    return (local_res20[0] & 0xfffffffd) == 0;
  }
  return true;
}




/* FUN_18095a9d0 @ 0x18095a9d0 */

uint FUN_18095a9d0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  float fVar7;
  
  lVar1 = *param_1;
  lVar2 = *param_2;
  if ((*(float *)(lVar1 + 0x2f0) <= 0.0 && *(float *)(lVar1 + 0x2f0) != 0.0) ||
     (*(char *)(lVar1 + 0x5c) != '\0')) {
LAB_18095aa0c:
    uVar6 = FUN_1809b46f0(lVar1 + 0x28,*(undefined8 *)(lVar1 + 0x2c8));
    *(undefined4 *)(lVar1 + 0x2f0) = uVar6;
  }
  else {
    cVar3 = FUN_18099efa0(*(undefined8 *)(lVar1 + 0x2c8));
    if (cVar3 != '\0') goto LAB_18095aa0c;
  }
  fVar7 = *(float *)(lVar1 + 0x2f0);
  if ((0.0 < *(float *)(lVar2 + 0x2f0) || *(float *)(lVar2 + 0x2f0) == 0.0) &&
     (*(char *)(lVar2 + 0x5c) == '\0')) {
    cVar3 = FUN_18099efa0(*(undefined8 *)(lVar2 + 0x2c8));
    if (cVar3 == '\0') goto LAB_18095aa63;
  }
  uVar6 = FUN_1809b46f0(lVar2 + 0x28,*(undefined8 *)(lVar2 + 0x2c8));
  *(undefined4 *)(lVar2 + 0x2f0) = uVar6;
LAB_18095aa63:
  fVar7 = fVar7 - *(float *)(lVar2 + 0x2f0);
  uVar5 = (uint)(0.0 < fVar7) - (uint)(fVar7 < 0.0);
  uVar4 = (int)(uVar5 * -0x80000000) >> 0x1f;
  return (*(int *)(lVar2 + 0x2e8) - *(int *)(lVar1 + 0x2e8) >> 0x1e & 0xfffffffeU) + 1 & ~uVar4 |
         uVar4 & uVar5;
}




/* FUN_18095ab40 @ 0x18095ab40 */

int FUN_18095ab40(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  ulonglong uVar14;
  float fVar15;
  byte local_res8 [8];
  uint local_res10 [2];
  longlong local_28;
  uint local_20;
  char local_1c;
  ulonglong uVar13;
  
  uVar13 = 0;
  bVar11 = false;
  if (((*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x2c8) + 0x4c0) + 0x7a) & 1) == 0) &&
     (PTR_DAT_180ceb350[0x158] == '\0')) {
    local_28 = 0;
    uVar10 = 0xffffbfff;
    uVar12 = 0;
  }
  else {
    local_1c = '\0';
    FUN_180842e60(&local_20);
    uVar12 = 0x4000;
    uVar10 = 0xffffffff;
    local_28 = param_1;
  }
  *(uint *)(param_1 + 0x2d8) = (uVar12 | *(uint *)(param_1 + 0x2d8)) & uVar10;
  iVar6 = FUN_180957e60(param_1);
  if (iVar6 != 2) {
    uVar12 = *(uint *)(param_1 + 0x2d8);
    *(uint *)(param_1 + 0x2d8) = uVar12 | 0x800;
    bVar11 = 1 < *(int *)(param_1 + 0x2e4) - 1U;
    if ((*(longlong *)(param_1 + 0x2b8) != 0) && ((uVar12 & 0x40) != 0)) {
      iVar6 = FUN_18094b250(*(longlong *)(param_1 + 0x2b8),param_1);
      if (iVar6 != 0) goto LAB_18095aeb1;
      *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) & 0xffffffbf;
    }
    iVar6 = FUN_180956600(param_1,1);
    if (iVar6 != 0) goto LAB_18095aeb1;
  }
  lVar9 = *(longlong *)(param_1 + 0x80);
  if ((lVar9 != 0) && (uVar14 = uVar13, 0 < *(int *)(lVar9 + 0x28))) {
    do {
      lVar2 = *(longlong *)(uVar14 + 8 + *(longlong *)(lVar9 + 0x20));
      if (*(int *)(lVar2 + 0x30) != -1) {
        FUN_1809b9640(lVar2,*(undefined4 *)(uVar14 + 4 + *(longlong *)(lVar9 + 0x20)),0);
      }
      lVar9 = *(longlong *)(param_1 + 0x80);
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
      uVar14 = uVar14 + 0x18;
    } while ((int)uVar12 < *(int *)(lVar9 + 0x28));
  }
  local_res8[0] = (byte)(*(uint *)(param_1 + 0x2d8) >> 0xc) & 1;
  iVar6 = FUN_1809593e0(param_1,local_res8);
  if (iVar6 != 0) goto LAB_18095aeb1;
  uVar12 = 0x1000;
  if (local_res8[0] != 0) {
    uVar12 = 0;
  }
  *(uint *)(param_1 + 0x2d8) =
       (-(uint)(local_res8[0] != 0) & 0x1000 | *(uint *)(param_1 + 0x2d8)) & ~uVar12;
  lVar9 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x88) + 0xd0) + 0x30);
  if (lVar9 == DAT_180cf9a98) {
LAB_18095ad35:
    if (*(longlong *)(param_1 + 0x2d0) == 0) goto LAB_18095ae42;
    local_res10[0] = 0;
    cVar5 = FUN_1809a5340(*(longlong *)(param_1 + 0x2d0),param_1,local_res10);
    if ((cVar5 == '\0') ||
       (((*(longlong *)(param_1 + 0x2b8) != 0 && (local_res10[0] == 0)) &&
        (cVar5 = FUN_18094b6a0(*(longlong *)(param_1 + 0x2b8),param_1), cVar5 == '\0'))))
    goto LAB_18095ae42;
    lVar9 = *(longlong *)(param_1 + 0x2c8);
    piVar1 = (int *)(lVar9 + 0x54c);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(lVar9 + 0x54c);
    *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x88) + 0xd0) + 0x30) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x2c8) + 0x4d0);
    iVar6 = FUN_1809a43b0(*(undefined8 *)(param_1 + 0x2d0),param_1,*(undefined8 *)(param_1 + 0x2c8))
    ;
    if (iVar6 != 0) goto LAB_18095aeb1;
    if (*(longlong *)(param_1 + 0x2b8) != 0) {
      iVar6 = FUN_1809467f0(*(longlong *)(param_1 + 0x2b8),param_1,1);
      if (iVar6 != 0) goto LAB_18095aeb1;
      *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) | 0x40;
    }
    puVar3 = *(undefined8 **)(param_1 + 0x480);
    if (((puVar3 != (undefined8 *)0x0) && (bVar11 == false)) &&
       (iVar6 = (**(code **)*puVar3)(puVar3,param_1,4,0), iVar6 != 0)) goto LAB_18095aeb1;
    iVar6 = FUN_18095c730(param_1,bVar11);
LAB_18095aea8:
    if (iVar6 != 0) goto LAB_18095aeb1;
  }
  else {
    fVar15 = *(float *)(param_1 + 0x314);
    if (fVar15 == DAT_180b27698) {
      fVar15 = *(float *)(*(longlong *)(param_1 + 0x88) + 0xec);
    }
    if ((ulonglong)
        ((int)((float)*(uint *)(*(longlong *)(param_1 + 0x2c8) + 0x774) * fVar15) + lVar9) <=
        *(ulonglong *)(*(longlong *)(param_1 + 0x2c8) + 0x4d0)) goto LAB_18095ad35;
LAB_18095ae42:
    bVar4 = local_res8[0];
    iVar6 = FUN_180956ea0(param_1);
    if ((iVar6 != 0) ||
       (iVar6 = fmod_channelcontrol_set_paused(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),bVar4),
       iVar6 != 0)) goto LAB_18095aeb1;
    lVar9 = *(longlong *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x2e4) = 0;
    if (lVar9 != 0) {
      uVar7 = FUN_180957e60(param_1);
      *(undefined4 *)(lVar9 + 0x80) = uVar7;
    }
    puVar3 = *(undefined8 **)(param_1 + 0x480);
    if (puVar3 != (undefined8 *)0x0) {
      iVar6 = (**(code **)*puVar3)(puVar3,param_1,0x40,0);
      goto LAB_18095aea8;
    }
  }
  iVar6 = 0;
LAB_18095aeb1:
  if (local_28 != 0) {
    iVar8 = FUN_180957e60();
    if (iVar8 == 2) {
      *(undefined4 *)(local_28 + 0x488) = 0;
      return iVar6;
    }
    FUN_180842e60(local_res10);
    if (local_20 <= local_res10[0]) {
      if (local_1c != '\0') {
        *(int *)(local_28 + 0x488) = *(int *)(local_28 + 0x488) + (local_res10[0] - local_20);
        return iVar6;
      }
      *(uint *)(local_28 + 0x488) = local_res10[0] - local_20;
    }
  }
  return iVar6;
}




/* FUN_18095af40 @ 0x18095af40 */

undefined8 FUN_18095af40(longlong param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  iVar1 = *(int *)(param_1 + 0x2e4);
  if ((*(longlong *)(param_1 + 0x2b8) != 0) && ((*(uint *)(param_1 + 0x2d8) >> 6 & 1) != 0)) {
    uVar2 = FUN_18094b250(*(longlong *)(param_1 + 0x2b8),param_1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) & 0xffffffbf;
  }
  if ((param_2 == 2) || (iVar1 - 1U < 2)) {
    uVar2 = FUN_180956600(param_1,param_3);
    return uVar2;
  }
  if (param_2 == 3) {
    *(undefined4 *)(param_1 + 0x2e4) = 8;
    return 0;
  }
  if (param_2 == 1) {
    uVar2 = FUN_1809567d0(param_1);
    iVar1 = (int)uVar2;
  }
  else {
    if (*(int *)(param_1 + 0x2e4) != 3) {
      return 0;
    }
    if (param_2 != 4) {
      if (param_2 != 0) {
        uVar2 = FUN_1809567d0(param_1);
        return uVar2;
      }
      lVar3 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1 + 8);
      if ((*(uint *)(lVar3 + 0xf8) >> 4 & 1) != 0) {
        uVar2 = FUN_18095b1a0(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x30));
        iVar1 = (int)uVar2;
        goto joined_r0x00018095afec;
      }
    }
    uVar2 = FUN_180956860(param_1);
    iVar1 = (int)uVar2;
  }
joined_r0x00018095afec:
  if (iVar1 == 0) {
    return 0;
  }
  return uVar2;
}




/* FUN_18095b050 @ 0x18095b050 */

void FUN_18095b050(longlong param_1,longlong param_2,undefined8 param_3,undefined1 param_4,
                  undefined1 param_5,undefined1 param_6)

{
  byte bVar1;
  undefined1 local_18 [16];
  
  bVar1 = (byte)(*(uint *)(param_2 + 0x1c) >> 1) & 1;
  (**(code **)(**(longlong **)(param_2 + 0x10) + 0x30))(*(longlong **)(param_2 + 0x10),local_18);
  FUN_1809b28f0(param_1 + 0x378 + ((ulonglong)bVar1 ^ 1) * 0x80,local_18,param_3,bVar1,param_4,
                param_5,param_6);
  return;
}




/* FUN_18095b0e0 @ 0x18095b0e0 */

undefined8 FUN_18095b0e0(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined1 local_18 [16];
  
  puVar1 = (undefined8 *)(param_1 + 0x490);
  for (puVar3 = (undefined8 *)*puVar1; puVar3 != puVar1; puVar3 = (undefined8 *)*puVar3) {
    uVar2 = *(uint *)((longlong)puVar3 + 0x1c);
    if ((uVar2 >> 2 & 1) != 0) {
      puVar3[5] = puVar3[4];
      *(uint *)((longlong)puVar3 + 0x1c) = uVar2 & 0xfffffffb | 8;
      puVar3[4] = 0;
      if ((uVar2 & 2) == 0) {
        (**(code **)(*(longlong *)puVar3[2] + 0x30))((longlong *)puVar3[2],local_18);
        FUN_1809b0f40(param_1 + 0x3f8,local_18,param_2);
      }
      if (puVar3 == puVar1) break;
    }
  }
  FUN_1809b1020(param_1 + 0x378,param_2);
  return 0;
}




/* FUN_18095b1a0 @ 0x18095b1a0 */

undefined8 FUN_18095b1a0(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if ((*(uint *)(param_1 + 0x2d8) >> 0xf & 1) == 0) {
    *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) | 0x8000;
    for (puVar1 = *(undefined8 **)(param_1 + 0x490); puVar1 != (undefined8 *)(param_1 + 0x490);
        puVar1 = (undefined8 *)*puVar1) {
      fmod_playback_event_tick(param_1,puVar1[2],param_2);
    }
    uVar4 = FUN_1809b7870(param_1 + 0x280,param_2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    lVar2 = *(longlong *)(param_1 + 0x80);
    if (lVar2 != 0) {
      uVar3 = FUN_180957e60(param_1);
      *(undefined4 *)(lVar2 + 0x80) = uVar3;
    }
  }
  return 0;
}




/* FUN_18095b250 @ 0x18095b250 */

undefined8 FUN_18095b250(longlong param_1)

{
  undefined8 uVar1;
  
  if ((*(byte *)(param_1 + 0x2d8) & 1) == 0) {
    return 0x1c;
  }
  uVar1 = FUN_180992250(*(undefined8 *)(*(longlong *)(param_1 + 0x88) + 0xd0));
  if ((int)uVar1 == 0) {
    *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) & 0xfffffffe;
  }
  return uVar1;
}




/* FUN_18095b2a0 @ 0x18095b2a0 */

undefined8 FUN_18095b2a0(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  
  if (((*(char *)(param_1 + 0x5c) != '\0') ||
      (cVar1 = FUN_18099efa0(*(undefined8 *)(param_1 + 0x2c8)), cVar1 != '\0')) &&
     (uVar2 = FUN_18095b2f0(param_1), (int)uVar2 != 0)) {
    return uVar2;
  }
  if ((*(uint *)(param_1 + 0x2d8) >> 0xd & 1) == 0) {
    return 0;
  }
  uVar2 = FUN_18095be90(param_1);
  return uVar2;
}




/* FUN_18095b2f0 @ 0x18095b2f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18095b2f0(longlong param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 *puVar9;
  float *pfVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_2e8 [32];
  undefined1 local_2c8;
  uint local_2c4;
  undefined8 *local_2c0;
  undefined4 *local_2b8;
  longlong local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  int local_248;
  undefined8 local_244;
  undefined8 uStack_23c;
  undefined8 local_234;
  undefined8 uStack_22c;
  undefined4 local_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 local_c4 [8];
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 local_68 [48];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2e8;
  local_2a8 = 0;
  uStack_2a0 = 0;
  local_298 = 0;
  uStack_290 = 0;
  local_288 = 0;
  uStack_280 = 0;
  memset(&local_248,0,0x1d4);
  lVar13 = *(longlong *)(param_1 + 0x2c8);
  uVar2 = *(uint *)(param_1 + 0x58);
  uVar11 = 0;
  uVar1 = *(undefined1 *)(lVar13 + 0x781);
  lVar8 = (longlong)*(int *)(lVar13 + 0x550);
  local_248 = 0;
  local_2c4 = 0;
  local_a4 = *(undefined4 *)(param_1 + 0x28);
  uStack_a0 = *(undefined4 *)(param_1 + 0x2c);
  uStack_9c = *(undefined4 *)(param_1 + 0x30);
  uStack_98 = *(undefined4 *)(param_1 + 0x34);
  local_94 = *(undefined4 *)(param_1 + 0x38);
  uStack_90 = *(undefined4 *)(param_1 + 0x3c);
  uStack_8c = *(undefined4 *)(param_1 + 0x40);
  uStack_88 = *(undefined4 *)(param_1 + 0x44);
  local_84 = *(undefined4 *)(param_1 + 0x48);
  uStack_80 = *(undefined4 *)(param_1 + 0x4c);
  uStack_7c = *(undefined4 *)(param_1 + 0x50);
  uStack_78 = *(undefined4 *)(param_1 + 0x54);
  local_2c8 = uVar1;
  if (0 < *(int *)(lVar13 + 0x550)) {
    local_2b8 = local_c4;
    uVar16 = 1;
    local_2c0 = &local_244;
    local_2b0 = lVar8;
    uVar14 = uVar11;
    uVar15 = uVar11;
    do {
      if ((uVar2 & uVar16) != 0) {
        puVar9 = (undefined8 *)
                 FUN_1809b4af0((longlong)(int)uVar15 * 0x44 + 0x554 + lVar13,local_68,&local_a4,
                               uVar1);
        uVar6 = puVar9[1];
        lVar13 = *(longlong *)(param_1 + 0x2c8);
        local_2c4 = local_2c4 + 1;
        uVar11 = (ulonglong)local_2c4;
        *local_2c0 = *puVar9;
        local_2c0[1] = uVar6;
        uVar3 = *(undefined4 *)((longlong)puVar9 + 0x14);
        uVar4 = *(undefined4 *)(puVar9 + 3);
        uVar5 = *(undefined4 *)((longlong)puVar9 + 0x1c);
        *(undefined4 *)(local_2c0 + 2) = *(undefined4 *)(puVar9 + 2);
        *(undefined4 *)((longlong)local_2c0 + 0x14) = uVar3;
        *(undefined4 *)(local_2c0 + 3) = uVar4;
        *(undefined4 *)((longlong)local_2c0 + 0x1c) = uVar5;
        uVar3 = *(undefined4 *)((longlong)puVar9 + 0x24);
        uVar4 = *(undefined4 *)(puVar9 + 5);
        uVar5 = *(undefined4 *)((longlong)puVar9 + 0x2c);
        *(undefined4 *)(local_2c0 + 4) = *(undefined4 *)(puVar9 + 4);
        *(undefined4 *)((longlong)local_2c0 + 0x24) = uVar3;
        *(undefined4 *)(local_2c0 + 5) = uVar4;
        *(undefined4 *)((longlong)local_2c0 + 0x2c) = uVar5;
        local_2c0 = local_2c0 + 6;
        *local_2b8 = *(undefined4 *)(lVar13 + 0x590 + uVar14);
        local_2b8 = local_2b8 + 1;
      }
      local_248 = (int)uVar11;
      uVar15 = (ulonglong)((int)uVar15 + 1);
      uVar16 = uVar16 << 1 | (uint)((int)uVar16 < 0);
      uVar14 = uVar14 + 0x44;
      local_2b0 = local_2b0 + -1;
    } while (local_2b0 != 0);
    local_2b0 = 0;
  }
  lVar13 = 0;
  uVar16 = 1;
  if (local_248 == 1) {
    local_2a8 = local_244;
    uStack_2a0 = uStack_23c;
    local_298 = local_234;
    uStack_290 = uStack_22c;
    local_288 = CONCAT44(uStack_220,local_224);
    uStack_280 = CONCAT44(uStack_218,uStack_21c);
    goto LAB_18095b65e;
  }
  fVar18 = DAT_180b27598;
  if (lVar8 < 4) {
    if (0 < lVar8) goto LAB_18095b5f6;
  }
  else {
    pfVar10 = (float *)&local_244;
    lVar12 = (lVar8 - 4U >> 2) + 1;
    lVar13 = lVar12 * 4;
    do {
      fVar17 = fVar18;
      if (((uVar2 & uVar16) != 0) &&
         (fVar17 = pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10 + pfVar10[2] * pfVar10[2],
         fVar18 <= fVar17)) {
        fVar17 = fVar18;
      }
      fVar18 = fVar17;
      if (((uVar2 & uVar16 << 1) != 0) &&
         (fVar18 = pfVar10[0xc] * pfVar10[0xc] + pfVar10[0xd] * pfVar10[0xd] +
                   pfVar10[0xe] * pfVar10[0xe], fVar17 <= fVar18)) {
        fVar18 = fVar17;
      }
      fVar17 = fVar18;
      if (((uVar2 & uVar16 << 2) != 0) &&
         (fVar17 = pfVar10[0x18] * pfVar10[0x18] + pfVar10[0x19] * pfVar10[0x19] +
                   pfVar10[0x1a] * pfVar10[0x1a], fVar18 <= fVar17)) {
        fVar17 = fVar18;
      }
      fVar18 = fVar17;
      if (((uVar2 & uVar16 << 3) != 0) &&
         (fVar18 = pfVar10[0x24] * pfVar10[0x24] + pfVar10[0x25] * pfVar10[0x25] +
                   pfVar10[0x26] * pfVar10[0x26], fVar17 <= fVar18)) {
        fVar18 = fVar17;
      }
      uVar16 = uVar16 << 4 | uVar16 >> 0x1c;
      pfVar10 = pfVar10 + 0x30;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    if (lVar13 < lVar8) {
LAB_18095b5f6:
      pfVar10 = (float *)(&local_244 + lVar13 * 6);
      lVar8 = lVar8 - lVar13;
      do {
        fVar17 = fVar18;
        if (((uVar2 & uVar16) != 0) &&
           (fVar17 = *pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1] + pfVar10[2] * pfVar10[2],
           fVar18 <= fVar17)) {
          fVar17 = fVar18;
        }
        uVar16 = uVar16 << 1 | (uint)((int)uVar16 < 0);
        pfVar10 = pfVar10 + 0xc;
        lVar8 = lVar8 + -1;
        fVar18 = fVar17;
      } while (lVar8 != 0);
    }
  }
  local_288 = CONCAT44(local_288._4_4_,0x3f800000);
  uStack_280 = CONCAT44(uStack_280._4_4_,0x3f800000);
  uStack_2a0 = CONCAT44(uStack_2a0._4_4_,SQRT(fVar18));
LAB_18095b65e:
  local_278 = local_a4;
  uStack_274 = uStack_a0;
  uStack_270 = uStack_9c;
  uStack_26c = uStack_98;
  local_268 = local_94;
  uStack_264 = uStack_90;
  uStack_260 = uStack_8c;
  uStack_25c = uStack_88;
  local_258 = local_84;
  uStack_254 = uStack_80;
  uStack_250 = uStack_7c;
  uStack_24c = uStack_78;
  for (puVar9 = *(undefined8 **)(param_1 + 0x4c0);
      (*(undefined8 **)(param_1 + 0x4c0) <= puVar9 &&
      (puVar9 < *(undefined8 **)(param_1 + 0x4c0) + *(int *)(param_1 + 0x4c8))); puVar9 = puVar9 + 1
      ) {
    iVar7 = FUN_180998220(*puVar9,&local_2a8,&local_248);
    if (iVar7 != 0) {
      return;
    }
  }
  iVar7 = FUN_18095bf20(param_1);
  if (iVar7 == 0) {
    *(undefined4 *)(param_1 + 0x2f0) = 0xbf800000;
    for (puVar9 = *(undefined8 **)(param_1 + 0x270);
        (*(undefined8 **)(param_1 + 0x270) <= puVar9 &&
        (puVar9 < *(undefined8 **)(param_1 + 0x270) + *(int *)(param_1 + 0x278)));
        puVar9 = puVar9 + 1) {
      iVar7 = FUN_1809b90d0(*puVar9,param_1);
      if (iVar7 != 0) {
        return;
      }
    }
    iVar7 = FUN_1809b3850(param_1 + 0x378,param_1 + 0x28,*(undefined1 *)(param_1 + 0x5d));
    if ((iVar7 == 0) &&
       (iVar7 = FUN_1809b3850(param_1 + 0x3f8,param_1 + 0x28,*(undefined1 *)(param_1 + 0x5d)),
       iVar7 == 0)) {
      *(undefined1 *)(param_1 + 0x5c) = 0;
    }
  }
  return;
}




/* FUN_18095b760 @ 0x18095b760 */

int FUN_18095b760(longlong param_1)

{
  longlong *plVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  float fVar11;
  ulonglong local_res18;
  undefined8 local_res20;
  longlong local_48;
  uint local_40;
  byte local_3c;
  
  iVar4 = FUN_180957e60();
  if (iVar4 == 2) {
    return 0;
  }
  if (((*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x2c8) + 0x4c0) + 0x7a) & 1) == 0) &&
     (PTR_DAT_180ceb350[0x158] == '\0')) {
    local_48 = 0;
  }
  else {
    local_3c = (byte)(*(uint *)(param_1 + 0x2d8) >> 0xe) & 1;
    FUN_180842e60(&local_40);
    local_48 = param_1;
  }
  if (*(int *)(param_1 + 0x2e4) - 1U < 2) {
    iVar4 = FUN_18095c730(param_1,0);
    if (iVar4 != 0) goto LAB_18095bd57;
    if (1 < *(int *)(param_1 + 0x2e4) - 1U) goto LAB_18095b81b;
  }
  else {
LAB_18095b81b:
    uVar7 = *(uint *)(param_1 + 0x2d8) >> 0xb & 1;
    *(uint *)(param_1 + 0x2d8) =
         ~((uVar7 ^ 1) << 10) & (uVar7 << 10 | *(uint *)(param_1 + 0x2d8)) & 0xffffb7ff;
    iVar4 = FUN_18095cbc0(param_1,0);
    if ((iVar4 != 0) || (iVar4 = FUN_18095b2a0(param_1), iVar4 != 0)) goto LAB_18095bd57;
    if ((*(uint *)(param_1 + 0x2d8) >> 1 & 1) != 0) {
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x2b0) + 0x78);
      if (lVar8 == 0) {
        iVar4 = 0x1c;
        goto LAB_18095bd57;
      }
      local_res18 = 0;
      iVar4 = fmod_channelcontrol_get_delay(lVar8,0,&local_res18,0);
      if (iVar4 != 0) goto LAB_18095bd57;
      if (local_res18 < *(ulonglong *)(param_1 + 0x338)) {
        iVar4 = fmod_channelcontrol_set_paused(lVar8,1);
        goto joined_r0x00018095bb87;
      }
      goto LAB_18095bba9;
    }
    uVar9 = *(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x30);
    *(undefined8 *)(param_1 + 0x330) = uVar9;
    for (puVar10 = *(undefined8 **)(param_1 + 0x260);
        (*(undefined8 **)(param_1 + 0x260) <= puVar10 &&
        (puVar10 < *(undefined8 **)(param_1 + 0x260) + *(int *)(param_1 + 0x268)));
        puVar10 = puVar10 + 1) {
      iVar4 = FUN_1809b97f0(*puVar10);
      if (iVar4 != 0) goto LAB_18095bd57;
    }
    iVar4 = fmod_playback_scheduling_update(param_1 + 200,uVar9);
    if ((((iVar4 != 0) || (iVar4 = fmod_playback_instrument_seek(param_1 + 0x378,uVar9), iVar4 != 0)) ||
        (iVar4 = fmod_playback_instrument_seek(param_1 + 0x3f8,uVar9), iVar4 != 0)) ||
       (iVar4 = FUN_1809b7b40(param_1 + 0x280,uVar9), iVar4 != 0)) goto LAB_18095bd57;
    if (*(int *)(param_1 + 0x2e4) == 8) {
      lVar8 = *(longlong *)(param_1 + 0x2b8);
      if (lVar8 != 0) {
        uVar7 = *(uint *)(param_1 + 0x2d8);
LAB_18095b9ab:
        if ((uVar7 >> 6 & 1) != 0) {
          iVar4 = FUN_18094b250(lVar8,param_1);
          if (iVar4 != 0) goto LAB_18095bd57;
          *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) & 0xffffffbf;
        }
      }
LAB_18095b9c6:
      iVar4 = FUN_180956600(param_1,0);
      if (iVar4 != 0) goto LAB_18095bd57;
      goto LAB_18095bd54;
    }
    if (*(longlong *)(param_1 + 0x478) != 0) {
      local_res18 = 0;
      iVar4 = fmod_channelcontrol_get_delay(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),&local_res18,0,0)
      ;
      if (iVar4 != 0) goto LAB_18095bd57;
      if ((local_res18 == 0) || (local_res18 <= *(ulonglong *)(param_1 + 0x338))) {
        uVar9 = 1;
      }
      else {
        uVar9 = 0;
      }
      iVar4 = FUN_1809bb970(*(undefined8 *)(param_1 + 0x478),uVar9);
      if (iVar4 != 0) goto LAB_18095bd57;
    }
    if (*(ulonglong *)(param_1 + 0x340) != 0) {
      cVar3 = *(ulonglong *)(param_1 + 0x338) < *(ulonglong *)(param_1 + 0x340);
      local_res18 = CONCAT71(local_res18._1_7_,cVar3);
      if (((bool)cVar3) && (*(longlong *)(param_1 + 0x478) == 0)) {
        fmod_channelcontrol_is_playing(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),&local_res18);
        cVar3 = (char)local_res18;
      }
      if (cVar3 == '\0') {
        uVar7 = *(uint *)(param_1 + 0x2d8);
        if ((uVar7 >> 8 & 1) != 0) {
          lVar8 = *(longlong *)(param_1 + 0x2b8);
          if (lVar8 != 0) goto LAB_18095b9ab;
          goto LAB_18095b9c6;
        }
        *(uint *)(param_1 + 0x2d8) = uVar7 | 0x100;
      }
    }
    if ((((*(uint *)(*(longlong *)(param_1 + 0x88) + 0xf8) >> 1 & 1) == 0) ||
        ((*(uint *)(param_1 + 0x2d8) >> 0xf & 1) != 0)) ||
       ((*(ulonglong *)(param_1 + 0x348) != 0 &&
        (*(ulonglong *)(param_1 + 0x348) <= *(ulonglong *)(param_1 + 0x338))))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((((*(int *)(param_1 + 0x2e4) == 3) && (bVar2)) &&
        (plVar1 = (longlong *)(param_1 + 0x400), (longlong *)*plVar1 == plVar1)) &&
       ((*(longlong **)(param_1 + 0x408) == plVar1 &&
        (cVar3 = FUN_18094f6c0(param_1 + 200), cVar3 != '\0')))) {
      iVar6 = *(int *)(param_1 + 0x2e4);
      if ((*(longlong *)(param_1 + 0x2b8) != 0) && ((*(uint *)(param_1 + 0x2d8) >> 6 & 1) != 0)) {
        iVar4 = FUN_18094b250(*(longlong *)(param_1 + 0x2b8),param_1);
        if (iVar4 != 0) goto LAB_18095bd57;
        *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) & 0xffffffbf;
      }
      if (iVar6 - 1U < 2) {
        iVar4 = FUN_180956600(param_1,0);
      }
      else {
        if (*(int *)(param_1 + 0x2e4) != 3) goto LAB_18095bba9;
        iVar4 = FUN_180956860(param_1);
      }
joined_r0x00018095bb87:
      if (iVar4 != 0) goto LAB_18095bd57;
    }
LAB_18095bba9:
    if (((*(int *)(param_1 + 0x2e4) == 4) && (cVar3 = FUN_1809b5d10(param_1 + 0x280), cVar3 != '\0')
        ) && (iVar4 = FUN_1809567d0(param_1), iVar4 != 0)) goto LAB_18095bd57;
    if (*(int *)(param_1 + 0x2e4) == 5) {
      FUN_1809b2620(param_1 + 0x378,*(undefined8 *)(param_1 + 0x328),1);
      FUN_1809b2620(param_1 + 0x3f8,*(undefined8 *)(param_1 + 0x328),1);
      if (*(ulonglong *)(param_1 + 0x328) < *(ulonglong *)(*(longlong *)(param_1 + 0x2b0) + 0x30)) {
        *(undefined4 *)(param_1 + 0x2e4) = 6;
      }
    }
    if (*(int *)(param_1 + 0x2e4) == 6) {
      iVar4 = fmod_playback_instrument_stop(param_1 + 0x378);
      if ((iVar4 != 0) || (iVar4 = fmod_playback_instrument_stop(param_1 + 0x3f8), iVar4 != 0)) goto LAB_18095bd57;
      local_res18 = local_res18 & 0xffffffffffffff00;
      local_res20 = 0;
      iVar4 = fmod_channelcontrol_get_dsp(*(undefined8 *)(*(longlong *)(param_1 + 0x2b0) + 0x78),0xffffffff,
                            &local_res20);
      if ((iVar4 != 0) || (iVar4 = fmod_dsp_get_idle(local_res20,&local_res18), iVar4 != 0))
      goto LAB_18095bd57;
      if (((char)local_res18 != '\0') ||
         (fVar11 = (float)FUN_180949680(*(undefined8 *)(param_1 + 0x2b0)), fVar11 == 0.0)) {
        *(undefined4 *)(param_1 + 0x2e4) = 7;
      }
    }
    if (*(int *)(param_1 + 0x2e4) == 7) {
      iVar4 = fmod_playback_instrument_stop(param_1 + 0x378);
      if ((iVar4 != 0) || (iVar4 = fmod_playback_instrument_stop(param_1 + 0x3f8), iVar4 != 0)) goto LAB_18095bd57;
      if (*(int *)(param_1 + 0x4e8) == 0) {
        if ((*(longlong *)(param_1 + 0x2b8) != 0) && ((*(uint *)(param_1 + 0x2d8) >> 6 & 1) != 0)) {
          iVar4 = FUN_18094b250(*(longlong *)(param_1 + 0x2b8),param_1);
          if (iVar4 != 0) goto LAB_18095bd57;
          *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) & 0xffffffbf;
        }
        iVar4 = FUN_180956600(param_1,0);
        if (iVar4 != 0) goto LAB_18095bd57;
      }
    }
    lVar8 = *(longlong *)(param_1 + 0x80);
    if (lVar8 != 0) {
      uVar5 = FUN_180957e60(param_1);
      *(undefined4 *)(lVar8 + 0x80) = uVar5;
    }
  }
LAB_18095bd54:
  iVar4 = 0;
LAB_18095bd57:
  if (local_48 != 0) {
    iVar6 = FUN_180957e60();
    if (iVar6 == 2) {
      *(undefined4 *)(local_48 + 0x488) = 0;
    }
    else {
      FUN_180842e60(&local_res18);
      if (local_40 <= (uint)local_res18) {
        if (local_3c == 0) {
          *(uint *)(local_48 + 0x488) = (uint)local_res18 - local_40;
        }
        else {
          *(int *)(local_48 + 0x488) = *(int *)(local_48 + 0x488) + ((uint)local_res18 - local_40);
        }
      }
    }
  }
  return iVar4;
}




/* FUN_18095bdd0 @ 0x18095bdd0 */

undefined8 FUN_18095bdd0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  float fVar3;
  float local_res8;
  float local_resc;
  
  local_res8 = *(float *)(param_1 + 0x30c);
  if (local_res8 == DAT_180b27698) {
    local_res8 = *(float *)(param_1 + 0x304);
  }
  local_resc = *(float *)(param_1 + 0x310);
  fVar3 = local_resc;
  if (local_resc == DAT_180b27698) {
    fVar3 = *(float *)(param_1 + 0x308);
  }
  if ((fVar3 <= local_res8) && (local_res8 = local_resc, local_resc == DAT_180b27698)) {
    local_res8 = *(float *)(param_1 + 0x308);
  }
  if (local_resc == DAT_180b27698) {
    local_resc = *(float *)(param_1 + 0x308);
  }
  for (puVar2 = *(undefined8 **)(param_1 + 0x4c0);
      (*(undefined8 **)(param_1 + 0x4c0) <= puVar2 &&
      (puVar2 < *(undefined8 **)(param_1 + 0x4c0) + *(int *)(param_1 + 0x4c8))); puVar2 = puVar2 + 1
      ) {
    uVar1 = FUN_180998200(*puVar2,&local_res8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_18095be90 @ 0x18095be90 */

void FUN_18095be90(longlong param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  
  *(undefined4 *)(param_1 + 0x2f4) = 0x3f800000;
  iVar2 = FUN_180955d40(*(longlong *)(param_1 + 0x2b0) + 0x90,param_1 + 0x2f4);
  if (iVar2 == 0) {
    fVar1 = *(float *)(param_1 + 0x2f4);
    fVar3 = (float)FUN_180949680(*(undefined8 *)(param_1 + 0x2b0));
    *(float *)(param_1 + 0x2f4) = fVar3 * fVar1;
    iVar2 = FUN_180955d40(*(longlong *)(param_1 + 0x2b0) + 0x80,param_1 + 0x2f4);
    if (iVar2 == 0) {
      *(uint *)(param_1 + 0x2d8) = *(uint *)(param_1 + 0x2d8) & 0xffffdfff;
    }
  }
  return;
}




/* FUN_18095bf20 @ 0x18095bf20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18095bf20(longlong param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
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
  undefined1 auStack_198 [32];
  undefined8 local_178;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_e8 [8];
  ulonglong local_c8;
  
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  fVar20 = *(float *)(param_1 + 0x2fc);
  fVar19 = DAT_180b26e1c;
  local_160 = fVar20;
  if (*(float *)(param_1 + 0x300) != 0.0) {
    lVar11 = 0;
    fVar19 = 0.0;
    lVar10 = param_1 + 0x28;
    if (param_1 == 0) {
      lVar10 = lVar11;
    }
    FUN_1809a1de0(*(undefined8 *)(param_1 + 0x2c8),lVar10,local_e8,0);
    local_168 = 0.0;
    local_164 = 0.0;
    uVar4 = fmod_system_get_3d_settings(*(undefined8 *)(*(longlong *)(param_1 + 0x2c8) + 0x4c0),&local_168,
                          &local_164,0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    local_128 = *(float *)(param_1 + 0x28);
    local_148 = *(float *)(param_1 + 0x2c);
    local_158 = *(float *)(param_1 + 0x30);
    fStack_11c = *(float *)(param_1 + 0x34);
    lVar10 = *(longlong *)(param_1 + 0x2c8);
    lVar12 = (longlong)*(int *)(lVar10 + 0x550);
    fVar2 = *(float *)(param_1 + 0x38);
    fVar3 = *(float *)(param_1 + 0x3c);
    fStack_154 = local_158;
    fStack_150 = local_158;
    fStack_14c = local_158;
    fStack_144 = local_148;
    fStack_140 = local_148;
    fStack_13c = local_148;
    fStack_124 = local_148;
    fStack_120 = local_158;
    if (lVar12 < 4) {
      if (lVar12 < 1) goto LAB_18095c6b4;
      fVar23 = *(float *)(param_1 + 0x300);
    }
    else {
      fVar23 = *(float *)(param_1 + 0x300);
      puVar9 = (undefined8 *)(lVar10 + 0x5c8);
      fVar20 = (local_168 / local_164) * fVar23;
      do {
        lVar5 = -0x44;
        if (*(char *)((longlong)puVar9 + -0x34) == '\0') {
          lVar5 = -0x74;
        }
        fVar22 = local_158 - *(float *)(lVar5 + 8 + (longlong)puVar9);
        fVar18 = local_128 - (float)*(undefined8 *)(lVar5 + (longlong)puVar9);
        fVar21 = local_148 - (float)((ulonglong)*(undefined8 *)(lVar5 + (longlong)puVar9) >> 0x20);
        fVar13 = SQRT(fVar21 * fVar21 + fVar18 * fVar18 + fVar22 * fVar22);
        if (0.0 < fVar13) {
          fVar13 = DAT_180b26e1c / fVar13;
          fVar18 = fVar13 * fVar18;
          fVar21 = fVar13 * fVar21;
          fVar13 = fVar13 * fVar22;
        }
        else {
          fVar18 = 0.0;
          fVar21 = 0.0;
          fVar13 = 0.0;
        }
        fVar22 = 0.0;
        fVar14 = (fVar18 * fStack_11c + fVar21 * fVar2 + fVar13 * fVar3) * fVar20 + DAT_180b27420;
        if (fVar14 != 0.0) {
          local_178._4_4_ = (float)((ulonglong)puVar9[-0xd] >> 0x20);
          local_178._0_4_ = (float)puVar9[-0xd];
          fVar22 = ((fVar18 * (float)local_178 + fVar21 * local_178._4_4_ +
                    fVar13 * *(float *)(puVar9 + -0xc)) * fVar20 + DAT_180b27420) / fVar14;
          if (fVar22 <= 0.0) {
            fVar22 = 0.0;
          }
        }
        pfVar1 = local_e8 + lVar11;
        puVar8 = puVar9;
        if (*(char *)(puVar9 + 2) == '\0') {
          puVar8 = puVar9 + -6;
        }
        fVar14 = local_158 - *(float *)(puVar8 + 1);
        fVar18 = *(float *)(param_1 + 0x28) - (float)*puVar8;
        fVar21 = local_148 - (float)((ulonglong)*puVar8 >> 0x20);
        fVar13 = SQRT(fVar21 * fVar21 + fVar18 * fVar18 + fVar14 * fVar14);
        if (0.0 < fVar13) {
          fVar13 = DAT_180b26e1c / fVar13;
          fVar18 = fVar13 * fVar18;
          fVar21 = fVar13 * fVar21;
          fVar13 = fVar13 * fVar14;
        }
        else {
          fVar18 = 0.0;
          fVar21 = 0.0;
          fVar13 = 0.0;
        }
        fVar14 = 0.0;
        fVar15 = (fVar18 * fStack_11c + fVar21 * fVar2 + fVar13 * fVar3) * fVar20 + DAT_180b27420;
        if (fVar15 != 0.0) {
          local_178._4_4_ = (float)((ulonglong)*(undefined8 *)((longlong)puVar9 + -0x24) >> 0x20);
          local_178._0_4_ = (float)*(undefined8 *)((longlong)puVar9 + -0x24);
          fVar14 = ((fVar18 * (float)local_178 + fVar21 * local_178._4_4_ +
                    fVar13 * *(float *)((longlong)puVar9 + -0x1c)) * fVar20 + DAT_180b27420) /
                   fVar15;
          if (fVar14 <= 0.0) {
            fVar14 = 0.0;
          }
        }
        lVar5 = lVar11 + 1;
        lVar6 = 0x44;
        if (*(char *)((longlong)puVar9 + 0x54) == '\0') {
          lVar6 = 0x14;
        }
        fVar15 = local_158 - *(float *)(lVar6 + 8 + (longlong)puVar9);
        fVar18 = *(float *)(param_1 + 0x28) - (float)*(undefined8 *)(lVar6 + (longlong)puVar9);
        fVar21 = local_148 - (float)((ulonglong)*(undefined8 *)(lVar6 + (longlong)puVar9) >> 0x20);
        fVar13 = SQRT(fVar21 * fVar21 + fVar18 * fVar18 + fVar15 * fVar15);
        if (0.0 < fVar13) {
          fVar13 = DAT_180b26e1c / fVar13;
          fVar18 = fVar13 * fVar18;
          fVar21 = fVar13 * fVar21;
          fVar13 = fVar13 * fVar15;
        }
        else {
          fVar18 = 0.0;
          fVar21 = 0.0;
          fVar13 = 0.0;
        }
        fVar15 = 0.0;
        fVar16 = (fVar18 * fStack_11c + fVar21 * fVar2 + fVar13 * fVar3) * fVar20 + DAT_180b27420;
        if (fVar16 != 0.0) {
          local_178._4_4_ = (float)((ulonglong)puVar9[4] >> 0x20);
          local_178._0_4_ = (float)puVar9[4];
          fVar15 = ((fVar18 * (float)local_178 + fVar21 * local_178._4_4_ +
                    fVar13 * *(float *)(puVar9 + 5)) * fVar20 + DAT_180b27420) / fVar16;
          if (fVar15 <= 0.0) {
            fVar15 = 0.0;
          }
        }
        lVar6 = lVar11 + 2;
        lVar7 = 0x88;
        uVar4 = *(undefined8 *)((longlong)puVar9 + 100);
        if (*(char *)(puVar9 + 0x13) == '\0') {
          lVar7 = 0x58;
        }
        fVar16 = local_158 - *(float *)(lVar7 + 8 + (longlong)puVar9);
        fVar18 = *(float *)(param_1 + 0x28) - (float)*(undefined8 *)(lVar7 + (longlong)puVar9);
        fVar21 = local_148 - (float)((ulonglong)*(undefined8 *)(lVar7 + (longlong)puVar9) >> 0x20);
        fVar13 = SQRT(fVar21 * fVar21 + fVar18 * fVar18 + fVar16 * fVar16);
        if (0.0 < fVar13) {
          fVar13 = DAT_180b26e1c / fVar13;
          fVar18 = fVar13 * fVar18;
          fVar21 = fVar13 * fVar21;
          fVar13 = fVar13 * fVar16;
        }
        else {
          fVar18 = 0.0;
          fVar21 = 0.0;
          fVar13 = 0.0;
        }
        fVar16 = 0.0;
        fVar17 = (fVar18 * fStack_11c + fVar21 * fVar2 + fVar13 * fVar3) * fVar20 + DAT_180b27420;
        if (fVar17 != 0.0) {
          local_178._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
          local_178._0_4_ = (float)uVar4;
          fVar16 = ((fVar18 * (float)local_178 + fVar21 * local_178._4_4_ +
                    fVar13 * *(float *)((longlong)puVar9 + 0x6c)) * fVar20 + DAT_180b27420) / fVar17
          ;
          if (fVar16 <= 0.0) {
            fVar16 = 0.0;
          }
        }
        lVar7 = lVar11 + 3;
        puVar9 = puVar9 + 0x22;
        lVar11 = lVar11 + 4;
        fVar19 = fVar19 + fVar22 * *pfVar1 + fVar14 * local_e8[lVar5] + fVar15 * local_e8[lVar6] +
                 fVar16 * local_e8[lVar7];
      } while (lVar11 < lVar12 + -3);
      fVar20 = local_160;
      local_178 = uVar4;
      local_15c = fVar23;
      if (lVar12 <= lVar11) goto LAB_18095c6b4;
    }
    puVar9 = (undefined8 *)(lVar11 * 0x44 + 0x554 + lVar10);
    fVar23 = (local_168 / local_164) * fVar23;
    do {
      uVar4 = *(undefined8 *)((longlong)puVar9 + 0xc);
      puVar8 = puVar9 + 6;
      if (*(char *)(puVar9 + 8) == '\0') {
        puVar8 = puVar9;
      }
      fVar21 = local_158 - *(float *)(puVar8 + 1);
      fVar13 = local_128 - (float)*puVar8;
      fVar18 = local_148 - (float)((ulonglong)*puVar8 >> 0x20);
      fVar20 = SQRT(fVar18 * fVar18 + fVar13 * fVar13 + fVar21 * fVar21);
      if (0.0 < fVar20) {
        fVar20 = DAT_180b26e1c / fVar20;
        fVar13 = fVar20 * fVar13;
        fVar18 = fVar20 * fVar18;
        fVar20 = fVar20 * fVar21;
      }
      else {
        fVar13 = 0.0;
        fVar18 = 0.0;
        fVar20 = 0.0;
      }
      fVar21 = 0.0;
      fVar22 = (fVar13 * fStack_11c + fVar18 * fVar2 + fVar20 * fVar3) * fVar23 + DAT_180b27420;
      if (fVar22 != 0.0) {
        local_178._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
        local_178._0_4_ = (float)uVar4;
        fVar21 = ((fVar13 * (float)local_178 + fVar18 * local_178._4_4_ +
                  fVar20 * *(float *)((longlong)puVar9 + 0x14)) * fVar23 + DAT_180b27420) / fVar22;
        if (fVar21 <= 0.0) {
          fVar21 = 0.0;
        }
      }
      pfVar1 = local_e8 + lVar11;
      puVar9 = (undefined8 *)((longlong)puVar9 + 0x44);
      lVar11 = lVar11 + 1;
      fVar19 = fVar19 + fVar21 * *pfVar1;
      fVar20 = local_160;
      local_178 = uVar4;
    } while (lVar11 < lVar12);
  }
LAB_18095c6b4:
  *(float *)(param_1 + 0x2fc) = fVar19;
  if ((fVar19 != fVar20) && (*(longlong *)(param_1 + 0x2b0) != 0)) {
    fVar19 = fVar19 * *(float *)(param_1 + 0x2f8);
    fVar20 = 0.0;
    if ((0.0 <= fVar19) && (fVar20 = fVar19, DAT_180b273b0 <= fVar19)) {
      fVar20 = DAT_180b273b0;
    }
    uVar4 = FUN_18094b630(*(longlong *)(param_1 + 0x2b0),fVar20);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  return 0;
}




/* FUN_18095c730 @ 0x18095c730 */

undefined8 FUN_18095c730(longlong param_1,uint param_2)

{
  longlong *plVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  byte bVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  longlong local_res8;
  undefined1 local_68 [80];
  
  if ((*(longlong *)(param_1 + 0x350) == 0) && (*(longlong *)(param_1 + 0x480) != 0)) {
    lVar7 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1 + 8);
    uVar8 = FUN_180992500(*(undefined8 *)(lVar7 + 0xd0),&local_res8);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    if ((int)local_res8 == 2) {
      if (*(int *)(param_1 + 0x2e4) != 1) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x2e4) = 2;
      FUN_180842e40(param_1 + 0x2ec);
      lVar7 = *(longlong *)(param_1 + 0x80);
      if (lVar7 == 0) {
        return 0;
      }
      uVar6 = FUN_180957e60(param_1);
      *(undefined4 *)(lVar7 + 0x80) = uVar6;
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x2e4) = 3;
  uVar8 = FUN_180959c50(param_1);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  plVar12 = (longlong *)0x0;
  plVar1 = (longlong *)(param_1 + 0x240);
  plVar9 = (longlong *)(*plVar1 + -0x18);
  if (*plVar1 == 0) {
    plVar9 = plVar12;
  }
  plVar4 = plVar12;
  if (plVar9 != (longlong *)0x0) {
    plVar4 = plVar9 + 3;
  }
  while (plVar4 != plVar1) {
    plVar9 = plVar4 + -3;
    if (plVar4 == (longlong *)0x0) {
      plVar9 = plVar12;
    }
    uVar8 = FUN_1809b8100(plVar9);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    if (plVar4 == plVar1) break;
    plVar9 = (longlong *)(*plVar4 + -0x18);
    if (*plVar4 == 0) {
      plVar9 = plVar12;
    }
    plVar4 = plVar12;
    if (plVar9 != (longlong *)0x0) {
      plVar4 = plVar9 + 3;
    }
  }
  plVar9 = (longlong *)(*plVar1 + -0x18);
  if (*plVar1 == 0) {
    plVar9 = plVar12;
  }
  plVar4 = plVar12;
  if (plVar9 != (longlong *)0x0) {
    plVar4 = plVar9 + 3;
  }
  while (plVar4 != plVar1) {
    plVar9 = plVar4 + -3;
    if (plVar4 == (longlong *)0x0) {
      plVar9 = plVar12;
    }
    uVar8 = FUN_1809b9770(plVar9,1);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    if (plVar4 == plVar1) break;
    plVar9 = (longlong *)(*plVar4 + -0x18);
    if (*plVar4 == 0) {
      plVar9 = plVar12;
    }
    plVar4 = plVar12;
    if (plVar9 != (longlong *)0x0) {
      plVar4 = plVar9 + 3;
    }
  }
  uVar8 = FUN_180996190(param_1 + 8,10);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_180996190(param_1 + 8,0x1e);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar8 = FUN_180996190(param_1 + 8,0x1f);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  lVar7 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1 + 8);
  if ((*(uint *)(lVar7 + 0xf8) >> 4 & 1) != 0) {
    puVar11 = (undefined8 *)(param_1 + 0x490);
    for (puVar3 = (undefined8 *)*puVar11; puVar3 != puVar11; puVar3 = (undefined8 *)*puVar3) {
      if ((*(byte *)((longlong)puVar3 + 0x1c) & 1) != 0) {
        if (*(int *)(puVar3[2] + 0xd0) != 0) {
          *(uint *)((longlong)puVar3 + 0x1c) = *(uint *)((longlong)puVar3 + 0x1c) | 0x20;
          bVar5 = FUN_180990920(puVar3[2] + 200,param_1);
          *(uint *)((longlong)puVar3 + 0x1c) =
               ((uint)bVar5 << 6 | *(uint *)((longlong)puVar3 + 0x1c)) & ~((bVar5 ^ 1) << 6);
        }
        if (puVar3 == puVar11) break;
      }
    }
  }
  fmod_playback_sched_op_17(param_1 + 200,local_68);
  lVar7 = *(longlong *)(param_1 + 0x88);
  for (uVar10 = *(ulonglong *)(lVar7 + 0xa0);
      (*(ulonglong *)(lVar7 + 0xa0) <= uVar10 &&
      (uVar10 < (longlong)*(int *)(lVar7 + 0xa8) * 0x10 + *(ulonglong *)(lVar7 + 0xa0)));
      uVar10 = uVar10 + 0x10) {
    local_res8 = 0;
    uVar8 = fmod_playback_event_process(param_1,uVar10,&local_res8);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar2 = *(uint *)(local_res8 + 0x1c);
    *(uint *)(local_res8 + 0x1c) = uVar2 | 0x80;
    if ((((uVar2 & 0x20) == 0) || ((uVar2 & 0x40) != 0)) &&
       (uVar8 = FUN_1809aa470(local_68,local_res8,1), (int)uVar8 != 0)) {
      return uVar8;
    }
  }
  uVar8 = FUN_180952790(param_1 + 200);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  for (puVar11 = *(undefined8 **)(param_1 + 0x4c0);
      (*(undefined8 **)(param_1 + 0x4c0) <= puVar11 &&
      (puVar11 < *(undefined8 **)(param_1 + 0x4c0) + *(int *)(param_1 + 0x4c8)));
      puVar11 = puVar11 + 1) {
    uVar8 = FUN_1809974f0(*puVar11);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
  }
  uVar8 = FUN_1809493e0(*(undefined8 *)(param_1 + 0x2b0),
                        *(uint *)(param_1 + 0x2d8) >> 0xc & 0xffffff01);
  if ((int)uVar8 == 0) {
    lVar7 = *(longlong *)(param_1 + 0x80);
    if (lVar7 != 0) {
      uVar6 = FUN_180957e60(param_1);
      *(undefined4 *)(lVar7 + 0x80) = uVar6;
    }
    puVar11 = *(undefined8 **)(param_1 + 0x480);
    if (puVar11 == (undefined8 *)0x0) {
      return 0;
    }
    uVar8 = (**(code **)*puVar11)(puVar11,param_1,(param_2 & 0xff) * 8 + 8,0);
    return uVar8;
  }
  return uVar8;
}




/* FUN_18095cae0 @ 0x18095cae0 */

undefined8 FUN_18095cae0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong *plVar5;
  
  iVar4 = *(int *)(param_1 + 0x488);
  lVar1 = *(longlong *)(param_1 + 0x4a0);
  plVar5 = (longlong *)0x0;
  plVar3 = (longlong *)(lVar1 + -0x70);
  if (lVar1 == 0) {
    plVar3 = plVar5;
  }
  plVar2 = plVar5;
  if (plVar3 != (longlong *)0x0) {
    plVar2 = plVar3 + 0xe;
  }
  while (plVar2 != (longlong *)(param_1 + 0x4a0)) {
    plVar3 = plVar2 + -0xe;
    if (plVar2 == (longlong *)0x0) {
      plVar3 = plVar5;
    }
    FUN_18095cae0(plVar3);
    plVar3 = plVar2 + 0x83;
    if (plVar2 == (longlong *)0x0) {
      plVar3 = (longlong *)&DAT_00000488;
    }
    iVar4 = iVar4 + (int)*plVar3;
    plVar3 = (longlong *)(*plVar2 + -0x70);
    if (*plVar2 == 0) {
      plVar3 = plVar5;
    }
    plVar2 = plVar5;
    if (plVar3 != (longlong *)0x0) {
      plVar2 = plVar3 + 0xe;
    }
  }
  *(int *)(param_1 + 0x48c) = iVar4;
  if (*(longlong *)(param_1 + 0x2b8) != 0) {
    FUN_1809467e0(*(longlong *)(param_1 + 0x2b8),iVar4);
  }
  return 0;
}




/* FUN_18095cbc0 @ 0x18095cbc0 */

undefined8 FUN_18095cbc0(longlong param_1,char param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  int iVar3;
  char cVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 *puVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 local_res8;
  undefined8 local_res18 [2];
  
  lVar10 = *(longlong *)(param_1 + 0x4e0);
  local_res18[0] = 0;
  local_res8 = 0;
  uVar5 = fmod_system_get_master_channel_group(*(undefined8 *)(*(longlong *)(param_1 + 0x2c8) + 0x4c0),&local_res8);
  if (((int)uVar5 == 0) && (uVar5 = fmod_channelcontrol_get_dsp_clock(local_res8,local_res18,0), (int)uVar5 == 0)) {
    puVar11 = (undefined8 *)(lVar10 + 0x20);
    while( true ) {
      puVar1 = puVar11 + -4;
      if ((puVar1 < *(undefined8 **)(param_1 + 0x4e0)) ||
         (*(undefined8 **)(param_1 + 0x4e0) + (longlong)*(int *)(param_1 + 0x4e8) * 7 <= puVar1))
      break;
      if ((param_2 == '\0') &&
         (cVar4 = FUN_18095a930(*puVar11,puVar11[2],local_res18[0]), cVar4 == '\0')) {
        puVar11 = puVar11 + 7;
      }
      else {
        plVar2 = *(longlong **)(param_1 + 0x480);
        if ((plVar2 != (longlong *)0x0) &&
           (uVar5 = (**(code **)(*plVar2 + 0x10))
                              (plVar2,param_1,puVar1,puVar11 + -2,*puVar11,
                               *(undefined4 *)(puVar11 + 1)), (int)uVar5 != 0)) {
          return uVar5;
        }
        iVar3 = (int)(((longlong)puVar11 + (-0x20 - *(longlong *)(param_1 + 0x4e0))) / 0x38);
        if ((iVar3 < 0) || (*(int *)(param_1 + 0x4e8) <= iVar3)) {
          return 0x1c;
        }
        FUN_18091bc50(*(longlong *)(param_1 + 0x4e0) + 0x10 + (longlong)iVar3 * 0x38);
        iVar6 = (*(int *)(param_1 + 0x4e8) - iVar3) + -1;
        if (0 < iVar6) {
          iVar9 = 0;
          lVar10 = *(longlong *)(param_1 + 0x4e0) + (longlong)iVar3 * 0x38;
          lVar12 = (longlong)iVar6;
          if (0 < iVar6) {
            lVar8 = lVar10 + 0x1c;
            do {
              *(undefined8 *)(lVar8 + -4) = 0;
              *(undefined8 *)(lVar8 + -0xc) = 0;
              *(undefined8 *)(lVar8 + 0x14) = *(undefined8 *)(lVar8 + 0x4c);
              *(undefined4 *)(lVar8 + -0x1c) = *(undefined4 *)(lVar8 + 0x1c);
              *(undefined4 *)(lVar8 + -0x18) = *(undefined4 *)(lVar8 + 0x20);
              *(undefined4 *)(lVar8 + -0x14) = *(undefined4 *)(lVar8 + 0x24);
              *(undefined4 *)(lVar8 + -0x10) = *(undefined4 *)(lVar8 + 0x28);
              if (*(int *)(lVar8 + 0x34) < 1) {
                puVar7 = &DAT_180a6d643;
              }
              else {
                puVar7 = *(undefined1 **)(lVar8 + 0x2c);
              }
              FUN_180929f50(lVar8 + -0xc,puVar7);
              *(undefined8 *)(lVar8 + 4) = *(undefined8 *)(lVar8 + 0x3c);
              *(undefined4 *)(lVar8 + 0xc) = *(undefined4 *)(lVar8 + 0x44);
              FUN_18091bc50((longlong)iVar9 * 0x38 + 0x48 + lVar10);
              iVar9 = iVar9 + 1;
              lVar12 = lVar12 + -1;
              lVar8 = lVar8 + 0x38;
            } while (lVar12 != 0);
          }
        }
        *(int *)(param_1 + 0x4e8) = *(int *)(param_1 + 0x4e8) + -1;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_18095ce00 @ 0x18095ce00 */

undefined8 FUN_18095ce00(longlong param_1,undefined1 *param_2)

{
  longlong *plVar1;
  float fVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 uVar5;
  float *pfVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  float fVar11;
  char local_res8 [8];
  char local_res18 [16];
  
  local_res8[0] = '\0';
  uVar5 = fmod_playback_scheduling_tick(param_1 + 200,local_res8);
  if ((int)uVar5 == 0) {
    if (local_res8[0] == (char)uVar5) {
LAB_18095cfde:
      *param_2 = 0;
    }
    else {
      plVar10 = (longlong *)0x0;
      plVar1 = (longlong *)(param_1 + 0x250);
      plVar9 = (longlong *)(*plVar1 + -8);
      if (*plVar1 == 0) {
        plVar9 = plVar10;
      }
      plVar3 = plVar10;
      if (plVar9 != (longlong *)0x0) {
        plVar3 = plVar9 + 1;
      }
      while (plVar3 != plVar1) {
        plVar9 = plVar3 + 2;
        if (plVar3 == (longlong *)0x0) {
          plVar9 = (longlong *)&DAT_00000018;
        }
        if ((*(uint *)(*plVar9 + 0x34) >> 1 & 1) == 0) {
          plVar8 = plVar3 + -1;
          if (plVar3 == (longlong *)0x0) {
            plVar8 = plVar10;
          }
          cVar4 = FUN_1809b8310(plVar8);
          if (cVar4 == '\0') goto LAB_18095cfde;
          fVar11 = *(float *)(*plVar9 + 0x40);
          if (fVar11 != 0.0) {
            pfVar6 = (float *)(plVar3 + 4);
            if (plVar3 == (longlong *)0x0) {
              pfVar6 = (float *)&DAT_00000028;
            }
            fVar2 = *pfVar6;
            fVar11 = (float)FUN_180945600(*plVar9,fVar2 + fVar11);
            if (fVar11 != fVar2) goto LAB_18095cfde;
          }
          if (plVar3 == plVar1) break;
        }
        plVar9 = (longlong *)(*plVar3 + -8);
        if (*plVar3 == 0) {
          plVar9 = plVar10;
        }
        plVar3 = plVar10;
        if (plVar9 != (longlong *)0x0) {
          plVar3 = plVar9 + 1;
        }
      }
      plVar1 = (longlong *)(param_1 + 0x400);
      plVar9 = (longlong *)(*plVar1 + -0x20);
      if (*plVar1 == 0) {
        plVar9 = plVar10;
      }
      plVar3 = plVar10;
      if (plVar9 != (longlong *)0x0) {
        plVar3 = plVar9 + 4;
      }
      while (plVar3 != plVar1) {
        plVar9 = plVar3 + -4;
        if (plVar3 == (longlong *)0x0) {
          plVar9 = plVar10;
        }
        lVar7 = (**(code **)*plVar9)(plVar9);
        if (*(int *)(lVar7 + 0x60) == 0) {
          if (((*(int *)(lVar7 + 100) == 0) && (*(int *)(lVar7 + 0x68) == 0)) &&
             (*(int *)(lVar7 + 0x6c) == 0)) {
            local_res18[0] = '\0';
            uVar5 = (**(code **)(*plVar9 + 0x58))(plVar9,local_res18);
            if ((int)uVar5 != 0) {
              return uVar5;
            }
            if (local_res18[0] == '\0') goto LAB_18095cfde;
          }
          if (plVar3 == plVar1) break;
        }
        plVar9 = (longlong *)(*plVar3 + -0x20);
        if (*plVar3 == 0) {
          plVar9 = plVar10;
        }
        plVar3 = plVar10;
        if (plVar9 != (longlong *)0x0) {
          plVar3 = plVar9 + 4;
        }
      }
      *param_2 = 1;
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_18095d020 @ 0x18095d020 */

undefined8 * FUN_18095d020(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}




/* FUN_18095d040 @ 0x18095d040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_18095d040(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined1 auStack_58 [32];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  local_38 = 0;
  iVar4 = FUN_180981230(&local_38,param_1[2]);
  if (iVar4 == 0) {
    lVar7 = (longlong)(int)param_1[1];
    lVar2 = *(longlong *)(param_2 + 0x18);
    iVar4 = -*(int *)((longlong)param_1 + 0xc);
    if (-*(int *)((longlong)param_1 + 0xc) < 0) {
      iVar4 = *(int *)((longlong)param_1 + 0xc);
    }
    iVar8 = (int)param_1[1] + 1;
    if (iVar4 < iVar8) {
      iVar6 = (int)((float)iVar4 * DAT_180b26f2c);
      iVar4 = iVar8;
      if (iVar8 <= iVar6) {
        iVar4 = iVar6;
      }
      if (iVar4 < 2) {
        iVar6 = 2;
      }
      else if (iVar6 < iVar8) {
        iVar6 = iVar8;
      }
      iVar4 = fmod_memory_resize_2(param_1,iVar6);
      if (iVar4 != 0) goto LAB_18095d121;
    }
    lVar3 = *param_1;
    puVar1 = (undefined8 *)(lVar3 + lVar7 * 0x18);
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined8 *)(lVar3 + 0x10 + lVar7 * 0x18) = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    local_30 = *(undefined8 *)(lVar2 + 0x10);
    uStack_28 = *(undefined8 *)(lVar2 + 0x18);
    lVar3 = *param_1;
    uVar5 = FUN_180945560(&local_30);
    *(undefined8 *)(lVar3 + lVar7 * 0x18) = uVar5;
    *(longlong *)(lVar3 + 8 + lVar7 * 0x18) = param_2;
    *(undefined4 *)(lVar3 + 0x10 + lVar7 * 0x18) = *(undefined4 *)(lVar2 + 0x4c);
    iVar4 = 0;
  }
LAB_18095d121:
  FUN_180981280(&local_38);
  return iVar4;
}




/* FUN_18095d150 @ 0x18095d150 */

undefined8 FUN_18095d150(undefined8 *param_1,int *param_2,int *param_3)

{
  undefined8 uVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 1)) {
    piVar2 = (int *)*param_1;
    lVar3 = 0;
    do {
      if ((*piVar2 == *param_2) && (piVar2[1] == param_2[1])) {
        *param_3 = iVar4;
        uVar1 = 0x4a;
        if (-1 < iVar4) {
          uVar1 = 0;
        }
        return uVar1;
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 1;
      piVar2 = piVar2 + 6;
    } while (lVar3 < *(int *)(param_1 + 1));
  }
  *param_3 = -1;
  return 0x4a;
}




/* FUN_18095d1c0 @ 0x18095d1c0 */

undefined8 * FUN_18095d1c0(longlong *param_1,undefined8 *param_2,int param_3)

{
  *param_2 = *(undefined8 *)(*param_1 + (longlong)param_3 * 0x18);
  return param_2;
}




/* FUN_18095d1e0 @ 0x18095d1e0 */

undefined8 FUN_18095d1e0(longlong *param_1,int param_2)

{
  return *(undefined8 *)(*(longlong *)(*param_1 + 8 + (longlong)param_2 * 0x18) + 0x18);
}




/* FUN_18095d200 @ 0x18095d200 */

undefined8 FUN_18095d200(longlong *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  longlong lVar1;
  
  if ((-1 < param_2) && (param_2 < (int)param_1[1])) {
    lVar1 = *param_1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar1 + 0x10 + (longlong)param_2 * 0x18);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(*(longlong *)(lVar1 + 8 + (longlong)param_2 * 0x18) + 0x28);
    }
    return 0;
  }
  return 0x1c;
}




/* FUN_18095d240 @ 0x18095d240 */

undefined8 FUN_18095d240(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x10) = param_2;
  return 0;
}




/* FUN_18095d250 @ 0x18095d250 */

ulonglong FUN_18095d250(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  int iVar8;
  undefined8 local_res8;
  
  uVar7 = 0;
  local_res8 = 0;
  uVar1 = FUN_180981230(&local_res8,param_1[2]);
  if (uVar1 == 0) {
    iVar8 = (int)param_1[1];
    uVar1 = 0;
    if (0 < iVar8) {
      plVar2 = (longlong *)(*param_1 + 8);
      uVar3 = uVar7;
      uVar5 = uVar7;
      do {
        uVar1 = (uint)uVar3;
        if (*plVar2 == param_2) break;
        uVar1 = uVar1 + 1;
        uVar3 = (ulonglong)uVar1;
        uVar5 = uVar5 + 1;
        plVar2 = plVar2 + 3;
      } while ((longlong)uVar5 < (longlong)iVar8);
    }
    if ((-1 < (int)uVar1) && ((int)uVar1 < iVar8)) {
      iVar8 = (iVar8 - uVar1) + -1;
      if (0 < iVar8) {
        lVar4 = (longlong)iVar8;
        puVar6 = (undefined4 *)(*param_1 + (longlong)(int)uVar1 * 0x18);
        do {
          *puVar6 = puVar6[6];
          puVar6[1] = puVar6[7];
          puVar6[2] = puVar6[8];
          puVar6[3] = puVar6[9];
          *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(puVar6 + 10);
          lVar4 = lVar4 + -1;
          puVar6 = puVar6 + 6;
        } while (lVar4 != 0);
      }
      *(int *)(param_1 + 1) = (int)param_1[1] + -1;
      goto LAB_18095d2f8;
    }
    uVar1 = 0x1c;
  }
  uVar7 = (ulonglong)uVar1;
LAB_18095d2f8:
  FUN_180981280(&local_res8);
  return uVar7;
}




/* FUN_18095d320 @ 0x18095d320 */

undefined8 FUN_18095d320(longlong *param_1,int *param_2,undefined4 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  int *piVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  
  uVar3 = 0;
  if (0 < (int)param_1[1]) {
    piVar2 = (int *)*param_1;
    uVar5 = uVar3;
    do {
      iVar4 = (int)uVar5;
      if ((*piVar2 == *param_2) && (piVar2[1] == param_2[1])) {
        if (iVar4 < 0) {
          return 0;
        }
        uVar1 = FUN_1809b9640(*(undefined8 *)(*param_1 + 8 + (longlong)iVar4 * 0x18),param_3,param_4
                             );
        return uVar1;
      }
      uVar5 = (ulonglong)(iVar4 + 1);
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 6;
    } while ((longlong)uVar3 < (longlong)(int)param_1[1]);
  }
  return 0;
}




/* FUN_18095d390 @ 0x18095d390 */

undefined8 FUN_18095d390(longlong *param_1,int param_2,undefined4 param_3)

{
  if ((-1 < param_2) && (param_2 < (int)param_1[1])) {
    *(undefined4 *)(*param_1 + 0x10 + (longlong)param_2 * 0x18) = param_3;
    return 0;
  }
  return 0x1c;
}




/* FUN_18095d3c0 @ 0x18095d3c0 */

int FUN_18095d3c0(longlong param_1,int param_2,longlong param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *_Src;
  longlong lVar6;
  longlong local_res8;
  undefined8 local_res20;
  undefined4 local_38;
  undefined4 uStack_34;
  longlong lStack_30;
  longlong local_28;
  
  local_res20 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    iVar3 = 0x1e;
  }
  else {
    iVar3 = FUN_180981080(*(int *)(param_1 + 8),&local_res8);
    if ((iVar3 == 0) && (iVar3 = FUN_180981230(&local_res20,local_res8), iVar3 == 0)) {
      if ((-1 < param_2) && (param_2 <= *(int *)(param_1 + 0x28))) {
        FUN_18095d020(&local_38);
        local_28 = *(longlong *)(param_3 + 0x18);
        uStack_34 = *(undefined4 *)(local_28 + 0x4c);
        lStack_30 = param_3;
        if (param_2 <= *(int *)(param_1 + 0x28)) {
          iVar3 = *(int *)(param_1 + 0x2c);
          iVar4 = *(int *)(param_1 + 0x28) + 1;
          iVar5 = -iVar3;
          if (-1 < iVar3) {
            iVar5 = iVar3;
          }
          if (iVar5 < iVar4) {
            iVar5 = -iVar3;
            if (-1 < iVar3) {
              iVar5 = iVar3;
            }
            iVar5 = (int)((float)iVar5 * DAT_180b26f2c);
            iVar3 = iVar5;
            if (iVar5 < iVar4) {
              iVar3 = iVar4;
            }
            if (iVar3 < 2) {
              iVar5 = 2;
            }
            else if (iVar5 < iVar4) {
              iVar5 = iVar4;
            }
            iVar3 = fmod_memory_resize_16(param_1 + 0x20,iVar5);
            if (iVar3 != 0) goto LAB_18095d55c;
          }
          iVar3 = *(int *)(param_1 + 0x28) - param_2;
          lVar6 = (longlong)param_2 * 0x18;
          if (0 < iVar3) {
            _Src = (void *)(*(longlong *)(param_1 + 0x20) + lVar6);
            memmove((void *)((longlong)_Src + 0x18),_Src,(longlong)iVar3 * 0x18);
          }
          lVar2 = *(longlong *)(param_1 + 0x20);
          puVar1 = (undefined8 *)(lVar6 + lVar2);
          *puVar1 = CONCAT44(uStack_34,local_38);
          puVar1[1] = lStack_30;
          *(longlong *)(lVar6 + 0x10 + lVar2) = local_28;
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          iVar5 = 0;
          if (0 < *(int *)(param_1 + 0x28)) {
            do {
              iVar3 = FUN_1809811d0(*(longlong *)(param_1 + 0x20) + (longlong)iVar5 * 0x18);
              if (iVar3 != 0) goto LAB_18095d55c;
              iVar5 = iVar5 + 1;
            } while (iVar5 < *(int *)(param_1 + 0x28));
          }
          iVar3 = FUN_180980b50(*(undefined4 *)(local_res8 + 0x18),
                                *(longlong *)(param_1 + 0x20) + (longlong)param_2 * 0x18);
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          goto LAB_18095d55c;
        }
      }
      iVar3 = 0x1c;
    }
  }
LAB_18095d55c:
  FUN_180981280(&local_res20);
  return iVar3;
}




/* FUN_18095d580 @ 0x18095d580 */

undefined8
FUN_18095d580(longlong param_1,longlong param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 *param_5,undefined4 *param_6)

{
  undefined8 uVar1;
  undefined1 *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_2 != *(longlong *)(param_1 + 0x10)) {
    return 0x1c;
  }
  if ((*(byte *)(param_1 + 0x74) & 0x80) != 0) {
    local_20 = 0;
    local_14 = 0;
    if (*(int *)(param_4 + 1) < 1) {
      local_28 = &DAT_180a6d643;
    }
    else {
      local_28 = (undefined1 *)*param_4;
    }
    local_18 = 0xffffffff;
    uVar1 = FUN_18095d9a0(param_1,0x80,&local_28);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *param_5 = local_20;
    *param_6 = local_18;
  }
  return 0;
}




/* fmod_shadow_event_destructor @ 0x18095d600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 fmod_shadow_event_destructor(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xc0,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_shadow_event.cpp",
                         0x40,0,0,1);
  if (puVar2 == (undefined8 *)0x0) {
    return 0x26;
  }
  *(undefined4 *)(puVar2 + 1) = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  *puVar2 = &PTR_LAB_180a67760;
  puVar2[2] = 0;
  puVar2[6] = 0;
  *(undefined4 *)((longlong)puVar2 + 0x74) = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 2;
  *(undefined4 *)(puVar2 + 0x11) = 0xffffffff;
  *(undefined4 *)((longlong)puVar2 + 0x8c) = 0x3f800000;
  *(undefined4 *)(puVar2 + 0x12) = 0x3f800000;
  *(undefined2 *)((longlong)puVar2 + 0xbc) = 0;
  puVar2[3] = 0;
  uVar1 = _UNK_180a67738;
  puVar2[7] = _DAT_180a67730;
  puVar2[8] = uVar1;
  uVar1 = _UNK_180a67748;
  puVar2[9] = _DAT_180a67740;
  puVar2[10] = uVar1;
  uVar1 = _UNK_180a67758;
  puVar2[0xb] = _DAT_180a67750;
  puVar2[0xc] = uVar1;
  *(undefined8 *)((longlong)puVar2 + 0x94) = 0;
  *(undefined8 *)((longlong)puVar2 + 0x9c) = 0;
  puVar2[0xd] = 0;
  *(undefined4 *)(puVar2 + 0xe) = 0;
  *(undefined4 *)((longlong)puVar2 + 0xa4) = 0xbf800000;
  *(undefined4 *)(puVar2 + 0x15) = 0xbf800000;
  *(undefined4 *)((longlong)puVar2 + 0xac) = 0xbf800000;
  *(undefined4 *)(puVar2 + 0x16) = 0xbf800000;
  *(undefined4 *)((longlong)puVar2 + 0xb4) = 0xbf800000;
  *param_1 = puVar2;
  *(undefined4 *)(puVar2 + 0x17) = 0xbf800000;
  return 0;
}




/* FUN_18095d730 @ 0x18095d730 */

undefined8
FUN_18095d730(longlong param_1,longlong param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined1 *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_2 != *(longlong *)(param_1 + 0x10)) {
    return 0x1c;
  }
  if ((*(uint *)(param_1 + 0x74) & 0x100) != 0) {
    local_14 = 0;
    if (*(int *)(param_4 + 1) < 1) {
      local_28 = &DAT_180a6d643;
    }
    else {
      local_28 = (undefined1 *)*param_4;
    }
    local_20 = param_5;
    local_18 = param_6;
    uVar1 = FUN_18095d9a0(param_1,0x100,&local_28);
    return uVar1;
  }
  return 0;
}




/* fmod_shadow_event_update @ 0x18095d7a0 */

int fmod_shadow_event_update(undefined8 *param_1)

{
  ulonglong uVar1;
  void *_Dst;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  undefined8 local_res8;
  undefined8 local_res10;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0x1c;
  }
  local_res8 = 0;
  if (*(int *)(param_1 + 1) != 0) {
    iVar4 = FUN_180981080(*(int *)(param_1 + 1),&local_res10);
    if (iVar4 != 0) goto LAB_18095d97f;
    iVar4 = FUN_180981230(&local_res8,local_res10);
    if (iVar4 != 0) goto LAB_18095d97f;
  }
  iVar4 = FUN_180981110();
  if (iVar4 != 0) goto LAB_18095d97f;
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 5)) {
    do {
      iVar4 = FUN_180981110();
      if (iVar4 != 0) goto LAB_18095d97f;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 5));
  }
  if (param_1[3] == 0) {
LAB_18095d8cc:
    lVar2 = param_1[2];
    if (lVar2 != 0) {
      if ((*(byte *)(lVar2 + 0x2d8) & 1) != 0) {
        iVar4 = FUN_18095b250(lVar2);
        if (iVar4 != 0) goto LAB_18095d97f;
      }
      if (*(undefined8 **)(lVar2 + 0x80) != (undefined8 *)0x0) {
        if (*(undefined8 **)(lVar2 + 0x80) != param_1) goto LAB_18095d901;
        *(undefined8 *)(lVar2 + 0x80) = 0;
        iVar4 = FUN_180956410(lVar2,0);
        if (iVar4 != 0) goto LAB_18095d97f;
      }
    }
    *param_1 = &PTR_LAB_180a67760;
    iVar4 = FUN_18095e400(param_1 + 4,0);
    if (iVar4 == 0) {
      iVar4 = -*(int *)((longlong)param_1 + 0x2c);
      if (-*(int *)((longlong)param_1 + 0x2c) < 0) {
        iVar4 = *(int *)((longlong)param_1 + 0x2c);
      }
      if (*(int *)(param_1 + 5) < iVar4) {
        fmod_memory_resize_16(param_1 + 4);
      }
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_shadow_event.cpp",0xa6,1);
    iVar4 = 0;
  }
  else {
    lVar2 = *(longlong *)(param_1[3] + 0xd0);
    iVar7 = 0;
    iVar4 = *(int *)(lVar2 + 0x28);
    if (0 < iVar4) {
      plVar5 = *(longlong **)(lVar2 + 0x20);
      lVar6 = 0;
      do {
        if ((undefined8 *)*plVar5 == param_1) break;
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 1;
        plVar5 = plVar5 + 1;
      } while (lVar6 < iVar4);
    }
    uVar3 = *(ulonglong *)(lVar2 + 0x20);
    uVar1 = uVar3 + (longlong)iVar7 * 8;
    if ((uVar1 < uVar3) || (uVar3 + (longlong)iVar4 * 8 <= uVar1)) goto LAB_18095d8cc;
    iVar7 = (int)((longlong)iVar7 * 8 >> 3);
    if ((-1 < iVar7) && (iVar7 < iVar4)) {
      iVar4 = (iVar4 - iVar7) + -1;
      if (0 < iVar4) {
        _Dst = (void *)(uVar3 + (longlong)iVar7 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
      }
      *(int *)(lVar2 + 0x28) = *(int *)(lVar2 + 0x28) + -1;
      goto LAB_18095d8cc;
    }
LAB_18095d901:
    iVar4 = 0x1c;
  }
LAB_18095d97f:
  FUN_180981280(&local_res8);
  return iVar4;
}




/* FUN_18095d9a0 @ 0x18095d9a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_18095d9a0(longlong param_1,uint param_2,undefined8 *param_3)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined1 auStack_88 [32];
  longlong local_68 [2];
  undefined4 local_58;
  uint local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  if ((*(longlong *)(param_1 + 0x78) != 0) && ((*(uint *)(param_1 + 0x74) & param_2) != 0)) {
    if (*(int *)(param_1 + 8) == 0) {
      return 0x1e;
    }
    uVar3 = FUN_180981080(*(int *)(param_1 + 8),local_68);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar1 = *(longlong *)(local_68[0] + 0x98);
    if (lVar1 != 0) {
      if (((*(uint *)(local_68[0] + 0x20) >> 3 & 1) == 0) || ((param_2 & 0x41800) == 0)) {
        local_68[1] = 0;
        uVar2 = FUN_180981230(local_68 + 1);
        uVar3 = (ulonglong)uVar2;
        if (uVar2 == 0) {
          uVar2 = FUN_180982850(*(undefined8 *)(local_68[0] + 0x98));
          uVar3 = (ulonglong)uVar2;
          if (uVar2 == 0) {
            FUN_18095dbf0(param_1,param_2,param_3);
            uVar2 = FUN_1809831c0(*(undefined8 *)(local_68[0] + 0x98));
            uVar3 = (ulonglong)uVar2;
            if (uVar2 == 0) {
              FUN_180981280(local_68 + 1);
              return 0;
            }
          }
        }
        FUN_180981280(local_68 + 1);
        return uVar3;
      }
      local_34 = 0;
      uStack_30 = 0;
      local_2c = 0;
      local_58 = *(undefined4 *)(param_1 + 8);
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      local_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      local_54 = param_2;
      if (param_2 == 0x800) {
        uStack_50 = *(undefined4 *)param_3;
        uStack_4c = *(undefined4 *)((longlong)param_3 + 4);
        uStack_48 = *(undefined4 *)(param_3 + 1);
        local_44 = *(undefined4 *)((longlong)param_3 + 0xc);
        uVar3 = FUN_1809826f0(lVar1,&local_58);
        return uVar3;
      }
      if (param_2 != 0x1000) {
        if (param_2 == 0x40000) {
          uStack_50 = (undefined4)*param_3;
          uStack_4c = (undefined4)((ulonglong)*param_3 >> 0x20);
          uStack_48 = (undefined4)param_3[1];
          local_44 = (undefined4)((ulonglong)param_3[1] >> 0x20);
          uStack_30 = (undefined4)param_3[4];
          local_2c = (undefined4)((ulonglong)param_3[4] >> 0x20);
          uStack_40 = (undefined4)param_3[2];
          uStack_3c = (undefined4)((ulonglong)param_3[2] >> 0x20);
          uStack_38 = (undefined4)param_3[3];
          local_34 = (undefined4)((ulonglong)param_3[3] >> 0x20);
        }
        uVar3 = FUN_1809826f0(lVar1,&local_58);
        return uVar3;
      }
      uStack_50 = *(undefined4 *)param_3;
      uStack_4c = *(undefined4 *)((longlong)param_3 + 4);
      uStack_48 = *(undefined4 *)(param_3 + 1);
      local_44 = *(undefined4 *)((longlong)param_3 + 0xc);
      uStack_40 = (undefined4)param_3[2];
      uStack_3c = (undefined4)((ulonglong)param_3[2] >> 0x20);
      uVar3 = FUN_1809826f0(lVar1,&local_58);
      return uVar3;
    }
  }
  return 0;
}




/* FUN_18095db60 @ 0x18095db60 */

undefined8 FUN_18095db60(longlong param_1,longlong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 local_res8 [2];
  
  uVar1 = *(uint *)(param_2 + 4);
  if (((uVar1 == 0x800) || (uVar1 == 0x1000)) || (lVar4 = 0, uVar1 == 0x40000)) {
    lVar4 = param_2 + 8;
  }
  if ((*(longlong *)(param_1 + 0x78) != 0) && ((*(uint *)(param_1 + 0x74) & uVar1) != 0)) {
    local_res8[0] = 0;
    lVar3 = param_1 + 8;
    if (param_1 == 0) {
      lVar3 = 0;
    }
    uVar2 = FUN_180980ff0(lVar3,local_res8);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = (**(code **)(param_1 + 0x78))(uVar1,local_res8[0],lVar4);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_18095dbf0 @ 0x18095dbf0 */

undefined8 FUN_18095dbf0(longlong param_1,uint param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 local_res8 [2];
  
  if ((*(longlong *)(param_1 + 0x78) == 0) || ((*(uint *)(param_1 + 0x74) & param_2) == 0)) {
    uVar1 = 0;
  }
  else {
    local_res8[0] = 0;
    lVar2 = param_1 + 8;
    if (param_1 == 0) {
      lVar2 = 0;
    }
    uVar1 = FUN_180980ff0(lVar2,local_res8);
    if ((int)uVar1 == 0) {
      uVar1 = (**(code **)(param_1 + 0x78))(param_2,local_res8[0],param_3);
      return uVar1;
    }
  }
  return uVar1;
}




/* FUN_18095dc70 @ 0x18095dc70 */

undefined8 FUN_18095dc70(longlong param_1,int *param_2,ulonglong *param_3)

{
  longlong lVar1;
  int *piVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (lVar1 == 0) {
    return 0x1e;
  }
  uVar6 = 0;
  if (0 < *(int *)(lVar1 + 0x98)) {
    piVar2 = *(int **)(lVar1 + 0x90);
    uVar3 = uVar6;
    uVar5 = uVar6;
    while ((iVar4 = (int)uVar5, *piVar2 != *param_2 || (piVar2[1] != param_2[1]))) {
      uVar5 = (ulonglong)(iVar4 + 1);
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 2;
      if ((longlong)*(int *)(lVar1 + 0x98) <= (longlong)uVar3) {
        *param_3 = 0;
        return 0;
      }
    }
    if (-1 < iVar4) {
      uVar6 = *(longlong *)(param_1 + 0x20) + (longlong)iVar4 * 0x18;
    }
  }
  *param_3 = uVar6;
  return 0;
}




/* FUN_18095dd20 @ 0x18095dd20 */

undefined8 FUN_18095dd20(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x90);
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = DAT_180b26e1c;
    if ((*(longlong *)(param_1 + 0x10) != 0) &&
       (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x2b0) != 0)) {
      uVar1 = FUN_180949670();
    }
    *param_3 = uVar1;
  }
  return 0;
}




/* FUN_18095dd70 @ 0x18095dd70 */

int FUN_18095dd70(longlong param_1)

{
  if (0 < *(int *)(param_1 + 0x84)) {
    return 4 - (uint)(*(char *)(param_1 + 0xbd) != '\0');
  }
  return *(int *)(param_1 + 0x80);
}




/* FUN_18095dd90 @ 0x18095dd90 */

undefined8 FUN_18095dd90(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x8c);
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar1 = DAT_180b26e1c;
    if ((*(longlong *)(param_1 + 0x10) != 0) &&
       (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x2b0) != 0)) {
      uVar1 = FUN_180949680();
    }
    *param_3 = uVar1;
  }
  return 0;
}




/* FUN_18095dde0 @ 0x18095dde0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18095dde0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  uint uVar8;
  longlong *plVar9;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  longlong lVar4;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  plVar7 = (longlong *)0x0;
  plVar6 = plVar7;
  plVar9 = plVar7;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      lVar1 = *(longlong *)((longlong)plVar6 + *(longlong *)(param_1 + 0x20) + 0x10);
      if (lVar1 != 0) {
        plVar5 = param_2 + 0x97;
        if (param_2 == (undefined8 *)0xffffffffffffff08) {
          plVar5 = plVar7;
        }
        if (plVar5 != (longlong *)0x0) {
          if (((*(int *)((longlong)plVar5 + 0x24) != 0) && ((int)plVar5[1] != 0)) &&
             (iVar3 = *(int *)(*plVar5 +
                              (longlong)
                              (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                                     *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                                   (int)plVar5[1] - 1U) * 4), iVar3 != -1)) {
            lVar2 = plVar5[2];
            do {
              lVar4 = (longlong)iVar3;
              if ((*(longlong *)(lVar2 + lVar4 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
                 (*(longlong *)(lVar2 + 8 + lVar4 * 0x18) == *(longlong *)(lVar1 + 0x18)))
              goto LAB_18095debd;
              iVar3 = *(int *)(lVar2 + 0x10 + lVar4 * 0x18);
            } while (iVar3 != -1);
          }
          iVar3 = -1;
LAB_18095debd:
          if (iVar3 != -1) {
            lVar2 = (**(code **)(*(longlong *)*param_2 + 0x270))
                              ((longlong *)*param_2,lVar1 + 0x10,1);
            if (lVar2 == 0) {
              fmod_guid_to_string_180946ee0(lVar1 + 0x10,local_58);
            }
            *(longlong *)((longlong)plVar6 + *(longlong *)(param_1 + 0x20) + 0x10) = lVar2;
          }
        }
      }
      uVar8 = (int)plVar9 + 1;
      plVar6 = plVar6 + 3;
      plVar9 = (longlong *)(ulonglong)uVar8;
    } while ((int)uVar8 < *(int *)(param_1 + 0x28));
  }
  return 0;
}




/* FUN_18095df40 @ 0x18095df40 */

undefined8 FUN_18095df40(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x18) = param_2;
  return 0;
}




/* FUN_18095df50 @ 0x18095df50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18095df50(longlong param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auStack_98 [32];
  longlong local_78;
  undefined1 local_70 [40];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  if ((param_2 == 0) || (param_3 == 0)) {
LAB_18095e0bf:
    uVar2 = 0x1c;
  }
  else {
    *(longlong *)(param_1 + 0x18) = param_3;
    plVar1 = (longlong *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(*(longlong *)(param_3 + 0xd0) + 0x40);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(*(longlong *)(param_3 + 0xd0) + 0x48);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(*(longlong *)(param_3 + 0xd0) + 0x38);
    local_78 = param_1;
    uVar2 = FUN_18095e400(plVar1,*(undefined4 *)(param_3 + 0x88));
    if ((int)uVar2 == 0) {
      uVar5 = *(ulonglong *)(param_3 + 0x80);
      uVar6 = 0;
      uVar7 = uVar6;
      while( true ) {
        if ((uVar5 < *(ulonglong *)(param_3 + 0x80)) ||
           ((longlong)*(int *)(param_3 + 0x88) * 0x10 + *(ulonglong *)(param_3 + 0x80) <= uVar5))
        break;
        lVar3 = (**(code **)(**(longlong **)(param_2 + 800) + 0x268))
                          (*(longlong **)(param_2 + 800),uVar5,1);
        uVar4 = uVar5;
        if (lVar3 == 0) {
LAB_18095e0ba:
          fmod_guid_to_string_180946ee0(uVar4,local_70);
          goto LAB_18095e0bf;
        }
        uVar4 = lVar3 + 0x38;
        lVar3 = (**(code **)(**(longlong **)(param_2 + 800) + 0x270))
                          (*(longlong **)(param_2 + 800),uVar4,1);
        if (lVar3 == 0) goto LAB_18095e0ba;
        uVar2 = FUN_180980b50(*(undefined4 *)(param_2 + 0x18),*plVar1 + (longlong)(int)uVar7 * 0x18)
        ;
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar5 = uVar5 + 0x10;
        uVar7 = (ulonglong)((int)uVar7 + 1);
        *(longlong *)(*plVar1 + 0x10 + uVar6) = lVar3;
        *(undefined4 *)(*plVar1 + 4 + uVar6) = *(undefined4 *)(lVar3 + 0x4c);
        uVar6 = uVar6 + 0x18;
      }
      lVar3 = local_78 + 8;
      if (local_78 == 0) {
        lVar3 = 0;
      }
      uVar2 = FUN_180980b50(*(undefined4 *)(param_2 + 0x18),lVar3);
    }
  }
  return uVar2;
}




/* FUN_18095e140 @ 0x18095e140 */

undefined8 FUN_18095e140(longlong param_1,longlong param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 *local_18;
  undefined8 local_10;
  
  if (param_2 != *(longlong *)(param_1 + 0x10)) {
    return 0x1c;
  }
  if ((*(uint *)(param_1 + 0x74) & 0x200) != 0) {
    if (*(int *)(param_3 + 1) < 1) {
      local_18 = &DAT_180a6d643;
    }
    else {
      local_18 = (undefined1 *)*param_3;
    }
    local_10 = param_4;
    uVar1 = FUN_18095d9a0(param_1,0x200,&local_18);
    return uVar1;
  }
  return 0;
}




/* FUN_18095e1a0 @ 0x18095e1a0 */

undefined8 FUN_18095e1a0(longlong param_1,longlong param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined1 *local_18;
  undefined8 local_10;
  
  if (param_2 != *(longlong *)(param_1 + 0x10)) {
    return 0x1c;
  }
  if ((*(uint *)(param_1 + 0x74) & 0x400) != 0) {
    if (*(int *)(param_3 + 1) < 1) {
      local_18 = &DAT_180a6d643;
    }
    else {
      local_18 = (undefined1 *)*param_3;
    }
    local_10 = param_4;
    uVar1 = FUN_18095d9a0(param_1,0x400,&local_18);
    return uVar1;
  }
  return 0;
}




/* FUN_18095e200 @ 0x18095e200 */

ulonglong FUN_18095e200(longlong param_1,longlong param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  undefined8 local_res8;
  undefined8 local_res18;
  
  uVar7 = 0;
  local_res8 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    uVar3 = 0x1e;
  }
  else {
    uVar3 = FUN_180981080(*(int *)(param_1 + 8),&local_res18);
    if ((uVar3 == 0) && (uVar3 = FUN_180981230(&local_res8,local_res18), uVar3 == 0)) {
      iVar2 = *(int *)(param_1 + 0x28);
      uVar6 = uVar7;
      if (0 < iVar2) {
        plVar4 = (longlong *)(*(longlong *)(param_1 + 0x20) + 8);
        uVar5 = uVar7;
        do {
          if (*plVar4 == param_2) break;
          uVar6 = (ulonglong)((int)uVar6 + 1);
          uVar5 = uVar5 + 1;
          plVar4 = plVar4 + 3;
        } while ((longlong)uVar5 < (longlong)iVar2);
      }
      if ((int)uVar6 < iVar2) {
        lVar1 = (longlong)(int)uVar6 * 0x18;
        uVar3 = FUN_180981110(*(longlong *)(param_1 + 0x20) + lVar1);
        if (uVar3 != 0) goto LAB_18095e346;
        iVar2 = (int)(lVar1 / 0x18);
        if ((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 0x28))) {
          iVar8 = (*(int *)(param_1 + 0x28) - iVar2) + -1;
          if (0 < iVar8) {
            _Dst = (void *)(*(longlong *)(param_1 + 0x20) + (longlong)iVar2 * 0x18);
            memmove(_Dst,(void *)((longlong)_Dst + 0x18),(longlong)iVar8 * 0x18);
          }
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
          uVar6 = uVar7;
          if (0 < *(int *)(param_1 + 0x28)) {
            do {
              uVar3 = FUN_1809811d0(*(longlong *)(param_1 + 0x20) + (longlong)(int)uVar6 * 0x18);
              if (uVar3 != 0) goto LAB_18095e346;
              uVar3 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar3;
            } while ((int)uVar3 < *(int *)(param_1 + 0x28));
          }
          goto LAB_18095e348;
        }
      }
      uVar3 = 0x1c;
    }
  }
LAB_18095e346:
  uVar7 = (ulonglong)uVar3;
LAB_18095e348:
  FUN_180981280(&local_res8);
  return uVar7;
}




/* FUN_18095e370 @ 0x18095e370 */

ulonglong FUN_18095e370(longlong param_1,int param_2,undefined8 param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 local_res8;
  undefined8 local_res20;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    return 0x1e;
  }
  uVar2 = FUN_180981080(*(int *)(param_1 + 8),&local_res20);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = 0;
  local_res8 = 0;
  uVar1 = FUN_180981230(&local_res8,local_res20);
  if (uVar1 == 0) {
    if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x28))) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 8 + (longlong)param_2 * 0x18) = param_3;
      goto LAB_18095e3d9;
    }
    uVar1 = 0x1c;
  }
  uVar2 = (ulonglong)uVar1;
LAB_18095e3d9:
  FUN_180981280(&local_res8);
  return uVar2;
}




/* FUN_18095e400 @ 0x18095e400 */

undefined8 FUN_18095e400(longlong *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((param_2 <= iVar1) || (uVar2 = fmod_memory_resize_16(), (int)uVar2 == 0)) {
    iVar1 = (int)param_1[1];
    if (iVar1 < param_2) {
      lVar3 = *param_1 + (longlong)iVar1 * 0x18;
      if (0 < param_2 - iVar1) {
        uVar4 = (ulonglong)(uint)(param_2 - iVar1);
        do {
          FUN_18095d020(lVar3);
          lVar3 = lVar3 + 0x18;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
    }
    *(int *)(param_1 + 1) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18095e480 @ 0x18095e480 */

undefined8 FUN_18095e480(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_res18 [16];
  
  lVar1 = FUN_180965aa0();
  if (lVar1 != 0) {
    local_res18[0] = 1;
    uVar2 = FUN_18096f6d0(lVar1,param_2,local_res18);
    return uVar2;
  }
  return 0x44;
}




/* FUN_18095e4c0 @ 0x18095e4c0 */

undefined8
FUN_18095e4c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_1809308a0(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_1809308a0(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095e650 @ 0x18095e650 */

undefined8
FUN_18095e650(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180931020(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180931020(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095e7e0 @ 0x18095e7e0 */

undefined8
FUN_18095e7e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180931160(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180931160(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095e970 @ 0x18095e970 */

undefined8
FUN_18095e970(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180931380(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180931380(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095eb00 @ 0x18095eb00 */

undefined8
FUN_18095eb00(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180931430(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180931430(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095ec90 @ 0x18095ec90 */

undefined8
FUN_18095ec90(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_1809316b0(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_1809316b0(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095ee20 @ 0x18095ee20 */

undefined8
FUN_18095ee20(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_1809317c0(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_1809317c0(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095efb0 @ 0x18095efb0 */

undefined8
FUN_18095efb0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180931860(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180931860(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095f140 @ 0x18095f140 */

undefined8
FUN_18095f140(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180931880(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180931880(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095f2d0 @ 0x18095f2d0 */

undefined8
FUN_18095f2d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180931b90(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180931b90(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095f460 @ 0x18095f460 */

undefined8
FUN_18095f460(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180931c80(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180931c80(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095f5f0 @ 0x18095f5f0 */

undefined8
FUN_18095f5f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180931f70(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180931f70(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095f780 @ 0x18095f780 */

undefined8
FUN_18095f780(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180932030(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180932030(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095f910 @ 0x18095f910 */

undefined8
FUN_18095f910(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180932050(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180932050(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095faa0 @ 0x18095faa0 */

undefined8
FUN_18095faa0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_1809322c0(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_1809322c0(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095fc30 @ 0x18095fc30 */

undefined8
FUN_18095fc30(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180932940(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180932940(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095fdc0 @ 0x18095fdc0 */

undefined8
FUN_18095fdc0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180932a80(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180932a80(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18095ff50 @ 0x18095ff50 */

undefined8
FUN_18095ff50(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180932d80(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180932d80(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_1809600e0 @ 0x1809600e0 */

undefined8
FUN_1809600e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180932e40(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180932e40(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_180960270 @ 0x180960270 */

undefined8
FUN_180960270(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180933070(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180933070(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_180960400 @ 0x180960400 */

undefined8
FUN_180960400(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180933190(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180933190(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_180960590 @ 0x180960590 */

undefined8
FUN_180960590(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180933350(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180933350(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_180960720 @ 0x180960720 */

undefined8
FUN_180960720(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180933450(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180933450(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_1809608b0 @ 0x1809608b0 */

undefined8
FUN_1809608b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_1809335d0(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_1809335d0(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_180960a40 @ 0x180960a40 */

undefined8
FUN_180960a40(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180933a90(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180933a90(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_180960bd0 @ 0x180960bd0 */

undefined8
FUN_180960bd0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4)

{
  size_t _Size;
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **local_a8;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *local_90;
  size_t local_88;
  undefined ***local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  memset((void *)*param_1,0,(longlong)*(int *)(param_1 + 1));
  local_88 = 0;
  local_70 = 0;
  local_a8 = &PTR_FUN_180a63f10;
  local_a0 = &local_98;
  local_98 = &PTR_FUN_180a67b18;
  local_78 = &local_a8;
  local_68 = 0;
  local_60 = 0;
  local_38 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_90 = param_1;
  uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
  if (((int)uVar3 == 0) && (uVar3 = FUN_180933b30(param_2), _Size = local_88, (int)uVar3 == 0)) {
    memset((void *)param_1[2],0,(longlong)*(int *)(param_1 + 3));
    local_98 = &PTR_FUN_180a67b18;
    local_a8 = &PTR_FUN_180a63f10;
    local_a0 = &local_98;
    local_88 = 0;
    local_78 = &local_a8;
    local_70 = 0;
    local_68 = 0;
    local_38 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_90 = param_1 + 2;
    uVar3 = FUN_180993cf0(&local_78,0x20564546,0x8e);
    if (((int)uVar3 == 0) && (uVar3 = FUN_180933b30(param_3,&local_78), (int)uVar3 == 0)) {
      if ((_Size == local_88) &&
         (iVar2 = memcmp((void *)*param_1,(void *)param_1[2],_Size), iVar2 == 0)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
      *param_4 = uVar1;
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_180960d60 @ 0x180960d60 */

ulonglong FUN_180960d60(void *param_1,longlong param_2,uint *param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar6;
  int iVar7;
  void *_Buf2;
  longlong lVar8;
  void *pvVar5;
  
  iVar7 = 0;
  lVar8 = (longlong)*(int *)(param_2 + 0x298);
  iVar6 = *(int *)(param_2 + 0x298) + -1;
  if (-1 < iVar6) {
    lVar1 = *(longlong *)(param_2 + 0x290);
    do {
      iVar2 = (iVar6 + iVar7) / 2;
      _Buf2 = (void *)(lVar1 + (longlong)iVar2 * 0x14);
      iVar3 = memcmp(param_1,_Buf2,0x10);
      uVar4 = -iVar3;
      pvVar5 = (void *)(ulonglong)uVar4;
      if (uVar4 == 0) goto LAB_180960dfd;
      iVar3 = iVar2 + 1;
      if (-1 < (int)uVar4) {
        iVar3 = iVar7;
        iVar6 = iVar2 + -1;
      }
      iVar7 = iVar3;
    } while (iVar7 <= iVar6);
  }
  pvVar5 = *(void **)(param_2 + 0x290);
  _Buf2 = (void *)((longlong)pvVar5 + lVar8 * 0x14);
LAB_180960dfd:
  if ((*(void **)(param_2 + 0x290) <= _Buf2) &&
     (pvVar5 = (void *)(lVar8 * 5),
     _Buf2 < (void *)((longlong)*(void **)(param_2 + 0x290) + lVar8 * 0x14))) {
    pvVar5 = (void *)(ulonglong)*(uint *)((longlong)_Buf2 + 0x10);
    *param_3 = *(uint *)((longlong)_Buf2 + 0x10);
  }
  if ((*(void **)(param_2 + 0x290) <= _Buf2) &&
     (pvVar5 = (void *)((longlong)*(void **)(param_2 + 0x290) +
                       (longlong)*(int *)(param_2 + 0x298) * 0x14), _Buf2 < pvVar5)) {
    return CONCAT71((int7)((ulonglong)pvVar5 >> 8),1);
  }
  return (ulonglong)pvVar5 & 0xffffffffffffff00;
}




/* FUN_180960e80 @ 0x180960e80 */

void FUN_180960e80(longlong param_1)

{
  FUN_18096c560(param_1 + 0x80);
  return;
}




/* FUN_180960e90 @ 0x180960e90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180960e90(char param_1,undefined8 param_2,longlong *param_3,longlong *param_4)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  float fVar11;
  undefined4 uVar12;
  undefined1 auStack_b8 [32];
  char local_98;
  char local_97;
  char local_96;
  undefined8 local_90;
  longlong *local_88;
  undefined1 local_80 [40];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  iVar10 = 0;
  local_96 = param_1;
  local_90 = param_2;
  local_88 = param_3;
  while( true ) {
    if ((iVar10 < 0) || ((int)local_88[1] <= iVar10)) {
      return 0;
    }
    local_97 = '\0';
    lVar2 = *(longlong *)(*local_88 + (longlong)iVar10 * 8);
    local_98 = '\0';
    plVar6 = *(longlong **)(lVar2 + 0x20);
    plVar7 = (longlong *)(lVar2 + 0x20);
    fVar1 = *(float *)(lVar2 + 0x90);
    if (plVar6 != plVar7) break;
LAB_18096109a:
    if ((local_96 != '\0') || ((local_98 == '\0' && (local_97 != '\0')))) {
      *(float *)(lVar2 + 0x90) = fVar1 + fVar1;
    }
    iVar10 = iVar10 + 1;
  }
LAB_180960f20:
  if ((int)plVar6[8] != 0) goto code_r0x000180960f26;
  if (plVar6 != (longlong *)0x0) {
    local_98 = (int)plVar6[5] != 0;
    local_97 = (int)plVar6[3] != 0;
    if ((int)plVar6[5] != 0) {
      lVar3 = (**(code **)(*param_4 + 600))(param_4,plVar6 + 6,1);
      if (lVar3 == 0) {
        fmod_guid_to_string_180946ee0(plVar6 + 6,local_80);
        return 0x1c;
      }
      lVar9 = plVar6[4];
      lVar4 = (**(code **)(*param_4 + 0x290))(param_4,lVar9,1);
      if (lVar4 == 0) {
LAB_1809610c3:
        fmod_guid_to_string_180946ee0(lVar9,local_80);
        return 0x1c;
      }
      lVar9 = lVar4 + 0x30;
      lVar4 = (**(code **)(*param_4 + 0x260))(param_4,lVar9,1);
      if (lVar4 == 0) goto LAB_1809610c3;
      for (uVar8 = *(ulonglong *)(lVar4 + 0x30);
          (*(ulonglong *)(lVar4 + 0x30) <= uVar8 &&
          (uVar8 < *(ulonglong *)(lVar4 + 0x30) + (longlong)*(int *)(lVar4 + 0x38) * 0x18));
          uVar8 = uVar8 + 0x18) {
        fVar11 = (float)FUN_1809a9420(lVar3,*(undefined4 *)(uVar8 + 4));
        uVar12 = FUN_1809a93a0(lVar3,fVar11 + fVar1);
        *(undefined4 *)(uVar8 + 4) = uVar12;
      }
      puVar5 = (ulonglong *)FUN_180949420(param_2,plVar6[4]);
      param_2 = local_90;
      if (puVar5 != (ulonglong *)0x0) {
        for (plVar7 = (longlong *)*puVar5;
            (param_2 = local_90, (longlong *)*puVar5 <= plVar7 &&
            (plVar7 < (longlong *)*puVar5 + (int)puVar5[1])); plVar7 = plVar7 + 1) {
          lVar9 = *plVar7;
          for (uVar8 = *(ulonglong *)(lVar9 + 0x30);
              (*(ulonglong *)(lVar9 + 0x30) <= uVar8 &&
              (uVar8 < *(ulonglong *)(lVar9 + 0x30) + (longlong)*(int *)(lVar9 + 0x38) * 0x18));
              uVar8 = uVar8 + 0x18) {
            fVar11 = (float)FUN_1809a9420(lVar3,*(undefined4 *)(uVar8 + 4));
            uVar12 = FUN_1809a93a0(lVar3,fVar11 + fVar1);
            *(undefined4 *)(uVar8 + 4) = uVar12;
          }
        }
      }
    }
  }
  goto LAB_18096109a;
code_r0x000180960f26:
  if ((plVar6 == plVar7) || (plVar6 = (longlong *)*plVar6, plVar6 == plVar7)) goto LAB_18096109a;
  goto LAB_180960f20;
}




/* FUN_180961120 @ 0x180961120 */

undefined8 FUN_180961120(code *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  for (iVar2 = 0; (-1 < iVar2 && (iVar2 < *(int *)(param_2 + 0xe8))); iVar2 = iVar2 + 1) {
    uVar1 = (*param_1)(*(undefined8 *)(*(longlong *)(param_2 + 0xe0) + (longlong)iVar2 * 8),param_3)
    ;
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180961180 @ 0x180961180 */

undefined8 FUN_180961180(code *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  for (iVar2 = 0; (-1 < iVar2 && (iVar2 < *(int *)(param_2 + 0x1a8))); iVar2 = iVar2 + 1) {
    uVar1 = (*param_1)(*(undefined8 *)(*(longlong *)(param_2 + 0x1a0) + (longlong)iVar2 * 8),param_3
                      );
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809611e0 @ 0x1809611e0 */

undefined8 FUN_1809611e0(code *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  for (iVar2 = 0; (-1 < iVar2 && (iVar2 < *(int *)(param_2 + 0x48))); iVar2 = iVar2 + 1) {
    uVar1 = (*param_1)(*(undefined8 *)(*(longlong *)(param_2 + 0x40) + (longlong)iVar2 * 8),param_3)
    ;
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180961240 @ 0x180961240 */

undefined8 FUN_180961240(code *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  for (iVar2 = 0; (-1 < iVar2 && (iVar2 < *(int *)(param_2 + 0x38))); iVar2 = iVar2 + 1) {
    uVar1 = (*param_1)(*(undefined8 *)(*(longlong *)(param_2 + 0x30) + (longlong)iVar2 * 8),param_3)
    ;
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809612a0 @ 0x1809612a0 */

undefined8 FUN_1809612a0(code *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  for (iVar2 = 0; (-1 < iVar2 && (iVar2 < *(int *)(param_2 + 0x68))); iVar2 = iVar2 + 1) {
    uVar1 = (*param_1)(*(undefined8 *)(*(longlong *)(param_2 + 0x60) + (longlong)iVar2 * 8),param_3)
    ;
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180961300 @ 0x180961300 */

undefined8 FUN_180961300(code *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  for (iVar2 = 0; (-1 < iVar2 && (iVar2 < *(int *)(param_2 + 0x198))); iVar2 = iVar2 + 1) {
    uVar1 = (*param_1)(*(undefined8 *)(*(longlong *)(param_2 + 400) + (longlong)iVar2 * 8),param_3);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180961360 @ 0x180961360 */

undefined8 FUN_180961360(code *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  for (iVar2 = 0; (-1 < iVar2 && (iVar2 < *(int *)(param_2 + 0x178))); iVar2 = iVar2 + 1) {
    uVar1 = (*param_1)(*(undefined8 *)(*(longlong *)(param_2 + 0x170) + (longlong)iVar2 * 8),param_3
                      );
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809613c0 @ 0x1809613c0 */

undefined8 FUN_1809613c0(code *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  for (iVar2 = 0; (-1 < iVar2 && (iVar2 < *(int *)(param_2 + 0x58))); iVar2 = iVar2 + 1) {
    uVar1 = (*param_1)(*(undefined8 *)(*(longlong *)(param_2 + 0x50) + (longlong)iVar2 * 8),param_3)
    ;
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180961420 @ 0x180961420 */

undefined8 FUN_180961420(code *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  for (iVar2 = 0; (-1 < iVar2 && (iVar2 < *(int *)(param_2 + 0x168))); iVar2 = iVar2 + 1) {
    uVar1 = (*param_1)(*(undefined8 *)(*(longlong *)(param_2 + 0x160) + (longlong)iVar2 * 8),param_3
                      );
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180961480 @ 0x180961480 */

undefined8 FUN_180961480(code *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  for (iVar2 = 0; (-1 < iVar2 && (iVar2 < *(int *)(param_2 + 0xf8))); iVar2 = iVar2 + 1) {
    uVar1 = (*param_1)(*(undefined8 *)(*(longlong *)(param_2 + 0xf0) + (longlong)iVar2 * 8),param_3)
    ;
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809614e0 @ 0x1809614e0 */

undefined8
FUN_1809614e0(code *param_1,longlong *param_2,longlong param_3,undefined8 param_4,undefined8 param_5
             )

{
  ulonglong uVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar8 = 0;
  if ((int)param_2[1] != 0) {
    uVar1 = uVar8;
    uVar7 = uVar8;
    do {
      if (*(int *)(*param_2 + uVar1 * 4) != -1) {
        iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
        if (iVar6 != -1) goto LAB_180961550;
        break;
      }
      uVar7 = (ulonglong)((int)uVar7 + 1);
      uVar1 = uVar1 + 1;
    } while (uVar1 != (longlong)(int)param_2[1]);
  }
LAB_1809615f5:
  if (param_3 != 0) {
    while ((iVar6 = (int)uVar8, -1 < iVar6 && (iVar6 < *(int *)(param_3 + 0x48)))) {
      lVar5 = *(longlong *)(*(longlong *)(param_3 + 0x40) + (longlong)iVar6 * 8);
      if ((-1 < *(short *)(lVar5 + 0xe)) &&
         (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)) {
        return uVar4;
      }
      uVar8 = (ulonglong)(iVar6 + 1);
    }
  }
  return 0;
LAB_180961550:
  do {
    lVar5 = *(longlong *)(param_2[2] + 0x18 + (longlong)iVar6 * 0x20);
    if ((-1 < *(short *)(lVar5 + 0xe)) &&
       (((param_3 == 0 || (lVar2 = FUN_18096c560(param_3 + 0x40,lVar5 + 0x10), lVar2 == 0)) &&
        (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)))) {
      return uVar4;
    }
    iVar6 = *(int *)(param_2[2] + 0x10 + (longlong)iVar6 * 0x20);
  } while (iVar6 != -1);
  iVar6 = (int)uVar7;
  uVar7 = uVar8;
  if (iVar6 != -1) {
    uVar7 = (ulonglong)(iVar6 + 1);
  }
  if ((int)uVar7 == (int)param_2[1]) goto LAB_1809615f5;
  lVar5 = (longlong)(int)uVar7;
  piVar3 = (int *)(*param_2 + lVar5 * 4);
  while (*piVar3 == -1) {
    uVar7 = (ulonglong)((int)uVar7 + 1);
    lVar5 = lVar5 + 1;
    piVar3 = piVar3 + 1;
    if (lVar5 == (int)param_2[1]) goto LAB_1809615f5;
  }
  iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
  if (iVar6 == -1) goto LAB_1809615f5;
  goto LAB_180961550;
}




/* FUN_180961660 @ 0x180961660 */

undefined8
FUN_180961660(code *param_1,longlong *param_2,longlong param_3,undefined8 param_4,undefined8 param_5
             )

{
  ulonglong uVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar8 = 0;
  if ((int)param_2[1] != 0) {
    uVar1 = uVar8;
    uVar7 = uVar8;
    do {
      if (*(int *)(*param_2 + uVar1 * 4) != -1) {
        iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
        if (iVar6 != -1) goto LAB_1809616d0;
        break;
      }
      uVar7 = (ulonglong)((int)uVar7 + 1);
      uVar1 = uVar1 + 1;
    } while (uVar1 != (longlong)(int)param_2[1]);
  }
LAB_180961775:
  if (param_3 != 0) {
    while ((iVar6 = (int)uVar8, -1 < iVar6 && (iVar6 < *(int *)(param_3 + 0x38)))) {
      lVar5 = *(longlong *)(*(longlong *)(param_3 + 0x30) + (longlong)iVar6 * 8);
      if ((-1 < *(short *)(lVar5 + 0xe)) &&
         (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)) {
        return uVar4;
      }
      uVar8 = (ulonglong)(iVar6 + 1);
    }
  }
  return 0;
LAB_1809616d0:
  do {
    lVar5 = *(longlong *)(param_2[2] + 0x18 + (longlong)iVar6 * 0x20);
    if ((-1 < *(short *)(lVar5 + 0xe)) &&
       (((param_3 == 0 || (lVar2 = FUN_18096c560(param_3 + 0x30,lVar5 + 0x10), lVar2 == 0)) &&
        (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)))) {
      return uVar4;
    }
    iVar6 = *(int *)(param_2[2] + 0x10 + (longlong)iVar6 * 0x20);
  } while (iVar6 != -1);
  iVar6 = (int)uVar7;
  uVar7 = uVar8;
  if (iVar6 != -1) {
    uVar7 = (ulonglong)(iVar6 + 1);
  }
  if ((int)uVar7 == (int)param_2[1]) goto LAB_180961775;
  lVar5 = (longlong)(int)uVar7;
  piVar3 = (int *)(*param_2 + lVar5 * 4);
  while (*piVar3 == -1) {
    uVar7 = (ulonglong)((int)uVar7 + 1);
    lVar5 = lVar5 + 1;
    piVar3 = piVar3 + 1;
    if (lVar5 == (int)param_2[1]) goto LAB_180961775;
  }
  iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
  if (iVar6 == -1) goto LAB_180961775;
  goto LAB_1809616d0;
}




/* FUN_1809617e0 @ 0x1809617e0 */

undefined8
FUN_1809617e0(code *param_1,longlong *param_2,longlong param_3,undefined8 param_4,undefined8 param_5
             )

{
  ulonglong uVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar8 = 0;
  if ((int)param_2[1] != 0) {
    uVar1 = uVar8;
    uVar7 = uVar8;
    do {
      if (*(int *)(*param_2 + uVar1 * 4) != -1) {
        iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
        if (iVar6 != -1) goto LAB_180961850;
        break;
      }
      uVar7 = (ulonglong)((int)uVar7 + 1);
      uVar1 = uVar1 + 1;
    } while (uVar1 != (longlong)(int)param_2[1]);
  }
LAB_1809618f5:
  if (param_3 != 0) {
    while ((iVar6 = (int)uVar8, -1 < iVar6 && (iVar6 < *(int *)(param_3 + 0x68)))) {
      lVar5 = *(longlong *)(*(longlong *)(param_3 + 0x60) + (longlong)iVar6 * 8);
      if ((-1 < *(short *)(lVar5 + 0xe)) &&
         (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)) {
        return uVar4;
      }
      uVar8 = (ulonglong)(iVar6 + 1);
    }
  }
  return 0;
LAB_180961850:
  do {
    lVar5 = *(longlong *)(param_2[2] + 0x18 + (longlong)iVar6 * 0x20);
    if ((-1 < *(short *)(lVar5 + 0xe)) &&
       (((param_3 == 0 || (lVar2 = FUN_18096c560(param_3 + 0x60,lVar5 + 0x10), lVar2 == 0)) &&
        (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)))) {
      return uVar4;
    }
    iVar6 = *(int *)(param_2[2] + 0x10 + (longlong)iVar6 * 0x20);
  } while (iVar6 != -1);
  iVar6 = (int)uVar7;
  uVar7 = uVar8;
  if (iVar6 != -1) {
    uVar7 = (ulonglong)(iVar6 + 1);
  }
  if ((int)uVar7 == (int)param_2[1]) goto LAB_1809618f5;
  lVar5 = (longlong)(int)uVar7;
  piVar3 = (int *)(*param_2 + lVar5 * 4);
  while (*piVar3 == -1) {
    uVar7 = (ulonglong)((int)uVar7 + 1);
    lVar5 = lVar5 + 1;
    piVar3 = piVar3 + 1;
    if (lVar5 == (int)param_2[1]) goto LAB_1809618f5;
  }
  iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
  if (iVar6 == -1) goto LAB_1809618f5;
  goto LAB_180961850;
}




/* FUN_180961960 @ 0x180961960 */

undefined8
FUN_180961960(code *param_1,longlong *param_2,longlong param_3,undefined8 param_4,undefined8 param_5
             )

{
  ulonglong uVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar8 = 0;
  if ((int)param_2[1] != 0) {
    uVar1 = uVar8;
    uVar7 = uVar8;
    do {
      if (*(int *)(*param_2 + uVar1 * 4) != -1) {
        iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
        if (iVar6 != -1) goto LAB_1809619d0;
        break;
      }
      uVar7 = (ulonglong)((int)uVar7 + 1);
      uVar1 = uVar1 + 1;
    } while (uVar1 != (longlong)(int)param_2[1]);
  }
LAB_180961a75:
  if (param_3 != 0) {
    while ((iVar6 = (int)uVar8, -1 < iVar6 && (iVar6 < *(int *)(param_3 + 0x78)))) {
      lVar5 = *(longlong *)(*(longlong *)(param_3 + 0x70) + (longlong)iVar6 * 8);
      if ((-1 < *(short *)(lVar5 + 0xe)) &&
         (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)) {
        return uVar4;
      }
      uVar8 = (ulonglong)(iVar6 + 1);
    }
  }
  return 0;
LAB_1809619d0:
  do {
    lVar5 = *(longlong *)(param_2[2] + 0x18 + (longlong)iVar6 * 0x20);
    if ((-1 < *(short *)(lVar5 + 0xe)) &&
       (((param_3 == 0 || (lVar2 = FUN_18096c560(param_3 + 0x70,lVar5 + 0x10), lVar2 == 0)) &&
        (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)))) {
      return uVar4;
    }
    iVar6 = *(int *)(param_2[2] + 0x10 + (longlong)iVar6 * 0x20);
  } while (iVar6 != -1);
  iVar6 = (int)uVar7;
  uVar7 = uVar8;
  if (iVar6 != -1) {
    uVar7 = (ulonglong)(iVar6 + 1);
  }
  if ((int)uVar7 == (int)param_2[1]) goto LAB_180961a75;
  lVar5 = (longlong)(int)uVar7;
  piVar3 = (int *)(*param_2 + lVar5 * 4);
  while (*piVar3 == -1) {
    uVar7 = (ulonglong)((int)uVar7 + 1);
    lVar5 = lVar5 + 1;
    piVar3 = piVar3 + 1;
    if (lVar5 == (int)param_2[1]) goto LAB_180961a75;
  }
  iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
  if (iVar6 == -1) goto LAB_180961a75;
  goto LAB_1809619d0;
}




/* FUN_180961ae0 @ 0x180961ae0 */

undefined8
FUN_180961ae0(code *param_1,longlong *param_2,longlong param_3,undefined8 param_4,undefined8 param_5
             )

{
  ulonglong uVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar8 = 0;
  if ((int)param_2[1] != 0) {
    uVar1 = uVar8;
    uVar7 = uVar8;
    do {
      if (*(int *)(*param_2 + uVar1 * 4) != -1) {
        iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
        if (iVar6 != -1) goto LAB_180961b50;
        break;
      }
      uVar7 = (ulonglong)((int)uVar7 + 1);
      uVar1 = uVar1 + 1;
    } while (uVar1 != (longlong)(int)param_2[1]);
  }
LAB_180961bf5:
  if (param_3 != 0) {
    while ((iVar6 = (int)uVar8, -1 < iVar6 && (iVar6 < *(int *)(param_3 + 0x58)))) {
      lVar5 = *(longlong *)(*(longlong *)(param_3 + 0x50) + (longlong)iVar6 * 8);
      if ((-1 < *(short *)(lVar5 + 0xe)) &&
         (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)) {
        return uVar4;
      }
      uVar8 = (ulonglong)(iVar6 + 1);
    }
  }
  return 0;
LAB_180961b50:
  do {
    lVar5 = *(longlong *)(param_2[2] + 0x18 + (longlong)iVar6 * 0x20);
    if ((-1 < *(short *)(lVar5 + 0xe)) &&
       (((param_3 == 0 || (lVar2 = FUN_18096c560(param_3 + 0x50,lVar5 + 0x10), lVar2 == 0)) &&
        (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)))) {
      return uVar4;
    }
    iVar6 = *(int *)(param_2[2] + 0x10 + (longlong)iVar6 * 0x20);
  } while (iVar6 != -1);
  iVar6 = (int)uVar7;
  uVar7 = uVar8;
  if (iVar6 != -1) {
    uVar7 = (ulonglong)(iVar6 + 1);
  }
  if ((int)uVar7 == (int)param_2[1]) goto LAB_180961bf5;
  lVar5 = (longlong)(int)uVar7;
  piVar3 = (int *)(*param_2 + lVar5 * 4);
  while (*piVar3 == -1) {
    uVar7 = (ulonglong)((int)uVar7 + 1);
    lVar5 = lVar5 + 1;
    piVar3 = piVar3 + 1;
    if (lVar5 == (int)param_2[1]) goto LAB_180961bf5;
  }
  iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
  if (iVar6 == -1) goto LAB_180961bf5;
  goto LAB_180961b50;
}




/* FUN_180961c60 @ 0x180961c60 */

undefined8
FUN_180961c60(code *param_1,longlong *param_2,longlong param_3,undefined8 param_4,undefined8 param_5
             )

{
  ulonglong uVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar8 = 0;
  if ((int)param_2[1] != 0) {
    uVar1 = uVar8;
    uVar7 = uVar8;
    do {
      if (*(int *)(*param_2 + uVar1 * 4) != -1) {
        iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
        if (iVar6 != -1) goto LAB_180961cd0;
        break;
      }
      uVar7 = (ulonglong)((int)uVar7 + 1);
      uVar1 = uVar1 + 1;
    } while (uVar1 != (longlong)(int)param_2[1]);
  }
LAB_180961d75:
  if (param_3 != 0) {
    while ((iVar6 = (int)uVar8, -1 < iVar6 && (iVar6 < *(int *)(param_3 + 200)))) {
      lVar5 = *(longlong *)(*(longlong *)(param_3 + 0xc0) + (longlong)iVar6 * 8);
      if ((-1 < *(short *)(lVar5 + 0xe)) &&
         (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)) {
        return uVar4;
      }
      uVar8 = (ulonglong)(iVar6 + 1);
    }
  }
  return 0;
LAB_180961cd0:
  do {
    lVar5 = *(longlong *)(param_2[2] + 0x18 + (longlong)iVar6 * 0x20);
    if ((-1 < *(short *)(lVar5 + 0xe)) &&
       (((param_3 == 0 || (lVar2 = FUN_18096c560(param_3 + 0xc0,lVar5 + 0x10), lVar2 == 0)) &&
        (uVar4 = (*param_1)(lVar5,param_4,param_5), (int)uVar4 != 0)))) {
      return uVar4;
    }
    iVar6 = *(int *)(param_2[2] + 0x10 + (longlong)iVar6 * 0x20);
  } while (iVar6 != -1);
  iVar6 = (int)uVar7;
  uVar7 = uVar8;
  if (iVar6 != -1) {
    uVar7 = (ulonglong)(iVar6 + 1);
  }
  if ((int)uVar7 == (int)param_2[1]) goto LAB_180961d75;
  lVar5 = (longlong)(int)uVar7;
  piVar3 = (int *)(*param_2 + lVar5 * 4);
  while (*piVar3 == -1) {
    uVar7 = (ulonglong)((int)uVar7 + 1);
    lVar5 = lVar5 + 1;
    piVar3 = piVar3 + 1;
    if (lVar5 == (int)param_2[1]) goto LAB_180961d75;
  }
  iVar6 = *(int *)(*param_2 + (longlong)(int)uVar7 * 4);
  if (iVar6 == -1) goto LAB_180961d75;
  goto LAB_180961cd0;
}




/* FUN_180961de0 @ 0x180961de0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180961de0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  lVar1 = (**(code **)(*param_1 + 600))(param_1,param_2,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_38);
  }
  return lVar1;
}




/* FUN_180961e40 @ 0x180961e40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180961e40(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x68))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x148);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x140));
        if (lVar1 == 0) {
LAB_180961f88:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x140) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x298))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x148);
          if (lVar6 == 0) goto LAB_180961f88;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x140)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x140));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180961f80;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x140)) = lVar6;
          }
LAB_180961f80:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x148);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180962000 @ 0x180962000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180962000(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0xd8))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x88);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x80));
        if (lVar1 == 0) {
LAB_180962148:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x80) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x310))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x88);
          if (lVar6 == 0) goto LAB_180962148;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x80)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x80));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180962140;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x80)) = lVar6;
          }
LAB_180962140:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x88);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809621c0 @ 0x1809621c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809621c0(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x98))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x118);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x110));
        if (lVar1 == 0) {
LAB_180962308:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x110) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2d0))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x118);
          if (lVar6 == 0) goto LAB_180962308;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x110)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x110));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180962300;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x110)) = lVar6;
          }
LAB_180962300:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x118);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180962380 @ 0x180962380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180962380(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x60))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x188);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x180));
        if (lVar1 == 0) {
LAB_1809624c8:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x180) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x290))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x188);
          if (lVar6 == 0) goto LAB_1809624c8;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x180)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x180));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_1809624c0;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x180)) = lVar6;
          }
LAB_1809624c0:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x188);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180962540 @ 0x180962540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180962540(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x30))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1d8);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1d0));
        if (lVar1 == 0) {
LAB_180962688:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x1d0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x260))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x1d8);
          if (lVar6 == 0) goto LAB_180962688;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x1d0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x1d0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180962680;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1d0)) = lVar6;
          }
LAB_180962680:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x1d8);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180962700 @ 0x180962700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180962700(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0xa0))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x108);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x100));
        if (lVar1 == 0) {
LAB_180962848:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x100) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2d8))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x108);
          if (lVar6 == 0) goto LAB_180962848;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x100)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x100));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180962840;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x100)) = lVar6;
          }
LAB_180962840:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x108);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809628c0 @ 0x1809628c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809628c0(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0xa8))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xe8);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xe0));
        if (lVar1 == 0) {
LAB_180962a08:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0xe0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2e0))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0xe8);
          if (lVar6 == 0) goto LAB_180962a08;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0xe0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0xe0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180962a00;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xe0)) = lVar6;
          }
LAB_180962a00:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0xe8);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180962a80 @ 0x180962a80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180962a80(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x58))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1a8);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1a0));
        if (lVar1 == 0) {
LAB_180962bc8:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x1a0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x280))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x1a8);
          if (lVar6 == 0) goto LAB_180962bc8;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x1a0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x1a0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180962bc0;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1a0)) = lVar6;
          }
LAB_180962bc0:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x1a8);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180962c40 @ 0x180962c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180962c40(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0xf8))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x48);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x40));
        if (lVar1 == 0) {
LAB_180962d79:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x40) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x330))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x48);
          if (lVar6 == 0) goto LAB_180962d79;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x40)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x40));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180962d71;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x40)) = lVar6;
          }
LAB_180962d71:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x48);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180962df0 @ 0x180962df0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180962df0(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x100))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x38);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x30));
        if (lVar1 == 0) {
LAB_180962f29:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x338))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x38);
          if (lVar6 == 0) goto LAB_180962f29;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x30)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x30));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180962f21;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x30)) = lVar6;
          }
LAB_180962f21:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x38);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180962fa0 @ 0x180962fa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180962fa0(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x88))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x138);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x130));
        if (lVar1 == 0) {
LAB_1809630e8:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x130) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2a0))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x138);
          if (lVar6 == 0) goto LAB_1809630e8;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x130)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x130));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_1809630e0;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x130)) = lVar6;
          }
LAB_1809630e0:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x138);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180963160 @ 0x180963160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180963160(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x28))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1e8);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1e0));
        if (lVar1 == 0) {
LAB_1809632a8:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x1e0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 600))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x1e8);
          if (lVar6 == 0) goto LAB_1809632a8;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x1e0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x1e0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_1809632a0;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1e0)) = lVar6;
          }
LAB_1809632a0:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x1e8);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180963320 @ 0x180963320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180963320(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0xf0))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x68);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x60));
        if (lVar1 == 0) {
LAB_180963459:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x60) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x328))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x68);
          if (lVar6 == 0) goto LAB_180963459;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x60)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x60));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180963451;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x60)) = lVar6;
          }
LAB_180963451:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x68);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809634d0 @ 0x1809634d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809634d0(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x20))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x198);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 400));
        if (lVar1 == 0) {
LAB_180963618:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 400) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x288))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x198);
          if (lVar6 == 0) goto LAB_180963618;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 400)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 400));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180963610;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 400)) = lVar6;
          }
LAB_180963610:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x198);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180963690 @ 0x180963690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180963690(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x80))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x158);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x150));
        if (lVar1 == 0) {
LAB_1809637d8:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x150) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2b8))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x158);
          if (lVar6 == 0) goto LAB_1809637d8;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x150)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x150));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_1809637d0;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x150)) = lVar6;
          }
LAB_1809637d0:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x158);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180963850 @ 0x180963850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180963850(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0xe8))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x78);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x70));
        if (lVar1 == 0) {
LAB_180963989:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x70) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x318))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x78);
          if (lVar6 == 0) goto LAB_180963989;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x70)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x70));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180963981;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x70)) = lVar6;
          }
LAB_180963981:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x78);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180963a00 @ 0x180963a00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180963a00(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x38))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1c8);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1c0));
        if (lVar1 == 0) {
LAB_180963b48:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x1c0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x268))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x1c8);
          if (lVar6 == 0) goto LAB_180963b48;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x1c0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x1c0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180963b40;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1c0)) = lVar6;
          }
LAB_180963b40:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x1c8);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180963bc0 @ 0x180963bc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180963bc0(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x40))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1b8);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1b0));
        if (lVar1 == 0) {
LAB_180963d08:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x1b0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x270))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x1b8);
          if (lVar6 == 0) goto LAB_180963d08;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x1b0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x1b0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180963d00;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1b0)) = lVar6;
          }
LAB_180963d00:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x1b8);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180963d80 @ 0x180963d80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180963d80(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0xd0))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x98);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x90));
        if (lVar1 == 0) {
LAB_180963ec8:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x90) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x308))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x98);
          if (lVar6 == 0) goto LAB_180963ec8;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x90)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x90));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180963ec0;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x90)) = lVar6;
          }
LAB_180963ec0:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x98);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180963f40 @ 0x180963f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180963f40(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0xb0))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x178);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x170));
        if (lVar1 == 0) {
LAB_180964088:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x170) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2a8))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x178);
          if (lVar6 == 0) goto LAB_180964088;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x170)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x170));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180964080;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x170)) = lVar6;
          }
LAB_180964080:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x178);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180964100 @ 0x180964100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180964100(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0xe0))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x58);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x50));
        if (lVar1 == 0) {
LAB_180964239:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x50) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 800))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x58);
          if (lVar6 == 0) goto LAB_180964239;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x50)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x50));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180964231;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x50)) = lVar6;
          }
LAB_180964231:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x58);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809642b0 @ 0x1809642b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809642b0(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x78))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x168);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x160));
        if (lVar1 == 0) {
LAB_1809643f8:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x160) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2b0))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x168);
          if (lVar6 == 0) goto LAB_1809643f8;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x160)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x160));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_1809643f0;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x160)) = lVar6;
          }
LAB_1809643f0:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x168);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180964470 @ 0x180964470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180964470(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 200))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa8);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xa0));
        if (lVar1 == 0) {
LAB_1809645b8:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0xa0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x300))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0xa8);
          if (lVar6 == 0) goto LAB_1809645b8;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0xa0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0xa0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_1809645b0;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xa0)) = lVar6;
          }
LAB_1809645b0:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0xa8);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180964630 @ 0x180964630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180964630(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0xc0))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xb8);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xb0));
        if (lVar1 == 0) {
LAB_180964778:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0xb0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2f8))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0xb8);
          if (lVar6 == 0) goto LAB_180964778;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0xb0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0xb0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180964770;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xb0)) = lVar6;
          }
LAB_180964770:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0xb8);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809647f0 @ 0x1809647f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809647f0(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x90))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x128);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x120));
        if (lVar1 == 0) {
LAB_180964938:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x120) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2c8))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x128);
          if (lVar6 == 0) goto LAB_180964938;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x120)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x120));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180964930;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x120)) = lVar6;
          }
LAB_180964930:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x128);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809649b0 @ 0x1809649b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809649b0(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x50))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1f8);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1f0));
        if (lVar1 == 0) {
LAB_180964af8:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0x1f0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x1f8) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x278))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0x1f8);
          if (lVar6 == 0) goto LAB_180964af8;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0x1f0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0x1f0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180964af0;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x1f0)) = lVar6;
          }
LAB_180964af0:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0x1f8);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180964b70 @ 0x180964b70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180964b70(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x48))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xd8);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xd0));
        if (lVar1 == 0) {
LAB_180964cb8:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0xd0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2e8))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0xd8);
          if (lVar6 == 0) goto LAB_180964cb8;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0xd0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0xd0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180964cb0;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xd0)) = lVar6;
          }
LAB_180964cb0:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0xd8);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180964d30 @ 0x180964d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180964d30(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0xb8))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 200);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xc0));
        if (lVar1 == 0) {
LAB_180964e78:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0xc0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2f0))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 200);
          if (lVar6 == 0) goto LAB_180964e78;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0xc0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0xc0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180964e70;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xc0)) = lVar6;
          }
LAB_180964e70:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 200);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_180964ef0 @ 0x180964ef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180964ef0(longlong param_1,undefined8 *param_2)

{
  void *_Dst;
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar4 = (**(code **)(*(longlong *)*param_2 + 0x70))((longlong *)*param_2,0);
  if (lVar4 == 0) {
    uVar5 = 0x1c;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xf8);
    iVar7 = 0;
    if (0 < iVar3) {
      lVar4 = 0;
      do {
        lVar1 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xf0));
        if (lVar1 == 0) {
LAB_180965038:
          if ((-1 < iVar7) && (iVar7 < iVar3)) {
            iVar3 = (iVar3 - iVar7) + -1;
            if (0 < iVar3) {
              _Dst = (void *)(*(longlong *)(param_1 + 0xf0) + (longlong)iVar7 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar3 << 3);
            }
            *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -1;
          }
        }
        else {
          lVar1 = lVar1 + 0x10;
          lVar6 = (**(code **)(*(longlong *)*param_2 + 0x2c0))((longlong *)*param_2,lVar1,1);
          if (lVar6 == 0) {
            fmod_guid_to_string_180946ee0(lVar1,local_58);
          }
          iVar3 = *(int *)(param_1 + 0xf8);
          if (lVar6 == 0) goto LAB_180965038;
          if (((-1 < iVar7) && (iVar7 < iVar3)) &&
             ((iVar7 == 0 ||
              (iVar2 = memcmp((void *)(*(longlong *)(lVar4 + -8 + *(longlong *)(param_1 + 0xf0)) +
                                      0x10),(void *)(lVar6 + 0x10),0x10), iVar2 < 0)))) {
            if (iVar7 != iVar3 + -1) {
              lVar1 = *(longlong *)(lVar4 + 8 + *(longlong *)(param_1 + 0xf0));
              iVar3 = memcmp((void *)(lVar1 + 0x10),(void *)(lVar6 + 0x10),0x10);
              if ((iVar3 < 0) ||
                 (iVar3 = memcmp((void *)(lVar6 + 0x10),(void *)(lVar1 + 0x10),0x10), -1 < iVar3))
              goto LAB_180965030;
            }
            *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xf0)) = lVar6;
          }
LAB_180965030:
          iVar7 = iVar7 + 1;
          lVar4 = lVar4 + 8;
        }
        iVar3 = *(int *)(param_1 + 0xf8);
      } while (iVar7 < iVar3);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809650b0 @ 0x1809650b0 */

undefined8
FUN_1809650b0(longlong param_1,longlong param_2,longlong param_3,longlong *param_4,
             undefined8 param_5,longlong param_6)

{
  longlong lVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 local_78 [4];
  int local_74;
  int local_70 [2];
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_60 = (**(code **)(*param_4 + 0x88))(param_4,0);
  if (local_60 == 0) {
    return 0x1c;
  }
  local_50 = (longlong)*(int *)(param_1 + 0x138);
  if (0 < *(int *)(param_1 + 0x138)) {
    lVar7 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x130) + lVar7 * 8);
      local_48 = *(undefined4 *)(lVar1 + 0x10);
      uStack_44 = *(undefined4 *)(lVar1 + 0x14);
      uStack_40 = *(undefined4 *)(lVar1 + 0x18);
      uStack_3c = *(undefined4 *)(lVar1 + 0x1c);
      local_68 = lVar1;
      local_58 = lVar1;
      plVar3 = (longlong *)(**(code **)(*param_4 + 0x298))(param_4,&local_48,1);
      if (plVar3 == (longlong *)0x0) {
LAB_1809651d3:
        uVar5 = FUN_18097a890(local_60,lVar1,param_5,&local_68);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        lVar8 = local_68;
        if ((lVar1 != 0) && (lVar6 = FUN_180965aa0(param_6 + 8), lVar8 = local_68, lVar6 != 0)) {
          local_78[0] = 1;
          FUN_18096f6d0(lVar6,lVar1 + 0x10,local_78);
          lVar8 = local_68;
        }
      }
      else {
        local_70[0] = 0;
        cVar2 = FUN_180960d60(lVar1 + 0x10,param_1,local_70);
        if (cVar2 == '\0') goto LAB_1809651d3;
        puVar4 = (undefined8 *)(**(code **)(*plVar3 + 8))(plVar3);
        local_74 = 0;
        cVar2 = FUN_180960d60(lVar1 + 0x10,*puVar4,&local_74);
        if ((cVar2 == '\0') || (lVar8 = lVar1, local_70[0] != local_74)) goto LAB_1809651d3;
      }
      if (lVar1 != lVar8) {
        if (lVar1 != 0) {
          lVar6 = param_6 + 0x3f0;
          if (param_6 == -0xf8) {
            lVar6 = 0;
          }
          if (lVar6 != 0) {
            local_78[0] = 1;
            FUN_18096f6d0(lVar6,lVar1 + 0x10,local_78);
          }
        }
        lVar6 = FUN_18096c560(param_2 + 0x130,lVar1 + 0x10);
        if (lVar6 == 0) {
          *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
          uVar5 = FUN_180941620(param_2 + 0x130,&local_58);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
        }
      }
      if ((lVar8 != 0) && (uVar5 = FUN_180941620(param_3 + 0x130,&local_68), (int)uVar5 != 0)) {
        return uVar5;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 < local_50);
  }
  return 0;
}




/* FUN_1809652f0 @ 0x1809652f0 */

undefined8
FUN_1809652f0(longlong param_1,longlong param_2,longlong param_3,longlong *param_4,
             undefined8 param_5,longlong param_6)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 local_res20 [8];
  longlong local_48;
  longlong local_40;
  longlong local_38;
  
  local_38 = (**(code **)(*param_4 + 0x28))(param_4,0);
  if (local_38 == 0) {
    return 0x1c;
  }
  iVar1 = *(int *)(param_1 + 0x1e8);
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x1e0) + lVar6 * 8);
      local_48 = lVar2;
      local_40 = lVar2;
      uVar3 = FUN_18097abb0(local_38,lVar2,param_5,&local_48);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if ((lVar2 != 0) && (lVar4 = FUN_180965aa0(param_6 + 8), lVar4 != 0)) {
        local_res20[0] = 1;
        FUN_18096f6d0(lVar4,lVar2 + 0x10,local_res20);
      }
      lVar4 = local_48;
      if (lVar2 != local_48) {
        if (lVar2 != 0) {
          lVar5 = param_6 + 0x530;
          if (param_6 == -0xf8) {
            lVar5 = 0;
          }
          if (lVar5 != 0) {
            local_res20[0] = 1;
            FUN_18096f6d0(lVar5,lVar2 + 0x10,local_res20);
          }
        }
        lVar5 = FUN_18096c560(param_2 + 0x1e0,lVar2 + 0x10);
        if (lVar5 == 0) {
          *(ushort *)(lVar2 + 0xe) = *(ushort *)(lVar2 + 0xe) | 0x4000;
          uVar3 = FUN_180941620(param_2 + 0x1e0,&local_40);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
      }
      if ((lVar4 != 0) && (uVar3 = FUN_180941620(param_3 + 0x1e0,&local_48), (int)uVar3 != 0)) {
        return uVar3;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < iVar1);
  }
  return 0;
}




/* FUN_1809654a0 @ 0x1809654a0 */

undefined8
FUN_1809654a0(longlong param_1,longlong param_2,longlong param_3,longlong *param_4,
             undefined8 param_5,longlong param_6)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 local_res20 [8];
  longlong local_48;
  longlong local_40;
  longlong local_38;
  
  local_38 = (**(code **)(*param_4 + 0x50))(param_4,0);
  if (local_38 == 0) {
    return 0x1c;
  }
  iVar1 = *(int *)(param_1 + 0x1f8);
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x1f0) + lVar6 * 8);
      local_48 = lVar2;
      local_40 = lVar2;
      uVar3 = FUN_18097d8b0(local_38,lVar2,param_5,&local_48);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if ((lVar2 != 0) && (lVar4 = FUN_180965aa0(param_6 + 8), lVar4 != 0)) {
        local_res20[0] = 1;
        FUN_18096f6d0(lVar4,lVar2 + 0x10,local_res20);
      }
      lVar4 = local_48;
      if (lVar2 != local_48) {
        if (lVar2 != 0) {
          lVar5 = param_6 + 0x490;
          if (param_6 == -0xf8) {
            lVar5 = 0;
          }
          if (lVar5 != 0) {
            local_res20[0] = 1;
            FUN_18096f6d0(lVar5,lVar2 + 0x10,local_res20);
          }
        }
        lVar5 = FUN_18096c560(param_2 + 0x1f0,lVar2 + 0x10);
        if (lVar5 == 0) {
          *(ushort *)(lVar2 + 0xe) = *(ushort *)(lVar2 + 0xe) | 0x4000;
          uVar3 = FUN_180941620(param_2 + 0x1f0,&local_40);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
      }
      if ((lVar4 != 0) && (uVar3 = FUN_180941620(param_3 + 0x1f0,&local_48), (int)uVar3 != 0)) {
        return uVar3;
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < iVar1);
  }
  return 0;
}




/* fmod_runtime_manager_update @ 0x180965650 */

undefined8 fmod_runtime_manager_update(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_res10;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  plVar4 = (longlong *)(**(code **)(*param_2 + 0x58))(param_2,0);
  if (plVar4 == (longlong *)0x0) {
    return 0x1c;
  }
  uVar6 = 0;
  iVar1 = *(int *)(param_1 + 0x1a8);
  uVar7 = uVar6;
  if (0 < (longlong)iVar1) {
    do {
      local_res10 = 0;
      puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x1a0) + uVar7 * 8);
      local_38 = *(undefined4 *)(puVar2 + 2);
      uStack_34 = *(undefined4 *)((longlong)puVar2 + 0x14);
      uStack_30 = *(undefined4 *)(puVar2 + 3);
      uStack_2c = *(undefined4 *)((longlong)puVar2 + 0x1c);
      uVar5 = FUN_180975f10(plVar4[1],&local_38,puVar2,&local_res10);
      lVar3 = local_res10;
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (local_res10 == 0) {
        *(short *)((longlong)puVar2 + 0xe) = *(short *)((longlong)puVar2 + 0xe) + 1;
        uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
      }
      else {
        *(short *)(local_res10 + 0xe) = *(short *)(local_res10 + 0xe) + 1;
        uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res10);
      }
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (lVar3 != 0) {
        (**(code **)*puVar2)(puVar2,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x55d,1);
        FUN_18097e8b0((longlong *)(param_1 + 0x1a0),uVar6,&local_res10);
      }
      uVar6 = (ulonglong)((int)uVar6 + 1);
      uVar7 = uVar7 + 1;
    } while ((longlong)uVar7 < (longlong)iVar1);
  }
  return 0;
}




/* fmod_runtime_manager_post_update @ 0x1809657b0 */

undefined8 fmod_runtime_manager_post_update(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_res10;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  plVar4 = (longlong *)(**(code **)(*param_2 + 0x50))(param_2,0);
  if (plVar4 == (longlong *)0x0) {
    return 0x1c;
  }
  uVar6 = 0;
  iVar1 = *(int *)(param_1 + 0x1f8);
  uVar7 = uVar6;
  if (0 < (longlong)iVar1) {
    do {
      local_res10 = 0;
      puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x1f0) + uVar7 * 8);
      local_38 = *(undefined4 *)(puVar2 + 2);
      uStack_34 = *(undefined4 *)((longlong)puVar2 + 0x14);
      uStack_30 = *(undefined4 *)(puVar2 + 3);
      uStack_2c = *(undefined4 *)((longlong)puVar2 + 0x1c);
      uVar5 = FUN_180975f10(plVar4[1],&local_38,puVar2,&local_res10);
      lVar3 = local_res10;
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (local_res10 == 0) {
        *(short *)((longlong)puVar2 + 0xe) = *(short *)((longlong)puVar2 + 0xe) + 1;
        uVar5 = (**(code **)*plVar4)(plVar4,puVar2);
      }
      else {
        *(short *)(local_res10 + 0xe) = *(short *)(local_res10 + 0xe) + 1;
        uVar5 = (**(code **)(*plVar4 + 8))(plVar4,puVar2,local_res10);
      }
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (lVar3 != 0) {
        (**(code **)*puVar2)(puVar2,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x55d,1);
        FUN_18097e8b0((longlong *)(param_1 + 0x1f0),uVar6,&local_res10);
      }
      uVar6 = (ulonglong)((int)uVar6 + 1);
      uVar7 = uVar7 + 1;
    } while ((longlong)uVar7 < (longlong)iVar1);
  }
  return 0;
}




/* FUN_180965910 @ 0x180965910 */

undefined8 FUN_180965910(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  void *pvVar9;
  
  iVar1 = (int)param_1[1];
  iVar8 = 0;
  iVar6 = iVar1 + -1;
  iVar4 = iVar8;
  if (-1 < iVar6) {
    lVar3 = *param_1;
    do {
      iVar4 = memcmp((void *)((longlong)iVar6 * 0x10 + lVar3),param_2,0x10);
      if (iVar4 < 0) {
        iVar4 = iVar6 + 1;
        break;
      }
      iVar4 = (iVar6 + iVar8) / 2;
      pvVar9 = (void *)((longlong)iVar4 * 0x10 + lVar3);
      iVar5 = memcmp(pvVar9,param_2,0x10);
      if (iVar5 < 0) {
        iVar8 = iVar4 + 1;
      }
      else {
        iVar6 = memcmp(param_2,pvVar9,0x10);
        if (-1 < iVar6) break;
        iVar6 = iVar4 + -1;
      }
      iVar4 = iVar8;
    } while (iVar8 <= iVar6);
  }
  if ((iVar4 < 0) || (iVar1 < iVar4)) {
    return 0x1c;
  }
  iVar6 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = iVar1 + 1;
  iVar8 = -iVar6;
  if (-1 < iVar6) {
    iVar8 = iVar6;
  }
  if (iVar8 < iVar1) {
    iVar8 = -iVar6;
    if (-1 < iVar6) {
      iVar8 = iVar6;
    }
    iVar8 = (int)((float)iVar8 * DAT_180b26f2c);
    iVar6 = iVar8;
    if (iVar8 < iVar1) {
      iVar6 = iVar1;
    }
    if (iVar6 < 4) {
      iVar8 = 4;
    }
    else if (iVar8 < iVar1) {
      iVar8 = iVar1;
    }
    uVar7 = fmod_memory_free_2(param_1,iVar8);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
  }
  iVar6 = (int)param_1[1] - iVar4;
  if (0 < iVar6) {
    pvVar9 = (void *)((longlong)iVar4 * 0x10 + *param_1);
    memmove((void *)((longlong)pvVar9 + 0x10),pvVar9,(longlong)iVar6 << 4);
  }
  uVar7 = param_2[1];
  puVar2 = (undefined8 *)(*param_1 + (longlong)iVar4 * 0x10);
  *puVar2 = *param_2;
  puVar2[1] = uVar7;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return 0;
}




/* FUN_180965aa0 @ 0x180965aa0 */

undefined8 FUN_180965aa0(void)

{
  return 0;
}




/* FUN_180965ac0 @ 0x180965ac0 */

undefined8 FUN_180965ac0(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  void *_Dst;
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0;
  iVar8 = 0;
  do {
    while( true ) {
      if ((iVar8 < 0) || (*(int *)(param_1 + 0x1a8) <= iVar8)) {
        if (0 < iVar7) {
          *(int *)(param_1 + 0x2fc) = *(int *)(param_1 + 0x2fc) - iVar7;
        }
        return 0;
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x1a0) + (longlong)iVar8 * 8);
      if (param_2 != (longlong *)0x0) break;
LAB_180965bf1:
      iVar8 = iVar8 + 1;
    }
    if (((*(int *)((longlong)param_2 + 0x24) != 0) && ((int)param_2[1] != 0)) &&
       (iVar6 = *(int *)(*param_2 +
                        (longlong)
                        (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                               *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                             (int)param_2[1] - 1U) * 4), iVar6 != -1)) {
      lVar2 = param_2[2];
      do {
        lVar5 = (longlong)iVar6;
        if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
           (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x18)))
        goto LAB_180965b7d;
        iVar6 = *(int *)(lVar2 + 0x10 + lVar5 * 0x18);
      } while (iVar6 != -1);
    }
    iVar6 = -1;
LAB_180965b7d:
    if (iVar6 == -1) goto LAB_180965bf1;
    if (iVar8 < *(int *)(param_1 + 0x1a8)) {
      iVar6 = (*(int *)(param_1 + 0x1a8) - iVar8) + -1;
      if (0 < iVar6) {
        _Dst = (void *)(*(longlong *)(param_1 + 0x1a0) + (longlong)iVar8 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar6 << 3);
      }
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + -1;
    }
    if ((*(byte *)(lVar1 + 0xf8) & 1) != 0) {
      iVar7 = iVar7 + 1;
    }
    plVar3 = (longlong *)(**(code **)(*(longlong *)*param_3 + 0x58))((longlong *)*param_3,lVar1);
    if (plVar3 == (longlong *)0x0) {
      return 0x1c;
    }
    uVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,lVar1,0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}




/* fmod_runtime_manager_helper_1 @ 0x180965c30 */

undefined8 fmod_runtime_manager_helper_1(longlong param_1,longlong *param_2)

{
  void *_Dst;
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar6 = 0;
LAB_180965c54:
  do {
    if ((iVar6 < 0) || (*(int *)(param_1 + 0x1a8) <= iVar6)) {
      if (0 < iVar5) {
        *(int *)(param_1 + 0x2fc) = *(int *)(param_1 + 0x2fc) - iVar5;
      }
      return 0;
    }
    puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x1a0) + (longlong)iVar6 * 8);
    if (param_2 != (longlong *)0x0) {
      if (((*(int *)((longlong)param_2 + 0x24) != 0) && ((int)param_2[1] != 0)) &&
         (iVar4 = *(int *)(*param_2 +
                          (longlong)
                          (int)((*(uint *)((longlong)puVar1 + 0x1c) ^ *(uint *)(puVar1 + 3) ^
                                 *(uint *)((longlong)puVar1 + 0x14) ^ *(uint *)(puVar1 + 2)) &
                               (int)param_2[1] - 1U) * 4), iVar4 != -1)) {
        lVar2 = param_2[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == puVar1[2]) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == puVar1[3])) goto LAB_180965ced;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
      iVar4 = -1;
LAB_180965ced:
      if (iVar4 != -1) {
        if (iVar6 < *(int *)(param_1 + 0x1a8)) {
          iVar4 = (*(int *)(param_1 + 0x1a8) - iVar6) + -1;
          if (0 < iVar4) {
            _Dst = (void *)(*(longlong *)(param_1 + 0x1a0) + (longlong)iVar6 * 8);
            memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
          }
          *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + -1;
        }
        if ((*(byte *)(puVar1 + 0x1f) & 1) != 0) {
          iVar5 = iVar5 + 1;
        }
        (**(code **)*puVar1)(puVar1,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0xc5e,1);
        goto LAB_180965c54;
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}




/* FUN_180965da0 @ 0x180965da0 */

undefined8 FUN_180965da0(longlong param_1,longlong param_2,undefined8 *param_3)

{
  void *_Dst;
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  
  plVar8 = (longlong *)0x0;
  do {
    while( true ) {
      iVar7 = (int)plVar8;
      if ((iVar7 < 0) || (*(int *)(param_1 + 0xe8) <= iVar7)) {
        return 0;
      }
      plVar3 = (longlong *)(param_2 + 0x118);
      if (param_2 == 0) {
        plVar3 = (longlong *)0x0;
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xe0) + (longlong)iVar7 * 8);
      if (plVar3 != (longlong *)0x0) break;
LAB_180965ec7:
      plVar8 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    if (((*(int *)((longlong)plVar3 + 0x24) != 0) && ((int)plVar3[1] != 0)) &&
       (iVar6 = *(int *)(*plVar3 +
                        (longlong)
                        (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                               *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                             (int)plVar3[1] - 1U) * 4), iVar6 != -1)) {
      lVar2 = plVar3[2];
      do {
        lVar5 = (longlong)iVar6;
        if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
           (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x18)))
        goto LAB_180965e5e;
        iVar6 = *(int *)(lVar2 + 0x10 + lVar5 * 0x18);
      } while (iVar6 != -1);
    }
    iVar6 = -1;
LAB_180965e5e:
    if (iVar6 == -1) goto LAB_180965ec7;
    if (iVar7 < *(int *)(param_1 + 0xe8)) {
      iVar6 = (*(int *)(param_1 + 0xe8) - iVar7) + -1;
      if (0 < iVar6) {
        _Dst = (void *)(*(longlong *)(param_1 + 0xe0) + (longlong)iVar7 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar6 << 3);
      }
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
    }
    plVar3 = (longlong *)(**(code **)(*(longlong *)*param_3 + 0xa8))((longlong *)*param_3,lVar1);
    if (plVar3 == (longlong *)0x0) {
      return 0x1c;
    }
    uVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,lVar1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}




/* fmod_runtime_manager_helper_2 @ 0x180965ef0 */

undefined8 fmod_runtime_manager_helper_2(longlong param_1,longlong param_2)

{
  void *_Dst;
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)0x0;
LAB_180965f16:
  do {
    iVar6 = (int)plVar7;
    if ((iVar6 < 0) || (*(int *)(param_1 + 0xe8) <= iVar6)) {
      return 0;
    }
    plVar5 = (longlong *)(param_2 + 0x118);
    if (param_2 == 0) {
      plVar5 = (longlong *)0x0;
    }
    puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0xe0) + (longlong)iVar6 * 8);
    if (plVar5 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar5 + 0x24) != 0) && ((int)plVar5[1] != 0)) &&
         (iVar4 = *(int *)(*plVar5 +
                          (longlong)
                          (int)((*(uint *)((longlong)puVar1 + 0x1c) ^ *(uint *)(puVar1 + 3) ^
                                 *(uint *)((longlong)puVar1 + 0x14) ^ *(uint *)(puVar1 + 2)) &
                               (int)plVar5[1] - 1U) * 4), iVar4 != -1)) {
        lVar2 = plVar5[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == puVar1[2]) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == puVar1[3])) goto LAB_180965fad;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
      iVar4 = -1;
LAB_180965fad:
      if (iVar4 != -1) {
        if (iVar6 < *(int *)(param_1 + 0xe8)) {
          iVar4 = (*(int *)(param_1 + 0xe8) - iVar6) + -1;
          if (0 < iVar4) {
            _Dst = (void *)(*(longlong *)(param_1 + 0xe0) + (longlong)iVar6 * 8);
            memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
          }
          *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
        }
        (**(code **)*puVar1)(puVar1,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0xc5e,1);
        goto LAB_180965f16;
      }
    }
    plVar7 = (longlong *)(ulonglong)(iVar6 + 1);
  } while( true );
}




/* FUN_180966050 @ 0x180966050 */

undefined8 FUN_180966050(longlong param_1,longlong param_2,undefined8 *param_3)

{
  void *_Dst;
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  
  plVar8 = (longlong *)0x0;
  do {
    while( true ) {
      iVar7 = (int)plVar8;
      if ((iVar7 < 0) || (*(int *)(param_1 + 0x48) <= iVar7)) {
        return 0;
      }
      plVar3 = (longlong *)(param_2 + 0xa0);
      if (param_2 == 0) {
        plVar3 = (longlong *)0x0;
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x40) + (longlong)iVar7 * 8);
      if (plVar3 != (longlong *)0x0) break;
LAB_18096616d:
      plVar8 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    if (((*(int *)((longlong)plVar3 + 0x24) != 0) && ((int)plVar3[1] != 0)) &&
       (iVar6 = *(int *)(*plVar3 +
                        (longlong)
                        (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                               *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                             (int)plVar3[1] - 1U) * 4), iVar6 != -1)) {
      lVar2 = plVar3[2];
      do {
        lVar5 = (longlong)iVar6;
        if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
           (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x18)))
        goto LAB_18096610d;
        iVar6 = *(int *)(lVar2 + 0x10 + lVar5 * 0x18);
      } while (iVar6 != -1);
    }
    iVar6 = -1;
LAB_18096610d:
    if (iVar6 == -1) goto LAB_18096616d;
    if (iVar7 < *(int *)(param_1 + 0x48)) {
      iVar6 = (*(int *)(param_1 + 0x48) - iVar7) + -1;
      if (0 < iVar6) {
        _Dst = (void *)(*(longlong *)(param_1 + 0x40) + (longlong)iVar7 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar6 << 3);
      }
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
    }
    plVar3 = (longlong *)(**(code **)(*(longlong *)*param_3 + 0xf8))((longlong *)*param_3,lVar1);
    if (plVar3 == (longlong *)0x0) {
      return 0x1c;
    }
    uVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,lVar1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}




/* fmod_runtime_manager_helper_3 @ 0x1809661a0 */

undefined8 fmod_runtime_manager_helper_3(longlong param_1,longlong param_2)

{
  void *_Dst;
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)0x0;
LAB_1809661c6:
  do {
    iVar6 = (int)plVar7;
    if ((iVar6 < 0) || (*(int *)(param_1 + 0x48) <= iVar6)) {
      return 0;
    }
    plVar5 = (longlong *)(param_2 + 0xa0);
    if (param_2 == 0) {
      plVar5 = (longlong *)0x0;
    }
    puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x40) + (longlong)iVar6 * 8);
    if (plVar5 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar5 + 0x24) != 0) && ((int)plVar5[1] != 0)) &&
         (iVar4 = *(int *)(*plVar5 +
                          (longlong)
                          (int)((*(uint *)((longlong)puVar1 + 0x1c) ^ *(uint *)(puVar1 + 3) ^
                                 *(uint *)((longlong)puVar1 + 0x14) ^ *(uint *)(puVar1 + 2)) &
                               (int)plVar5[1] - 1U) * 4), iVar4 != -1)) {
        lVar2 = plVar5[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == puVar1[2]) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == puVar1[3])) goto LAB_18096625d;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
      iVar4 = -1;
LAB_18096625d:
      if (iVar4 != -1) {
        if (iVar6 < *(int *)(param_1 + 0x48)) {
          iVar4 = (*(int *)(param_1 + 0x48) - iVar6) + -1;
          if (0 < iVar4) {
            _Dst = (void *)(*(longlong *)(param_1 + 0x40) + (longlong)iVar6 * 8);
            memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
          }
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
        }
        (**(code **)*puVar1)(puVar1,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0xc5e,1);
        goto LAB_1809661c6;
      }
    }
    plVar7 = (longlong *)(ulonglong)(iVar6 + 1);
  } while( true );
}




/* FUN_1809662f0 @ 0x1809662f0 */

undefined8 FUN_1809662f0(longlong param_1,longlong param_2,undefined8 *param_3)

{
  void *_Dst;
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  
  plVar8 = (longlong *)0x0;
  do {
    while( true ) {
      iVar7 = (int)plVar8;
      if ((iVar7 < 0) || (*(int *)(param_1 + 0x38) <= iVar7)) {
        return 0;
      }
      plVar3 = (longlong *)(param_2 + 0x78);
      if (param_2 == 0) {
        plVar3 = (longlong *)0x0;
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar7 * 8);
      if (plVar3 != (longlong *)0x0) break;
LAB_18096640d:
      plVar8 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    if (((*(int *)((longlong)plVar3 + 0x24) != 0) && ((int)plVar3[1] != 0)) &&
       (iVar6 = *(int *)(*plVar3 +
                        (longlong)
                        (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                               *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                             (int)plVar3[1] - 1U) * 4), iVar6 != -1)) {
      lVar2 = plVar3[2];
      do {
        lVar5 = (longlong)iVar6;
        if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
           (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x18)))
        goto LAB_1809663ad;
        iVar6 = *(int *)(lVar2 + 0x10 + lVar5 * 0x18);
      } while (iVar6 != -1);
    }
    iVar6 = -1;
LAB_1809663ad:
    if (iVar6 == -1) goto LAB_18096640d;
    if (iVar7 < *(int *)(param_1 + 0x38)) {
      iVar6 = (*(int *)(param_1 + 0x38) - iVar7) + -1;
      if (0 < iVar6) {
        _Dst = (void *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar7 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar6 << 3);
      }
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    }
    plVar3 = (longlong *)(**(code **)(*(longlong *)*param_3 + 0x100))((longlong *)*param_3,lVar1);
    if (plVar3 == (longlong *)0x0) {
      return 0x1c;
    }
    uVar4 = (**(code **)(*plVar3 + 0x28))(plVar3,lVar1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}




/* fmod_runtime_manager_helper_4 @ 0x180966440 */

undefined8 fmod_runtime_manager_helper_4(longlong param_1,longlong param_2)

{
  void *_Dst;
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)0x0;
LAB_180966466:
  do {
    iVar6 = (int)plVar7;
    if ((iVar6 < 0) || (*(int *)(param_1 + 0x38) <= iVar6)) {
      return 0;
    }
    plVar5 = (longlong *)(param_2 + 0x78);
    if (param_2 == 0) {
      plVar5 = (longlong *)0x0;
    }
    puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x30) + (longlong)iVar6 * 8);
    if (plVar5 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar5 + 0x24) != 0) && ((int)plVar5[1] != 0)) &&
         (iVar4 = *(int *)(*plVar5 +
                          (longlong)
                          (int)((*(uint *)((longlong)puVar1 + 0x1c) ^ *(uint *)(puVar1 + 3) ^
                                 *(uint *)((longlong)puVar1 + 0x14) ^ *(uint *)(puVar1 + 2)) &
                               (int)plVar5[1] - 1U) * 4), iVar4 != -1)) {
        lVar2 = plVar5[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == puVar1[2]) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == puVar1[3])) goto LAB_1809664fd;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
      iVar4 = -1;
LAB_1809664fd:
      if (iVar4 != -1) {
        if (iVar6 < *(int *)(param_1 + 0x38)) {
          iVar4 = (*(int *)(param_1 + 0x38) - iVar6) + -1;
          if (0 < iVar4) {
            _Dst = (void *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar6 * 8);
            memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
          }
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        (**(code **)*puVar1)(puVar1,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0xc5e,1);
        goto LAB_180966466;
      }
    }
    plVar7 = (longlong *)(ulonglong)(iVar6 + 1);
  } while( true );
}




/* FUN_180966590 @ 0x180966590 */

undefined8 FUN_180966590(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  void *_Dst;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  do {
    while( true ) {
      if ((iVar7 < 0) || (*(int *)(param_1 + 0x78) <= iVar7)) {
        return 0;
      }
      lVar1 = *(longlong *)((longlong)iVar7 * 8 + *(longlong *)(param_1 + 0x70));
      plVar3 = (longlong *)FUN_180965aa0(param_2);
      if (plVar3 != (longlong *)0x0) break;
LAB_1809666a9:
      iVar7 = iVar7 + 1;
    }
    if (((*(int *)((longlong)plVar3 + 0x24) != 0) && ((int)plVar3[1] != 0)) &&
       (iVar6 = *(int *)(*plVar3 +
                        (longlong)
                        (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                               *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                             (int)plVar3[1] - 1U) * 4), iVar6 != -1)) {
      lVar2 = plVar3[2];
      do {
        lVar5 = (longlong)iVar6;
        if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
           (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x18)))
        goto LAB_18096664d;
        iVar6 = *(int *)(lVar2 + 0x10 + lVar5 * 0x18);
      } while (iVar6 != -1);
    }
    iVar6 = -1;
LAB_18096664d:
    if (iVar6 == -1) goto LAB_1809666a9;
    if (iVar7 < *(int *)(param_1 + 0x78)) {
      iVar6 = (*(int *)(param_1 + 0x78) - iVar7) + -1;
      if (0 < iVar6) {
        _Dst = (void *)(*(longlong *)(param_1 + 0x70) + (longlong)iVar7 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar6 << 3);
      }
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
    }
    plVar3 = (longlong *)(**(code **)(*(longlong *)*param_3 + 0xe8))((longlong *)*param_3,lVar1);
    if (plVar3 == (longlong *)0x0) {
      return 0x1c;
    }
    uVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,lVar1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}




/* fmod_runtime_manager_helper_5 @ 0x1809666e0 */

undefined8 fmod_runtime_manager_helper_5(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  void *_Dst;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
LAB_180966701:
  do {
    if ((iVar6 < 0) || (*(int *)(param_1 + 0x78) <= iVar6)) {
      return 0;
    }
    puVar1 = *(undefined8 **)((longlong)iVar6 * 8 + *(longlong *)(param_1 + 0x70));
    plVar3 = (longlong *)FUN_180965aa0(param_2);
    if (plVar3 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar3 + 0x24) != 0) && ((int)plVar3[1] != 0)) &&
         (iVar5 = *(int *)(*plVar3 +
                          (longlong)
                          (int)((*(uint *)((longlong)puVar1 + 0x1c) ^ *(uint *)(puVar1 + 3) ^
                                 *(uint *)((longlong)puVar1 + 0x14) ^ *(uint *)(puVar1 + 2)) &
                               (int)plVar3[1] - 1U) * 4), iVar5 != -1)) {
        lVar2 = plVar3[2];
        do {
          lVar4 = (longlong)iVar5;
          if ((*(longlong *)(lVar2 + lVar4 * 0x18) == puVar1[2]) &&
             (*(longlong *)(lVar2 + 8 + lVar4 * 0x18) == puVar1[3])) goto LAB_18096679d;
          iVar5 = *(int *)(lVar2 + 0x10 + lVar4 * 0x18);
        } while (iVar5 != -1);
      }
      iVar5 = -1;
LAB_18096679d:
      if (iVar5 != -1) {
        if (iVar6 < *(int *)(param_1 + 0x78)) {
          iVar5 = (*(int *)(param_1 + 0x78) - iVar6) + -1;
          if (0 < iVar5) {
            _Dst = (void *)(*(longlong *)(param_1 + 0x70) + (longlong)iVar6 * 8);
            memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar5 << 3);
          }
          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
        }
        (**(code **)*puVar1)(puVar1,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0xc5e,1);
        goto LAB_180966701;
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}




/* FUN_180966830 @ 0x180966830 */

undefined8 FUN_180966830(longlong param_1,longlong param_2,undefined8 *param_3)

{
  void *_Dst;
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  
  plVar8 = (longlong *)0x0;
  do {
    while( true ) {
      iVar7 = (int)plVar8;
      if ((iVar7 < 0) || (*(int *)(param_1 + 0x1c8) <= iVar7)) {
        return 0;
      }
      plVar3 = (longlong *)(param_2 + 0x140);
      if (param_2 == 0) {
        plVar3 = (longlong *)0x0;
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x1c0) + (longlong)iVar7 * 8);
      if (plVar3 != (longlong *)0x0) break;
LAB_180966954:
      plVar8 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    if (((*(int *)((longlong)plVar3 + 0x24) != 0) && ((int)plVar3[1] != 0)) &&
       (iVar6 = *(int *)(*plVar3 +
                        (longlong)
                        (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                               *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                             (int)plVar3[1] - 1U) * 4), iVar6 != -1)) {
      lVar2 = plVar3[2];
      do {
        lVar5 = (longlong)iVar6;
        if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
           (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x18)))
        goto LAB_1809668ee;
        iVar6 = *(int *)(lVar2 + 0x10 + lVar5 * 0x18);
      } while (iVar6 != -1);
    }
    iVar6 = -1;
LAB_1809668ee:
    if (iVar6 == -1) goto LAB_180966954;
    if (iVar7 < *(int *)(param_1 + 0x1c8)) {
      iVar6 = (*(int *)(param_1 + 0x1c8) - iVar7) + -1;
      if (0 < iVar6) {
        _Dst = (void *)(*(longlong *)(param_1 + 0x1c0) + (longlong)iVar7 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar6 << 3);
      }
      *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + -1;
    }
    plVar3 = (longlong *)(**(code **)(*(longlong *)*param_3 + 0x38))((longlong *)*param_3,lVar1);
    if (plVar3 == (longlong *)0x0) {
      return 0x1c;
    }
    uVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,lVar1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}




/* fmod_runtime_manager_helper_6 @ 0x180966980 */

undefined8 fmod_runtime_manager_helper_6(longlong param_1,longlong param_2)

{
  void *_Dst;
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)0x0;
LAB_1809669a6:
  do {
    iVar6 = (int)plVar7;
    if ((iVar6 < 0) || (*(int *)(param_1 + 0x1c8) <= iVar6)) {
      return 0;
    }
    plVar5 = (longlong *)(param_2 + 0x140);
    if (param_2 == 0) {
      plVar5 = (longlong *)0x0;
    }
    puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x1c0) + (longlong)iVar6 * 8);
    if (plVar5 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar5 + 0x24) != 0) && ((int)plVar5[1] != 0)) &&
         (iVar4 = *(int *)(*plVar5 +
                          (longlong)
                          (int)((*(uint *)((longlong)puVar1 + 0x1c) ^ *(uint *)(puVar1 + 3) ^
                                 *(uint *)((longlong)puVar1 + 0x14) ^ *(uint *)(puVar1 + 2)) &
                               (int)plVar5[1] - 1U) * 4), iVar4 != -1)) {
        lVar2 = plVar5[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == puVar1[2]) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == puVar1[3])) goto LAB_180966a3d;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
      iVar4 = -1;
LAB_180966a3d:
      if (iVar4 != -1) {
        if (iVar6 < *(int *)(param_1 + 0x1c8)) {
          iVar4 = (*(int *)(param_1 + 0x1c8) - iVar6) + -1;
          if (0 < iVar4) {
            _Dst = (void *)(*(longlong *)(param_1 + 0x1c0) + (longlong)iVar6 * 8);
            memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
          }
          *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + -1;
        }
        (**(code **)*puVar1)(puVar1,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0xc5e,1);
        goto LAB_1809669a6;
      }
    }
    plVar7 = (longlong *)(ulonglong)(iVar6 + 1);
  } while( true );
}




/* FUN_180966ae0 @ 0x180966ae0 */

undefined8 FUN_180966ae0(longlong param_1,longlong param_2,undefined8 *param_3)

{
  void *_Dst;
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  
  plVar8 = (longlong *)0x0;
  do {
    while( true ) {
      iVar7 = (int)plVar8;
      if ((iVar7 < 0) || (*(int *)(param_1 + 0x58) <= iVar7)) {
        return 0;
      }
      plVar3 = (longlong *)(param_2 + 200);
      if (param_2 == 0) {
        plVar3 = (longlong *)0x0;
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x50) + (longlong)iVar7 * 8);
      if (plVar3 != (longlong *)0x0) break;
LAB_180966bfd:
      plVar8 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    if (((*(int *)((longlong)plVar3 + 0x24) != 0) && ((int)plVar3[1] != 0)) &&
       (iVar6 = *(int *)(*plVar3 +
                        (longlong)
                        (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                               *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                             (int)plVar3[1] - 1U) * 4), iVar6 != -1)) {
      lVar2 = plVar3[2];
      do {
        lVar5 = (longlong)iVar6;
        if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
           (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x18)))
        goto LAB_180966b9d;
        iVar6 = *(int *)(lVar2 + 0x10 + lVar5 * 0x18);
      } while (iVar6 != -1);
    }
    iVar6 = -1;
LAB_180966b9d:
    if (iVar6 == -1) goto LAB_180966bfd;
    if (iVar7 < *(int *)(param_1 + 0x58)) {
      iVar6 = (*(int *)(param_1 + 0x58) - iVar7) + -1;
      if (0 < iVar6) {
        _Dst = (void *)(*(longlong *)(param_1 + 0x50) + (longlong)iVar7 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar6 << 3);
      }
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
    }
    plVar3 = (longlong *)(**(code **)(*(longlong *)*param_3 + 0xe0))((longlong *)*param_3,lVar1);
    if (plVar3 == (longlong *)0x0) {
      return 0x1c;
    }
    uVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,lVar1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}




/* fmod_runtime_manager_helper_7 @ 0x180966c30 */

undefined8 fmod_runtime_manager_helper_7(longlong param_1,longlong param_2)

{
  void *_Dst;
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)0x0;
LAB_180966c56:
  do {
    iVar6 = (int)plVar7;
    if ((iVar6 < 0) || (*(int *)(param_1 + 0x58) <= iVar6)) {
      return 0;
    }
    plVar5 = (longlong *)(param_2 + 200);
    if (param_2 == 0) {
      plVar5 = (longlong *)0x0;
    }
    puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x50) + (longlong)iVar6 * 8);
    if (plVar5 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar5 + 0x24) != 0) && ((int)plVar5[1] != 0)) &&
         (iVar4 = *(int *)(*plVar5 +
                          (longlong)
                          (int)((*(uint *)((longlong)puVar1 + 0x1c) ^ *(uint *)(puVar1 + 3) ^
                                 *(uint *)((longlong)puVar1 + 0x14) ^ *(uint *)(puVar1 + 2)) &
                               (int)plVar5[1] - 1U) * 4), iVar4 != -1)) {
        lVar2 = plVar5[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == puVar1[2]) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == puVar1[3])) goto LAB_180966ced;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
      iVar4 = -1;
LAB_180966ced:
      if (iVar4 != -1) {
        if (iVar6 < *(int *)(param_1 + 0x58)) {
          iVar4 = (*(int *)(param_1 + 0x58) - iVar6) + -1;
          if (0 < iVar4) {
            _Dst = (void *)(*(longlong *)(param_1 + 0x50) + (longlong)iVar6 * 8);
            memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
          }
          *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
        }
        (**(code **)*puVar1)(puVar1,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0xc5e,1);
        goto LAB_180966c56;
      }
    }
    plVar7 = (longlong *)(ulonglong)(iVar6 + 1);
  } while( true );
}




/* FUN_180966d80 @ 0x180966d80 */

undefined8 FUN_180966d80(longlong param_1,longlong param_2,undefined8 *param_3)

{
  void *_Dst;
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  
  plVar8 = (longlong *)0x0;
  do {
    while( true ) {
      iVar7 = (int)plVar8;
      if ((iVar7 < 0) || (*(int *)(param_1 + 0x1f8) <= iVar7)) {
        return 0;
      }
      plVar3 = (longlong *)(param_2 + 0x50);
      if (param_2 == 0) {
        plVar3 = (longlong *)0x0;
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x1f0) + (longlong)iVar7 * 8);
      if (plVar3 != (longlong *)0x0) break;
LAB_180966ea3:
      plVar8 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    if (((*(int *)((longlong)plVar3 + 0x24) != 0) && ((int)plVar3[1] != 0)) &&
       (iVar6 = *(int *)(*plVar3 +
                        (longlong)
                        (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                               *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                             (int)plVar3[1] - 1U) * 4), iVar6 != -1)) {
      lVar2 = plVar3[2];
      do {
        lVar5 = (longlong)iVar6;
        if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
           (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x18)))
        goto LAB_180966e3d;
        iVar6 = *(int *)(lVar2 + 0x10 + lVar5 * 0x18);
      } while (iVar6 != -1);
    }
    iVar6 = -1;
LAB_180966e3d:
    if (iVar6 == -1) goto LAB_180966ea3;
    if (iVar7 < *(int *)(param_1 + 0x1f8)) {
      iVar6 = (*(int *)(param_1 + 0x1f8) - iVar7) + -1;
      if (0 < iVar6) {
        _Dst = (void *)(*(longlong *)(param_1 + 0x1f0) + (longlong)iVar7 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar6 << 3);
      }
      *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x1f8) + -1;
    }
    plVar3 = (longlong *)(**(code **)(*(longlong *)*param_3 + 0x50))((longlong *)*param_3,lVar1);
    if (plVar3 == (longlong *)0x0) {
      return 0x1c;
    }
    uVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,lVar1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}




/* fmod_runtime_manager_helper_8 @ 0x180966ed0 */

undefined8 fmod_runtime_manager_helper_8(longlong param_1,longlong param_2)

{
  void *_Dst;
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)0x0;
LAB_180966ef6:
  do {
    iVar6 = (int)plVar7;
    if ((iVar6 < 0) || (*(int *)(param_1 + 0x1f8) <= iVar6)) {
      return 0;
    }
    plVar5 = (longlong *)(param_2 + 0x50);
    if (param_2 == 0) {
      plVar5 = (longlong *)0x0;
    }
    puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0x1f0) + (longlong)iVar6 * 8);
    if (plVar5 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar5 + 0x24) != 0) && ((int)plVar5[1] != 0)) &&
         (iVar4 = *(int *)(*plVar5 +
                          (longlong)
                          (int)((*(uint *)((longlong)puVar1 + 0x1c) ^ *(uint *)(puVar1 + 3) ^
                                 *(uint *)((longlong)puVar1 + 0x14) ^ *(uint *)(puVar1 + 2)) &
                               (int)plVar5[1] - 1U) * 4), iVar4 != -1)) {
        lVar2 = plVar5[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == puVar1[2]) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == puVar1[3])) goto LAB_180966f8d;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
      iVar4 = -1;
LAB_180966f8d:
      if (iVar4 != -1) {
        if (iVar6 < *(int *)(param_1 + 0x1f8)) {
          iVar4 = (*(int *)(param_1 + 0x1f8) - iVar6) + -1;
          if (0 < iVar4) {
            _Dst = (void *)(*(longlong *)(param_1 + 0x1f0) + (longlong)iVar6 * 8);
            memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
          }
          *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x1f8) + -1;
        }
        (**(code **)*puVar1)(puVar1,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0xc5e,1);
        goto LAB_180966ef6;
      }
    }
    plVar7 = (longlong *)(ulonglong)(iVar6 + 1);
  } while( true );
}




/* FUN_180967030 @ 0x180967030 */

undefined8 FUN_180967030(longlong param_1,longlong param_2,undefined8 *param_3)

{
  void *_Dst;
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  
  plVar8 = (longlong *)0x0;
  do {
    while( true ) {
      iVar7 = (int)plVar8;
      if ((iVar7 < 0) || (*(int *)(param_1 + 200) <= iVar7)) {
        return 0;
      }
      plVar3 = (longlong *)(param_2 + 0x28);
      if (param_2 == 0) {
        plVar3 = (longlong *)0x0;
      }
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xc0) + (longlong)iVar7 * 8);
      if (plVar3 != (longlong *)0x0) break;
LAB_180967156:
      plVar8 = (longlong *)(ulonglong)(iVar7 + 1);
    }
    if (((*(int *)((longlong)plVar3 + 0x24) != 0) && ((int)plVar3[1] != 0)) &&
       (iVar6 = *(int *)(*plVar3 +
                        (longlong)
                        (int)((*(uint *)(lVar1 + 0x1c) ^ *(uint *)(lVar1 + 0x18) ^
                               *(uint *)(lVar1 + 0x14) ^ *(uint *)(lVar1 + 0x10)) &
                             (int)plVar3[1] - 1U) * 4), iVar6 != -1)) {
      lVar2 = plVar3[2];
      do {
        lVar5 = (longlong)iVar6;
        if ((*(longlong *)(lVar2 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x10)) &&
           (*(longlong *)(lVar2 + 8 + lVar5 * 0x18) == *(longlong *)(lVar1 + 0x18)))
        goto LAB_1809670ed;
        iVar6 = *(int *)(lVar2 + 0x10 + lVar5 * 0x18);
      } while (iVar6 != -1);
    }
    iVar6 = -1;
LAB_1809670ed:
    if (iVar6 == -1) goto LAB_180967156;
    if (iVar7 < *(int *)(param_1 + 200)) {
      iVar6 = (*(int *)(param_1 + 200) - iVar7) + -1;
      if (0 < iVar6) {
        _Dst = (void *)(*(longlong *)(param_1 + 0xc0) + (longlong)iVar7 * 8);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar6 << 3);
      }
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
    }
    plVar3 = (longlong *)(**(code **)(*(longlong *)*param_3 + 0xb8))((longlong *)*param_3,lVar1);
    if (plVar3 == (longlong *)0x0) {
      return 0x1c;
    }
    uVar4 = (**(code **)(*plVar3 + 0x20))(plVar3,lVar1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  } while( true );
}




/* fmod_runtime_manager_helper_9 @ 0x180967180 */

undefined8 fmod_runtime_manager_helper_9(longlong param_1,longlong param_2)

{
  void *_Dst;
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  
  plVar7 = (longlong *)0x0;
LAB_1809671a6:
  do {
    iVar6 = (int)plVar7;
    if ((iVar6 < 0) || (*(int *)(param_1 + 200) <= iVar6)) {
      return 0;
    }
    plVar5 = (longlong *)(param_2 + 0x28);
    if (param_2 == 0) {
      plVar5 = (longlong *)0x0;
    }
    puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0xc0) + (longlong)iVar6 * 8);
    if (plVar5 != (longlong *)0x0) {
      if (((*(int *)((longlong)plVar5 + 0x24) != 0) && ((int)plVar5[1] != 0)) &&
         (iVar4 = *(int *)(*plVar5 +
                          (longlong)
                          (int)((*(uint *)((longlong)puVar1 + 0x1c) ^ *(uint *)(puVar1 + 3) ^
                                 *(uint *)((longlong)puVar1 + 0x14) ^ *(uint *)(puVar1 + 2)) &
                               (int)plVar5[1] - 1U) * 4), iVar4 != -1)) {
        lVar2 = plVar5[2];
        do {
          lVar3 = (longlong)iVar4;
          if ((*(longlong *)(lVar2 + lVar3 * 0x18) == puVar1[2]) &&
             (*(longlong *)(lVar2 + 8 + lVar3 * 0x18) == puVar1[3])) goto LAB_18096723d;
          iVar4 = *(int *)(lVar2 + 0x10 + lVar3 * 0x18);
        } while (iVar4 != -1);
      }
      iVar4 = -1;
LAB_18096723d:
      if (iVar4 != -1) {
        if (iVar6 < *(int *)(param_1 + 200)) {
          iVar4 = (*(int *)(param_1 + 200) - iVar6) + -1;
          if (0 < iVar4) {
            _Dst = (void *)(*(longlong *)(param_1 + 0xc0) + (longlong)iVar6 * 8);
            memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
          }
          *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
        }
        (**(code **)*puVar1)(puVar1,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0xc5e,1);
        goto LAB_1809671a6;
      }
    }
    plVar7 = (longlong *)(ulonglong)(iVar6 + 1);
  } while( true );
}




/* FUN_1809672e0 @ 0x1809672e0 */

undefined8 FUN_1809672e0(longlong param_1,longlong param_2,undefined8 *param_3)

{
  void *_Dst;
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  
  uVar3 = FUN_180967030();
  if ((((((int)uVar3 == 0) && (uVar3 = FUN_180965ac0(param_1,param_2,param_3), (int)uVar3 == 0)) &&
       (uVar3 = FUN_180966d80(param_1,param_2,param_3), (int)uVar3 == 0)) &&
      ((uVar3 = FUN_1809662f0(param_1,param_2,param_3), (int)uVar3 == 0 &&
       (uVar3 = FUN_180966050(param_1,param_2,param_3), (int)uVar3 == 0)))) &&
     (uVar3 = FUN_180966ae0(param_1,param_2,param_3), (int)uVar3 == 0)) {
    iVar6 = 0;
    do {
      while( true ) {
        if ((iVar6 < 0) || (iVar7 = *(int *)(param_1 + 0x68), iVar7 <= iVar6)) {
          uVar3 = FUN_180966590(param_1,param_2,param_3);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180965da0(param_1,param_2,param_3);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar3 = FUN_180966830(param_1,param_2,param_3);
          return uVar3;
        }
        lVar1 = *(longlong *)(param_1 + 0x60);
        lVar5 = param_2 + 0xf0;
        if (param_2 == 0) {
          lVar5 = 0;
        }
        uVar3 = *(undefined8 *)((longlong)iVar6 * 8 + lVar1);
        if ((lVar5 != 0) && (cVar2 = FUN_18096b860(), cVar2 != '\0')) break;
        iVar6 = iVar6 + 1;
      }
      iVar7 = (iVar7 - iVar6) + -1;
      if (0 < iVar7) {
        _Dst = (void *)((longlong)iVar6 * 8 + lVar1);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar7 << 3);
      }
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
      plVar4 = (longlong *)(**(code **)(*(longlong *)*param_3 + 0xf0))((longlong *)*param_3,uVar3);
      if (plVar4 == (longlong *)0x0) {
        return 0x1c;
      }
      uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
    } while ((int)uVar3 == 0);
  }
  return uVar3;
}




/* fmod_runtime_manager_update_all @ 0x180967490 */

void fmod_runtime_manager_update_all(longlong param_1,longlong param_2,undefined8 param_3)

{
  void *_Dst;
  longlong lVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  
  iVar4 = fmod_runtime_manager_helper_9();
  if (((((iVar4 == 0) && (iVar4 = fmod_runtime_manager_helper_1(param_1,param_2,param_3), iVar4 == 0)) &&
       (iVar4 = fmod_runtime_manager_helper_8(param_1,param_2,param_3), iVar4 == 0)) &&
      ((iVar4 = fmod_runtime_manager_helper_4(param_1,param_2,param_3), iVar4 == 0 &&
       (iVar4 = fmod_runtime_manager_helper_3(param_1,param_2,param_3), iVar4 == 0)))) &&
     (iVar4 = fmod_runtime_manager_helper_7(param_1,param_2,param_3), iVar4 == 0)) {
    iVar4 = 0;
    while ((-1 < iVar4 && (iVar6 = *(int *)(param_1 + 0x68), iVar4 < iVar6))) {
      lVar1 = *(longlong *)(param_1 + 0x60);
      lVar5 = param_2 + 0xf0;
      if (param_2 == 0) {
        lVar5 = 0;
      }
      puVar2 = *(undefined8 **)((longlong)iVar4 * 8 + lVar1);
      if ((lVar5 == 0) || (cVar3 = FUN_18096b860(), cVar3 == '\0')) {
        iVar4 = iVar4 + 1;
      }
      else {
        iVar6 = (iVar6 - iVar4) + -1;
        if (0 < iVar6) {
          _Dst = (void *)((longlong)iVar4 * 8 + lVar1);
          memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar6 << 3);
        }
        *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
        (**(code **)*puVar2)(puVar2,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0xc5e,1);
      }
    }
    iVar4 = fmod_runtime_manager_helper_5(param_1,param_2,param_3);
    if ((iVar4 == 0) && (iVar4 = fmod_runtime_manager_helper_2(param_1,param_2,param_3), iVar4 == 0)) {
      fmod_runtime_manager_helper_6(param_1,param_2,param_3);
    }
  }
  return;
}




/* FUN_180967640 @ 0x180967640 */

undefined8
FUN_180967640(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined1 local_res18 [16];
  undefined **local_88;
  undefined ***local_80;
  undefined **local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined ***local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  memset((void *)*param_3,0,(longlong)*(int *)(param_3 + 1));
  local_78 = &PTR_FUN_180a67b18;
  local_68 = 0;
  local_88 = &PTR_FUN_180a63f10;
  local_80 = &local_78;
  local_50 = 0;
  local_58 = &local_88;
  local_48 = 0;
  local_18 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_70 = param_3;
  uVar1 = FUN_180993cf0(&local_58,0x20564546,0x8e);
  if ((int)uVar1 == 0) {
    local_res18[0] = 0;
    uVar1 = FUN_180931d10(param_2,&local_58,local_res18);
    if ((int)uVar1 == 0) {
      if (param_4 == (undefined8 *)0x0) {
        uVar1 = 0x1f;
      }
      else {
        *param_4 = local_68;
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}




/* FUN_180967730 @ 0x180967730 */

undefined8
FUN_180967730(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 local_res18 [2];
  undefined **local_88;
  undefined ***local_80;
  undefined **local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined ***local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  memset((void *)*param_3,0,(longlong)*(int *)(param_3 + 1));
  local_78 = &PTR_FUN_180a67b18;
  local_68 = 0;
  local_88 = &PTR_FUN_180a63f10;
  local_80 = &local_78;
  local_50 = 0;
  local_58 = &local_88;
  local_48 = 0;
  local_18 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_70 = param_3;
  uVar1 = FUN_180993cf0(&local_58,0x20564546,0x8e);
  if ((int)uVar1 == 0) {
    local_res18[0] = param_2;
    uVar1 = FUN_180931ee0(&local_58,local_res18);
    if ((int)uVar1 == 0) {
      if (param_4 == (undefined8 *)0x0) {
        uVar1 = 0x1f;
      }
      else {
        *param_4 = local_68;
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}




/* FUN_180967820 @ 0x180967820 */

undefined8 FUN_180967820(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  
  for (iVar3 = 0; (-1 < iVar3 && (iVar3 < *(int *)(param_1 + 0x1d8))); iVar3 = iVar3 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x1d0) + (longlong)iVar3 * 8) != 0) {
      plVar1 = (longlong *)(**(code **)(*param_2 + 0x30))(param_2,0);
      uVar2 = (**(code **)(*plVar1 + 0x28))(plVar1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
  }
  return 0;
}




/* FUN_1809678a0 @ 0x1809678a0 */

undefined8 FUN_1809678a0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  
  for (iVar3 = 0; (-1 < iVar3 && (iVar3 < *(int *)(param_1 + 0x1e8))); iVar3 = iVar3 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x1e0) + (longlong)iVar3 * 8) != 0) {
      plVar1 = (longlong *)(**(code **)(*param_2 + 0x28))(param_2,0);
      uVar2 = (**(code **)(*plVar1 + 0x20))(plVar1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
  }
  return 0;
}




/* FUN_180967920 @ 0x180967920 */

undefined8 FUN_180967920(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  
  for (iVar3 = 0; (-1 < iVar3 && (iVar3 < *(int *)(param_1 + 0x1f8))); iVar3 = iVar3 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x1f0) + (longlong)iVar3 * 8) != 0) {
      plVar1 = (longlong *)(**(code **)(*param_2 + 0x50))(param_2,0);
      uVar2 = (**(code **)(*plVar1 + 0x20))(plVar1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
  }
  return 0;
}




/* FUN_1809679a0 @ 0x1809679a0 */

undefined8 * FUN_1809679a0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined4 *)((longlong)param_1 + 0x13c) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined4 *)((longlong)param_1 + 0x164) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)((longlong)param_1 + 0x18c) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined4 *)((longlong)param_1 + 0x1b4) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined4 *)((longlong)param_1 + 0x1dc) = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined4 *)((longlong)param_1 + 0x204) = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *(undefined4 *)(param_1 + 9) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x13) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1d) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x22) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x27) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x31) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x36) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3b) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined4 *)(param_1 + 0x45) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x22c) = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x254) = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  *(undefined4 *)(param_1 + 0x4f) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x27c) = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x2a4) = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  *(undefined4 *)(param_1 + 0x59) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x2cc) = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  *(undefined4 *)(param_1 + 0x5e) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x2f4) = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  *(undefined4 *)(param_1 + 99) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x31c) = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x344) = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  *(undefined4 *)(param_1 + 0x6d) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x36c) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  *(undefined4 *)(param_1 + 0x72) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x394) = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x3bc) = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x3e4) = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x40c) = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  *(undefined4 *)(param_1 + 0x86) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x434) = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  *(undefined4 *)((longlong)param_1 + 0x45c) = 0;
  *(undefined4 *)(param_1 + 0x8b) = 0xffffffff;
  return param_1;
}




/* FUN_180967e40 @ 0x180967e40 */

undefined8 * FUN_180967e40(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined4 *)((longlong)param_1 + 0x13c) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined4 *)((longlong)param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 9) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x13) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1d) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x22) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x27) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  return param_1;
}




/* FUN_180967fa0 @ 0x180967fa0 */

undefined8 *
FUN_180967fa0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  *(undefined4 *)(param_1 + 3) = 0xffffffff;
  *puVar1 = puVar1;
  param_1[2] = puVar1;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *param_1 = &PTR_FUN_180a67cf0;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0;
  puVar1 = param_1 + 10;
  *(undefined4 *)(param_1 + 5) = 1;
  param_1[0xb] = 0;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  FUN_18095d020(param_1 + 0xc);
  param_1[100] = param_5;
  param_1[0xf] = param_2;
  param_1[0x10] = param_4;
  param_1[0x11] = 0;
  param_1[0x12] = param_3;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x61] = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x34c) = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  *(undefined4 *)(param_1 + 0x6f) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x37c) = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  *(undefined4 *)(param_1 + 0x75) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x3ac) = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  *(undefined4 *)(param_1 + 0x7b) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x3dc) = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x40c) = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  *(undefined4 *)(param_1 + 0x87) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x43c) = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x55c) = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  *(undefined4 *)(param_1 + 0xb1) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x58c) = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  *(undefined4 *)(param_1 + 0xb7) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x5bc) = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x5ec) = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  *(undefined4 *)(param_1 + 0xc3) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x61c) = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  *(undefined4 *)(param_1 + 0xc9) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x64c) = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  *(undefined4 *)(param_1 + 0x8d) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x46c) = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x49c) = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  *(undefined4 *)(param_1 + 0x99) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x4cc) = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  *(undefined4 *)(param_1 + 0x9f) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x4fc) = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  *(undefined4 *)(param_1 + 0xa5) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x52c) = 0;
  param_1[0xa6] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  *(undefined4 *)(param_1 + 0xcf) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x67c) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x6ac) = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  *(undefined4 *)(param_1 + 0xdb) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x6dc) = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  *(undefined4 *)(param_1 + 0xe1) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x70c) = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x73c) = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  *(undefined4 *)(param_1 + 0xed) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x76c) = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  *(undefined4 *)(param_1 + 0xf3) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x79c) = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  *(undefined4 *)(param_1 + 0xf9) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x7cc) = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x7fc) = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  *(undefined4 *)(param_1 + 0x105) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x82c) = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  *(undefined4 *)(param_1 + 0x10b) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x85c) = 0;
  param_1[0x12d] = param_1 + 0xd1;
  param_1[300] = &PTR_FUN_180a67be0;
  param_1[0x133] = &LAB_180969bcc;
  param_1[0x130] = &PTR_FUN_180a67be0;
  param_1[0x137] = &LAB_180969bd4;
  param_1[0x134] = &PTR_FUN_180a67be0;
  param_1[0x138] = &PTR_FUN_180a67be0;
  param_1[0x13c] = &PTR_FUN_180a67be0;
  param_1[0x140] = &PTR_FUN_180a67be0;
  param_1[0x144] = &PTR_FUN_180a67c60;
  param_1[0x125] = param_1 + 0xa7;
  param_1[0x129] = param_1 + 0xcb;
  param_1[0x148] = &PTR_FUN_180a67c88;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x88c) = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  *(undefined4 *)(param_1 + 0x117) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x8bc) = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0;
  param_1[0x11f] = 0;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  param_1[0x122] = 0;
  param_1[0x123] = 0;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[0x124] = &PTR_FUN_180a67be0;
  param_1[0x12a] = 0;
  param_1[299] = 0;
  param_1[0x128] = &PTR_FUN_180a67be0;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x131] = param_1 + 0xbf;
  param_1[0x132] = param_3;
  param_1[0x135] = param_1 + 0xc5;
  param_1[0x136] = param_3;
  param_1[0x139] = param_1 + 0xad;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13d] = param_1 + 0xb3;
  param_1[0x13e] = 0;
  param_1[0x13f] = 0;
  param_1[0x141] = param_1 + 0xb9;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x145] = param_1 + 0xd7;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x149] = param_1 + 0xdd;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0;
  puVar1 = param_1 + 0x155;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x154] = 0;
  param_1[0x156] = 0;
  *puVar1 = puVar1;
  param_1[0x156] = puVar1;
  *(undefined4 *)(param_1 + 0x157) = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  FUN_180967e40(param_1 + 0x15b);
  param_1[0x158] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 6) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 7) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  return param_1;
}




/* FUN_1809688e0 @ 0x1809688e0 */

void FUN_1809688e0(longlong param_1)

{
  int iVar1;
  
  iVar1 = fmod_memory_alloc(param_1 + 0x438);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x448);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x458) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x45c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x448);
  fmod_memory_alloc(param_1 + 0x438);
  iVar1 = fmod_memory_alloc(param_1 + 0x410);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x420);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x430) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x434) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x420);
  fmod_memory_alloc(param_1 + 0x410);
  iVar1 = fmod_memory_alloc(param_1 + 1000);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x3f8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x408) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x40c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x3f8);
  fmod_memory_alloc(param_1 + 1000);
  iVar1 = fmod_memory_alloc(param_1 + 0x3c0);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x3d0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x3e0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x3e4) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x3d0);
  fmod_memory_alloc(param_1 + 0x3c0);
  iVar1 = fmod_memory_alloc(param_1 + 0x398);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x3a8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x3b8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x3bc) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x3a8);
  fmod_memory_alloc(param_1 + 0x398);
  iVar1 = fmod_memory_alloc(param_1 + 0x370);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x380);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x390) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x394) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x380);
  fmod_memory_alloc(param_1 + 0x370);
  iVar1 = fmod_memory_alloc(param_1 + 0x348);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x358);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x368) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x36c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x358);
  fmod_memory_alloc(param_1 + 0x348);
  iVar1 = fmod_memory_alloc(param_1 + 800);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x330);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x340) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x344) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x330);
  fmod_memory_alloc(param_1 + 800);
  iVar1 = fmod_memory_alloc(param_1 + 0x2f8);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x308);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x318) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x31c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x308);
  fmod_memory_alloc(param_1 + 0x2f8);
  iVar1 = fmod_memory_alloc(param_1 + 0x2d0);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x2e0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x2f0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x2f4) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x2e0);
  fmod_memory_alloc(param_1 + 0x2d0);
  iVar1 = fmod_memory_alloc(param_1 + 0x2a8);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x2b8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x2c8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x2cc) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x2b8);
  fmod_memory_alloc(param_1 + 0x2a8);
  iVar1 = fmod_memory_alloc(param_1 + 0x280);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x290);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x2a0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x2a4) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x290);
  fmod_memory_alloc(param_1 + 0x280);
  iVar1 = fmod_memory_alloc(param_1 + 600);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x268);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x278) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x27c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x268);
  fmod_memory_alloc(param_1 + 600);
  iVar1 = fmod_memory_alloc(param_1 + 0x230);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x240);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x250) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x254) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x240);
  fmod_memory_alloc(param_1 + 0x230);
  iVar1 = fmod_memory_alloc(param_1 + 0x208);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x218);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x228) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x22c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x218);
  fmod_memory_alloc(param_1 + 0x208);
  iVar1 = fmod_memory_alloc(param_1 + 0x1e0);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x1f0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x200) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x204) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x1f0);
  fmod_memory_alloc(param_1 + 0x1e0);
  iVar1 = fmod_memory_alloc(param_1 + 0x1b8);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x1c8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1d8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1dc) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x1c8);
  fmod_memory_alloc(param_1 + 0x1b8);
  iVar1 = fmod_memory_alloc(param_1 + 400);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x1a0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1b0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x1b4) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x1a0);
  fmod_memory_alloc(param_1 + 400);
  iVar1 = fmod_memory_alloc(param_1 + 0x168);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x178);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x188) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x18c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x178);
  fmod_memory_alloc(param_1 + 0x168);
  iVar1 = fmod_memory_alloc(param_1 + 0x140);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x150);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x160) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x164) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x150);
  fmod_memory_alloc(param_1 + 0x140);
  iVar1 = fmod_memory_alloc(param_1 + 0x118);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x128);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x13c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x128);
  fmod_memory_alloc(param_1 + 0x118);
  iVar1 = fmod_memory_alloc(param_1 + 0xf0);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x100);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x114) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x100);
  fmod_memory_alloc(param_1 + 0xf0);
  iVar1 = fmod_memory_alloc(param_1 + 200);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0xd8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xe8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0xd8);
  fmod_memory_alloc(param_1 + 200);
  iVar1 = fmod_memory_alloc(param_1 + 0xa0);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0xb0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0xb0);
  fmod_memory_alloc(param_1 + 0xa0);
  iVar1 = fmod_memory_alloc(param_1 + 0x78);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x88);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x88);
  fmod_memory_alloc(param_1 + 0x78);
  iVar1 = fmod_memory_alloc(param_1 + 0x50);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x60);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x60);
  fmod_memory_alloc(param_1 + 0x50);
  iVar1 = fmod_memory_alloc(param_1 + 0x28);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x38);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x38);
  fmod_memory_alloc(param_1 + 0x28);
  iVar1 = fmod_memory_alloc(param_1);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x10);
  fmod_memory_alloc(param_1);
  return;
}




/* FUN_180968f70 @ 0x180968f70 */

void FUN_180968f70(longlong param_1)

{
  int iVar1;
  
  iVar1 = fmod_memory_alloc(param_1 + 0x140);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x150);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x160) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x164) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x150);
  fmod_memory_alloc(param_1 + 0x140);
  iVar1 = fmod_memory_alloc(param_1 + 0x118);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x128);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x13c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x128);
  fmod_memory_alloc(param_1 + 0x118);
  iVar1 = fmod_memory_alloc(param_1 + 0xf0);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x100);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x114) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x100);
  fmod_memory_alloc(param_1 + 0xf0);
  iVar1 = fmod_memory_alloc(param_1 + 200);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0xd8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xe8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0xd8);
  fmod_memory_alloc(param_1 + 200);
  iVar1 = fmod_memory_alloc(param_1 + 0xa0);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0xb0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0xb0);
  fmod_memory_alloc(param_1 + 0xa0);
  iVar1 = fmod_memory_alloc(param_1 + 0x78);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x88);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x88);
  fmod_memory_alloc(param_1 + 0x78);
  iVar1 = fmod_memory_alloc(param_1 + 0x50);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x60);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x60);
  fmod_memory_alloc(param_1 + 0x50);
  iVar1 = fmod_memory_alloc(param_1 + 0x28);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x38);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x38);
  fmod_memory_alloc(param_1 + 0x28);
  iVar1 = fmod_memory_alloc(param_1);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x10);
  fmod_memory_alloc(param_1);
  return;
}




/* FUN_1809691a0 @ 0x1809691a0 */

void FUN_1809691a0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  
  FUN_180968f70(param_1 + 0xad8);
  FUN_180945af0(param_1 + 0xaa8);
  lVar2 = param_1 + 0x898;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x8a8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x8b8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x8bc) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x8a8);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x868;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x878);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x888) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x88c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x878);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x838;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x848);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x858) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x85c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x848);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x808;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x818);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x828) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x82c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x818);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x7d8;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x7e8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x7f8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x7fc) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x7e8);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x7a8;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x7b8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x7c8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x7cc) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x7b8);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x778;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x788);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x798) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x79c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x788);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x748;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x758);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x768) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x76c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x758);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x718;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x728);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x738) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x73c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x728);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x6e8;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x6f8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x708) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x70c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x6f8);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x6b8;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x6c8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x6d8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x6dc) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x6c8);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x688;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x698);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x6a8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x6ac) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x698);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x658;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x668);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x678) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x67c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x668);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x628;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x638);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x648) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x64c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x638);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x5f8;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x608);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x618) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x61c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x608);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x5c8;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x5d8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x5e8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x5ec) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x5d8);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x598;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x5a8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x5b8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x5bc) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x5a8);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x568;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x578);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x588) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x58c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x578);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x538;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x548);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x558) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x55c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x548);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x508;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x518);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x528) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x52c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x518);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x4d8;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x4e8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x4f8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x4fc) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x4e8);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x4a8;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x4b8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x4c8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x4cc) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x4b8);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x478;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x488);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x498) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x49c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x488);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x448;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x458);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x468) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x46c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x458);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x418;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x428);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x438) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x43c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x428);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 1000;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x3f8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x408) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x40c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x3f8);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x3b8;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x3c8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x3d8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x3dc) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x3c8);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x388;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x398);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x3a8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x3ac) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x398);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x358;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x368);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x378) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x37c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x368);
  fmod_memory_alloc(lVar2);
  lVar2 = param_1 + 0x328;
  fmod_repository_find_18096ac60(lVar2);
  iVar3 = fmod_memory_alloc(lVar2);
  if (iVar3 == 0) {
    iVar3 = fmod_memory_alloc_6(param_1 + 0x338);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x348) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x34c) = 0;
    }
  }
  fmod_memory_alloc_6(param_1 + 0x338);
  fmod_memory_alloc(lVar2);
  fmod_memory_helper_4(param_1 + 0x60);
  FUN_180928650(param_1 + 0x50);
  plVar1 = (longlong *)(param_1 + 8);
  **(longlong **)(param_1 + 0x10) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x10);
  *(longlong **)(param_1 + 0x10) = plVar1;
  *plVar1 = (longlong)plVar1;
  **(longlong **)(param_1 + 0x10) = (longlong)plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x10);
  *(longlong **)(param_1 + 0x10) = plVar1;
  *plVar1 = (longlong)plVar1;
  return;
}




/* FUN_180969a10 @ 0x180969a10 */

void FUN_180969a10(longlong param_1)

{
  int iVar1;
  
  iVar1 = fmod_memory_alloc(param_1 + 200);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0xd8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xe8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0xd8);
  fmod_memory_alloc(param_1 + 200);
  iVar1 = fmod_memory_alloc(param_1 + 0xa0);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0xb0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0xb0);
  fmod_memory_alloc(param_1 + 0xa0);
  iVar1 = fmod_memory_alloc(param_1 + 0x78);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x88);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x88);
  fmod_memory_alloc(param_1 + 0x78);
  iVar1 = fmod_memory_alloc(param_1 + 0x50);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x60);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x60);
  fmod_memory_alloc(param_1 + 0x50);
  iVar1 = fmod_memory_alloc(param_1 + 0x28);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x38);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x38);
  fmod_memory_alloc(param_1 + 0x28);
  iVar1 = fmod_memory_alloc(param_1);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_op_9_1809922f0(param_1 + 0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  fmod_memory_op_9_1809922f0(param_1 + 0x10);
  fmod_memory_alloc(param_1);
  return;
}




/* FUN_180969c00 @ 0x180969c00 */

undefined8 * FUN_180969c00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a677d8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180969c30 @ 0x180969c30 */

undefined8 * FUN_180969c30(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a677d8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180969c60 @ 0x180969c60 */

undefined8 * FUN_180969c60(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a677d8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180969cc0 @ 0x180969cc0 */

undefined8 FUN_180969cc0(longlong param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 local_res8 [8];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  for (uVar3 = *(ulonglong *)(param_1 + 0x80);
      (*(ulonglong *)(param_1 + 0x80) <= uVar3 &&
      (uVar3 < (longlong)*(int *)(param_1 + 0x88) * 0x10 + *(ulonglong *)(param_1 + 0x80)));
      uVar3 = uVar3 + 0x10) {
    cVar1 = FUN_1809a8790(param_3,uVar3);
    if (cVar1 != '\0') {
      if (param_1 == 0) {
        return 0x1c;
      }
      local_18 = *(undefined4 *)(param_1 + 0x10);
      uStack_14 = *(undefined4 *)(param_1 + 0x14);
      uStack_10 = *(undefined4 *)(param_1 + 0x18);
      uStack_c = *(undefined4 *)(param_1 + 0x1c);
      if (param_3 + 8 == 0) {
        uVar2 = 0x44;
      }
      else {
        local_res8[0] = 1;
        uVar2 = FUN_18096f6d0(param_3 + 8,&local_18,local_res8);
      }
      if ((int)uVar2 == 0) {
        return 0;
      }
      return uVar2;
    }
  }
  uVar3 = *(ulonglong *)(param_1 + 0x90);
  while( true ) {
    if (uVar3 < *(ulonglong *)(param_1 + 0x90)) {
      return 0;
    }
    if ((longlong)*(int *)(param_1 + 0x98) * 0x10 + *(ulonglong *)(param_1 + 0x90) <= uVar3) {
      return 0;
    }
    cVar1 = FUN_1809a8790(param_3,uVar3);
    if (cVar1 != '\0') break;
    uVar3 = uVar3 + 0x10;
  }
  if (param_1 == 0) {
    return 0x1c;
  }
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  if (param_3 + 8 == 0) {
    uVar2 = 0x44;
  }
  else {
    local_res8[0] = 1;
    uVar2 = FUN_18096f6d0(param_3 + 8,&local_18,local_res8);
  }
  if ((int)uVar2 == 0) {
    return 0;
  }
  return uVar2;
}




/* FUN_180969e00 @ 0x180969e00 */

undefined8 FUN_180969e00(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined1 local_res10 [8];
  
  uVar6 = 0;
  uVar4 = uVar6;
  do {
    iVar5 = (int)uVar4;
    if ((iVar5 < 0) || (*(int *)(param_2 + 0x1a8) <= iVar5)) {
      return 0;
    }
    lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x1a0) + (longlong)iVar5 * 8);
    uVar4 = param_1 + 0x148;
    if (param_1 == -0xf8) {
      uVar4 = uVar6;
    }
    if ((uVar4 == 0) || (cVar2 = FUN_18096b860(uVar4,lVar1 + 0x50), cVar2 == '\0')) {
      for (uVar4 = *(ulonglong *)(lVar1 + 0x70);
          (*(ulonglong *)(lVar1 + 0x70) <= uVar4 &&
          (uVar4 < (longlong)*(int *)(lVar1 + 0x78) * 0x10 + *(ulonglong *)(lVar1 + 0x70)));
          uVar4 = uVar4 + 0x10) {
        cVar2 = FUN_1809a9060(param_1,uVar4);
        if (cVar2 != '\0') goto LAB_180969e69;
      }
    }
    else {
LAB_180969e69:
      if (lVar1 == 0) {
        return 0x1c;
      }
      uVar4 = param_1 + 0x468;
      if (param_1 == -0xf8) {
        uVar4 = uVar6;
      }
      if (uVar4 == 0) {
        uVar3 = 0x44;
      }
      else {
        local_res10[0] = 1;
        uVar3 = FUN_18096f6d0(uVar4,lVar1 + 0x10,local_res10);
      }
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar4 = param_1 + 0x58;
      if (param_1 == -8) {
        uVar4 = uVar6;
      }
      if (uVar4 == 0) {
        uVar3 = 0x44;
      }
      else {
        local_res10[0] = 1;
        uVar3 = FUN_18096f6d0(uVar4,lVar1 + 0x10,local_res10);
      }
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar4 = (ulonglong)(iVar5 + 1);
  } while( true );
}




/* FUN_180969f40 @ 0x180969f40 */

undefined8 FUN_180969f40(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0x90) == 0) {
    return 0x1c;
  }
  uVar1 = FUN_18099f540();
  return uVar1;
}




/* fmod_memory_helper_2 @ 0x180969f60 */

/* WARNING: Removing unreachable block (ram,0x00018096a036) */
/* WARNING: Removing unreachable block (ram,0x00018096a049) */
/* WARNING: Removing unreachable block (ram,0x00018096a07f) */
/* WARNING: Removing unreachable block (ram,0x00018096a08a) */
/* WARNING: Removing unreachable block (ram,0x00018096a092) */
/* WARNING: Removing unreachable block (ram,0x00018096a0a0) */
/* WARNING: Removing unreachable block (ram,0x00018096a103) */

undefined8 fmod_memory_helper_2(longlong *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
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
      puVar3 = (undefined8 *)((longlong)iVar2 * 0x10 + 8 + *param_1);
      do {
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar3 = puVar3 + 2;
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




/* fmod_memory_helper_3 @ 0x18096a110 */

/* WARNING: Removing unreachable block (ram,0x00018096a1c5) */
/* WARNING: Removing unreachable block (ram,0x00018096a1d6) */
/* WARNING: Removing unreachable block (ram,0x00018096a2d4) */
/* WARNING: Removing unreachable block (ram,0x00018096a210) */
/* WARNING: Removing unreachable block (ram,0x00018096a21b) */
/* WARNING: Removing unreachable block (ram,0x00018096a223) */
/* WARNING: Removing unreachable block (ram,0x00018096a230) */

undefined8 fmod_memory_helper_3(longlong *param_1)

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
      memset((void *)((longlong)iVar1 * 0x6c + *param_1),0,(ulonglong)(uint)-iVar1 * 0x6c);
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




/* fmod_memory_helper_4 @ 0x18096a2f0 */

/* WARNING: Removing unreachable block (ram,0x00018096a3ab) */
/* WARNING: Removing unreachable block (ram,0x00018096a3bf) */
/* WARNING: Removing unreachable block (ram,0x00018096a478) */
/* WARNING: Removing unreachable block (ram,0x00018096a3f6) */
/* WARNING: Removing unreachable block (ram,0x00018096a401) */
/* WARNING: Removing unreachable block (ram,0x00018096a409) */
/* WARNING: Removing unreachable block (ram,0x00018096a410) */

undefined8 fmod_memory_helper_4(longlong *param_1)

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
      memset((void *)(*param_1 + (longlong)iVar1 * 0x18),0,(ulonglong)(uint)-iVar1 * 0x18);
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




/* fmod_memory_helper_5 @ 0x18096a490 */

/* WARNING: Removing unreachable block (ram,0x00018096a54b) */
/* WARNING: Removing unreachable block (ram,0x00018096a55f) */
/* WARNING: Removing unreachable block (ram,0x00018096a621) */
/* WARNING: Removing unreachable block (ram,0x00018096a596) */
/* WARNING: Removing unreachable block (ram,0x00018096a5a1) */
/* WARNING: Removing unreachable block (ram,0x00018096a5a9) */
/* WARNING: Removing unreachable block (ram,0x00018096a5b0) */

undefined8 fmod_memory_helper_5(longlong *param_1)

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
      memset((void *)(*param_1 + (longlong)iVar1 * 0x28),0,(ulonglong)(uint)-iVar1 * 0x28);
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




/* fmod_memory_helper_6 @ 0x18096a640 */

/* WARNING: Removing unreachable block (ram,0x00018096a6f5) */
/* WARNING: Removing unreachable block (ram,0x00018096a709) */
/* WARNING: Removing unreachable block (ram,0x00018096a7a5) */
/* WARNING: Removing unreachable block (ram,0x00018096a73f) */
/* WARNING: Removing unreachable block (ram,0x00018096a747) */

undefined8 fmod_memory_helper_6(longlong *param_1)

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
    memset((void *)(*param_1 + (longlong)iVar1 * 0x24),0,(longlong)-iVar1 * 0x24);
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




/* fmod_memory_helper_7 @ 0x18096a7c0 */

/* WARNING: Removing unreachable block (ram,0x00018096a8c9) */
/* WARNING: Removing unreachable block (ram,0x00018096a8dd) */
/* WARNING: Removing unreachable block (ram,0x00018096a978) */
/* WARNING: Removing unreachable block (ram,0x00018096a912) */
/* WARNING: Removing unreachable block (ram,0x00018096a91a) */

undefined8 fmod_memory_helper_7(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar3 = -iVar1;
  if (-iVar1 < 0) {
    iVar3 = iVar1;
  }
  if (iVar3 < 0) {
    if (0 < (int)*(uint *)(param_1 + 1)) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  uVar2 = *(uint *)(param_1 + 1);
  uVar6 = (ulonglong)uVar2;
  if ((int)uVar2 < 0) {
    lVar5 = (longlong)(int)-uVar2;
    if (0 < lVar5) {
      lVar4 = (longlong)(int)uVar2 * 0x30 + 0x2c + *param_1;
      do {
        *(undefined8 *)(lVar4 + -0x2c) = 0;
        *(undefined8 *)(lVar4 + -0x24) = 0;
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        *(undefined8 *)(lVar4 + -0x14) = 0;
        *(undefined8 *)(lVar4 + -0xc) = 0;
        *(undefined8 *)(lVar4 + -4) = 0;
        lVar4 = lVar4 + 0x30;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  else if (0 < (int)uVar2) {
    lVar5 = *param_1 + 0x20;
    do {
      fmod_memory_alloc_4(lVar5);
      lVar5 = lVar5 + 0x30;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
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




/* fmod_memory_helper_8 @ 0x18096a990 */

/* WARNING: Removing unreachable block (ram,0x00018096aa45) */
/* WARNING: Removing unreachable block (ram,0x00018096aa5a) */
/* WARNING: Removing unreachable block (ram,0x00018096ab0c) */
/* WARNING: Removing unreachable block (ram,0x00018096aa90) */
/* WARNING: Removing unreachable block (ram,0x00018096aa9b) */
/* WARNING: Removing unreachable block (ram,0x00018096aaa3) */
/* WARNING: Removing unreachable block (ram,0x00018096aab0) */

undefined8 fmod_memory_helper_8(longlong *param_1)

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
      memset((void *)(*param_1 + (longlong)iVar1 * 8),0,(ulonglong)(uint)-iVar1 << 3);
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




/* fmod_memory_helper_9 @ 0x18096ab30 */

undefined8 fmod_memory_helper_9(longlong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar5 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar5;
  if (-iVar5 < 0) {
    iVar1 = iVar5;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar5) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(int *)((longlong)param_1 + 0xc) = 0;
    *param_1 = 0;
  }
  iVar5 = (int)param_1[1];
  if (iVar5 < 0) {
    lVar8 = (longlong)-iVar5;
    if (0 < -iVar5) {
      lVar7 = (longlong)iVar5 * 0x1c + *param_1 + 0x14;
      do {
        puVar6 = (undefined4 *)FUN_18091bf60();
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        *(undefined4 *)(lVar7 + -0x14) = *puVar6;
        *(undefined4 *)(lVar7 + -0x10) = uVar2;
        *(undefined4 *)(lVar7 + -0xc) = uVar3;
        *(undefined4 *)(lVar7 + -8) = uVar4;
        *(undefined8 *)(lVar7 + -4) = 0;
        *(undefined1 *)(lVar7 + 4) = 0;
        lVar8 = lVar8 + -1;
        lVar7 = lVar7 + 0x1c;
      } while (lVar8 != 0);
    }
  }
  iVar5 = -*(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar5 < 0) {
    iVar5 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar5) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_repository_find_18096ac60 @ 0x18096ac60 */

void fmod_repository_find_18096ac60(longlong *param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int *piVar10;
  
  lVar2 = param_1[5];
  if (lVar2 != 0) {
    FUN_180842320(lVar2);
  }
  iVar5 = *(int *)((longlong)param_1 + 0x24);
  do {
    if (iVar5 == 0) {
      lVar3 = param_1[5];
      if (lVar3 != 0) {
        FUN_180842320(lVar3);
      }
      iVar5 = fmod_memory_alloc(param_1);
      if ((iVar5 == 0) && (iVar5 = fmod_memory_alloc_6(param_1 + 2), iVar5 == 0)) {
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x24) = 0;
      }
      if (lVar3 != 0) {
        FUN_1808423c0(lVar3);
      }
      if (lVar2 == 0) {
        return;
      }
      FUN_1808423c0(lVar2);
      return;
    }
    iVar5 = (int)param_1[1];
    if (iVar5 != 0) {
      uVar6 = 0;
      uVar8 = 0;
      do {
        if (*(int *)(*param_1 + uVar6 * 4) != -1) {
          iVar7 = *(int *)(*param_1 + (longlong)(int)uVar8 * 4);
          goto LAB_18096acdb;
        }
        uVar8 = (ulonglong)((int)uVar8 + 1);
        uVar6 = uVar6 + 1;
      } while (uVar6 != (longlong)iVar5);
    }
    iVar7 = -1;
LAB_18096acdb:
    lVar3 = param_1[2];
    auVar1 = *(undefined1 (*) [16])((longlong)iVar7 * 0x20 + lVar3);
    puVar4 = *(undefined8 **)((longlong)iVar7 * 0x20 + 0x18 + lVar3);
    if ((*(int *)((longlong)param_1 + 0x24) != 0) && (iVar5 != 0)) {
      lVar9 = (longlong)
              (int)((auVar1._12_4_ ^ auVar1._4_4_ ^ auVar1._0_4_ ^ auVar1._8_4_) & iVar5 - 1U);
      piVar10 = (int *)(*param_1 + lVar9 * 4);
      iVar5 = *(int *)(*param_1 + lVar9 * 4);
      while (iVar5 != -1) {
        lVar9 = (longlong)iVar5 * 0x20;
        if ((*(longlong *)(lVar9 + lVar3) == auVar1._0_8_) &&
           (*(longlong *)(lVar9 + 8 + lVar3) == auVar1._8_8_)) {
          iVar5 = *piVar10;
          lVar9 = (longlong)iVar5 * 0x20;
          *(undefined8 *)(lVar9 + 0x18 + lVar3) = 0;
          *piVar10 = *(int *)(lVar9 + 0x10 + lVar3);
          *(int *)(lVar9 + 0x10 + lVar3) = (int)param_1[4];
          *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + -1;
          *(int *)(param_1 + 4) = iVar5;
          break;
        }
        piVar10 = (int *)(lVar3 + 0x10 + lVar9);
        iVar5 = *piVar10;
      }
    }
    (**(code **)*puVar4)(puVar4,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x88,1);
    iVar5 = *(int *)((longlong)param_1 + 0x24);
  } while( true );
}




/* fmod_runtime_manager_load_bank @ 0x18096ae50 */

undefined8 fmod_runtime_manager_load_bank(longlong param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 local_18;
  longlong local_10;
  
  if ((*(longlong *)(param_1 + 0x98) != 0) && (*(longlong *)(param_1 + 0xb0) != 0)) {
    uVar8 = FUN_180983370();
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    puVar2 = *(undefined8 **)(param_1 + 0xb0);
    if (puVar2 != (undefined8 *)0x0) {
      (**(code **)*puVar2)(puVar2,0);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                    0x3bd,1);
      *(undefined8 *)(param_1 + 0xb0) = 0;
    }
  }
  if (*(longlong *)(param_1 + 0x98) != 0) {
    uVar8 = fmod_asyncmanager_process();
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    lVar3 = *(longlong *)(param_1 + 0x98);
    if (lVar3 != 0) {
      FUN_1809817d0(lVar3);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                    0x3c3,1);
      *(undefined8 *)(param_1 + 0x98) = 0;
    }
  }
  if (*(longlong *)(param_1 + 0xac8) == 0) goto LAB_18096b004;
  uVar8 = FUN_1809bee00();
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  lVar3 = *(longlong *)(param_1 + 0xac8);
  if (lVar3 == 0) goto LAB_18096b004;
  *(undefined ***)(lVar3 + 0x50) = &PTR_FUN_180a3b268;
  if (*(longlong *)(lVar3 + 0x40) == 0) {
LAB_18096af7f:
    if ((*(longlong *)(lVar3 + 0x48) != 0) && (iVar7 = FUN_180842bb0(), iVar7 == 0)) {
      *(undefined8 *)(lVar3 + 0x48) = 0;
    }
  }
  else {
    iVar7 = fmod_os_sleep(*(longlong *)(lVar3 + 0x40),0);
    if (iVar7 == 0) {
      *(undefined8 *)(lVar3 + 0x40) = 0;
      goto LAB_18096af7f;
    }
  }
  fmod_memory_helper_2(lVar3 + 0x30);
  if (*(longlong *)(lVar3 + 0x20) == 0) {
LAB_18096afb6:
    if ((*(longlong *)(lVar3 + 0x28) != 0) && (iVar7 = FUN_180842bb0(), iVar7 == 0)) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
    }
  }
  else {
    iVar7 = fmod_os_sleep(*(longlong *)(lVar3 + 0x20),0);
    if (iVar7 == 0) {
      *(undefined8 *)(lVar3 + 0x20) = 0;
      goto LAB_18096afb6;
    }
  }
  fmod_memory_helper_2(lVar3 + 0x10);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",0x3ca,1)
  ;
  *(undefined8 *)(param_1 + 0xac8) = 0;
LAB_18096b004:
  if ((((*(longlong **)(param_1 + 0x88) != (longlong *)0x0) &&
       (uVar8 = (**(code **)(**(longlong **)(param_1 + 0x88) + 0x28))(), (int)uVar8 != 0)) ||
      ((cVar6 = FUN_180928e60(*(undefined8 *)(param_1 + 0x80),param_1), cVar6 != '\0' &&
       (uVar8 = FUN_18092a230(*(undefined8 *)(param_1 + 0x80),param_1), (int)uVar8 != 0)))) ||
     (uVar8 = FUN_1809c1aa0(*(undefined8 *)(param_1 + 0xac0)), (int)uVar8 != 0)) {
    return uVar8;
  }
  *(undefined8 *)(param_1 + 0xac0) = 0;
  FUN_18096b930(param_1 + 0x898);
LAB_18096b074:
  do {
    lVar3 = *(longlong *)(param_1 + 0x8c0);
    if (lVar3 == 0) {
      iVar7 = *(int *)(param_1 + 0x8bc);
    }
    else {
      FUN_180842320(lVar3);
      iVar7 = *(int *)(param_1 + 0x8bc);
      FUN_1808423c0(lVar3);
    }
    if (iVar7 == 0) {
      uVar8 = fmod_playback_system_update(*(undefined8 *)(param_1 + 0x90));
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      lVar3 = *(longlong *)(param_1 + 0x90);
      if (lVar3 != 0) {
        fmod_memory_op_13(lVar3);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3f4,1);
        *(undefined8 *)(param_1 + 0x90) = 0;
      }
      if (*(longlong *)(param_1 + 0x8c8) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x8c8),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3f5,1);
        *(undefined8 *)(param_1 + 0x8c8) = 0;
      }
      if (*(longlong *)(param_1 + 0x8d0) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x8d0),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3f6,1);
        *(undefined8 *)(param_1 + 0x8d0) = 0;
      }
      if (*(longlong *)(param_1 + 0x8d8) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x8d8),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3f7,1);
        *(undefined8 *)(param_1 + 0x8d8) = 0;
      }
      if (*(longlong *)(param_1 + 0x8e0) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x8e0),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3f8,1);
        *(undefined8 *)(param_1 + 0x8e0) = 0;
      }
      if (*(longlong *)(param_1 + 0x8e8) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x8e8),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3f9,1);
        *(undefined8 *)(param_1 + 0x8e8) = 0;
      }
      if (*(longlong *)(param_1 + 0x8f0) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x8f0),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3fa,1);
        *(undefined8 *)(param_1 + 0x8f0) = 0;
      }
      if (*(longlong *)(param_1 + 0x8f8) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x8f8),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3fb,1);
        *(undefined8 *)(param_1 + 0x8f8) = 0;
      }
      if (*(longlong *)(param_1 + 0x900) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x900),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3fc,1);
        *(undefined8 *)(param_1 + 0x900) = 0;
      }
      if (*(longlong *)(param_1 + 0x908) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x908),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3fd,1);
        *(undefined8 *)(param_1 + 0x908) = 0;
      }
      if (*(longlong *)(param_1 + 0x910) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x910),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3fe,1);
        *(undefined8 *)(param_1 + 0x910) = 0;
      }
      if (*(longlong *)(param_1 + 0x918) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x918),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x3ff,1);
        *(undefined8 *)(param_1 + 0x918) = 0;
      }
      if (*(longlong *)(param_1 + 0xa60) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0xa60),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x400,1);
        *(undefined8 *)(param_1 + 0xa60) = 0;
      }
      if (*(longlong *)(param_1 + 0xa68) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0xa68),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x401,1);
        *(undefined8 *)(param_1 + 0xa68) = 0;
      }
      if (*(longlong *)(param_1 + 0xa78) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0xa78),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x402,1);
        *(undefined8 *)(param_1 + 0xa78) = 0;
      }
      if (*(longlong *)(param_1 + 0xa80) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0xa80),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x403,1);
        *(undefined8 *)(param_1 + 0xa80) = 0;
      }
      if (*(longlong *)(param_1 + 0xa88) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0xa88),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x404,1);
        *(undefined8 *)(param_1 + 0xa88) = 0;
      }
      if (*(longlong *)(param_1 + 0xa90) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0xa90),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x405,1);
        *(undefined8 *)(param_1 + 0xa90) = 0;
      }
      if (*(longlong *)(param_1 + 0xa98) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0xa98),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x406,1);
        *(undefined8 *)(param_1 + 0xa98) = 0;
      }
      if (*(longlong *)(param_1 + 0xa70) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0xa70),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x407,1);
        *(undefined8 *)(param_1 + 0xa70) = 0;
      }
      if (*(longlong *)(param_1 + 0xaa0) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0xaa0),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x408,1);
        *(undefined8 *)(param_1 + 0xaa0) = 0;
      }
      puVar2 = *(undefined8 **)(param_1 + 800);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar2,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x409,1);
        *(undefined8 *)(param_1 + 800) = 0;
      }
      if (*(longlong **)(param_1 + 0x80) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(param_1 + 0x80) + 0x10))();
        *(undefined8 *)(param_1 + 0x80) = 0;
      }
      if (*(longlong *)(param_1 + 0xb8) != 0) {
        uVar8 = FUN_1809c4f20();
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        *(undefined8 *)(param_1 + 0xb8) = 0;
      }
      plVar5 = *(longlong **)(param_1 + 0xa8);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x60))(plVar5,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar5,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x417,1);
      }
      *(undefined8 *)(param_1 + 0xa8) = 0;
      if (*(longlong *)(param_1 + 0x78) != 0) {
        FUN_180814760();
        *(undefined8 *)(param_1 + 0x78) = 0;
      }
      uVar1 = *(uint *)(param_1 + 0x18);
      if (uVar1 != 0xffffffff) {
        if (7 < uVar1) {
          return 0x1c;
        }
        if (*(longlong *)(&DAT_180d59f30 + (longlong)(int)uVar1 * 8) != param_1) {
          return 0x1c;
        }
        uVar8 = fmod_weakhandle_helper();
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        *(undefined8 *)(&DAT_180d59f30 + (longlong)*(int *)(param_1 + 0x18) * 8) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
      }
      if (*(longlong *)(param_1 + 0xa0) != 0) {
        uVar8 = fmod_os_sleep(*(longlong *)(param_1 + 0xa0),0);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        *(undefined8 *)(param_1 + 0xa0) = 0;
      }
      FUN_18097e9e0(param_1);
      if (*(longlong *)(param_1 + 0x2d8) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x2d8),
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                      0x432,1);
      }
      return 0;
    }
    if (*(int *)(param_1 + 0x8a0) != 0) {
      uVar9 = 0;
      uVar10 = 0;
      do {
        if (*(int *)(*(longlong *)(param_1 + 0x898) + uVar9 * 4) != -1) {
          iVar7 = *(int *)(*(longlong *)(param_1 + 0x898) + (longlong)(int)uVar10 * 4);
          goto LAB_18096b0d9;
        }
        uVar10 = (ulonglong)((int)uVar10 + 1);
        uVar9 = uVar9 + 1;
      } while (uVar9 != (longlong)*(int *)(param_1 + 0x8a0));
    }
    iVar7 = -1;
LAB_18096b0d9:
    lVar3 = *(longlong *)((longlong)iVar7 * 0x20 + 0x18 + *(longlong *)(param_1 + 0x8a8));
    if (lVar3 == 0) {
      return 0x1c;
    }
    lVar4 = *(longlong *)(lVar3 + 0x2f0);
    if (lVar4 == 0) {
LAB_18096b16f:
      uVar8 = FUN_18097f6c0(param_1);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      goto LAB_18096b074;
    }
    uVar1 = *(uint *)(lVar4 + 0x38);
    if ((uVar1 >> 1 & 1) == 0) {
      if (((uVar1 & 1) == 0) &&
         ((*(longlong *)(param_1 + 0x90) == 0 ||
          (*(char *)(*(longlong *)(param_1 + 0x90) + 0x780) == '\0')))) goto LAB_18096b16f;
      *(uint *)(lVar4 + 0x38) = uVar1 | 2;
      local_18 = 0;
      local_10 = lVar3;
      uVar8 = FUN_1809bf480(*(undefined8 *)(param_1 + 0xac8),&local_18,
                            CONCAT31((int3)(uVar1 >> 8),~(byte)(uVar1 | 2)) & 0xffffff01);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
  } while( true );
}




/* FUN_18096b7d0 @ 0x18096b7d0 */

void FUN_18096b7d0(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_res8 [2];
  
  if (((*(byte *)(param_1 + 0x310) & 8) != 0) &&
     (pcVar1 = *(code **)(param_1 + 0x308), pcVar1 != (code *)0x0)) {
    iVar2 = FUN_180981060(param_1,local_res8);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = (*pcVar1)(local_res8[0],8,0,*(undefined8 *)(param_1 + 0x318));
    if (iVar2 != 0) {
      return;
    }
  }
  uVar3 = 0;
  do {
    iVar2 = (**(code **)(**(longlong **)(param_1 + 0x88) + 0x10))
                      (*(longlong **)(param_1 + 0x88),8,uVar3 & 0xff,0xffffffff,param_2);
    if (iVar2 != 0) {
      return;
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 7);
  return;
}




/* FUN_18096b860 @ 0x18096b860 */

undefined8 FUN_18096b860(longlong *param_1,uint *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  
  if (((*(int *)((longlong)param_1 + 0x24) != 0) && ((int)param_1[1] != 0)) &&
     (uVar3 = *(uint *)(*param_1 +
                       (longlong)
                       (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                            (int)param_1[1] - 1U) * 4), uVar3 != 0xffffffff)) {
    lVar1 = param_1[2];
    do {
      uVar2 = (ulonglong)uVar3;
      lVar4 = (longlong)(int)uVar3;
      if ((*(longlong *)(lVar1 + lVar4 * 0x18) == *(longlong *)param_2) &&
         (*(longlong *)(lVar1 + 8 + lVar4 * 0x18) == *(longlong *)(param_2 + 2)))
      goto LAB_18096b8cc;
      uVar3 = *(uint *)(lVar1 + 0x10 + lVar4 * 0x18);
    } while (uVar3 != 0xffffffff);
  }
  uVar2 = 0xffffffff;
LAB_18096b8cc:
  return CONCAT71((int7)(uVar2 >> 8),(int)uVar2 != -1);
}




/* FUN_18096b8e0 @ 0x18096b8e0 */

undefined8 FUN_18096b8e0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x2e8);
  *param_2 = *(undefined8 *)(param_1 + 0x2e0);
  param_2[1] = uVar4;
  uVar1 = *(undefined4 *)(param_1 + 0x2f4);
  uVar2 = *(undefined4 *)(param_1 + 0x2f8);
  uVar3 = *(undefined4 *)(param_1 + 0x2fc);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x2f0);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 3) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
  param_2[4] = *(undefined8 *)(param_1 + 0x300);
  uVar4 = FUN_1809810c0(*(undefined4 *)(param_1 + 0x18),(longlong)param_2 + 0x14,param_2 + 3,
                        (longlong)param_2 + 0x1c);
  return uVar4;
}




/* FUN_18096b930 @ 0x18096b930 */

undefined4 FUN_18096b930(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x28);
  if (lVar2 != 0) {
    FUN_180842320(lVar2);
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    FUN_1808423c0(lVar2);
    return uVar1;
  }
  return *(undefined4 *)(param_1 + 0x24);
}




/* fmod_runtime_manager_autocleanup @ 0x18096b980 */

undefined8 fmod_runtime_manager_autocleanup(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  longlong local_res8;
  undefined8 in_stack_ffffffffffffffb8;
  ulonglong uVar9;
  
  uVar7 = (uint)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  if (param_1 == (longlong *)0x0) {
    return 0x1f;
  }
  iVar8 = 0;
  local_res8 = 0;
  uVar2 = fmod_core_internal_helper(&local_res8,0x20227);
  lVar1 = local_res8;
  if ((int)uVar2 == 0) {
    uVar9 = (ulonglong)uVar7 << 0x20;
    lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x7c8,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                          ,0xb4,uVar9,0,1);
    if (lVar3 != 0) {
      lVar3 = FUN_18099d100(lVar3);
      uVar9 = uVar9 & 0xffffffff00000000;
      lVar4 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xd0,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                            ,0xbb,uVar9,0,1);
      if (lVar4 != 0) {
        plVar5 = (longlong *)FUN_180928590(lVar4);
        uVar9 = uVar9 & 0xffffffff00000000;
        puVar6 = (undefined8 *)
                 FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x10,
                               "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                               ,0xc0,uVar9,0,1);
        if (puVar6 != (undefined8 *)0x0) {
          puVar6[1] = 0;
          *puVar6 = &PTR_FUN_180a67d20;
          lVar4 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xc40,
                                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                ,0xc4,uVar9 & 0xffffffff00000000,0,1);
          if (lVar4 != 0) {
            lVar4 = FUN_180967fa0(lVar4,local_res8,lVar3,plVar5,puVar6);
            uVar7 = DAT_180d59f70;
            do {
              DAT_180d59f70 = uVar7 + 1 & 0x80000007;
              if ((int)DAT_180d59f70 < 0) {
                DAT_180d59f70 = (DAT_180d59f70 - 1 | 0xfffffff8) + 1;
              }
              if (*(longlong *)(&DAT_180d59f30 + (longlong)(int)uVar7 * 8) == 0) {
                *(longlong *)(&DAT_180d59f30 + (longlong)(int)uVar7 * 8) = lVar4;
                *(uint *)(lVar4 + 0x18) = uVar7;
                FUN_180980920(lVar4 + 0x2c0);
                *param_1 = lVar4;
                return 0;
              }
              iVar8 = iVar8 + 1;
              uVar7 = DAT_180d59f70;
            } while (iVar8 < 8);
            FUN_1809691a0(lVar4);
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar4,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                          ,0xd8,1);
          }
          (**(code **)*puVar6)(puVar6,0);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar6,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
        }
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x10))(plVar5);
        }
      }
      if (lVar3 != 0) {
        fmod_memory_op_13(lVar3);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
      }
    }
    uVar2 = 0x26;
    if (lVar1 != 0) {
      FUN_180814760(lVar1);
    }
  }
  return uVar2;
}




/* FUN_18096bc70 @ 0x18096bc70 */

void FUN_18096bc70(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018096bc7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_1 + 0xaa0))();
  return;
}




/* FUN_18096bc80 @ 0x18096bc80 */

undefined8 FUN_18096bc80(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == (longlong *)0x0) {
    return 0x1c;
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x1a8))); iVar5 = iVar5 + 1) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x1a0) + (longlong)iVar5 * 8);
    if (lVar1 != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0x58))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2,lVar1,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x1b8))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x1b0) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0x40))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x1c8))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x1c0) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0x38))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x38))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0x100))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x28))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x48))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x40) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0xf8))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x58))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x50) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0xe0))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x68))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x60) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0xf0))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x28))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x78))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x70) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0xe8))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x88))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x80) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0xd8))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x98))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x90) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0xd0))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0xa8))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0xa0) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 200))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0xb8))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0xb0) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0xc0))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 200))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0xc0) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0xb8))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0xd8))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0xd0) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0x48))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x28))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0xe8))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0xe0) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0xa8))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0xf8))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0xf0) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0x70))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x108))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x100) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0xa0))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x118))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x110) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0x98))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x128))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x120) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0x90))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x138))); iVar5 = iVar5 + 1) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x130) + (longlong)iVar5 * 8) != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0x88))(param_2,0);
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  iVar5 = 0;
  do {
    if ((iVar5 < 0) || (*(int *)(param_1 + 0x148) <= iVar5)) {
      for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x158))); iVar5 = iVar5 + 1) {
        if (*(longlong *)(*(longlong *)(param_1 + 0x150) + (longlong)iVar5 * 8) != 0) {
          plVar2 = (longlong *)(**(code **)(*param_2 + 0x80))(param_2,0);
          uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
      }
      for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x168))); iVar5 = iVar5 + 1) {
        if (*(longlong *)(*(longlong *)(param_1 + 0x160) + (longlong)iVar5 * 8) != 0) {
          plVar2 = (longlong *)(**(code **)(*param_2 + 0x78))(param_2,0);
          uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
      }
      for (iVar5 = 0; (-1 < iVar5 && (iVar5 < *(int *)(param_1 + 0x178))); iVar5 = iVar5 + 1) {
        if (*(longlong *)(*(longlong *)(param_1 + 0x170) + (longlong)iVar5 * 8) != 0) {
          plVar2 = (longlong *)(**(code **)(*param_2 + 0xb0))(param_2,0);
          uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
      }
      for (iVar5 = 0; (iVar4 = 0, -1 < iVar5 && (iVar4 = 0, iVar5 < *(int *)(param_1 + 0x188)));
          iVar5 = iVar5 + 1) {
        if (*(longlong *)(*(longlong *)(param_1 + 0x180) + (longlong)iVar5 * 8) != 0) {
          plVar2 = (longlong *)(**(code **)(*param_2 + 0x60))(param_2,0);
          uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
      }
      for (; (-1 < iVar4 && (iVar4 < *(int *)(param_1 + 0x198))); iVar4 = iVar4 + 1) {
        if (*(longlong *)(*(longlong *)(param_1 + 400) + (longlong)iVar4 * 8) != 0) {
          plVar2 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2,0);
          uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
        }
      }
      uVar3 = FUN_180967820(param_1,param_2);
      if (((int)uVar3 == 0) && (uVar3 = FUN_1809678a0(param_1,param_2), (int)uVar3 == 0)) {
        uVar3 = FUN_180967920(param_1,param_2);
      }
      return uVar3;
    }
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x140) + (longlong)iVar5 * 8);
    if (lVar1 != 0) {
      plVar2 = (longlong *)(**(code **)(*param_2 + 0x68))(param_2,0);
      uVar3 = FUN_1809bcdf0(plVar2,lVar1,param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}




/* FUN_18096c4b0 @ 0x18096c4b0 */

void FUN_18096c4b0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 local_res10 [3];
  
  local_res10[0] = param_2;
  iVar1 = fmod_autocleanup_init(param_2,*(undefined8 *)(param_1 + 0x78));
  if (iVar1 == 0) {
    fmod_runtime_manager_system_update(param_1,local_res10);
  }
  return;
}




/* FUN_18096c4f0 @ 0x18096c4f0 */

undefined8 FUN_18096c4f0(longlong param_1,uint param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 local_res10 [2];
  
  if (((*(uint *)(param_1 + 0x310) & param_2) == 0) ||
     (pcVar1 = *(code **)(param_1 + 0x308), pcVar1 == (code *)0x0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_180981060(param_1,local_res10);
    if ((int)uVar2 == 0) {
      uVar2 = (*pcVar1)(local_res10[0],param_2,param_3,*(undefined8 *)(param_1 + 0x318));
    }
  }
  return uVar2;
}




/* FUN_18096c560 @ 0x18096c560 */

longlong FUN_18096c560(longlong *param_1,void *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  iVar7 = (int)param_1[1] + -1;
  if (-1 < iVar7) {
    lVar1 = *param_1;
    do {
      iVar3 = (iVar7 + iVar6) / 2;
      lVar2 = *(longlong *)(lVar1 + (longlong)iVar3 * 8);
      iVar4 = memcmp(param_2,(void *)(lVar2 + 0x10),0x10);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = memcmp((void *)(lVar2 + 0x10),param_2,0x10);
        uVar5 = (uint)(iVar4 < 0);
        if (uVar5 == 0) {
          if (iVar3 < 0) {
            return 0;
          }
          return lVar2;
        }
      }
      iVar4 = iVar3 + -1;
      if (-1 < (int)uVar5) {
        iVar6 = iVar3 + 1;
        iVar4 = iVar7;
      }
      iVar7 = iVar4;
    } while (iVar6 <= iVar7);
  }
  return 0;
}




/* fmod_runtime_manager_system_update @ 0x18096c620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_runtime_manager_system_update(longlong param_1,longlong *param_2)

{
  uint *puVar1;
  ushort uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined ***pppuVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  int *piVar11;
  longlong *plVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong *plVar16;
  int iVar17;
  undefined ***pppuVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  undefined1 auStack_9c8 [32];
  undefined ***local_9a8;
  undefined8 local_9a0;
  undefined ***local_998;
  char local_988;
  undefined1 local_987 [7];
  longlong local_980;
  undefined4 uStack_978;
  undefined4 uStack_974;
  undefined8 local_970;
  undefined **local_968;
  undefined ***pppuStack_960;
  undefined8 *local_958;
  undefined **local_948;
  undefined8 local_940;
  undefined8 local_938;
  undefined8 local_930;
  undefined8 local_928;
  undefined4 local_920;
  undefined4 local_91c;
  undefined8 local_918;
  undefined8 local_910;
  undefined8 local_908;
  undefined8 local_900;
  undefined4 local_8f8;
  undefined4 local_8f4;
  undefined8 local_8f0;
  undefined8 local_8e8;
  undefined8 local_8e0;
  undefined8 local_8d8;
  undefined4 local_8d0;
  undefined4 local_8cc;
  undefined8 local_8c8;
  undefined8 local_8c0;
  undefined8 local_8b8;
  undefined8 local_8b0;
  undefined4 local_8a8;
  undefined4 local_8a4;
  undefined8 local_8a0;
  undefined8 local_898;
  undefined8 local_890;
  undefined8 local_888;
  undefined4 local_880;
  undefined4 local_87c;
  undefined8 local_878;
  undefined8 local_870;
  undefined8 local_868;
  undefined8 local_860;
  undefined4 local_858;
  undefined4 local_854;
  undefined1 local_850 [1128];
  undefined1 local_3e8 [784];
  longlong *local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_9c8;
  local_d8 = param_2;
  FUN_18098eba0(local_3e8);
  puVar3 = (undefined8 *)*param_2;
  cVar6 = FUN_18098fa00(puVar3);
  uVar9 = 0;
  if (cVar6 == '\0') {
    if ((((*(int *)(puVar3 + 2) == 0) && (*(int *)((longlong)puVar3 + 0x14) == 0)) &&
        (*(int *)(puVar3 + 3) == 0)) && (*(int *)((longlong)puVar3 + 0x1c) == 0)) {
      iVar8 = 0x1c;
      goto LAB_18096d26f;
    }
    lVar10 = FUN_18096fa40(param_1 + 0x898,puVar3 + 2,1);
    if (lVar10 != 0) {
      local_d8 = (longlong *)puVar3[2];
      uStack_d0 = *(undefined4 *)(puVar3 + 3);
      uStack_cc = *(undefined4 *)((longlong)puVar3 + 0x1c);
      fmod_log_format_guid(local_c8,0x80,&local_d8);
      iVar8 = 0x46;
      goto LAB_18096d26f;
    }
    cVar7 = FUN_180928ca0(*(undefined8 *)(param_1 + 0x80));
    if (((cVar7 != '\0') || (cVar7 = FUN_180928cb0(*(undefined8 *)(param_1 + 0x80)), cVar7 != '\0'))
       && (iVar8 = FUN_180929c90(*(undefined8 *)(param_1 + 0x80),puVar3 + 2,puVar3 + 0x52),
          iVar8 != 0)) goto LAB_18096d26f;
  }
  else {
    lVar10 = *(longlong *)(param_1 + 0xad0);
    if ((lVar10 != 0) && (0 < *(int *)(puVar3 + 0xd))) {
      uVar13 = uVar9;
      do {
        lVar14 = *(longlong *)(puVar3[0xc] + uVar13 * 8);
        if (((*(byte *)(lVar14 + 0xc4) & 1) != 0) &&
           ((*(longlong *)(lVar10 + 0x10) != *(longlong *)(lVar14 + 0x10) ||
            (*(longlong *)(lVar10 + 0x18) != *(longlong *)(lVar14 + 0x18))))) {
          if (*(longlong *)(param_1 + 0x80) != 0) {
            FUN_180928cc0();
          }
          iVar8 = 0xd;
          goto LAB_18096d26f;
        }
        uVar13 = uVar13 + 1;
      } while ((longlong)uVar13 < (longlong)*(int *)(puVar3 + 0xd));
    }
  }
  local_948 = *(undefined ***)(param_1 + 800);
  local_940 = 0;
  local_938 = 0;
  local_930 = 0;
  local_928 = 0;
  local_920 = 0xffffffff;
  local_91c = 0;
  local_918 = 0;
  local_910 = 0;
  local_908 = 0;
  local_900 = 0;
  local_8f8 = 0xffffffff;
  local_8f4 = 0;
  local_8f0 = 0;
  local_8e8 = 0;
  local_8e0 = 0;
  local_8d8 = 0;
  local_8d0 = 0xffffffff;
  local_8cc = 0;
  local_8c8 = 0;
  local_8c0 = 0;
  local_8b8 = 0;
  local_8b0 = 0;
  local_8a8 = 0xffffffff;
  local_8a4 = 0;
  local_8a0 = 0;
  local_898 = 0;
  local_890 = 0;
  local_888 = 0;
  local_880 = 0xffffffff;
  local_87c = 0;
  local_878 = 0;
  local_870 = 0;
  local_868 = 0;
  local_860 = 0;
  local_858 = 0xffffffff;
  local_854 = 0;
  FUN_1809679a0(local_850);
  if (cVar6 == '\0') {
    iVar8 = fmod_runtime_manager_update_all(puVar3,param_1 + 0xad8,local_987);
joined_r0x00018096c89e:
    if (iVar8 == 0) {
      uVar4 = *(undefined8 *)(param_1 + 0x78);
      while ((iVar17 = (int)uVar9, -1 < iVar17 && (iVar17 < *(int *)(puVar3 + 0x11)))) {
        iVar8 = FUN_18098df70(*(undefined8 *)(puVar3[0x10] + (longlong)iVar17 * 8),uVar4);
        if (iVar8 != 0) goto LAB_18096d24d;
        uVar9 = (ulonglong)(iVar17 + 1);
      }
      uVar4 = *(undefined8 *)(param_1 + 0x78);
      uVar19 = *(uint *)(param_1 + 0x20) >> 1;
      for (iVar17 = 0; (-1 < iVar17 && (iVar17 < *(int *)(puVar3 + 0x13))); iVar17 = iVar17 + 1) {
        iVar8 = FUN_18098e240(*(undefined8 *)(puVar3[0x12] + (longlong)iVar17 * 8),uVar4,
                              (byte)uVar19 & 1);
        if (((1 < iVar8 - 0x35U) || ((uVar19 & 1) == 0)) && (iVar8 != 0)) goto LAB_18096d24d;
      }
      if ((cVar6 != '\0') ||
         (iVar8 = fmod_runtime_manager_update_core(puVar3,*(undefined8 *)(param_1 + 800)), iVar8 == 0)) {
        lVar10 = *(longlong *)(param_1 + 0xa0);
        local_968 = &PTR_FUN_180a681b8;
        pppuStack_960 = *(undefined ****)(param_1 + 800);
        pppuVar18 = &local_948;
        pppuVar5 = &local_968;
        if (cVar6 == '\0') {
          pppuVar18 = (undefined ***)0x0;
          pppuVar5 = pppuStack_960;
        }
        bVar21 = lVar10 != 0;
        local_958 = puVar3;
        if (bVar21) {
          FUN_180842320(lVar10);
        }
        local_9a0 = *(undefined8 *)(param_1 + 0xad0);
        local_9a8 = pppuVar5;
        local_998 = pppuVar18;
        iVar8 = fmod_playback_event_deserialize(puVar3,param_1 + 0x898,param_1 + 0x4a8);
        if (iVar8 == 0) {
          if (bVar21) {
            FUN_1808423c0();
          }
          if (cVar6 != '\0') {
            uVar9 = 0;
            local_970 = 0;
            iVar8 = FUN_180981230(&local_970,param_1);
            if (iVar8 == 0) {
              local_9a8 = &local_948;
              iVar8 = fmod_memory_update_all(puVar3,*(undefined8 *)(param_1 + 0xc0),local_3e8,
                                    *(undefined8 *)(param_1 + 800));
              if (iVar8 == 0) {
                local_9a8 = &local_948;
                iVar8 = FUN_180961660(FUN_180969cc0,param_1 + 0x328,puVar3,0);
                if (iVar8 == 0) {
                  local_9a8 = &local_948;
                  iVar8 = FUN_1809614e0(FUN_180969cc0,param_1 + 0x358,puVar3,0);
                  if (iVar8 == 0) {
                    local_9a8 = &local_948;
                    iVar8 = FUN_180961ae0(FUN_180969cc0,param_1 + 0x388,puVar3,0);
                    if (iVar8 == 0) {
                      local_9a8 = &local_948;
                      iVar8 = FUN_1809617e0(FUN_180969cc0,param_1 + 0x3b8,puVar3,0);
                      if (iVar8 == 0) {
                        local_9a8 = &local_948;
                        iVar8 = FUN_180961960(FUN_180969cc0,param_1 + 1000,puVar3,0);
                        if ((iVar8 == 0) && (iVar8 = FUN_180969e00(&local_948,puVar3), iVar8 == 0))
                        {
                          for (plVar16 = (longlong *)puVar3[0x5a];
                              ((longlong *)puVar3[0x5a] <= plVar16 &&
                              (plVar16 < (longlong *)
                                         ((longlong)puVar3[0x5a] +
                                         (longlong)*(int *)(puVar3 + 0x5b) * 0x14)));
                              plVar16 = (longlong *)((longlong)plVar16 + 0x14)) {
                            uVar2 = *(ushort *)(plVar16 + 2);
                            if (uVar2 == 0x14) {
                              local_980 = *plVar16;
                              uStack_978 = (undefined4)plVar16[1];
                              uStack_974 = *(undefined4 *)((longlong)plVar16 + 0xc);
                              local_988 = '\x01';
                              iVar8 = FUN_18096f6d0(&local_8f0,&local_980,&local_988);
LAB_18096cc77:
                              if (iVar8 != 0) break;
                            }
                            else {
                              if (uVar2 < 4) {
                                local_980 = *plVar16;
                                uStack_978 = (undefined4)plVar16[1];
                                uStack_974 = *(undefined4 *)((longlong)plVar16 + 0xc);
                                local_988 = '\x01';
                                iVar8 = FUN_18096f6d0(&local_940,&local_980,&local_988);
                                goto LAB_18096cc77;
                              }
                              if ((ushort)(uVar2 - 0xc) < 2) {
                                local_980 = *plVar16;
                                uStack_978 = (undefined4)plVar16[1];
                                uStack_974 = *(undefined4 *)((longlong)plVar16 + 0xc);
                                local_988 = '\x01';
                                iVar8 = FUN_18096f6d0(&local_918,&local_980,&local_988);
                                goto LAB_18096cc77;
                              }
                              if (uVar2 == 8) {
                                local_980 = *plVar16;
                                uStack_978 = (undefined4)plVar16[1];
                                uStack_974 = *(undefined4 *)((longlong)plVar16 + 0xc);
                                local_988 = '\x01';
                                iVar8 = FUN_18096f6d0(&local_8c8,&local_980,&local_988);
                                goto LAB_18096cc77;
                              }
                              if (uVar2 == 0x16) {
                                local_980 = *plVar16;
                                uStack_978 = (undefined4)plVar16[1];
                                uStack_974 = *(undefined4 *)((longlong)plVar16 + 0xc);
                                local_988 = '\x01';
                                iVar8 = FUN_18096f6d0(&local_8a0,&local_980,&local_988);
                                goto LAB_18096cc77;
                              }
                              if (uVar2 == 0x17) {
                                local_980 = *plVar16;
                                uStack_978 = (undefined4)plVar16[1];
                                uStack_974 = *(undefined4 *)((longlong)plVar16 + 0xc);
                                local_988 = '\x01';
                                iVar8 = FUN_18096f6d0(&local_878,&local_980,&local_988);
                                goto LAB_18096cc77;
                              }
                            }
                          }
                          local_980 = *(longlong *)(param_1 + 0xa0);
                          local_988 = '\0';
                          bVar21 = local_980 != 0;
                          if (bVar21) {
                            FUN_180842320(local_980);
                          }
                          local_988 = bVar21;
                          if (*(int *)(param_1 + 0x780) != 0) {
                            uVar13 = uVar9;
                            do {
                              if (*(int *)(*(longlong *)(param_1 + 0x778) + uVar9 * 4) != -1) {
                                iVar17 = *(int *)(*(longlong *)(param_1 + 0x778) +
                                                 (longlong)(int)uVar13 * 4);
                                if (iVar17 != -1) goto LAB_18096cda0;
                                break;
                              }
                              uVar13 = (ulonglong)((int)uVar13 + 1);
                              uVar9 = uVar9 + 1;
                            } while (uVar9 != (longlong)*(int *)(param_1 + 0x780));
                          }
LAB_18096ccd7:
                          uVar4 = *(undefined8 *)(param_1 + 0x90);
                          plVar16 = *(longlong **)(param_1 + 800);
                          uVar9 = puVar3[0x58];
                          do {
                            if ((uVar9 < (ulonglong)puVar3[0x58]) ||
                               ((ulonglong)((longlong)*(int *)(puVar3 + 0x59) * 0x10 + puVar3[0x58])
                                <= uVar9)) goto LAB_18096ce72;
                            cVar6 = FUN_1809a3a90(uVar4,uVar9);
                            if (cVar6 != '\0') {
                              iVar8 = FUN_1809a5240(uVar4,uVar9,0);
                              if (iVar8 != 0) goto LAB_18096ce72;
                              lVar10 = (**(code **)(*plVar16 + 0x148))(plVar16,uVar9);
                              if (lVar10 != 0) {
                                FUN_1809a8350(&local_948,lVar10);
                                local_968 = *(undefined ***)(lVar10 + 0x10);
                                pppuStack_960 = *(undefined ****)(lVar10 + 0x18);
                                local_987[0] = 1;
                                FUN_18096f6d0(&local_940,&local_968);
                              }
                            }
                            uVar9 = uVar9 + 0x10;
                          } while( true );
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_18096cfed;
          }
          if (puVar3[0x5d] != 0) {
            lVar10 = *(longlong *)(param_1 + 0xa0);
            bVar21 = lVar10 != 0;
            if (bVar21) {
              FUN_180842320();
            }
            plVar16 = puVar3 + 4;
            if (plVar16 == (longlong *)0x0) {
LAB_18096d29c:
              iVar8 = 0x1c;
              if (bVar21) {
                FUN_1808423c0(lVar10);
              }
              goto LAB_18096d24d;
            }
            plVar12 = (longlong *)*plVar16;
            if (plVar12 != plVar16) {
              iVar8 = 0;
              do {
                plVar12 = (longlong *)*plVar12;
                iVar8 = iVar8 + 1;
              } while (plVar12 != plVar16);
              if (iVar8 != 0) goto LAB_18096d29c;
            }
            lVar14 = *(longlong *)(param_1 + 0xaa8);
            puVar3[5] = (longlong *)(param_1 + 0xaa8);
            *plVar16 = lVar14;
            *(longlong **)(lVar14 + 8) = plVar16;
            *(longlong **)puVar3[5] = plVar16;
            if (bVar21) {
              FUN_1808423c0(lVar10);
            }
          }
          iVar8 = FUN_1809bca80(*(undefined8 *)(param_1 + 0xaa0),puVar3);
          if (iVar8 == 0) {
            if (*(char *)(puVar3 + 0x60) != '\0') {
              if (((*(longlong *)(param_1 + 0xad0) != 0) &&
                  ((*(ushort *)(*(longlong *)(param_1 + 0xad0) + 0xe) & 0x3fff) == 1)) &&
                 (iVar8 = FUN_18099e300(*(undefined8 *)(param_1 + 0x90),puVar3), iVar8 != 0))
              goto LAB_18096d24d;
              if (((*(char *)(puVar3 + 0x60) != '\0') && (*(longlong *)(param_1 + 0x80) != 0)) &&
                 (puVar3[0x61] != 0)) {
                FUN_18092a0a0();
              }
            }
            if ((*(longlong *)(param_1 + 0xad0) == 0) ||
               (iVar8 = FUN_180977b70(param_1,puVar3), iVar8 == 0)) goto LAB_18096d249;
          }
        }
        else if (bVar21) {
          FUN_1808423c0(lVar10);
        }
      }
    }
  }
  else {
    iVar8 = FUN_1809782f0(param_1,puVar3 + 0x54);
    if (iVar8 == 0) {
      iVar8 = FUN_18097ffe0(param_1,puVar3);
      goto joined_r0x00018096c89e;
    }
  }
  goto LAB_18096d24d;
LAB_18096cda0:
  do {
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x788) + 0x18 + (longlong)iVar17 * 0x20);
    iVar8 = FUN_1809925c0(*(undefined8 *)(lVar10 + 0xd0),&local_948);
    if (iVar8 != 0) {
      if (local_988 == '\0') goto LAB_18096cfed;
      FUN_1808423c0(local_980);
      FUN_180981280(&local_970);
      goto LAB_18096d24d;
    }
    puVar1 = (uint *)(*(longlong *)(lVar10 + 0xd0) + 4);
    *puVar1 = *puVar1 & 0xfffffff7;
  } while ((iVar17 != -1) &&
          (iVar17 = *(int *)(*(longlong *)(param_1 + 0x788) + 0x10 + (longlong)iVar17 * 0x20),
          iVar17 != -1));
  if ((int)uVar13 == -1) {
    uVar13 = 0;
  }
  else {
    uVar13 = (ulonglong)((int)uVar13 + 1);
  }
  if ((int)uVar13 == *(int *)(param_1 + 0x780)) goto LAB_18096ccd7;
  lVar10 = (longlong)(int)uVar13;
  piVar11 = (int *)(*(longlong *)(param_1 + 0x778) + lVar10 * 4);
  while (*piVar11 == -1) {
    uVar13 = (ulonglong)((int)uVar13 + 1);
    lVar10 = lVar10 + 1;
    piVar11 = piVar11 + 1;
    if (lVar10 == *(int *)(param_1 + 0x780)) goto LAB_18096ccd7;
  }
  iVar17 = *(int *)(*(longlong *)(param_1 + 0x778) + (longlong)(int)uVar13 * 4);
  if (iVar17 == -1) goto LAB_18096ccd7;
  goto LAB_18096cda0;
LAB_18096ce72:
  uVar9 = puVar3[0x56];
  do {
    if ((uVar9 < (ulonglong)puVar3[0x56]) ||
       ((ulonglong)((longlong)*(int *)(puVar3 + 0x57) * 0x10 + puVar3[0x56]) <= uVar9))
    goto LAB_18096cf15;
    cVar6 = FUN_1809a3a90(uVar4,uVar9);
    if (cVar6 != '\x01') {
      iVar8 = FUN_1809a5240(uVar4,uVar9,1);
      if (iVar8 != 0) goto LAB_18096cf15;
      lVar10 = (**(code **)(*plVar16 + 0x148))(plVar16,uVar9,1);
      if (lVar10 != 0) {
        FUN_1809a8350(&local_948,lVar10);
        local_968 = *(undefined ***)(lVar10 + 0x10);
        pppuStack_960 = *(undefined ****)(lVar10 + 0x18);
        local_987[0] = 1;
        FUN_18096f6d0(&local_940,&local_968,local_987);
      }
    }
    uVar9 = uVar9 + 0x10;
  } while( true );
LAB_18096d003:
  iVar20 = *(int *)(lVar14 + (longlong)iVar17 * 4);
  if (iVar20 == -1) goto LAB_18096cf8b;
  do {
    lVar14 = (longlong)iVar20 * 0x20;
    local_980 = *(longlong *)(param_1 + 800);
    iVar8 = FUN_1809672e0(*(undefined8 *)(*(longlong *)(param_1 + 0x8a8) + 0x18 + lVar14),
                          param_1 + 0xad8,&local_980);
    if ((iVar8 != 0) ||
       (iVar8 = FUN_180972930(*(undefined8 *)(lVar14 + 0x18 + *(longlong *)(param_1 + 0x8a8)),
                              &local_948), iVar8 != 0)) {
      if (local_988 == '\0') goto LAB_18096cfed;
      FUN_1808423c0(lVar10);
      FUN_180981280(&local_970);
      goto LAB_18096d24d;
    }
  } while ((iVar20 != -1) &&
          (iVar20 = *(int *)(*(longlong *)(param_1 + 0x8a8) + 0x10 + lVar14), iVar20 != -1));
  if (iVar17 == -1) {
    iVar17 = 0;
  }
  else {
    iVar17 = iVar17 + 1;
  }
  if (iVar17 == *(int *)(param_1 + 0x8a0)) goto LAB_18096cf8b;
  lVar15 = (longlong)iVar17;
  lVar14 = *(longlong *)(param_1 + 0x898);
  piVar11 = (int *)(lVar14 + lVar15 * 4);
  while (*piVar11 == -1) {
    iVar17 = iVar17 + 1;
    lVar15 = lVar15 + 1;
    piVar11 = piVar11 + 1;
    if (lVar15 == *(int *)(param_1 + 0x8a0)) goto LAB_18096cf8b;
  }
  goto LAB_18096d003;
LAB_18096cf15:
  if (local_988 != '\0') {
    FUN_1808423c0(local_980);
  }
  iVar8 = FUN_1809a2b70(*(undefined8 *)(param_1 + 0x90),&local_948);
  if (iVar8 == 0) {
    lVar10 = *(longlong *)(param_1 + 0xa0);
    local_988 = '\0';
    bVar21 = lVar10 != 0;
    if (bVar21) {
      FUN_180842320(lVar10);
    }
    local_988 = bVar21;
    if (*(int *)(param_1 + 0x8a0) != 0) {
      iVar17 = 0;
      lVar14 = 0;
      piVar11 = *(int **)(param_1 + 0x898);
      do {
        if (*piVar11 != -1) {
          lVar14 = *(longlong *)(param_1 + 0x898);
          goto LAB_18096d003;
        }
        iVar17 = iVar17 + 1;
        lVar14 = lVar14 + 1;
        piVar11 = piVar11 + 1;
      } while (lVar14 != *(int *)(param_1 + 0x8a0));
    }
LAB_18096cf8b:
    if (local_988 != '\0') {
      FUN_1808423c0(lVar10);
    }
    if ((((*(longlong *)(param_1 + 0xad0) == 0) ||
         (iVar8 = FUN_180977b70(param_1,puVar3), iVar8 == 0)) &&
        (iVar8 = FUN_18096bc80(local_3e8,*(undefined8 *)(param_1 + 800)), iVar8 == 0)) &&
       ((puVar3[0x5e] == 0 || (iVar8 = fmod_shadow_bank_unload(), iVar8 == 0)))) {
      (**(code **)*puVar3)(puVar3,0);
      local_9a8 = (undefined ***)CONCAT71(local_9a8._1_7_,1);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar3,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                    0xd4a);
      *local_d8 = 0;
      FUN_180981280(&local_970);
LAB_18096d249:
      iVar8 = 0;
      goto LAB_18096d24d;
    }
  }
LAB_18096cfed:
  FUN_180981280(&local_970);
LAB_18096d24d:
  FUN_1809688e0(local_850);
  FUN_180969a10(&local_940);
LAB_18096d26f:
  fmod_bank_model_op_1(local_3e8);
  return iVar8;
}




/* FUN_18096d2b0 @ 0x18096d2b0 */

undefined8 FUN_18096d2b0(longlong param_1)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_180991840();
  }
  return 0;
}




/* FUN_18096d2d0 @ 0x18096d2d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18096d2d0(longlong param_1,longlong *param_2)

{
  short sVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  if (*(int *)(param_1 + 0x48) != 0) {
    return 0;
  }
  lVar2 = (**(code **)(*param_2 + 0x108))(param_2,param_1 + 0x30,1);
  if (lVar2 == 0) {
    fmod_guid_to_string_180946ee0(param_1 + 0x30,local_38);
    return 0x1c;
  }
  plVar4 = *(longlong **)(lVar2 + 0x20);
  plVar3 = (longlong *)(lVar2 + 0x20);
  if (plVar4 == plVar3) {
    return 0x1c;
  }
  while ((int)plVar4[8] != *(int *)(param_1 + 0x40)) {
    if (plVar4 == plVar3) {
      return 0x1c;
    }
    plVar4 = (longlong *)*plVar4;
    if (plVar4 == plVar3) {
      return 0x1c;
    }
  }
  if (plVar4 == (longlong *)0x0) {
    return 0x1c;
  }
  sVar1 = *(short *)((longlong)plVar4 + 0x4a);
  if (sVar1 == 1) {
    lVar2 = FUN_180961de0(param_2,plVar4 + 6);
    if (lVar2 != 0) {
      uVar5 = FUN_1809a93a0(lVar2,DAT_180a3b368);
      *(undefined4 *)(param_1 + 0x5c) = uVar5;
      return 0;
    }
  }
  else {
    if (sVar1 == 0) {
      return 0;
    }
    if (sVar1 != 1) {
      return 0x1c;
    }
  }
  *(undefined4 *)(param_1 + 0x5c) = DAT_180a3b368;
  return 0;
}




/* FUN_18096d3f0 @ 0x18096d3f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18096d3f0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 auStack_98 [32];
  undefined **local_78;
  undefined8 local_70;
  char local_68;
  undefined1 local_60 [40];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_70 = 0x7f7fffff;
  local_68 = '\0';
  local_78 = &PTR_FUN_180a684f8;
  lVar1 = (**(code **)(*param_2 + 0x328))(param_2,param_1 + 0x50,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_1 + 0x50,local_60);
    uVar2 = 0x1c;
  }
  else {
    uVar2 = FUN_180927cf0(&local_78,lVar1 + 0x80,param_2);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_180927cf0(&local_78,lVar1 + 0x90,param_2);
      if ((int)uVar2 == 0) {
        uVar3 = 0;
        if (local_68 != (char)uVar2) {
          uVar3 = (undefined4)local_70;
        }
        uVar2 = 0;
        *(undefined4 *)(param_1 + 0xf4) = local_70._4_4_;
        *(undefined4 *)(param_1 + 0xf0) = uVar3;
      }
    }
  }
  return uVar2;
}




/* FUN_18096d4e0 @ 0x18096d4e0 */

undefined8 FUN_18096d4e0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if (((((*(int *)(param_1 + 0x70) != 0) || (*(int *)(param_1 + 0x74) != 0)) ||
       (*(int *)(param_1 + 0x78) != 0)) || (*(int *)(param_1 + 0x7c) != 0)) &&
     ((lVar1 = (**(code **)(*param_2 + 0x270))(param_2,param_1 + 0x70,1), lVar1 != 0 &&
      (0.0 < *(float *)(lVar1 + 0x38))))) {
    if (0.0 < *(float *)(param_1 + 0xa8)) {
      *(float *)(param_1 + 0xac) = *(float *)(lVar1 + 0x38) / *(float *)(param_1 + 0xa8);
      return 0;
    }
  }
  return 0;
}




/* FUN_18096d560 @ 0x18096d560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18096d560(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  if (*(uint *)(param_1 + 0x218) < 0x49) {
    for (iVar6 = 0; (-1 < iVar6 && (iVar6 < *(int *)(param_1 + 0x1a8))); iVar6 = iVar6 + 1) {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x1a0) + (longlong)iVar6 * 8);
      lVar3 = (**(code **)(*param_2 + 0x328))(param_2,lVar1 + 0x50,1);
      if (lVar3 != 0) {
        if ((((*(int *)(lVar1 + 0x40) != 0) || (*(int *)(lVar1 + 0x44) != 0)) ||
            (*(int *)(lVar1 + 0x48) != 0)) || (lVar4 = lVar3, *(int *)(lVar1 + 0x4c) != 0)) {
          lVar4 = (**(code **)(*param_2 + 0x338))(param_2,lVar1 + 0x40,1);
          if (lVar4 == 0) goto LAB_18096d60e;
        }
        *(undefined4 *)(lVar3 + 0x50) = *(undefined4 *)(lVar4 + 0xc0);
      }
LAB_18096d60e:
    }
    if ((*(char *)(param_1 + 0x300) != '\0') && (param_3 != 0)) {
      *(undefined4 *)(param_3 + 0x50) = *(undefined4 *)(param_3 + 0xc0);
    }
  }
  if (*(uint *)(param_1 + 0x218) < 0x3a) {
    iVar6 = 0;
    while ((-1 < iVar6 && (iVar6 < *(int *)(param_1 + 0xe8)))) {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xe0) + (longlong)iVar6 * 8);
      lVar3 = (**(code **)(*param_2 + 0x280))(param_2,lVar1 + 0xd8,1);
      if (lVar3 == 0) {
        fmod_guid_to_string_180946ee0(lVar1 + 0xd8,local_c8);
        return 0x1c;
      }
      lVar4 = (**(code **)(*param_2 + 0x338))(param_2,lVar3 + 0x40,1);
      if (lVar4 == 0) {
        fmod_guid_to_string_180946ee0(lVar3 + 0x40,local_c8);
        local_d8 = *(undefined4 *)(lVar3 + 0x10);
        uStack_d4 = *(undefined4 *)(lVar3 + 0x14);
        uStack_d0 = *(undefined4 *)(lVar3 + 0x18);
        uStack_cc = *(undefined4 *)(lVar3 + 0x1c);
        fmod_log_format_guid(local_c8,0x40,&local_d8);
        local_d8 = *(undefined4 *)(lVar3 + 0x40);
        uStack_d4 = *(undefined4 *)(lVar3 + 0x44);
        uStack_d0 = *(undefined4 *)(lVar3 + 0x48);
        uStack_cc = *(undefined4 *)(lVar3 + 0x4c);
        fmod_log_format_guid(local_88,0x40,&local_d8);
        iVar6 = iVar6 + 1;
      }
      else {
        iVar6 = iVar6 + 1;
        *(undefined4 *)(lVar1 + 0x38) = *(undefined4 *)(lVar4 + 0x50);
        *(undefined4 *)(lVar1 + 0x3c) = *(undefined4 *)(lVar4 + 0x54);
      }
    }
  }
  if (*(uint *)(param_1 + 0x218) < 0x3f) {
    for (iVar6 = 0; (-1 < iVar6 && (iVar6 < *(int *)(param_1 + 0x168))); iVar6 = iVar6 + 1) {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x160) + (longlong)iVar6 * 8);
      for (uVar8 = *(ulonglong *)(lVar1 + 0xd8);
          (*(ulonglong *)(lVar1 + 0xd8) <= uVar8 &&
          (uVar8 < *(ulonglong *)(lVar1 + 0xd8) + (longlong)*(int *)(lVar1 + 0xe0) * 0x14));
          uVar8 = uVar8 + 0x14) {
        lVar3 = (**(code **)(*param_2 + 0x120))(param_2,uVar8,1);
        if ((lVar3 != 0) && (*(short *)(lVar3 + 0xc) == 0xc)) {
          *(undefined4 *)(lVar3 + 0x38) = *(undefined4 *)(lVar1 + 0x38);
          *(undefined4 *)(lVar3 + 0x3c) = *(undefined4 *)(lVar1 + 0x3c);
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x218) - 0x3bU < 0x10) {
    for (iVar6 = 0; (-1 < iVar6 && (iVar6 < *(int *)(param_1 + 0x178))); iVar6 = iVar6 + 1) {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x170) + (longlong)iVar6 * 8);
      if (*(int *)(lVar1 + 0x38) == 0) {
        *(undefined4 *)(lVar1 + 0x38) = 2;
      }
    }
  }
  if (*(uint *)(param_1 + 0x218) < 0x4a) {
    for (iVar6 = 0; (-1 < iVar6 && (iVar6 < *(int *)(param_1 + 0x38))); iVar6 = iVar6 + 1) {
      uVar5 = FUN_18096f430(*(undefined8 *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar6 * 8),
                            param_2);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    uVar5 = FUN_1809611e0(FUN_18096f430,param_1,param_2);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_1809613c0(FUN_18096f430,param_1,param_2);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_1809612a0(FUN_18096f430,param_1,param_2);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  if (((*(uint *)(param_1 + 0x218) < 0x4c) && (param_3 != 0)) &&
     (iVar6 = *(int *)(param_3 + 0x50), iVar6 != 0)) {
    for (iVar7 = 0; (-1 < iVar7 && (iVar7 < *(int *)(param_1 + 0x88))); iVar7 = iVar7 + 1) {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x80) + (longlong)iVar7 * 8);
      if (*(int *)(lVar1 + 0x60) == 0x1b) {
        lVar1 = *(longlong *)(lVar1 + 0x48);
        iVar2 = FUN_18098db80(lVar1 + 0x1e0);
        if (iVar2 == 0) {
          FUN_18098db40(lVar1 + 0x1e0,iVar6);
        }
      }
    }
    for (iVar7 = 0; (iVar2 = 0, -1 < iVar7 && (iVar2 = 0, iVar7 < *(int *)(param_1 + 0x168)));
        iVar7 = iVar7 + 1) {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x160) + (longlong)iVar7 * 8);
      if (*(int *)(lVar1 + 0x38) == 0) {
        *(int *)(lVar1 + 0x38) = iVar6;
      }
    }
    for (; (-1 < iVar2 && (iVar2 < *(int *)(param_1 + 0x158))); iVar2 = iVar2 + 1) {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x150) + (longlong)iVar2 * 8);
      if (*(int *)(lVar1 + 0x38) == 0) {
        *(int *)(lVar1 + 0x38) = iVar6;
      }
    }
  }
  return 0;
}




/* FUN_18096d960 @ 0x18096d960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18096d960(longlong *param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auStack_98 [32];
  undefined1 local_78 [40];
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  iVar1 = (int)param_1[1];
  iVar8 = -*(int *)((longlong)param_2 + 0xc);
  if (-*(int *)((longlong)param_2 + 0xc) < 0) {
    iVar8 = *(int *)((longlong)param_2 + 0xc);
  }
  if ((iVar1 <= iVar8) || (uVar4 = fmod_memory_resize_1(param_2,iVar1), (int)uVar4 == 0)) {
    fVar2 = DAT_180b26f2c;
    iVar8 = 0;
    if (0 < iVar1) {
      do {
        lVar9 = (longlong)iVar8 * 0x10 + *param_1;
        lVar5 = (**(code **)(*param_3 + 0x138))(param_3,lVar9,1);
        if (lVar5 == 0) {
          fmod_guid_to_string_180946ee0(lVar9,local_78);
        }
        iVar3 = *(int *)((longlong)param_2 + 0xc);
        iVar6 = (int)param_2[1] + 1;
        iVar7 = -iVar3;
        if (-1 < iVar3) {
          iVar7 = iVar3;
        }
        if (iVar7 < iVar6) {
          iVar7 = -iVar3;
          if (-1 < iVar3) {
            iVar7 = iVar3;
          }
          iVar7 = (int)((float)iVar7 * fVar2);
          iVar3 = iVar7;
          if (iVar7 < iVar6) {
            iVar3 = iVar6;
          }
          if (iVar3 < 0x10) {
            iVar7 = 0x10;
          }
          else if (iVar7 < iVar6) {
            iVar7 = iVar6;
          }
          uVar4 = fmod_memory_resize_1(param_2,iVar7);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*param_2 + (longlong)(int)param_2[1] * 4) = *(undefined4 *)(lVar5 + 0x44);
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      } while (iVar8 < iVar1);
    }
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_18096dac0 @ 0x18096dac0 */

void FUN_18096dac0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_18096d960(param_1 + 0x90,param_1 + 0xb0,param_2);
  if (iVar1 == 0) {
    FUN_18096d960(param_1 + 0x80,param_1 + 0xa0,param_2);
  }
  return;
}




/* FUN_18096db10 @ 0x18096db10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18096db10(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  float fVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  if (*(int *)(param_1 + 0x98) == 0) {
    plVar1 = (longlong *)(param_1 + 0x90);
    iVar7 = -*(int *)(param_1 + 0x9c);
    if (-*(int *)(param_1 + 0x9c) < 0) {
      iVar7 = *(int *)(param_1 + 0x9c);
    }
    if ((iVar7 < *(int *)(param_1 + 0x88)) && (uVar3 = fmod_memory_resize_10(plVar1), (int)uVar3 != 0)) {
      return uVar3;
    }
    fVar2 = DAT_180b26f2c;
    for (uVar9 = *(ulonglong *)(param_1 + 0x80);
        (*(ulonglong *)(param_1 + 0x80) <= uVar9 &&
        (uVar9 < (longlong)*(int *)(param_1 + 0x88) * 0x10 + *(ulonglong *)(param_1 + 0x80)));
        uVar9 = uVar9 + 0x10) {
      lVar4 = (**(code **)(*param_2 + 0x268))(param_2,uVar9,1);
      if (lVar4 == 0) {
        fmod_guid_to_string_180946ee0(uVar9,local_58);
      }
      local_68 = *(undefined8 *)(lVar4 + 0x38);
      uStack_60 = *(undefined8 *)(lVar4 + 0x40);
      uVar3 = FUN_180945560(&local_68);
      iVar6 = *(int *)(param_1 + 0x98) + 1;
      iVar7 = -*(int *)(param_1 + 0x9c);
      if (-*(int *)(param_1 + 0x9c) < 0) {
        iVar7 = *(int *)(param_1 + 0x9c);
      }
      if (iVar7 < iVar6) {
        iVar8 = (int)((float)iVar7 * fVar2);
        iVar7 = iVar6;
        if (iVar6 <= iVar8) {
          iVar7 = iVar8;
        }
        if (iVar7 < 8) {
          iVar8 = 8;
        }
        else if (iVar8 < iVar6) {
          iVar8 = iVar6;
        }
        uVar5 = fmod_memory_resize_10(plVar1,iVar8);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
      }
      *(undefined8 *)(*plVar1 + (longlong)*(int *)(param_1 + 0x98) * 8) = uVar3;
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
    }
  }
  return 0;
}




/* fmod_runtime_manager_process @ 0x18096dc80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_runtime_manager_process(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  longlong *plVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  bool bVar15;
  undefined1 auStack_108 [32];
  undefined4 local_e8;
  undefined1 local_e0;
  undefined1 local_d8;
  int local_c8;
  longlong local_c0;
  undefined8 local_b8;
  longlong local_b0 [2];
  undefined4 local_a0;
  int local_9c;
  longlong local_98;
  longlong *local_90;
  longlong *local_88;
  undefined1 local_80 [40];
  ulonglong local_58;
  
  fVar3 = DAT_180b26f2c;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_c0 = 0;
  local_b8 = 0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_9c = 0;
  local_a0 = 0xffffffff;
  local_98 = param_1;
  for (local_c8 = 0; (-1 < local_c8 && (local_c8 < *(int *)(param_1 + 0xd8)));
      local_c8 = local_c8 + 1) {
    plVar6 = (longlong *)
             (*(longlong *)(*(longlong *)(param_1 + 0xd0) + (longlong)local_c8 * 8) + 0x68);
    plVar14 = (longlong *)*plVar6;
    local_88 = plVar6;
    if (plVar14 != plVar6) {
      do {
        plVar11 = (longlong *)plVar14[0xc];
        plVar1 = plVar14 + 0xc;
        if (plVar11 != plVar1) {
          do {
            lVar7 = (**(code **)(*param_2 + 0x260))(param_2,plVar11 + 4,1);
            if (lVar7 == 0) {
              fmod_guid_to_string_180946ee0(plVar11 + 4,local_80);
            }
            if ((local_9c != 0) && ((int)local_b8 != 0)) {
              iVar5 = *(int *)(local_c0 +
                              (longlong)
                              (int)((*(uint *)((longlong)plVar11 + 0x1c) ^ *(uint *)(plVar11 + 3) ^
                                     *(uint *)((longlong)plVar11 + 0x14) ^ *(uint *)(plVar11 + 2)) &
                                   (int)local_b8 - 1U) * 4);
              while (iVar5 != -1) {
                plVar6 = (longlong *)((longlong)iVar5 * 0x20 + local_b0[0]);
                if ((*plVar6 == plVar11[2]) && (plVar6[1] == plVar11[3])) {
                  plVar6 = (longlong *)plVar6[3];
                  if (plVar6 != (longlong *)0x0) goto LAB_18096de3b;
                  break;
                }
                iVar5 = (int)plVar6[2];
              }
            }
            local_d8 = 1;
            local_e0 = 0;
            local_e8 = 0;
            plVar6 = (longlong *)
                     FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x10,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                   ,0xa3c);
            if (plVar6 == (longlong *)0x0) {
              uVar13 = 0x26;
              goto LAB_18096e05b;
            }
            *plVar6 = 0;
            plVar6[1] = 0;
            local_90 = plVar6;
            uVar4 = FUN_18094a4f0(&local_c0,plVar11 + 2,&local_90);
            uVar13 = (ulonglong)uVar4;
            if (uVar4 != 0) goto LAB_18096e05b;
LAB_18096de3b:
            iVar5 = *(int *)((longlong)plVar6 + 0xc);
            iVar9 = (int)plVar6[1] + 1;
            iVar10 = -iVar5;
            if (-1 < iVar5) {
              iVar10 = iVar5;
            }
            if (iVar10 < iVar9) {
              iVar10 = -iVar5;
              if (-1 < iVar5) {
                iVar10 = iVar5;
              }
              iVar10 = (int)((float)iVar10 * fVar3);
              iVar5 = iVar10;
              if (iVar10 < iVar9) {
                iVar5 = iVar9;
              }
              if (iVar5 < 8) {
                iVar10 = 8;
              }
              else if (iVar10 < iVar9) {
                iVar10 = iVar9;
              }
              uVar4 = fmod_memory_strdup(plVar6,iVar10);
              uVar13 = (ulonglong)uVar4;
              if (uVar4 != 0) goto LAB_18096e05b;
            }
            *(longlong *)(*plVar6 + (longlong)(int)plVar6[1] * 8) = lVar7;
            *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
          } while ((plVar11 != plVar1) && (plVar11 = (longlong *)*plVar11, plVar11 != plVar1));
          plVar6 = local_88;
          param_1 = local_98;
          if (plVar14 == local_88) break;
        }
        plVar14 = (longlong *)*plVar14;
        param_1 = local_98;
      } while (plVar14 != plVar6);
    }
  }
  bVar15 = 0x37 < *(uint *)(param_1 + 0x218);
  uVar4 = FUN_180960e90(bVar15,&local_c0,param_1 + 0xe0,param_2);
  uVar13 = (ulonglong)uVar4;
  if (uVar4 == 0) {
    uVar4 = FUN_180960e90(bVar15,&local_c0,param_1 + 0xf0,param_2);
    uVar13 = (ulonglong)uVar4;
    if (uVar4 == 0) {
      uVar4 = FUN_180960e90(bVar15,&local_c0,param_1 + 0x150,param_2);
      uVar13 = (ulonglong)uVar4;
      if (uVar4 == 0) {
        uVar4 = FUN_180960e90(bVar15,&local_c0,param_1 + 0x160,param_2);
        uVar13 = (ulonglong)uVar4;
        if (uVar4 == 0) {
          uVar4 = FUN_180960e90(bVar15,&local_c0,param_1 + 0x170,param_2);
          uVar13 = (ulonglong)uVar4;
          if (uVar4 == 0) {
            uVar13 = 0;
            uVar8 = uVar13;
            uVar12 = uVar13;
            if ((int)local_b8 != 0) {
              do {
                if (*(int *)(local_c0 + uVar8 * 4) != -1) {
                  iVar5 = *(int *)(local_c0 + (longlong)(int)uVar12 * 4);
                  if (iVar5 != -1) goto LAB_18096dfd0;
                  break;
                }
                uVar8 = uVar8 + 1;
                uVar12 = (ulonglong)((int)uVar12 + 1);
              } while (uVar8 != (longlong)(int)local_b8);
            }
          }
        }
      }
    }
  }
LAB_18096e05b:
  iVar5 = fmod_memory_alloc(&local_c0);
  if ((iVar5 == 0) && (iVar5 = fmod_memory_alloc_6(local_b0), iVar5 == 0)) {
    local_a0 = 0xffffffff;
    local_9c = 0;
  }
  fmod_memory_alloc_6(local_b0);
  fmod_memory_alloc(&local_c0);
  return uVar13;
LAB_18096dfd0:
  do {
    uVar2 = *(undefined8 *)(local_b0[0] + 0x18 + (longlong)iVar5 * 0x20);
    fmod_memory_free(uVar2);
    local_e8 = CONCAT31(local_e8._1_3_,1);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",0xaa0)
    ;
    iVar5 = *(int *)(local_b0[0] + 0x10 + (longlong)iVar5 * 0x20);
  } while (iVar5 != -1);
  iVar5 = (int)uVar12;
  uVar12 = uVar13;
  if (iVar5 != -1) {
    uVar12 = (ulonglong)(iVar5 + 1);
  }
  if ((int)uVar12 == (int)local_b8) goto LAB_18096e05b;
  lVar7 = (longlong)(int)uVar12;
  while (*(int *)(local_c0 + lVar7 * 4) == -1) {
    uVar12 = (ulonglong)((int)uVar12 + 1);
    lVar7 = lVar7 + 1;
    if (lVar7 == (int)local_b8) goto LAB_18096e05b;
  }
  iVar5 = *(int *)(local_c0 + (longlong)(int)uVar12 * 4);
  if (iVar5 == -1) goto LAB_18096e05b;
  goto LAB_18096dfd0;
}




/* FUN_18096e0d0 @ 0x18096e0d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18096e0d0(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  void *_Dst;
  int iVar3;
  ulonglong uVar4;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  uVar4 = *(ulonglong *)(param_1 + 0x80);
  while( true ) {
    while( true ) {
      if ((uVar4 < *(ulonglong *)(param_1 + 0x80)) ||
         ((longlong)*(int *)(param_1 + 0x88) * 0x10 + *(ulonglong *)(param_1 + 0x80) <= uVar4)) {
        return 0;
      }
      lVar2 = (**(code **)(*param_2 + 0x268))(param_2,uVar4,1);
      if (lVar2 == 0) {
        fmod_guid_to_string_180946ee0(uVar4,local_38);
      }
      lVar2 = (**(code **)(*param_2 + 0x270))(param_2,lVar2 + 0x38,1);
      if (lVar2 == 0) break;
      uVar4 = uVar4 + 0x10;
    }
    iVar1 = (int)((longlong)(uVar4 - *(longlong *)(param_1 + 0x80)) >> 4);
    if ((iVar1 < 0) || (*(int *)(param_1 + 0x88) <= iVar1)) break;
    iVar3 = (*(int *)(param_1 + 0x88) - iVar1) + -1;
    if (0 < iVar3) {
      _Dst = (void *)((longlong)iVar1 * 0x10 + *(longlong *)(param_1 + 0x80));
      memmove(_Dst,(void *)((longlong)_Dst + 0x10),(longlong)iVar3 << 4);
    }
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + -1;
  }
  return 0x1c;
}




/* FUN_18096e200 @ 0x18096e200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18096e200(longlong param_1,longlong *param_2)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  lVar3 = (**(code **)(*param_2 + 0x108))(param_2,param_1 + 0x30,1);
  if (lVar3 == 0) {
    fmod_guid_to_string_180946ee0(param_1 + 0x30,local_38);
  }
  else {
    plVar5 = *(longlong **)(lVar3 + 0x20);
    plVar4 = (longlong *)(lVar3 + 0x20);
    if (plVar5 != plVar4) {
      while ((int)plVar5[8] != *(int *)(param_1 + 0x40)) {
        if (plVar5 == plVar4) {
          return 0x1c;
        }
        plVar5 = (longlong *)*plVar5;
        if (plVar5 == plVar4) {
          return 0x1c;
        }
      }
      if (plVar5 != (longlong *)0x0) {
        uVar1 = *(ushort *)((longlong)plVar5 + 0x4a);
        *(uint *)(param_1 + 0x44) = (uint)uVar1;
        if (uVar1 == 1) {
          lVar3 = FUN_180961de0(param_2,plVar5 + 6);
        }
        else {
          lVar3 = 0;
        }
        iVar2 = *(int *)(param_1 + 0x48);
        if (iVar2 == 0) {
          if (uVar1 != 0) {
            if (uVar1 != 1) {
              return 0x1c;
            }
            if (lVar3 != 0) {
              uVar7 = FUN_1809a9420(lVar3,*(undefined4 *)(param_1 + 0x50));
              *(undefined4 *)(param_1 + 0x50) = uVar7;
              uVar7 = FUN_1809a9420(lVar3,*(undefined4 *)(param_1 + 0x54));
              *(undefined4 *)(param_1 + 0x54) = uVar7;
              uVar7 = FUN_1809a9420(lVar3,*(undefined4 *)(param_1 + 0x58));
              *(undefined4 *)(param_1 + 0x58) = uVar7;
              return 0;
            }
            *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x50);
            *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x54);
            *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x58);
          }
          return 0;
        }
        if (iVar2 == 1) {
          if (uVar1 == 0) {
            *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x54);
            return 0;
          }
          if (uVar1 == 1) {
            uVar6 = *(uint *)(param_1 + 0x50);
            if (lVar3 != 0) {
              uVar6 = FUN_1809a9420(lVar3,uVar6);
            }
            *(uint *)(param_1 + 0x58) = uVar6 ^ DAT_180b28980;
            return 0;
          }
        }
        else if (iVar2 == 2) {
          if (uVar1 == 0) {
            *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x54);
            return 0;
          }
          if (uVar1 == 1) {
            uVar6 = *(uint *)(param_1 + 0x54);
            if (lVar3 != 0) {
              uVar6 = FUN_1809a9420(lVar3,uVar6);
            }
            *(uint *)(param_1 + 0x78) = uVar6 ^ DAT_180b28980;
            return 0;
          }
        }
      }
    }
  }
  return 0x1c;
}




/* fmod_memory_update @ 0x18096e3e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_memory_update(longlong param_1,longlong *param_2,longlong *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined8 uVar7;
  float fVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  void *_Dst;
  int *piVar12;
  uint *puVar13;
  longlong *plVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined1 local_f0;
  undefined1 local_e8;
  longlong local_d8;
  longlong local_d0;
  undefined8 local_c8;
  longlong local_c0 [2];
  undefined4 local_b0;
  int local_ac;
  int local_a8 [2];
  longlong *local_a0;
  longlong *local_98;
  longlong local_90 [4];
  undefined1 local_70 [40];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  iVar17 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_b0 = 0xffffffff;
  local_ac = 0;
  local_d8 = param_1;
  local_a0 = param_2;
  local_98 = param_3;
LAB_18096e466:
  lVar4 = local_c0[0];
  fVar8 = DAT_180b26f2c;
  if ((iVar17 < 0) || (*(int *)(local_d8 + 0x198) <= iVar17)) goto LAB_18096e572;
  lVar4 = *(longlong *)(*(longlong *)(local_d8 + 400) + (longlong)iVar17 * 8);
  if (*(int *)(lVar4 + 0x48) == 2) {
    lVar9 = (**(code **)(*param_3 + 0x310))(param_3,lVar4 + 0x60,1);
    if (lVar9 == 0) {
      fmod_guid_to_string_180946ee0(lVar4 + 0x60,local_70);
LAB_18096e56b:
      iVar15 = 0x1c;
      goto LAB_18096e5a8;
    }
    if (*(int *)(lVar9 + 0x60) != 0x1f) goto LAB_18096e56b;
    local_a8[0] = 0;
    local_90[0] = lVar4 + 0x70;
    plVar14 = local_90;
    local_a8[1] = 1;
    local_90[1] = lVar4 + 0x74;
    piVar12 = local_a8;
    iVar15 = 0;
    do {
      if (*(longlong *)(lVar9 + 0x48) + (longlong)*piVar12 * 0x18 == 0) goto LAB_18096e56b;
      uVar18 = FUN_18098db90();
      puVar5 = (undefined4 *)*plVar14;
      iVar15 = iVar15 + 1;
      piVar12 = piVar12 + 1;
      plVar14 = plVar14 + 1;
      *puVar5 = uVar18;
    } while (iVar15 < 2);
    local_90[2] = *(undefined8 *)(lVar4 + 0x60);
    local_90[3] = *(undefined8 *)(lVar4 + 0x68);
    iVar15 = FUN_180973c20(&local_d0,local_90 + 2,lVar4 + 0x10);
    if (iVar15 != 0) goto LAB_18096e5a8;
    puVar10 = (undefined8 *)FUN_18091bf60();
    uVar7 = puVar10[1];
    *(undefined8 *)(lVar4 + 0x60) = *puVar10;
    *(undefined8 *)(lVar4 + 0x68) = uVar7;
    param_3 = local_98;
  }
  iVar17 = iVar17 + 1;
  goto LAB_18096e466;
LAB_18096e650:
  local_d8 = (longlong)iVar15 * 0x20;
  lVar9 = *(longlong *)(local_a0[2] + 0x18 + local_d8);
  puVar13 = *(uint **)(lVar9 + 0x48);
LAB_18096e670:
  do {
    puVar6 = *(uint **)(lVar9 + 0x48);
    if ((puVar13 < puVar6) ||
       (iVar15 = *(int *)(lVar9 + 0x50), puVar6 + (longlong)iVar15 * 4 <= puVar13)) break;
    if ((int)local_c8 != 0) {
      lVar11 = (longlong)
               (int)((int)local_c8 - 1U & (puVar13[3] ^ puVar13[2] ^ puVar13[1] ^ *puVar13));
      piVar12 = (int *)(local_d0 + lVar11 * 4);
      iVar3 = *(int *)(local_d0 + lVar11 * 4);
      while (iVar3 != -1) {
        lVar11 = (longlong)iVar3;
        if ((*(longlong *)(lVar4 + lVar11 * 0x24) == *(longlong *)puVar13) &&
           (*(longlong *)(lVar4 + 8 + lVar11 * 0x24) == *(longlong *)(puVar13 + 2))) {
          iVar3 = *piVar12;
          if (iVar3 != -1) {
            iVar16 = (int)((longlong)puVar13 - (longlong)puVar6 >> 4);
            if ((iVar16 < 0) || (iVar15 <= iVar16)) goto LAB_18096e56b;
            iVar15 = (iVar15 - iVar16) + -1;
            if (0 < iVar15) {
              memmove(puVar6 + (longlong)iVar16 * 4,puVar6 + (longlong)iVar16 * 4 + 4,
                      (longlong)iVar15 << 4);
            }
            *(int *)(lVar9 + 0x50) = *(int *)(lVar9 + 0x50) + -1;
            iVar15 = *(int *)(lVar9 + 100);
            iVar16 = -iVar15;
            if (-1 < iVar15) {
              iVar16 = iVar15;
            }
            iVar1 = *(int *)(lVar9 + 0x60) + 1;
            if (iVar16 < iVar1) {
              iVar16 = -iVar15;
              if (-1 < iVar15) {
                iVar16 = iVar15;
              }
              iVar16 = (int)((float)iVar16 * fVar8);
              iVar15 = iVar16;
              if (iVar16 < iVar1) {
                iVar15 = iVar1;
              }
              if (iVar15 < 4) {
                iVar16 = 4;
              }
              else if (iVar16 < iVar1) {
                iVar16 = iVar1;
              }
              if (iVar16 < *(int *)(lVar9 + 0x60)) goto LAB_18096e56b;
              _Dst = (void *)0x0;
              if (iVar16 != 0) {
                if (iVar16 * 0x10 - 1U < 0x3fffffff) {
                  local_e8 = 1;
                  local_f0 = 0;
                  local_f8 = 0;
                  _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                               iVar16 * 0x10,
                                               "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                               ,0xf3);
                  if (_Dst != (void *)0x0) {
                    if (*(int *)(lVar9 + 0x60) != 0) {
                      memcpy(_Dst,*(void **)(lVar9 + 0x58),(longlong)*(int *)(lVar9 + 0x60) << 4);
                    }
                    goto LAB_18096e808;
                  }
                }
                iVar15 = 0x26;
                goto LAB_18096e5a8;
              }
LAB_18096e808:
              if ((0 < *(int *)(lVar9 + 100)) && (*(longlong *)(lVar9 + 0x58) != 0)) {
                local_f8 = CONCAT31(local_f8._1_3_,1);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(lVar9 + 0x58)
                              ,"C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff);
              }
              *(void **)(lVar9 + 0x58) = _Dst;
              *(int *)(lVar9 + 100) = iVar16;
            }
            puVar2 = (undefined8 *)(lVar4 + 0x14 + (longlong)iVar3 * 0x24);
            uVar7 = puVar2[1];
            puVar10 = (undefined8 *)
                      (*(longlong *)(lVar9 + 0x58) + (longlong)*(int *)(lVar9 + 0x60) * 0x10);
            *puVar10 = *puVar2;
            puVar10[1] = uVar7;
            *(int *)(lVar9 + 0x60) = *(int *)(lVar9 + 0x60) + 1;
            goto LAB_18096e670;
          }
          break;
        }
        piVar12 = (int *)(lVar4 + 0x10 + lVar11 * 0x24);
        iVar3 = *(int *)(lVar4 + 0x10 + lVar11 * 0x24);
      }
    }
    puVar13 = puVar13 + 4;
  } while( true );
  iVar15 = *(int *)(local_a0[2] + 0x10 + local_d8);
  if (iVar15 == -1) {
    if (iVar17 == -1) {
      iVar17 = 0;
    }
    else {
      iVar17 = iVar17 + 1;
    }
    if (iVar17 == (int)local_a0[1]) goto LAB_18096e5a6;
    lVar9 = (longlong)iVar17;
    piVar12 = (int *)(*local_a0 + lVar9 * 4);
    while (*piVar12 == -1) {
      iVar17 = iVar17 + 1;
      lVar9 = lVar9 + 1;
      piVar12 = piVar12 + 1;
      if (lVar9 == (int)local_a0[1]) goto LAB_18096e5a6;
    }
    iVar15 = *(int *)(*local_a0 + (longlong)iVar17 * 4);
    if (iVar15 == -1) goto LAB_18096e5a6;
  }
  goto LAB_18096e650;
LAB_18096e572:
  if ((local_ac != 0) && ((int)local_a0[1] != 0)) {
    iVar17 = 0;
    lVar9 = 0;
    do {
      if (*(int *)(*local_a0 + lVar9 * 4) != -1) {
        iVar15 = *(int *)(*local_a0 + (longlong)iVar17 * 4);
        if (iVar15 != -1) goto LAB_18096e650;
        break;
      }
      iVar17 = iVar17 + 1;
      lVar9 = lVar9 + 1;
    } while (lVar9 != (int)local_a0[1]);
  }
LAB_18096e5a6:
  iVar15 = 0;
LAB_18096e5a8:
  iVar17 = fmod_memory_alloc(&local_d0);
  if ((iVar17 == 0) && (iVar17 = fmod_memory_helper_6(local_c0), iVar17 == 0)) {
    local_b0 = 0xffffffff;
    local_ac = 0;
  }
  fmod_memory_helper_6(local_c0);
  fmod_memory_alloc(&local_d0);
  return iVar15;
}




/* fmod_playback_event_deserialize @ 0x18096e8e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
fmod_playback_event_deserialize(longlong param_1,longlong *param_2,undefined8 param_3,ulonglong param_4,
             longlong *param_5,longlong param_6,undefined8 param_7)

{
  longlong *plVar1;
  uint *puVar2;
  char cVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  int *piVar8;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  longlong *plVar15;
  ulonglong *puVar16;
  undefined1 auStack_118 [32];
  undefined8 local_f8;
  uint local_f0;
  uint local_e8;
  uint local_e0;
  uint local_d8;
  uint local_d0;
  uint local_c8;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_a8;
  undefined8 local_a0;
  uint uStack_98;
  uint uStack_94;
  longlong local_90;
  undefined8 local_88;
  longlong *local_80;
  undefined1 local_78 [40];
  ulonglong local_50;
  ulonglong uVar9;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  uVar4 = 0;
  local_80 = param_5;
  local_88 = param_7;
  local_a0 = param_4;
  local_90 = param_1;
  if (param_6 != 0) {
    if ((*(char *)(param_1 + 0x300) != '\0') && ((int)param_2[1] != 0)) {
      uVar9 = uVar4;
      do {
        if (*(int *)(*param_2 + uVar4 * 4) != -1) {
          iVar14 = *(int *)(*param_2 + (longlong)(int)uVar9 * 4);
          if (iVar14 != -1) goto LAB_18096e9a0;
          break;
        }
        uVar9 = (ulonglong)((int)uVar9 + 1);
        uVar4 = uVar4 + 1;
      } while (uVar4 != (longlong)(int)param_2[1]);
    }
LAB_18096ea22:
    uVar5 = FUN_18096d560(param_1,param_5,param_6);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  iVar14 = 0;
  uVar7 = *(uint *)(param_1 + 0x218);
  local_a8 = uVar7;
  if (uVar7 < 0x41) {
    iVar11 = 0;
    if (0 < *(int *)(param_1 + 0x1a8)) {
      lVar13 = 0;
      iVar10 = iVar14;
      do {
        cVar3 = FUN_180992b40(*(undefined8 *)(lVar13 + *(longlong *)(param_1 + 0x1a0)),param_5);
        lVar13 = lVar13 + 8;
        iVar11 = iVar10 + 1;
        if (cVar3 != '\0') {
          iVar11 = iVar10;
        }
        iVar14 = iVar14 + 1;
        iVar10 = iVar11;
      } while (iVar14 < *(int *)(param_1 + 0x1a8));
    }
    *(int *)(param_1 + 0x2fc) = iVar11;
LAB_18096ea9c:
    for (iVar14 = 0; (-1 < iVar14 && (iVar14 < *(int *)(param_1 + 0xf8))); iVar14 = iVar14 + 1) {
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0xf0) + (longlong)iVar14 * 8);
      lVar6 = (**(code **)(*param_5 + 0x118))(param_5,lVar13 + 0xdc,1);
      if ((lVar6 != 0) && (*(int *)(lVar6 + 0x28) == 3)) {
        *(undefined4 *)(lVar6 + 0x28) = *(undefined4 *)(lVar13 + 0xd8);
      }
    }
LAB_18096eaf2:
    iVar11 = 0;
    for (iVar14 = iVar11; (-1 < iVar14 && (iVar14 < *(int *)(param_1 + 0xe8))); iVar14 = iVar14 + 1)
    {
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0xe0) + (longlong)iVar14 * 8);
      if (((*(int *)(lVar13 + 0x70) != 0) ||
          (((*(int *)(lVar13 + 0x74) != 0 || (*(int *)(lVar13 + 0x78) != 0)) ||
           (*(int *)(lVar13 + 0x7c) != 0)))) &&
         (((lVar6 = (**(code **)(*param_5 + 0x270))(param_5,lVar13 + 0x70,1), lVar6 != 0 &&
           (0.0 < *(float *)(lVar6 + 0x38))) && (0.0 < *(float *)(lVar13 + 0xa8))))) {
        *(float *)(lVar13 + 0xac) = *(float *)(lVar6 + 0x38) / *(float *)(lVar13 + 0xa8);
      }
    }
    uVar5 = FUN_180961480(FUN_18096d4e0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    for (; (-1 < iVar11 && (iVar11 < *(int *)(param_1 + 0x158))); iVar11 = iVar11 + 1) {
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x150) + (longlong)iVar11 * 8);
      if (((*(int *)(lVar13 + 0x70) != 0) ||
          (((*(int *)(lVar13 + 0x74) != 0 || (*(int *)(lVar13 + 0x78) != 0)) ||
           (*(int *)(lVar13 + 0x7c) != 0)))) &&
         (((lVar6 = (**(code **)(*param_5 + 0x270))(param_5,lVar13 + 0x70,1), lVar6 != 0 &&
           (0.0 < *(float *)(lVar6 + 0x38))) && (0.0 < *(float *)(lVar13 + 0xa8))))) {
        *(float *)(lVar13 + 0xac) = *(float *)(lVar6 + 0x38) / *(float *)(lVar13 + 0xa8);
      }
    }
    uVar5 = FUN_180961420(FUN_18096d4e0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_180961360(FUN_18096d4e0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096ec31:
    uVar5 = fmod_memory_update(param_1,param_3,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096ec51:
    for (iVar14 = 0; (-1 < iVar14 && (iVar14 < *(int *)(param_1 + 0xd8))); iVar14 = iVar14 + 1) {
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0xd0) + (longlong)iVar14 * 8);
      uVar5 = FUN_18096f520(lVar13 + 0x48,param_5);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      plVar15 = *(longlong **)(lVar13 + 0x68);
      plVar1 = (longlong *)(lVar13 + 0x68);
      if (plVar15 != plVar1) {
        lVar13 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
        do {
          if ((*(int *)(lVar13 + 0x48) < DAT_180d59f18) &&
             (_Init_thread_header(&DAT_180d59f18), DAT_180d59f18 == -1)) {
            DAT_180d59f14 = 0;
            _Init_thread_footer(&DAT_180d59f18);
          }
          if ((int)plVar15[0x14] != DAT_180d59f14) {
            for (uVar4 = plVar15[0x10];
                ((ulonglong)plVar15[0x10] <= uVar4 &&
                (uVar4 < (ulonglong)(plVar15[0x10] + (longlong)(int)plVar15[0x11] * 0x18)));
                uVar4 = uVar4 + 0x18) {
              lVar6 = (**(code **)(*param_5 + 0x120))(param_5,uVar4,1);
              if (lVar6 != 0) {
                *(undefined4 *)(lVar6 + 0xb0) = 0xffffffff;
              }
            }
          }
          param_1 = local_90;
        } while ((plVar15 != plVar1) && (plVar15 = (longlong *)*plVar15, plVar15 != plVar1));
      }
    }
LAB_18096ed63:
    uVar5 = FUN_180961300(FUN_18096e200,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096ed83:
    uVar5 = fmod_runtime_manager_process(param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096ed9c:
    uVar5 = FUN_180961300(FUN_18096d2b0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096edbc:
    iVar11 = 0;
    for (iVar14 = iVar11; (-1 < iVar14 && (iVar14 < *(int *)(param_1 + 0x158))); iVar14 = iVar14 + 1
        ) {
      uVar5 = FUN_18096f380(*(undefined8 *)(*(longlong *)(param_1 + 0x150) + (longlong)iVar14 * 8),
                            param_5);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    for (; (-1 < iVar11 && (iVar11 < *(int *)(param_1 + 0x168))); iVar11 = iVar11 + 1) {
      uVar5 = FUN_18096f380(*(undefined8 *)(*(longlong *)(param_1 + 0x160) + (longlong)iVar11 * 8),
                            param_5);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
LAB_18096ee25:
    for (iVar14 = 0; (-1 < iVar14 && (iVar14 < *(int *)(param_1 + 0x88))); iVar14 = iVar14 + 1) {
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x80) + (longlong)iVar14 * 8);
      if (*(int *)(lVar13 + 0x60) == 0x1e) {
        *(undefined1 *)(lVar13 + 0x40) = 1;
      }
    }
LAB_18096ee57:
    uVar5 = FUN_180961240(FUN_18096dac0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_1809611e0(FUN_18096dac0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_1809613c0(FUN_18096dac0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_1809612a0(FUN_18096dac0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096eec5:
    iVar14 = 0;
    iVar11 = 0;
    if (0 < *(int *)(param_1 + 0x1a8)) {
      lVar13 = 0;
      iVar14 = 0;
      do {
        cVar3 = FUN_180992b40(*(undefined8 *)(lVar13 + *(longlong *)(param_1 + 0x1a0)),param_5);
        if (cVar3 == '\0') {
          puVar2 = (uint *)(*(longlong *)(lVar13 + *(longlong *)(param_1 + 0x1a0)) + 0xf8);
          *puVar2 = *puVar2 | 1;
          iVar14 = iVar14 + 1;
        }
        iVar11 = iVar11 + 1;
        lVar13 = lVar13 + 8;
      } while (iVar11 < *(int *)(param_1 + 0x1a8));
    }
    *(int *)(param_1 + 0x2fc) = iVar14;
LAB_18096ef2e:
    uVar9 = 0;
    uVar4 = uVar9;
    if (0 < *(int *)(param_1 + 0x1a8)) {
      do {
        lVar13 = *(longlong *)(uVar4 + *(longlong *)(param_1 + 0x1a0));
        if ((((*(int *)(lVar13 + 0x60) != 0) || (*(int *)(lVar13 + 100) != 0)) ||
            (*(int *)(lVar13 + 0x68) != 0)) || (*(int *)(lVar13 + 0x6c) != 0)) {
          *(uint *)(lVar13 + 0xf8) = *(uint *)(lVar13 + 0xf8) | 2;
        }
        uVar7 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar7;
        uVar4 = uVar4 + 8;
      } while ((int)uVar7 < *(int *)(param_1 + 0x1a8));
    }
LAB_18096ef80:
    uVar7 = local_a8;
    uVar5 = FUN_1809be140(param_1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096ef96:
    local_f8 = local_88;
    uVar5 = FUN_180961c60(FUN_18096f5d0,local_a0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096efc8:
    uVar5 = FUN_1809be0a0(param_1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096efde:
    uVar5 = FUN_1809be050(param_1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096eff4:
    uVar5 = FUN_1809be350(param_1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096f00a:
    uVar5 = FUN_180961300(FUN_18096d2d0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096f02e:
    iVar14 = 0;
    uVar5 = FUN_180961300(&LAB_18096d3d0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (0x62 < uVar7) goto LAB_18096f106;
    uVar5 = FUN_180961120(FUN_18096f590,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_180961480(FUN_18096f590,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_180961420(FUN_18096f590,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = FUN_180961360(FUN_18096f590,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    for (; (uVar7 = local_a8, -1 < iVar14 && (iVar14 < *(int *)(param_1 + 0x108)));
        iVar14 = iVar14 + 1) {
      uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x100) + (longlong)iVar14 * 8);
      fmod_property_op_4(uVar5,5);
      fmod_property_op_4(uVar5,6);
      fmod_property_op_4(uVar5,7);
    }
LAB_18096f114:
    uVar5 = FUN_180961180(FUN_18096e0d0,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  else {
    if (uVar7 < 0x46) goto LAB_18096ea9c;
    if (uVar7 < 0x50) goto LAB_18096eaf2;
    if (uVar7 < 0x53) goto LAB_18096ec31;
    if (uVar7 < 0x54) goto LAB_18096ec51;
    if (uVar7 < 0x55) goto LAB_18096ed63;
    if (uVar7 < 0x56) goto LAB_18096ed83;
    if (uVar7 < 0x57) goto LAB_18096ed9c;
    if (uVar7 < 0x58) goto LAB_18096edbc;
    if (uVar7 < 0x59) goto LAB_18096ee25;
    if (uVar7 < 0x5b) goto LAB_18096ee57;
    if (uVar7 < 0x61) goto LAB_18096eec5;
    if (uVar7 < 100) goto LAB_18096ef2e;
    if (uVar7 < 0x6b) goto LAB_18096ef80;
    if (uVar7 < 0x6c) goto LAB_18096ef96;
    if (uVar7 < 0x6e) goto LAB_18096efc8;
    if (uVar7 < 0x6f) goto LAB_18096efde;
    if (uVar7 < 0x72) goto LAB_18096eff4;
    if (uVar7 < 0x74) goto LAB_18096f00a;
    if (uVar7 < 0x75) goto LAB_18096f02e;
LAB_18096f106:
    if (uVar7 < 0x86) goto LAB_18096f114;
  }
  uVar12 = 0;
  if (uVar7 < 0x76) {
    uVar5 = FUN_180961180(FUN_18096db10,param_1,param_5);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_18096f15c:
    while ((local_a8 = uVar12, -1 < (int)uVar12 && ((int)uVar12 < *(int *)(param_1 + 0x1c8)))) {
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x1c0) + (longlong)(int)uVar12 * 8);
      for (puVar16 = *(ulonglong **)(lVar13 + 0x48);
          (*(ulonglong **)(lVar13 + 0x48) <= puVar16 &&
          (puVar16 < (ulonglong *)
                     ((longlong)*(int *)(lVar13 + 0x50) * 0x1c +
                     (longlong)*(ulonglong **)(lVar13 + 0x48))));
          puVar16 = (ulonglong *)((longlong)puVar16 + 0x1c)) {
        local_a0 = *puVar16;
        uStack_98 = (uint)puVar16[1];
        uStack_94 = *(uint *)((longlong)puVar16 + 0xc);
        lVar6 = (**(code **)(*param_5 + 0x120))(param_5,&local_a0,1);
        if (lVar6 == 0) {
          local_b0 = uStack_94 >> 0x18;
          local_d0 = uStack_98 >> 0x18;
          local_b8 = uStack_94 >> 0x10 & 0xff;
          local_c0 = uStack_94 >> 8 & 0xff;
          local_c8 = uStack_94 & 0xff;
          local_d8 = uStack_98 >> 0x10 & 0xff;
          local_e0 = uStack_98 >> 8 & 0xff;
          local_e8 = uStack_98 & 0xff;
          local_f0 = (uint)local_a0._6_2_;
          local_f8 = CONCAT44(local_f8._4_4_,(uint)local_a0._4_2_);
          FUN_1808456e0(local_78,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                        local_a0 & 0xffffffff);
          param_5 = local_80;
        }
        local_f8 = CONCAT71(local_f8._1_7_,(char)puVar16[3]);
        FUN_1809907a0(lVar6 + 200,lVar13 + 0x38,(int)puVar16[2],
                      *(undefined4 *)((longlong)puVar16 + 0x14));
      }
      fmod_memory_helper_9(lVar13 + 0x48);
      uVar12 = local_a8 + 1;
    }
  }
  else {
    if (uVar7 < 0x82) goto LAB_18096f15c;
    if (0x88 < uVar7) {
      if (0x8c < uVar7) {
        return 0;
      }
      goto LAB_18096f2d0;
    }
  }
  uVar12 = 0;
  uVar5 = FUN_180961180(FUN_18096d3f0,param_1,param_5);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
LAB_18096f2d0:
  for (; (-1 < (int)uVar12 && ((int)uVar12 < *(int *)(param_1 + 0x1b8))); uVar12 = uVar12 + 1) {
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x1b0) + (longlong)(int)uVar12 * 8);
    if (*(int *)(lVar13 + 0x68) != 0) {
      puVar2 = (uint *)(lVar13 + 0x34);
      *puVar2 = *puVar2 | 0x20;
    }
  }
  return 0;
LAB_18096e9a0:
  do {
    uVar5 = FUN_18096d560(*(undefined8 *)(param_2[2] + 0x18 + (longlong)iVar14 * 0x20),param_5,
                          param_6);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  } while ((iVar14 != -1) &&
          (iVar14 = *(int *)(param_2[2] + 0x10 + (longlong)iVar14 * 0x20), iVar14 != -1));
  if ((int)uVar9 == -1) {
    uVar9 = 0;
  }
  else {
    uVar9 = (ulonglong)((int)uVar9 + 1);
  }
  if ((int)uVar9 == (int)param_2[1]) goto LAB_18096ea22;
  lVar13 = (longlong)(int)uVar9;
  piVar8 = (int *)(*param_2 + lVar13 * 4);
  while (*piVar8 == -1) {
    uVar9 = (ulonglong)((int)uVar9 + 1);
    lVar13 = lVar13 + 1;
    piVar8 = piVar8 + 1;
    if (lVar13 == (int)param_2[1]) goto LAB_18096ea22;
  }
  iVar14 = *(int *)(*param_2 + (longlong)(int)uVar9 * 4);
  if (iVar14 == -1) goto LAB_18096ea22;
  goto LAB_18096e9a0;
}




/* FUN_18096f380 @ 0x18096f380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18096f380(longlong param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  uVar3 = *(ulonglong *)(param_1 + 0xd8);
  while( true ) {
    uVar1 = *(ulonglong *)(param_1 + 0xd8);
    if (uVar3 < uVar1) {
      return 0;
    }
    if (uVar1 + (longlong)*(int *)(param_1 + 0xe0) * 0x14 <= uVar3) break;
    lVar2 = (**(code **)(*param_2 + 0x120))(param_2,uVar3,CONCAT71((int7)(uVar1 >> 8),1));
    if (lVar2 == 0) {
      fmod_guid_to_string_180946ee0(uVar3,local_48);
    }
    if (*(int *)(lVar2 + 0xb0) == -1) {
      *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) | 1;
      return 0;
    }
    uVar3 = uVar3 + 0x14;
  }
  return 0;
}




/* FUN_18096f430 @ 0x18096f430 */

undefined8 FUN_18096f430(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x98) + -1;
  uVar4 = *(undefined4 *)(param_1 + 0x50);
  if (-1 < iVar2) {
    lVar3 = (longlong)iVar2 << 4;
    do {
      lVar1 = (**(code **)(*param_2 + 0x138))(param_2,*(longlong *)(param_1 + 0x90) + lVar3,1);
      if (lVar1 != 0) {
        if (*(short *)(lVar1 + 0xc) == 7) {
          *(undefined4 *)(lVar1 + 0x44) = uVar4;
        }
        uVar4 = *(undefined4 *)(lVar1 + 0x44);
      }
      lVar3 = lVar3 + -0x10;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x88) + -1;
  if (-1 < iVar2) {
    lVar3 = (longlong)iVar2 << 4;
    do {
      lVar1 = (**(code **)(*param_2 + 0x138))(param_2,*(longlong *)(param_1 + 0x80) + lVar3,1);
      if (lVar1 != 0) {
        if (*(short *)(lVar1 + 0xc) == 7) {
          *(undefined4 *)(lVar1 + 0x44) = uVar4;
        }
        uVar4 = *(undefined4 *)(lVar1 + 0x44);
      }
      lVar3 = lVar3 + -0x10;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return 0;
}




/* FUN_18096f520 @ 0x18096f520 */

undefined8 FUN_18096f520(ulonglong *param_1,longlong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  for (uVar2 = *param_1;
      (*param_1 <= uVar2 && (uVar2 < *param_1 + (longlong)(int)param_1[1] * 0x18));
      uVar2 = uVar2 + 0x18) {
    lVar1 = (**(code **)(*param_2 + 0x120))
                      (param_2,uVar2,
                       CONCAT71((int7)((ulonglong)((longlong)(int)param_1[1] * 3) >> 8),1));
    if (lVar1 != 0) {
      *(undefined4 *)(lVar1 + 0xb0) = 0xffffffff;
    }
  }
  return 0;
}




/* FUN_18096f590 @ 0x18096f590 */

undefined8 FUN_18096f590(undefined8 param_1)

{
  fmod_property_op_4(param_1,5);
  fmod_property_op_4(param_1,6);
  fmod_property_op_4(param_1,7);
  return 0;
}




/* FUN_18096f5d0 @ 0x18096f5d0 */

undefined8 FUN_18096f5d0(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 local_res8;
  
  uVar4 = *(ulonglong *)(param_1 + 0x58);
  do {
    if ((uVar4 < *(ulonglong *)(param_1 + 0x58)) ||
       ((longlong)*(int *)(param_1 + 0x60) * 0x10 + *(ulonglong *)(param_1 + 0x58) <= uVar4)) {
      return 0;
    }
    lVar1 = (**(code **)(*param_2 + 0x150))(param_2,uVar4,1);
    if (lVar1 != 0) {
      iVar3 = 0;
      if (0 < *(int *)(lVar1 + 0x40)) {
        do {
          if ((*(longlong *)(*(longlong *)(lVar1 + 0x38) + (longlong)iVar3 * 0x10) ==
               *(longlong *)(param_1 + 0x10)) &&
             (*(longlong *)(*(longlong *)(lVar1 + 0x38) + 8 + (longlong)iVar3 * 0x10) ==
              *(longlong *)(param_1 + 0x18))) goto LAB_18096f6aa;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(lVar1 + 0x40));
      }
      uVar2 = FUN_180965910(lVar1 + 0x38,param_1 + 0x10,local_res8);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (param_3 != 0) {
        uVar2 = FUN_1809a8660(param_3,lVar1);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_1809a8490(param_3,lVar1);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
      }
    }
LAB_18096f6aa:
    uVar4 = uVar4 + 0x10;
  } while( true );
}




/* FUN_18096f6d0 @ 0x18096f6d0 */

undefined8 FUN_18096f6d0(longlong *param_1,uint *param_2,undefined1 *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  longlong lVar7;
  
  iVar5 = *(int *)((longlong)param_1 + 0x24);
  if (iVar5 == -1) {
    return 0x1c;
  }
  if (iVar5 == (int)param_1[1]) {
    iVar11 = iVar5 * 2;
    if (iVar5 * 2 < 4) {
      iVar11 = 4;
    }
    uVar6 = FUN_1809516c0(param_1,iVar11);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  if ((int)param_1[1] == 0) {
    return 0x1c;
  }
  plVar1 = param_1 + 2;
  lVar10 = (longlong)(int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U)
  ;
  piVar13 = (int *)(*param_1 + lVar10 * 4);
  iVar5 = *(int *)(*param_1 + lVar10 * 4);
  if (iVar5 != -1) {
    lVar10 = *plVar1;
    do {
      lVar7 = (longlong)iVar5;
      if ((*(longlong *)(lVar10 + lVar7 * 0x18) == *(longlong *)param_2) &&
         (*(longlong *)(lVar10 + 8 + lVar7 * 0x18) == *(longlong *)(param_2 + 2))) {
        *(undefined1 *)(lVar10 + 0x14 + lVar7 * 0x18) = *param_3;
        return 0;
      }
      iVar5 = *(int *)(lVar10 + 0x10 + lVar7 * 0x18);
      piVar13 = (int *)(lVar10 + 0x10 + lVar7 * 0x18);
    } while (iVar5 != -1);
  }
  iVar5 = (int)param_1[4];
  lVar10 = (longlong)iVar5;
  if (iVar5 == -1) {
    iVar9 = (int)param_1[3] + 1;
    uVar6 = *(undefined8 *)param_2;
    uVar4 = *(undefined8 *)(param_2 + 2);
    iVar5 = (int)param_1[3];
    uVar3 = *param_3;
    iVar11 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar11 = *(int *)((longlong)param_1 + 0x1c);
    }
    if (iVar11 < iVar9) {
      iVar12 = (int)((float)iVar11 * DAT_180b26f2c);
      iVar11 = iVar9;
      if (iVar9 <= iVar12) {
        iVar11 = iVar12;
      }
      if (iVar11 < 2) {
        iVar12 = 2;
      }
      else if (iVar12 < iVar9) {
        iVar12 = iVar9;
      }
      uVar8 = fmod_memory_resize_21(plVar1,iVar12);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
    lVar7 = (longlong)(int)param_1[3];
    lVar10 = *plVar1;
    puVar2 = (undefined8 *)(lVar10 + lVar7 * 0x18);
    *puVar2 = uVar6;
    puVar2[1] = uVar4;
    *(undefined4 *)(lVar10 + 0x10 + lVar7 * 0x18) = 0xffffffff;
    *(undefined1 *)(lVar10 + 0x14 + lVar7 * 0x18) = uVar3;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    lVar7 = *plVar1;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(lVar7 + 0x10 + lVar10 * 0x18);
    *(undefined4 *)(lVar7 + 0x10 + lVar10 * 0x18) = 0xffffffff;
    uVar6 = *(undefined8 *)(param_2 + 2);
    puVar2 = (undefined8 *)(lVar7 + lVar10 * 0x18);
    *puVar2 = *(undefined8 *)param_2;
    puVar2[1] = uVar6;
    *(undefined1 *)(lVar7 + 0x14 + lVar10 * 0x18) = *param_3;
  }
  *piVar13 = iVar5;
  *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  return 0;
}




/* FUN_18096f870 @ 0x18096f870 */

int FUN_18096f870(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  iVar3 = fmod_log_format_guid(param_2,param_3,&local_18);
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_playback_load_bank_finished @ 0x18096f950 */

int fmod_playback_load_bank_finished(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  iVar3 = FUN_180825080(param_2,param_3,"Playback::loadBankFinished");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_guid(iVar3 + param_2,param_3 - iVar3,&local_18);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* FUN_18096fa40 @ 0x18096fa40 */

longlong FUN_18096fa40(longlong *param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar1 = param_1[5];
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)((longlong)param_1 + 0x24) != 0) && ((int)param_1[1] != 0)) &&
     (iVar4 = *(int *)(*param_1 +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U
                           ) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + param_1[2]);
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_18096fad6;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_18096fad6:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/* FUN_18096fb00 @ 0x18096fb00 */

longlong FUN_18096fb00(longlong param_1)

{
  return param_1 + 0x2c0;
}




/* FUN_18096fb10 @ 0x18096fb10 */

longlong FUN_18096fb10(longlong param_1)

{
  return param_1 + 0x2e0;
}




/* FUN_18096fb20 @ 0x18096fb20 */

undefined8 FUN_18096fb20(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  uVar1 = FUN_180982f30(*(undefined8 *)(param_1 + 0x98));
  if ((int)uVar1 == 0) {
    uVar1 = FUN_180812b00(*(undefined8 *)(param_1 + 0x78),param_3);
  }
  return uVar1;
}




/* FUN_18096fb90 @ 0x18096fb90 */

void FUN_18096fb90(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fbb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1b0))(param_1,uVar1,1,*(code **)(*param_1 + 0x1b0));
  return;
}




/* FUN_18096fbc0 @ 0x18096fbc0 */

void FUN_18096fbc0(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fbe6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x220))(param_1,uVar1,1,*(code **)(*param_1 + 0x220));
  return;
}



